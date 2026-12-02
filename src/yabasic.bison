%{
/*

    YABASIC  ---  a simple Basic Interpreter
    written by Marc Ihm 1995-2026
    more info at www.yabasic.de

    BISON part
     
    This file is part of yabasic and may be copied under the terms of
    MIT License which can be found in the file LICENSE.

*/


#ifndef YABASIC_INCLUDED
#include "yabasic.h"     /* definitions of yabasic */
#endif

#ifdef WINDOWS
#include <malloc.h>
#else
#ifdef HAVE_MALLOC_H
#include <malloc.h>
#else
#include <stdlib.h>
#endif
#endif

#if HAVE_ALLOCA_H
#ifndef WINDOWS
#include <alloca.h>
#endif
#endif

void __yy_bcopy(char *,char *,int); /* prototype missing */

int tileol; /* true, read should go to eon of line */
int function_type=ftNONE; /* contains function type while parsing function */
char *current_function=NULL; /* name of currently parsed function */
int exported=FALSE; /* true, if function is exported */
int yylex(void);
extern struct library *current_library; /* defined in main.c: name of currently parsed library */
extern int yylineno; /* defined in flex */
int missing_endif=0;
int missing_endif_line=0;
int missing_endsub=0;
int missing_endsub_line=0;
int missing_next=0;
int missing_next_line=0;
int missing_wend=0;
int missing_wend_line=0;
int missing_until=0;
int missing_until_line=0;
int missing_loop=0;
int missing_loop_line=0;
int loop_nesting=0;
int switch_nesting=0;

void report_if_missing(char *text,int eof) {
  if (missing_loop || missing_endif || missing_next || missing_until || missing_wend) {
    if (eof) {
       error_without_position(sERROR,text);
    } else {
       error(sERROR,text);
    }
    collect_missing_clauses(string,-1);
    if (string[0]) {
      error_without_position(sERROR,string);
    }
  }
}

void report_conflicting_close(char *text,int missing) {
  error(sERROR,text);
  collect_missing_clauses(string,missing);
  error(sERROR,string);
}

void collect_missing_clauses(char *string, char exclude) {
  char buff[INBUFFLEN];
  
  string[0]='\0';
  if (missing_endif && exclude!='e') {
    if (string[0]) strcat(string,"; ");
    sprintf(buff,"if-statement starting at line %d has seen no 'endif' yet",missing_endif_line);
    strcat(string, buff);
  }

  if (missing_next && exclude!='n') {
    if (string[0]) strcat(string,"; ");
    sprintf(buff,"for-loop starting at line %d has seen no 'next' yet",missing_next_line);
    strcat(string, buff);
  }

  if (missing_wend && exclude!='w') {
    if (string[0]) strcat(string,"; ");
    sprintf(buff,"while-loop starting at line %d has seen no 'wend' yet",missing_wend_line);
    strcat(string, buff);
  }

  if (missing_until && exclude!='u') {
    if (string[0]) strcat(string,"; ");
    sprintf(buff,"repeat-loop starting at line %d has seen no 'until' yet",missing_until_line);
    strcat(string, buff);
  }
  
  if (missing_loop && exclude!='l') {
    if (string[0]) strcat(string,"; ");
    sprintf(buff,"do-loop starting at line %d has seen no 'loop' yet",missing_loop_line);
    strcat(string, buff);
  }
}
%}

%locations
%union {
  double fnum;          /* double number */
  int inum;             /* integer number */
  int token;            /* token of command */
  int nnl;              /* number of newlines */
  char *string;         /* quoted string */
  char *symbol;         /* general symbol */
  char *digits;         /* string of digits */
  char *docu;		/* embedded documentation */
}

%type <fnum> const
%type <fnum> number
%type <symbol> symbol_or_lineno
%type <symbol> function_name
%type <symbol> function_or_array
%type <symbol> stringfunction_or_array
%type <nnl> tSEP

%token <fnum> tFNUM
%token <symbol> tSYMBOL
%token <symbol> tSTRSYM
%token <symbol> tDOCU
%token <digits> tDIGITS
%token <digits> tHEXDIGITS
%token <digits> tBINDIGITS
%token <string> tSTRING

%token tFOR tTO tSTEP tNEXT tWHILE tWEND tREPEAT tUNTIL tIMPORT
%token tGOTO tGOSUB tLABEL tON tSUB tENDSUB tLOCAL tSTATIC tEXPORT tERROR 
%token tEXECUTE tEXECUTE2 tCOMPILE tRUNTIME_CREATED_SUB
%token tINTERRUPT tBREAK tCONTINUE tSWITCH tSEND tCASE tDEFAULT tLOOP tDO tSEP tEOPROG
%token tIF tTHEN tELSE tELSIF tENDIF tIMPLICITENDIF tUSING
%token tPRINT tINPUT tRETURN tDIM tEND tEXIT tAT tSCREEN 
%token tREVERSE tCOLOUR tBACKCOLOUR
%token tAND tOR tNOT tBITNOT tEOR tSHL tSHR
%token tNEQ tLEQ tGEQ tLTN tGTN tEQU tEQU2 tPOW
%token tREAD tDATA tRESTORE
%token tOPEN tCLOSE tSEEK tTELL tAS tREADING tWRITING tORIGIN
%token tWINDOW tDOT tLINE tCIRCLE tTRIANGLE tTEXT tCLEAR tFILL tPRINTER
%token tWAIT tBELL tLET tARDIM tARSIZE tARRAYERASE tBIND
%token tRECT tGETBIT tPUTBIT tGETCHAR tPUTCHAR tNEW tCURVE
/* yab GUI keywords; the commands themselves live in src/yabcompat/ and are
   identified by the cYAB* opcodes and fYAB* function ids. */
%token tSET tGET tCOUNT tVIEW tDRAW tFLUSH tELLIPSE tARC tPOLYGON tPOLYGON2 tROUNDRECT
%token tSCREENSHOT tBFILESIZE
/* yab widget keywords. The scanner enters its YABKEY state after every one of
   them, so the following command word (set, get, add, remove, ...) is a
   keyword only there; elsewhere those words stay ordinary identifiers. */
%token tBUTTON tCHECKBOX tRADIOBUTTON tTEXTCONTROL tTEXTEDIT tTEXTURL
%token tSLIDER tSTATUSBAR tSPINCONTROL tSCROLLBAR tLAYOUT tTOOLTIP tOPTION
%token tTABVIEW tBOXVIEW tSPLITVIEW tSTACKVIEW tCANVAS tREGION tADD tREMOVE
/* The list family. `get$` is the string form of yab's get (tGET here) and
   `get` is its numeric form (tGETNUM in yab, tGET here). */
%token tLISTBOX tDROPBOX tDROPZONE tSCALE tTREEBOX tCOLUMNBOX tCALENDAR tCOLORCONTROL
%token tCOLUMN tSORT tEXPAND tCOLLAPSE tSELECT tGETS
/* Menus and the clipboard: `menu`, `submenu` and `subsubmenu` take the command
   words `set`, `copy` and `paste$` from yab. */
%token tMENU tSUBMENU tSUBSUBMENU tCLIPBOARD tCOPY tPASTE tTRANSLATE tMESSAGE
%token tATTRIBUTE
/* Bitmaps: `bitmap w, h, name`, `bitmap get id, option, arg`,
   `bitmap remove id` and `draw bitmap x, y, id, mode, view`. `draw image`
   is the function that loads a picture file into a view. */
%token tBITMAP tIMAGE
/* yab's dialogs. `alert` is a command here, `popupmenu` and `filepanel` are
   string functions; all three wait for the user. */
%token tALERT tFILEPANEL tPOPUPMENU
/* yab's message catalog switch: `localize`, `localize mime$` and
   `localize stop`. */
%token tLOCALIZE
/* yab's `launch path$` and `shortcut view$, key$, message$`. Both are plain
   command words in yab's lexer, with no command word after them. */
%token tLAUNCH tSHORTCUT
/* yab's audio family. `sound` and `mediasound` keep `play`, `stop` and `wait`
   as keywords after themselves only; `loudness` knows `set` and `get`. */
%token tSOUND tMEDIASOUND tLOUDNESS tPLAY tSTOP
/* yab's PCWorkspaces(): a zero-argument function it writes without
   parentheses, so there is no `(` form to accept. */
%token tPCWORKSPACES

%token tSIN tASIN tCOS tACOS tTAN tATAN tEXP tLOG
%token tSQRT tSQR tMYEOF tABS tSIG
%token tINT tCEIL tFLOOR tFRAC tROUND tMOD tRAN tVAL tLEFT tRIGHT tMID tLEN tMIN tMAX
%token tSTR tINKEY tCHR tASC tHEX tDEC tBIN tUPPER tLOWER tMOUSEX tMOUSEY tMOUSEB tMOUSEMOD
%token tMOUSE tKEYBOARD tISMOUSEIN tISCOMPUTERON
/* yab's locale queries: a language list by option, a timezone list, and the
   default timezone. yab writes the last two without parentheses as often as
   with them, so both spellings are accepted. */
%token tLANGUAGEAVAILABLE tTIMEZONESAVAILABLE tDEFAULTTIMEZONE
%token tTRIM tLTRIM tRTRIM tSTRING2 tREPLACE tSTR_REPLACE tINSTR tRINSTR tCHOMP
%token tSYSTEM tSYSTEM2 tPEEK tPEEK2 tPOKE tFRNFN_CALL tFRNFN_CALL2 tFRNFN_SIZE
%token tFRNBF_ALLOC tFRNBF_FREE tFRNBF_SIZE tFRNBF_DUMP tFRNBF_SET tFRNBF_GET tFRNBF_GET2
%token tFRNBF_GET_BUFFER tFRNBF_SET_BUFFER
%token tDATE tTIME tTOKEN tTOKENALT tSPLIT tSPLITALT tGLOB
%token tSTART_PROGRAM tSTART_EXPRESSION tSTART_STRING_EXPRESSION tSTART_ASSIGNMENT tSTART_FUNCTION_DEFINITION
%token tEVAL tEVAL2

%start program_or_expression

/* Six shift/reduce conflicts, all introduced by the yab GUI extensions and all
   resolved the way yab resolves them:
     window get "w", "p" + "s"   -- shift: '+' concatenates the result
     draw get  "p", "text", "v"  -- shift: a ',' continues the longer form
     textcontrol get "id" + "s"  -- shift: the argument runs to the '+'
     textedit get "id" + "s"     -- shift: the argument runs to the '+'
   Bison's default (shift) gives exactly those readings: `textcontrol get`
   takes the whole string expression that follows it, so a concatenation is an
   argument rather than something added to the result. The count is asserted
   here, so a new conflict makes bison fail instead of silently changing how an
   existing program parses.

   The list family's string getters end in a bare expression
   (`listbox get$ "id", n`), which has the same shift reading: the position
   argument runs on through any operator. Those states are given the lowest
   precedence, `tARGUMENT`, so bison resolves them by shifting without counting
   them as conflicts -- the parse is the one yab's own grammar produces, and it
   is the one a reader expects (`a$ = listbox get$ "id", n + 1`). */
%expect 6

/* Lowest precedence of all: used only on the yab getter rules that end in an
   argument expression, to state the shift above explicitly. */
%precedence tARGUMENT

%left tOR
%left tAND
%left tNOT
%left tNEQ
%left tGEQ
%left tLEQ
%left tLTN
%left tGTN
%left tEQU
%left tEQU2
%left '-' '+'
%left '*' '/'
%nonassoc UMINUS
%left tPOW

%%

program_or_expression: tSTART_PROGRAM program
  | tSTART_EXPRESSION expression tEOPROG {YYACCEPT;}
  | tSTART_STRING_EXPRESSION string_expression tEOPROG {YYACCEPT;}
  | tSTART_ASSIGNMENT assignment tEOPROG {YYACCEPT;}
  | tSTART_FUNCTION_DEFINITION function_definition tEOPROG {YYACCEPT;}
  ;

program: statement_list tEOPROG {YYACCEPT;}
  ;

statement_list: statement
  | statement_list {if (severity_so_far >= sERROR) {YYABORT;}} tSEP {if (in_short_if > 0 && $3 > 0) lyyerror(sERROR,"short if-statement (i.e. without 'then' and ended by newline) does not contain any statements");} statement
  ;

assignment: string_assignment 
  | tLET string_assignment 
  | number_assignment
  | tLET number_assignment
  ;
  
statement:  /* empty */
  | assignment
  | tIMPORT {report_if_missing("can not import a library in a loop or an if-statement",FALSE);}
  | tERROR string_expression {add_command(cERROR);}
  | for_loop 
  | switch_number_or_string
  | repeat_loop
  | while_loop
  | do_loop
  | tBREAK {add_command(cPOP_MULTI);create_mybreak(1);if (!loop_nesting && !switch_nesting) lyyerror(sERROR,"break outside loop or switch");}
  | tBREAK tDIGITS {add_command(cPOP_MULTI);create_mybreak(atoi($2));if (!loop_nesting && !switch_nesting) lyyerror(sERROR,"break outside loop or switch");}
  | tCONTINUE {add_command(cPOP_MULTI);add_command_with_switch_state(cCONTINUE);if (!loop_nesting) lyyerror(sERROR,"continue outside loop");}
  | function_definition
  | function_or_array {create_call($1);add_command(cPOP);}
  | stringfunction_or_array {create_call($1);add_command(cPOP);}
  | tLOCAL {if (function_type==ftNONE) lyyerror(sERROR,"no use for 'local' outside functions");} local_list
  | tSTATIC {if (function_type==ftNONE) lyyerror(sERROR,"no use for 'static' outside functions");} static_list
  | if_clause
  | short_if
  | tGOTO symbol_or_lineno {create_goto((function_type!=ftNONE)?dotify($2,TRUE):$2);}
  | tGOSUB symbol_or_lineno {create_gosub((function_type!=ftNONE)?dotify($2,TRUE):$2);}
  | tON tINTERRUPT tBREAK {create_exception(TRUE);}
  | tON tINTERRUPT tCONTINUE {create_exception(FALSE);}
  | tON expression tGOTO {add_command(cSKIPPER);}
    goto_list {add_command(cNOP);}
  | tON expression tGOSUB {add_command(cSKIPPER);} 
    gosub_list {add_command(cNOP);}
  | tLABEL symbol_or_lineno {create_label((function_type!=ftNONE)?dotify($2,TRUE):$2,cLABEL);}
  | open_clause {add_command(cCHECKOPEN);}
  | tCLOSE hashed_number {add_command(cCLOSE);}
  | seek_clause {add_command(cCHECKSEEK);}
  | tCOMPILE string_expression {add_command(cCOMPILE);}
  | tEXECUTE call_list {create_execute(0);add_command(cPOP);add_command(cPOP);}
  | tEXECUTE2 call_list {create_execute(1);add_command(cPOP);add_command(cPOP);}
  | tPRINT printintro printlist {create_colour(0);create_print('n');create_pps(cPOPSTREAM,0);} 
  | tPRINT printintro printlist ';' {create_colour(0);create_pps(cPOPSTREAM,0);}
  | tPRINT printintro printlist ',' {create_colour(0);create_print('t');create_pps(cPOPSTREAM,0);}
  | tINPUT {tileol=FALSE;} inputbody
  | tLINE tINPUT {tileol=TRUE;} inputbody
  | tCOLOUR expression ',' expression ',' expression {add_command(cGCOLOUR);}
  | tCOLOUR string_expression {add_command(cGCOLOUR2);}
  | tBACKCOLOUR expression ',' expression ',' expression {add_command(cGBACKCOLOUR);}
  | tBACKCOLOUR string_expression {add_command(cGBACKCOLOUR2);}
  | tREAD readlist
  | tDATA datalist
  | tRESTORE {create_restore("");}
  | tRESTORE symbol_or_lineno {create_restore((function_type!=ftNONE)?dotify($2,TRUE):$2);}
  | tRETURN {if (function_type!=ftNONE) {
	       add_command(cCLEARSYMREFS);end_symref_chain();
	       add_command(cPOPSYMLIST);
               create_check_return_value(ftNONE,function_type);
               add_command(cRETURN_FROM_CALL);
             } else {
               add_command(cRETURN_FROM_GOSUB);
            }}
  | tRETURN expression {if (function_type==ftNONE) {lyyerror(sERROR,"a value can only be returned from a subroutine"); YYABORT;} add_command(cCLEARSYMREFS);end_symref_chain();add_command(cPOPSYMLIST);create_check_return_value(ftNUMBER,function_type);add_command(cRETURN_FROM_CALL);}
  | tRETURN string_expression {if (function_type==ftNONE) {lyyerror(sERROR,"can not return value"); YYABORT;} add_command(cCLEARSYMREFS);end_symref_chain();add_command(cPOPSYMLIST);create_check_return_value(ftSTRING,function_type);add_command(cRETURN_FROM_CALL);}
  | tDIM dimlist
  | tARRAYERASE '(' arrayref ')' {add_command(cARRAYERASE);}
  | tARRAYERASE '(' string_arrayref ')' {add_command(cARRAYERASE);}
  | tOPEN tWINDOW expression ',' expression {create_openwin(FALSE);}
  | tOPEN tWINDOW expression ',' expression ',' string_expression 
         {create_openwin(TRUE);}
  | tWINDOW tORIGIN string_expression {add_command(cMOVEORIGIN);}
  | tDOT coordinates {add_command(cDOT);}
  | tCLEAR tDOT coordinates {add_command(cDOT);putindrawmode(dmCLEAR);}
  | tLINE coordinates to coordinates {create_line(2);}
  | tCLEAR tLINE coordinates to coordinates {create_line(2);putindrawmode(dmCLEAR);}
  | tLINE tTO coordinates {create_line(1);}
  | tLINE coordinates {create_line(1);}
  | tCLEAR tLINE tTO coordinates {create_line(1);putindrawmode(dmCLEAR);}
  | tCLEAR tLINE coordinates {create_line(1);putindrawmode(dmCLEAR);}
  | tPUTBIT string_expression to expression ',' expression ',' string_expression {add_command(cPUTBIT);}
  | tPUTBIT string_expression to expression ',' expression {create_pushstr("solid"); add_command(cPUTBIT);}
  | tPUTCHAR string_expression to expression ',' expression {add_command(cPUTCHAR);}
  | tNEW tCURVE {create_line(-1);}
  | tCLOSE tCURVE {create_line(0);}
  | clear_fill_clause tCIRCLE coordinates ',' expression {add_command(cCIRCLE);putindrawmode(0);}
  | clear_fill_clause tTRIANGLE coordinates to coordinates to coordinates {add_command(cTRIANGLE);putindrawmode(0);}
  | tTEXT coordinates ',' string_expression {add_command(cTEXT1);}
  | tTEXT coordinates ',' string_expression ',' string_expression {add_command(cTEXT2);}
  | clear_fill_clause tRECT coordinates to coordinates {add_command(cRECT);putindrawmode(0);}
  | tCLOSE tWINDOW {add_command(cCLOSEWIN);}
  | tCLEAR tWINDOW {add_command(cCLEARWIN);}
  | tCLEAR tSCREEN {add_command(cCLEARSCR);}

/* yab GUI statements. The grammar is yab's (yab 1.8.3 yabasic.bison), reduced
   to the command groups RenkuBASIC implements; each production pushes its
   arguments in reading order, so the runtime handler pops them in reverse. */
  | tWINDOW tOPEN coordinates to coordinates ',' string_expression ',' string_expression {add_command(cYABOPENWIN);}
  | tWINDOW tCLOSE string_expression {add_command(cYABCLOSEWIN);}
  | tWINDOW tSET string_expression ',' string_expression {add_command(cYABWINSETACTION);}
  | tWINDOW tSET string_expression ',' string_expression ',' string_expression {add_command(cYABWINSET);}
  | tWINDOW tSET string_expression ',' string_expression ',' expression ',' expression {add_command(cYABWINSETPAIR);}
  | tWINDOW tCLEAR string_expression {add_command(cYABWINCLEAR);}
  | tVIEW coordinates to coordinates ',' string_expression ',' string_expression {add_command(cYABVIEW);}
  | tVIEW tREMOVE string_expression {add_command(cYABVIEWREMOVE);}
  | tVIEW tDROPZONE string_expression {add_command(cYABVIEWDROPZONE);}
  | tVIEW tSCALE string_expression ',' string_expression ',' expression {add_command(cYABVIEWSCALE);}
  | tDRAW tSET string_expression ',' string_expression {add_command(cYABDRAWSETTEXT);}
  | tDRAW tSET string_expression ',' expression ',' expression ',' expression ',' string_expression {add_command(cYABDRAWSETCOLOUR);}
  | tDRAW tTEXT coordinates ',' string_expression ',' string_expression {add_command(cYABDRAWTEXT);}
  | tDRAW tDOT coordinates ',' string_expression {add_command(cYABDRAWDOT);}
  | tDRAW tLINE coordinates to coordinates ',' string_expression {add_command(cYABDRAWLINE);}
  | tDRAW tRECT coordinates to coordinates ',' string_expression {add_command(cYABDRAWRECT);}
  | tDRAW tROUNDRECT coordinates to coordinates ',' expression ',' expression ',' string_expression {add_command(cYABDRAWROUNDRECT);}
  | tDRAW tCIRCLE coordinates ',' expression ',' string_expression {add_command(cYABDRAWCIRCLE);}
  | tDRAW tELLIPSE coordinates ',' expression ',' expression ',' string_expression {add_command(cYABDRAWELLIPSE);}
  | tDRAW tARC coordinates ',' expression ',' expression ',' expression ',' expression ',' string_expression {add_command(cYABDRAWARC);}
  | tDRAW tCURVE coordinates to coordinates to coordinates to coordinates ',' string_expression {add_command(cYABDRAWCURVE);}
  | tDRAW tTRIANGLE coordinates to coordinates to coordinates ',' string_expression {add_command(cYABDRAWTRIANGLE);}
  | tDRAW tPOLYGON coordinates to coordinates to coordinates to coordinates ',' string_expression {add_command(cYABDRAWPOLYGON);}
  | tDRAW tPOLYGON2 arrayref ',' string_expression {add_command(cYABDRAWPOLYGON2);}
  | tDRAW tFLUSH string_expression {add_command(cYABDRAWFLUSH);}
  | tSCREENSHOT coordinates to coordinates ',' string_expression {add_command(cYABSCREENSHOT);}
/* yab widgets. The last string of a creation command names the view the widget
   lives in; the window's own root view carries the window's name, which is what
   yab programs pass (the widget tests do the same). */
  | tLAYOUT string_expression ',' string_expression {add_command(cYABLAYOUT);}
  | tALERT string_expression ',' string_expression ',' string_expression {add_command(cYABALERT);}
/* yab's `localize`: no argument turns the switch on with the application's own
   catalog, a signature loads that application's catalog, and `stop` turns it
   off again. */
  | tLOCALIZE {add_command(cYABLOCALIZE);}
  | tLOCALIZE string_expression {add_command(cYABLOCALIZEON);}
  | tLOCALIZE tSTOP {add_command(cYABLOCALIZESTOP);}
  | tLAUNCH string_expression {add_command(cYABLAUNCH);}
  | tSHORTCUT string_expression ',' string_expression ',' string_expression {add_command(cYABSHORTCUT);}
  | tSOUND tSTOP expression {add_command(cYABSOUNDSTOP);}
  | tSOUND tWAIT expression {add_command(cYABSOUNDWAIT);}
  | tMEDIASOUND tSTOP expression {add_command(cYABMEDIASOUNDSTOP);}
  | tLOUDNESS tSET expression {add_command(cYABLOUDNESSSET);}
  | tBUTTON coordinates to coordinates ',' string_expression ',' string_expression ',' string_expression {add_command(cYABBUTTON);}
  | tCHECKBOX coordinates ',' string_expression ',' string_expression ',' expression ',' string_expression {add_command(cYABCHECKBOX);}
  | tCHECKBOX tSET string_expression ',' expression {add_command(cYABCHECKBOXSET);}
  | tRADIOBUTTON coordinates ',' string_expression ',' string_expression ',' expression ',' string_expression {add_command(cYABRADIOBUTTON);}
  | tRADIOBUTTON tSET string_expression ',' expression {add_command(cYABRADIOSET);}
  | tTEXT coordinates ',' string_expression ',' string_expression ',' string_expression {add_command(cYABTEXT);}
  | tTEXT tSET string_expression ',' string_expression {add_command(cYABTEXTALIGN);}
  | tTEXTURL coordinates ',' string_expression ',' string_expression ',' string_expression ',' string_expression {add_command(cYABTEXTURL);}
  | tTEXTCONTROL coordinates to coordinates ',' string_expression ',' string_expression ',' string_expression ',' string_expression {add_command(cYABTEXTCONTROL);}
  | tTEXTCONTROL tSET string_expression ',' string_expression {add_command(cYABTEXTCONTROLSET);}
  | tTEXTCONTROL tSET string_expression ',' expression {add_command(cYABTEXTCONTROLMASK);}
  | tTEXTCONTROL tCLEAR string_expression {add_command(cYABTEXTCONTROLCLEAR);}
  | tTEXTEDIT coordinates to coordinates ',' string_expression ',' expression ',' string_expression {add_command(cYABTEXTEDIT);}
  | tTEXTEDIT tADD string_expression ',' string_expression {add_command(cYABTEXTEDITADD);}
  | tTEXTEDIT tSET string_expression ',' string_expression {add_command(cYABTEXTEDITSET);}
  | tTEXTEDIT tCLEAR string_expression {add_command(cYABTEXTEDITCLEAR);}
  | tTEXTEDIT tCOLOUR string_expression ',' string_expression ',' expression ',' expression ',' expression {add_command(cYABTEXTEDITCOLOUR);}
  | tSLIDER coordinates to coordinates ',' string_expression ',' string_expression ',' expression ',' expression ',' string_expression {add_command(cYABSLIDER);}
  | tSLIDER coordinates to coordinates ',' string_expression ',' string_expression ',' expression ',' expression ',' string_expression ',' string_expression {add_command(cYABSLIDEROPT);}
  | tSLIDER tLABEL string_expression ',' string_expression ',' string_expression {add_command(cYABSLIDERLABEL);}
  | tSLIDER tSET string_expression ',' string_expression ',' expression {add_command(cYABSLIDERMARKS);}
  | tSLIDER tCOLOUR string_expression ',' string_expression ',' expression ',' expression ',' expression {add_command(cYABSLIDERCOLOUR);}
  | tSLIDER tSET string_expression ',' expression {add_command(cYABSLIDERSET);}
  | tSCROLLBAR string_expression ',' expression ',' string_expression {add_command(cYABSCROLLBAR);}
  | tSCROLLBAR tSET string_expression ',' string_expression ',' expression {add_command(cYABSCROLLBARSET);}
  | tSCROLLBAR tSET string_expression ',' string_expression ',' expression ',' expression {add_command(cYABSCROLLBARRANGE);}
  | tSTATUSBAR coordinates to coordinates ',' string_expression ',' string_expression ',' string_expression ',' string_expression {add_command(cYABSTATUSBAR);}
  | tSTATUSBAR tSET string_expression ',' string_expression ',' string_expression ',' expression {add_command(cYABSTATUSBARSET);}
  | tSPINCONTROL coordinates ',' string_expression ',' string_expression ',' expression ',' expression ',' expression ',' string_expression {add_command(cYABSPINCONTROL);}
  | tSPINCONTROL tSET string_expression ',' expression {add_command(cYABSPINCONTROLSET);}
  | tOPTION tSET string_expression ',' string_expression ',' string_expression {add_command(cYABOPTIONTEXT);}
  | tOPTION tSET string_expression ',' string_expression ',' expression {add_command(cYABOPTIONNUMBER);}
  | tOPTION tCOLOUR string_expression ',' string_expression ',' expression ',' expression ',' expression {add_command(cYABOPTIONCOLOUR);}
  | tTOOLTIP string_expression ',' string_expression {add_command(cYABTOOLTIP);}
  | tTABVIEW coordinates to coordinates ',' string_expression ',' string_expression ',' string_expression {add_command(cYABTABVIEW);}
  | tTABVIEW tADD string_expression ',' string_expression {add_command(cYABTABADD);}
  | tTABVIEW tSET string_expression ',' expression {add_command(cYABTABSET);}
  | tTABVIEW tREMOVE string_expression ',' expression {add_command(cYABTABREMOVE);}
  | tBOXVIEW coordinates to coordinates ',' string_expression ',' string_expression ',' expression ',' string_expression {add_command(cYABBOXVIEW);}
  | tBOXVIEW tSET string_expression ',' string_expression ',' string_expression {add_command(cYABBOXVIEWSET);}
  | tSPLITVIEW coordinates to coordinates ',' string_expression ',' expression ',' expression ',' string_expression {add_command(cYABSPLITVIEW);}
  | tSPLITVIEW tSET string_expression ',' string_expression ',' expression {add_command(cYABSPLITVIEWSET);}
  | tSPLITVIEW tSET string_expression ',' string_expression ',' expression ',' expression {add_command(cYABSPLITVIEWMIN);}
  | tSTACKVIEW coordinates to coordinates ',' string_expression ',' expression ',' string_expression {add_command(cYABSTACKVIEW);}
  | tSTACKVIEW tSET string_expression ',' expression {add_command(cYABSTACKVIEWSET);}
  | tCANVAS coordinates to coordinates ',' string_expression ',' string_expression {add_command(cYABCANVAS);}
  | tREGION coordinates to coordinates ',' string_expression ',' string_expression {add_command(cYABREGION);}
/* yab's list family: list boxes, drop boxes, tree boxes, column (file) boxes,
   the calendar control and the colour control. Positions are 1-based, exactly
   as in yab; the creation commands take the view the control goes into. */
  | tLISTBOX coordinates to coordinates ',' string_expression ',' expression ',' string_expression {add_command(cYABLISTBOX);}
  | tLISTBOX tADD string_expression ',' string_expression {add_command(cYABLISTBOXADD);}
  | tLISTBOX tADD string_expression ',' expression ',' string_expression {add_command(cYABLISTBOXADD2);}
  | tLISTBOX tREMOVE string_expression ',' string_expression {add_command(cYABLISTBOXREMOVE);}
  | tLISTBOX tREMOVE string_expression ',' expression {add_command(cYABLISTBOXREMOVE2);}
  | tLISTBOX tSELECT string_expression ',' expression {add_command(cYABLISTBOXSELECT);}
  | tLISTBOX tCLEAR string_expression {add_command(cYABLISTBOXCLEAR);}
  | tLISTBOX tSORT string_expression {add_command(cYABLISTSORT);}
  | tDROPBOX coordinates to coordinates ',' string_expression ',' string_expression ',' string_expression {add_command(cYABDROPBOX);}
  | tDROPBOX tADD string_expression ',' string_expression {add_command(cYABDROPBOXADD);}
  | tDROPBOX tSELECT string_expression ',' expression {add_command(cYABDROPBOXSELECT);}
  | tDROPBOX tREMOVE string_expression ',' expression {add_command(cYABDROPBOXREMOVE);}
  | tDROPBOX tCLEAR string_expression {add_command(cYABDROPBOXCLEAR);}
  | tTREEBOX coordinates to coordinates ',' string_expression ',' expression ',' string_expression {add_command(cYABTREEBOX);}
  | tTREEBOX tADD string_expression ',' string_expression {add_command(cYABTREEADD);}
  | tTREEBOX tADD string_expression ',' string_expression ',' string_expression ',' expression {add_command(cYABTREEADDCHILD);}
  | tTREEBOX tADD string_expression ',' string_expression ',' expression {add_command(cYABTREEADDAT);}
  | tTREEBOX tREMOVE string_expression ',' string_expression {add_command(cYABTREEREMOVE);}
  | tTREEBOX tREMOVE string_expression ',' expression {add_command(cYABTREEREMOVE2);}
  | tTREEBOX tREMOVE string_expression ',' string_expression ',' string_expression {add_command(cYABTREEREMOVECHILD);}
  | tTREEBOX tSELECT string_expression ',' expression {add_command(cYABTREESELECT);}
  | tTREEBOX tCLEAR string_expression {add_command(cYABTREECLEAR);}
  | tTREEBOX tEXPAND string_expression ',' string_expression {add_command(cYABTREEEXPAND);}
  | tTREEBOX tCOLLAPSE string_expression ',' string_expression {add_command(cYABTREECOLLAPSE);}
  | tTREEBOX tSORT string_expression {add_command(cYABTREESORT);}
  | tCOLUMNBOX coordinates to coordinates ',' string_expression ',' expression ',' string_expression ',' string_expression {add_command(cYABCOLUMNBOX);}
  | tCOLUMNBOX tCOLUMN string_expression ',' string_expression ',' expression ',' expression ',' expression ',' expression ',' string_expression {add_command(cYABCOLUMNBOXCOLUMN);}
  | tCOLUMNBOX tADD string_expression ',' expression ',' expression ',' expression ',' string_expression {add_command(cYABCOLUMNBOXADD);}
  | tCOLUMNBOX tREMOVE string_expression ',' expression {add_command(cYABCOLUMNBOXREMOVE);}
  | tCOLUMNBOX tREMOVE tCOLUMN string_expression ',' expression {add_command(cYABCOLUMNBOXREMOVECOLUMN);}
  | tCOLUMNBOX tSELECT string_expression ',' expression {add_command(cYABCOLUMNBOXSELECT);}
  | tCOLUMNBOX tCLEAR string_expression {add_command(cYABCOLUMNBOXCLEAR);}
  | tCOLUMNBOX tCOLOUR string_expression ',' string_expression ',' expression ',' expression ',' expression {add_command(cYABCOLUMNBOXCOLOUR);}
  | tCALENDAR coordinates ',' string_expression ',' string_expression ',' string_expression ',' string_expression {add_command(cYABCALENDAR);}
  | tCALENDAR tSET string_expression ',' string_expression {add_command(cYABCALENDARSET);}
  | tCOLORCONTROL coordinates ',' string_expression ',' string_expression {add_command(cYABCOLORCONTROL);}
  | tCOLORCONTROL tSET string_expression ',' expression ',' expression ',' expression {add_command(cYABCOLORCONTROLSET);}
  | tMENU string_expression ',' string_expression ',' string_expression ',' string_expression {add_command(cYABMENU);}
  | tMENU tSET string_expression ',' expression ',' string_expression {add_command(cYABMENURADIO);}
  | tMENU tSET string_expression ',' string_expression ',' string_expression ',' string_expression {add_command(cYABMENUOPTION);}
  | tSUBMENU string_expression ',' string_expression ',' string_expression ',' string_expression ',' string_expression {add_command(cYABSUBMENU);}
  | tSUBMENU tSET string_expression ',' string_expression ',' expression ',' string_expression {add_command(cYABSUBMENURADIO);}
  | tSUBMENU tSET string_expression ',' string_expression ',' string_expression ',' string_expression ',' string_expression {add_command(cYABSUBMENUOPTION);}
  | tSUBSUBMENU string_expression ',' string_expression ',' string_expression ',' string_expression ',' string_expression ',' string_expression {add_command(cYABSUBSUBMENU);}
  | tSUBSUBMENU tSET string_expression ',' string_expression ',' string_expression ',' string_expression ',' string_expression ',' string_expression {add_command(cYABSUBSUBMENUOPTION);}
  | tSUBSUBMENU tSET string_expression ',' string_expression ',' string_expression ',' expression ',' string_expression {add_command(cYABSUBSUBMENURADIO);}
  | tCLIPBOARD tCOPY string_expression {add_command(cYABCLIPBOARDCOPY);}
  | tATTRIBUTE tSET string_expression ',' string_expression ',' string_expression ',' string_expression {add_command(cYABATTRIBUTESET);}
  | tATTRIBUTE tCLEAR string_expression ',' string_expression {add_command(cYABATTRIBUTECLEAR);}
  | tBITMAP expression ',' expression ',' string_expression {add_command(cYABBITMAP);}
  | tBITMAP tGET string_expression ',' string_expression ',' string_expression {add_command(cYABBITMAPGET);}
  | tBITMAP tGET expression ',' string_expression ',' string_expression {add_command(cYABBITMAPGETSIZE);}
  | tBITMAP tGET expression ',' expression tTO expression ',' expression ',' string_expression ',' string_expression {add_command(cYABBITMAPGETAREA);}
  | tBITMAP tREMOVE string_expression {add_command(cYABBITMAPREMOVE);}
  | tDRAW tBITMAP expression ',' expression ',' string_expression ',' string_expression ',' string_expression {add_command(cYABBITMAPDRAW);}
  | tDRAW tBITMAP expression ',' expression tTO expression ',' expression ',' string_expression ',' string_expression ',' string_expression {add_command(cYABBITMAPDRAW2);}
  | tOPEN tPRINTER {create_openprinter(0);}
  | tOPEN tPRINTER string_expression {create_openprinter(1);}
  | tCLOSE tPRINTER {add_command(cCLOSEPRN);}
  | tWAIT expression {add_command(cWAIT);}
  | tBELL {add_command(cBELL);}
  | tINKEY {create_pushdbl(-1);create_function(fINKEY);add_command(cPOP);}
  | tINKEY '(' ')' {create_pushdbl(-1);create_function(fINKEY);add_command(cPOP);}
  | tINKEY '(' expression ')' {create_function(fINKEY);add_command(cPOP);}
  | tSYSTEM '(' string_expression ')' {create_function(fSYSTEM);
	add_command(cPOP);} 
  | tPOKE string_expression ',' string_expression {create_poke('s');}
  | tPOKE string_expression ',' expression {create_poke('d');}
  | tPOKE hashed_number ',' string_expression {create_poke('S');}
  | tPOKE hashed_number ',' expression {create_poke('D');}
  | tEND {add_command(cEND);}
  | tEXIT {create_pushdbl(0);add_command(cEXIT);}
  | tEXIT expression {add_command(cEXIT);}
  | tDOCU {create_docu($1);}
  | tBIND string_expression {add_command(cBIND);}
  | tFRNBF_FREE string_expression {add_command(cFRNBF_FREE);}
  | tFRNBF_SET string_expression ',' expression ',' string_expression ',' expression {add_command(cFRNBF_SET_NUMBER);} 
  | tFRNBF_SET string_expression ',' expression ',' string_expression {add_command(cFRNBF_SET_STRING);} 
  | tFRNBF_SET_BUFFER string_expression ',' expression ',' string_expression {add_command(cFRNBF_SET_BUFFER);} 
  ;


clear_fill_clause: /* empty */ {drawmode=0;}
  | tCLEAR {drawmode=dmCLEAR;}
  | tFILL {drawmode=dmFILL;}
  | tCLEAR tFILL {drawmode=dmFILL+dmCLEAR;}
  | tFILL tCLEAR {drawmode=dmFILL+dmCLEAR;}
  ;


string_assignment: tSTRSYM tEQU string_expression {add_command_with_sym_and_diag(cPOPSTRSYM,dotify($1,FALSE),NULL);}
  | tMID '(' string_scalar_or_array ',' expression ',' expression ')' tEQU string_expression {create_changestring(fMID);}
  | tMID '(' string_scalar_or_array ',' expression ')' tEQU string_expression {create_changestring(fMID2);}
  | tLEFT '(' string_scalar_or_array ',' expression ')' tEQU string_expression {create_changestring(fLEFT);}
  | tRIGHT '(' string_scalar_or_array ',' expression ')' tEQU string_expression {create_changestring(fRIGHT);}
  | stringfunction_or_array tEQU string_expression {create_doarray(dotify($1,FALSE),ASSIGNSTRINGARRAY);}
  ;

to: ','
  | tTO
  ;

open_clause: tOPEN hashed_number ',' string_expression ',' string_expression {create_myopen(OPEN_HAS_STREAM+OPEN_HAS_MODE);}
  | tOPEN hashed_number ',' string_expression {create_myopen(OPEN_HAS_STREAM);}
  | tOPEN hashed_number ',' tPRINTER {create_myopen(OPEN_HAS_STREAM+OPEN_PRINTER);}
  | tOPEN string_expression tFOR tREADING tAS hashed_number {add_command(cSWAP);create_pushstr("r");create_myopen(OPEN_HAS_STREAM+OPEN_HAS_MODE);}
  | tOPEN string_expression tFOR tWRITING tAS hashed_number {add_command(cSWAP);create_pushstr("w");create_myopen(OPEN_HAS_STREAM+OPEN_HAS_MODE);}
  ;

seek_clause: tSEEK hashed_number ',' expression {add_command(cSEEK);}
  | tSEEK hashed_number ',' expression ',' string_expression {add_command(cSEEK2);}
  ;

string_scalar_or_array: tSTRSYM {add_command_with_sym_and_diag(cPUSHSTRPTR,dotify($1,FALSE),NULL);}
  | tSTRSYM '(' call_list ')' {create_doarray(dotify($1,FALSE),GETSTRINGPOINTER);} 
  ;

string_expression: tSTRSYM {add_command_with_sym_and_diag(cPUSHSTRSYM,dotify($1,FALSE),NULL);}
  | string_function
  | stringfunction_or_array {add_command_with_sym_and_diag(cSTRINGFUNCTION_OR_ARRAY,$1,NULL);}
  | tSTRING {if ($1==NULL) {lyyerror(sERROR,"String not terminated");create_pushstr("");} else {create_pushstr($1);}}
  | string_expression '+' string_expression {add_command(cCONCAT);}
  | '(' string_expression ')'
  ;

string_function: tLEFT '(' string_expression ',' expression ')' {create_function(fLEFT);}
  | tRIGHT '(' string_expression ',' expression ')' {create_function(fRIGHT);}
  | tMID '(' string_expression ',' expression ',' expression ')' {create_function(fMID);}
  | tMID '(' string_expression ',' expression ')' {create_function(fMID2);}
  | tSTR '(' expression ')' {create_function(fSTR);}
  | tSTR '(' expression ',' string_expression ')' {create_function(fSTR2);} 
  | tSTR '(' expression ',' string_expression ',' string_expression ')' {create_function(fSTR3);} 
  | tSTR '(' string_expression ')' {create_function(fSTR4);} 
  | tINKEY {create_pushdbl(-1);create_function(fINKEY);}
  | tINKEY '(' ')' {create_pushdbl(-1);create_function(fINKEY);}
  | tINKEY '(' expression ')' {create_function(fINKEY);}
  | tCHR '(' expression ')' {create_function(fCHR);}
  | tUPPER '(' string_expression ')' {create_function(fUPPER);}
  | tLOWER '(' string_expression ')' {create_function(fLOWER);}
  | tLTRIM '(' string_expression ')' {create_function(fLTRIM);}
  | tRTRIM '(' string_expression ')' {create_function(fRTRIM);}
  | tTRIM '(' string_expression ')' {create_function(fTRIM);}
  | tSTRING2 '(' expression ',' string_expression ')' {create_function(fSTRING);}
  | tREPLACE '(' string_expression ',' string_expression  ',' string_expression ')' {create_function(fREPLACE);}
  | tSTR_REPLACE '(' string_expression ',' string_expression  ',' string_expression ')' {create_function(fSTR_REPLACE);}
  | tCHOMP '(' string_expression ')' {create_function(fCHOMP);}
  | tSYSTEM2 '(' string_expression ')' {create_function(fSYSTEM2);}
  | tFRNFN_CALL2 '(' call_list ')' {create_function(fFRNFN_CALL2);}
  | tFRNBF_ALLOC '(' expression ')' {create_function(fFRNBF_ALLOC);}
  | tFRNBF_DUMP '(' string_expression ')' {create_function(fFRNBF_DUMP);}
  | tFRNBF_DUMP '(' string_expression ',' expression ')' {create_function(fFRNBF_DUMP2);}
  | tDATE {create_function(fDATE);}
  | tDATE '(' ')' {create_function(fDATE);}
  | tTIME {create_function(fTIME);}
  | tTIME '(' ')' {create_function(fTIME);}
  | tPEEK2 '(' string_expression ')' {create_function(fPEEK2);}
  /* RenkuBASIC extensions: yab has no way to read a widget back, but a text
     control or a text edit is only useful if the program can. */
  | tTEXTCONTROL tGET string_expression {create_function(fYABTEXTCONTROLGET);}
  | tTEXTEDIT tGET string_expression {create_function(fYABTEXTEDITGET);}
  /* yab's dialogs that return text: the popup's chosen label and the file
     panel's chosen path. The panel takes a suggested name only when it saves. */
  | tPOPUPMENU coordinates ',' string_expression ',' string_expression %prec tARGUMENT {create_function(fYABPOPUPMENU);}
  /* yab's four-argument form, the one every current program uses: the suggested
     name became compulsory in yab 1.8 even when it is empty, a workaround from
     the translation change that the yab forum records (thread 140). It is only
     passed to the panel when the mode saves. yab's older three-argument form is
     NOT in the grammar: side by side the two rules are ambiguous at the ','
     after the third argument, which would be a seventh shift/reduce conflict.
     See the gaps list. */
  | tFILEPANEL string_expression ',' string_expression ',' string_expression ',' string_expression %prec tARGUMENT {create_function(fYABFILEPANEL);}
  /* The list family's string getters. `get$` returns the item text; the plain
     `get` a few lines down in big_function returns the selected position, as
     in yab. calendar get returns the date string, so it belongs here too. */
  | tTEXTCONTROL tGETS string_expression %prec tARGUMENT {create_function(fYABTEXTCONTROLGET);}
  | tTEXTEDIT tGETS string_expression %prec tARGUMENT {create_function(fYABTEXTEDITGET);}
  | tLISTBOX tGETS string_expression ',' expression %prec tARGUMENT {create_function(fYABLISTBOXGET);}
  | tDROPBOX tGETS string_expression ',' expression %prec tARGUMENT {create_function(fYABDROPBOXGET);}
  | tTREEBOX tGETS string_expression ',' expression %prec tARGUMENT {create_function(fYABTREEBOXGET);}
  | tCOLUMNBOX tGETS string_expression ',' expression ',' expression %prec tARGUMENT {create_function(fYABCOLUMNBOXGET);}
  | tCALENDAR tGET string_expression %prec tARGUMENT {create_function(fYABCALENDARGET);}
  | tTRANSLATE '(' string_expression ')' {create_function(fYABTRANSLATE);}
  | tMENU tTRANSLATE '(' string_expression ')' {create_function(fYABMENUTRANSLATE);}
  | tCLIPBOARD tPASTE {create_function(fYABCLIPBOARDPASTE);}
  /* yab spells the event getter `message$`; yab programs call it without
     parentheses, and the parenthesised form is left out so the grammar keeps
     its six conflicts. */
  | tMESSAGE {create_function(fYABMESSAGE);}
  /* yab's per-view event getters. Its grammar has them as `mouse message$
     <view>` and `keyboard message$ <view>`; a parenthesised call is just the
     view expression in parentheses, which is how yab's own examples write it,
     so there is no second rule to conflict with this one. */
  | tMOUSE tMESSAGE string_expression %prec tARGUMENT {create_function(fYABMOUSEMESSAGE);}
  | tKEYBOARD tMESSAGE string_expression %prec tARGUMENT {create_function(fYABKEYBOARDMESSAGE);}
  /* yab's locale getters. `language_available$(option$)` lists the languages
     the system has data for, one per line, in the form the option names;
     `timezones_available$` lists the zone IDs the same way. */
  | tLANGUAGEAVAILABLE '(' string_expression ')' {create_function(fYABLANGUAGEAVAILABLE);}
  | tTIMEZONESAVAILABLE {create_function(fYABTIMEZONESAVAILABLE);}
  | tTIMEZONESAVAILABLE '(' ')' {create_function(fYABTIMEZONESAVAILABLE);}
  | tATTRIBUTE tGETS '(' string_expression ',' string_expression ')' {create_function(fYABATTRIBUTEGET);}
  | tPEEK2 '(' string_expression ',' string_expression ')' {create_function(fPEEK3);}
  | tTOKENALT '(' string_scalar_or_array ',' string_expression ')' {add_command(cTOKENALT2);}
  | tTOKENALT '(' string_scalar_or_array ')' {add_command(cTOKENALT);}
  | tSPLITALT '(' string_scalar_or_array ',' string_expression ')' {add_command(cSPLITALT2);}
  | tSPLITALT '(' string_scalar_or_array ')' {add_command(cSPLITALT);}
  | tGETBIT '(' coordinates to coordinates ')' {create_function(fGETBIT);}
  | tGETCHAR '(' expression ',' expression to expression ',' expression ')' {create_function(fGETCHAR);}
  | tHEX '(' expression ')' {create_function(fHEX);}
  | tBIN '(' expression ')' {create_function(fBIN);}
  | tEXECUTE2 '(' call_list ')' {create_execute(1);add_command(cSWAP);add_command(cPOP);}
  | tFRNBF_GET2 '(' string_expression ',' expression ',' expression ')' {create_function(fFRNBF_GET_STRING);} 
  | tFRNBF_GET_BUFFER '(' string_expression ',' expression ')' {create_function(fFRNBF_GET_BUFFER);} 
  | tEVAL2 '(' string_expression ')' {create_eval(evSTRING);}
  ;

number_assignment: tSYMBOL tEQU expression {add_command_with_sym_and_diag(cPOPDBLSYM,dotify($1,FALSE),NULL);} 
  | function_or_array tEQU expression {create_doarray($1,ASSIGNARRAY);}
  ;

expression: expression tOR {add_command(cORSHORT);pushlabel();} expression {poplabel();create_boole('|');}
  | expression tAND {add_command(cANDSHORT);pushlabel();} expression {poplabel();create_boole('&');}
  | tNOT expression {create_boole('!');}
  | expression tEQU expression {create_dblrelop('=');}
  | expression tEQU2 expression {create_dblrelop('=');}
  | expression tNEQ expression {create_dblrelop('!');}
  | expression tLTN expression {create_dblrelop('<');}
  | expression tLEQ expression {create_dblrelop('{');}
  | expression tGTN expression {create_dblrelop('>');}
  | expression tGEQ expression {create_dblrelop('}');}
  | tMYEOF '(' hashed_number ')' {add_command(cTESTEOF);}
  | tGLOB '(' string_expression ',' string_expression ')' {add_command(cGLOB);}
  | number {create_pushdbl($1);}
  | tARDIM '(' arrayref ')' {add_command_with_sym_and_diag(cARDIM,"",NULL);}
  | tARDIM '(' string_arrayref ')' {add_command_with_sym_and_diag(cARDIM,"",NULL);}
  | tARSIZE '(' arrayref ',' expression ')' {add_command_with_sym_and_diag(cARSIZE,"",NULL);}
  | tARSIZE '(' string_arrayref ',' expression ')' {add_command_with_sym_and_diag(cARSIZE,"",NULL);}
  | function_or_array {add_command_with_sym_and_diag(cFUNCTION_OR_ARRAY,$1,NULL);}
  | tSYMBOL {add_command_with_sym_and_diag(cPUSHDBLSYM,dotify($1,FALSE),NULL);}
  | expression '+' expression {create_dblbin('+');}
  | expression '-' expression {create_dblbin('-');}
  | expression '*' expression {create_dblbin('*');}
  | expression '/' expression {create_dblbin('/');}
  | expression tPOW expression {create_dblbin('^');}
  | '-' expression %prec UMINUS {add_command(cNEGATE);}
  | string_expression tEQU string_expression {create_strrelop('=');}
  | string_expression tEQU2 string_expression {create_strrelop('=');}
  | string_expression tNEQ string_expression {create_strrelop('!');}
  | string_expression tLTN string_expression {create_strrelop('<');}
  | string_expression tLEQ string_expression {create_strrelop('{');}
  | string_expression tGTN string_expression {create_strrelop('>');}
  | string_expression tGEQ string_expression {create_strrelop('}');}
  | function
  | '(' expression ')'
  ;

arrayref: tSYMBOL '(' ')' {create_pusharrayref(dotify($1,FALSE),stNUMBERARRAYREF);}
  ;

string_arrayref: tSTRSYM '(' ')' {create_pusharrayref(dotify($1,FALSE),stSTRINGARRAYREF);}
  ;

/* `draw image`'s scaling form: both coordinate pairs, as one unit. It needs
   the keyword `tTO`, not the `to` rule, which also matches a comma: with the
   comma in play the parser could not tell this form from the four-argument one
   after `draw image a, b`. yab's grammar allows the comma there, but its shift
   on the four-argument reading means no program can use it. */
image_rect: expression ',' expression tTO coordinates;

coordinates: expression ',' expression
  ;

function: tSIN '(' expression ')' {create_function(fSIN);}
  | tASIN '(' expression ')' {create_function(fASIN);}
  | tCOS '(' expression ')' {create_function(fCOS);}
  | tACOS '(' expression ')' {create_function(fACOS);}
  | tTAN '(' expression ')' {create_function(fTAN);}
  | tATAN '(' expression ')' {create_function(fATAN);}
  | tATAN '(' expression ',' expression  ')' {create_function(fATAN2);}
  | tEXP '(' expression ')' {create_function(fEXP);}
  | tLOG '(' expression ')' {create_function(fLOG);}
  | tLOG '(' expression ',' expression ')' {create_function(fLOG2);}
  | tSQRT '(' expression ')' {create_function(fSQRT);}
  | tSQR '(' expression ')' {create_function(fSQR);}
  | tINT '(' expression ')' {create_function(fINT);}
  | tROUND '(' expression ')' {create_function(fROUND);}
  | tCEIL '(' expression ')' {create_function(fCEIL);}
  | tFLOOR '(' expression ')' {create_function(fFLOOR);}
  | tFRAC '(' expression ')' {create_function(fFRAC);}
  | tABS '(' expression ')' {create_function(fABS);}
  | tSIG '(' expression ')' {create_function(fSIG);}
  | tMOD '(' expression ',' expression ')' {create_function(fMOD);}
  | tRAN '(' expression ')' {create_function(fRAN);}
  | tRAN '(' ')' {create_function(fRAN2);}
  | tMIN '(' expression ',' expression ')' {create_function(fMIN);}
  | tMAX '(' expression ',' expression ')' {create_function(fMAX);}
  | tLEN '(' string_expression ')' {create_function(fLEN);}
  | tVAL '(' string_expression ')' {create_function(fVAL);}
  | tASC '(' string_expression ')' {create_function(fASC);}
  | tDEC '(' string_expression ')' {create_function(fDEC);}
  | tDEC '(' string_expression ',' expression ')' {create_function(fDEC2);}
  | tINSTR '(' string_expression ',' string_expression ')' {if (check_compat) lyyerror(sWARNING,"instr() has changed in version 2.712"); create_function(fINSTR);}
  | tINSTR '(' string_expression ',' string_expression ',' expression ')' {create_function(fINSTR2);}
  | tRINSTR '(' string_expression ',' string_expression ')' {create_function(fRINSTR);}
  | tRINSTR '(' string_expression ',' string_expression  ',' expression ')' {create_function(fRINSTR2);}
  | tSYSTEM '(' string_expression ')' {create_function(fSYSTEM);}
  | tFRNFN_CALL '(' call_list ')' {create_function(fFRNFN_CALL);}
  | tFRNFN_SIZE '(' string_expression ')' {create_function(fFRNFN_SIZE);}
  | tFRNBF_GET '(' string_expression ',' expression ',' string_expression ')' {create_function(fFRNBF_GET_NUMBER);} 
  | tFRNBF_SIZE '(' string_expression ')' {create_function(fFRNBF_SIZE);} 
  | tPEEK '(' hashed_number ')' {create_function(fPEEK4);}
  | tPEEK '(' string_expression ')' {create_function(fPEEK);}
  | tMOUSEX '(' string_expression ')' {create_function(fMOUSEX);}
  | tMOUSEX {create_pushstr("");create_function(fMOUSEX);}
  | tMOUSEX '(' ')' {create_pushstr("");create_function(fMOUSEX);}
  | tMOUSEY '(' string_expression ')' {create_function(fMOUSEY);}
  | tMOUSEY {create_pushstr("");create_function(fMOUSEY);}
  | tMOUSEY '(' ')' {create_pushstr("");create_function(fMOUSEY);}
  | tMOUSEB '(' string_expression ')' {create_function(fMOUSEB);}
  | tMOUSEB {create_pushstr("");create_function(fMOUSEB);}
  | tMOUSEB '(' ')' {create_pushstr("");create_function(fMOUSEB);}
  | tMOUSEMOD '(' string_expression ')' {create_function(fMOUSEMOD);}
  | tMOUSEMOD {create_pushstr("");create_function(fMOUSEMOD);}
  | tMOUSEMOD '(' ')' {create_pushstr("");create_function(fMOUSEMOD);}
  | tAND '(' expression ',' expression ')' {create_function(fAND);}
  | tOR '(' expression ',' expression ')' {create_function(fOR);}
  | tBITNOT '(' expression ')' {create_function(fBITNOT);}
  | tEOR '(' expression ',' expression ')' {create_function(fEOR);}
  | tSHL '(' expression ',' expression ')' {create_function(fSHL);}
  | tSHR '(' expression ',' expression ')' {create_function(fSHR);}
  | tTELL '(' hashed_number ')' {create_function(fTELL);}
  | tTOKEN '(' string_expression ',' string_arrayref ',' string_expression ')' {add_command(cTOKEN2);}
  | tTOKEN '(' string_expression ',' string_arrayref ')' {add_command(cTOKEN);}
  | tSPLIT '(' string_expression ',' string_arrayref ',' string_expression ')' {add_command(cSPLIT2);}
  | tSPLIT '(' string_expression ',' string_arrayref ')' {add_command(cSPLIT);}
  | tEXECUTE '(' call_list ')' {create_execute(0);add_command(cSWAP);add_command(cPOP);}
  | tOPEN '(' tPRINTER ')' {create_myopen(OPEN_PRINTER);}
  | tOPEN '(' string_expression ')' {create_myopen(0);}
  | tOPEN '(' string_expression ',' string_expression ')' {create_myopen(OPEN_HAS_MODE);}
  | tOPEN '(' hashed_number ',' tPRINTER ')' {create_myopen(OPEN_PRINTER+OPEN_HAS_STREAM);}
  | tOPEN '(' hashed_number ',' string_expression ')' {create_myopen(OPEN_HAS_STREAM);}
  | tOPEN '(' hashed_number ',' string_expression ',' string_expression ')' {create_myopen(OPEN_HAS_STREAM+OPEN_HAS_MODE);}
  | tEVAL '(' string_expression ')' {create_eval(evNUMBER);}
  /* yab GUI getters. They are numeric, so they belong here and not in
     string_function: string_function results are popped as strings. */
  | tWINDOW tCOUNT {create_function(fYABNUMWINDOWS);}
  | tWINDOW tGET string_expression ',' string_expression {create_function(fYABWINDOWGET);}
  | tVIEW tGET string_expression ',' string_expression %prec tARGUMENT {create_function(fYABVIEWGET);}
  /* `attribute get(name, file)` reads an attribute as a number, so it is a
     numeric function; `attribute get$` above is the string one. */
  | tATTRIBUTE tGET '(' string_expression ',' string_expression ')' {create_function(fYABATTRIBUTEGETNUM);}
  /* The audio getters. `sound play` and `mediasound play` start a file and
     return 1, and `loudness get` reads the mixer's master gain, so all three
     are numeric functions and not string ones. */
  | tSOUND tPLAY string_expression ',' expression %prec tARGUMENT {create_function(fYABSOUNDPLAY);}
  | tMEDIASOUND tPLAY string_expression %prec tARGUMENT {create_function(fYABMEDIASOUNDPLAY);}
  | tLOUDNESS tGET {create_function(fYABLOUDNESSGET);}
  | tPCWORKSPACES {create_function(fYABWORKSPACECOUNT);}
  /* yab writes `ismousein view$` without parentheses, so the parenthesised
     spelling is the view expression in parentheses. `iscomputeron` takes
     nothing at all. Both are numbers, so they live here and not with the
     string getters. */
  | tISMOUSEIN string_expression %prec tARGUMENT {create_function(fYABISMOUSEIN);}
  | tISCOMPUTERON {create_function(fYABISCOMPUTERON);}
  /* `default_timezone` is the numeric member of the locale three: the position
     of the default zone in `timezones_available$`, or -1 when the roster
     cannot say. yab declares it as a number and never implemented it (see
     docs/phase2.md); the bare and parenthesised spellings are both accepted,
     as for date and time. */
  | tDEFAULTTIMEZONE {create_function(fYABDEFAULTTIMEZONE);}
  | tDEFAULTTIMEZONE '(' ')' {create_function(fYABDEFAULTTIMEZONE);}
  /* The list family's numeric getters: item counts, the selected position
     (1-based, 0 when nothing is selected) and the colour components. */
  | tLISTBOX tCOUNT string_expression %prec tARGUMENT {create_function(fYABLISTBOXCOUNT);}
  | tLISTBOX tGET string_expression %prec tARGUMENT {create_function(fYABLISTBOXSELECTED);}
  | tDROPBOX tCOUNT string_expression %prec tARGUMENT {create_function(fYABDROPBOXCOUNT);}
  | tDROPBOX tGET string_expression %prec tARGUMENT {create_function(fYABDROPBOXSELECTED);}
  | tTREEBOX tCOUNT string_expression %prec tARGUMENT {create_function(fYABTREEBOXCOUNT);}
  | tTREEBOX tGET string_expression %prec tARGUMENT {create_function(fYABTREEBOXSELECTED);}
  | tCOLUMNBOX tCOUNT string_expression %prec tARGUMENT {create_function(fYABCOLUMNBOXCOUNT);}
  | tCOLUMNBOX tCOUNT tCOLUMN string_expression %prec tARGUMENT {create_function(fYABCOLUMNBOXCOUNTCOLUMNS);}
  | tCOLUMNBOX tGET string_expression %prec tARGUMENT {create_function(fYABCOLUMNBOXSELECTED);}
  | tCOLORCONTROL tGET string_expression ',' string_expression %prec tARGUMENT {create_function(fYABCOLORCONTROLGET);}
  | tSPLITVIEW tGET string_expression ',' string_expression %prec tARGUMENT {create_function(fYABSPLITVIEWGET);}
  | tSTACKVIEW tGET string_expression %prec tARGUMENT {create_function(fYABSTACKVIEWGET);}
  | tTABVIEW tGET string_expression %prec tARGUMENT {create_function(fYABTABVIEWGET);}
  | tDRAW tGET string_expression ',' string_expression {create_function(fYABDRAWGET);}
  | tDRAW tGET string_expression ',' string_expression ',' string_expression {create_function(fYABDRAWGETTEXT);}
  | tDRAW tIMAGE expression ',' expression ',' string_expression ',' string_expression %prec tARGUMENT {create_function(fYABDRAWIMAGE);}
  | tDRAW tIMAGE image_rect ',' string_expression ',' string_expression %prec tARGUMENT {create_function(fYABDRAWIMAGE2);}
  | tBFILESIZE '(' string_expression ')' {create_function(fYABBFILESIZE);}
  ;

const: number {$$=$1;}
  | '+' number {$$=$2;}
  | '-' number {$$=-$2;}
  ;

number: tFNUM {$$=$1;}
  | tDIGITS {$$=strtod($1,NULL);}
  | tHEXDIGITS {$$=(double)strtoul($1,NULL,16);}
  | tBINDIGITS {$$=(double)strtoul($1,NULL,2);}
  ;

symbol_or_lineno: tDIGITS {$$=my_strdup(dotify($1,FALSE));}
  | tSYMBOL {$$=my_strdup(dotify($1,FALSE));}
  ;

dimlist: tSYMBOL '(' call_list ')' {create_dim(dotify($1,FALSE),'D');}
  | dimlist ',' tSYMBOL '(' call_list ')' {create_dim(dotify($3,FALSE),'D');}
  | tSTRSYM '(' call_list ')' {create_dim(dotify($1,FALSE),'S');}
  | dimlist ',' tSTRSYM '(' call_list ')' {create_dim(dotify($3,FALSE),'S');}
  ;

function_or_array: tSYMBOL '(' call_list ')' {$$=my_strdup(dotify($1,FALSE));}
  ;

stringfunction_or_array: tSTRSYM '(' call_list ')' {$$=my_strdup(dotify($1,FALSE));}
  ;

call_list: {add_command(cPUSHFREE);} calls
  ;

calls: /* empty */
  | call_item
  | calls ',' call_item
  ;

call_item: string_expression
  | expression
  ;
 
function_definition: export tSUB {missing_endsub++;missing_endsub_line=yylineno;pushlabel();report_if_missing("can not define a function in a loop or an if-statement",FALSE);if (function_type!=ftNONE) {lyyerror(sERROR,"nested functions not allowed");YYABORT;}}
	function_name {if (exported) create_subr_link($4); create_label($4,cUSER_FUNCTION);
	               add_command(cPUSHSYMLIST);add_command(cCLEARSYMREFS);start_symref_chain();
		       create_count_params();}
	'(' paramlist ')' {create_require(stFREE);add_command(cPOP);}
	statement_list
	endsub {add_command(cCLEARSYMREFS);end_symref_chain();add_command(cPOPSYMLIST);create_check_return_value(ftNONE,function_type);function_type=ftNONE;add_command(cRETURN_FROM_CALL);create_endfunction();poplabel();}
  ;

endsub: tEOPROG {if (missing_endsub) {sprintf(string,"subroutine starting at line %d has seen no 'end sub' at end of program",missing_endsub_line);error_without_position(sERROR,string);} YYABORT;}
  | tENDSUB {missing_endsub--;}
  ;

function_name: tSYMBOL {function_type=ftNUMBER;current_function=my_strdup(dotify($1,FALSE));$$=my_strdup(dotify($1,FALSE));}
  | tSTRSYM {function_type=ftSTRING;current_function=my_strdup(dotify($1,FALSE));$$=my_strdup(dotify($1,FALSE));}
  ;

export: /* empty */ {exported=FALSE;}
  | tEXPORT {exported=TRUE;}
  | tRUNTIME_CREATED_SUB {exported=FALSE;}
  | tRUNTIME_CREATED_SUB tEXPORT {exported=TRUE;}
  ;

local_list: local_item
  | local_list ',' local_item
  ;

local_item: tSYMBOL {create_makelocal(dotify($1,FALSE),syNUMBER);}
  | tSTRSYM {create_makelocal(dotify($1,FALSE),sySTRING);}
  | tSYMBOL '(' call_list ')' {create_makelocal(dotify($1,FALSE),syARRAY);create_dim(dotify($1,FALSE),'d');}
  | tSTRSYM '(' call_list ')' {create_makelocal(dotify($1,FALSE),syARRAY);create_dim(dotify($1,FALSE),'s');}
  ;
  
static_list: static_item
  | static_list ',' static_item
  ;

static_item: tSYMBOL {create_makestatic(dotify($1,TRUE),syNUMBER);}
  | tSTRSYM {create_makestatic(dotify($1,TRUE),sySTRING);}
  | tSYMBOL '(' call_list ')' {create_makestatic(dotify($1,TRUE),syARRAY);create_dim(dotify($1,TRUE),'D');}
  | tSTRSYM '(' call_list ')' {create_makestatic(dotify($1,TRUE),syARRAY);create_dim(dotify($1,TRUE),'S');}
  ;
  
paramlist: /* empty */
  | paramitem
  | paramlist ',' paramitem
  ;
  
paramitem: tSYMBOL {create_require(stNUMBER);create_makelocal(dotify($1,FALSE),syNUMBER);add_command_with_sym_and_diag(cPOPDBLSYM,dotify($1,FALSE),NULL);}
  | tSTRSYM {create_require(stSTRING);create_makelocal(dotify($1,FALSE),sySTRING);add_command_with_sym_and_diag(cPOPSTRSYM,dotify($1,FALSE),NULL);}
  | tSYMBOL '(' ')' {create_require(stNUMBERARRAYREF);create_arraylink(dotify($1,FALSE),stNUMBERARRAYREF);}
  | tSTRSYM '(' ')' {create_require(stSTRINGARRAYREF);create_arraylink(dotify($1,FALSE),stSTRINGARRAYREF);}
  ;

for_loop: tFOR {loop_nesting++;add_command(cBEGIN_LOOP_MARK);missing_next++;missing_next_line=yylineno;} tSYMBOL tEQU 
            {pushname(dotify($3,FALSE)); /* will be used by next_symbol to check equality,NULL */
	     add_command(cRESETSKIPONCE);
	     add_command(cRESETSKIPONCE2);
	     pushgoto();add_command_with_switch_state(cCONTINUE_HERE);}
	  expression tTO expression 
	  step_part { /* pushes another expression */
	     add_command(cSKIPONCE);
	     pushlabel();
	     add_command(cSTARTFOR);
	     add_command_with_sym_and_diag(cPOPDBLSYM,dotify($3,FALSE),NULL);
	     poplabel();

	     add_command_with_sym_and_diag(cPUSHDBLSYM,dotify($3,FALSE),NULL);
	     add_command(cSKIPONCE);
	     add_command(cFORINCREMENT);
	     add_command_with_sym_and_diag(cPOPDBLSYM,dotify($3,FALSE),NULL);
	     add_command_with_sym_and_diag(cPUSHDBLSYM,dotify($3,FALSE),NULL);
	     add_command(cFORCHECK);
	     add_command(cDECIDE);
             pushlabel();}
          statement_list {
             swap();popgoto();poplabel();}
          next next_symbol {add_command(cBREAK_HERE);add_command(cEND_LOOP_MARK);loop_nesting--;}
  ;

next: tEOPROG {if (missing_next) {sprintf(string,"for-loop starting at line %d has seen no 'next' at end of program",missing_next_line);error_without_position(sERROR,string);} YYABORT;}
  | tNEXT {missing_next--;}
  | tENDIF {report_conflicting_close("a closing next is expected before endif",'e');}
  | tWEND {report_conflicting_close("a closing next is expected before wend",'w');}
  | tUNTIL {report_conflicting_close("a closing next is expected before until",'l');}
  | tLOOP {report_conflicting_close("a closing next is expected before loop",'l');}
  ;

step_part: {create_pushdbl(1);} /* can be omitted */
  | tSTEP expression
  ;

next_symbol:  {pop(stSTRING);}/* can be omitted */
  | tSYMBOL {if (strcmp(pop(stSTRING)->pointer,dotify($1,FALSE))) 
             {lyyerror(sERROR,"'for' and 'next' do not match"); YYABORT;}
           }
  ;

switch_number_or_string: tSWITCH {push_switch_id();add_command(cBEGIN_SWITCH_MARK);} 
                number_or_string sep_list case_list default tSEND {add_command(cBREAK_HERE);add_command(cPOP);add_command(cEND_SWITCH_MARK);pop_switch_id();}
  ;

sep_list: tSEP 
  | sep_list tSEP 
  ;

number_or_string: expression
  | string_expression
  ;


case_list: /* empty */
  | case_list tCASE number_or_string
      {add_command(cSWITCH_COMPARE);add_command(cDECIDE);add_command(cNEXT_CASE);} statement_list {add_command(cNEXT_CASE_HERE);}
  ;


default: /* empty */
  | tDEFAULT tSEP {add_command(cNEXT_CASE_HERE);} statement_list
  ;


do_loop: tDO {loop_nesting++;add_command(cBEGIN_LOOP_MARK);add_command_with_switch_state(cCONTINUE_HERE);missing_loop++;missing_loop_line=yylineno;pushgoto();}
	      statement_list
            loop
  ;


loop: tEOPROG {if (missing_loop) {sprintf(string,"do-loop starting at at line %d has seen no 'loop' at end of program",missing_loop_line);error_without_position(sERROR,string);} YYABORT;}
  | tLOOP {missing_loop--;popgoto();add_command(cBREAK_HERE);add_command(cEND_LOOP_MARK);loop_nesting--;}
  | tENDIF {report_conflicting_close("a closing loop is expected before endif",'e');}
  | tWEND {report_conflicting_close("a closing loop is expected before wend",'w');}
  | tUNTIL {report_conflicting_close("a closing loop is expected before until",'l');}
  | tNEXT {report_conflicting_close("a closing loop is expected before next",'n');}
  ;


while_loop: tWHILE {loop_nesting++;add_command(cBEGIN_LOOP_MARK);add_command_with_switch_state(cCONTINUE_HERE);missing_wend++;missing_wend_line=yylineno;pushgoto();} expression
	      {add_command(cDECIDE);
	      pushlabel();}
	      statement_list
            wend
  ;	    

wend: tEOPROG {if (missing_wend) {sprintf(string,"while-loop starting at line %d has seen no 'wend' at end of program",missing_wend_line);error_without_position(sERROR,string);} YYABORT;}
  | tWEND {missing_wend--;swap();popgoto();poplabel();add_command(cBREAK_HERE);add_command(cEND_LOOP_MARK);loop_nesting--;}
  ;


repeat_loop: tREPEAT {loop_nesting++;add_command(cBEGIN_LOOP_MARK);add_command_with_switch_state(cCONTINUE_HERE);missing_until++;missing_until_line=yylineno;pushgoto();} 
	       statement_list
	     until
  ;

until: tEOPROG {if (missing_until) {sprintf(string,"repeat-loop starting at line %d has seen no 'until' at end of program",missing_until_line);error_without_position(sERROR,string);} YYABORT;}
  | tUNTIL expression {missing_until--;add_command(cDECIDE);popgoto();add_command(cBREAK_HERE);add_command(cEND_LOOP_MARK);loop_nesting--;}
  | tENDIF {report_conflicting_close("a closing until is expected before endif",'e');}
  | tWEND {report_conflicting_close("a closing until is expected before wend",'w');}
  | tLOOP {report_conflicting_close("a closing until is expected before loop",'l');}
  | tNEXT {report_conflicting_close("a closing until is expected before next",'n');}
  ;

if_clause: tIF expression {add_command(cDECIDE);storelabel();pushlabel();}
           tTHEN {missing_endif++;missing_endif_line=yylineno;} statement_list {swap();matchgoto();swap();poplabel();}
	   elsif_part
           else_part {poplabel();}
           endif
  ;

endif: tEOPROG {if (missing_endif) {sprintf(string,"if-clause starting at line %d has seen no 'endif' (or 'fi') at end of program",missing_endif_line);error_without_position(sERROR,string);} YYABORT;}
  | tENDIF {missing_endif--;}
  | tWEND {report_conflicting_close("a closing endif is expected before wend",'w');}
  | tUNTIL {report_conflicting_close("a closing endif is expected before until",'l');}
  | tLOOP {report_conflicting_close("a closing endif is expected before loop",'l');}
  | tNEXT {report_conflicting_close("a closing endif is expected before next",'n');}
  ;

short_if: tIF expression {in_short_if++;add_command(cDECIDE);pushlabel();}
            statement_list
	    end_of_if
  ;

end_of_if: tENDIF {error(sERROR,"short if-statement (i.e. without 'then') does not allow 'endif'");}
  | tIMPLICITENDIF {poplabel();}
  ;

else_part: /* can be omitted */
  | tELSE statement_list
  ;

elsif_part: /* can be omitted */
  | tELSIF expression maybe_then
    	{add_command(cDECIDE);pushlabel();} 
    statement_list 
	{swap();matchgoto();swap();poplabel();} 
    elsif_part
  ;

maybe_then: /* can be omitted */
  | tTHEN
  ;

inputlist: input
  | input ',' {add_command(cCHKPROMPT);} inputlist
  ;

input: tSYMBOL {create_myread('d',tileol);add_command_with_sym_and_diag(cPOPDBLSYM,dotify($1,FALSE),NULL);}
  | tSYMBOL '(' call_list ')' 
    	{create_myread('d',tileol);create_doarray(dotify($1,FALSE),ASSIGNARRAY);}
  | tSTRSYM {create_myread('s',tileol);add_command_with_sym_and_diag(cPOPSTRSYM,dotify($1,FALSE),NULL);}
  | tSTRSYM '(' call_list ')' 
    	{create_myread('s',tileol);create_doarray(dotify($1,FALSE),ASSIGNSTRINGARRAY);}
  ;

readlist: readitem
  | readlist ',' readitem
  ;

readitem: tSYMBOL {create_readdata('d');add_command_with_sym_and_diag(cPOPDBLSYM,dotify($1,FALSE),NULL);}
  | tSYMBOL '(' call_list ')' 
    {create_readdata('d');create_doarray(dotify($1,FALSE),ASSIGNARRAY);}
  | tSTRSYM {create_readdata('s');add_command_with_sym_and_diag(cPOPSTRSYM,dotify($1,FALSE),NULL);}
  | tSTRSYM '(' call_list ')' 
    {create_readdata('s');create_doarray(dotify($1,FALSE),ASSIGNSTRINGARRAY);}
  ;

datalist: tSTRING {create_strdata($1);}
  | const {create_dbldata($1);}
  | datalist ','  tSTRING {create_strdata($3);}
  | datalist ',' const {create_dbldata($3);}
  ;

printlist:  /* possible empty */
  | expression using
  | printlist ',' expression using
  | string_expression {create_print('s');} 
  | printlist ',' string_expression {create_print('s');}
  ;

using: {create_print('d');} /* possible empty */
  | tUSING string_expression {create_print('u');}
  | tUSING '(' string_expression ',' string_expression ')' {create_print('U');}
  ;

inputbody: '#' tSYMBOL {add_command_with_sym_and_diag(cPUSHDBLSYM,dotify($2,FALSE),NULL);create_pps(cPUSHSTREAM,1);} inputlist {create_pps(cPOPSTREAM,0);}
  | '#' tDIGITS {create_pushdbl(atoi($2));create_pps(cPUSHSTREAM,1);} inputlist {create_pps(cPOPSTREAM,0);}
  | '#' '(' expression ')' {create_pps(cPUSHSTREAM,1);} inputlist {create_pps(cPOPSTREAM,0);}
  | tAT '(' expression ',' expression ')' {add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);} prompt inputlist {create_pps(cPOPSTREAM,0);}
  | tREVERSE tAT '(' expression ',' expression ')' {add_command(cMOVE);create_colour(1);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);} prompt inputlist {create_colour(0);create_pps(cPOPSTREAM,0);}
  | tCOLOUR '(' string_expression ')' tAT '(' expression ',' expression ')' {add_command(cMOVE);create_colour(2);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);} prompt inputlist {create_colour(0);create_pps(cPOPSTREAM,0);}
  | tCOLOUR '(' string_expression  ',' string_expression ')' tAT '(' expression ',' expression ')' {add_command(cMOVE);create_colour(3);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);} prompt inputlist {create_colour(0);create_pps(cPOPSTREAM,0);}
  | tCOLOUR '(' string_expression ')' {create_colour(2);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);} prompt inputlist {create_colour(0);create_pps(cPOPSTREAM,0);}
  | tCOLOUR '(' string_expression  ',' string_expression ')' {create_colour(3);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);} prompt inputlist {create_colour(0);create_pps(cPOPSTREAM,0);}
  | tAT '(' expression ',' expression ')' tREVERSE {create_colour(1);add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);} prompt inputlist {create_colour(0);create_pps(cPOPSTREAM,0);}
  | tAT '(' expression ',' expression ')' tCOLOUR '(' string_expression ')' {create_colour(2);add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);} prompt inputlist {create_colour(0);create_pps(cPOPSTREAM,0);}
  | tAT '(' expression ',' expression ')' tCOLOUR '(' string_expression  ',' string_expression ')' {create_colour(3);add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);} prompt inputlist {create_colour(0);create_pps(cPOPSTREAM,0);}
  | {create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);} prompt inputlist {create_colour(0);create_pps(cPOPSTREAM,0);}
  ;

prompt: /* empty */ {create_pushstr("?");create_print('s');} 
  | tSTRING {create_pushstr($1);create_print('s');}
  ;

printintro: /* may be empty */ {create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
  | '#' tSYMBOL {add_command_with_sym_and_diag(cPUSHDBLSYM,dotify($2,FALSE),NULL);create_pps(cPUSHSTREAM,0);}
  | '#' tDIGITS {create_pushdbl(atoi($2));create_pps(cPUSHSTREAM,0);}
  | '#' '(' expression ')' {create_pps(cPUSHSTREAM,0);}
  | tREVERSE {create_colour(1);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
  | tCOLOUR '(' string_expression ')' {create_colour(2);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
  | tCOLOUR '(' string_expression ',' string_expression ')' {create_colour(3);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
  | tAT '(' expression ',' expression ')' {add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
  | tREVERSE tAT '(' expression ',' expression ')' {add_command(cMOVE);create_colour(1);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
  | tCOLOUR '(' string_expression ')' tAT '(' expression ',' expression ')' {add_command(cMOVE);create_colour(2);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
  | tCOLOUR '(' string_expression ',' string_expression ')' tAT '(' expression ',' expression ')' {add_command(cMOVE);create_colour(3);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
  | tAT '(' expression ',' expression ')' tREVERSE {create_colour(1);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);add_command(cMOVE);}
  | tAT '(' expression ',' expression ')' tCOLOUR '(' string_expression ')' {create_colour(2);add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
  | tAT '(' expression ',' expression ')' tCOLOUR '(' string_expression ',' string_expression ')' {create_colour(3);add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
  ;  

hashed_number: '#' expression
  | expression;

goto_list: symbol_or_lineno {create_goto((function_type!=ftNONE)?dotify($1,TRUE):$1);add_command(cFINDNOP);}
  | goto_list ',' symbol_or_lineno {create_goto((function_type!=ftNONE)?dotify($3,TRUE):$3);add_command(cFINDNOP);}
  ;

gosub_list: symbol_or_lineno {create_gosub((function_type!=ftNONE)?dotify($1,TRUE):$1);add_command(cFINDNOP);}
  | gosub_list ',' symbol_or_lineno {create_gosub((function_type!=ftNONE)?dotify($3,TRUE):$3);add_command(cFINDNOP);}
  ;

%code {
void
yyerror(char *message) {
  error(sERROR,message);
}

void
lyyerror(int severity, char *message) {
  error(severity,message);
}
};
