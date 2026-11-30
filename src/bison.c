/* A Bison parser, made by GNU Bison 3.8.2.  */

/* Bison implementation for Yacc-like parsers in C

   Copyright (C) 1984, 1989-1990, 2000-2015, 2018-2021 Free Software Foundation,
   Inc.

   This program is free software: you can redistribute it and/or modify
   it under the terms of the GNU General Public License as published by
   the Free Software Foundation, either version 3 of the License, or
   (at your option) any later version.

   This program is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
   GNU General Public License for more details.

   You should have received a copy of the GNU General Public License
   along with this program.  If not, see <https://www.gnu.org/licenses/>.  */

/* As a special exception, you may create a larger work that contains
   part or all of the Bison parser skeleton and distribute that work
   under terms of your choice, so long as that work isn't itself a
   parser generator using the skeleton or a modified version thereof
   as a parser skeleton.  Alternatively, if you modify or redistribute
   the parser skeleton itself, you may (at your option) remove this
   special exception, which will cause the skeleton and the resulting
   Bison output files to be licensed under the GNU General Public
   License without this special exception.

   This special exception was added by the Free Software Foundation in
   version 2.2 of Bison.  */

/* C LALR(1) parser skeleton written by Richard Stallman, by
   simplifying the original so-called "semantic" parser.  */

/* DO NOT RELY ON FEATURES THAT ARE NOT DOCUMENTED in the manual,
   especially those whose name start with YY_ or yy_.  They are
   private implementation details that can be changed or removed.  */

/* All symbols defined below should begin with yy or YY, to avoid
   infringing on user name space.  This should be done even for local
   variables, as they might otherwise be expanded by user macros.
   There are some unavoidable exceptions within include files to
   define necessary library symbols; they are noted "INFRINGES ON
   USER NAME SPACE" below.  */

/* Identify Bison output, and Bison version.  */
#define YYBISON 30802

/* Bison version string.  */
#define YYBISON_VERSION "3.8.2"

/* Skeleton name.  */
#define YYSKELETON_NAME "yacc.c"

/* Pure parsers.  */
#define YYPURE 0

/* Push parsers.  */
#define YYPUSH 0

/* Pull parsers.  */
#define YYPULL 1




/* First part of user prologue.  */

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


# ifndef YY_CAST
#  ifdef __cplusplus
#   define YY_CAST(Type, Val) static_cast<Type> (Val)
#   define YY_REINTERPRET_CAST(Type, Val) reinterpret_cast<Type> (Val)
#  else
#   define YY_CAST(Type, Val) ((Type) (Val))
#   define YY_REINTERPRET_CAST(Type, Val) ((Type) (Val))
#  endif
# endif
# ifndef YY_NULLPTR
#  if defined __cplusplus
#   if 201103L <= __cplusplus
#    define YY_NULLPTR nullptr
#   else
#    define YY_NULLPTR 0
#   endif
#  else
#   define YY_NULLPTR ((void*)0)
#  endif
# endif

#include "bison.h"
/* Symbol kind.  */
enum yysymbol_kind_t
{
  YYSYMBOL_YYEMPTY = -2,
  YYSYMBOL_YYEOF = 0,                      /* "end of file"  */
  YYSYMBOL_YYerror = 1,                    /* error  */
  YYSYMBOL_YYUNDEF = 2,                    /* "invalid token"  */
  YYSYMBOL_tFNUM = 3,                      /* tFNUM  */
  YYSYMBOL_tSYMBOL = 4,                    /* tSYMBOL  */
  YYSYMBOL_tSTRSYM = 5,                    /* tSTRSYM  */
  YYSYMBOL_tDOCU = 6,                      /* tDOCU  */
  YYSYMBOL_tDIGITS = 7,                    /* tDIGITS  */
  YYSYMBOL_tHEXDIGITS = 8,                 /* tHEXDIGITS  */
  YYSYMBOL_tBINDIGITS = 9,                 /* tBINDIGITS  */
  YYSYMBOL_tSTRING = 10,                   /* tSTRING  */
  YYSYMBOL_tFOR = 11,                      /* tFOR  */
  YYSYMBOL_tTO = 12,                       /* tTO  */
  YYSYMBOL_tSTEP = 13,                     /* tSTEP  */
  YYSYMBOL_tNEXT = 14,                     /* tNEXT  */
  YYSYMBOL_tWHILE = 15,                    /* tWHILE  */
  YYSYMBOL_tWEND = 16,                     /* tWEND  */
  YYSYMBOL_tREPEAT = 17,                   /* tREPEAT  */
  YYSYMBOL_tUNTIL = 18,                    /* tUNTIL  */
  YYSYMBOL_tIMPORT = 19,                   /* tIMPORT  */
  YYSYMBOL_tGOTO = 20,                     /* tGOTO  */
  YYSYMBOL_tGOSUB = 21,                    /* tGOSUB  */
  YYSYMBOL_tLABEL = 22,                    /* tLABEL  */
  YYSYMBOL_tON = 23,                       /* tON  */
  YYSYMBOL_tSUB = 24,                      /* tSUB  */
  YYSYMBOL_tENDSUB = 25,                   /* tENDSUB  */
  YYSYMBOL_tLOCAL = 26,                    /* tLOCAL  */
  YYSYMBOL_tSTATIC = 27,                   /* tSTATIC  */
  YYSYMBOL_tEXPORT = 28,                   /* tEXPORT  */
  YYSYMBOL_tERROR = 29,                    /* tERROR  */
  YYSYMBOL_tEXECUTE = 30,                  /* tEXECUTE  */
  YYSYMBOL_tEXECUTE2 = 31,                 /* tEXECUTE2  */
  YYSYMBOL_tCOMPILE = 32,                  /* tCOMPILE  */
  YYSYMBOL_tRUNTIME_CREATED_SUB = 33,      /* tRUNTIME_CREATED_SUB  */
  YYSYMBOL_tINTERRUPT = 34,                /* tINTERRUPT  */
  YYSYMBOL_tBREAK = 35,                    /* tBREAK  */
  YYSYMBOL_tCONTINUE = 36,                 /* tCONTINUE  */
  YYSYMBOL_tSWITCH = 37,                   /* tSWITCH  */
  YYSYMBOL_tSEND = 38,                     /* tSEND  */
  YYSYMBOL_tCASE = 39,                     /* tCASE  */
  YYSYMBOL_tDEFAULT = 40,                  /* tDEFAULT  */
  YYSYMBOL_tLOOP = 41,                     /* tLOOP  */
  YYSYMBOL_tDO = 42,                       /* tDO  */
  YYSYMBOL_tSEP = 43,                      /* tSEP  */
  YYSYMBOL_tEOPROG = 44,                   /* tEOPROG  */
  YYSYMBOL_tIF = 45,                       /* tIF  */
  YYSYMBOL_tTHEN = 46,                     /* tTHEN  */
  YYSYMBOL_tELSE = 47,                     /* tELSE  */
  YYSYMBOL_tELSIF = 48,                    /* tELSIF  */
  YYSYMBOL_tENDIF = 49,                    /* tENDIF  */
  YYSYMBOL_tIMPLICITENDIF = 50,            /* tIMPLICITENDIF  */
  YYSYMBOL_tUSING = 51,                    /* tUSING  */
  YYSYMBOL_tPRINT = 52,                    /* tPRINT  */
  YYSYMBOL_tINPUT = 53,                    /* tINPUT  */
  YYSYMBOL_tRETURN = 54,                   /* tRETURN  */
  YYSYMBOL_tDIM = 55,                      /* tDIM  */
  YYSYMBOL_tEND = 56,                      /* tEND  */
  YYSYMBOL_tEXIT = 57,                     /* tEXIT  */
  YYSYMBOL_tAT = 58,                       /* tAT  */
  YYSYMBOL_tSCREEN = 59,                   /* tSCREEN  */
  YYSYMBOL_tREVERSE = 60,                  /* tREVERSE  */
  YYSYMBOL_tCOLOUR = 61,                   /* tCOLOUR  */
  YYSYMBOL_tBACKCOLOUR = 62,               /* tBACKCOLOUR  */
  YYSYMBOL_tAND = 63,                      /* tAND  */
  YYSYMBOL_tOR = 64,                       /* tOR  */
  YYSYMBOL_tNOT = 65,                      /* tNOT  */
  YYSYMBOL_tBITNOT = 66,                   /* tBITNOT  */
  YYSYMBOL_tEOR = 67,                      /* tEOR  */
  YYSYMBOL_tSHL = 68,                      /* tSHL  */
  YYSYMBOL_tSHR = 69,                      /* tSHR  */
  YYSYMBOL_tNEQ = 70,                      /* tNEQ  */
  YYSYMBOL_tLEQ = 71,                      /* tLEQ  */
  YYSYMBOL_tGEQ = 72,                      /* tGEQ  */
  YYSYMBOL_tLTN = 73,                      /* tLTN  */
  YYSYMBOL_tGTN = 74,                      /* tGTN  */
  YYSYMBOL_tEQU = 75,                      /* tEQU  */
  YYSYMBOL_tEQU2 = 76,                     /* tEQU2  */
  YYSYMBOL_tPOW = 77,                      /* tPOW  */
  YYSYMBOL_tREAD = 78,                     /* tREAD  */
  YYSYMBOL_tDATA = 79,                     /* tDATA  */
  YYSYMBOL_tRESTORE = 80,                  /* tRESTORE  */
  YYSYMBOL_tOPEN = 81,                     /* tOPEN  */
  YYSYMBOL_tCLOSE = 82,                    /* tCLOSE  */
  YYSYMBOL_tSEEK = 83,                     /* tSEEK  */
  YYSYMBOL_tTELL = 84,                     /* tTELL  */
  YYSYMBOL_tAS = 85,                       /* tAS  */
  YYSYMBOL_tREADING = 86,                  /* tREADING  */
  YYSYMBOL_tWRITING = 87,                  /* tWRITING  */
  YYSYMBOL_tORIGIN = 88,                   /* tORIGIN  */
  YYSYMBOL_tWINDOW = 89,                   /* tWINDOW  */
  YYSYMBOL_tDOT = 90,                      /* tDOT  */
  YYSYMBOL_tLINE = 91,                     /* tLINE  */
  YYSYMBOL_tCIRCLE = 92,                   /* tCIRCLE  */
  YYSYMBOL_tTRIANGLE = 93,                 /* tTRIANGLE  */
  YYSYMBOL_tTEXT = 94,                     /* tTEXT  */
  YYSYMBOL_tCLEAR = 95,                    /* tCLEAR  */
  YYSYMBOL_tFILL = 96,                     /* tFILL  */
  YYSYMBOL_tPRINTER = 97,                  /* tPRINTER  */
  YYSYMBOL_tWAIT = 98,                     /* tWAIT  */
  YYSYMBOL_tBELL = 99,                     /* tBELL  */
  YYSYMBOL_tLET = 100,                     /* tLET  */
  YYSYMBOL_tARDIM = 101,                   /* tARDIM  */
  YYSYMBOL_tARSIZE = 102,                  /* tARSIZE  */
  YYSYMBOL_tBIND = 103,                    /* tBIND  */
  YYSYMBOL_tRECT = 104,                    /* tRECT  */
  YYSYMBOL_tGETBIT = 105,                  /* tGETBIT  */
  YYSYMBOL_tPUTBIT = 106,                  /* tPUTBIT  */
  YYSYMBOL_tGETCHAR = 107,                 /* tGETCHAR  */
  YYSYMBOL_tPUTCHAR = 108,                 /* tPUTCHAR  */
  YYSYMBOL_tNEW = 109,                     /* tNEW  */
  YYSYMBOL_tCURVE = 110,                   /* tCURVE  */
  YYSYMBOL_tSET = 111,                     /* tSET  */
  YYSYMBOL_tGET = 112,                     /* tGET  */
  YYSYMBOL_tCOUNT = 113,                   /* tCOUNT  */
  YYSYMBOL_tVIEW = 114,                    /* tVIEW  */
  YYSYMBOL_tDRAW = 115,                    /* tDRAW  */
  YYSYMBOL_tFLUSH = 116,                   /* tFLUSH  */
  YYSYMBOL_tELLIPSE = 117,                 /* tELLIPSE  */
  YYSYMBOL_tARC = 118,                     /* tARC  */
  YYSYMBOL_tPOLYGON = 119,                 /* tPOLYGON  */
  YYSYMBOL_tROUNDRECT = 120,               /* tROUNDRECT  */
  YYSYMBOL_tSCREENSHOT = 121,              /* tSCREENSHOT  */
  YYSYMBOL_tBFILESIZE = 122,               /* tBFILESIZE  */
  YYSYMBOL_tBUTTON = 123,                  /* tBUTTON  */
  YYSYMBOL_tCHECKBOX = 124,                /* tCHECKBOX  */
  YYSYMBOL_tRADIOBUTTON = 125,             /* tRADIOBUTTON  */
  YYSYMBOL_tTEXTCONTROL = 126,             /* tTEXTCONTROL  */
  YYSYMBOL_tTEXTEDIT = 127,                /* tTEXTEDIT  */
  YYSYMBOL_tTEXTURL = 128,                 /* tTEXTURL  */
  YYSYMBOL_tSLIDER = 129,                  /* tSLIDER  */
  YYSYMBOL_tSTATUSBAR = 130,               /* tSTATUSBAR  */
  YYSYMBOL_tSPINCONTROL = 131,             /* tSPINCONTROL  */
  YYSYMBOL_tSCROLLBAR = 132,               /* tSCROLLBAR  */
  YYSYMBOL_tLAYOUT = 133,                  /* tLAYOUT  */
  YYSYMBOL_tTOOLTIP = 134,                 /* tTOOLTIP  */
  YYSYMBOL_tOPTION = 135,                  /* tOPTION  */
  YYSYMBOL_tTABVIEW = 136,                 /* tTABVIEW  */
  YYSYMBOL_tBOXVIEW = 137,                 /* tBOXVIEW  */
  YYSYMBOL_tSPLITVIEW = 138,               /* tSPLITVIEW  */
  YYSYMBOL_tSTACKVIEW = 139,               /* tSTACKVIEW  */
  YYSYMBOL_tCANVAS = 140,                  /* tCANVAS  */
  YYSYMBOL_tREGION = 141,                  /* tREGION  */
  YYSYMBOL_tADD = 142,                     /* tADD  */
  YYSYMBOL_tREMOVE = 143,                  /* tREMOVE  */
  YYSYMBOL_tLISTBOX = 144,                 /* tLISTBOX  */
  YYSYMBOL_tDROPBOX = 145,                 /* tDROPBOX  */
  YYSYMBOL_tDROPZONE = 146,                /* tDROPZONE  */
  YYSYMBOL_tSCALE = 147,                   /* tSCALE  */
  YYSYMBOL_tTREEBOX = 148,                 /* tTREEBOX  */
  YYSYMBOL_tCOLUMNBOX = 149,               /* tCOLUMNBOX  */
  YYSYMBOL_tCALENDAR = 150,                /* tCALENDAR  */
  YYSYMBOL_tCOLORCONTROL = 151,            /* tCOLORCONTROL  */
  YYSYMBOL_tCOLUMN = 152,                  /* tCOLUMN  */
  YYSYMBOL_tSORT = 153,                    /* tSORT  */
  YYSYMBOL_tEXPAND = 154,                  /* tEXPAND  */
  YYSYMBOL_tCOLLAPSE = 155,                /* tCOLLAPSE  */
  YYSYMBOL_tSELECT = 156,                  /* tSELECT  */
  YYSYMBOL_tGETS = 157,                    /* tGETS  */
  YYSYMBOL_tMENU = 158,                    /* tMENU  */
  YYSYMBOL_tSUBMENU = 159,                 /* tSUBMENU  */
  YYSYMBOL_tSUBSUBMENU = 160,              /* tSUBSUBMENU  */
  YYSYMBOL_tCLIPBOARD = 161,               /* tCLIPBOARD  */
  YYSYMBOL_tCOPY = 162,                    /* tCOPY  */
  YYSYMBOL_tPASTE = 163,                   /* tPASTE  */
  YYSYMBOL_tTRANSLATE = 164,               /* tTRANSLATE  */
  YYSYMBOL_tMESSAGE = 165,                 /* tMESSAGE  */
  YYSYMBOL_tATTRIBUTE = 166,               /* tATTRIBUTE  */
  YYSYMBOL_tBITMAP = 167,                  /* tBITMAP  */
  YYSYMBOL_tALERT = 168,                   /* tALERT  */
  YYSYMBOL_tFILEPANEL = 169,               /* tFILEPANEL  */
  YYSYMBOL_tPOPUPMENU = 170,               /* tPOPUPMENU  */
  YYSYMBOL_tSOUND = 171,                   /* tSOUND  */
  YYSYMBOL_tMEDIASOUND = 172,              /* tMEDIASOUND  */
  YYSYMBOL_tLOUDNESS = 173,                /* tLOUDNESS  */
  YYSYMBOL_tPLAY = 174,                    /* tPLAY  */
  YYSYMBOL_tSTOP = 175,                    /* tSTOP  */
  YYSYMBOL_tPCWORKSPACES = 176,            /* tPCWORKSPACES  */
  YYSYMBOL_tSIN = 177,                     /* tSIN  */
  YYSYMBOL_tASIN = 178,                    /* tASIN  */
  YYSYMBOL_tCOS = 179,                     /* tCOS  */
  YYSYMBOL_tACOS = 180,                    /* tACOS  */
  YYSYMBOL_tTAN = 181,                     /* tTAN  */
  YYSYMBOL_tATAN = 182,                    /* tATAN  */
  YYSYMBOL_tEXP = 183,                     /* tEXP  */
  YYSYMBOL_tLOG = 184,                     /* tLOG  */
  YYSYMBOL_tSQRT = 185,                    /* tSQRT  */
  YYSYMBOL_tSQR = 186,                     /* tSQR  */
  YYSYMBOL_tMYEOF = 187,                   /* tMYEOF  */
  YYSYMBOL_tABS = 188,                     /* tABS  */
  YYSYMBOL_tSIG = 189,                     /* tSIG  */
  YYSYMBOL_tINT = 190,                     /* tINT  */
  YYSYMBOL_tCEIL = 191,                    /* tCEIL  */
  YYSYMBOL_tFLOOR = 192,                   /* tFLOOR  */
  YYSYMBOL_tFRAC = 193,                    /* tFRAC  */
  YYSYMBOL_tROUND = 194,                   /* tROUND  */
  YYSYMBOL_tMOD = 195,                     /* tMOD  */
  YYSYMBOL_tRAN = 196,                     /* tRAN  */
  YYSYMBOL_tVAL = 197,                     /* tVAL  */
  YYSYMBOL_tLEFT = 198,                    /* tLEFT  */
  YYSYMBOL_tRIGHT = 199,                   /* tRIGHT  */
  YYSYMBOL_tMID = 200,                     /* tMID  */
  YYSYMBOL_tLEN = 201,                     /* tLEN  */
  YYSYMBOL_tMIN = 202,                     /* tMIN  */
  YYSYMBOL_tMAX = 203,                     /* tMAX  */
  YYSYMBOL_tSTR = 204,                     /* tSTR  */
  YYSYMBOL_tINKEY = 205,                   /* tINKEY  */
  YYSYMBOL_tCHR = 206,                     /* tCHR  */
  YYSYMBOL_tASC = 207,                     /* tASC  */
  YYSYMBOL_tHEX = 208,                     /* tHEX  */
  YYSYMBOL_tDEC = 209,                     /* tDEC  */
  YYSYMBOL_tBIN = 210,                     /* tBIN  */
  YYSYMBOL_tUPPER = 211,                   /* tUPPER  */
  YYSYMBOL_tLOWER = 212,                   /* tLOWER  */
  YYSYMBOL_tMOUSEX = 213,                  /* tMOUSEX  */
  YYSYMBOL_tMOUSEY = 214,                  /* tMOUSEY  */
  YYSYMBOL_tMOUSEB = 215,                  /* tMOUSEB  */
  YYSYMBOL_tMOUSEMOD = 216,                /* tMOUSEMOD  */
  YYSYMBOL_tMOUSE = 217,                   /* tMOUSE  */
  YYSYMBOL_tKEYBOARD = 218,                /* tKEYBOARD  */
  YYSYMBOL_tTRIM = 219,                    /* tTRIM  */
  YYSYMBOL_tLTRIM = 220,                   /* tLTRIM  */
  YYSYMBOL_tRTRIM = 221,                   /* tRTRIM  */
  YYSYMBOL_tSTRING2 = 222,                 /* tSTRING2  */
  YYSYMBOL_tREPLACE = 223,                 /* tREPLACE  */
  YYSYMBOL_tINSTR = 224,                   /* tINSTR  */
  YYSYMBOL_tRINSTR = 225,                  /* tRINSTR  */
  YYSYMBOL_tCHOMP = 226,                   /* tCHOMP  */
  YYSYMBOL_tSYSTEM = 227,                  /* tSYSTEM  */
  YYSYMBOL_tSYSTEM2 = 228,                 /* tSYSTEM2  */
  YYSYMBOL_tPEEK = 229,                    /* tPEEK  */
  YYSYMBOL_tPEEK2 = 230,                   /* tPEEK2  */
  YYSYMBOL_tPOKE = 231,                    /* tPOKE  */
  YYSYMBOL_tFRNFN_CALL = 232,              /* tFRNFN_CALL  */
  YYSYMBOL_tFRNFN_CALL2 = 233,             /* tFRNFN_CALL2  */
  YYSYMBOL_tFRNFN_SIZE = 234,              /* tFRNFN_SIZE  */
  YYSYMBOL_tFRNBF_ALLOC = 235,             /* tFRNBF_ALLOC  */
  YYSYMBOL_tFRNBF_FREE = 236,              /* tFRNBF_FREE  */
  YYSYMBOL_tFRNBF_SIZE = 237,              /* tFRNBF_SIZE  */
  YYSYMBOL_tFRNBF_DUMP = 238,              /* tFRNBF_DUMP  */
  YYSYMBOL_tFRNBF_SET = 239,               /* tFRNBF_SET  */
  YYSYMBOL_tFRNBF_GET = 240,               /* tFRNBF_GET  */
  YYSYMBOL_tFRNBF_GET2 = 241,              /* tFRNBF_GET2  */
  YYSYMBOL_tFRNBF_GET_BUFFER = 242,        /* tFRNBF_GET_BUFFER  */
  YYSYMBOL_tFRNBF_SET_BUFFER = 243,        /* tFRNBF_SET_BUFFER  */
  YYSYMBOL_tDATE = 244,                    /* tDATE  */
  YYSYMBOL_tTIME = 245,                    /* tTIME  */
  YYSYMBOL_tTOKEN = 246,                   /* tTOKEN  */
  YYSYMBOL_tTOKENALT = 247,                /* tTOKENALT  */
  YYSYMBOL_tSPLIT = 248,                   /* tSPLIT  */
  YYSYMBOL_tSPLITALT = 249,                /* tSPLITALT  */
  YYSYMBOL_tGLOB = 250,                    /* tGLOB  */
  YYSYMBOL_tSTART_PROGRAM = 251,           /* tSTART_PROGRAM  */
  YYSYMBOL_tSTART_EXPRESSION = 252,        /* tSTART_EXPRESSION  */
  YYSYMBOL_tSTART_STRING_EXPRESSION = 253, /* tSTART_STRING_EXPRESSION  */
  YYSYMBOL_tSTART_ASSIGNMENT = 254,        /* tSTART_ASSIGNMENT  */
  YYSYMBOL_tSTART_FUNCTION_DEFINITION = 255, /* tSTART_FUNCTION_DEFINITION  */
  YYSYMBOL_tEVAL = 256,                    /* tEVAL  */
  YYSYMBOL_tEVAL2 = 257,                   /* tEVAL2  */
  YYSYMBOL_tARGUMENT = 258,                /* tARGUMENT  */
  YYSYMBOL_259_ = 259,                     /* '-'  */
  YYSYMBOL_260_ = 260,                     /* '+'  */
  YYSYMBOL_261_ = 261,                     /* '*'  */
  YYSYMBOL_262_ = 262,                     /* '/'  */
  YYSYMBOL_UMINUS = 263,                   /* UMINUS  */
  YYSYMBOL_264_ = 264,                     /* ';'  */
  YYSYMBOL_265_ = 265,                     /* ','  */
  YYSYMBOL_266_ = 266,                     /* '('  */
  YYSYMBOL_267_ = 267,                     /* ')'  */
  YYSYMBOL_268_ = 268,                     /* '#'  */
  YYSYMBOL_YYACCEPT = 269,                 /* $accept  */
  YYSYMBOL_program_or_expression = 270,    /* program_or_expression  */
  YYSYMBOL_program = 271,                  /* program  */
  YYSYMBOL_statement_list = 272,           /* statement_list  */
  YYSYMBOL_273_1 = 273,                    /* $@1  */
  YYSYMBOL_274_2 = 274,                    /* $@2  */
  YYSYMBOL_assignment = 275,               /* assignment  */
  YYSYMBOL_statement = 276,                /* statement  */
  YYSYMBOL_277_3 = 277,                    /* $@3  */
  YYSYMBOL_278_4 = 278,                    /* $@4  */
  YYSYMBOL_279_5 = 279,                    /* $@5  */
  YYSYMBOL_280_6 = 280,                    /* $@6  */
  YYSYMBOL_281_7 = 281,                    /* $@7  */
  YYSYMBOL_282_8 = 282,                    /* $@8  */
  YYSYMBOL_clear_fill_clause = 283,        /* clear_fill_clause  */
  YYSYMBOL_string_assignment = 284,        /* string_assignment  */
  YYSYMBOL_to = 285,                       /* to  */
  YYSYMBOL_open_clause = 286,              /* open_clause  */
  YYSYMBOL_seek_clause = 287,              /* seek_clause  */
  YYSYMBOL_string_scalar_or_array = 288,   /* string_scalar_or_array  */
  YYSYMBOL_string_expression = 289,        /* string_expression  */
  YYSYMBOL_string_function = 290,          /* string_function  */
  YYSYMBOL_number_assignment = 291,        /* number_assignment  */
  YYSYMBOL_expression = 292,               /* expression  */
  YYSYMBOL_293_9 = 293,                    /* $@9  */
  YYSYMBOL_294_10 = 294,                   /* $@10  */
  YYSYMBOL_arrayref = 295,                 /* arrayref  */
  YYSYMBOL_string_arrayref = 296,          /* string_arrayref  */
  YYSYMBOL_coordinates = 297,              /* coordinates  */
  YYSYMBOL_function = 298,                 /* function  */
  YYSYMBOL_const = 299,                    /* const  */
  YYSYMBOL_number = 300,                   /* number  */
  YYSYMBOL_symbol_or_lineno = 301,         /* symbol_or_lineno  */
  YYSYMBOL_dimlist = 302,                  /* dimlist  */
  YYSYMBOL_function_or_array = 303,        /* function_or_array  */
  YYSYMBOL_stringfunction_or_array = 304,  /* stringfunction_or_array  */
  YYSYMBOL_call_list = 305,                /* call_list  */
  YYSYMBOL_306_11 = 306,                   /* $@11  */
  YYSYMBOL_calls = 307,                    /* calls  */
  YYSYMBOL_call_item = 308,                /* call_item  */
  YYSYMBOL_function_definition = 309,      /* function_definition  */
  YYSYMBOL_310_12 = 310,                   /* $@12  */
  YYSYMBOL_311_13 = 311,                   /* $@13  */
  YYSYMBOL_312_14 = 312,                   /* $@14  */
  YYSYMBOL_endsub = 313,                   /* endsub  */
  YYSYMBOL_function_name = 314,            /* function_name  */
  YYSYMBOL_export = 315,                   /* export  */
  YYSYMBOL_local_list = 316,               /* local_list  */
  YYSYMBOL_local_item = 317,               /* local_item  */
  YYSYMBOL_static_list = 318,              /* static_list  */
  YYSYMBOL_static_item = 319,              /* static_item  */
  YYSYMBOL_paramlist = 320,                /* paramlist  */
  YYSYMBOL_paramitem = 321,                /* paramitem  */
  YYSYMBOL_for_loop = 322,                 /* for_loop  */
  YYSYMBOL_323_15 = 323,                   /* $@15  */
  YYSYMBOL_324_16 = 324,                   /* $@16  */
  YYSYMBOL_325_17 = 325,                   /* $@17  */
  YYSYMBOL_326_18 = 326,                   /* $@18  */
  YYSYMBOL_next = 327,                     /* next  */
  YYSYMBOL_step_part = 328,                /* step_part  */
  YYSYMBOL_next_symbol = 329,              /* next_symbol  */
  YYSYMBOL_switch_number_or_string = 330,  /* switch_number_or_string  */
  YYSYMBOL_331_19 = 331,                   /* $@19  */
  YYSYMBOL_sep_list = 332,                 /* sep_list  */
  YYSYMBOL_number_or_string = 333,         /* number_or_string  */
  YYSYMBOL_case_list = 334,                /* case_list  */
  YYSYMBOL_335_20 = 335,                   /* $@20  */
  YYSYMBOL_default = 336,                  /* default  */
  YYSYMBOL_337_21 = 337,                   /* $@21  */
  YYSYMBOL_do_loop = 338,                  /* do_loop  */
  YYSYMBOL_339_22 = 339,                   /* $@22  */
  YYSYMBOL_loop = 340,                     /* loop  */
  YYSYMBOL_while_loop = 341,               /* while_loop  */
  YYSYMBOL_342_23 = 342,                   /* $@23  */
  YYSYMBOL_343_24 = 343,                   /* $@24  */
  YYSYMBOL_wend = 344,                     /* wend  */
  YYSYMBOL_repeat_loop = 345,              /* repeat_loop  */
  YYSYMBOL_346_25 = 346,                   /* $@25  */
  YYSYMBOL_until = 347,                    /* until  */
  YYSYMBOL_if_clause = 348,                /* if_clause  */
  YYSYMBOL_349_26 = 349,                   /* $@26  */
  YYSYMBOL_350_27 = 350,                   /* $@27  */
  YYSYMBOL_351_28 = 351,                   /* $@28  */
  YYSYMBOL_352_29 = 352,                   /* $@29  */
  YYSYMBOL_endif = 353,                    /* endif  */
  YYSYMBOL_short_if = 354,                 /* short_if  */
  YYSYMBOL_355_30 = 355,                   /* $@30  */
  YYSYMBOL_end_of_if = 356,                /* end_of_if  */
  YYSYMBOL_else_part = 357,                /* else_part  */
  YYSYMBOL_elsif_part = 358,               /* elsif_part  */
  YYSYMBOL_359_31 = 359,                   /* $@31  */
  YYSYMBOL_360_32 = 360,                   /* $@32  */
  YYSYMBOL_maybe_then = 361,               /* maybe_then  */
  YYSYMBOL_inputlist = 362,                /* inputlist  */
  YYSYMBOL_363_33 = 363,                   /* $@33  */
  YYSYMBOL_input = 364,                    /* input  */
  YYSYMBOL_readlist = 365,                 /* readlist  */
  YYSYMBOL_readitem = 366,                 /* readitem  */
  YYSYMBOL_datalist = 367,                 /* datalist  */
  YYSYMBOL_printlist = 368,                /* printlist  */
  YYSYMBOL_using = 369,                    /* using  */
  YYSYMBOL_inputbody = 370,                /* inputbody  */
  YYSYMBOL_371_34 = 371,                   /* $@34  */
  YYSYMBOL_372_35 = 372,                   /* $@35  */
  YYSYMBOL_373_36 = 373,                   /* $@36  */
  YYSYMBOL_374_37 = 374,                   /* $@37  */
  YYSYMBOL_375_38 = 375,                   /* $@38  */
  YYSYMBOL_376_39 = 376,                   /* $@39  */
  YYSYMBOL_377_40 = 377,                   /* $@40  */
  YYSYMBOL_378_41 = 378,                   /* $@41  */
  YYSYMBOL_379_42 = 379,                   /* $@42  */
  YYSYMBOL_380_43 = 380,                   /* $@43  */
  YYSYMBOL_381_44 = 381,                   /* $@44  */
  YYSYMBOL_382_45 = 382,                   /* $@45  */
  YYSYMBOL_383_46 = 383,                   /* $@46  */
  YYSYMBOL_prompt = 384,                   /* prompt  */
  YYSYMBOL_printintro = 385,               /* printintro  */
  YYSYMBOL_hashed_number = 386,            /* hashed_number  */
  YYSYMBOL_goto_list = 387,                /* goto_list  */
  YYSYMBOL_gosub_list = 388                /* gosub_list  */
};
typedef enum yysymbol_kind_t yysymbol_kind_t;



/* Unqualified %code blocks.  */

void
yyerror(char *message) {
  error(sERROR,message);
}

void
lyyerror(int severity, char *message) {
  error(severity,message);
}


#ifdef short
# undef short
#endif

/* On compilers that do not define __PTRDIFF_MAX__ etc., make sure
   <limits.h> and (if available) <stdint.h> are included
   so that the code can choose integer types of a good width.  */

#ifndef __PTRDIFF_MAX__
# include <limits.h> /* INFRINGES ON USER NAME SPACE */
# if defined __STDC_VERSION__ && 199901 <= __STDC_VERSION__
#  include <stdint.h> /* INFRINGES ON USER NAME SPACE */
#  define YY_STDINT_H
# endif
#endif

/* Narrow types that promote to a signed type and that can represent a
   signed or unsigned integer of at least N bits.  In tables they can
   save space and decrease cache pressure.  Promoting to a signed type
   helps avoid bugs in integer arithmetic.  */

#ifdef __INT_LEAST8_MAX__
typedef __INT_LEAST8_TYPE__ yytype_int8;
#elif defined YY_STDINT_H
typedef int_least8_t yytype_int8;
#else
typedef signed char yytype_int8;
#endif

#ifdef __INT_LEAST16_MAX__
typedef __INT_LEAST16_TYPE__ yytype_int16;
#elif defined YY_STDINT_H
typedef int_least16_t yytype_int16;
#else
typedef short yytype_int16;
#endif

/* Work around bug in HP-UX 11.23, which defines these macros
   incorrectly for preprocessor constants.  This workaround can likely
   be removed in 2023, as HPE has promised support for HP-UX 11.23
   (aka HP-UX 11i v2) only through the end of 2022; see Table 2 of
   <https://h20195.www2.hpe.com/V2/getpdf.aspx/4AA4-7673ENW.pdf>.  */
#ifdef __hpux
# undef UINT_LEAST8_MAX
# undef UINT_LEAST16_MAX
# define UINT_LEAST8_MAX 255
# define UINT_LEAST16_MAX 65535
#endif

#if defined __UINT_LEAST8_MAX__ && __UINT_LEAST8_MAX__ <= __INT_MAX__
typedef __UINT_LEAST8_TYPE__ yytype_uint8;
#elif (!defined __UINT_LEAST8_MAX__ && defined YY_STDINT_H \
       && UINT_LEAST8_MAX <= INT_MAX)
typedef uint_least8_t yytype_uint8;
#elif !defined __UINT_LEAST8_MAX__ && UCHAR_MAX <= INT_MAX
typedef unsigned char yytype_uint8;
#else
typedef short yytype_uint8;
#endif

#if defined __UINT_LEAST16_MAX__ && __UINT_LEAST16_MAX__ <= __INT_MAX__
typedef __UINT_LEAST16_TYPE__ yytype_uint16;
#elif (!defined __UINT_LEAST16_MAX__ && defined YY_STDINT_H \
       && UINT_LEAST16_MAX <= INT_MAX)
typedef uint_least16_t yytype_uint16;
#elif !defined __UINT_LEAST16_MAX__ && USHRT_MAX <= INT_MAX
typedef unsigned short yytype_uint16;
#else
typedef int yytype_uint16;
#endif

#ifndef YYPTRDIFF_T
# if defined __PTRDIFF_TYPE__ && defined __PTRDIFF_MAX__
#  define YYPTRDIFF_T __PTRDIFF_TYPE__
#  define YYPTRDIFF_MAXIMUM __PTRDIFF_MAX__
# elif defined PTRDIFF_MAX
#  ifndef ptrdiff_t
#   include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  endif
#  define YYPTRDIFF_T ptrdiff_t
#  define YYPTRDIFF_MAXIMUM PTRDIFF_MAX
# else
#  define YYPTRDIFF_T long
#  define YYPTRDIFF_MAXIMUM LONG_MAX
# endif
#endif

#ifndef YYSIZE_T
# ifdef __SIZE_TYPE__
#  define YYSIZE_T __SIZE_TYPE__
# elif defined size_t
#  define YYSIZE_T size_t
# elif defined __STDC_VERSION__ && 199901 <= __STDC_VERSION__
#  include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  define YYSIZE_T size_t
# else
#  define YYSIZE_T unsigned
# endif
#endif

#define YYSIZE_MAXIMUM                                  \
  YY_CAST (YYPTRDIFF_T,                                 \
           (YYPTRDIFF_MAXIMUM < YY_CAST (YYSIZE_T, -1)  \
            ? YYPTRDIFF_MAXIMUM                         \
            : YY_CAST (YYSIZE_T, -1)))

#define YYSIZEOF(X) YY_CAST (YYPTRDIFF_T, sizeof (X))


/* Stored state numbers (used for stacks). */
typedef yytype_int16 yy_state_t;

/* State numbers in computations.  */
typedef int yy_state_fast_t;

#ifndef YY_
# if defined YYENABLE_NLS && YYENABLE_NLS
#  if ENABLE_NLS
#   include <libintl.h> /* INFRINGES ON USER NAME SPACE */
#   define YY_(Msgid) dgettext ("bison-runtime", Msgid)
#  endif
# endif
# ifndef YY_
#  define YY_(Msgid) Msgid
# endif
#endif


#ifndef YY_ATTRIBUTE_PURE
# if defined __GNUC__ && 2 < __GNUC__ + (96 <= __GNUC_MINOR__)
#  define YY_ATTRIBUTE_PURE __attribute__ ((__pure__))
# else
#  define YY_ATTRIBUTE_PURE
# endif
#endif

#ifndef YY_ATTRIBUTE_UNUSED
# if defined __GNUC__ && 2 < __GNUC__ + (7 <= __GNUC_MINOR__)
#  define YY_ATTRIBUTE_UNUSED __attribute__ ((__unused__))
# else
#  define YY_ATTRIBUTE_UNUSED
# endif
#endif

/* Suppress unused-variable warnings by "using" E.  */
#if ! defined lint || defined __GNUC__
# define YY_USE(E) ((void) (E))
#else
# define YY_USE(E) /* empty */
#endif

/* Suppress an incorrect diagnostic about yylval being uninitialized.  */
#if defined __GNUC__ && ! defined __ICC && 406 <= __GNUC__ * 100 + __GNUC_MINOR__
# if __GNUC__ * 100 + __GNUC_MINOR__ < 407
#  define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN                           \
    _Pragma ("GCC diagnostic push")                                     \
    _Pragma ("GCC diagnostic ignored \"-Wuninitialized\"")
# else
#  define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN                           \
    _Pragma ("GCC diagnostic push")                                     \
    _Pragma ("GCC diagnostic ignored \"-Wuninitialized\"")              \
    _Pragma ("GCC diagnostic ignored \"-Wmaybe-uninitialized\"")
# endif
# define YY_IGNORE_MAYBE_UNINITIALIZED_END      \
    _Pragma ("GCC diagnostic pop")
#else
# define YY_INITIAL_VALUE(Value) Value
#endif
#ifndef YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_END
#endif
#ifndef YY_INITIAL_VALUE
# define YY_INITIAL_VALUE(Value) /* Nothing. */
#endif

#if defined __cplusplus && defined __GNUC__ && ! defined __ICC && 6 <= __GNUC__
# define YY_IGNORE_USELESS_CAST_BEGIN                          \
    _Pragma ("GCC diagnostic push")                            \
    _Pragma ("GCC diagnostic ignored \"-Wuseless-cast\"")
# define YY_IGNORE_USELESS_CAST_END            \
    _Pragma ("GCC diagnostic pop")
#endif
#ifndef YY_IGNORE_USELESS_CAST_BEGIN
# define YY_IGNORE_USELESS_CAST_BEGIN
# define YY_IGNORE_USELESS_CAST_END
#endif


#define YY_ASSERT(E) ((void) (0 && (E)))

#if !defined yyoverflow

/* The parser invokes alloca or malloc; define the necessary symbols.  */

# ifdef YYSTACK_USE_ALLOCA
#  if YYSTACK_USE_ALLOCA
#   ifdef __GNUC__
#    define YYSTACK_ALLOC __builtin_alloca
#   elif defined __BUILTIN_VA_ARG_INCR
#    include <alloca.h> /* INFRINGES ON USER NAME SPACE */
#   elif defined _AIX
#    define YYSTACK_ALLOC __alloca
#   elif defined _MSC_VER
#    include <malloc.h> /* INFRINGES ON USER NAME SPACE */
#    define alloca _alloca
#   else
#    define YYSTACK_ALLOC alloca
#    if ! defined _ALLOCA_H && ! defined EXIT_SUCCESS
#     include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
      /* Use EXIT_SUCCESS as a witness for stdlib.h.  */
#     ifndef EXIT_SUCCESS
#      define EXIT_SUCCESS 0
#     endif
#    endif
#   endif
#  endif
# endif

# ifdef YYSTACK_ALLOC
   /* Pacify GCC's 'empty if-body' warning.  */
#  define YYSTACK_FREE(Ptr) do { /* empty */; } while (0)
#  ifndef YYSTACK_ALLOC_MAXIMUM
    /* The OS might guarantee only one guard page at the bottom of the stack,
       and a page size can be as small as 4096 bytes.  So we cannot safely
       invoke alloca (N) if N exceeds 4096.  Use a slightly smaller number
       to allow for a few compiler-allocated temporary stack slots.  */
#   define YYSTACK_ALLOC_MAXIMUM 4032 /* reasonable circa 2006 */
#  endif
# else
#  define YYSTACK_ALLOC YYMALLOC
#  define YYSTACK_FREE YYFREE
#  ifndef YYSTACK_ALLOC_MAXIMUM
#   define YYSTACK_ALLOC_MAXIMUM YYSIZE_MAXIMUM
#  endif
#  if (defined __cplusplus && ! defined EXIT_SUCCESS \
       && ! ((defined YYMALLOC || defined malloc) \
             && (defined YYFREE || defined free)))
#   include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
#   ifndef EXIT_SUCCESS
#    define EXIT_SUCCESS 0
#   endif
#  endif
#  ifndef YYMALLOC
#   define YYMALLOC malloc
#   if ! defined malloc && ! defined EXIT_SUCCESS
void *malloc (YYSIZE_T); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
#  ifndef YYFREE
#   define YYFREE free
#   if ! defined free && ! defined EXIT_SUCCESS
void free (void *); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
# endif
#endif /* !defined yyoverflow */

#if (! defined yyoverflow \
     && (! defined __cplusplus \
         || (defined YYLTYPE_IS_TRIVIAL && YYLTYPE_IS_TRIVIAL \
             && defined YYSTYPE_IS_TRIVIAL && YYSTYPE_IS_TRIVIAL)))

/* A type that is properly aligned for any stack member.  */
union yyalloc
{
  yy_state_t yyss_alloc;
  YYSTYPE yyvs_alloc;
  YYLTYPE yyls_alloc;
};

/* The size of the maximum gap between one aligned stack and the next.  */
# define YYSTACK_GAP_MAXIMUM (YYSIZEOF (union yyalloc) - 1)

/* The size of an array large to enough to hold all stacks, each with
   N elements.  */
# define YYSTACK_BYTES(N) \
     ((N) * (YYSIZEOF (yy_state_t) + YYSIZEOF (YYSTYPE) \
             + YYSIZEOF (YYLTYPE)) \
      + 2 * YYSTACK_GAP_MAXIMUM)

# define YYCOPY_NEEDED 1

/* Relocate STACK from its old location to the new one.  The
   local variables YYSIZE and YYSTACKSIZE give the old and new number of
   elements in the stack, and YYPTR gives the new location of the
   stack.  Advance YYPTR to a properly aligned location for the next
   stack.  */
# define YYSTACK_RELOCATE(Stack_alloc, Stack)                           \
    do                                                                  \
      {                                                                 \
        YYPTRDIFF_T yynewbytes;                                         \
        YYCOPY (&yyptr->Stack_alloc, Stack, yysize);                    \
        Stack = &yyptr->Stack_alloc;                                    \
        yynewbytes = yystacksize * YYSIZEOF (*Stack) + YYSTACK_GAP_MAXIMUM; \
        yyptr += yynewbytes / YYSIZEOF (*yyptr);                        \
      }                                                                 \
    while (0)

#endif

#if defined YYCOPY_NEEDED && YYCOPY_NEEDED
/* Copy COUNT objects from SRC to DST.  The source and destination do
   not overlap.  */
# ifndef YYCOPY
#  if defined __GNUC__ && 1 < __GNUC__
#   define YYCOPY(Dst, Src, Count) \
      __builtin_memcpy (Dst, Src, YY_CAST (YYSIZE_T, (Count)) * sizeof (*(Src)))
#  else
#   define YYCOPY(Dst, Src, Count)              \
      do                                        \
        {                                       \
          YYPTRDIFF_T yyi;                      \
          for (yyi = 0; yyi < (Count); yyi++)   \
            (Dst)[yyi] = (Src)[yyi];            \
        }                                       \
      while (0)
#  endif
# endif
#endif /* !YYCOPY_NEEDED */

/* YYFINAL -- State number of the termination state.  */
#define YYFINAL  265
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   16802

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  269
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  120
/* YYNRULES -- Number of rules.  */
#define YYNRULES  669
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  2127

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   514


/* YYTRANSLATE(TOKEN-NUM) -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex, with out-of-bounds checking.  */
#define YYTRANSLATE(YYX)                                \
  (0 <= (YYX) && (YYX) <= YYMAXUTOK                     \
   ? YY_CAST (yysymbol_kind_t, yytranslate[YYX])        \
   : YYSYMBOL_YYUNDEF)

/* YYTRANSLATE[TOKEN-NUM] -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex.  */
static const yytype_int16 yytranslate[] =
{
       0,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,   268,     2,     2,     2,     2,
     266,   267,   261,   260,   265,   259,     2,   262,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,   264,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     1,     2,     3,     4,
       5,     6,     7,     8,     9,    10,    11,    12,    13,    14,
      15,    16,    17,    18,    19,    20,    21,    22,    23,    24,
      25,    26,    27,    28,    29,    30,    31,    32,    33,    34,
      35,    36,    37,    38,    39,    40,    41,    42,    43,    44,
      45,    46,    47,    48,    49,    50,    51,    52,    53,    54,
      55,    56,    57,    58,    59,    60,    61,    62,    63,    64,
      65,    66,    67,    68,    69,    70,    71,    72,    73,    74,
      75,    76,    77,    78,    79,    80,    81,    82,    83,    84,
      85,    86,    87,    88,    89,    90,    91,    92,    93,    94,
      95,    96,    97,    98,    99,   100,   101,   102,   103,   104,
     105,   106,   107,   108,   109,   110,   111,   112,   113,   114,
     115,   116,   117,   118,   119,   120,   121,   122,   123,   124,
     125,   126,   127,   128,   129,   130,   131,   132,   133,   134,
     135,   136,   137,   138,   139,   140,   141,   142,   143,   144,
     145,   146,   147,   148,   149,   150,   151,   152,   153,   154,
     155,   156,   157,   158,   159,   160,   161,   162,   163,   164,
     165,   166,   167,   168,   169,   170,   171,   172,   173,   174,
     175,   176,   177,   178,   179,   180,   181,   182,   183,   184,
     185,   186,   187,   188,   189,   190,   191,   192,   193,   194,
     195,   196,   197,   198,   199,   200,   201,   202,   203,   204,
     205,   206,   207,   208,   209,   210,   211,   212,   213,   214,
     215,   216,   217,   218,   219,   220,   221,   222,   223,   224,
     225,   226,   227,   228,   229,   230,   231,   232,   233,   234,
     235,   236,   237,   238,   239,   240,   241,   242,   243,   244,
     245,   246,   247,   248,   249,   250,   251,   252,   253,   254,
     255,   256,   257,   258,   263
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,   246,   246,   247,   248,   249,   250,   253,   256,   257,
     257,   257,   260,   261,   262,   263,   266,   267,   268,   269,
     270,   271,   272,   273,   274,   275,   276,   277,   278,   279,
     280,   281,   281,   282,   282,   283,   284,   285,   286,   287,
     288,   289,   289,   291,   291,   293,   294,   295,   296,   297,
     298,   299,   300,   301,   302,   303,   303,   304,   304,   305,
     306,   307,   308,   309,   310,   311,   312,   313,   321,   322,
     323,   324,   325,   327,   328,   329,   330,   331,   332,   333,
     334,   335,   336,   337,   338,   339,   340,   341,   342,   343,
     344,   345,   346,   347,   348,   353,   354,   355,   356,   357,
     358,   359,   360,   361,   362,   363,   364,   365,   366,   367,
     368,   369,   370,   371,   372,   373,   374,   375,   376,   377,
     381,   382,   383,   384,   385,   386,   387,   388,   389,   390,
     391,   392,   393,   394,   395,   396,   397,   398,   399,   400,
     401,   402,   403,   404,   405,   406,   407,   408,   409,   410,
     411,   412,   413,   414,   415,   416,   417,   418,   419,   420,
     421,   422,   423,   424,   425,   426,   427,   428,   429,   430,
     431,   432,   433,   437,   438,   439,   440,   441,   442,   443,
     444,   445,   446,   447,   448,   449,   450,   451,   452,   453,
     454,   455,   456,   457,   458,   459,   460,   461,   462,   463,
     464,   465,   466,   467,   468,   469,   470,   471,   472,   473,
     474,   475,   476,   477,   478,   479,   480,   481,   482,   483,
     484,   485,   486,   487,   488,   489,   490,   491,   492,   493,
     494,   495,   496,   497,   498,   500,   501,   502,   503,   504,
     505,   506,   507,   508,   509,   510,   511,   512,   516,   517,
     518,   519,   520,   524,   525,   526,   527,   528,   529,   532,
     533,   536,   537,   538,   539,   540,   543,   544,   547,   548,
     551,   552,   553,   554,   555,   556,   559,   560,   561,   562,
     563,   564,   565,   566,   567,   568,   569,   570,   571,   572,
     573,   574,   575,   576,   577,   578,   579,   580,   581,   582,
     583,   584,   585,   586,   587,   588,   591,   592,   595,   603,
     607,   608,   609,   610,   611,   612,   613,   614,   615,   616,
     620,   625,   626,   627,   628,   629,   630,   631,   632,   633,
     634,   635,   636,   637,   638,   639,   640,   643,   644,   647,
     647,   648,   648,   649,   650,   651,   652,   653,   654,   655,
     656,   657,   658,   659,   660,   661,   662,   663,   664,   665,
     666,   667,   668,   669,   670,   671,   672,   673,   674,   675,
     676,   677,   678,   679,   680,   683,   686,   689,   692,   693,
     694,   695,   696,   697,   698,   699,   700,   701,   702,   703,
     704,   705,   706,   707,   708,   709,   710,   711,   712,   713,
     714,   715,   716,   717,   718,   719,   720,   721,   722,   723,
     724,   725,   726,   727,   728,   729,   730,   731,   732,   733,
     734,   735,   736,   737,   738,   739,   740,   741,   742,   743,
     744,   745,   746,   747,   748,   749,   750,   751,   752,   753,
     754,   755,   756,   757,   758,   759,   760,   761,   762,   765,
     766,   767,   770,   774,   775,   776,   777,   780,   781,   782,
     783,   784,   785,   786,   787,   788,   789,   790,   791,   792,
     793,   794,   795,   798,   799,   800,   803,   804,   805,   806,
     809,   810,   813,   814,   815,   816,   819,   822,   825,   825,
     828,   829,   830,   833,   834,   837,   838,   841,   837,   846,
     847,   850,   851,   854,   855,   856,   857,   860,   861,   864,
     865,   866,   867,   870,   871,   874,   875,   876,   877,   880,
     881,   882,   885,   886,   887,   888,   891,   892,   897,   912,
     891,   917,   918,   919,   920,   921,   922,   925,   926,   929,
     930,   935,   935,   939,   940,   943,   944,   948,   950,   949,
     954,   955,   955,   959,   959,   965,   966,   967,   968,   969,
     970,   974,   975,   974,   981,   982,   986,   986,   991,   992,
     993,   994,   995,   996,   999,  1000,  1000,  1002,   999,  1006,
    1007,  1008,  1009,  1010,  1011,  1014,  1014,  1019,  1020,  1023,
    1024,  1027,  1029,  1031,  1028,  1035,  1036,  1039,  1040,  1040,
    1043,  1044,  1046,  1047,  1051,  1052,  1055,  1056,  1058,  1059,
    1063,  1064,  1065,  1066,  1069,  1070,  1071,  1072,  1073,  1076,
    1077,  1078,  1081,  1081,  1082,  1082,  1083,  1083,  1084,  1084,
    1085,  1085,  1086,  1086,  1087,  1087,  1088,  1088,  1089,  1089,
    1090,  1090,  1091,  1091,  1092,  1092,  1093,  1093,  1096,  1097,
    1100,  1101,  1102,  1103,  1104,  1105,  1106,  1107,  1108,  1109,
    1110,  1111,  1112,  1113,  1116,  1117,  1119,  1120,  1123,  1124
};
#endif

/** Accessing symbol of state STATE.  */
#define YY_ACCESSING_SYMBOL(State) YY_CAST (yysymbol_kind_t, yystos[State])

#if YYDEBUG || 0
/* The user-facing name of the symbol whose (internal) number is
   YYSYMBOL.  No bounds checking.  */
static const char *yysymbol_name (yysymbol_kind_t yysymbol) YY_ATTRIBUTE_UNUSED;

/* YYTNAME[SYMBOL-NUM] -- String name of the symbol SYMBOL-NUM.
   First, the terminals, then, starting at YYNTOKENS, nonterminals.  */
static const char *const yytname[] =
{
  "\"end of file\"", "error", "\"invalid token\"", "tFNUM", "tSYMBOL",
  "tSTRSYM", "tDOCU", "tDIGITS", "tHEXDIGITS", "tBINDIGITS", "tSTRING",
  "tFOR", "tTO", "tSTEP", "tNEXT", "tWHILE", "tWEND", "tREPEAT", "tUNTIL",
  "tIMPORT", "tGOTO", "tGOSUB", "tLABEL", "tON", "tSUB", "tENDSUB",
  "tLOCAL", "tSTATIC", "tEXPORT", "tERROR", "tEXECUTE", "tEXECUTE2",
  "tCOMPILE", "tRUNTIME_CREATED_SUB", "tINTERRUPT", "tBREAK", "tCONTINUE",
  "tSWITCH", "tSEND", "tCASE", "tDEFAULT", "tLOOP", "tDO", "tSEP",
  "tEOPROG", "tIF", "tTHEN", "tELSE", "tELSIF", "tENDIF", "tIMPLICITENDIF",
  "tUSING", "tPRINT", "tINPUT", "tRETURN", "tDIM", "tEND", "tEXIT", "tAT",
  "tSCREEN", "tREVERSE", "tCOLOUR", "tBACKCOLOUR", "tAND", "tOR", "tNOT",
  "tBITNOT", "tEOR", "tSHL", "tSHR", "tNEQ", "tLEQ", "tGEQ", "tLTN",
  "tGTN", "tEQU", "tEQU2", "tPOW", "tREAD", "tDATA", "tRESTORE", "tOPEN",
  "tCLOSE", "tSEEK", "tTELL", "tAS", "tREADING", "tWRITING", "tORIGIN",
  "tWINDOW", "tDOT", "tLINE", "tCIRCLE", "tTRIANGLE", "tTEXT", "tCLEAR",
  "tFILL", "tPRINTER", "tWAIT", "tBELL", "tLET", "tARDIM", "tARSIZE",
  "tBIND", "tRECT", "tGETBIT", "tPUTBIT", "tGETCHAR", "tPUTCHAR", "tNEW",
  "tCURVE", "tSET", "tGET", "tCOUNT", "tVIEW", "tDRAW", "tFLUSH",
  "tELLIPSE", "tARC", "tPOLYGON", "tROUNDRECT", "tSCREENSHOT",
  "tBFILESIZE", "tBUTTON", "tCHECKBOX", "tRADIOBUTTON", "tTEXTCONTROL",
  "tTEXTEDIT", "tTEXTURL", "tSLIDER", "tSTATUSBAR", "tSPINCONTROL",
  "tSCROLLBAR", "tLAYOUT", "tTOOLTIP", "tOPTION", "tTABVIEW", "tBOXVIEW",
  "tSPLITVIEW", "tSTACKVIEW", "tCANVAS", "tREGION", "tADD", "tREMOVE",
  "tLISTBOX", "tDROPBOX", "tDROPZONE", "tSCALE", "tTREEBOX", "tCOLUMNBOX",
  "tCALENDAR", "tCOLORCONTROL", "tCOLUMN", "tSORT", "tEXPAND", "tCOLLAPSE",
  "tSELECT", "tGETS", "tMENU", "tSUBMENU", "tSUBSUBMENU", "tCLIPBOARD",
  "tCOPY", "tPASTE", "tTRANSLATE", "tMESSAGE", "tATTRIBUTE", "tBITMAP",
  "tALERT", "tFILEPANEL", "tPOPUPMENU", "tSOUND", "tMEDIASOUND",
  "tLOUDNESS", "tPLAY", "tSTOP", "tPCWORKSPACES", "tSIN", "tASIN", "tCOS",
  "tACOS", "tTAN", "tATAN", "tEXP", "tLOG", "tSQRT", "tSQR", "tMYEOF",
  "tABS", "tSIG", "tINT", "tCEIL", "tFLOOR", "tFRAC", "tROUND", "tMOD",
  "tRAN", "tVAL", "tLEFT", "tRIGHT", "tMID", "tLEN", "tMIN", "tMAX",
  "tSTR", "tINKEY", "tCHR", "tASC", "tHEX", "tDEC", "tBIN", "tUPPER",
  "tLOWER", "tMOUSEX", "tMOUSEY", "tMOUSEB", "tMOUSEMOD", "tMOUSE",
  "tKEYBOARD", "tTRIM", "tLTRIM", "tRTRIM", "tSTRING2", "tREPLACE",
  "tINSTR", "tRINSTR", "tCHOMP", "tSYSTEM", "tSYSTEM2", "tPEEK", "tPEEK2",
  "tPOKE", "tFRNFN_CALL", "tFRNFN_CALL2", "tFRNFN_SIZE", "tFRNBF_ALLOC",
  "tFRNBF_FREE", "tFRNBF_SIZE", "tFRNBF_DUMP", "tFRNBF_SET", "tFRNBF_GET",
  "tFRNBF_GET2", "tFRNBF_GET_BUFFER", "tFRNBF_SET_BUFFER", "tDATE",
  "tTIME", "tTOKEN", "tTOKENALT", "tSPLIT", "tSPLITALT", "tGLOB",
  "tSTART_PROGRAM", "tSTART_EXPRESSION", "tSTART_STRING_EXPRESSION",
  "tSTART_ASSIGNMENT", "tSTART_FUNCTION_DEFINITION", "tEVAL", "tEVAL2",
  "tARGUMENT", "'-'", "'+'", "'*'", "'/'", "UMINUS", "';'", "','", "'('",
  "')'", "'#'", "$accept", "program_or_expression", "program",
  "statement_list", "$@1", "$@2", "assignment", "statement", "$@3", "$@4",
  "$@5", "$@6", "$@7", "$@8", "clear_fill_clause", "string_assignment",
  "to", "open_clause", "seek_clause", "string_scalar_or_array",
  "string_expression", "string_function", "number_assignment",
  "expression", "$@9", "$@10", "arrayref", "string_arrayref",
  "coordinates", "function", "const", "number", "symbol_or_lineno",
  "dimlist", "function_or_array", "stringfunction_or_array", "call_list",
  "$@11", "calls", "call_item", "function_definition", "$@12", "$@13",
  "$@14", "endsub", "function_name", "export", "local_list", "local_item",
  "static_list", "static_item", "paramlist", "paramitem", "for_loop",
  "$@15", "$@16", "$@17", "$@18", "next", "step_part", "next_symbol",
  "switch_number_or_string", "$@19", "sep_list", "number_or_string",
  "case_list", "$@20", "default", "$@21", "do_loop", "$@22", "loop",
  "while_loop", "$@23", "$@24", "wend", "repeat_loop", "$@25", "until",
  "if_clause", "$@26", "$@27", "$@28", "$@29", "endif", "short_if", "$@30",
  "end_of_if", "else_part", "elsif_part", "$@31", "$@32", "maybe_then",
  "inputlist", "$@33", "input", "readlist", "readitem", "datalist",
  "printlist", "using", "inputbody", "$@34", "$@35", "$@36", "$@37",
  "$@38", "$@39", "$@40", "$@41", "$@42", "$@43", "$@44", "$@45", "$@46",
  "prompt", "printintro", "hashed_number", "goto_list", "gosub_list", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-1644)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-575)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
     522, 14073, 11670, 13464,    32,     0,    81,   -52,   -51, -1644,
   -1644, -1644, -1644, -1644,    75,    75,    75,  8550, -1644, -1644,
   -1644, 13464, -1644, -1644, 13464,    35,    83, -1644, -1644, -1644,
   11670,   -41, -1644, 11670,    44, -1644, 11670, 11670, 11670,   186,
      37,    75,  3752,  2415,  4361,   592, 11670,  7510,  8810,   588,
      68, 11670, -1644,    38, 13464, 13464, 13464,   158,  6730,  2284,
   11670, 11670,  9070,  9330,  7770,  6210, 11670,  6990,  9590,  9850,
   12419, 13464, 13464,   -23,  7250, 10110, 10370, 10630, 11670, 11670,
    5950,  6470,  5430,  5690, 10890, 11150, 12548, 12677, 12806,   121,
      71,  8030, 13464,   -83,   120,   197,   -50,    76,    85,   118,
     122,  4361, 13464, 13464, 13464, -1644,   274, -1644, -1644,   125,
   -1644, -1644, -1644, -1644,   296,   317, -1644,   370, -1644, -1644,
   -1644, -1644, -1644, -1644, -1644, -1644,   130,   138, -1644, -1644,
   -1644, -1644,   140,   142,   144,   155, 11670,   163,   174,   176,
     178,   188,   198,    41,   212,   214,   220,   226,   340,   428,
     280,   -87,   -71,   460,   487,   489,   -16,    -5,     8,    46,
     502,   541,   431,   498,   397, -1644,   -62, 13464, 11670,   509,
     553,   603, -1644,   459,   524,   530,   534,   540,   543,   570,
     582,   583,   596,   609,   610,   619,   627,   628,   629,   630,
     631,   639,   652,   656,   696,   710,   711,   721,   722,   732,
     747,   748,   749,   751,   761,   789,   799,   801,   807,   808,
     819,   820,   835,   584,   623,   844,   845,   847,   853,   859,
     860,   867,   870,   880,   884,   890,   891,   899,   915,   917,
     923,   929,   937,   938,   939,   952,   953,   962,   963,   993,
     994,   995,  1011,  1027,  1028, 11670, 11670,   816, -1644,   647,
   -1644, -1644, -1644, -1644,   635,   660,   702,   704,   787, 13464,
     -32,   791,   296,   317,   902, -1644, 11670, -1644, 13464, -1644,
     956, 11670, 13844, -1644, -1644, -1644, -1644, -1644,   177,   595,
     267,   472,   706, -1644, 11670, -1644,   706, -1644, -1644, 11670,
   13844,   565,  1029,   916,  1030,     3, 11670,   -29,   816,   908,
    1031,  1042,   909,   908,   816,  1532,   816,  2296,  1043,  1044,
     946, -1644, -1644,   246,   246, -1644, -1644,  1008, -1644,  8290,
   13464, 11670,   105,   908,  1021,    41, -1644, -1644, -1644,  1053,
   11670, 13464, 13464, 13464, 13464,  3535, -1644, 11670, -1644,    14,
   13464,  1066, -1644, -1644, 11670, 11410, -1644, -1644,   908, -1644,
   -1644,   706,    10,    10, -1644, 13464, 13464, 13464,    14, 11670,
   11670, 11670, 11670, 11670, 11670, 11670, 13464, 13464, 11670, 11670,
   11670, 11670, 11670,    14,    14, 13464,  1067, 13464,  1068, 13464,
   13464,    14, 13464, 13464, 13464, 13464,    14,  1069, 13464, 13464,
   13464,    14, 13464,    14, 13464,  1070, 13464,    61,   110,   266,
   13464, 13464, 13464, 13464, 13464,    14, 13464,    14, 13464,    14,
   13464,    14,    14,    14, 13464, 13464, 13464, 13464, 13464,    14,
   13464, 13464, 13464, 13464,    14, 13464, 13464, 13464, 13464, 13464,
   13464, 13464,    14, 13464, 13464, 13464, 12930, 13464, 13464,    14,
   13464,  1081, 13464,  1082, 13464,   365, 13464,   435, 13464,   481,
   13464, 13464, 13464, 13464, 13464, 12923,   555, 11670, 11670, 11670,
   11670,  1167,  1167,  1167,  4635, 13464,   113,  1091,   706,   572,
     587, -1644,  1159, 11670, 11670, 11670, 11670, 13464, -1644, -1644,
   -1644, 11670, 11670,    63, 11670, 11670, 11670, 11670,  4093,  4361,
   13464, -1644,   513,   513, 11670, 11670, 13464, 13464, 13464, 13464,
   13464, 13464, 13464, 13464, 13464, 13464, 13464, 13464, 13464, 13464,
   13464, 13464, 13464, 13464, 13464, 13464, 13054, 13464, 13464, 13464,
    1101, -1644, 13464,  1110,  1120,   593,  1092, 13464, 13464, -1644,
   11670, 11670, 11670, 11670, 11670, 11670, 11670, 11670, 11670, 11670,
    4361, 11670, 11670, 11670, 11670, 11670, 11670, 11670, 11670,  4900,
   13464, 13464, 13464, 13464, 13464, 11670, 11670, 11670,  5165, 11670,
   13464, 11670, 13464, 11670, 13464, 13464, 11918, 12042, 12166, 12290,
   13464, 13464, 13464, 13464, 13464, 11670, 13464, 13464, 13464, 13464,
   13464, 13464,  4361, 13464, -1644, -1644, 13464, 11670, 13464, 13464,
   13464, 13464, 13464,  1121,  1127, 13464,  1167, 13464,  1167, 13464,
   13464, 13464,  1181,   123,   856, 13464, 13464, 13464, 13464, 13464,
   13464, 13464, 13464, -1644, -1644, -1644, 11670, 11670, 11670, 11670,
   11670, 11670, 11670, 11670, 11670, 11670, 11670, 11670,  -180, -1644,
   -1644, -1644,   908,  1131,   706,  1133,  1152,   908,   907, -1644,
   -1644, -1644, -1644,  1136,  1142,  1147, -1644,  1148,  1162,  1161,
   -1644,   816,   908,  1165, -1644,   816,   908,  1402,   945,  1408,
   13844, 11670,  1185, 13464, -1644, -1644, 11670,   816,   395,   264,
    1189,  1412,  1206,     7, -1644,  1461, -1644, -1644,   577, 11670,
   11670, -1644, -1644,   186, -1644, -1644,    51, 13258,   706,   908,
     469, 13200, 11670,    14,   706,   706,   706,   612, 11670, -1644,
     -29, -1644, -1644, 11670,   786, 13464, -1644, 11670,    14, 11670,
   11670,   706,   706,   788, 11670,  1208,    14,  1209,    14,  1235,
      14,    14,   797,   706,  1236,  1237,    14,    14, 13988, 11670,
   11670,   798, 13464,   832, 13464,   706,   839, 11670,   843,   706,
     862,   875, 11670, 13464,   877,   879,   883, 11670,   906, 11670,
     922, 13464,   925, 11670, 13464, 13464,   936,   957,   960,   961,
     978, 11670,   980, 11670,   981, 11670,   988, 11670, 11670, 11670,
     706,   989,   990,   706,   991, 11670,   706,   992,  1010,  1023,
   11670,   706,  1025,  1046,   706,  1047,  1090,  1106, 11670,  1108,
     706,  1115, 13464,  1118,  1119,  1125, 11670,  1132, 13464,  1144,
   13464,  1150, 13464,  1151, 13464,  1158, 13464,   706,  1169,  1172,
    1176,   706, 11670, 13464,   908,   908,   908,   908,  1257,  1239,
    1276,  1277, -1644,   932,  -148, 11670, 11670, 11670, 11670, -1644,
    1289,    14,    14,   908,   706,   608,  1286,  1290, 14217, 14297,
    1250, 14417, 14440, 14476,  1297,    73,  1291,  1346,  1179,  1311,
    1317,  1373,  1393,  1308,  1352,    14, 14497,  1183,  1231,  -105,
     706,   706,   706,   706,   706,  1232,   706,   706,   706,  1234,
     706,   706,  1238,   706,   706,  1253,   706, 13464,   706,  1254,
     706,  1255, 13464,   -34, 13464, 13464, 13464, 13464,  1256,   706,
    1266,  1288,  1386,  1405,  1625,   708,  1772,   948,  1836,  1925,
    1394,  2050,  2065,  2088,  2146,  2171,  2615,  2634, 14512, -1644,
    2650,   -26,  1264,  1270,  1271,    -9, 14527, 14542,   135,  1007,
   -1644,  2690,  2706,    52,  2906,   -25,  2921,    60,   193, -1644,
     285, -1644,   324, -1644,   333, -1644,   350,   706,   706,   367,
     422,   426, 14557,  1272,  1278,  1279,   434,   466,   477,   149,
    1395,    -8,  1401,  1404,   478,  2947,   483,    20,  1280,  1300,
    1303, -1644, -1644,  1306,  -154,  1307,   -63,  1310,   526,   527,
   -1644, -1644,   706,   706,   706,   706,   706,   706,   706, -1644,
   11670, 11670,   229,    29,  1205,   446,   569,   222,   -15, -1644,
     -61,   -61,  1181,  1181, -1644, -1644, -1644, 13844, -1644, -1644,
   11670, -1644, -1644, -1644, -1644,    75,    75, -1644, -1644,   267,
   -1644, -1644,   472, 11670, -1644,  1590, -1644, -1644, -1644, -1644,
   -1644, -1644, -1644, -1644,   602, 14572, 11670,    74,  2967, 13596,
   -1644, -1644, 11670, 11670,  1413, 13464, -1644, -1644, 11670, -1644,
     694,  1426,  1427,  1437,  1439, 14587, 14617,  1446,  1449, -1644,
   -1644, -1644, 11670,  1558,  1573, -1644,  1314, 14640, 11670, 13464,
     908, -1644, -1644, 13464,  1316, -1644, 11670, 14655, 14676, 13464,
    1441, 13464, 11670, 11670, 11670, 13464, 11670, 11670, 11670, 11670,
   11670, 11670, 11670, 11670,  1459,  1463, 11670,  1320, 11670,  1324,
   11670,  1466, 13464, 13464, 13464,  1473,  1326, 13464, 13464, 11670,
    1479, 13464,  1481, 11670,  1327, 13464, 14787,   706,   706, 13464,
   13464, 11670, 13464, 11670,  1485, 13464,  1500, 13464,  1503, 11670,
    1512,  1513,  1522, 11670, 11670, 11670,  1535, 13464, 11670, 11670,
    1537, 13464, 11670, 13464, 13464, 11670,  1550, 13464, 11670,  1333,
   11670, 13464, 11670,  1556, 13464,  1334, 11670,  1350, 11670,  1360,
   13464,  1363, 13464,  1364, 13464, 13464, 13464, 14817,  1366, -1644,
   11670, 11670, 11670, -1644, -1644,   816,   908,   816,   908, 14855,
   14876, 13844, 11670, 11670, 11670, -1644, -1644, -1644, -1644, -1644,
   11670, 11670, -1644, 11670, 11670, 11670, -1644, 13464, -1644, 13332,
   -1644, 13464,  1564,  1571, -1644, -1644, 11670, 11670, 11670, 11670,
   13464, 13464, -1644, 13464, 11670, 11670, 11670,   706, 11670, 13464,
     531, -1644,  1367,  1370,  1374,  1376, 11670, -1644, -1644, -1644,
   -1644, -1644, 11670, -1644, -1644, 11670, -1644, -1644, -1644, -1644,
   -1644, -1644, -1644, -1644, -1644, -1644, -1644, 11670, -1644, -1644,
   11670, 11670, 11670, -1644, 11670, 11670, -1644, 13464, -1644, -1644,
   -1644, -1644, -1644, 11670, -1644, -1644, -1644, -1644, -1644, -1644,
   -1644, -1644, -1644, -1644, -1644, 13464, 13464, 13464, 13464, -1644,
   -1644, -1644, -1644, -1644, 13464, -1644, -1644, -1644, -1644, -1644,
   -1644, 11670, -1644, 11670, 11670, 11670,  1820, 13464, -1644,  1820,
   13464, -1644, 13464, -1644, -1644,    63,   273, 11670,   106,   908,
   -1644,  1574, -1644,  1576,  1583,  1615, -1644,  1626,  1638, -1644,
   -1644, -1644,   673, 13844, -1644, -1644, -1644, 11670, 14891, 13464,
    1802, -1644, 13464,   706,   816,   395, 14906, 11670,    95,   694,
     694,  3005,  1649,  1650, -1644,  1616, -1644, -1644, -1644, -1644,
   11670, 11670, -1644, -1644, 14921,  4361,  4361, 13464, 13464,  1639,
    1377,   706, 13464, -1644, 11670, 11670,  1389, 13464,   706,  1652,
   14936,    14,  1390,  1653,    14,   816, 14951, 14966, 14987,    14,
    1670, 15017, 13464, 13464,   908, 13464,   908, 13464,   816,   908,
   13464,  1391,   706,   706, 13464, 13464,  1392,  1409,   548,   908,
   13464,  1415, 13464,   908, 13464,  1417, 13464,  1418,  1421,   908,
     706,   908, 13464,  1425, 13464,  1444, 13464,   908, 13464, 13464,
   13464,   816, 15032,   816,   908,   908, 13464,   706,   908,   908,
   13464,  1454,   768,   908,   706,   706,   908, 13464,  1455, 15055,
   11670,   908,  1457,   908, 13464,   706, 13464, 15166, 13464,   794,
   15187, 13464,  1465, 13464,  1467, 13464,   706,  1474,  1477, 13464,
   13464,  1674,  3022,  3122,  1160, 13464, 13464, -1644,   908,    14,
   -1644,  1695,  3365,  3412,  3429,  3445,  3951,   551,  1696,   101,
     706, -1644, -1644,  3966,  3986,  1707,     1,   706,  1480,   706,
     908,   908,   908, 15232,   706, -1644, 13464, 13464, 13464, 13464,
     908,  4657,  4922,  5187,  7012,  7272,  1228,  7532,  8052,   196,
    8312,   552,  1493,   276,   277,   554,  8572, 15255, 15270,  8832,
      17,   611,    42,   613,   657,    54, -1644, -1644, -1644,    75,
      75, -1644, -1644, -1644, -1644, 11670,  1837,  1899,  1917,  9092,
   11670,   674,  1728,   293, -1644, 11670, 15285, 13464,  1920, -1644,
   -1644, -1644, -1644, -1644, -1644,  1737,  1739,   908,   908, 13464,
   -1644, -1644,   706,   706, 13464, 11670,  1494, 15300,   908, 11670,
    1506, 13464, 13464, 11670, 13464, 13464, 11670, 11670, 11670, 11670,
   11670, 11670, 13464,   706,  1514,  1516,  1520,  1524, 11670,  1530,
    1536, 13464, 11670, 11670,  1538, 13464,  1548,  1549, 11670,   706,
   11670, 11670,  1551, 13464,  1552, 11670,  1559,  1562,  1568,  1569,
   13464,  1572,  1591, 11670, 13464,  1592, 11670, 11670,   908, 11670,
    1593,  1594, 11670,   706, 13464, 13464,  1601, 11670,  1603, 13464,
    1610, 13464, 13464,   706,   706, -1644,  1918,  1932, 11670,  1935,
    1611,   706, 11670,   754, -1644, -1644, -1644, -1644, -1644, -1644,
   -1644, 13464, -1644, -1644, -1644, -1644, 11670, 13464, 11670,   675,
     676,  1612,   706, -1644, -1644, -1644, -1644, -1644, 11670, -1644,
   -1644, -1644, 13464, -1644, -1644, -1644, 13464, 11670, -1644, 11670,
   -1644, -1644, -1644, 13464, 11670, -1644, 13464, -1644, -1644, 13464,
   -1644, -1644, -1644, 11670, -1644, -1644, -1644, -1644, -1644,  1966,
     700,  9352,  1958, 11670, 13464,  9612, 11670,   678,  1751,  1461,
     694,  1752,  1754,   694, -1644, -1644,   706,  1613,   816, 15315,
   13464, 13464,   908, 13464,   706,   706,  1755,   706,   706,    14,
   15330, 15345, 15366,    14, 15387,  1614, 13464, 11670, 11670, 13464,
   15402, 11670, 13464,   706, 15432,   908, 13464,  1623, 13464, 11670,
   15545, 15566,   816,   908, 13464,   706, 13464, 15602, 11670, 11670,
   13464, 13464,   706, 11670, 13464,   828,   908,   706, 11670, 15632,
   15647, 15662, 11670, 13464, 15677,  1629,   706, 13464,   840, 15692,
   13464,  1630, 13464,  1631,   706, 13464, 13464,  9872, 13464, 11670,
   -1644,  1756,  1758,   102, -1644,   680, 15707,   706,   908, -1644,
   -1644, 13464, 10132,   697,   698, 10392, 10652,   730, 10912,   733,
     770,    97, 13844, 14302, 11670,  1980, -1644,  1762, -1644,  1763,
   15722,   775,   773, 11172,  1972, 11670,   694, -1644, -1644, -1644,
   -1644, 13464, 11670,   706,   706,   706, 13464, 11670, 11670, 13464,
   11670, 11670, 11670, 13464,  1637, 15745, 15766,  1654, 11670, 15781,
    1664, 11670,  1667, 11670,  1668, 15802, 11670, 11670,  1671,  1683,
   11670, 15922, 15945,   706,   706, 15981,  1684, 11670, 16002, 11670,
   11670, 11670, 16017,  1685, 11670, 13464,   706, 13464, 13464,  1691,
   11670,  1693, 13464,   706,   706,  1960,   706,   908,  1769,  1770,
     754, -1644, -1644, 11670,   706, -1644, -1644, -1644, -1644, -1644,
   -1644, -1644, -1644, -1644, 11670, -1644,  1917,  2003,   693, 13844,
   -1644, 13464, 11670, 11670, -1644, -1644,  1778,  1461, -1644,  1779,
    1461, 16032, -1644,   706,   908,   706,  1783, 16047,   706, 16062,
    1784, 16077,  1694, 13464, 13464, 13464, 13464, 16092, 13464, 13464,
   16122, 11670,   908, 13464, 11670,   908, 16145, 13464, 11670,   908,
   11670, 13464, 13464, 13464,   908, 13464, 16160, 16181, 16292, 13464,
   13464,   908,   706,  1702,   706, 13464,  1088, 16322, 13464,   706,
   13464, -1644, -1644, -1644, 13844, 11432,   908, 13844, -1644, -1644,
    1917,  1020,   366, 16360, 11692,  1461, 13464,   694,  1461, 11670,
     694, 11670, 13464, 13464, 11670, 13464, 13464, 13464,   706,   706,
     706,  1710, 11670,   706,   706, 11670, 16381,  1712, 16396, 11670,
     706, 16411, 16426,   706,   706,   706,   706, 11670, 13464, 11670,
    1716,   706, 13464,   706, 13464, 13464,  1726,   706,    98, -1644,
    1917, 13844, -1644, -1644, -1644, -1644, -1644, -1644, -1644, 13464,
   -1644, 11670, -1644,   694,   425, -1644,   694, 16441, -1644, 11921,
     706,   706, 16456,   706,   706,   706, 13464,   908,   908, 11670,
   13464, 11670,   908, 13464, 13464,   908,   706, 16471, 13464,   706,
    1727,   706, 13464, -1644, -1644, -1644,  1198,  1917,   780, 11956,
   -1644, 13464, -1644, -1644, 11670, -1644, 13464,   706, 16492,   706,
   16522,   706,   706, 11670,   706, 13464,   706, -1644, -1644, -1644,
   -1644, -1644, -1644,  2048,  1966, -1644, -1644,   785,  1461, 12281,
    1461,   706, 13464, 13464, 16537,   706, -1644, -1644, -1644, -1644,
     694, -1644,   694,  1753,   706, 13464,  1461, -1644,  1461, -1644,
   13464,   706,   694,   694,   706, -1644, -1644
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int16 yydefact[] =
{
       0,   248,     0,     0,     0,   503,     0,     0,     0,   242,
     526,   561,   566,    18,     0,     0,     0,     0,    31,    33,
     504,     0,   488,   488,     0,   505,    25,    27,   541,   553,
       0,   650,    55,    67,     0,   239,   240,     0,     0,     0,
       0,    65,     0,     0,     0,     0,     0,     0,     0,   249,
     250,     0,   230,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   231,
       0,     0,     0,     0,     0,     2,     9,    17,     8,     0,
      12,    46,    48,    14,    29,    30,    28,     0,    20,    21,
      24,    23,    22,    35,    36,   476,   359,   270,   477,   478,
     479,   273,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   320,     0,     0,     0,     0,
       0,     0,   456,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   284,     0,     0,     0,     0,     0,     0,     0,   419,
     422,   425,   428,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   301,   303,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   271,     0,
     373,   353,   358,   272,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     1,     0,   488,     0,   488,
       0,     0,    16,   481,   480,    37,    38,    45,     0,     0,
       0,     0,    19,    50,   490,    51,    49,   506,    26,     0,
      16,   585,     0,   654,     0,     0,   614,   646,    69,    68,
       0,     0,    70,   241,    60,     0,    62,     0,   606,   608,
      63,   604,   610,     0,     0,   611,   473,    64,    66,     0,
     226,     0,     0,   665,     0,    92,   228,    86,    47,     0,
       0,     0,     0,     0,     0,     0,    74,     0,    57,    79,
       0,     0,    94,    93,     0,     0,   251,   252,   229,    13,
      15,   243,     0,     0,    85,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   244,     0,
       0,     7,     0,     0,     0,     0,     0,     0,   495,   488,
     488,     0,     0,   343,     0,     0,     0,     0,     0,     0,
       0,   449,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   319,     0,     0,     0,     0,     0,     0,     0,   455,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   488,   488,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   365,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     3,   341,   339,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     4,
       5,     6,   337,     0,   253,     0,     0,   562,     9,    39,
      40,    41,    43,   509,   510,    32,   507,   515,   516,    34,
     513,   493,   494,   489,   491,   546,   545,     0,     9,     0,
      16,     0,     0,     0,   651,   652,     0,   617,   619,    52,
       0,     0,     0,     0,    56,   648,   488,   488,     0,     0,
       0,   488,   488,     0,   475,   474,     0,     0,   227,   664,
       0,     0,     0,     0,    96,    73,   100,     0,     0,    78,
     646,   260,   259,     0,     0,     0,    75,     0,    81,     0,
       0,   102,   103,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   118,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   137,     0,     0,     0,   141,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     179,     0,     0,   180,     0,     0,   185,     0,     0,     0,
       0,   194,     0,     0,   197,     0,     0,     0,     0,     0,
     204,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   219,     0,     0,
       0,   224,     0,     0,   123,   122,   124,   125,   268,     0,
       0,     0,   232,     0,     0,     0,     0,     0,     0,    10,
       0,     0,     0,   338,   258,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     306,   310,   307,   311,   469,     0,   468,   458,   457,     0,
     460,   459,     0,   462,   461,     0,   465,     0,   463,     0,
     316,     0,     0,     0,     0,     0,     0,     0,     0,   454,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   399,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     285,     0,     0,     0,     0,     0,     0,     0,     0,   420,
       0,   423,     0,   426,     0,   429,     0,   321,   322,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   302,   304,     0,     0,     0,     0,     0,     0,     0,
     275,   374,   368,   370,   372,   369,   371,   366,   367,   274,
       0,     0,   346,   348,   350,   347,   349,   344,   345,   364,
     361,   360,   362,   363,   486,   487,   527,    16,   573,   571,
       0,   572,   568,   570,   567,     0,     0,   488,   488,     0,
     488,   488,     0,     0,   543,   547,   560,   558,   559,   556,
     555,   557,   554,   575,     9,     0,     0,     0,     0,     0,
     615,    53,    54,     0,     0,     0,   622,   624,     0,   649,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   605,
     612,   613,     0,     0,     0,   263,   262,   266,     0,     0,
     377,    58,    76,     0,    89,    80,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   120,   159,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   488,
       0,     0,     0,   233,   234,   235,   236,   237,   238,     0,
       0,    16,     0,     0,     0,   501,   502,   496,   441,   333,
       0,     0,   432,     0,     0,     0,   442,     0,   443,     0,
     436,     0,     0,     0,   354,   355,     0,     0,     0,     0,
       0,     0,   472,     0,     0,     0,     0,   464,     0,     0,
       0,   317,     0,     0,     0,     0,     0,   378,   379,   380,
     381,   382,     0,   383,   385,     0,   386,   388,   389,   351,
     395,   396,   390,   392,   393,   394,   391,     0,   398,   403,
       0,     0,     0,   402,     0,     0,   283,     0,   280,   286,
     287,   404,   331,     0,   405,   332,   288,   289,   418,   421,
     424,   427,   292,   290,   291,     0,     0,     0,     0,   295,
     411,   296,   417,   416,     0,   305,   412,   297,   413,   298,
     415,     0,   299,     0,     0,     0,     0,     0,   326,     0,
       0,   328,     0,   448,   336,   342,   340,     0,     9,   569,
     666,    42,   668,    44,     0,     0,   508,     0,     0,   514,
     492,   544,   550,    16,   587,   588,   586,     0,     0,     0,
     655,   653,     0,   620,   618,   619,     0,     0,     0,     0,
       0,     0,   600,   602,   647,   597,   482,   484,   488,   488,
       0,     0,   607,   609,    71,     0,     0,     0,     0,     0,
      97,   132,     0,    77,     0,     0,     0,     0,   108,     0,
       0,     0,     0,     0,     0,   105,     0,     0,     0,     0,
       0,     0,     0,     0,   128,     0,   130,     0,   135,   136,
       0,     0,   140,   139,     0,     0,     0,     0,     0,   148,
       0,     0,     0,   155,     0,     0,     0,     0,     0,   162,
     161,   163,     0,     0,     0,     0,     0,   170,     0,     0,
       0,   174,     0,   176,   177,   178,     0,   182,   184,   183,
       0,   187,   190,   191,   195,   196,   193,     0,     0,     0,
       0,   201,     0,   203,     0,   207,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   221,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,    11,    87,     0,
      91,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     450,   375,   376,     0,     0,     0,     0,   451,   470,   467,
     312,   313,   314,     0,   466,   318,     0,     0,     0,     0,
     453,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   565,   564,   563,     0,
       0,   511,   512,   517,   518,     0,     0,     0,   576,     0,
       0,     0,     0,     0,   616,     0,     0,     0,   636,   623,
     625,   626,   488,   488,   598,     0,     0,    59,    61,     0,
     264,   265,   261,   267,     0,     0,    90,    83,    84,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   119,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   149,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   202,     0,
       0,     0,     0,   208,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   222,   121,   269,     0,     0,     0,     0,
     246,   247,     0,   519,   430,   431,   433,   434,   435,   444,
     445,     0,   446,   356,   357,   329,     0,     0,     0,     0,
       0,     0,   308,   384,   387,   397,   276,   277,     0,   279,
     400,   401,     0,   281,   406,   293,     0,     0,   407,     0,
     409,   324,   300,     0,     0,   335,     0,   438,   325,     0,
     440,   327,   352,     0,   667,   669,   548,   551,   542,   591,
     657,     0,   656,     0,     0,     0,     0,     0,     0,   648,
       0,     0,     0,     0,   483,   485,    72,     0,    98,     0,
       0,     0,   104,     0,   109,   112,     0,   107,   110,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   145,     0,   146,     0,     0,     0,     0,
     150,     0,   156,   157,     0,   165,     0,   167,     0,     0,
       0,     0,   175,     0,     0,     0,   189,   192,     0,     0,
       0,     0,     0,     0,     0,     0,   211,     0,     0,     0,
       0,     0,     0,     0,   223,     0,     0,     0,     0,     0,
      88,   522,   523,     0,   520,     0,     0,   471,   315,   452,
     323,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   537,    16,   248,     0,   589,   661,     0,   658,     0,
       0,     0,   628,     0,   638,     0,     0,   627,   601,   603,
     599,     0,     0,   131,    82,   101,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   171,   172,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   210,     0,     0,     0,
       0,     0,     0,   256,   257,     0,   255,   245,     0,     0,
       0,   497,   447,     0,   309,   278,   282,   294,   408,   410,
     414,   334,   437,   439,     0,   528,   549,     9,   595,    16,
     577,     0,     0,     0,   621,   640,     0,   648,   630,     0,
     648,     0,   637,    95,    99,   116,     0,     0,   113,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   153,     0,     0,   151,     0,     0,     0,   168,
       0,     0,     0,     0,   188,     0,     0,     0,     0,     0,
       0,   209,   212,     0,   214,     0,     0,     0,     0,   220,
       0,   524,   525,   521,    16,     0,   538,    16,   596,   592,
     590,     0,     0,     0,     0,   648,     0,     0,   648,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   126,   127,
     129,     0,     0,   138,   133,     0,     0,     0,     0,     0,
     160,     0,     0,   169,   173,   181,   186,     0,     0,     0,
       0,   206,     0,   213,     0,     0,     0,   254,     9,   330,
     529,    16,   584,   581,   582,   583,   579,   580,   578,     0,
     662,     0,   659,     0,     0,   629,     0,     0,   639,     0,
     115,   106,     0,   117,   111,   225,     0,   142,   147,     0,
       0,     0,   158,     0,     0,   205,   200,     0,     0,   215,
       0,   218,     0,   500,   499,   498,     0,   593,     0,     0,
     641,     0,   642,   631,     0,   632,     0,   134,     0,   152,
       0,   164,   166,     0,   198,     0,   216,   532,   534,   535,
     536,   531,   533,   539,   591,   663,   660,     0,   648,     0,
     648,   114,     0,     0,     0,   217,   540,   530,   594,   644,
       0,   634,     0,   143,   154,     0,   648,   643,   648,   633,
       0,   199,     0,     0,   144,   645,   635
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
   -1644, -1644, -1644,  -181, -1644, -1644,  2049,   885, -1644, -1644,
   -1644, -1644, -1644, -1644, -1644,  2001,   323, -1644, -1644,  -348,
      -3, -1644,  2004,  1719, -1644, -1644,  1565,  -484,  3062, -1644,
    1375,   -36,   -14, -1644,     2,     4,   169, -1644, -1644,  1049,
    2055, -1644, -1644, -1644, -1644, -1644, -1644, -1644,  1054, -1644,
    1052, -1644,   185, -1644, -1644, -1644, -1644, -1644, -1644, -1644,
   -1644, -1644, -1644, -1644,   542, -1644, -1644, -1644, -1644, -1644,
   -1644, -1644, -1644, -1644, -1644, -1644, -1644, -1644, -1644, -1644,
   -1644, -1644, -1644, -1644, -1644, -1644, -1644, -1644, -1644,   -28,
   -1644, -1644, -1644, -1173, -1644, -1644, -1644,  1387, -1644, -1644,
     744,  1371, -1644, -1644, -1644, -1644, -1644, -1644, -1644, -1644,
   -1644, -1644, -1644, -1644, -1644, -1643, -1644,    50, -1644, -1644
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
       0,     6,   105,   106,   472,  1171,   107,   108,   280,   281,
    1005,  1006,   297,   700,   109,   110,   703,   111,   112,   819,
     247,   248,   113,   335,   981,   980,   851,   852,   336,   250,
     315,   251,   275,   302,   252,   253,   283,   284,   653,   654,
     116,   835,  1461,  1964,  2065,  1177,   117,   645,   646,   649,
     650,  1783,  1784,   118,   270,  1297,  1967,  2066,  2093,  1895,
    2107,   119,   289,  1015,   657,  1312,  1802,  1527,  1803,   120,
     290,  1022,   121,   271,   997,  1518,   122,   272,  1004,   123,
     659,  1313,  1689,  1971,  2028,   124,   660,  1316,  1900,  1805,
    2021,  2094,  1969,  1334,  1703,  1335,   310,   311,   317,   669,
    1030,   674,  1329,  1330,  1700,  1907,  1978,  2100,  2118,  1699,
    1910,  1975,  2098,  2116,   675,  1040,   296,   324,  1301,  1303
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
     260,   276,   277,   114,   316,   115,   262,   664,   263,   854,
     665,  1036,   629,   701,  1037,   457,   623,   292,   282,   293,
     294,   286,   701,   266,   268,   499,   701,   318,    20,   670,
     298,   671,   672,    25,   304,   306,     7,     8,   400,   322,
     125,   501,     7,     8,   128,   129,   130,   312,   300,   301,
     523,   351,   352,   353,   125,   262,  1816,   263,   128,   129,
     130,  1050,   623,   287,   614,   615,  1683,   397,   398,   399,
     500,   616,   617,   618,   619,   620,   621,   622,   623,   273,
     612,   265,   274,   445,   447,   449,   502,   970,   401,   456,
     288,   638,   458,   328,   329,   524,   506,   507,   466,   468,
     469,   470,   619,   620,   621,   622,   623,   509,   510,   658,
    1894,  1287,   612,  1288,   820,   821,   690,   614,   615,  1164,
     512,   513,  1516,  2063,   616,   617,   618,   619,   620,   621,
     622,   623,    53,   616,   617,   618,   619,   620,   621,   622,
     623,   508,  2064,   605,   606,   607,   608,   609,   610,   611,
    1517,   467,   511,   490,   491,   612,  1539,  1540,   515,   516,
     614,   615,  1202,   347,   525,   514,   451,   616,   617,   618,
     619,   620,   621,   622,   623,   605,   606,   607,   608,   609,
     610,   611,   452,   605,   606,   607,   608,   609,   610,   611,
     308,   309,   285,   605,   606,   607,   608,   609,   610,   611,
     626,   627,  1290,   517,  1291,   605,   606,   607,   608,   609,
     610,   611,   639,   640,   267,   269,   461,   473,   474,   605,
     606,   607,   608,   609,   610,   611,   612,   295,   612,   475,
      96,    97,    98,  1211,   612,   612,    96,    97,    98,   673,
    1253,  1239,  1254,   603,   624,   625,   626,   627,   964,   125,
     966,   612,   612,   128,   129,   130,   628,  1274,  1243,  1275,
     624,   625,   626,   627,  1977,   634,   702,  1980,   354,   666,
     612,   643,   644,  1038,   114,   702,   115,   684,   685,   702,
     612,   651,  1676,   450,  1677,  1281,   655,  1282,   624,   625,
     626,   627,   114,   667,   115,   459,   313,   314,   622,   623,
     617,   618,   619,   620,   621,   622,   623,  1679,   460,  1680,
     313,   314,   612,   624,   625,   626,   627,   688,   471,  1251,
     612,   612,   624,   625,   626,   627,   753,  1256,   694,   695,
     696,   697,  2033,   612,   612,  2036,   614,   704,  1187,  1319,
    1188,  1320,   462,   616,   617,   618,   619,   620,   621,   622,
     623,   463,   711,   712,   713,   612,   624,   625,   626,   627,
    1537,   612,  1538,   722,   723,   612,  1641,  1880,  1642,  1881,
     612,   476,   731,   612,   733,   754,   735,   736,   825,   738,
     739,   740,   741,   612,   464,   744,   745,   746,   465,   748,
     970,   750,   477,   752,   478,   612,   267,   756,   757,   758,
     759,   760,  1246,   762,   269,   764,   479,   766,   480,   612,
     481,   770,   771,   772,   773,   774,  1272,   776,   777,   778,
     779,   482,   781,   782,   783,   784,   785,   786,   787,   484,
     789,   790,   791,   793,   794,   795,   633,   797,   635,   799,
     485,   801,   486,   803,   487,   805,  1029,   807,   808,   809,
     810,   811,   496,   612,   488,  2110,   612,  2112,   614,   615,
    1257,  1662,   824,  1663,   489,   616,   617,   618,   619,   620,
     621,   622,   623,  2122,   834,  2123,   647,   648,   492,  1024,
     493,   624,   625,   626,   627,   845,   494,   848,   624,   625,
     626,   627,   495,   857,   858,   859,   860,   861,   862,   863,
     864,   865,   866,   867,   868,   869,   870,   871,   872,   873,
     874,   875,   876,   878,   879,   880,   881,   849,   850,   883,
     620,   621,   622,   623,   888,   889,   612,  1817,  1031,  1032,
    1820,   755,   624,   625,   626,   627,   612,   612,   846,   847,
     497,  1667,  1669,  1668,  1670,   612,   498,   911,   912,   913,
     914,   915,  1258,   612,   918,  1053,  1054,   923,  1694,   925,
     970,   927,   928,   930,   932,   934,   936,   937,   938,   939,
     940,   941,   503,   943,   944,   945,   946,   947,   948,   949,
     951,  1043,  1044,   954,   612,   956,   957,   958,   959,   960,
     900,  1259,   963,   612,   965,   520,   967,   968,   969,   504,
    1260,   505,   972,   973,   974,   975,   976,   977,   978,   979,
     612,  -574,  1175,  1176,   518,   641,   642,  1261,   605,   606,
     607,   608,   609,   610,   611,   612,   612,   612,   614,   615,
     802,  2029,   950,  2030,  1262,   616,   617,   618,   619,   620,
     621,   622,   623,  1912,   621,   622,   623,   342,   836,   837,
     316,  1314,  1315,   519,   624,   625,   626,   627,   614,   615,
    1027,   521,   114,   522,   115,   616,   617,   618,   619,   620,
     621,   622,   623,   330,   331,   709,   710,   343,   344,   345,
     332,   714,   612,   527,   346,   612,   612,   333,  1056,  1263,
    2071,   613,  2072,  1264,   612,   612,   729,   730,  1332,  1333,
     804,  1269,  1064,   334,   737,   624,   625,   626,   627,   742,
     614,   615,  1525,  1526,   747,   529,   749,   616,   617,   618,
     619,   620,   621,   622,   623,   530,   612,   528,   761,  1087,
     763,  1089,   765,  1270,   767,   768,   769,   612,   612,  1968,
    1096,   612,   775,   612,  1271,  1278,   806,   780,  1104,   570,
    1280,  1107,  1108,   952,   953,   788,   614,   615,  1781,  1782,
    1806,  1807,   796,   616,   617,   618,   619,   620,   621,   622,
     623,   614,   615,     1,     2,     3,     4,     5,   616,   617,
     618,   619,   620,   621,   622,   623,   612,   612,   571,  1139,
     531,   612,   508,  1293,  1294,  1145,   532,  1147,  1485,  1149,
     533,  1151,  1510,  1153,  2035,  1512,   534,  2038,   612,   535,
    1158,   612,   612,  1583,   612,   612,  1298,   511,  1639,  1665,
     813,  1671,  1165,  1167,   624,   625,   626,   627,   624,   625,
     626,   627,   612,  1905,  1906,   630,   536,   827,   605,   606,
     607,   608,   609,   610,   611,  1041,  1042,   612,   537,   538,
    1047,  1048,   828,   612,   624,   625,   626,   627,   886,   514,
    2070,   517,   539,  2073,   605,   606,   607,   608,   609,   610,
     611,   612,   612,   612,  1207,   540,   541,  1059,  1678,  1210,
    1681,  1212,  1213,  1214,  1215,   542,   605,   606,   607,   608,
     609,   610,   611,   543,   544,   545,   546,   547,   605,   606,
     607,   608,   609,   610,   611,   548,   624,   625,   626,   627,
     605,   606,   607,   608,   609,   610,   611,   612,   549,   614,
     615,   998,   550,   999,  1682,  1000,   616,   617,   618,   619,
     620,   621,   622,   623,   612,   612,   612,  2117,   612,  2119,
     612,  1692,  1789,  1790,   524,  1814,   631,  1882,  1001,  2125,
    2126,  1002,   624,   625,   626,   627,  1003,   612,   612,  1016,
     636,  1017,   551,  1018,  1886,  1887,   612,   624,   625,   626,
     627,   614,   615,  1222,   662,  1223,   552,   553,   616,   617,
     618,   619,   620,   621,   622,   623,  1019,   554,   555,  1020,
     612,  1300,  1302,   612,  1021,   614,   615,  1890,   556,   114,
    1892,   115,   616,   617,   618,   619,   620,   621,   622,   623,
     651,   614,   615,   557,   558,   559,  1058,   560,   616,   617,
     618,   619,   620,   621,   622,   623,  1323,   561,   612,  1324,
     612,  1066,  1328,  1604,  2022,   612,  2023,  1893,  2024,  1072,
     612,  1074,  1904,  1076,  1077,   612,   612,  2095,   612,  1081,
    1082,  1063,  2109,  1069,   612,   562,  1350,   612,   612,  1614,
    1351,  2025,  1078,  1086,  2026,   563,  1356,   564,  1358,  2027,
     614,   615,  1362,   565,   566,  1365,   612,   616,   617,   618,
     619,   620,   621,   622,   623,   567,   568,  1378,   612,  1381,
    1382,  1383,   612,  1857,  1386,  1387,  1388,  1088,  1391,   612,
     612,   569,  1395,   612,  1090,  1867,  1397,  1398,  1092,  1400,
     572,   573,  1403,   574,  1405,   624,   625,   626,   627,   575,
    1411,  1413,   612,   971,  1417,   576,   577,  1093,  1421,  1422,
    1424,  1425,  1528,   578,  1428,   612,   579,   612,  1432,   612,
    1094,  1435,  1097,   612,  1098,  1439,   580,  1442,  1099,  1444,
     581,  1446,  1447,  1448,  1173,  1174,   582,   583,   605,   606,
     607,   608,   609,   610,   611,   584,   612,   624,   625,   626,
     627,  1101,   818,   114,   678,   115,  1304,  1305,  1198,  1307,
    1308,   585,   612,   586,  1467,   612,  1469,  1103,  1470,   587,
    1105,   624,   625,   626,   627,   588,   612,  1477,  1478,  1163,
    1479,  1109,   829,   589,   590,   591,  1484,   624,   625,   626,
     627,   683,  2087,  1225,  2088,  1226,  2089,   612,   592,   593,
     612,   612,  1110,   614,   615,  1111,  1112,   996,   594,   595,
     616,   617,   618,   619,   620,   621,   622,   623,   612,  2090,
     612,   612,  2091,  1113,  1499,  1115,  1117,  2092,   612,   612,
     612,   612,   612,  1119,  1123,  1124,  1125,  1127,   623,   596,
     597,   598,  1501,  1502,  1503,  1504,   624,   625,   626,   627,
     612,  1505,  1247,   686,  1248,  1128,   617,   599,   619,   620,
     621,   622,   623,   612,  1511,   612,   691,  1513,  1129,  1514,
    1131,   614,   615,   600,   601,   661,   663,   676,   616,   617,
     618,   619,   620,   621,   622,   623,   612,   612,   677,   681,
     682,  1132,  1133,   614,   615,   114,  1531,   115,   692,  1533,
     616,   617,   618,   619,   620,   621,   622,   623,  1451,   614,
     615,   705,   732,   734,   743,   751,   616,   617,   618,   619,
     620,   621,   622,   623,  1552,  1553,   798,   800,   612,  1556,
     612,   614,   615,  2014,  1560,  1134,   826,   887,   616,   617,
     618,   619,   620,   621,   622,   623,   612,   882,   612,  1573,
    1574,  1135,  1575,  1137,  1576,   612,   884,  1577,   612,   612,
    1138,  1579,  1580,  1140,  1141,   612,   885,  1584,   961,  1586,
    1142,  1587,   612,  1589,   962,  1550,  1551,  1144,   994,  1592,
     995,  1594,  1007,  1596,   612,  1597,  1598,  1599,  1008,  1146,
     612,   612,  1009,  1601,  1010,  1148,  1150,  1602,   612,   624,
     625,   626,   627,  1152,  1605,  1628,  1012,  1629,  1011,   612,
    1013,  1610,   612,  1611,  1154,  1613,   612,  1155,  1616,   612,
    1618,  1156,  1620,   612,  1191,  1014,  1623,  1624,  1200,   614,
     615,  1026,  1630,  1631,  1023,  1033,   616,   617,   618,   619,
     620,   621,   622,   623,   624,   625,   626,   627,   614,   615,
    1034,  1039,  1035,  1071,  1073,   616,   617,   618,   619,   620,
     621,   622,   623,  1649,  1650,  1651,  1652,   624,   625,   626,
     627,   612,   612,  1658,   612,  1659,  1201,  1203,   612,  1204,
    1075,  1079,  1080,  1205,  1160,  1684,  1685,  1545,  1546,   624,
     625,   626,   627,   612,   612,   612,   612,  1182,  1206,  1208,
    1209,  1216,   655,  1159,   612,   624,   625,   626,   627,  1240,
     612,   612,   612,  1217,  1697,  1241,  1242,  1266,   612,   612,
     612,  1161,  1162,  1267,  1268,  1283,  1706,   624,   625,   626,
     627,  1707,  1708,  1178,  1172,  1218,  1189,  1179,  1714,  1715,
     612,  1717,  1718,   612,  1186,  1284,   612,   612,  1285,  1725,
     612,  1286,  1289,  1196,   612,  1292,   612,  1192,  1733,  1347,
     612,  1352,  1737,  1193,   612,  1375,   612,   612,  1742,  1377,
    1745,  1385,  1394,   612,   612,   614,   615,  1752,  1430,  1436,
    1755,  1757,   616,   617,   618,   619,   620,   621,   622,   623,
     612,  1765,  1766,  1190,  1768,  1438,  1771,  1197,  1773,  1774,
     612,  1896,  1897,   612,   612,  1441,   612,   612,  1443,  1445,
     612,  1450,  1486,  1311,   612,  1487,   612,   612,  1785,  1488,
    1194,  1489,  1555,  1345,  1787,   624,   625,   626,   627,   612,
     612,   612,   612,  1219,  1559,  1564,  1578,  1581,  1346,  1793,
    1195,  1229,  1273,  1794,   624,   625,   626,   627,  1276,   612,
    1797,  1277,  1220,  1799,  1582,   612,  1800,   612,   612,  1327,
    1585,   612,  1588,  1590,  1563,   612,  1591,  1566,   614,   615,
    1593,  1811,  1570,  1336,  1337,   616,   617,   618,   619,   620,
     621,   622,   623,  1338,   612,  1339,  1357,  1823,  1824,  1595,
    1825,  1701,  1702,  1342,   612,   612,  1343,   612,  1970,  1603,
    1606,   249,  1609,  1834,  1372,   612,  1837,   612,  1373,  1840,
    1617,  1380,  1619,  1842,   612,  1844,   279,   612,  1384,  1621,
     612,  1848,  1622,  1849,  1390,  1647,  1392,  1853,  1854,   291,
    1402,  1856,   299,   612,   612,   303,   305,   307,  1666,  1710,
    1863,   323,   323,   323,  1866,  1404,   612,  1869,  1406,  1871,
     348,  1713,  1873,  1874,   612,  1876,   612,  1408,  1409,  1726,
     612,  1727,  1632,  2018,   612,  1728,  2020,  1410,  1884,  1729,
     612,   624,   625,   626,   627,  1731,   612,   679,   612,  1646,
    1416,  1732,  1420,  1736,   114,   114,   115,   115,   612,   612,
     455,   612,   612,  1738,  1739,  1427,  1744,  1746,  1913,   612,
     323,  1434,   612,  1915,  1748,   850,  1918,  1749,   612,   612,
    1922,  1471,   612,  1750,  1751,   614,   615,  1753,  1472,  1519,
    2067,  1520,   616,   617,   618,   619,   620,   621,   622,   623,
    1521,   612,   612,   612,   612,   483,  1754,  1758,  1762,  1763,
    1532,   612,  1952,   612,  1953,  1954,  1767,  1956,  1770,  1959,
     612,   612,   612,   612,   612,  1772,  1779,  1791,  1821,  1833,
    1687,  1544,  1522,   612,   624,   625,   626,   627,  1843,   612,
     612,   612,  1221,  1523,  1865,  1870,  1872,   612,  1972,   614,
     615,   114,  1923,   115,  1554,  1524,   616,   617,   618,   619,
     620,   621,   622,   623,   612,  1542,  1543,  1561,  1565,  1926,
    1988,  1989,  1990,  1991,   612,  1993,  1994,   612,   612,  1929,
    1997,   612,  1931,  1933,  2000,  1571,  1937,  1688,  2003,  2004,
    2005,  1625,  2006,   612,   612,   612,  2010,  2011,  1938,  1943,
    1950,   612,  2013,   612,   612,  2016,  1955,  2017,  1958,  1987,
      -9,  1633,   612,  1640,   602,   604,   114,  2012,   115,   114,
     612,   115,   612,  2034,  1645,  2046,   612,  2050,  1698,  2040,
    2041,  2058,  2043,  2044,  2045,   632,   612,   612,   614,   615,
     637,  2062,  2085,  1775,  1693,   616,   617,   618,   619,   620,
     621,   622,   623,   652,  1704,  2056,  1705,  1776,   656,  2059,
    1778,  2060,  2061,   612,  1804,   668,  1809,  1815,  2120,  1818,
    1826,  1819,  1878,   114,  1879,   115,  2068,  1899,  1901,  1902,
    1909,   624,   625,   626,   627,  1960,  1961,  1962,   687,  1224,
     689,  -552,  1827,  2077,  1976,  1979,  1831,  2079,  1982,  1985,
    2081,  2082,  2106,   261,   349,  2084,  1457,   350,   853,  2086,
     264,  1051,  1310,  1306,  1309,  1963,  2108,  1686,  2097,  1534,
    1049,  1061,     0,  2101,     0,     0,     0,     0,     0,     0,
       0,     0,  2105,     0,     0,     0,     0,     0,     0,     0,
       0,   728,     0,     0,     0,   624,   625,   626,   627,  2113,
    2114,     0,     0,  1227,     0,     0,     0,     0,     0,     0,
       0,     0,  2121,   614,   615,     0,     0,  2124,     0,     0,
     616,   617,   618,   619,   620,   621,   622,   623,   614,   615,
       0,     0,     0,     0,     0,   616,   617,   618,   619,   620,
     621,   622,   623,     0,     0,     0,     0,     0,     0,     0,
       0,   614,   615,     0,     0,     0,     0,     0,   616,   617,
     618,   619,   620,   621,   622,   623,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   814,   815,   816,   817,
       0,     0,     0,   823,   624,   625,   626,   627,     0,     0,
       0,     0,  1228,     0,     0,   833,     0,     0,     0,     0,
     838,   839,     0,   840,   841,   842,   843,   323,   323,   614,
     615,     0,     0,     0,   856,     0,   616,   617,   618,   619,
     620,   621,   622,   623,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   614,   615,     0,     0,     0,     0,
       0,   616,   617,   618,   619,   620,   621,   622,   623,   890,
     891,   892,   893,   894,   895,   896,   897,   898,   899,   323,
     901,   902,   903,   904,   905,   906,   907,   908,   910,     0,
       0,     0,     0,     0,   916,   917,   919,   921,   922,     0,
     924,     0,   926,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   942,     0,     0,     0,     0,     0,
       0,   323,     0,     0,     0,     0,   955,     0,     0,   624,
     625,   626,   627,     0,     0,     0,     0,  1230,     0,     0,
       0,     0,     0,     0,   624,   625,   626,   627,     0,     0,
       0,     0,  1231,     0,     0,   982,   983,   984,   985,   986,
     987,   988,   989,   990,   991,   992,   993,   624,   625,   626,
     627,     0,     0,     0,     0,  1232,     0,     0,     0,   614,
     615,     0,     0,     0,     0,     0,   616,   617,   618,   619,
     620,   621,   622,   623,   359,   360,   361,   362,   363,     0,
    1025,     0,     0,     0,     0,  1028,     0,     0,   364,     0,
       0,     0,     0,     0,   365,   366,     0,     0,  1045,  1046,
     367,   368,   369,   370,   371,   624,   625,   626,   627,     0,
       0,  1057,     0,  1233,     0,     0,     0,  1060,   125,   126,
     127,     0,   128,   129,   130,   131,     0,     0,  1067,  1068,
     624,   625,   626,   627,     0,     0,     0,     0,  1234,     0,
       0,     0,     0,     0,     0,   132,   133,     0,     0,     0,
       0,   372,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,  1106,     0,     0,     0,     0,     0,   134,   135,
     136,   137,   138,   139,   140,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   141,     0,     0,   142,
       0,     0,     0,     0,   325,     0,     0,     0,     0,     0,
       0,     0,   326,     0,     0,     0,   144,   145,     0,     0,
     146,     0,   147,     0,     0,   327,     0,     0,     0,   148,
     149,  1157,     0,     0,     0,     0,     0,   150,     0,     0,
       0,   151,   152,     0,  1166,  1168,  1169,  1170,     0,     0,
       0,   153,     0,   154,   155,   624,   625,   626,   627,   156,
     157,   680,     0,   158,   159,   160,   161,     0,     0,     0,
       0,     0,     0,   162,     0,     0,   163,     0,     0,   164,
     165,   166,     0,     0,   167,   168,   169,   170,   171,     0,
       0,   172,   173,   174,   175,   176,   177,   178,   179,   180,
     181,   182,   183,   184,   185,   186,   187,   188,   189,   190,
     191,   192,   193,   194,   195,   196,   197,   198,   199,   200,
     201,   202,   203,   204,   205,   206,   207,   208,   209,   210,
     211,   212,   213,   214,   215,   216,   217,   218,   219,   220,
     221,   222,   223,   224,   225,   226,     0,   227,   228,   229,
     230,     0,   231,   232,     0,   233,   234,   235,     0,   236,
     237,   238,   239,   240,   241,   242,     0,     0,     0,     0,
       0,   243,   244,     0,   245,     0,     0,     0,   614,   615,
       0,   246,     0,   321,     0,   616,   617,   618,   619,   620,
     621,   622,   623,     0,     0,     0,     0,   614,   615,  1295,
    1296,     0,     0,     0,   616,   617,   618,   619,   620,   621,
     622,   623,     0,   614,   615,     0,     0,     0,     0,  1299,
     616,   617,   618,   619,   620,   621,   622,   623,     0,     0,
       0,     0,   652,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,  1318,     0,     0,     0,     0,
       0,  1325,  1326,   614,   615,     0,     0,  1331,     0,     0,
     616,   617,   618,   619,   620,   621,   622,   623,     0,   614,
     615,  1344,     0,     0,     0,     0,   616,   617,   618,   619,
     620,   621,   622,   623,     0,     0,     0,     0,     0,     0,
       0,     0,  1360,     0,     0,     0,     0,  1366,  1367,  1368,
       0,     0,  1371,     0,     0,  1374,     0,  1376,     0,  1379,
       0,     0,     0,     0,     0,     0,     0,     0,  1389,     0,
       0,     0,  1393,     0,     0,     0,     0,     0,     0,     0,
    1399,     0,  1401,     0,     0,     0,     0,     0,  1407,     0,
       0,     0,  1412,  1414,  1415,     0,     0,  1418,  1419,     0,
       0,  1423,     0,     0,  1426,     0,     0,  1429,     0,  1431,
       0,  1433,     0,     0,     0,  1437,     0,  1440,     0,     0,
       0,     0,     0,     0,   624,   625,   626,   627,     0,  1452,
    1453,  1454,  1235,     0,     0,     0,     0,     0,     0,     0,
       0,  1458,     0,   624,   625,   626,   627,     0,     0,  1462,
    1463,  1236,  1464,  1465,  1466,     0,     0,     0,     0,   624,
     625,   626,   627,     0,     0,  1473,  1474,  1238,  1476,     0,
       0,     0,     0,  1480,  1481,  1482,     0,  1483,     0,     0,
       0,     0,     0,     0,     0,  1490,     0,     0,     0,     0,
       0,  1491,     0,     0,  1492,     0,     0,     0,     0,   624,
     625,   626,   627,     0,     0,     0,  1493,  1249,     0,  1494,
    1495,  1496,     0,  1497,  1498,   624,   625,   626,   627,   614,
     615,     0,  1500,  1250,     0,     0,   616,   617,   618,   619,
     620,   621,   622,   623,   614,   615,     0,     0,     0,     0,
       0,   616,   617,   618,   619,   620,   621,   622,   623,     0,
    1506,     0,  1507,  1508,  1509,     0,     0,     0,     0,     0,
     614,   615,     0,     0,     0,     0,  1515,   616,   617,   618,
     619,   620,   621,   622,   623,     0,     0,     0,     0,     0,
     614,   615,     0,     0,     0,     0,  1529,   616,   617,   618,
     619,   620,   621,   622,   623,     0,  1536,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,  1547,
    1548,     0,     0,     0,   323,   323,     0,     0,   614,   615,
       0,     0,     0,  1557,  1558,   616,   617,   618,   619,   620,
     621,   622,   623,     0,     0,   614,   615,     0,     0,     0,
       0,     0,   616,   617,   618,   619,   620,   621,   622,   623,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   339,
     341,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     358,     0,   373,   374,   376,   378,   381,   386,   387,   391,
     393,   395,     0,     0,     0,     0,   405,   407,   409,   411,
     412,   413,   419,   424,   432,   439,   441,   443,     0,  1608,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   624,   625,   626,   627,     0,
       0,     0,     0,  1252,     0,     0,     0,     0,     0,     0,
     624,   625,   626,   627,     0,   614,   615,     0,  1255,     0,
       0,     0,   616,   617,   618,   619,   620,   621,   622,   623,
       0,     0,     0,     0,     0,     0,   624,   625,   626,   627,
       0,     0,     0,     0,  1279,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   624,   625,   626,   627,
     526,     0,     0,     0,  1321,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   656,     0,     0,     0,     0,  1691,
       0,     0,     0,     0,  1695,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   624,   625,   626,   627,     0,     0,
       0,     0,  1541,     0,  1709,     0,     0,     0,  1712,     0,
       0,   624,   625,   626,   627,     0,  1720,  1721,  1722,  1626,
    1724,     0,     0,     0,     0,     0,     0,  1730,     0,     0,
       0,  1734,  1735,     0,     0,     0,     0,  1740,     0,  1741,
    1743,     0,     0,     0,  1747,     0,     0,     0,     0,     0,
       0,     0,  1756,     0,     0,  1759,  1760,     0,  1761,     0,
       0,  1764,     0,     0,     0,     0,  1769,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,  1777,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,  1786,     0,  1788,     0,     0,
       0,     0,     0,     0,     0,     0,     0,  1792,     0,     0,
       0,   624,   625,   626,   627,     0,  1795,     0,  1796,  1627,
       0,     0,   693,  1798,     0,     0,     0,     0,     0,   699,
       0,     0,  1801,     0,     0,     0,   706,   708,     0,     0,
       0,     0,  1810,     0,     0,  1813,     0,     0,     0,     0,
       0,   715,   716,   717,   718,   719,   720,   721,   614,   615,
     724,   725,   726,   727,     0,   616,   617,   618,   619,   620,
     621,   622,   623,     0,     0,     0,  1835,  1836,     0,     0,
    1839,     0,     0,     0,     0,     0,     0,     0,  1845,     0,
       0,     0,     0,     0,     0,     0,     0,  1851,  1852,     0,
       0,     0,  1855,     0,     0,   614,   615,  1858,     0,     0,
       0,  1862,   616,   617,   618,   619,   620,   621,   622,   623,
       0,     0,   614,   615,     0,     0,     0,     0,  1877,   616,
     617,   618,   619,   620,   621,   622,   623,     0,   614,   615,
       0,     0,     0,     0,     0,   616,   617,   618,   619,   620,
     621,   622,   623,  1898,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,  1911,   830,   831,   832,     0,     0,
       0,  1914,     0,     0,     0,     0,     0,  1917,     0,  1919,
       0,  1921,     0,     0,     0,     0,   855,  1927,     0,     0,
    1930,     0,  1932,     0,     0,  1935,  1936,     0,     0,  1939,
       0,     0,     0,     0,     0,     0,  1944,     0,  1946,  1947,
    1948,     0,     0,  1951,     0,     0,     0,     0,     0,  1957,
       0,     0,     0,     0,     0,     0,     0,     0,   614,   615,
       0,     0,  1965,     0,     0,   616,   617,   618,   619,   620,
     621,   622,   623,  1966,     0,     0,     0,     0,     0,     0,
       0,  1973,  1974,     0,   624,   625,   626,   627,     0,     0,
       0,     0,  1634,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
    1996,     0,     0,  1998,     0,     0,     0,  2001,     0,  2002,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   624,   625,   626,   627,     0,     0,     0,     0,  1635,
       0,     0,     0,     0,     0,     0,     0,     0,   624,   625,
     626,   627,     0,     0,     0,     0,  1636,     0,  2037,     0,
    2039,     0,     0,  2042,   624,   625,   626,   627,     0,     0,
       0,  2047,  1637,     0,  2048,     0,     0,     0,  2052,     0,
       0,     0,     0,     0,     0,     0,  2055,     0,  2057,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
    2069,     0,     0,     0,     0,   125,   126,   127,     0,   128,
     129,   130,   131,     0,     0,  1062,     0,     0,  2078,  1065,
    2080,     0,     0,     0,     0,     0,  1070,     0,     0,     0,
       0,     0,   132,   133,     0,     0,     0,     0,     0,     0,
       0,  1084,  1085,  2099,   624,   625,   626,   627,     0,  1091,
     698,     0,  2104,     0,  1095,     0,     0,     0,     0,  1100,
       0,  1102,     0,     0,     0,   134,   135,   136,   137,   138,
     139,   140,     0,  1114,     0,  1116,     0,  1118,     0,  1120,
    1121,  1122,     0,   141,     0,     0,   142,  1126,     0,     0,
       0,   319,  1130,     0,     0,     0,     0,     0,     0,   320,
    1136,     0,     0,   144,   145,     0,     0,   146,  1143,   147,
       0,     0,     0,     0,     0,     0,   148,   149,     0,     0,
       0,     0,     0,     0,   150,     0,     0,     0,   151,   152,
       0,     0,     0,     0,     0,     0,     0,     0,   153,     0,
     154,   155,     0,     0,     0,     0,   156,   157,     0,     0,
     158,   159,   160,   161,     0,     0,     0,     0,     0,     0,
     162,     0,     0,   163,     0,     0,   164,   165,   166,     0,
       0,   167,   168,   169,   170,   171,     0,     0,   172,   173,
     174,   175,   176,   177,   178,   179,   180,   181,   182,   183,
     184,   185,   186,   187,   188,   189,   190,   191,   192,   193,
     194,   195,   196,   197,   198,   199,   200,   201,   202,   203,
     204,   205,   206,   207,   208,   209,   210,   211,   212,   213,
     214,   215,   216,   217,   218,   219,   220,   221,   222,   223,
     224,   225,   226,     0,   227,   228,   229,   230,     0,   231,
     232,     0,   233,   234,   235,     0,   236,   237,   238,   239,
     240,   241,   242,     0,     0,     0,     0,     0,   243,   244,
       0,   245,     0,     0,   614,   615,     0,     0,   246,     0,
     321,   616,   617,   618,   619,   620,   621,   622,   623,   614,
     615,     0,     0,     0,     0,     0,   616,   617,   618,   619,
     620,   621,   622,   623,     0,     0,     0,     0,     0,   614,
     615,     0,     0,     0,     0,     0,   616,   617,   618,   619,
     620,   621,   622,   623,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   125,   126,   127,     0,
     128,   129,   130,   131,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
    1349,     0,     0,   132,   133,     0,     0,     0,  1353,     0,
       0,     0,     0,     0,  1359,     0,  1361,     0,  1363,  1364,
       0,     0,     0,  1369,  1370,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   134,   135,   136,   137,
     138,   139,   140,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   141,     0,     0,   142,     0,     0,
       0,     0,   143,     0,     0,     0,     0,     0,     0,     0,
     844,     0,     0,     0,   144,   145,     0,     0,   146,     0,
     147,     0,     0,     0,     0,     0,     0,   148,   149,     0,
     624,   625,   626,   627,     0,   150,     0,     0,  1638,   151,
     152,     0,     0,     0,     0,   624,   625,   626,   627,   153,
       0,   154,   155,  1643,     0,  1459,  1460,   156,   157,     0,
       0,   158,   159,   160,   161,   624,   625,   626,   627,     0,
       0,   162,     0,  1644,   163,     0,     0,   164,   165,   166,
    1475,     0,   167,   168,   169,   170,   171,     0,     0,   172,
     173,   174,   175,   176,   177,   178,   179,   180,   181,   182,
     183,   184,   185,   186,   187,   188,   189,   190,   191,   192,
     193,   194,   195,   196,   197,   198,   199,   200,   201,   202,
     203,   204,   205,   206,   207,   208,   209,   210,   211,   212,
     213,   214,   215,   216,   217,   218,   219,   220,   221,   222,
     223,   224,   225,   226,     0,   227,   228,   229,   230,     0,
     231,   232,     0,   233,   234,   235,     0,   236,   237,   238,
     239,   240,   241,   242,     0,     0,     0,     0,     0,   243,
     244,     0,   245,     0,     0,     0,     0,     0,     0,   246,
       0,   321,     0,     0,   125,   126,   127,     0,   128,   129,
     130,   131,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   132,   133,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   134,   135,   136,   137,   138,   139,
     140,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   141,     0,     0,   142,     0,     0,     0,     0,
     143,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   144,   145,     0,     0,   146,     0,   147,     0,
       0,     0,     0,     0,     0,   148,   149,     0,     0,     0,
       0,     0,     0,   150,     0,     0,     0,   151,   152,     0,
       0,     0,     0,     0,     0,     0,     0,   153,     0,   154,
     155,     0,     0,     0,     0,   156,   157,     0,     0,   158,
     159,   160,   161,     0,     0,     0,     0,     0,     0,   162,
       0,     0,   163,     0,     0,   164,   165,   166,     0,     0,
     167,   168,   169,   170,   171,     0,     0,   172,   173,   174,
     175,   176,   177,   178,   179,   180,   181,   182,   183,   184,
     185,   186,   187,   188,   189,   190,   191,   192,   193,   194,
     195,   196,   197,   198,   199,   200,   201,   202,   203,   204,
     205,   206,   207,   208,   209,   210,   211,   212,   213,   214,
     215,   216,   217,   218,   219,   220,   221,   222,   223,   224,
     225,   226,     0,   227,   228,   229,   230,     0,   231,   232,
       0,   233,   234,   235,     0,   236,   237,   238,   239,   240,
     241,   242,     0,     0,     0,     0,     0,   243,   244,     0,
     245,     0,     0,     0,     0,  1716,     0,   246,  1719,   321,
       0,     0,  1723,     0,     0,     0,     0,     0,   125,   126,
     127,     0,   128,   129,   130,   131,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   132,   133,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,  1780,     0,     0,     0,   134,   135,
     136,   137,   138,   139,   140,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   141,     0,     0,   142,
     614,   615,     0,     0,   143,     0,     0,   616,   617,   618,
     619,   620,   621,   622,   623,     0,   144,   145,     0,     0,
     146,     0,   147,     0,     0,     0,     0,     0,     0,   148,
     149,     0,     0,     0,     0,     0,     0,   150,     0,     0,
       0,   151,   152,     0,     0,     0,     0,     0,     0,     0,
       0,   153,     0,   154,   155,     0,     0,     0,     0,   156,
     157,     0,     0,   158,   159,   160,   161,     0,     0,     0,
       0,     0,     0,   162,     0,     0,   163,     0,     0,   164,
     165,   166,     0,     0,   167,   168,   169,   170,   171,     0,
       0,   172,   173,   174,   175,   176,   177,   178,   179,   180,
     181,   182,   183,   184,   185,   186,   187,   188,   189,   190,
     191,   192,   193,   194,   195,   196,   197,   198,   199,   200,
     201,   202,   203,   204,   205,   206,   207,   208,   209,   210,
     211,   212,   213,   214,   215,   216,   217,   218,   219,   220,
     221,   222,   223,   224,   225,   226,     0,   227,   228,   229,
     230,     0,   231,   232,     0,   233,   234,   235,     0,   236,
     237,   238,   239,   240,   241,   242,     0,     0,     0,  1916,
       0,   243,   244,  1920,   245,     0,     0,     0,     0,     0,
       0,   246,   822,   125,   126,   127,     0,   128,   129,   130,
     131,     0,     0,     0,     0,     0,   624,   625,   626,   627,
       0,     0,     0,     0,  1653,     0,     0,     0,     0,     0,
     132,   133,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   134,   135,   136,   137,   138,   139,   140,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   141,     0,     0,   142,   614,   615,     0,     0,   143,
       0,     0,   616,   617,   618,   619,   620,   621,   622,   623,
       0,   144,   145,     0,     0,   146,     0,   147,     0,     0,
       0,     0,     0,     0,   148,   149,     0,     0,     0,     0,
       0,     0,   150,     0,     0,     0,   151,   152,     0,     0,
       0,     0,     0,     0,     0,     0,   153,     0,   154,   155,
       0,     0,     0,     0,   156,   157,     0,     0,   158,   159,
     160,   161,     0,     0,     0,     0,     0,     0,   162,     0,
       0,   163,     0,     0,   164,   165,   166,     0,     0,   167,
     168,   169,   170,   171,     0,     0,   172,   173,   174,   175,
     176,   177,   178,   179,   180,   181,   182,   183,   184,   185,
     186,   187,   188,   189,   190,   191,   192,   193,   194,   195,
     196,   197,   198,   199,   200,   201,   202,   203,   204,   205,
     206,   207,   208,   209,   210,   211,   212,   213,   214,   215,
     216,   217,   218,   219,   220,   221,   222,   223,   224,   225,
     226,     0,   227,   228,   229,   230,     0,   231,   232,     0,
     233,   234,   235,     0,   236,   237,   238,   239,   240,   241,
     242,     0,     0,     0,     0,     0,   243,   244,     0,   245,
       0,     0,     0,     0,     0,     0,   246,   909,   125,   126,
     127,     0,   128,   129,   130,   131,     0,     0,     0,     0,
       0,   624,   625,   626,   627,     0,     0,     0,     0,  1654,
       0,     0,     0,     0,     0,   132,   133,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   134,   135,
     136,   137,   138,   139,   140,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   141,     0,     0,   142,
     614,   615,     0,     0,   143,     0,     0,   616,   617,   618,
     619,   620,   621,   622,   623,     0,   144,   145,     0,     0,
     146,     0,   147,     0,     0,     0,     0,     0,     0,   148,
     149,     0,     0,     0,     0,     0,     0,   150,     0,     0,
       0,   151,   152,     0,     0,     0,     0,     0,     0,     0,
       0,   153,     0,   154,   155,     0,     0,     0,     0,   156,
     157,     0,     0,   158,   159,   160,   161,     0,     0,     0,
       0,     0,     0,   162,     0,     0,   163,     0,     0,   164,
     165,   166,     0,     0,   167,   168,   169,   170,   171,     0,
       0,   172,   173,   174,   175,   176,   177,   178,   179,   180,
     181,   182,   183,   184,   185,   186,   187,   188,   189,   190,
     191,   192,   193,   194,   195,   196,   197,   198,   199,   200,
     201,   202,   203,   204,   205,   206,   207,   208,   209,   210,
     211,   212,   213,   214,   215,   216,   217,   218,   219,   220,
     221,   222,   223,   224,   225,   226,     0,   227,   228,   229,
     230,     0,   231,   232,     0,   233,   234,   235,     0,   236,
     237,   238,   239,   240,   241,   242,     0,     0,     0,     0,
       0,   243,   244,     0,   245,     0,     0,     0,     0,     0,
       0,   246,   920,   125,   126,   127,     0,   128,   129,   130,
     131,     0,     0,     0,     0,     0,   624,   625,   626,   627,
       0,     0,     0,     0,  1655,     0,     0,     0,     0,     0,
     132,   133,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   134,   135,   136,   137,   138,   139,   140,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   141,     0,     0,   142,     0,     0,     0,     0,   143,
       0,     0,     0,     0,     0,   425,     0,     0,     0,     0,
       0,   144,   145,     0,     0,   146,     0,   147,     0,     0,
       0,     0,     0,     0,   148,   149,     0,     0,     0,     0,
       0,     0,   150,     0,     0,     0,   151,   152,     0,     0,
       0,     0,     0,     0,     0,     0,   153,     0,   154,   155,
       0,     0,   426,   427,   156,   157,     0,     0,   158,   159,
     160,   161,     0,   428,   429,   430,   431,     0,   162,     0,
       0,   163,     0,     0,   164,   165,   166,     0,     0,   167,
     168,   169,   170,   171,     0,     0,   172,   173,   174,   175,
     176,   177,   178,   179,   180,   181,   182,   183,   184,   185,
     186,   187,   188,   189,   190,   191,   192,   193,   194,   195,
     196,   197,   198,   199,   200,   201,   202,   203,   204,   205,
     206,   207,   208,   209,   210,   211,   212,   213,   214,   215,
     216,   217,   218,   219,   220,   221,   222,   223,   224,   225,
     226,     0,   227,   228,   229,   230,     0,   231,   232,     0,
     233,   234,   235,     0,   236,   237,   238,   239,   240,   241,
     242,     0,     0,     0,     0,     0,   243,   244,     0,   245,
       0,     0,     0,   125,   126,   127,   246,   128,   129,   130,
     131,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     132,   133,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   433,     0,   134,   135,   136,   137,   138,   139,   140,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   141,     0,     0,   142,     0,     0,     0,     0,   143,
       0,     0,     0,     0,     0,   434,     0,     0,     0,     0,
       0,   144,   145,     0,     0,   146,     0,   147,     0,     0,
       0,     0,     0,     0,   148,   149,     0,     0,     0,     0,
       0,     0,   150,     0,     0,     0,   151,   152,     0,     0,
       0,     0,     0,     0,     0,     0,   153,     0,   154,   155,
       0,     0,   435,   436,   156,   157,     0,     0,   158,   159,
     160,   161,   437,     0,     0,     0,   438,     0,   162,     0,
       0,   163,     0,     0,   164,   165,   166,     0,     0,   167,
     168,   169,   170,   171,     0,     0,   172,   173,   174,   175,
     176,   177,   178,   179,   180,   181,   182,   183,   184,   185,
     186,   187,   188,   189,   190,   191,   192,   193,   194,   195,
     196,   197,   198,   199,   200,   201,   202,   203,   204,   205,
     206,   207,   208,   209,   210,   211,   212,   213,   214,   215,
     216,   217,   218,   219,   220,   221,   222,   223,   224,   225,
     226,     0,   227,   228,   229,   230,     0,   231,   232,     0,
     233,   234,   235,     0,   236,   237,   238,   239,   240,   241,
     242,     0,     0,     0,     0,     0,   243,   244,     0,   245,
       0,     0,     0,   125,   126,   127,   246,   128,   129,   130,
     131,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     132,   133,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   134,   135,   136,   137,   138,   139,   140,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   141,     0,     0,   142,     0,     0,     0,     0,   143,
       0,     0,     0,     0,     0,   414,     0,     0,     0,     0,
       0,   144,   145,     0,     0,   146,     0,   147,     0,     0,
       0,     0,     0,     0,   148,   149,     0,     0,     0,     0,
       0,     0,   150,     0,     0,     0,   151,   152,     0,     0,
       0,     0,     0,     0,     0,     0,   153,     0,   154,   155,
       0,     0,   415,   416,   156,   157,     0,     0,   158,   159,
     160,   161,     0,   417,     0,     0,   418,     0,   162,     0,
       0,   163,     0,     0,   164,   165,   166,     0,     0,   167,
     168,   169,   170,   171,     0,     0,   172,   173,   174,   175,
     176,   177,   178,   179,   180,   181,   182,   183,   184,   185,
     186,   187,   188,   189,   190,   191,   192,   193,   194,   195,
     196,   197,   198,   199,   200,   201,   202,   203,   204,   205,
     206,   207,   208,   209,   210,   211,   212,   213,   214,   215,
     216,   217,   218,   219,   220,   221,   222,   223,   224,   225,
     226,     0,   227,   228,   229,   230,     0,   231,   232,     0,
     233,   234,   235,     0,   236,   237,   238,   239,   240,   241,
     242,     0,     0,     0,     0,     0,   243,   244,     0,   245,
       0,     0,     0,   125,   126,   127,   246,   128,   129,   130,
     131,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     132,   133,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   382,     0,   134,   135,   136,   137,   138,   139,   140,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   141,     0,     0,   142,     0,     0,     0,     0,   143,
       0,     0,     0,     0,     0,   383,     0,     0,     0,     0,
       0,   144,   145,     0,     0,   146,     0,   147,     0,     0,
       0,   384,     0,     0,   148,   149,     0,     0,     0,     0,
       0,     0,   150,     0,     0,     0,   151,   152,     0,     0,
       0,     0,     0,     0,     0,     0,   153,     0,   154,   155,
       0,     0,   385,     0,   156,   157,     0,     0,   158,   159,
     160,   161,     0,     0,     0,     0,     0,     0,   162,     0,
       0,   163,     0,     0,   164,   165,   166,     0,     0,   167,
     168,   169,   170,   171,     0,     0,   172,   173,   174,   175,
     176,   177,   178,   179,   180,   181,   182,   183,   184,   185,
     186,   187,   188,   189,   190,   191,   192,   193,   194,   195,
     196,   197,   198,   199,   200,   201,   202,   203,   204,   205,
     206,   207,   208,   209,   210,   211,   212,   213,   214,   215,
     216,   217,   218,   219,   220,   221,   222,   223,   224,   225,
     226,     0,   227,   228,   229,   230,     0,   231,   232,     0,
     233,   234,   235,     0,   236,   237,   238,   239,   240,   241,
     242,     0,     0,     0,     0,     0,   243,   244,     0,   245,
       0,     0,     0,   125,   126,   127,   246,   128,   129,   130,
     131,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     132,   133,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   134,   135,   136,   137,   138,   139,   140,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   141,     0,     0,   142,     0,     0,     0,     0,   143,
       0,     0,     0,     0,     0,   420,     0,     0,     0,     0,
       0,   144,   145,     0,     0,   146,     0,   147,     0,     0,
       0,     0,     0,     0,   148,   149,     0,     0,     0,     0,
       0,     0,   150,     0,     0,     0,   151,   152,     0,     0,
       0,     0,     0,     0,     0,     0,   153,     0,   154,   155,
       0,     0,   421,   422,   156,   157,     0,     0,   158,   159,
     160,   161,     0,     0,     0,     0,   423,     0,   162,     0,
       0,   163,     0,     0,   164,   165,   166,     0,     0,   167,
     168,   169,   170,   171,     0,     0,   172,   173,   174,   175,
     176,   177,   178,   179,   180,   181,   182,   183,   184,   185,
     186,   187,   188,   189,   190,   191,   192,   193,   194,   195,
     196,   197,   198,   199,   200,   201,   202,   203,   204,   205,
     206,   207,   208,   209,   210,   211,   212,   213,   214,   215,
     216,   217,   218,   219,   220,   221,   222,   223,   224,   225,
     226,     0,   227,   228,   229,   230,     0,   231,   232,     0,
     233,   234,   235,     0,   236,   237,   238,   239,   240,   241,
     242,     0,     0,     0,     0,     0,   243,   244,     0,   245,
       0,     0,     0,   125,   126,   127,   246,   128,   129,   130,
     131,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     132,   133,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   134,   135,   136,   137,   138,   139,   140,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   141,     0,     0,   142,     0,     0,     0,     0,   143,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   144,   145,     0,     0,   146,     0,   147,     0,     0,
       0,     0,     0,     0,   148,   149,     0,     0,     0,     0,
       0,     0,   150,     0,     0,     0,   151,   152,     0,     0,
       0,     0,     0,     0,     0,     0,   153,     0,   154,   155,
       0,     0,     0,   355,   156,   157,   356,   357,   158,   159,
     160,   161,     0,     0,     0,     0,     0,     0,   162,     0,
       0,   163,     0,     0,   164,   165,   166,     0,     0,   167,
     168,   169,   170,   171,     0,     0,   172,   173,   174,   175,
     176,   177,   178,   179,   180,   181,   182,   183,   184,   185,
     186,   187,   188,   189,   190,   191,   192,   193,   194,   195,
     196,   197,   198,   199,   200,   201,   202,   203,   204,   205,
     206,   207,   208,   209,   210,   211,   212,   213,   214,   215,
     216,   217,   218,   219,   220,   221,   222,   223,   224,   225,
     226,     0,   227,   228,   229,   230,     0,   231,   232,     0,
     233,   234,   235,     0,   236,   237,   238,   239,   240,   241,
     242,     0,     0,     0,     0,     0,   243,   244,     0,   245,
       0,     0,     0,   125,   126,   127,   246,   128,   129,   130,
     131,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   388,     0,     0,     0,     0,     0,     0,     0,
     132,   133,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   389,     0,   134,   135,   136,   137,   138,   139,   140,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   141,     0,     0,   142,   614,   615,     0,     0,   143,
       0,     0,   616,   617,   618,   619,   620,   621,   622,   623,
       0,   144,   145,     0,     0,   146,     0,   147,     0,     0,
       0,   390,     0,     0,   148,   149,     0,     0,     0,     0,
       0,     0,   150,     0,     0,     0,   151,   152,     0,     0,
       0,     0,     0,     0,     0,     0,   153,     0,   154,   155,
       0,     0,     0,     0,   156,   157,     0,     0,   158,   159,
     160,   161,     0,     0,     0,     0,     0,     0,   162,     0,
       0,   163,     0,     0,   164,   165,   166,     0,     0,   167,
     168,   169,   170,   171,     0,     0,   172,   173,   174,   175,
     176,   177,   178,   179,   180,   181,   182,   183,   184,   185,
     186,   187,   188,   189,   190,   191,   192,   193,   194,   195,
     196,   197,   198,   199,   200,   201,   202,   203,   204,   205,
     206,   207,   208,   209,   210,   211,   212,   213,   214,   215,
     216,   217,   218,   219,   220,   221,   222,   223,   224,   225,
     226,     0,   227,   228,   229,   230,     0,   231,   232,     0,
     233,   234,   235,     0,   236,   237,   238,   239,   240,   241,
     242,     0,     0,     0,     0,     0,   243,   244,     0,   245,
       0,     0,     0,   125,   126,   127,   246,   128,   129,   130,
     131,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   624,   625,   626,   627,     0,     0,     0,     0,  1656,
     132,   133,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   134,   135,   136,   137,   138,   139,   140,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   141,     0,     0,   142,   614,   615,     0,     0,   143,
       0,     0,   616,   617,   618,   619,   620,   621,   622,   623,
       0,   144,   145,     0,     0,   146,     0,   147,     0,     0,
       0,   402,     0,     0,   148,   149,     0,     0,     0,     0,
       0,     0,   150,     0,     0,     0,   151,   152,     0,     0,
       0,     0,     0,     0,     0,     0,   153,     0,   154,   155,
       0,     0,   403,   404,   156,   157,     0,     0,   158,   159,
     160,   161,     0,     0,     0,     0,     0,     0,   162,     0,
       0,   163,     0,     0,   164,   165,   166,     0,     0,   167,
     168,   169,   170,   171,     0,     0,   172,   173,   174,   175,
     176,   177,   178,   179,   180,   181,   182,   183,   184,   185,
     186,   187,   188,   189,   190,   191,   192,   193,   194,   195,
     196,   197,   198,   199,   200,   201,   202,   203,   204,   205,
     206,   207,   208,   209,   210,   211,   212,   213,   214,   215,
     216,   217,   218,   219,   220,   221,   222,   223,   224,   225,
     226,     0,   227,   228,   229,   230,     0,   231,   232,     0,
     233,   234,   235,     0,   236,   237,   238,   239,   240,   241,
     242,     0,     0,     0,     0,     0,   243,   244,     0,   245,
       0,     0,     0,   125,   126,   127,   246,   128,   129,   130,
     131,     0,   337,     0,     0,     0,     0,     0,     0,     0,
       0,   624,   625,   626,   627,     0,     0,     0,     0,  1657,
     132,   133,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   338,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   134,   135,   136,   137,   138,   139,   140,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   141,     0,     0,   142,   614,   615,     0,     0,   143,
       0,     0,   616,   617,   618,   619,   620,   621,   622,   623,
       0,   144,   145,     0,     0,   146,     0,   147,     0,     0,
       0,     0,     0,     0,   148,   149,     0,     0,     0,     0,
       0,     0,   150,     0,     0,     0,   151,   152,     0,     0,
       0,     0,     0,     0,     0,     0,   153,     0,   154,   155,
       0,     0,     0,     0,   156,   157,     0,     0,   158,   159,
     160,   161,     0,     0,     0,     0,     0,     0,   162,     0,
       0,   163,     0,     0,   164,   165,   166,     0,     0,   167,
     168,   169,   170,   171,     0,     0,   172,   173,   174,   175,
     176,   177,   178,   179,   180,   181,   182,   183,   184,   185,
     186,   187,   188,   189,   190,   191,   192,   193,   194,   195,
     196,   197,   198,   199,   200,   201,   202,   203,   204,   205,
     206,   207,   208,   209,   210,   211,   212,   213,   214,   215,
     216,   217,   218,   219,   220,   221,   222,   223,   224,   225,
     226,     0,   227,   228,   229,   230,     0,   231,   232,     0,
     233,   234,   235,     0,   236,   237,   238,   239,   240,   241,
     242,     0,     0,     0,     0,     0,   243,   244,     0,   245,
       0,     0,     0,   125,   126,   127,   246,   128,   129,   130,
     131,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   624,   625,   626,   627,     0,     0,     0,     0,  1660,
     132,   133,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   134,   135,   136,   137,   138,   139,   140,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   141,     0,     0,   142,     0,     0,     0,     0,   143,
       0,     0,     0,     0,     0,   379,     0,     0,     0,     0,
       0,   144,   145,     0,     0,   146,     0,   147,     0,     0,
       0,   380,     0,     0,   148,   149,     0,     0,     0,     0,
       0,     0,   150,     0,     0,     0,   151,   152,     0,     0,
       0,     0,     0,     0,     0,     0,   153,     0,   154,   155,
       0,     0,     0,     0,   156,   157,     0,     0,   158,   159,
     160,   161,     0,     0,     0,     0,     0,     0,   162,     0,
       0,   163,     0,     0,   164,   165,   166,     0,     0,   167,
     168,   169,   170,   171,     0,     0,   172,   173,   174,   175,
     176,   177,   178,   179,   180,   181,   182,   183,   184,   185,
     186,   187,   188,   189,   190,   191,   192,   193,   194,   195,
     196,   197,   198,   199,   200,   201,   202,   203,   204,   205,
     206,   207,   208,   209,   210,   211,   212,   213,   214,   215,
     216,   217,   218,   219,   220,   221,   222,   223,   224,   225,
     226,     0,   227,   228,   229,   230,     0,   231,   232,     0,
     233,   234,   235,     0,   236,   237,   238,   239,   240,   241,
     242,     0,     0,     0,     0,     0,   243,   244,     0,   245,
       0,     0,     0,   125,   126,   127,   246,   128,   129,   130,
     131,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     132,   133,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   134,   135,   136,   137,   138,   139,   140,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   141,     0,     0,   142,   614,   615,     0,     0,   143,
       0,     0,   616,   617,   618,   619,   620,   621,   622,   623,
       0,   144,   145,     0,     0,   146,     0,   147,     0,     0,
       0,     0,   453,     0,   148,   149,     0,     0,     0,     0,
       0,     0,   150,     0,     0,     0,   151,   152,     0,     0,
       0,     0,     0,     0,     0,     0,   153,     0,   154,   155,
       0,     0,     0,   454,   156,   157,     0,     0,   158,   159,
     160,   161,     0,     0,     0,     0,     0,     0,   162,     0,
       0,   163,     0,     0,   164,   165,   166,     0,     0,   167,
     168,   169,   170,   171,     0,     0,   172,   173,   174,   175,
     176,   177,   178,   179,   180,   181,   182,   183,   184,   185,
     186,   187,   188,   189,   190,   191,   192,   193,   194,   195,
     196,   197,   198,   199,   200,   201,   202,   203,   204,   205,
     206,   207,   208,   209,   210,   211,   212,   213,   214,   215,
     216,   217,   218,   219,   220,   221,   222,   223,   224,   225,
     226,     0,   227,   228,   229,   230,     0,   231,   232,     0,
     233,   234,   235,     0,   236,   237,   238,   239,   240,   241,
     242,     0,     0,     0,     0,     0,   243,   244,     0,   245,
       0,     0,     0,   125,   126,   127,   246,   128,   129,   130,
     131,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   624,   625,   626,   627,     0,     0,     0,     0,  1661,
     132,   133,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   134,   135,   136,   137,   138,   139,   140,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   141,     0,     0,   142,   614,   615,     0,     0,   143,
       0,     0,   616,   617,   618,   619,   620,   621,   622,   623,
       0,   144,   145,     0,     0,   146,     0,   147,     0,     0,
       0,     0,   490,   491,   148,   149,     0,     0,     0,     0,
       0,     0,   150,     0,     0,     0,   151,   152,     0,     0,
       0,     0,     0,     0,     0,     0,   153,     0,   154,   155,
       0,     0,     0,     0,   156,   157,     0,     0,   158,   159,
     160,   161,     0,     0,     0,     0,     0,     0,   162,     0,
       0,   163,     0,     0,   164,   165,   166,     0,     0,   167,
     168,   169,   170,   171,     0,     0,   172,   173,   174,   175,
     176,   177,   178,   179,   180,   181,   182,   183,   184,   185,
     186,   187,   188,   189,   190,   191,   192,   193,   194,   195,
     196,   197,   198,   199,   200,   201,   202,   203,   204,   205,
     206,   207,   208,   209,   210,   211,   212,   213,   214,   215,
     216,   217,   218,   219,   220,   221,   222,   223,   224,   225,
     226,     0,   227,   228,   229,   230,     0,   231,   232,     0,
     233,   234,   235,     0,   236,   237,   238,   239,   240,   241,
     242,     0,     0,     0,     0,     0,   243,   244,     0,   245,
       0,     0,     0,   125,   126,   127,   246,   128,   129,   130,
     131,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   624,   625,   626,   627,     0,     0,     0,     0,  1664,
     132,   133,     0,     0,   278,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   134,   135,   136,   137,   138,   139,   140,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   141,     0,     0,   142,   614,   615,     0,     0,   143,
       0,     0,   616,   617,   618,   619,   620,   621,   622,   623,
       0,   144,   145,     0,     0,   146,     0,   147,     0,     0,
       0,     0,     0,     0,   148,   149,     0,     0,     0,     0,
       0,     0,   150,     0,     0,     0,   151,   152,     0,     0,
       0,     0,     0,     0,     0,     0,   153,     0,   154,   155,
       0,     0,     0,     0,   156,   157,     0,     0,   158,   159,
     160,   161,     0,     0,     0,     0,     0,     0,   162,     0,
       0,   163,     0,     0,   164,   165,   166,     0,     0,   167,
     168,   169,   170,   171,     0,     0,   172,   173,   174,   175,
     176,   177,   178,   179,   180,   181,   182,   183,   184,   185,
     186,   187,   188,   189,   190,   191,   192,   193,   194,   195,
     196,   197,   198,   199,   200,   201,   202,   203,   204,   205,
     206,   207,   208,   209,   210,   211,   212,   213,   214,   215,
     216,   217,   218,   219,   220,   221,   222,   223,   224,   225,
     226,     0,   227,   228,   229,   230,     0,   231,   232,     0,
     233,   234,   235,     0,   236,   237,   238,   239,   240,   241,
     242,     0,     0,     0,     0,     0,   243,   244,     0,   245,
       0,     0,     0,   125,   126,   127,   246,   128,   129,   130,
     131,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   624,   625,   626,   627,     0,     0,     0,     0,  1672,
     132,   133,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   134,   135,   136,   137,   138,   139,   140,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   141,     0,     0,   142,   614,   615,     0,     0,   143,
       0,     0,   616,   617,   618,   619,   620,   621,   622,   623,
       0,   144,   145,     0,     0,   146,     0,   147,     0,     0,
       0,   340,     0,     0,   148,   149,     0,     0,     0,     0,
       0,     0,   150,     0,     0,     0,   151,   152,     0,     0,
       0,     0,     0,     0,     0,     0,   153,     0,   154,   155,
       0,     0,     0,     0,   156,   157,     0,     0,   158,   159,
     160,   161,     0,     0,     0,     0,     0,     0,   162,     0,
       0,   163,     0,     0,   164,   165,   166,     0,     0,   167,
     168,   169,   170,   171,     0,     0,   172,   173,   174,   175,
     176,   177,   178,   179,   180,   181,   182,   183,   184,   185,
     186,   187,   188,   189,   190,   191,   192,   193,   194,   195,
     196,   197,   198,   199,   200,   201,   202,   203,   204,   205,
     206,   207,   208,   209,   210,   211,   212,   213,   214,   215,
     216,   217,   218,   219,   220,   221,   222,   223,   224,   225,
     226,     0,   227,   228,   229,   230,     0,   231,   232,     0,
     233,   234,   235,     0,   236,   237,   238,   239,   240,   241,
     242,     0,     0,     0,     0,     0,   243,   244,     0,   245,
       0,     0,     0,   125,   126,   127,   246,   128,   129,   130,
     131,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   624,   625,   626,   627,     0,     0,     0,     0,  1675,
     132,   133,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   134,   135,   136,   137,   138,   139,   140,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   141,     0,     0,   142,   614,   615,     0,     0,   143,
       0,     0,   616,   617,   618,   619,   620,   621,   622,   623,
       0,   144,   145,     0,     0,   146,     0,   147,     0,     0,
       0,   375,     0,     0,   148,   149,     0,     0,     0,     0,
       0,     0,   150,     0,     0,     0,   151,   152,     0,     0,
       0,     0,     0,     0,     0,     0,   153,     0,   154,   155,
       0,     0,     0,     0,   156,   157,     0,     0,   158,   159,
     160,   161,     0,     0,     0,     0,     0,     0,   162,     0,
       0,   163,     0,     0,   164,   165,   166,     0,     0,   167,
     168,   169,   170,   171,     0,     0,   172,   173,   174,   175,
     176,   177,   178,   179,   180,   181,   182,   183,   184,   185,
     186,   187,   188,   189,   190,   191,   192,   193,   194,   195,
     196,   197,   198,   199,   200,   201,   202,   203,   204,   205,
     206,   207,   208,   209,   210,   211,   212,   213,   214,   215,
     216,   217,   218,   219,   220,   221,   222,   223,   224,   225,
     226,     0,   227,   228,   229,   230,     0,   231,   232,     0,
     233,   234,   235,     0,   236,   237,   238,   239,   240,   241,
     242,     0,     0,     0,     0,     0,   243,   244,     0,   245,
       0,     0,     0,   125,   126,   127,   246,   128,   129,   130,
     131,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   624,   625,   626,   627,     0,     0,     0,     0,  1690,
     132,   133,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   134,   135,   136,   137,   138,   139,   140,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   141,     0,     0,   142,   614,   615,     0,     0,   143,
       0,     0,   616,   617,   618,   619,   620,   621,   622,   623,
       0,   144,   145,     0,     0,   146,     0,   147,     0,     0,
       0,   377,     0,     0,   148,   149,     0,     0,     0,     0,
       0,     0,   150,     0,     0,     0,   151,   152,     0,     0,
       0,     0,     0,     0,     0,     0,   153,     0,   154,   155,
       0,     0,     0,     0,   156,   157,     0,     0,   158,   159,
     160,   161,     0,     0,     0,     0,     0,     0,   162,     0,
       0,   163,     0,     0,   164,   165,   166,     0,     0,   167,
     168,   169,   170,   171,     0,     0,   172,   173,   174,   175,
     176,   177,   178,   179,   180,   181,   182,   183,   184,   185,
     186,   187,   188,   189,   190,   191,   192,   193,   194,   195,
     196,   197,   198,   199,   200,   201,   202,   203,   204,   205,
     206,   207,   208,   209,   210,   211,   212,   213,   214,   215,
     216,   217,   218,   219,   220,   221,   222,   223,   224,   225,
     226,     0,   227,   228,   229,   230,     0,   231,   232,     0,
     233,   234,   235,     0,   236,   237,   238,   239,   240,   241,
     242,     0,     0,     0,     0,     0,   243,   244,     0,   245,
       0,     0,     0,   125,   126,   127,   246,   128,   129,   130,
     131,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   624,   625,   626,   627,     0,     0,     0,     0,  1808,
     132,   133,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   134,   135,   136,   137,   138,   139,   140,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   141,     0,     0,   142,   614,   615,     0,     0,   143,
       0,     0,   616,   617,   618,   619,   620,   621,   622,   623,
       0,   144,   145,     0,     0,   146,     0,   147,     0,     0,
       0,   392,     0,     0,   148,   149,     0,     0,     0,     0,
       0,     0,   150,     0,     0,     0,   151,   152,     0,     0,
       0,     0,     0,     0,     0,     0,   153,     0,   154,   155,
       0,     0,     0,     0,   156,   157,     0,     0,   158,   159,
     160,   161,     0,     0,     0,     0,     0,     0,   162,     0,
       0,   163,     0,     0,   164,   165,   166,     0,     0,   167,
     168,   169,   170,   171,     0,     0,   172,   173,   174,   175,
     176,   177,   178,   179,   180,   181,   182,   183,   184,   185,
     186,   187,   188,   189,   190,   191,   192,   193,   194,   195,
     196,   197,   198,   199,   200,   201,   202,   203,   204,   205,
     206,   207,   208,   209,   210,   211,   212,   213,   214,   215,
     216,   217,   218,   219,   220,   221,   222,   223,   224,   225,
     226,     0,   227,   228,   229,   230,     0,   231,   232,     0,
     233,   234,   235,     0,   236,   237,   238,   239,   240,   241,
     242,     0,     0,     0,     0,     0,   243,   244,     0,   245,
       0,     0,     0,   125,   126,   127,   246,   128,   129,   130,
     131,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   624,   625,   626,   627,     0,     0,     0,     0,  1812,
     132,   133,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   134,   135,   136,   137,   138,   139,   140,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   141,     0,     0,   142,   614,   615,     0,     0,   143,
       0,     0,   616,   617,   618,   619,   620,   621,   622,   623,
       0,   144,   145,     0,     0,   146,     0,   147,     0,     0,
       0,   394,     0,     0,   148,   149,     0,     0,     0,     0,
       0,     0,   150,     0,     0,     0,   151,   152,     0,     0,
       0,     0,     0,     0,     0,     0,   153,     0,   154,   155,
       0,     0,     0,     0,   156,   157,     0,     0,   158,   159,
     160,   161,     0,     0,     0,     0,     0,     0,   162,     0,
       0,   163,     0,     0,   164,   165,   166,     0,     0,   167,
     168,   169,   170,   171,     0,     0,   172,   173,   174,   175,
     176,   177,   178,   179,   180,   181,   182,   183,   184,   185,
     186,   187,   188,   189,   190,   191,   192,   193,   194,   195,
     196,   197,   198,   199,   200,   201,   202,   203,   204,   205,
     206,   207,   208,   209,   210,   211,   212,   213,   214,   215,
     216,   217,   218,   219,   220,   221,   222,   223,   224,   225,
     226,     0,   227,   228,   229,   230,     0,   231,   232,     0,
     233,   234,   235,     0,   236,   237,   238,   239,   240,   241,
     242,     0,     0,     0,     0,     0,   243,   244,     0,   245,
       0,     0,     0,   125,   126,   127,   246,   128,   129,   130,
     131,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   624,   625,   626,   627,     0,     0,     0,     0,  1875,
     132,   133,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   134,   135,   136,   137,   138,   139,   140,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   141,     0,     0,   142,   614,   615,     0,     0,   143,
       0,     0,   616,   617,   618,   619,   620,   621,   622,   623,
       0,   144,   145,     0,     0,   146,     0,   147,     0,     0,
       0,   406,     0,     0,   148,   149,     0,     0,     0,     0,
       0,     0,   150,     0,     0,     0,   151,   152,     0,     0,
       0,     0,     0,     0,     0,     0,   153,     0,   154,   155,
       0,     0,     0,     0,   156,   157,     0,     0,   158,   159,
     160,   161,     0,     0,     0,     0,     0,     0,   162,     0,
       0,   163,     0,     0,   164,   165,   166,     0,     0,   167,
     168,   169,   170,   171,     0,     0,   172,   173,   174,   175,
     176,   177,   178,   179,   180,   181,   182,   183,   184,   185,
     186,   187,   188,   189,   190,   191,   192,   193,   194,   195,
     196,   197,   198,   199,   200,   201,   202,   203,   204,   205,
     206,   207,   208,   209,   210,   211,   212,   213,   214,   215,
     216,   217,   218,   219,   220,   221,   222,   223,   224,   225,
     226,     0,   227,   228,   229,   230,     0,   231,   232,     0,
     233,   234,   235,     0,   236,   237,   238,   239,   240,   241,
     242,     0,     0,     0,     0,     0,   243,   244,     0,   245,
       0,     0,     0,   125,   126,   127,   246,   128,   129,   130,
     131,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   624,   625,   626,   627,     0,     0,     0,     0,  1885,
     132,   133,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   134,   135,   136,   137,   138,   139,   140,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   141,     0,     0,   142,   614,   615,     0,     0,   143,
       0,     0,   616,   617,   618,   619,   620,   621,   622,   623,
       0,   144,   145,     0,     0,   146,     0,   147,     0,     0,
       0,   408,     0,     0,   148,   149,     0,     0,     0,     0,
       0,     0,   150,     0,     0,     0,   151,   152,     0,     0,
       0,     0,     0,     0,     0,     0,   153,     0,   154,   155,
       0,     0,     0,     0,   156,   157,     0,     0,   158,   159,
     160,   161,     0,     0,     0,     0,     0,     0,   162,     0,
       0,   163,     0,     0,   164,   165,   166,     0,     0,   167,
     168,   169,   170,   171,     0,     0,   172,   173,   174,   175,
     176,   177,   178,   179,   180,   181,   182,   183,   184,   185,
     186,   187,   188,   189,   190,   191,   192,   193,   194,   195,
     196,   197,   198,   199,   200,   201,   202,   203,   204,   205,
     206,   207,   208,   209,   210,   211,   212,   213,   214,   215,
     216,   217,   218,   219,   220,   221,   222,   223,   224,   225,
     226,     0,   227,   228,   229,   230,     0,   231,   232,     0,
     233,   234,   235,     0,   236,   237,   238,   239,   240,   241,
     242,     0,     0,     0,     0,     0,   243,   244,     0,   245,
       0,     0,     0,   125,   126,   127,   246,   128,   129,   130,
     131,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   624,   625,   626,   627,     0,     0,     0,     0,  1888,
     132,   133,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   134,   135,   136,   137,   138,   139,   140,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   141,     0,     0,   142,   614,   615,     0,     0,   143,
       0,     0,   616,   617,   618,   619,   620,   621,   622,   623,
       0,   144,   145,     0,     0,   146,     0,   147,     0,     0,
       0,   410,     0,     0,   148,   149,     0,     0,     0,     0,
       0,     0,   150,     0,     0,     0,   151,   152,     0,     0,
       0,     0,     0,     0,     0,     0,   153,     0,   154,   155,
       0,     0,     0,     0,   156,   157,     0,     0,   158,   159,
     160,   161,     0,     0,     0,     0,     0,     0,   162,     0,
       0,   163,     0,     0,   164,   165,   166,     0,     0,   167,
     168,   169,   170,   171,     0,     0,   172,   173,   174,   175,
     176,   177,   178,   179,   180,   181,   182,   183,   184,   185,
     186,   187,   188,   189,   190,   191,   192,   193,   194,   195,
     196,   197,   198,   199,   200,   201,   202,   203,   204,   205,
     206,   207,   208,   209,   210,   211,   212,   213,   214,   215,
     216,   217,   218,   219,   220,   221,   222,   223,   224,   225,
     226,     0,   227,   228,   229,   230,     0,   231,   232,     0,
     233,   234,   235,     0,   236,   237,   238,   239,   240,   241,
     242,     0,     0,     0,     0,     0,   243,   244,     0,   245,
       0,     0,     0,   125,   126,   127,   246,   128,   129,   130,
     131,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   624,   625,   626,   627,     0,     0,     0,     0,  1889,
     132,   133,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   134,   135,   136,   137,   138,   139,   140,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   141,     0,     0,   142,   614,   615,     0,     0,   143,
       0,     0,   616,   617,   618,   619,   620,   621,   622,   623,
       0,   144,   145,     0,     0,   146,     0,   147,     0,     0,
       0,   440,     0,     0,   148,   149,     0,     0,     0,     0,
       0,     0,   150,     0,     0,     0,   151,   152,     0,     0,
       0,     0,     0,     0,     0,     0,   153,     0,   154,   155,
       0,     0,     0,     0,   156,   157,     0,     0,   158,   159,
     160,   161,     0,     0,     0,     0,     0,     0,   162,     0,
       0,   163,     0,     0,   164,   165,   166,     0,     0,   167,
     168,   169,   170,   171,     0,     0,   172,   173,   174,   175,
     176,   177,   178,   179,   180,   181,   182,   183,   184,   185,
     186,   187,   188,   189,   190,   191,   192,   193,   194,   195,
     196,   197,   198,   199,   200,   201,   202,   203,   204,   205,
     206,   207,   208,   209,   210,   211,   212,   213,   214,   215,
     216,   217,   218,   219,   220,   221,   222,   223,   224,   225,
     226,     0,   227,   228,   229,   230,     0,   231,   232,     0,
     233,   234,   235,     0,   236,   237,   238,   239,   240,   241,
     242,     0,     0,     0,     0,     0,   243,   244,     0,   245,
       0,     0,     0,   125,   126,   127,   246,   128,   129,   130,
     131,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   624,   625,   626,   627,     0,     0,     0,     0,  1891,
     132,   133,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   134,   135,   136,   137,   138,   139,   140,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   141,     0,     0,   142,   614,   615,     0,     0,   143,
       0,     0,   616,   617,   618,   619,   620,   621,   622,   623,
       0,   144,   145,     0,     0,   146,     0,   147,     0,     0,
       0,   442,     0,     0,   148,   149,     0,     0,     0,     0,
       0,     0,   150,     0,     0,     0,   151,   152,     0,     0,
       0,     0,     0,     0,     0,     0,   153,     0,   154,   155,
       0,     0,     0,     0,   156,   157,     0,     0,   158,   159,
     160,   161,     0,     0,     0,     0,     0,     0,   162,     0,
       0,   163,     0,     0,   164,   165,   166,     0,     0,   167,
     168,   169,   170,   171,     0,     0,   172,   173,   174,   175,
     176,   177,   178,   179,   180,   181,   182,   183,   184,   185,
     186,   187,   188,   189,   190,   191,   192,   193,   194,   195,
     196,   197,   198,   199,   200,   201,   202,   203,   204,   205,
     206,   207,   208,   209,   210,   211,   212,   213,   214,   215,
     216,   217,   218,   219,   220,   221,   222,   223,   224,   225,
     226,     0,   227,   228,   229,   230,     0,   231,   232,     0,
     233,   234,   235,     0,   236,   237,   238,   239,   240,   241,
     242,     0,     0,     0,     0,     0,   243,   244,     0,   245,
       0,     0,     0,   125,   126,   127,   246,   128,   129,   130,
     131,     0,   707,     0,     0,     0,     0,     0,     0,     0,
       0,   624,   625,   626,   627,     0,     0,     0,     0,  1908,
     132,   133,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   134,   135,   136,   137,   138,   139,   140,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   141,     0,     0,   142,   614,   615,     0,     0,   143,
       0,     0,   616,   617,   618,   619,   620,   621,   622,   623,
       0,   144,   145,     0,     0,   146,     0,   147,     0,     0,
       0,     0,     0,     0,   148,   149,     0,     0,     0,     0,
       0,     0,   150,     0,     0,     0,   151,   152,     0,     0,
       0,     0,     0,     0,     0,     0,   153,     0,   154,   155,
       0,     0,     0,     0,   156,   157,     0,     0,   158,   159,
     160,   161,     0,     0,     0,     0,     0,     0,   162,     0,
       0,   163,     0,     0,   164,   165,   166,     0,     0,   167,
     168,   169,   170,   171,     0,     0,   172,   173,   174,   175,
     176,   177,   178,   179,   180,   181,   182,   183,   184,   185,
     186,   187,   188,   189,   190,   191,   192,   193,   194,   195,
     196,   197,   198,   199,   200,   201,   202,   203,   204,   205,
     206,   207,   208,   209,   210,   211,   212,   213,   214,   215,
     216,   217,   218,   219,   220,   221,   222,   223,   224,   225,
     226,     0,   227,   228,   229,   230,     0,   231,   232,     0,
     233,   234,   235,     0,   236,   237,   238,   239,   240,   241,
     242,     0,     0,     0,     0,     0,   243,   244,     0,   245,
       0,     0,     0,   125,   126,   127,   246,   128,   129,   130,
     131,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   624,   625,   626,   627,     0,     0,     0,     0,  2019,
     132,   133,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   134,   135,   136,   137,   138,   139,   140,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   141,     0,     0,   142,   614,   615,     0,     0,   143,
       0,     0,   616,   617,   618,   619,   620,   621,   622,   623,
       0,   144,   145,     0,     0,   146,     0,   147,     0,     0,
       0,     0,     0,     0,   148,   149,     0,     0,     0,     0,
       0,     0,   150,     0,     0,     0,   151,   152,     0,     0,
       0,     0,     0,     0,     0,     0,   153,     0,   154,   155,
       0,     0,     0,     0,   156,   157,     0,     0,   158,   159,
     160,   161,     0,     0,     0,     0,     0,     0,   162,     0,
       0,   163,     0,     0,   164,   165,   166,     0,     0,   167,
     168,   169,   170,   171,     0,     0,   172,   173,   174,   175,
     176,   177,   178,   179,   180,   181,   182,   183,   184,   185,
     186,   187,   188,   189,   190,   191,   192,   193,   194,   195,
     196,   197,   198,   199,   200,   201,   202,   203,   204,   205,
     206,   207,   208,   209,   210,   211,   212,   213,   214,   215,
     216,   217,   218,   219,   220,   221,   222,   223,   224,   225,
     226,     0,   227,   228,   229,   230,     0,   231,   232,     0,
     233,   234,   235,     0,   236,   237,   238,   239,   240,   241,
     242,     0,     0,   127,     0,     0,   243,   244,   131,   245,
       0,     0,     0,     0,     0,     0,   246,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   133,
       0,   624,   625,   626,   627,     0,     0,     0,     0,  2032,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   614,   615,     0,     0,     0,     0,
       0,   616,   617,   618,   619,   620,   621,   622,   623,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   614,
     615,     0,     0,   146,     0,   147,   616,   617,   618,   619,
     620,   621,   622,   623,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   151,   152,     0,   127,     0,     0,
       0,     0,   131,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   254,   255,     0,     0,   256,   257,   160,     0,
       0,     0,     0,   133,     0,     0,   162,     0,     0,   163,
       0,     0,   164,   165,   258,     0,     0,   167,   168,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   194,   195,   196,     0,
       0,     0,   200,   201,   202,     0,   204,     0,   206,   207,
     208,     0,     0,     0,     0,   213,   214,   215,   216,   217,
     218,   219,     0,     0,   222,     0,   224,   146,   226,   147,
       0,   228,     0,   230,     0,     0,   232,     0,     0,   234,
     235,     0,   236,   237,     0,   239,     0,   241,   151,   152,
       0,   127,     0,     0,     0,   244,   131,     0,     0,     0,
     624,   625,   626,   627,   259,   929,   254,   255,  2075,     0,
     256,   257,   160,     0,     0,     0,     0,   133,     0,     0,
     162,     0,     0,   163,     0,     0,   164,   165,   258,     0,
       0,   167,   168,     0,     0,   624,   625,   626,   627,     0,
       0,     0,     0,  2096,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     194,   195,   196,     0,     0,     0,   200,   201,   202,     0,
     204,     0,   206,   207,   208,     0,     0,     0,     0,   213,
     214,   215,   216,   217,   218,   219,     0,     0,   222,     0,
     224,   146,   226,   147,     0,   228,     0,   230,     0,     0,
     232,     0,     0,   234,   235,     0,   236,   237,     0,   239,
       0,   241,   151,   152,     0,   127,     0,     0,     0,   244,
     131,     0,     0,     0,     0,     0,     0,     0,   259,   931,
     254,   255,     0,     0,   256,   257,   160,     0,     0,     0,
       0,   133,     0,     0,   162,     0,     0,   163,     0,     0,
     164,   165,   258,     0,     0,   167,   168,     0,     0,     0,
       0,     0,     0,     0,   614,   615,     0,     0,     0,     0,
       0,   616,   617,   618,   619,   620,   621,   622,   623,     0,
       0,     0,     0,     0,   194,   195,   196,     0,     0,     0,
     200,   201,   202,     0,   204,     0,   206,   207,   208,     0,
       0,     0,     0,   213,   214,   215,   216,   217,   218,   219,
       0,     0,   222,     0,   224,   146,   226,   147,     0,   228,
       0,   230,     0,     0,   232,     0,     0,   234,   235,     0,
     236,   237,     0,   239,     0,   241,   151,   152,     0,     0,
       0,     0,     0,   244,   127,     0,     0,     0,     0,   131,
       0,     0,   259,   933,   254,   255,     0,     0,   256,   257,
     160,     0,     0,     0,     0,     0,     0,     0,   162,     0,
     133,   163,     0,     0,   164,   165,   258,     0,     0,   167,
     168,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   194,   195,
     196,     0,     0,     0,   200,   201,   202,     0,   204,     0,
     206,   207,   208,     0,     0,     0,     0,   213,   214,   215,
     216,   217,   218,   219,     0,     0,   222,     0,   224,     0,
     226,     0,     0,   228,   146,   230,   147,     0,   232,     0,
     396,   234,   235,     0,   236,   237,     0,   239,     0,   241,
     624,   625,   626,   627,     0,   151,   152,   244,  2111,     0,
       0,     0,     0,   127,     0,     0,   259,   935,   131,     0,
       0,     0,     0,   254,   255,     0,     0,   256,   257,   160,
       0,     0,     0,     0,     0,     0,     0,   162,     0,   133,
     163,     0,     0,   164,   165,   258,     0,     0,   167,   168,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   194,   195,   196,
       0,     0,     0,   200,   201,   202,     0,   204,     0,   206,
     207,   208,     0,     0,     0,     0,   213,   214,   215,   216,
     217,   218,   219,     0,     0,   222,     0,   224,     0,   226,
       0,     0,   228,   146,   230,   147,     0,   232,     0,   444,
     234,   235,     0,   236,   237,     0,   239,     0,   241,     0,
       0,     0,     0,     0,   151,   152,   244,     0,     0,     0,
       0,     0,   127,     0,     0,   259,     0,   131,     0,     0,
       0,     0,   254,   255,     0,     0,   256,   257,   160,     0,
       0,     0,     0,     0,     0,     0,   162,     0,   133,   163,
       0,     0,   164,   165,   258,     0,     0,   167,   168,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   194,   195,   196,     0,
       0,     0,   200,   201,   202,     0,   204,     0,   206,   207,
     208,     0,     0,     0,     0,   213,   214,   215,   216,   217,
     218,   219,     0,     0,   222,     0,   224,     0,   226,     0,
       0,   228,   146,   230,   147,     0,   232,     0,   446,   234,
     235,     0,   236,   237,     0,   239,     0,   241,     0,     0,
       0,     0,     0,   151,   152,   244,     0,     0,     0,     0,
       0,   127,     0,     0,   259,     0,   131,     0,     0,     0,
       0,   254,   255,     0,     0,   256,   257,   160,     0,     0,
       0,     0,     0,     0,     0,   162,     0,   133,   163,     0,
       0,   164,   165,   258,     0,     0,   167,   168,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   194,   195,   196,     0,     0,
       0,   200,   201,   202,     0,   204,     0,   206,   207,   208,
       0,     0,     0,     0,   213,   214,   215,   216,   217,   218,
     219,     0,     0,   222,     0,   224,     0,   226,     0,     0,
     228,   146,   230,   147,     0,   232,     0,   448,   234,   235,
       0,   236,   237,     0,   239,     0,   241,     0,     0,     0,
       0,     0,   151,   152,   244,   127,     0,     0,     0,     0,
     131,     0,     0,   259,     0,     0,     0,     0,     0,     0,
     254,   255,     0,     0,   256,   257,   160,     0,     0,     0,
       0,   133,     0,     0,   162,     0,     0,   163,     0,     0,
     164,   165,   258,     0,     0,   167,   168,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   614,   615,     0,     0,
       0,     0,     0,   616,   617,   618,   619,   620,   621,   622,
     623,     0,     0,     0,   194,   195,   196,     0,     0,     0,
     200,   201,   202,     0,   204,     0,   206,   207,   208,     0,
       0,     0,     0,   213,   214,   215,   216,   217,   218,   219,
       0,     0,   222,     0,   224,   146,   226,   147,     0,   228,
       0,   230,     0,     0,   232,     0,     0,   234,   235,     0,
     236,   237,     0,   239,     0,   241,   151,   152,     0,   127,
       0,     0,     0,   244,   131,     0,     0,     0,     0,     0,
       0,     0,   259,     0,   254,   255,     0,     0,   256,   257,
     160,     0,   792,     0,     0,   133,     0,     0,   162,     0,
       0,   163,     0,     0,   164,   165,   258,     0,     0,   167,
     168,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   194,   195,
     196,     0,     0,     0,   200,   201,   202,     0,   204,     0,
     206,   207,   208,     0,     0,     0,     0,   213,   214,   215,
     216,   217,   218,   219,     0,     0,   222,     0,   224,   146,
     226,   147,     0,   228,     0,   230,     0,     0,   232,     0,
       0,   234,   235,     0,   236,   237,     0,   239,     0,   241,
     151,   152,   624,   625,   626,   627,     0,   244,   812,     0,
       0,     0,     0,     0,     0,     0,   259,     0,   254,   255,
       0,     0,   256,   257,   160,   127,   877,     0,     0,     0,
     131,     0,   162,     0,     0,   163,     0,     0,   164,   165,
     258,     0,     0,   167,   168,     0,     0,     0,     0,     0,
       0,   133,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   194,   195,   196,     0,     0,     0,   200,   201,
     202,     0,   204,     0,   206,   207,   208,     0,     0,     0,
       0,   213,   214,   215,   216,   217,   218,   219,     0,     0,
     222,     0,   224,     0,   226,     0,     0,   228,     0,   230,
       0,     0,   232,     0,     0,   234,   235,  1055,   236,   237,
       0,   239,     0,   241,     0,   146,     0,   147,     0,     0,
       0,   244,     0,     0,     0,     0,     0,     0,     0,     0,
     259,   614,   615,     0,     0,     0,   151,   152,   616,   617,
     618,   619,   620,   621,   622,   623,     0,   127,     0,     0,
       0,     0,   131,     0,   254,   255,     0,     0,   256,   257,
     160,     0,     0,     0,     0,     0,     0,     0,   162,     0,
       0,   163,     0,   133,   164,   165,   258,     0,     0,   167,
     168,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   194,   195,
     196,     0,     0,     0,   200,   201,   202,     0,   204,     0,
     206,   207,   208,     0,     0,     0,     0,   213,   214,   215,
     216,   217,   218,   219,     0,     0,   222,     0,   224,  1468,
     226,     0,     0,   228,     0,   230,     0,   146,   232,   147,
       0,   234,   235,     0,   236,   237,     0,   239,     0,   241,
       0,     0,     0,     0,     0,     0,     0,   244,   151,   152,
       0,     0,     0,     0,     0,     0,   259,     0,     0,   127,
       0,     0,     0,     0,   131,     0,   254,   255,     0,     0,
     256,   257,   160,     0,     0,     0,     0,     0,     0,     0,
     162,     0,     0,   163,     0,   133,   164,   165,   258,     0,
       0,   167,   168,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   624,   625,   626,
     627,     0,     0,  1052,     0,     0,     0,     0,     0,     0,
     194,   195,   196,     0,     0,     0,   200,   201,   202,     0,
     204,     0,   206,   207,   208,     0,     0,     0,     0,   213,
     214,   215,   216,   217,   218,   219,     0,     0,   222,     0,
     224,     0,   226,     0,     0,   228,     0,   230,     0,   146,
     232,   147,     0,   234,   235,     0,   236,   237,     0,   239,
       0,   241,     0,     0,     0,     0,     0,     0,     0,   244,
     151,   152,     0,     0,     0,     0,     0,     0,   259,     0,
       0,   127,     0,     0,     0,     0,   131,     0,   254,   255,
       0,     0,   256,   257,   160,     0,     0,     0,     0,     0,
       0,     0,   162,     0,     0,   163,     0,   133,   164,   165,
     258,     0,     0,   167,   168,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   194,   195,   196,     0,     0,     0,   200,   201,
     202,     0,   204,     0,   206,   207,   208,     0,     0,     0,
       0,   213,   214,   215,   216,   217,   218,   219,     0,     0,
     222,     0,   224,     0,   226,     0,     0,   228,     0,   230,
       0,   146,   232,   147,     0,   234,   235,     0,   236,   237,
       0,   239,     0,   241,     0,     0,     0,     0,     0,     0,
       0,   244,   151,   152,     0,     0,     0,     0,     0,     0,
     259,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     254,   255,     0,     0,   256,   257,   160,     0,     0,     0,
       0,     0,     0,     0,   162,     0,     0,   163,     0,     0,
     164,   165,   258,     0,     0,   167,   168,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   194,   195,   196,     0,     0,     0,
     200,   201,   202,     0,   204,     0,   206,   207,   208,     0,
       0,     0,     0,   213,   214,   215,   216,   217,   218,   219,
       0,     0,   222,     0,   224,     0,   226,     0,     0,   228,
       0,   230,     0,     0,   232,     0,     0,   234,   235,     0,
     236,   237,     0,   239,     0,   241,     0,     0,     7,     8,
       9,     0,     0,   244,     0,    10,     0,     0,     0,    11,
       0,    12,  1322,    13,    14,    15,    16,    17,  -503,     0,
      18,    19,    20,    21,    22,    23,    24,    25,     0,    26,
      27,    28,     0,     0,     0,     0,    29,     0,     0,    30,
       0,     0,     0,     0,     0,     0,    31,    32,    33,    34,
      35,    36,     0,     0,     0,    37,    38,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,    39,    40,    41,    42,    43,    44,     0,     0,
       0,     0,     0,    45,    46,    47,  -248,  -248,    48,    49,
      50,     0,    51,    52,    53,     0,     0,    54,  -248,     0,
      55,     0,    56,    57,     0,     0,     0,     0,    58,    59,
       0,     0,     0,     0,     0,    60,     0,    61,    62,    63,
      64,    65,    66,    67,    68,    69,    70,    71,    72,    73,
      74,    75,    76,    77,    78,    79,     0,     0,    80,    81,
       0,     0,    82,    83,    84,    85,     0,     0,     0,     0,
       0,     0,    86,    87,    88,    89,     0,     0,     0,     0,
      90,    91,    92,     0,     0,    93,    94,    95,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,    96,    97,    98,     0,     0,     0,     0,    99,
       0,   614,   615,     0,     0,     0,     0,     0,   616,   617,
     618,   619,   620,   621,   622,   623,     0,     0,     0,     0,
       0,   100,     0,     0,     0,   101,     0,     7,     8,     9,
     102,     0,     0,   103,    10,     0,     0,   104,    11,     0,
      12,     0,    13,    14,    15,    16,    17,  -503,     0,    18,
      19,    20,    21,    22,    23,    24,    25,     0,    26,    27,
      28,     0,     0,     0,     0,    29,   -16,   -16,    30,     0,
       0,     0,     0,     0,     0,    31,    32,    33,    34,    35,
      36,     0,     0,     0,    37,    38,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,    39,    40,    41,    42,    43,    44,     0,     0,     0,
       0,     0,    45,    46,    47,     0,     0,    48,    49,    50,
       0,    51,    52,    53,     0,     0,    54,     0,     0,    55,
       0,    56,    57,     0,     0,     0,     0,    58,    59,     0,
       0,     0,     0,     0,    60,     0,    61,    62,    63,    64,
      65,    66,    67,    68,    69,    70,    71,    72,    73,    74,
      75,    76,    77,    78,    79,     0,     0,    80,    81,     0,
       0,    82,    83,    84,    85,     0,     0,     0,     0,     0,
       0,    86,    87,    88,    89,     0,     0,     0,     0,    90,
      91,    92,     0,     0,    93,    94,    95,   624,   625,   626,
     627,     0,     0,  1083,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,    96,    97,    98,     0,     0,     0,     0,    99,     0,
     614,   615,     0,     0,     0,     0,     0,   616,   617,   618,
     619,   620,   621,   622,   623,     0,     0,     0,     0,     0,
     100,     0,     0,     0,   101,     0,     7,     8,     9,   102,
       0,     0,   103,    10,     0,     0,   104,    11,     0,    12,
       0,    13,    14,    15,    16,    17,  -503,     0,    18,    19,
      20,    21,    22,    23,    24,    25,     0,    26,    27,    28,
     -16,     0,     0,     0,    29,   -16,     0,    30,     0,     0,
       0,     0,     0,     0,    31,    32,    33,    34,    35,    36,
     614,   615,     0,    37,    38,     0,     0,   616,   617,   618,
     619,   620,   621,   622,   623,     0,     0,     0,     0,     0,
      39,    40,    41,    42,    43,    44,     0,     0,     0,     0,
       0,    45,    46,    47,     0,     0,    48,    49,    50,     0,
      51,    52,    53,     0,     0,    54,     0,     0,    55,     0,
      56,    57,     0,     0,     0,     0,    58,    59,     0,     0,
       0,     0,     0,    60,     0,    61,    62,    63,    64,    65,
      66,    67,    68,    69,    70,    71,    72,    73,    74,    75,
      76,    77,    78,    79,     0,     0,    80,    81,     0,     0,
      82,    83,    84,    85,     0,     0,     0,     0,     0,     0,
      86,    87,    88,    89,     0,     0,     0,     0,    90,    91,
      92,     0,     0,    93,    94,    95,   624,   625,   626,   627,
     614,   615,  1180,     0,     0,     0,     0,   616,   617,   618,
     619,   620,   621,   622,   623,     0,     0,     0,     0,     0,
      96,    97,    98,   614,   615,     0,     0,    99,     0,     0,
     616,   617,   618,   619,   620,   621,   622,   623,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   100,
       0,     0,     0,   101,     0,     0,     0,     0,   102,   614,
     615,   103,     0,     0,     0,   104,   616,   617,   618,   619,
     620,   621,   622,   623,     0,     0,   624,   625,   626,   627,
     614,   615,  1181,     0,     0,     0,     0,   616,   617,   618,
     619,   620,   621,   622,   623,   614,   615,     0,     0,     0,
       0,     0,   616,   617,   618,   619,   620,   621,   622,   623,
     614,   615,     0,     0,     0,     0,     0,   616,   617,   618,
     619,   620,   621,   622,   623,   614,   615,     0,     0,     0,
       0,     0,   616,   617,   618,   619,   620,   621,   622,   623,
     614,   615,     0,     0,     0,     0,     0,   616,   617,   618,
     619,   620,   621,   622,   623,   614,   615,     0,     0,     0,
       0,     0,   616,   617,   618,   619,   620,   621,   622,   623,
     614,   615,     0,     0,     0,     0,     0,   616,   617,   618,
     619,   620,   621,   622,   623,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   624,   625,   626,   627,
     614,   615,  1183,     0,     0,     0,     0,   616,   617,   618,
     619,   620,   621,   622,   623,     0,     0,     0,     0,   624,
     625,   626,   627,   614,   615,  1184,     0,     0,     0,     0,
     616,   617,   618,   619,   620,   621,   622,   623,   614,   615,
       0,     0,     0,     0,     0,   616,   617,   618,   619,   620,
     621,   622,   623,     0,     0,   624,   625,   626,   627,   614,
     615,  1185,     0,     0,     0,     0,   616,   617,   618,   619,
     620,   621,   622,   623,     0,     0,   624,   625,   626,   627,
       0,     0,  1199,     0,     0,     0,     0,     0,     0,     0,
       0,   624,   625,   626,   627,     0,     0,  1237,     0,     0,
       0,     0,     0,     0,     0,     0,   624,   625,   626,   627,
       0,     0,  1244,     0,     0,     0,     0,     0,     0,     0,
       0,   624,   625,   626,   627,     0,     0,  1245,     0,     0,
       0,     0,     0,     0,     0,     0,   624,   625,   626,   627,
       0,     0,  1265,     0,     0,     0,     0,     0,     0,     0,
       0,   624,   625,   626,   627,     0,     0,  1317,     0,     0,
       0,     0,     0,     0,     0,     0,   624,   625,   626,   627,
     614,   615,  1340,     0,     0,     0,     0,   616,   617,   618,
     619,   620,   621,   622,   623,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   624,   625,   626,   627,
     614,   615,  1341,     0,     0,     0,     0,   616,   617,   618,
     619,   620,   621,   622,   623,     0,     0,     0,     0,   624,
     625,   626,   627,     0,     0,  1348,     0,     0,     0,     0,
       0,     0,     0,     0,   624,   625,   626,   627,   614,   615,
    1354,     0,     0,     0,     0,   616,   617,   618,   619,   620,
     621,   622,   623,     0,     0,   624,   625,   626,   627,   614,
     615,  1355,     0,     0,     0,     0,   616,   617,   618,   619,
     620,   621,   622,   623,   614,   615,     0,     0,     0,     0,
       0,   616,   617,   618,   619,   620,   621,   622,   623,   614,
     615,     0,     0,     0,     0,     0,   616,   617,   618,   619,
     620,   621,   622,   623,   614,   615,     0,     0,     0,     0,
       0,   616,   617,   618,   619,   620,   621,   622,   623,   614,
     615,     0,     0,     0,     0,     0,   616,   617,   618,   619,
     620,   621,   622,   623,   614,   615,     0,     0,     0,     0,
       0,   616,   617,   618,   619,   620,   621,   622,   623,   614,
     615,     0,     0,     0,     0,     0,   616,   617,   618,   619,
     620,   621,   622,   623,     0,     0,   624,   625,   626,   627,
     614,   615,  1396,     0,     0,     0,     0,   616,   617,   618,
     619,   620,   621,   622,   623,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   624,   625,   626,   627,
     614,   615,  1449,     0,     0,     0,     0,   616,   617,   618,
     619,   620,   621,   622,   623,   614,   615,     0,     0,     0,
       0,     0,   616,   617,   618,   619,   620,   621,   622,   623,
       0,     0,     0,     0,   624,   625,   626,   627,   614,   615,
    1455,     0,     0,     0,     0,   616,   617,   618,   619,   620,
     621,   622,   623,     0,     0,   624,   625,   626,   627,     0,
       0,  1456,     0,     0,     0,     0,     0,     0,     0,     0,
     624,   625,   626,   627,     0,     0,  1530,     0,     0,     0,
       0,     0,     0,     0,     0,   624,   625,   626,   627,     0,
       0,  1535,     0,     0,     0,     0,     0,     0,     0,     0,
     624,   625,   626,   627,     0,     0,  1549,     0,     0,     0,
       0,     0,     0,     0,     0,   624,   625,   626,   627,     0,
       0,  1562,     0,     0,     0,     0,     0,     0,     0,     0,
     624,   625,   626,   627,     0,     0,  1567,     0,     0,     0,
       0,     0,     0,     0,     0,   624,   625,   626,   627,   614,
     615,  1568,     0,     0,     0,     0,   616,   617,   618,   619,
     620,   621,   622,   623,     0,     0,   624,   625,   626,   627,
     614,   615,  1569,     0,     0,     0,     0,   616,   617,   618,
     619,   620,   621,   622,   623,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   624,   625,   626,   627,
       0,     0,  1572,     0,     0,     0,     0,     0,     0,     0,
       0,   624,   625,   626,   627,   614,   615,  1600,     0,     0,
       0,     0,   616,   617,   618,   619,   620,   621,   622,   623,
       0,     0,     0,     0,   624,   625,   626,   627,   614,   615,
    1607,     0,     0,     0,     0,   616,   617,   618,   619,   620,
     621,   622,   623,   614,   615,     0,     0,     0,     0,     0,
     616,   617,   618,   619,   620,   621,   622,   623,   614,   615,
       0,     0,     0,     0,     0,   616,   617,   618,   619,   620,
     621,   622,   623,   614,   615,     0,     0,     0,     0,     0,
     616,   617,   618,   619,   620,   621,   622,   623,   614,   615,
       0,     0,     0,     0,     0,   616,   617,   618,   619,   620,
     621,   622,   623,   614,   615,     0,     0,     0,     0,     0,
     616,   617,   618,   619,   620,   621,   622,   623,   614,   615,
       0,     0,     0,     0,     0,   616,   617,   618,   619,   620,
     621,   622,   623,     0,     0,   624,   625,   626,   627,   614,
     615,  1612,     0,     0,     0,     0,   616,   617,   618,   619,
     620,   621,   622,   623,     0,     0,   624,   625,   626,   627,
     614,   615,  1615,     0,     0,     0,     0,   616,   617,   618,
     619,   620,   621,   622,   623,   614,   615,     0,     0,     0,
       0,     0,   616,   617,   618,   619,   620,   621,   622,   623,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   624,   625,   626,   627,   614,   615,  1648,     0,     0,
       0,     0,   616,   617,   618,   619,   620,   621,   622,   623,
       0,     0,     0,     0,   624,   625,   626,   627,     0,     0,
    1673,     0,     0,     0,     0,     0,     0,     0,     0,   624,
     625,   626,   627,     0,     0,  1674,     0,     0,     0,     0,
       0,     0,     0,     0,   624,   625,   626,   627,     0,     0,
    1696,     0,     0,     0,     0,     0,     0,     0,     0,   624,
     625,   626,   627,     0,     0,  1711,     0,     0,     0,     0,
       0,     0,     0,     0,   624,   625,   626,   627,     0,     0,
    1822,     0,     0,     0,     0,     0,     0,     0,     0,   624,
     625,   626,   627,     0,     0,  1828,     0,     0,     0,     0,
       0,     0,     0,     0,   624,   625,   626,   627,   614,   615,
    1829,     0,     0,     0,     0,   616,   617,   618,   619,   620,
     621,   622,   623,     0,     0,   624,   625,   626,   627,   614,
     615,  1830,     0,     0,     0,     0,   616,   617,   618,   619,
     620,   621,   622,   623,     0,     0,   624,   625,   626,   627,
       0,     0,  1832,     0,     0,     0,     0,     0,     0,     0,
       0,   624,   625,   626,   627,   614,   615,  1838,     0,     0,
       0,     0,   616,   617,   618,   619,   620,   621,   622,   623,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   624,   625,   626,   627,   614,   615,  1841,     0,     0,
       0,     0,   616,   617,   618,   619,   620,   621,   622,   623,
     614,   615,     0,     0,     0,     0,     0,   616,   617,   618,
     619,   620,   621,   622,   623,   614,   615,     0,     0,     0,
       0,     0,   616,   617,   618,   619,   620,   621,   622,   623,
     614,   615,     0,     0,     0,     0,     0,   616,   617,   618,
     619,   620,   621,   622,   623,   614,   615,     0,     0,     0,
       0,     0,   616,   617,   618,   619,   620,   621,   622,   623,
     614,   615,     0,     0,     0,     0,     0,   616,   617,   618,
     619,   620,   621,   622,   623,   614,   615,     0,     0,     0,
       0,     0,   616,   617,   618,   619,   620,   621,   622,   623,
       0,     0,     0,     0,   624,   625,   626,   627,   614,   615,
    1846,     0,     0,     0,     0,   616,   617,   618,   619,   620,
     621,   622,   623,     0,     0,   624,   625,   626,   627,   614,
     615,  1847,     0,     0,     0,     0,   616,   617,   618,   619,
     620,   621,   622,   623,   614,   615,     0,     0,     0,     0,
       0,   616,   617,   618,   619,   620,   621,   622,   623,     0,
       0,   624,   625,   626,   627,   614,   615,  1850,     0,     0,
       0,     0,   616,   617,   618,   619,   620,   621,   622,   623,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   624,   625,   626,   627,     0,     0,  1859,     0,     0,
       0,     0,     0,     0,     0,     0,   624,   625,   626,   627,
       0,     0,  1860,     0,     0,     0,     0,     0,     0,     0,
       0,   624,   625,   626,   627,     0,     0,  1861,     0,     0,
       0,     0,     0,     0,     0,     0,   624,   625,   626,   627,
       0,     0,  1864,     0,     0,     0,     0,     0,     0,     0,
       0,   624,   625,   626,   627,     0,     0,  1868,     0,     0,
       0,     0,     0,     0,     0,     0,   624,   625,   626,   627,
       0,     0,  1883,     0,     0,     0,     0,     0,     0,     0,
       0,   624,   625,   626,   627,   614,   615,  1903,     0,     0,
       0,     0,   616,   617,   618,   619,   620,   621,   622,   623,
       0,     0,     0,     0,   624,   625,   626,   627,   614,   615,
    1924,     0,     0,     0,     0,   616,   617,   618,   619,   620,
     621,   622,   623,     0,     0,   624,   625,   626,   627,     0,
       0,  1925,     0,     0,     0,     0,     0,     0,     0,     0,
     624,   625,   626,   627,   614,   615,  1928,     0,     0,     0,
       0,   616,   617,   618,   619,   620,   621,   622,   623,     0,
       0,   624,   625,   626,   627,   614,   615,  1934,     0,     0,
       0,     0,   616,   617,   618,   619,   620,   621,   622,   623,
     614,   615,     0,     0,     0,     0,     0,   616,   617,   618,
     619,   620,   621,   622,   623,   614,   615,     0,     0,     0,
       0,     0,   616,   617,   618,   619,   620,   621,   622,   623,
     614,   615,     0,     0,     0,     0,     0,   616,   617,   618,
     619,   620,   621,   622,   623,   614,   615,     0,     0,     0,
       0,     0,   616,   617,   618,   619,   620,   621,   622,   623,
     614,   615,     0,     0,     0,     0,     0,   616,   617,   618,
     619,   620,   621,   622,   623,   614,   615,     0,     0,     0,
       0,     0,   616,   617,   618,   619,   620,   621,   622,   623,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   624,   625,   626,   627,   614,   615,  1940,     0,     0,
       0,     0,   616,   617,   618,   619,   620,   621,   622,   623,
       0,     0,     0,     0,   624,   625,   626,   627,   614,   615,
    1941,     0,     0,     0,     0,   616,   617,   618,   619,   620,
     621,   622,   623,   614,   615,     0,     0,     0,     0,     0,
     616,   617,   618,   619,   620,   621,   622,   623,     0,     0,
     624,   625,   626,   627,   614,   615,  1942,     0,     0,     0,
       0,   616,   617,   618,   619,   620,   621,   622,   623,     0,
       0,   624,   625,   626,   627,     0,     0,  1945,     0,     0,
       0,     0,     0,     0,     0,     0,   624,   625,   626,   627,
       0,     0,  1949,     0,     0,     0,     0,     0,     0,     0,
       0,   624,   625,   626,   627,     0,     0,  1981,     0,     0,
       0,     0,     0,     0,     0,     0,   624,   625,   626,   627,
       0,     0,  1983,     0,     0,     0,     0,     0,     0,     0,
       0,   624,   625,   626,   627,     0,     0,  1984,     0,     0,
       0,     0,     0,     0,     0,     0,   624,   625,   626,   627,
       0,     0,  1986,     0,     0,     0,     0,     0,     0,     0,
       0,   624,   625,   626,   627,   614,   615,  1992,     0,     0,
       0,     0,   616,   617,   618,   619,   620,   621,   622,   623,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   624,   625,   626,   627,   614,   615,  1995,     0,     0,
       0,     0,   616,   617,   618,   619,   620,   621,   622,   623,
       0,     0,     0,     0,   624,   625,   626,   627,     0,     0,
    1999,     0,     0,     0,     0,     0,     0,     0,     0,   624,
     625,   626,   627,   614,   615,  2007,     0,     0,     0,     0,
     616,   617,   618,   619,   620,   621,   622,   623,     0,     0,
     624,   625,   626,   627,   614,   615,  2008,     0,     0,     0,
       0,   616,   617,   618,   619,   620,   621,   622,   623,   614,
     615,     0,     0,     0,     0,     0,   616,   617,   618,   619,
     620,   621,   622,   623,   614,   615,     0,     0,     0,     0,
       0,   616,   617,   618,   619,   620,   621,   622,   623,   614,
     615,     0,     0,     0,     0,     0,   616,   617,   618,   619,
     620,   621,   622,   623,   614,   615,     0,     0,     0,     0,
       0,   616,   617,   618,   619,   620,   621,   622,   623,   614,
     615,     0,     0,     0,     0,     0,   616,   617,   618,   619,
     620,   621,   622,   623,   614,   615,     0,     0,     0,     0,
       0,   616,   617,   618,   619,   620,   621,   622,   623,     0,
       0,   624,   625,   626,   627,   614,   615,  2009,     0,     0,
       0,     0,   616,   617,   618,   619,   620,   621,   622,   623,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   624,   625,   626,   627,   614,   615,  2015,     0,     0,
       0,     0,   616,   617,   618,   619,   620,   621,   622,   623,
     614,   615,     0,     0,     0,     0,     0,   616,   617,   618,
     619,   620,   621,   622,   623,     0,     0,     0,     0,   624,
     625,   626,   627,     0,     0,  2031,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     624,   625,   626,   627,     0,     0,  2049,     0,     0,     0,
       0,     0,     0,     0,     0,   624,   625,   626,   627,     0,
       0,  2051,     0,     0,     0,     0,     0,     0,     0,     0,
     624,   625,   626,   627,     0,     0,  2053,     0,     0,     0,
       0,     0,     0,     0,     0,   624,   625,   626,   627,     0,
       0,  2054,     0,     0,     0,     0,     0,     0,     0,     0,
     624,   625,   626,   627,     0,     0,  2074,     0,     0,     0,
       0,     0,     0,     0,     0,   624,   625,   626,   627,     0,
       0,  2076,     0,     0,     0,     0,     0,     0,     0,     0,
     624,   625,   626,   627,     0,     0,  2083,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   624,   625,   626,   627,     0,     0,  2102,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   624,   625,   626,   627,     0,     0,  2103,     0,     0,
       0,     0,     0,     0,     0,     0,   624,   625,   626,   627,
       0,     0,  2115
};

static const yytype_int16 yycheck[] =
{
       3,    15,    16,     1,    40,     1,     4,     4,     4,   493,
       7,     4,    44,    12,     7,    98,    77,    58,    21,    60,
      61,    24,    12,    75,    75,   112,    12,    41,    28,    58,
      33,    60,    61,    33,    37,    38,     4,     5,    61,    42,
       3,   112,     4,     5,     7,     8,     9,    10,     4,     5,
     112,    54,    55,    56,     3,    53,  1699,    53,     7,     8,
       9,    10,    77,    28,    63,    64,    12,    70,    71,    72,
     157,    70,    71,    72,    73,    74,    75,    76,    77,     4,
     260,     0,     7,    86,    87,    88,   157,   267,   111,    92,
       7,   272,   175,    43,    44,   157,   112,   113,   101,   102,
     103,   104,    73,    74,    75,    76,    77,   112,   113,   290,
      13,   265,   260,   267,   462,   463,    11,    63,    64,   267,
     112,   113,    16,    25,    70,    71,    72,    73,    74,    75,
      76,    77,   100,    70,    71,    72,    73,    74,    75,    76,
      77,   157,    44,    70,    71,    72,    73,    74,    75,    76,
      44,   101,   157,   112,   113,   260,  1329,  1330,   112,   113,
      63,    64,   267,    95,   167,   157,    95,    70,    71,    72,
      73,    74,    75,    76,    77,    70,    71,    72,    73,    74,
      75,    76,   111,    70,    71,    72,    73,    74,    75,    76,
       4,     5,    23,    70,    71,    72,    73,    74,    75,    76,
     261,   262,   265,   157,   267,    70,    71,    72,    73,    74,
      75,    76,    35,    36,   266,   266,   266,    92,    93,    70,
      71,    72,    73,    74,    75,    76,   260,   268,   260,   104,
     198,   199,   200,   267,   260,   260,   198,   199,   200,   268,
     265,   267,   267,   246,   259,   260,   261,   262,   596,     3,
     598,   260,   260,     7,     8,     9,   259,   265,   267,   267,
     259,   260,   261,   262,  1907,   268,   265,  1910,   110,   266,
     260,     4,     5,   266,   272,   265,   272,   313,   314,   265,
     260,   284,   265,   162,   267,   265,   289,   267,   259,   260,
     261,   262,   290,   296,   290,   175,   259,   260,    76,    77,
      71,    72,    73,    74,    75,    76,    77,   265,   111,   267,
     259,   260,   260,   259,   260,   261,   262,   320,    44,   267,
     260,   260,   259,   260,   261,   262,   265,   267,   331,   332,
     333,   334,  1975,   260,   260,  1978,    63,   340,   265,   265,
     267,   267,   266,    70,    71,    72,    73,    74,    75,    76,
      77,   266,   355,   356,   357,   260,   259,   260,   261,   262,
     265,   260,   267,   366,   367,   260,   265,   265,   267,   267,
     260,    75,   375,   260,   377,   265,   379,   380,   265,   382,
     383,   384,   385,   260,   266,   388,   389,   390,   266,   392,
     267,   394,    75,   396,    24,   260,   266,   400,   401,   402,
     403,   404,   267,   406,   266,   408,   266,   410,   266,   260,
     266,   414,   415,   416,   417,   418,   267,   420,   421,   422,
     423,   266,   425,   426,   427,   428,   429,   430,   431,   266,
     433,   434,   435,   436,   437,   438,   267,   440,   269,   442,
     266,   444,   266,   446,   266,   448,    51,   450,   451,   452,
     453,   454,   112,   260,   266,  2098,   260,  2100,    63,    64,
     267,   265,   465,   267,   266,    70,    71,    72,    73,    74,
      75,    76,    77,  2116,   477,  2118,     4,     5,   266,   660,
     266,   259,   260,   261,   262,   488,   266,   490,   259,   260,
     261,   262,   266,   496,   497,   498,   499,   500,   501,   502,
     503,   504,   505,   506,   507,   508,   509,   510,   511,   512,
     513,   514,   515,   516,   517,   518,   519,     4,     5,   522,
      74,    75,    76,    77,   527,   528,   260,  1700,   264,   265,
    1703,   265,   259,   260,   261,   262,   260,   260,   488,   489,
     112,   265,   265,   267,   267,   260,   266,   550,   551,   552,
     553,   554,   267,   260,   557,    86,    87,   560,   265,   562,
     267,   564,   565,   566,   567,   568,   569,   570,   571,   572,
     573,   574,   112,   576,   577,   578,   579,   580,   581,   582,
     583,     4,     5,   586,   260,   588,   589,   590,   591,   592,
     540,   267,   595,   260,   597,   164,   599,   600,   601,   112,
     267,   112,   605,   606,   607,   608,   609,   610,   611,   612,
     260,    46,     4,     5,   112,    20,    21,   267,    70,    71,
      72,    73,    74,    75,    76,   260,   260,   260,    63,    64,
     265,   265,   582,   267,   267,    70,    71,    72,    73,    74,
      75,    76,    77,  1816,    75,    76,    77,    59,   479,   480,
     686,    49,    50,   112,   259,   260,   261,   262,    63,    64,
     663,   163,   660,   266,   660,    70,    71,    72,    73,    74,
      75,    76,    77,    81,    82,   352,   353,    89,    90,    91,
      88,   358,   260,   174,    96,   260,   260,    95,   691,   267,
     265,    44,   267,   267,   260,   260,   373,   374,     4,     5,
     265,   267,   705,   111,   381,   259,   260,   261,   262,   386,
      63,    64,    39,    40,   391,   112,   393,    70,    71,    72,
      73,    74,    75,    76,    77,   266,   260,   174,   405,   732,
     407,   734,   409,   267,   411,   412,   413,   260,   260,    46,
     743,   260,   419,   260,   267,   267,   265,   424,   751,   165,
     267,   754,   755,   584,   585,   432,    63,    64,     4,     5,
      60,    61,   439,    70,    71,    72,    73,    74,    75,    76,
      77,    63,    64,   251,   252,   253,   254,   255,    70,    71,
      72,    73,    74,    75,    76,    77,   260,   260,   165,   792,
     266,   260,   157,   267,   267,   798,   266,   800,   267,   802,
     266,   804,  1286,   806,  1977,  1289,   266,  1980,   260,   266,
     813,   260,   260,   265,   260,   260,   997,   157,   267,   267,
     265,   267,   825,   826,   259,   260,   261,   262,   259,   260,
     261,   262,   260,    60,    61,    44,   266,   265,    70,    71,
      72,    73,    74,    75,    76,   676,   677,   260,   266,   266,
     681,   682,   265,   260,   259,   260,   261,   262,   265,   157,
    2033,   157,   266,  2036,    70,    71,    72,    73,    74,    75,
      76,   260,   260,   260,   877,   266,   266,   265,   267,   882,
     267,   884,   885,   886,   887,   266,    70,    71,    72,    73,
      74,    75,    76,   266,   266,   266,   266,   266,    70,    71,
      72,    73,    74,    75,    76,   266,   259,   260,   261,   262,
      70,    71,    72,    73,    74,    75,    76,   260,   266,    63,
      64,    14,   266,    16,   267,    18,    70,    71,    72,    73,
      74,    75,    76,    77,   260,   260,   260,  2110,   260,  2112,
     260,   267,   267,   267,   157,   267,    44,   267,    41,  2122,
    2123,    44,   259,   260,   261,   262,    49,   260,   260,    14,
       4,    16,   266,    18,   267,   267,   260,   259,   260,   261,
     262,    63,    64,   265,    58,   267,   266,   266,    70,    71,
      72,    73,    74,    75,    76,    77,    41,   266,   266,    44,
     260,  1005,  1006,   260,    49,    63,    64,   267,   266,   997,
     267,   997,    70,    71,    72,    73,    74,    75,    76,    77,
    1013,    63,    64,   266,   266,   266,   693,   266,    70,    71,
      72,    73,    74,    75,    76,    77,  1029,   266,   260,  1032,
     260,   708,  1035,   265,    14,   260,    16,   267,    18,   716,
     260,   718,   267,   720,   721,   260,   260,   267,   260,   726,
     727,   265,   267,   265,   260,   266,  1059,   260,   260,   265,
    1063,    41,   265,   265,    44,   266,  1069,   266,  1071,    49,
      63,    64,  1075,   266,   266,  1078,   260,    70,    71,    72,
      73,    74,    75,    76,    77,   266,   266,  1090,   260,  1092,
    1093,  1094,   260,   265,  1097,  1098,  1099,   265,  1101,   260,
     260,   266,  1105,   260,   265,   265,  1109,  1110,   265,  1112,
     266,   266,  1115,   266,  1117,   259,   260,   261,   262,   266,
    1123,  1124,   260,   267,  1127,   266,   266,   265,  1131,  1132,
    1133,  1134,  1313,   266,  1137,   260,   266,   260,  1141,   260,
     265,  1144,   265,   260,   265,  1148,   266,  1150,   265,  1152,
     266,  1154,  1155,  1156,   831,   832,   266,   266,    70,    71,
      72,    73,    74,    75,    76,   266,   260,   259,   260,   261,
     262,   265,     5,  1171,   265,  1171,  1007,  1008,   855,  1010,
    1011,   266,   260,   266,  1187,   260,  1189,   265,  1191,   266,
     265,   259,   260,   261,   262,   266,   260,  1200,  1201,   267,
    1203,   265,    43,   266,   266,   266,  1209,   259,   260,   261,
     262,   265,    14,   265,    16,   267,    18,   260,   266,   266,
     260,   260,   265,    63,    64,   265,   265,    75,   266,   266,
      70,    71,    72,    73,    74,    75,    76,    77,   260,    41,
     260,   260,    44,   265,  1247,   265,   265,    49,   260,   260,
     260,   260,   260,   265,   265,   265,   265,   265,    77,   266,
     266,   266,  1265,  1266,  1267,  1268,   259,   260,   261,   262,
     260,  1274,   265,   265,   267,   265,    71,   266,    73,    74,
      75,    76,    77,   260,  1287,   260,   265,  1290,   265,  1292,
     265,    63,    64,   266,   266,   266,   266,   266,    70,    71,
      72,    73,    74,    75,    76,    77,   260,   260,   266,   266,
     266,   265,   265,    63,    64,  1313,  1319,  1313,   265,  1322,
      70,    71,    72,    73,    74,    75,    76,    77,  1159,    63,
      64,   265,   265,   265,   265,   265,    70,    71,    72,    73,
      74,    75,    76,    77,  1347,  1348,   265,   265,   260,  1352,
     260,    63,    64,   265,  1357,   265,   265,   265,    70,    71,
      72,    73,    74,    75,    76,    77,   260,   266,   260,  1372,
    1373,   265,  1375,   265,  1377,   260,   266,  1380,   260,   260,
     265,  1384,  1385,   265,   265,   260,   266,  1390,   267,  1392,
     265,  1394,   260,  1396,   267,  1345,  1346,   265,   267,  1402,
     267,  1404,   266,  1406,   260,  1408,  1409,  1410,   266,   265,
     260,   260,   265,  1416,   266,   265,   265,  1420,   260,   259,
     260,   261,   262,   265,  1427,   265,   265,   267,   266,   260,
     265,  1434,   260,  1436,   265,  1438,   260,   265,  1441,   260,
    1443,   265,  1445,   260,   265,    43,  1449,  1450,   265,    63,
      64,   266,  1455,  1456,    46,   266,    70,    71,    72,    73,
      74,    75,    76,    77,   259,   260,   261,   262,    63,    64,
      58,    10,   266,   265,   265,    70,    71,    72,    73,    74,
      75,    76,    77,  1486,  1487,  1488,  1489,   259,   260,   261,
     262,   260,   260,   265,   260,   267,   265,   265,   260,   265,
     265,   265,   265,   265,   265,  1519,  1520,  1338,  1339,   259,
     260,   261,   262,   260,   260,   260,   260,   267,   265,   265,
     265,   265,  1525,   266,   260,   259,   260,   261,   262,   265,
     260,   260,   260,   267,  1537,   265,   265,   265,   260,   260,
     260,   265,   265,   265,   265,   265,  1549,   259,   260,   261,
     262,  1554,  1555,   267,   265,   267,   265,   267,  1561,  1562,
     260,  1564,  1565,   260,   267,   265,   260,   260,   265,  1572,
     260,   265,   265,   265,   260,   265,   260,   266,  1581,   265,
     260,   265,  1585,   266,   260,   265,   260,   260,  1591,   265,
    1593,   265,   265,   260,   260,    63,    64,  1600,   265,   265,
    1603,  1604,    70,    71,    72,    73,    74,    75,    76,    77,
     260,  1614,  1615,   267,  1617,   265,  1619,   265,  1621,  1622,
     260,  1802,  1803,   260,   260,   265,   260,   260,   265,   265,
     260,   265,   265,    43,   260,   265,   260,   260,  1641,   265,
     267,   265,   265,    85,  1647,   259,   260,   261,   262,   260,
     260,   260,   260,   267,   265,   265,   265,   265,    85,  1662,
     267,   267,   267,  1666,   259,   260,   261,   262,   267,   260,
    1673,   267,   267,  1676,   265,   260,  1679,   260,   260,   266,
     265,   260,   265,   265,  1361,   260,   265,  1364,    63,    64,
     265,  1694,  1369,   267,   267,    70,    71,    72,    73,    74,
      75,    76,    77,   266,   260,   266,   265,  1710,  1711,   265,
    1713,  1542,  1543,   267,   260,   260,   267,   260,  1899,   265,
     265,     2,   265,  1726,   265,   260,  1729,   260,   265,  1732,
     265,   265,   265,  1736,   260,  1738,    17,   260,   265,   265,
     260,  1744,   265,  1746,   265,   265,   265,  1750,  1751,    30,
     265,  1754,    33,   260,   260,    36,    37,    38,   265,   265,
    1763,    42,    43,    44,  1767,   265,   260,  1770,   265,  1772,
      51,   265,  1775,  1776,   260,  1778,   260,   265,   265,   265,
     260,   265,  1459,  1964,   260,   265,  1967,   265,  1791,   265,
     260,   259,   260,   261,   262,   265,   260,   265,   260,  1476,
     265,   265,   265,   265,  1802,  1803,  1802,  1803,   260,   260,
      91,   260,   260,   265,   265,   265,   265,   265,  1821,   260,
     101,   265,   260,  1826,   265,     5,  1829,   265,   260,   260,
    1833,   267,   260,   265,   265,    63,    64,   265,   267,   265,
    2021,   265,    70,    71,    72,    73,    74,    75,    76,    77,
     267,   260,   260,   260,   260,   136,   265,   265,   265,   265,
      58,   260,  1865,   260,  1867,  1868,   265,  1870,   265,  1872,
     260,   260,   260,   260,   260,   265,   265,   265,   265,   265,
      43,   265,   267,   260,   259,   260,   261,   262,   265,   260,
     260,   260,   267,   267,   265,   265,   265,   260,  1901,    63,
      64,  1899,   265,  1899,   265,   267,    70,    71,    72,    73,
      74,    75,    76,    77,   260,   266,   266,   265,   265,   265,
    1923,  1924,  1925,  1926,   260,  1928,  1929,   260,   260,   265,
    1933,   260,   265,   265,  1937,   265,   265,    38,  1941,  1942,
    1943,   267,  1945,   260,   260,   260,  1949,  1950,   265,   265,
     265,   260,  1955,   260,   260,  1958,   265,  1960,   265,   265,
      43,   266,   260,   267,   245,   246,  1964,   265,  1964,  1967,
     260,  1967,   260,  1976,   267,   265,   260,   265,    58,  1982,
    1983,   265,  1985,  1986,  1987,   266,   260,   260,    63,    64,
     271,   265,   265,    75,   266,    70,    71,    72,    73,    74,
      75,    76,    77,   284,   267,  2008,   267,    75,   289,  2012,
      75,  2014,  2015,   260,    48,   296,    58,   266,   265,   267,
     265,   267,   266,  2021,   266,  2021,  2029,    47,   266,   266,
      58,   259,   260,   261,   262,    75,   267,   267,   319,   267,
     321,    38,  1719,  2046,   266,   266,  1723,  2050,   265,   265,
    2053,  2054,     4,     4,    53,  2058,  1171,    53,   493,  2062,
       5,   686,  1013,  1009,  1012,  1880,  2094,  1525,  2071,  1325,
     683,   700,    -1,  2076,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,  2085,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   372,    -1,    -1,    -1,   259,   260,   261,   262,  2102,
    2103,    -1,    -1,   267,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,  2115,    63,    64,    -1,    -1,  2120,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    63,    64,
      -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   457,   458,   459,   460,
      -1,    -1,    -1,   464,   259,   260,   261,   262,    -1,    -1,
      -1,    -1,   267,    -1,    -1,   476,    -1,    -1,    -1,    -1,
     481,   482,    -1,   484,   485,   486,   487,   488,   489,    63,
      64,    -1,    -1,    -1,   495,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    63,    64,    -1,    -1,    -1,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,   530,
     531,   532,   533,   534,   535,   536,   537,   538,   539,   540,
     541,   542,   543,   544,   545,   546,   547,   548,   549,    -1,
      -1,    -1,    -1,    -1,   555,   556,   557,   558,   559,    -1,
     561,    -1,   563,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   575,    -1,    -1,    -1,    -1,    -1,
      -1,   582,    -1,    -1,    -1,    -1,   587,    -1,    -1,   259,
     260,   261,   262,    -1,    -1,    -1,    -1,   267,    -1,    -1,
      -1,    -1,    -1,    -1,   259,   260,   261,   262,    -1,    -1,
      -1,    -1,   267,    -1,    -1,   616,   617,   618,   619,   620,
     621,   622,   623,   624,   625,   626,   627,   259,   260,   261,
     262,    -1,    -1,    -1,    -1,   267,    -1,    -1,    -1,    63,
      64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    90,    91,    92,    93,    94,    -1,
     661,    -1,    -1,    -1,    -1,   666,    -1,    -1,   104,    -1,
      -1,    -1,    -1,    -1,   110,   111,    -1,    -1,   679,   680,
     116,   117,   118,   119,   120,   259,   260,   261,   262,    -1,
      -1,   692,    -1,   267,    -1,    -1,    -1,   698,     3,     4,
       5,    -1,     7,     8,     9,    10,    -1,    -1,   709,   710,
     259,   260,   261,   262,    -1,    -1,    -1,    -1,   267,    -1,
      -1,    -1,    -1,    -1,    -1,    30,    31,    -1,    -1,    -1,
      -1,   167,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   753,    -1,    -1,    -1,    -1,    -1,    63,    64,
      65,    66,    67,    68,    69,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    81,    -1,    -1,    84,
      -1,    -1,    -1,    -1,    89,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    97,    -1,    -1,    -1,   101,   102,    -1,    -1,
     105,    -1,   107,    -1,    -1,   110,    -1,    -1,    -1,   114,
     115,   812,    -1,    -1,    -1,    -1,    -1,   122,    -1,    -1,
      -1,   126,   127,    -1,   825,   826,   827,   828,    -1,    -1,
      -1,   136,    -1,   138,   139,   259,   260,   261,   262,   144,
     145,   265,    -1,   148,   149,   150,   151,    -1,    -1,    -1,
      -1,    -1,    -1,   158,    -1,    -1,   161,    -1,    -1,   164,
     165,   166,    -1,    -1,   169,   170,   171,   172,   173,    -1,
      -1,   176,   177,   178,   179,   180,   181,   182,   183,   184,
     185,   186,   187,   188,   189,   190,   191,   192,   193,   194,
     195,   196,   197,   198,   199,   200,   201,   202,   203,   204,
     205,   206,   207,   208,   209,   210,   211,   212,   213,   214,
     215,   216,   217,   218,   219,   220,   221,   222,   223,   224,
     225,   226,   227,   228,   229,   230,    -1,   232,   233,   234,
     235,    -1,   237,   238,    -1,   240,   241,   242,    -1,   244,
     245,   246,   247,   248,   249,   250,    -1,    -1,    -1,    -1,
      -1,   256,   257,    -1,   259,    -1,    -1,    -1,    63,    64,
      -1,   266,    -1,   268,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,    -1,    -1,    -1,    63,    64,   980,
     981,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,    63,    64,    -1,    -1,    -1,    -1,  1000,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,    -1,
      -1,    -1,  1013,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,  1026,    -1,    -1,    -1,    -1,
      -1,  1032,  1033,    63,    64,    -1,    -1,  1038,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,    63,
      64,  1052,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,  1073,    -1,    -1,    -1,    -1,  1078,  1079,  1080,
      -1,    -1,  1083,    -1,    -1,  1086,    -1,  1088,    -1,  1090,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,  1099,    -1,
      -1,    -1,  1103,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
    1111,    -1,  1113,    -1,    -1,    -1,    -1,    -1,  1119,    -1,
      -1,    -1,  1123,  1124,  1125,    -1,    -1,  1128,  1129,    -1,
      -1,  1132,    -1,    -1,  1135,    -1,    -1,  1138,    -1,  1140,
      -1,  1142,    -1,    -1,    -1,  1146,    -1,  1148,    -1,    -1,
      -1,    -1,    -1,    -1,   259,   260,   261,   262,    -1,  1160,
    1161,  1162,   267,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,  1172,    -1,   259,   260,   261,   262,    -1,    -1,  1180,
    1181,   267,  1183,  1184,  1185,    -1,    -1,    -1,    -1,   259,
     260,   261,   262,    -1,    -1,  1196,  1197,   267,  1199,    -1,
      -1,    -1,    -1,  1204,  1205,  1206,    -1,  1208,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,  1216,    -1,    -1,    -1,    -1,
      -1,  1222,    -1,    -1,  1225,    -1,    -1,    -1,    -1,   259,
     260,   261,   262,    -1,    -1,    -1,  1237,   267,    -1,  1240,
    1241,  1242,    -1,  1244,  1245,   259,   260,   261,   262,    63,
      64,    -1,  1253,   267,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    63,    64,    -1,    -1,    -1,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
    1281,    -1,  1283,  1284,  1285,    -1,    -1,    -1,    -1,    -1,
      63,    64,    -1,    -1,    -1,    -1,  1297,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,    -1,
      63,    64,    -1,    -1,    -1,    -1,  1317,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,  1327,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,  1340,
    1341,    -1,    -1,    -1,  1345,  1346,    -1,    -1,    63,    64,
      -1,    -1,    -1,  1354,  1355,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,    -1,    63,    64,    -1,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    47,
      48,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      58,    -1,    60,    61,    62,    63,    64,    65,    66,    67,
      68,    69,    -1,    -1,    -1,    -1,    74,    75,    76,    77,
      78,    79,    80,    81,    82,    83,    84,    85,    -1,  1430,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   259,   260,   261,   262,    -1,
      -1,    -1,    -1,   267,    -1,    -1,    -1,    -1,    -1,    -1,
     259,   260,   261,   262,    -1,    63,    64,    -1,   267,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,    -1,    -1,    -1,    -1,   259,   260,   261,   262,
      -1,    -1,    -1,    -1,   267,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   259,   260,   261,   262,
     168,    -1,    -1,    -1,   267,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,  1525,    -1,    -1,    -1,    -1,  1530,
      -1,    -1,    -1,    -1,  1535,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   259,   260,   261,   262,    -1,    -1,
      -1,    -1,   267,    -1,  1555,    -1,    -1,    -1,  1559,    -1,
      -1,   259,   260,   261,   262,    -1,  1567,  1568,  1569,   267,
    1571,    -1,    -1,    -1,    -1,    -1,    -1,  1578,    -1,    -1,
      -1,  1582,  1583,    -1,    -1,    -1,    -1,  1588,    -1,  1590,
    1591,    -1,    -1,    -1,  1595,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,  1603,    -1,    -1,  1606,  1607,    -1,  1609,    -1,
      -1,  1612,    -1,    -1,    -1,    -1,  1617,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,  1628,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,  1646,    -1,  1648,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,  1658,    -1,    -1,
      -1,   259,   260,   261,   262,    -1,  1667,    -1,  1669,   267,
      -1,    -1,   330,  1674,    -1,    -1,    -1,    -1,    -1,   337,
      -1,    -1,  1683,    -1,    -1,    -1,   344,   345,    -1,    -1,
      -1,    -1,  1693,    -1,    -1,  1696,    -1,    -1,    -1,    -1,
      -1,   359,   360,   361,   362,   363,   364,   365,    63,    64,
     368,   369,   370,   371,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,    -1,    -1,  1727,  1728,    -1,    -1,
    1731,    -1,    -1,    -1,    -1,    -1,    -1,    -1,  1739,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,  1748,  1749,    -1,
      -1,    -1,  1753,    -1,    -1,    63,    64,  1758,    -1,    -1,
      -1,  1762,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,    63,    64,    -1,    -1,    -1,    -1,  1779,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,    63,    64,
      -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,  1804,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,  1815,   473,   474,   475,    -1,    -1,
      -1,  1822,    -1,    -1,    -1,    -1,    -1,  1828,    -1,  1830,
      -1,  1832,    -1,    -1,    -1,    -1,   494,  1838,    -1,    -1,
    1841,    -1,  1843,    -1,    -1,  1846,  1847,    -1,    -1,  1850,
      -1,    -1,    -1,    -1,    -1,    -1,  1857,    -1,  1859,  1860,
    1861,    -1,    -1,  1864,    -1,    -1,    -1,    -1,    -1,  1870,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    63,    64,
      -1,    -1,  1883,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,  1894,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,  1902,  1903,    -1,   259,   260,   261,   262,    -1,    -1,
      -1,    -1,   267,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
    1931,    -1,    -1,  1934,    -1,    -1,    -1,  1938,    -1,  1940,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   259,   260,   261,   262,    -1,    -1,    -1,    -1,   267,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   259,   260,
     261,   262,    -1,    -1,    -1,    -1,   267,    -1,  1979,    -1,
    1981,    -1,    -1,  1984,   259,   260,   261,   262,    -1,    -1,
      -1,  1992,   267,    -1,  1995,    -1,    -1,    -1,  1999,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,  2007,    -1,  2009,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
    2031,    -1,    -1,    -1,    -1,     3,     4,     5,    -1,     7,
       8,     9,    10,    -1,    -1,   703,    -1,    -1,  2049,   707,
    2051,    -1,    -1,    -1,    -1,    -1,   714,    -1,    -1,    -1,
      -1,    -1,    30,    31,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   729,   730,  2074,   259,   260,   261,   262,    -1,   737,
     265,    -1,  2083,    -1,   742,    -1,    -1,    -1,    -1,   747,
      -1,   749,    -1,    -1,    -1,    63,    64,    65,    66,    67,
      68,    69,    -1,   761,    -1,   763,    -1,   765,    -1,   767,
     768,   769,    -1,    81,    -1,    -1,    84,   775,    -1,    -1,
      -1,    89,   780,    -1,    -1,    -1,    -1,    -1,    -1,    97,
     788,    -1,    -1,   101,   102,    -1,    -1,   105,   796,   107,
      -1,    -1,    -1,    -1,    -1,    -1,   114,   115,    -1,    -1,
      -1,    -1,    -1,    -1,   122,    -1,    -1,    -1,   126,   127,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   136,    -1,
     138,   139,    -1,    -1,    -1,    -1,   144,   145,    -1,    -1,
     148,   149,   150,   151,    -1,    -1,    -1,    -1,    -1,    -1,
     158,    -1,    -1,   161,    -1,    -1,   164,   165,   166,    -1,
      -1,   169,   170,   171,   172,   173,    -1,    -1,   176,   177,
     178,   179,   180,   181,   182,   183,   184,   185,   186,   187,
     188,   189,   190,   191,   192,   193,   194,   195,   196,   197,
     198,   199,   200,   201,   202,   203,   204,   205,   206,   207,
     208,   209,   210,   211,   212,   213,   214,   215,   216,   217,
     218,   219,   220,   221,   222,   223,   224,   225,   226,   227,
     228,   229,   230,    -1,   232,   233,   234,   235,    -1,   237,
     238,    -1,   240,   241,   242,    -1,   244,   245,   246,   247,
     248,   249,   250,    -1,    -1,    -1,    -1,    -1,   256,   257,
      -1,   259,    -1,    -1,    63,    64,    -1,    -1,   266,    -1,
     268,    70,    71,    72,    73,    74,    75,    76,    77,    63,
      64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,    -1,    -1,    -1,    -1,    63,
      64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,     3,     4,     5,    -1,
       7,     8,     9,    10,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
    1058,    -1,    -1,    30,    31,    -1,    -1,    -1,  1066,    -1,
      -1,    -1,    -1,    -1,  1072,    -1,  1074,    -1,  1076,  1077,
      -1,    -1,    -1,  1081,  1082,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    63,    64,    65,    66,
      67,    68,    69,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    81,    -1,    -1,    84,    -1,    -1,
      -1,    -1,    89,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      97,    -1,    -1,    -1,   101,   102,    -1,    -1,   105,    -1,
     107,    -1,    -1,    -1,    -1,    -1,    -1,   114,   115,    -1,
     259,   260,   261,   262,    -1,   122,    -1,    -1,   267,   126,
     127,    -1,    -1,    -1,    -1,   259,   260,   261,   262,   136,
      -1,   138,   139,   267,    -1,  1173,  1174,   144,   145,    -1,
      -1,   148,   149,   150,   151,   259,   260,   261,   262,    -1,
      -1,   158,    -1,   267,   161,    -1,    -1,   164,   165,   166,
    1198,    -1,   169,   170,   171,   172,   173,    -1,    -1,   176,
     177,   178,   179,   180,   181,   182,   183,   184,   185,   186,
     187,   188,   189,   190,   191,   192,   193,   194,   195,   196,
     197,   198,   199,   200,   201,   202,   203,   204,   205,   206,
     207,   208,   209,   210,   211,   212,   213,   214,   215,   216,
     217,   218,   219,   220,   221,   222,   223,   224,   225,   226,
     227,   228,   229,   230,    -1,   232,   233,   234,   235,    -1,
     237,   238,    -1,   240,   241,   242,    -1,   244,   245,   246,
     247,   248,   249,   250,    -1,    -1,    -1,    -1,    -1,   256,
     257,    -1,   259,    -1,    -1,    -1,    -1,    -1,    -1,   266,
      -1,   268,    -1,    -1,     3,     4,     5,    -1,     7,     8,
       9,    10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    30,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    63,    64,    65,    66,    67,    68,
      69,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    81,    -1,    -1,    84,    -1,    -1,    -1,    -1,
      89,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   101,   102,    -1,    -1,   105,    -1,   107,    -1,
      -1,    -1,    -1,    -1,    -1,   114,   115,    -1,    -1,    -1,
      -1,    -1,    -1,   122,    -1,    -1,    -1,   126,   127,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   136,    -1,   138,
     139,    -1,    -1,    -1,    -1,   144,   145,    -1,    -1,   148,
     149,   150,   151,    -1,    -1,    -1,    -1,    -1,    -1,   158,
      -1,    -1,   161,    -1,    -1,   164,   165,   166,    -1,    -1,
     169,   170,   171,   172,   173,    -1,    -1,   176,   177,   178,
     179,   180,   181,   182,   183,   184,   185,   186,   187,   188,
     189,   190,   191,   192,   193,   194,   195,   196,   197,   198,
     199,   200,   201,   202,   203,   204,   205,   206,   207,   208,
     209,   210,   211,   212,   213,   214,   215,   216,   217,   218,
     219,   220,   221,   222,   223,   224,   225,   226,   227,   228,
     229,   230,    -1,   232,   233,   234,   235,    -1,   237,   238,
      -1,   240,   241,   242,    -1,   244,   245,   246,   247,   248,
     249,   250,    -1,    -1,    -1,    -1,    -1,   256,   257,    -1,
     259,    -1,    -1,    -1,    -1,  1563,    -1,   266,  1566,   268,
      -1,    -1,  1570,    -1,    -1,    -1,    -1,    -1,     3,     4,
       5,    -1,     7,     8,     9,    10,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    30,    31,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,  1632,    -1,    -1,    -1,    63,    64,
      65,    66,    67,    68,    69,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    81,    -1,    -1,    84,
      63,    64,    -1,    -1,    89,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,   101,   102,    -1,    -1,
     105,    -1,   107,    -1,    -1,    -1,    -1,    -1,    -1,   114,
     115,    -1,    -1,    -1,    -1,    -1,    -1,   122,    -1,    -1,
      -1,   126,   127,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   136,    -1,   138,   139,    -1,    -1,    -1,    -1,   144,
     145,    -1,    -1,   148,   149,   150,   151,    -1,    -1,    -1,
      -1,    -1,    -1,   158,    -1,    -1,   161,    -1,    -1,   164,
     165,   166,    -1,    -1,   169,   170,   171,   172,   173,    -1,
      -1,   176,   177,   178,   179,   180,   181,   182,   183,   184,
     185,   186,   187,   188,   189,   190,   191,   192,   193,   194,
     195,   196,   197,   198,   199,   200,   201,   202,   203,   204,
     205,   206,   207,   208,   209,   210,   211,   212,   213,   214,
     215,   216,   217,   218,   219,   220,   221,   222,   223,   224,
     225,   226,   227,   228,   229,   230,    -1,   232,   233,   234,
     235,    -1,   237,   238,    -1,   240,   241,   242,    -1,   244,
     245,   246,   247,   248,   249,   250,    -1,    -1,    -1,  1827,
      -1,   256,   257,  1831,   259,    -1,    -1,    -1,    -1,    -1,
      -1,   266,   267,     3,     4,     5,    -1,     7,     8,     9,
      10,    -1,    -1,    -1,    -1,    -1,   259,   260,   261,   262,
      -1,    -1,    -1,    -1,   267,    -1,    -1,    -1,    -1,    -1,
      30,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    63,    64,    65,    66,    67,    68,    69,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    81,    -1,    -1,    84,    63,    64,    -1,    -1,    89,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,   101,   102,    -1,    -1,   105,    -1,   107,    -1,    -1,
      -1,    -1,    -1,    -1,   114,   115,    -1,    -1,    -1,    -1,
      -1,    -1,   122,    -1,    -1,    -1,   126,   127,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   136,    -1,   138,   139,
      -1,    -1,    -1,    -1,   144,   145,    -1,    -1,   148,   149,
     150,   151,    -1,    -1,    -1,    -1,    -1,    -1,   158,    -1,
      -1,   161,    -1,    -1,   164,   165,   166,    -1,    -1,   169,
     170,   171,   172,   173,    -1,    -1,   176,   177,   178,   179,
     180,   181,   182,   183,   184,   185,   186,   187,   188,   189,
     190,   191,   192,   193,   194,   195,   196,   197,   198,   199,
     200,   201,   202,   203,   204,   205,   206,   207,   208,   209,
     210,   211,   212,   213,   214,   215,   216,   217,   218,   219,
     220,   221,   222,   223,   224,   225,   226,   227,   228,   229,
     230,    -1,   232,   233,   234,   235,    -1,   237,   238,    -1,
     240,   241,   242,    -1,   244,   245,   246,   247,   248,   249,
     250,    -1,    -1,    -1,    -1,    -1,   256,   257,    -1,   259,
      -1,    -1,    -1,    -1,    -1,    -1,   266,   267,     3,     4,
       5,    -1,     7,     8,     9,    10,    -1,    -1,    -1,    -1,
      -1,   259,   260,   261,   262,    -1,    -1,    -1,    -1,   267,
      -1,    -1,    -1,    -1,    -1,    30,    31,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    63,    64,
      65,    66,    67,    68,    69,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    81,    -1,    -1,    84,
      63,    64,    -1,    -1,    89,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,   101,   102,    -1,    -1,
     105,    -1,   107,    -1,    -1,    -1,    -1,    -1,    -1,   114,
     115,    -1,    -1,    -1,    -1,    -1,    -1,   122,    -1,    -1,
      -1,   126,   127,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   136,    -1,   138,   139,    -1,    -1,    -1,    -1,   144,
     145,    -1,    -1,   148,   149,   150,   151,    -1,    -1,    -1,
      -1,    -1,    -1,   158,    -1,    -1,   161,    -1,    -1,   164,
     165,   166,    -1,    -1,   169,   170,   171,   172,   173,    -1,
      -1,   176,   177,   178,   179,   180,   181,   182,   183,   184,
     185,   186,   187,   188,   189,   190,   191,   192,   193,   194,
     195,   196,   197,   198,   199,   200,   201,   202,   203,   204,
     205,   206,   207,   208,   209,   210,   211,   212,   213,   214,
     215,   216,   217,   218,   219,   220,   221,   222,   223,   224,
     225,   226,   227,   228,   229,   230,    -1,   232,   233,   234,
     235,    -1,   237,   238,    -1,   240,   241,   242,    -1,   244,
     245,   246,   247,   248,   249,   250,    -1,    -1,    -1,    -1,
      -1,   256,   257,    -1,   259,    -1,    -1,    -1,    -1,    -1,
      -1,   266,   267,     3,     4,     5,    -1,     7,     8,     9,
      10,    -1,    -1,    -1,    -1,    -1,   259,   260,   261,   262,
      -1,    -1,    -1,    -1,   267,    -1,    -1,    -1,    -1,    -1,
      30,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    63,    64,    65,    66,    67,    68,    69,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    81,    -1,    -1,    84,    -1,    -1,    -1,    -1,    89,
      -1,    -1,    -1,    -1,    -1,    95,    -1,    -1,    -1,    -1,
      -1,   101,   102,    -1,    -1,   105,    -1,   107,    -1,    -1,
      -1,    -1,    -1,    -1,   114,   115,    -1,    -1,    -1,    -1,
      -1,    -1,   122,    -1,    -1,    -1,   126,   127,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   136,    -1,   138,   139,
      -1,    -1,   142,   143,   144,   145,    -1,    -1,   148,   149,
     150,   151,    -1,   153,   154,   155,   156,    -1,   158,    -1,
      -1,   161,    -1,    -1,   164,   165,   166,    -1,    -1,   169,
     170,   171,   172,   173,    -1,    -1,   176,   177,   178,   179,
     180,   181,   182,   183,   184,   185,   186,   187,   188,   189,
     190,   191,   192,   193,   194,   195,   196,   197,   198,   199,
     200,   201,   202,   203,   204,   205,   206,   207,   208,   209,
     210,   211,   212,   213,   214,   215,   216,   217,   218,   219,
     220,   221,   222,   223,   224,   225,   226,   227,   228,   229,
     230,    -1,   232,   233,   234,   235,    -1,   237,   238,    -1,
     240,   241,   242,    -1,   244,   245,   246,   247,   248,   249,
     250,    -1,    -1,    -1,    -1,    -1,   256,   257,    -1,   259,
      -1,    -1,    -1,     3,     4,     5,   266,     7,     8,     9,
      10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      30,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    61,    -1,    63,    64,    65,    66,    67,    68,    69,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    81,    -1,    -1,    84,    -1,    -1,    -1,    -1,    89,
      -1,    -1,    -1,    -1,    -1,    95,    -1,    -1,    -1,    -1,
      -1,   101,   102,    -1,    -1,   105,    -1,   107,    -1,    -1,
      -1,    -1,    -1,    -1,   114,   115,    -1,    -1,    -1,    -1,
      -1,    -1,   122,    -1,    -1,    -1,   126,   127,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   136,    -1,   138,   139,
      -1,    -1,   142,   143,   144,   145,    -1,    -1,   148,   149,
     150,   151,   152,    -1,    -1,    -1,   156,    -1,   158,    -1,
      -1,   161,    -1,    -1,   164,   165,   166,    -1,    -1,   169,
     170,   171,   172,   173,    -1,    -1,   176,   177,   178,   179,
     180,   181,   182,   183,   184,   185,   186,   187,   188,   189,
     190,   191,   192,   193,   194,   195,   196,   197,   198,   199,
     200,   201,   202,   203,   204,   205,   206,   207,   208,   209,
     210,   211,   212,   213,   214,   215,   216,   217,   218,   219,
     220,   221,   222,   223,   224,   225,   226,   227,   228,   229,
     230,    -1,   232,   233,   234,   235,    -1,   237,   238,    -1,
     240,   241,   242,    -1,   244,   245,   246,   247,   248,   249,
     250,    -1,    -1,    -1,    -1,    -1,   256,   257,    -1,   259,
      -1,    -1,    -1,     3,     4,     5,   266,     7,     8,     9,
      10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      30,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    63,    64,    65,    66,    67,    68,    69,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    81,    -1,    -1,    84,    -1,    -1,    -1,    -1,    89,
      -1,    -1,    -1,    -1,    -1,    95,    -1,    -1,    -1,    -1,
      -1,   101,   102,    -1,    -1,   105,    -1,   107,    -1,    -1,
      -1,    -1,    -1,    -1,   114,   115,    -1,    -1,    -1,    -1,
      -1,    -1,   122,    -1,    -1,    -1,   126,   127,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   136,    -1,   138,   139,
      -1,    -1,   142,   143,   144,   145,    -1,    -1,   148,   149,
     150,   151,    -1,   153,    -1,    -1,   156,    -1,   158,    -1,
      -1,   161,    -1,    -1,   164,   165,   166,    -1,    -1,   169,
     170,   171,   172,   173,    -1,    -1,   176,   177,   178,   179,
     180,   181,   182,   183,   184,   185,   186,   187,   188,   189,
     190,   191,   192,   193,   194,   195,   196,   197,   198,   199,
     200,   201,   202,   203,   204,   205,   206,   207,   208,   209,
     210,   211,   212,   213,   214,   215,   216,   217,   218,   219,
     220,   221,   222,   223,   224,   225,   226,   227,   228,   229,
     230,    -1,   232,   233,   234,   235,    -1,   237,   238,    -1,
     240,   241,   242,    -1,   244,   245,   246,   247,   248,   249,
     250,    -1,    -1,    -1,    -1,    -1,   256,   257,    -1,   259,
      -1,    -1,    -1,     3,     4,     5,   266,     7,     8,     9,
      10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      30,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    61,    -1,    63,    64,    65,    66,    67,    68,    69,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    81,    -1,    -1,    84,    -1,    -1,    -1,    -1,    89,
      -1,    -1,    -1,    -1,    -1,    95,    -1,    -1,    -1,    -1,
      -1,   101,   102,    -1,    -1,   105,    -1,   107,    -1,    -1,
      -1,   111,    -1,    -1,   114,   115,    -1,    -1,    -1,    -1,
      -1,    -1,   122,    -1,    -1,    -1,   126,   127,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   136,    -1,   138,   139,
      -1,    -1,   142,    -1,   144,   145,    -1,    -1,   148,   149,
     150,   151,    -1,    -1,    -1,    -1,    -1,    -1,   158,    -1,
      -1,   161,    -1,    -1,   164,   165,   166,    -1,    -1,   169,
     170,   171,   172,   173,    -1,    -1,   176,   177,   178,   179,
     180,   181,   182,   183,   184,   185,   186,   187,   188,   189,
     190,   191,   192,   193,   194,   195,   196,   197,   198,   199,
     200,   201,   202,   203,   204,   205,   206,   207,   208,   209,
     210,   211,   212,   213,   214,   215,   216,   217,   218,   219,
     220,   221,   222,   223,   224,   225,   226,   227,   228,   229,
     230,    -1,   232,   233,   234,   235,    -1,   237,   238,    -1,
     240,   241,   242,    -1,   244,   245,   246,   247,   248,   249,
     250,    -1,    -1,    -1,    -1,    -1,   256,   257,    -1,   259,
      -1,    -1,    -1,     3,     4,     5,   266,     7,     8,     9,
      10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      30,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    63,    64,    65,    66,    67,    68,    69,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    81,    -1,    -1,    84,    -1,    -1,    -1,    -1,    89,
      -1,    -1,    -1,    -1,    -1,    95,    -1,    -1,    -1,    -1,
      -1,   101,   102,    -1,    -1,   105,    -1,   107,    -1,    -1,
      -1,    -1,    -1,    -1,   114,   115,    -1,    -1,    -1,    -1,
      -1,    -1,   122,    -1,    -1,    -1,   126,   127,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   136,    -1,   138,   139,
      -1,    -1,   142,   143,   144,   145,    -1,    -1,   148,   149,
     150,   151,    -1,    -1,    -1,    -1,   156,    -1,   158,    -1,
      -1,   161,    -1,    -1,   164,   165,   166,    -1,    -1,   169,
     170,   171,   172,   173,    -1,    -1,   176,   177,   178,   179,
     180,   181,   182,   183,   184,   185,   186,   187,   188,   189,
     190,   191,   192,   193,   194,   195,   196,   197,   198,   199,
     200,   201,   202,   203,   204,   205,   206,   207,   208,   209,
     210,   211,   212,   213,   214,   215,   216,   217,   218,   219,
     220,   221,   222,   223,   224,   225,   226,   227,   228,   229,
     230,    -1,   232,   233,   234,   235,    -1,   237,   238,    -1,
     240,   241,   242,    -1,   244,   245,   246,   247,   248,   249,
     250,    -1,    -1,    -1,    -1,    -1,   256,   257,    -1,   259,
      -1,    -1,    -1,     3,     4,     5,   266,     7,     8,     9,
      10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      30,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    63,    64,    65,    66,    67,    68,    69,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    81,    -1,    -1,    84,    -1,    -1,    -1,    -1,    89,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   101,   102,    -1,    -1,   105,    -1,   107,    -1,    -1,
      -1,    -1,    -1,    -1,   114,   115,    -1,    -1,    -1,    -1,
      -1,    -1,   122,    -1,    -1,    -1,   126,   127,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   136,    -1,   138,   139,
      -1,    -1,    -1,   143,   144,   145,   146,   147,   148,   149,
     150,   151,    -1,    -1,    -1,    -1,    -1,    -1,   158,    -1,
      -1,   161,    -1,    -1,   164,   165,   166,    -1,    -1,   169,
     170,   171,   172,   173,    -1,    -1,   176,   177,   178,   179,
     180,   181,   182,   183,   184,   185,   186,   187,   188,   189,
     190,   191,   192,   193,   194,   195,   196,   197,   198,   199,
     200,   201,   202,   203,   204,   205,   206,   207,   208,   209,
     210,   211,   212,   213,   214,   215,   216,   217,   218,   219,
     220,   221,   222,   223,   224,   225,   226,   227,   228,   229,
     230,    -1,   232,   233,   234,   235,    -1,   237,   238,    -1,
     240,   241,   242,    -1,   244,   245,   246,   247,   248,   249,
     250,    -1,    -1,    -1,    -1,    -1,   256,   257,    -1,   259,
      -1,    -1,    -1,     3,     4,     5,   266,     7,     8,     9,
      10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    22,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      30,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    61,    -1,    63,    64,    65,    66,    67,    68,    69,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    81,    -1,    -1,    84,    63,    64,    -1,    -1,    89,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,   101,   102,    -1,    -1,   105,    -1,   107,    -1,    -1,
      -1,   111,    -1,    -1,   114,   115,    -1,    -1,    -1,    -1,
      -1,    -1,   122,    -1,    -1,    -1,   126,   127,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   136,    -1,   138,   139,
      -1,    -1,    -1,    -1,   144,   145,    -1,    -1,   148,   149,
     150,   151,    -1,    -1,    -1,    -1,    -1,    -1,   158,    -1,
      -1,   161,    -1,    -1,   164,   165,   166,    -1,    -1,   169,
     170,   171,   172,   173,    -1,    -1,   176,   177,   178,   179,
     180,   181,   182,   183,   184,   185,   186,   187,   188,   189,
     190,   191,   192,   193,   194,   195,   196,   197,   198,   199,
     200,   201,   202,   203,   204,   205,   206,   207,   208,   209,
     210,   211,   212,   213,   214,   215,   216,   217,   218,   219,
     220,   221,   222,   223,   224,   225,   226,   227,   228,   229,
     230,    -1,   232,   233,   234,   235,    -1,   237,   238,    -1,
     240,   241,   242,    -1,   244,   245,   246,   247,   248,   249,
     250,    -1,    -1,    -1,    -1,    -1,   256,   257,    -1,   259,
      -1,    -1,    -1,     3,     4,     5,   266,     7,     8,     9,
      10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   259,   260,   261,   262,    -1,    -1,    -1,    -1,   267,
      30,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    63,    64,    65,    66,    67,    68,    69,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    81,    -1,    -1,    84,    63,    64,    -1,    -1,    89,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,   101,   102,    -1,    -1,   105,    -1,   107,    -1,    -1,
      -1,   111,    -1,    -1,   114,   115,    -1,    -1,    -1,    -1,
      -1,    -1,   122,    -1,    -1,    -1,   126,   127,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   136,    -1,   138,   139,
      -1,    -1,   142,   143,   144,   145,    -1,    -1,   148,   149,
     150,   151,    -1,    -1,    -1,    -1,    -1,    -1,   158,    -1,
      -1,   161,    -1,    -1,   164,   165,   166,    -1,    -1,   169,
     170,   171,   172,   173,    -1,    -1,   176,   177,   178,   179,
     180,   181,   182,   183,   184,   185,   186,   187,   188,   189,
     190,   191,   192,   193,   194,   195,   196,   197,   198,   199,
     200,   201,   202,   203,   204,   205,   206,   207,   208,   209,
     210,   211,   212,   213,   214,   215,   216,   217,   218,   219,
     220,   221,   222,   223,   224,   225,   226,   227,   228,   229,
     230,    -1,   232,   233,   234,   235,    -1,   237,   238,    -1,
     240,   241,   242,    -1,   244,   245,   246,   247,   248,   249,
     250,    -1,    -1,    -1,    -1,    -1,   256,   257,    -1,   259,
      -1,    -1,    -1,     3,     4,     5,   266,     7,     8,     9,
      10,    -1,    12,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   259,   260,   261,   262,    -1,    -1,    -1,    -1,   267,
      30,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    53,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    63,    64,    65,    66,    67,    68,    69,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    81,    -1,    -1,    84,    63,    64,    -1,    -1,    89,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,   101,   102,    -1,    -1,   105,    -1,   107,    -1,    -1,
      -1,    -1,    -1,    -1,   114,   115,    -1,    -1,    -1,    -1,
      -1,    -1,   122,    -1,    -1,    -1,   126,   127,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   136,    -1,   138,   139,
      -1,    -1,    -1,    -1,   144,   145,    -1,    -1,   148,   149,
     150,   151,    -1,    -1,    -1,    -1,    -1,    -1,   158,    -1,
      -1,   161,    -1,    -1,   164,   165,   166,    -1,    -1,   169,
     170,   171,   172,   173,    -1,    -1,   176,   177,   178,   179,
     180,   181,   182,   183,   184,   185,   186,   187,   188,   189,
     190,   191,   192,   193,   194,   195,   196,   197,   198,   199,
     200,   201,   202,   203,   204,   205,   206,   207,   208,   209,
     210,   211,   212,   213,   214,   215,   216,   217,   218,   219,
     220,   221,   222,   223,   224,   225,   226,   227,   228,   229,
     230,    -1,   232,   233,   234,   235,    -1,   237,   238,    -1,
     240,   241,   242,    -1,   244,   245,   246,   247,   248,   249,
     250,    -1,    -1,    -1,    -1,    -1,   256,   257,    -1,   259,
      -1,    -1,    -1,     3,     4,     5,   266,     7,     8,     9,
      10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   259,   260,   261,   262,    -1,    -1,    -1,    -1,   267,
      30,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    63,    64,    65,    66,    67,    68,    69,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    81,    -1,    -1,    84,    -1,    -1,    -1,    -1,    89,
      -1,    -1,    -1,    -1,    -1,    95,    -1,    -1,    -1,    -1,
      -1,   101,   102,    -1,    -1,   105,    -1,   107,    -1,    -1,
      -1,   111,    -1,    -1,   114,   115,    -1,    -1,    -1,    -1,
      -1,    -1,   122,    -1,    -1,    -1,   126,   127,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   136,    -1,   138,   139,
      -1,    -1,    -1,    -1,   144,   145,    -1,    -1,   148,   149,
     150,   151,    -1,    -1,    -1,    -1,    -1,    -1,   158,    -1,
      -1,   161,    -1,    -1,   164,   165,   166,    -1,    -1,   169,
     170,   171,   172,   173,    -1,    -1,   176,   177,   178,   179,
     180,   181,   182,   183,   184,   185,   186,   187,   188,   189,
     190,   191,   192,   193,   194,   195,   196,   197,   198,   199,
     200,   201,   202,   203,   204,   205,   206,   207,   208,   209,
     210,   211,   212,   213,   214,   215,   216,   217,   218,   219,
     220,   221,   222,   223,   224,   225,   226,   227,   228,   229,
     230,    -1,   232,   233,   234,   235,    -1,   237,   238,    -1,
     240,   241,   242,    -1,   244,   245,   246,   247,   248,   249,
     250,    -1,    -1,    -1,    -1,    -1,   256,   257,    -1,   259,
      -1,    -1,    -1,     3,     4,     5,   266,     7,     8,     9,
      10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      30,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    63,    64,    65,    66,    67,    68,    69,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    81,    -1,    -1,    84,    63,    64,    -1,    -1,    89,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,   101,   102,    -1,    -1,   105,    -1,   107,    -1,    -1,
      -1,    -1,   112,    -1,   114,   115,    -1,    -1,    -1,    -1,
      -1,    -1,   122,    -1,    -1,    -1,   126,   127,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   136,    -1,   138,   139,
      -1,    -1,    -1,   143,   144,   145,    -1,    -1,   148,   149,
     150,   151,    -1,    -1,    -1,    -1,    -1,    -1,   158,    -1,
      -1,   161,    -1,    -1,   164,   165,   166,    -1,    -1,   169,
     170,   171,   172,   173,    -1,    -1,   176,   177,   178,   179,
     180,   181,   182,   183,   184,   185,   186,   187,   188,   189,
     190,   191,   192,   193,   194,   195,   196,   197,   198,   199,
     200,   201,   202,   203,   204,   205,   206,   207,   208,   209,
     210,   211,   212,   213,   214,   215,   216,   217,   218,   219,
     220,   221,   222,   223,   224,   225,   226,   227,   228,   229,
     230,    -1,   232,   233,   234,   235,    -1,   237,   238,    -1,
     240,   241,   242,    -1,   244,   245,   246,   247,   248,   249,
     250,    -1,    -1,    -1,    -1,    -1,   256,   257,    -1,   259,
      -1,    -1,    -1,     3,     4,     5,   266,     7,     8,     9,
      10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   259,   260,   261,   262,    -1,    -1,    -1,    -1,   267,
      30,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    63,    64,    65,    66,    67,    68,    69,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    81,    -1,    -1,    84,    63,    64,    -1,    -1,    89,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,   101,   102,    -1,    -1,   105,    -1,   107,    -1,    -1,
      -1,    -1,   112,   113,   114,   115,    -1,    -1,    -1,    -1,
      -1,    -1,   122,    -1,    -1,    -1,   126,   127,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   136,    -1,   138,   139,
      -1,    -1,    -1,    -1,   144,   145,    -1,    -1,   148,   149,
     150,   151,    -1,    -1,    -1,    -1,    -1,    -1,   158,    -1,
      -1,   161,    -1,    -1,   164,   165,   166,    -1,    -1,   169,
     170,   171,   172,   173,    -1,    -1,   176,   177,   178,   179,
     180,   181,   182,   183,   184,   185,   186,   187,   188,   189,
     190,   191,   192,   193,   194,   195,   196,   197,   198,   199,
     200,   201,   202,   203,   204,   205,   206,   207,   208,   209,
     210,   211,   212,   213,   214,   215,   216,   217,   218,   219,
     220,   221,   222,   223,   224,   225,   226,   227,   228,   229,
     230,    -1,   232,   233,   234,   235,    -1,   237,   238,    -1,
     240,   241,   242,    -1,   244,   245,   246,   247,   248,   249,
     250,    -1,    -1,    -1,    -1,    -1,   256,   257,    -1,   259,
      -1,    -1,    -1,     3,     4,     5,   266,     7,     8,     9,
      10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   259,   260,   261,   262,    -1,    -1,    -1,    -1,   267,
      30,    31,    -1,    -1,    34,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    63,    64,    65,    66,    67,    68,    69,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    81,    -1,    -1,    84,    63,    64,    -1,    -1,    89,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,   101,   102,    -1,    -1,   105,    -1,   107,    -1,    -1,
      -1,    -1,    -1,    -1,   114,   115,    -1,    -1,    -1,    -1,
      -1,    -1,   122,    -1,    -1,    -1,   126,   127,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   136,    -1,   138,   139,
      -1,    -1,    -1,    -1,   144,   145,    -1,    -1,   148,   149,
     150,   151,    -1,    -1,    -1,    -1,    -1,    -1,   158,    -1,
      -1,   161,    -1,    -1,   164,   165,   166,    -1,    -1,   169,
     170,   171,   172,   173,    -1,    -1,   176,   177,   178,   179,
     180,   181,   182,   183,   184,   185,   186,   187,   188,   189,
     190,   191,   192,   193,   194,   195,   196,   197,   198,   199,
     200,   201,   202,   203,   204,   205,   206,   207,   208,   209,
     210,   211,   212,   213,   214,   215,   216,   217,   218,   219,
     220,   221,   222,   223,   224,   225,   226,   227,   228,   229,
     230,    -1,   232,   233,   234,   235,    -1,   237,   238,    -1,
     240,   241,   242,    -1,   244,   245,   246,   247,   248,   249,
     250,    -1,    -1,    -1,    -1,    -1,   256,   257,    -1,   259,
      -1,    -1,    -1,     3,     4,     5,   266,     7,     8,     9,
      10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   259,   260,   261,   262,    -1,    -1,    -1,    -1,   267,
      30,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    63,    64,    65,    66,    67,    68,    69,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    81,    -1,    -1,    84,    63,    64,    -1,    -1,    89,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,   101,   102,    -1,    -1,   105,    -1,   107,    -1,    -1,
      -1,   111,    -1,    -1,   114,   115,    -1,    -1,    -1,    -1,
      -1,    -1,   122,    -1,    -1,    -1,   126,   127,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   136,    -1,   138,   139,
      -1,    -1,    -1,    -1,   144,   145,    -1,    -1,   148,   149,
     150,   151,    -1,    -1,    -1,    -1,    -1,    -1,   158,    -1,
      -1,   161,    -1,    -1,   164,   165,   166,    -1,    -1,   169,
     170,   171,   172,   173,    -1,    -1,   176,   177,   178,   179,
     180,   181,   182,   183,   184,   185,   186,   187,   188,   189,
     190,   191,   192,   193,   194,   195,   196,   197,   198,   199,
     200,   201,   202,   203,   204,   205,   206,   207,   208,   209,
     210,   211,   212,   213,   214,   215,   216,   217,   218,   219,
     220,   221,   222,   223,   224,   225,   226,   227,   228,   229,
     230,    -1,   232,   233,   234,   235,    -1,   237,   238,    -1,
     240,   241,   242,    -1,   244,   245,   246,   247,   248,   249,
     250,    -1,    -1,    -1,    -1,    -1,   256,   257,    -1,   259,
      -1,    -1,    -1,     3,     4,     5,   266,     7,     8,     9,
      10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   259,   260,   261,   262,    -1,    -1,    -1,    -1,   267,
      30,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    63,    64,    65,    66,    67,    68,    69,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    81,    -1,    -1,    84,    63,    64,    -1,    -1,    89,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,   101,   102,    -1,    -1,   105,    -1,   107,    -1,    -1,
      -1,   111,    -1,    -1,   114,   115,    -1,    -1,    -1,    -1,
      -1,    -1,   122,    -1,    -1,    -1,   126,   127,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   136,    -1,   138,   139,
      -1,    -1,    -1,    -1,   144,   145,    -1,    -1,   148,   149,
     150,   151,    -1,    -1,    -1,    -1,    -1,    -1,   158,    -1,
      -1,   161,    -1,    -1,   164,   165,   166,    -1,    -1,   169,
     170,   171,   172,   173,    -1,    -1,   176,   177,   178,   179,
     180,   181,   182,   183,   184,   185,   186,   187,   188,   189,
     190,   191,   192,   193,   194,   195,   196,   197,   198,   199,
     200,   201,   202,   203,   204,   205,   206,   207,   208,   209,
     210,   211,   212,   213,   214,   215,   216,   217,   218,   219,
     220,   221,   222,   223,   224,   225,   226,   227,   228,   229,
     230,    -1,   232,   233,   234,   235,    -1,   237,   238,    -1,
     240,   241,   242,    -1,   244,   245,   246,   247,   248,   249,
     250,    -1,    -1,    -1,    -1,    -1,   256,   257,    -1,   259,
      -1,    -1,    -1,     3,     4,     5,   266,     7,     8,     9,
      10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   259,   260,   261,   262,    -1,    -1,    -1,    -1,   267,
      30,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    63,    64,    65,    66,    67,    68,    69,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    81,    -1,    -1,    84,    63,    64,    -1,    -1,    89,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,   101,   102,    -1,    -1,   105,    -1,   107,    -1,    -1,
      -1,   111,    -1,    -1,   114,   115,    -1,    -1,    -1,    -1,
      -1,    -1,   122,    -1,    -1,    -1,   126,   127,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   136,    -1,   138,   139,
      -1,    -1,    -1,    -1,   144,   145,    -1,    -1,   148,   149,
     150,   151,    -1,    -1,    -1,    -1,    -1,    -1,   158,    -1,
      -1,   161,    -1,    -1,   164,   165,   166,    -1,    -1,   169,
     170,   171,   172,   173,    -1,    -1,   176,   177,   178,   179,
     180,   181,   182,   183,   184,   185,   186,   187,   188,   189,
     190,   191,   192,   193,   194,   195,   196,   197,   198,   199,
     200,   201,   202,   203,   204,   205,   206,   207,   208,   209,
     210,   211,   212,   213,   214,   215,   216,   217,   218,   219,
     220,   221,   222,   223,   224,   225,   226,   227,   228,   229,
     230,    -1,   232,   233,   234,   235,    -1,   237,   238,    -1,
     240,   241,   242,    -1,   244,   245,   246,   247,   248,   249,
     250,    -1,    -1,    -1,    -1,    -1,   256,   257,    -1,   259,
      -1,    -1,    -1,     3,     4,     5,   266,     7,     8,     9,
      10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   259,   260,   261,   262,    -1,    -1,    -1,    -1,   267,
      30,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    63,    64,    65,    66,    67,    68,    69,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    81,    -1,    -1,    84,    63,    64,    -1,    -1,    89,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,   101,   102,    -1,    -1,   105,    -1,   107,    -1,    -1,
      -1,   111,    -1,    -1,   114,   115,    -1,    -1,    -1,    -1,
      -1,    -1,   122,    -1,    -1,    -1,   126,   127,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   136,    -1,   138,   139,
      -1,    -1,    -1,    -1,   144,   145,    -1,    -1,   148,   149,
     150,   151,    -1,    -1,    -1,    -1,    -1,    -1,   158,    -1,
      -1,   161,    -1,    -1,   164,   165,   166,    -1,    -1,   169,
     170,   171,   172,   173,    -1,    -1,   176,   177,   178,   179,
     180,   181,   182,   183,   184,   185,   186,   187,   188,   189,
     190,   191,   192,   193,   194,   195,   196,   197,   198,   199,
     200,   201,   202,   203,   204,   205,   206,   207,   208,   209,
     210,   211,   212,   213,   214,   215,   216,   217,   218,   219,
     220,   221,   222,   223,   224,   225,   226,   227,   228,   229,
     230,    -1,   232,   233,   234,   235,    -1,   237,   238,    -1,
     240,   241,   242,    -1,   244,   245,   246,   247,   248,   249,
     250,    -1,    -1,    -1,    -1,    -1,   256,   257,    -1,   259,
      -1,    -1,    -1,     3,     4,     5,   266,     7,     8,     9,
      10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   259,   260,   261,   262,    -1,    -1,    -1,    -1,   267,
      30,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    63,    64,    65,    66,    67,    68,    69,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    81,    -1,    -1,    84,    63,    64,    -1,    -1,    89,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,   101,   102,    -1,    -1,   105,    -1,   107,    -1,    -1,
      -1,   111,    -1,    -1,   114,   115,    -1,    -1,    -1,    -1,
      -1,    -1,   122,    -1,    -1,    -1,   126,   127,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   136,    -1,   138,   139,
      -1,    -1,    -1,    -1,   144,   145,    -1,    -1,   148,   149,
     150,   151,    -1,    -1,    -1,    -1,    -1,    -1,   158,    -1,
      -1,   161,    -1,    -1,   164,   165,   166,    -1,    -1,   169,
     170,   171,   172,   173,    -1,    -1,   176,   177,   178,   179,
     180,   181,   182,   183,   184,   185,   186,   187,   188,   189,
     190,   191,   192,   193,   194,   195,   196,   197,   198,   199,
     200,   201,   202,   203,   204,   205,   206,   207,   208,   209,
     210,   211,   212,   213,   214,   215,   216,   217,   218,   219,
     220,   221,   222,   223,   224,   225,   226,   227,   228,   229,
     230,    -1,   232,   233,   234,   235,    -1,   237,   238,    -1,
     240,   241,   242,    -1,   244,   245,   246,   247,   248,   249,
     250,    -1,    -1,    -1,    -1,    -1,   256,   257,    -1,   259,
      -1,    -1,    -1,     3,     4,     5,   266,     7,     8,     9,
      10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   259,   260,   261,   262,    -1,    -1,    -1,    -1,   267,
      30,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    63,    64,    65,    66,    67,    68,    69,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    81,    -1,    -1,    84,    63,    64,    -1,    -1,    89,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,   101,   102,    -1,    -1,   105,    -1,   107,    -1,    -1,
      -1,   111,    -1,    -1,   114,   115,    -1,    -1,    -1,    -1,
      -1,    -1,   122,    -1,    -1,    -1,   126,   127,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   136,    -1,   138,   139,
      -1,    -1,    -1,    -1,   144,   145,    -1,    -1,   148,   149,
     150,   151,    -1,    -1,    -1,    -1,    -1,    -1,   158,    -1,
      -1,   161,    -1,    -1,   164,   165,   166,    -1,    -1,   169,
     170,   171,   172,   173,    -1,    -1,   176,   177,   178,   179,
     180,   181,   182,   183,   184,   185,   186,   187,   188,   189,
     190,   191,   192,   193,   194,   195,   196,   197,   198,   199,
     200,   201,   202,   203,   204,   205,   206,   207,   208,   209,
     210,   211,   212,   213,   214,   215,   216,   217,   218,   219,
     220,   221,   222,   223,   224,   225,   226,   227,   228,   229,
     230,    -1,   232,   233,   234,   235,    -1,   237,   238,    -1,
     240,   241,   242,    -1,   244,   245,   246,   247,   248,   249,
     250,    -1,    -1,    -1,    -1,    -1,   256,   257,    -1,   259,
      -1,    -1,    -1,     3,     4,     5,   266,     7,     8,     9,
      10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   259,   260,   261,   262,    -1,    -1,    -1,    -1,   267,
      30,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    63,    64,    65,    66,    67,    68,    69,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    81,    -1,    -1,    84,    63,    64,    -1,    -1,    89,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,   101,   102,    -1,    -1,   105,    -1,   107,    -1,    -1,
      -1,   111,    -1,    -1,   114,   115,    -1,    -1,    -1,    -1,
      -1,    -1,   122,    -1,    -1,    -1,   126,   127,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   136,    -1,   138,   139,
      -1,    -1,    -1,    -1,   144,   145,    -1,    -1,   148,   149,
     150,   151,    -1,    -1,    -1,    -1,    -1,    -1,   158,    -1,
      -1,   161,    -1,    -1,   164,   165,   166,    -1,    -1,   169,
     170,   171,   172,   173,    -1,    -1,   176,   177,   178,   179,
     180,   181,   182,   183,   184,   185,   186,   187,   188,   189,
     190,   191,   192,   193,   194,   195,   196,   197,   198,   199,
     200,   201,   202,   203,   204,   205,   206,   207,   208,   209,
     210,   211,   212,   213,   214,   215,   216,   217,   218,   219,
     220,   221,   222,   223,   224,   225,   226,   227,   228,   229,
     230,    -1,   232,   233,   234,   235,    -1,   237,   238,    -1,
     240,   241,   242,    -1,   244,   245,   246,   247,   248,   249,
     250,    -1,    -1,    -1,    -1,    -1,   256,   257,    -1,   259,
      -1,    -1,    -1,     3,     4,     5,   266,     7,     8,     9,
      10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   259,   260,   261,   262,    -1,    -1,    -1,    -1,   267,
      30,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    63,    64,    65,    66,    67,    68,    69,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    81,    -1,    -1,    84,    63,    64,    -1,    -1,    89,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,   101,   102,    -1,    -1,   105,    -1,   107,    -1,    -1,
      -1,   111,    -1,    -1,   114,   115,    -1,    -1,    -1,    -1,
      -1,    -1,   122,    -1,    -1,    -1,   126,   127,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   136,    -1,   138,   139,
      -1,    -1,    -1,    -1,   144,   145,    -1,    -1,   148,   149,
     150,   151,    -1,    -1,    -1,    -1,    -1,    -1,   158,    -1,
      -1,   161,    -1,    -1,   164,   165,   166,    -1,    -1,   169,
     170,   171,   172,   173,    -1,    -1,   176,   177,   178,   179,
     180,   181,   182,   183,   184,   185,   186,   187,   188,   189,
     190,   191,   192,   193,   194,   195,   196,   197,   198,   199,
     200,   201,   202,   203,   204,   205,   206,   207,   208,   209,
     210,   211,   212,   213,   214,   215,   216,   217,   218,   219,
     220,   221,   222,   223,   224,   225,   226,   227,   228,   229,
     230,    -1,   232,   233,   234,   235,    -1,   237,   238,    -1,
     240,   241,   242,    -1,   244,   245,   246,   247,   248,   249,
     250,    -1,    -1,    -1,    -1,    -1,   256,   257,    -1,   259,
      -1,    -1,    -1,     3,     4,     5,   266,     7,     8,     9,
      10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   259,   260,   261,   262,    -1,    -1,    -1,    -1,   267,
      30,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    63,    64,    65,    66,    67,    68,    69,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    81,    -1,    -1,    84,    63,    64,    -1,    -1,    89,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,   101,   102,    -1,    -1,   105,    -1,   107,    -1,    -1,
      -1,   111,    -1,    -1,   114,   115,    -1,    -1,    -1,    -1,
      -1,    -1,   122,    -1,    -1,    -1,   126,   127,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   136,    -1,   138,   139,
      -1,    -1,    -1,    -1,   144,   145,    -1,    -1,   148,   149,
     150,   151,    -1,    -1,    -1,    -1,    -1,    -1,   158,    -1,
      -1,   161,    -1,    -1,   164,   165,   166,    -1,    -1,   169,
     170,   171,   172,   173,    -1,    -1,   176,   177,   178,   179,
     180,   181,   182,   183,   184,   185,   186,   187,   188,   189,
     190,   191,   192,   193,   194,   195,   196,   197,   198,   199,
     200,   201,   202,   203,   204,   205,   206,   207,   208,   209,
     210,   211,   212,   213,   214,   215,   216,   217,   218,   219,
     220,   221,   222,   223,   224,   225,   226,   227,   228,   229,
     230,    -1,   232,   233,   234,   235,    -1,   237,   238,    -1,
     240,   241,   242,    -1,   244,   245,   246,   247,   248,   249,
     250,    -1,    -1,    -1,    -1,    -1,   256,   257,    -1,   259,
      -1,    -1,    -1,     3,     4,     5,   266,     7,     8,     9,
      10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   259,   260,   261,   262,    -1,    -1,    -1,    -1,   267,
      30,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    63,    64,    65,    66,    67,    68,    69,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    81,    -1,    -1,    84,    63,    64,    -1,    -1,    89,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,   101,   102,    -1,    -1,   105,    -1,   107,    -1,    -1,
      -1,   111,    -1,    -1,   114,   115,    -1,    -1,    -1,    -1,
      -1,    -1,   122,    -1,    -1,    -1,   126,   127,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   136,    -1,   138,   139,
      -1,    -1,    -1,    -1,   144,   145,    -1,    -1,   148,   149,
     150,   151,    -1,    -1,    -1,    -1,    -1,    -1,   158,    -1,
      -1,   161,    -1,    -1,   164,   165,   166,    -1,    -1,   169,
     170,   171,   172,   173,    -1,    -1,   176,   177,   178,   179,
     180,   181,   182,   183,   184,   185,   186,   187,   188,   189,
     190,   191,   192,   193,   194,   195,   196,   197,   198,   199,
     200,   201,   202,   203,   204,   205,   206,   207,   208,   209,
     210,   211,   212,   213,   214,   215,   216,   217,   218,   219,
     220,   221,   222,   223,   224,   225,   226,   227,   228,   229,
     230,    -1,   232,   233,   234,   235,    -1,   237,   238,    -1,
     240,   241,   242,    -1,   244,   245,   246,   247,   248,   249,
     250,    -1,    -1,    -1,    -1,    -1,   256,   257,    -1,   259,
      -1,    -1,    -1,     3,     4,     5,   266,     7,     8,     9,
      10,    -1,    12,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   259,   260,   261,   262,    -1,    -1,    -1,    -1,   267,
      30,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    63,    64,    65,    66,    67,    68,    69,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    81,    -1,    -1,    84,    63,    64,    -1,    -1,    89,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,   101,   102,    -1,    -1,   105,    -1,   107,    -1,    -1,
      -1,    -1,    -1,    -1,   114,   115,    -1,    -1,    -1,    -1,
      -1,    -1,   122,    -1,    -1,    -1,   126,   127,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   136,    -1,   138,   139,
      -1,    -1,    -1,    -1,   144,   145,    -1,    -1,   148,   149,
     150,   151,    -1,    -1,    -1,    -1,    -1,    -1,   158,    -1,
      -1,   161,    -1,    -1,   164,   165,   166,    -1,    -1,   169,
     170,   171,   172,   173,    -1,    -1,   176,   177,   178,   179,
     180,   181,   182,   183,   184,   185,   186,   187,   188,   189,
     190,   191,   192,   193,   194,   195,   196,   197,   198,   199,
     200,   201,   202,   203,   204,   205,   206,   207,   208,   209,
     210,   211,   212,   213,   214,   215,   216,   217,   218,   219,
     220,   221,   222,   223,   224,   225,   226,   227,   228,   229,
     230,    -1,   232,   233,   234,   235,    -1,   237,   238,    -1,
     240,   241,   242,    -1,   244,   245,   246,   247,   248,   249,
     250,    -1,    -1,    -1,    -1,    -1,   256,   257,    -1,   259,
      -1,    -1,    -1,     3,     4,     5,   266,     7,     8,     9,
      10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   259,   260,   261,   262,    -1,    -1,    -1,    -1,   267,
      30,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    63,    64,    65,    66,    67,    68,    69,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    81,    -1,    -1,    84,    63,    64,    -1,    -1,    89,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,   101,   102,    -1,    -1,   105,    -1,   107,    -1,    -1,
      -1,    -1,    -1,    -1,   114,   115,    -1,    -1,    -1,    -1,
      -1,    -1,   122,    -1,    -1,    -1,   126,   127,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   136,    -1,   138,   139,
      -1,    -1,    -1,    -1,   144,   145,    -1,    -1,   148,   149,
     150,   151,    -1,    -1,    -1,    -1,    -1,    -1,   158,    -1,
      -1,   161,    -1,    -1,   164,   165,   166,    -1,    -1,   169,
     170,   171,   172,   173,    -1,    -1,   176,   177,   178,   179,
     180,   181,   182,   183,   184,   185,   186,   187,   188,   189,
     190,   191,   192,   193,   194,   195,   196,   197,   198,   199,
     200,   201,   202,   203,   204,   205,   206,   207,   208,   209,
     210,   211,   212,   213,   214,   215,   216,   217,   218,   219,
     220,   221,   222,   223,   224,   225,   226,   227,   228,   229,
     230,    -1,   232,   233,   234,   235,    -1,   237,   238,    -1,
     240,   241,   242,    -1,   244,   245,   246,   247,   248,   249,
     250,    -1,    -1,     5,    -1,    -1,   256,   257,    10,   259,
      -1,    -1,    -1,    -1,    -1,    -1,   266,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    31,
      -1,   259,   260,   261,   262,    -1,    -1,    -1,    -1,   267,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    63,    64,    -1,    -1,    -1,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    63,
      64,    -1,    -1,   105,    -1,   107,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   126,   127,    -1,     5,    -1,    -1,
      -1,    -1,    10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   144,   145,    -1,    -1,   148,   149,   150,    -1,
      -1,    -1,    -1,    31,    -1,    -1,   158,    -1,    -1,   161,
      -1,    -1,   164,   165,   166,    -1,    -1,   169,   170,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   198,   199,   200,    -1,
      -1,    -1,   204,   205,   206,    -1,   208,    -1,   210,   211,
     212,    -1,    -1,    -1,    -1,   217,   218,   219,   220,   221,
     222,   223,    -1,    -1,   226,    -1,   228,   105,   230,   107,
      -1,   233,    -1,   235,    -1,    -1,   238,    -1,    -1,   241,
     242,    -1,   244,   245,    -1,   247,    -1,   249,   126,   127,
      -1,     5,    -1,    -1,    -1,   257,    10,    -1,    -1,    -1,
     259,   260,   261,   262,   266,   267,   144,   145,   267,    -1,
     148,   149,   150,    -1,    -1,    -1,    -1,    31,    -1,    -1,
     158,    -1,    -1,   161,    -1,    -1,   164,   165,   166,    -1,
      -1,   169,   170,    -1,    -1,   259,   260,   261,   262,    -1,
      -1,    -1,    -1,   267,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     198,   199,   200,    -1,    -1,    -1,   204,   205,   206,    -1,
     208,    -1,   210,   211,   212,    -1,    -1,    -1,    -1,   217,
     218,   219,   220,   221,   222,   223,    -1,    -1,   226,    -1,
     228,   105,   230,   107,    -1,   233,    -1,   235,    -1,    -1,
     238,    -1,    -1,   241,   242,    -1,   244,   245,    -1,   247,
      -1,   249,   126,   127,    -1,     5,    -1,    -1,    -1,   257,
      10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   266,   267,
     144,   145,    -1,    -1,   148,   149,   150,    -1,    -1,    -1,
      -1,    31,    -1,    -1,   158,    -1,    -1,   161,    -1,    -1,
     164,   165,   166,    -1,    -1,   169,   170,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    63,    64,    -1,    -1,    -1,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
      -1,    -1,    -1,    -1,   198,   199,   200,    -1,    -1,    -1,
     204,   205,   206,    -1,   208,    -1,   210,   211,   212,    -1,
      -1,    -1,    -1,   217,   218,   219,   220,   221,   222,   223,
      -1,    -1,   226,    -1,   228,   105,   230,   107,    -1,   233,
      -1,   235,    -1,    -1,   238,    -1,    -1,   241,   242,    -1,
     244,   245,    -1,   247,    -1,   249,   126,   127,    -1,    -1,
      -1,    -1,    -1,   257,     5,    -1,    -1,    -1,    -1,    10,
      -1,    -1,   266,   267,   144,   145,    -1,    -1,   148,   149,
     150,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   158,    -1,
      31,   161,    -1,    -1,   164,   165,   166,    -1,    -1,   169,
     170,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   198,   199,
     200,    -1,    -1,    -1,   204,   205,   206,    -1,   208,    -1,
     210,   211,   212,    -1,    -1,    -1,    -1,   217,   218,   219,
     220,   221,   222,   223,    -1,    -1,   226,    -1,   228,    -1,
     230,    -1,    -1,   233,   105,   235,   107,    -1,   238,    -1,
     111,   241,   242,    -1,   244,   245,    -1,   247,    -1,   249,
     259,   260,   261,   262,    -1,   126,   127,   257,   267,    -1,
      -1,    -1,    -1,     5,    -1,    -1,   266,   267,    10,    -1,
      -1,    -1,    -1,   144,   145,    -1,    -1,   148,   149,   150,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   158,    -1,    31,
     161,    -1,    -1,   164,   165,   166,    -1,    -1,   169,   170,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   198,   199,   200,
      -1,    -1,    -1,   204,   205,   206,    -1,   208,    -1,   210,
     211,   212,    -1,    -1,    -1,    -1,   217,   218,   219,   220,
     221,   222,   223,    -1,    -1,   226,    -1,   228,    -1,   230,
      -1,    -1,   233,   105,   235,   107,    -1,   238,    -1,   111,
     241,   242,    -1,   244,   245,    -1,   247,    -1,   249,    -1,
      -1,    -1,    -1,    -1,   126,   127,   257,    -1,    -1,    -1,
      -1,    -1,     5,    -1,    -1,   266,    -1,    10,    -1,    -1,
      -1,    -1,   144,   145,    -1,    -1,   148,   149,   150,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   158,    -1,    31,   161,
      -1,    -1,   164,   165,   166,    -1,    -1,   169,   170,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   198,   199,   200,    -1,
      -1,    -1,   204,   205,   206,    -1,   208,    -1,   210,   211,
     212,    -1,    -1,    -1,    -1,   217,   218,   219,   220,   221,
     222,   223,    -1,    -1,   226,    -1,   228,    -1,   230,    -1,
      -1,   233,   105,   235,   107,    -1,   238,    -1,   111,   241,
     242,    -1,   244,   245,    -1,   247,    -1,   249,    -1,    -1,
      -1,    -1,    -1,   126,   127,   257,    -1,    -1,    -1,    -1,
      -1,     5,    -1,    -1,   266,    -1,    10,    -1,    -1,    -1,
      -1,   144,   145,    -1,    -1,   148,   149,   150,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   158,    -1,    31,   161,    -1,
      -1,   164,   165,   166,    -1,    -1,   169,   170,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   198,   199,   200,    -1,    -1,
      -1,   204,   205,   206,    -1,   208,    -1,   210,   211,   212,
      -1,    -1,    -1,    -1,   217,   218,   219,   220,   221,   222,
     223,    -1,    -1,   226,    -1,   228,    -1,   230,    -1,    -1,
     233,   105,   235,   107,    -1,   238,    -1,   111,   241,   242,
      -1,   244,   245,    -1,   247,    -1,   249,    -1,    -1,    -1,
      -1,    -1,   126,   127,   257,     5,    -1,    -1,    -1,    -1,
      10,    -1,    -1,   266,    -1,    -1,    -1,    -1,    -1,    -1,
     144,   145,    -1,    -1,   148,   149,   150,    -1,    -1,    -1,
      -1,    31,    -1,    -1,   158,    -1,    -1,   161,    -1,    -1,
     164,   165,   166,    -1,    -1,   169,   170,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    63,    64,    -1,    -1,
      -1,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,    -1,    -1,   198,   199,   200,    -1,    -1,    -1,
     204,   205,   206,    -1,   208,    -1,   210,   211,   212,    -1,
      -1,    -1,    -1,   217,   218,   219,   220,   221,   222,   223,
      -1,    -1,   226,    -1,   228,   105,   230,   107,    -1,   233,
      -1,   235,    -1,    -1,   238,    -1,    -1,   241,   242,    -1,
     244,   245,    -1,   247,    -1,   249,   126,   127,    -1,     5,
      -1,    -1,    -1,   257,    10,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   266,    -1,   144,   145,    -1,    -1,   148,   149,
     150,    -1,   152,    -1,    -1,    31,    -1,    -1,   158,    -1,
      -1,   161,    -1,    -1,   164,   165,   166,    -1,    -1,   169,
     170,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   198,   199,
     200,    -1,    -1,    -1,   204,   205,   206,    -1,   208,    -1,
     210,   211,   212,    -1,    -1,    -1,    -1,   217,   218,   219,
     220,   221,   222,   223,    -1,    -1,   226,    -1,   228,   105,
     230,   107,    -1,   233,    -1,   235,    -1,    -1,   238,    -1,
      -1,   241,   242,    -1,   244,   245,    -1,   247,    -1,   249,
     126,   127,   259,   260,   261,   262,    -1,   257,   265,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   266,    -1,   144,   145,
      -1,    -1,   148,   149,   150,     5,   152,    -1,    -1,    -1,
      10,    -1,   158,    -1,    -1,   161,    -1,    -1,   164,   165,
     166,    -1,    -1,   169,   170,    -1,    -1,    -1,    -1,    -1,
      -1,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   198,   199,   200,    -1,    -1,    -1,   204,   205,
     206,    -1,   208,    -1,   210,   211,   212,    -1,    -1,    -1,
      -1,   217,   218,   219,   220,   221,   222,   223,    -1,    -1,
     226,    -1,   228,    -1,   230,    -1,    -1,   233,    -1,   235,
      -1,    -1,   238,    -1,    -1,   241,   242,    97,   244,   245,
      -1,   247,    -1,   249,    -1,   105,    -1,   107,    -1,    -1,
      -1,   257,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     266,    63,    64,    -1,    -1,    -1,   126,   127,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,     5,    -1,    -1,
      -1,    -1,    10,    -1,   144,   145,    -1,    -1,   148,   149,
     150,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   158,    -1,
      -1,   161,    -1,    31,   164,   165,   166,    -1,    -1,   169,
     170,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   198,   199,
     200,    -1,    -1,    -1,   204,   205,   206,    -1,   208,    -1,
     210,   211,   212,    -1,    -1,    -1,    -1,   217,   218,   219,
     220,   221,   222,   223,    -1,    -1,   226,    -1,   228,    97,
     230,    -1,    -1,   233,    -1,   235,    -1,   105,   238,   107,
      -1,   241,   242,    -1,   244,   245,    -1,   247,    -1,   249,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   257,   126,   127,
      -1,    -1,    -1,    -1,    -1,    -1,   266,    -1,    -1,     5,
      -1,    -1,    -1,    -1,    10,    -1,   144,   145,    -1,    -1,
     148,   149,   150,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     158,    -1,    -1,   161,    -1,    31,   164,   165,   166,    -1,
      -1,   169,   170,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   259,   260,   261,
     262,    -1,    -1,   265,    -1,    -1,    -1,    -1,    -1,    -1,
     198,   199,   200,    -1,    -1,    -1,   204,   205,   206,    -1,
     208,    -1,   210,   211,   212,    -1,    -1,    -1,    -1,   217,
     218,   219,   220,   221,   222,   223,    -1,    -1,   226,    -1,
     228,    -1,   230,    -1,    -1,   233,    -1,   235,    -1,   105,
     238,   107,    -1,   241,   242,    -1,   244,   245,    -1,   247,
      -1,   249,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   257,
     126,   127,    -1,    -1,    -1,    -1,    -1,    -1,   266,    -1,
      -1,     5,    -1,    -1,    -1,    -1,    10,    -1,   144,   145,
      -1,    -1,   148,   149,   150,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   158,    -1,    -1,   161,    -1,    31,   164,   165,
     166,    -1,    -1,   169,   170,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   198,   199,   200,    -1,    -1,    -1,   204,   205,
     206,    -1,   208,    -1,   210,   211,   212,    -1,    -1,    -1,
      -1,   217,   218,   219,   220,   221,   222,   223,    -1,    -1,
     226,    -1,   228,    -1,   230,    -1,    -1,   233,    -1,   235,
      -1,   105,   238,   107,    -1,   241,   242,    -1,   244,   245,
      -1,   247,    -1,   249,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   257,   126,   127,    -1,    -1,    -1,    -1,    -1,    -1,
     266,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     144,   145,    -1,    -1,   148,   149,   150,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   158,    -1,    -1,   161,    -1,    -1,
     164,   165,   166,    -1,    -1,   169,   170,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   198,   199,   200,    -1,    -1,    -1,
     204,   205,   206,    -1,   208,    -1,   210,   211,   212,    -1,
      -1,    -1,    -1,   217,   218,   219,   220,   221,   222,   223,
      -1,    -1,   226,    -1,   228,    -1,   230,    -1,    -1,   233,
      -1,   235,    -1,    -1,   238,    -1,    -1,   241,   242,    -1,
     244,   245,    -1,   247,    -1,   249,    -1,    -1,     4,     5,
       6,    -1,    -1,   257,    -1,    11,    -1,    -1,    -1,    15,
      -1,    17,   266,    19,    20,    21,    22,    23,    24,    -1,
      26,    27,    28,    29,    30,    31,    32,    33,    -1,    35,
      36,    37,    -1,    -1,    -1,    -1,    42,    -1,    -1,    45,
      -1,    -1,    -1,    -1,    -1,    -1,    52,    53,    54,    55,
      56,    57,    -1,    -1,    -1,    61,    62,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    78,    79,    80,    81,    82,    83,    -1,    -1,
      -1,    -1,    -1,    89,    90,    91,    92,    93,    94,    95,
      96,    -1,    98,    99,   100,    -1,    -1,   103,   104,    -1,
     106,    -1,   108,   109,    -1,    -1,    -1,    -1,   114,   115,
      -1,    -1,    -1,    -1,    -1,   121,    -1,   123,   124,   125,
     126,   127,   128,   129,   130,   131,   132,   133,   134,   135,
     136,   137,   138,   139,   140,   141,    -1,    -1,   144,   145,
      -1,    -1,   148,   149,   150,   151,    -1,    -1,    -1,    -1,
      -1,    -1,   158,   159,   160,   161,    -1,    -1,    -1,    -1,
     166,   167,   168,    -1,    -1,   171,   172,   173,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   198,   199,   200,    -1,    -1,    -1,    -1,   205,
      -1,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,
      -1,   227,    -1,    -1,    -1,   231,    -1,     4,     5,     6,
     236,    -1,    -1,   239,    11,    -1,    -1,   243,    15,    -1,
      17,    -1,    19,    20,    21,    22,    23,    24,    -1,    26,
      27,    28,    29,    30,    31,    32,    33,    -1,    35,    36,
      37,    -1,    -1,    -1,    -1,    42,    43,    44,    45,    -1,
      -1,    -1,    -1,    -1,    -1,    52,    53,    54,    55,    56,
      57,    -1,    -1,    -1,    61,    62,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    78,    79,    80,    81,    82,    83,    -1,    -1,    -1,
      -1,    -1,    89,    90,    91,    -1,    -1,    94,    95,    96,
      -1,    98,    99,   100,    -1,    -1,   103,    -1,    -1,   106,
      -1,   108,   109,    -1,    -1,    -1,    -1,   114,   115,    -1,
      -1,    -1,    -1,    -1,   121,    -1,   123,   124,   125,   126,
     127,   128,   129,   130,   131,   132,   133,   134,   135,   136,
     137,   138,   139,   140,   141,    -1,    -1,   144,   145,    -1,
      -1,   148,   149,   150,   151,    -1,    -1,    -1,    -1,    -1,
      -1,   158,   159,   160,   161,    -1,    -1,    -1,    -1,   166,
     167,   168,    -1,    -1,   171,   172,   173,   259,   260,   261,
     262,    -1,    -1,   265,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   198,   199,   200,    -1,    -1,    -1,    -1,   205,    -1,
      63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,    -1,
     227,    -1,    -1,    -1,   231,    -1,     4,     5,     6,   236,
      -1,    -1,   239,    11,    -1,    -1,   243,    15,    -1,    17,
      -1,    19,    20,    21,    22,    23,    24,    -1,    26,    27,
      28,    29,    30,    31,    32,    33,    -1,    35,    36,    37,
      38,    -1,    -1,    -1,    42,    43,    -1,    45,    -1,    -1,
      -1,    -1,    -1,    -1,    52,    53,    54,    55,    56,    57,
      63,    64,    -1,    61,    62,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,    -1,
      78,    79,    80,    81,    82,    83,    -1,    -1,    -1,    -1,
      -1,    89,    90,    91,    -1,    -1,    94,    95,    96,    -1,
      98,    99,   100,    -1,    -1,   103,    -1,    -1,   106,    -1,
     108,   109,    -1,    -1,    -1,    -1,   114,   115,    -1,    -1,
      -1,    -1,    -1,   121,    -1,   123,   124,   125,   126,   127,
     128,   129,   130,   131,   132,   133,   134,   135,   136,   137,
     138,   139,   140,   141,    -1,    -1,   144,   145,    -1,    -1,
     148,   149,   150,   151,    -1,    -1,    -1,    -1,    -1,    -1,
     158,   159,   160,   161,    -1,    -1,    -1,    -1,   166,   167,
     168,    -1,    -1,   171,   172,   173,   259,   260,   261,   262,
      63,    64,   265,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,    -1,
     198,   199,   200,    63,    64,    -1,    -1,   205,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   227,
      -1,    -1,    -1,   231,    -1,    -1,    -1,    -1,   236,    63,
      64,   239,    -1,    -1,    -1,   243,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,    -1,   259,   260,   261,   262,
      63,    64,   265,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    63,    64,    -1,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    63,    64,    -1,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    63,    64,    -1,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   259,   260,   261,   262,
      63,    64,   265,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,   259,
     260,   261,   262,    63,    64,   265,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    63,    64,
      -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,    -1,   259,   260,   261,   262,    63,
      64,   265,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,    -1,   259,   260,   261,   262,
      -1,    -1,   265,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   259,   260,   261,   262,    -1,    -1,   265,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   259,   260,   261,   262,
      -1,    -1,   265,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   259,   260,   261,   262,    -1,    -1,   265,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   259,   260,   261,   262,
      -1,    -1,   265,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   259,   260,   261,   262,    -1,    -1,   265,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   259,   260,   261,   262,
      63,    64,   265,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   259,   260,   261,   262,
      63,    64,   265,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,   259,
     260,   261,   262,    -1,    -1,   265,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   259,   260,   261,   262,    63,    64,
     265,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,    -1,   259,   260,   261,   262,    63,
      64,   265,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    63,    64,    -1,    -1,    -1,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    63,
      64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    63,    64,    -1,    -1,    -1,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    63,
      64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    63,    64,    -1,    -1,    -1,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    63,
      64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,    -1,   259,   260,   261,   262,
      63,    64,   265,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   259,   260,   261,   262,
      63,    64,   265,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    63,    64,    -1,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,    -1,    -1,   259,   260,   261,   262,    63,    64,
     265,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,    -1,   259,   260,   261,   262,    -1,
      -1,   265,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     259,   260,   261,   262,    -1,    -1,   265,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   259,   260,   261,   262,    -1,
      -1,   265,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     259,   260,   261,   262,    -1,    -1,   265,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   259,   260,   261,   262,    -1,
      -1,   265,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     259,   260,   261,   262,    -1,    -1,   265,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   259,   260,   261,   262,    63,
      64,   265,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,    -1,   259,   260,   261,   262,
      63,    64,   265,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   259,   260,   261,   262,
      -1,    -1,   265,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   259,   260,   261,   262,    63,    64,   265,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,    -1,    -1,   259,   260,   261,   262,    63,    64,
     265,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    63,    64,    -1,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    63,    64,
      -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    63,    64,    -1,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    63,    64,
      -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    63,    64,    -1,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    63,    64,
      -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,    -1,   259,   260,   261,   262,    63,
      64,   265,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,    -1,   259,   260,   261,   262,
      63,    64,   265,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    63,    64,    -1,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   259,   260,   261,   262,    63,    64,   265,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,    -1,    -1,   259,   260,   261,   262,    -1,    -1,
     265,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   259,
     260,   261,   262,    -1,    -1,   265,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   259,   260,   261,   262,    -1,    -1,
     265,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   259,
     260,   261,   262,    -1,    -1,   265,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   259,   260,   261,   262,    -1,    -1,
     265,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   259,
     260,   261,   262,    -1,    -1,   265,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   259,   260,   261,   262,    63,    64,
     265,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,    -1,   259,   260,   261,   262,    63,
      64,   265,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,    -1,   259,   260,   261,   262,
      -1,    -1,   265,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   259,   260,   261,   262,    63,    64,   265,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   259,   260,   261,   262,    63,    64,   265,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    63,    64,    -1,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    63,    64,    -1,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    63,    64,    -1,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,    -1,    -1,   259,   260,   261,   262,    63,    64,
     265,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,    -1,   259,   260,   261,   262,    63,
      64,   265,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    63,    64,    -1,    -1,    -1,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
      -1,   259,   260,   261,   262,    63,    64,   265,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   259,   260,   261,   262,    -1,    -1,   265,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   259,   260,   261,   262,
      -1,    -1,   265,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   259,   260,   261,   262,    -1,    -1,   265,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   259,   260,   261,   262,
      -1,    -1,   265,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   259,   260,   261,   262,    -1,    -1,   265,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   259,   260,   261,   262,
      -1,    -1,   265,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   259,   260,   261,   262,    63,    64,   265,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,    -1,    -1,   259,   260,   261,   262,    63,    64,
     265,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,    -1,   259,   260,   261,   262,    -1,
      -1,   265,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     259,   260,   261,   262,    63,    64,   265,    -1,    -1,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
      -1,   259,   260,   261,   262,    63,    64,   265,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    63,    64,    -1,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    63,    64,    -1,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    63,    64,    -1,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   259,   260,   261,   262,    63,    64,   265,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,    -1,    -1,   259,   260,   261,   262,    63,    64,
     265,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    63,    64,    -1,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,    -1,
     259,   260,   261,   262,    63,    64,   265,    -1,    -1,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
      -1,   259,   260,   261,   262,    -1,    -1,   265,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   259,   260,   261,   262,
      -1,    -1,   265,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   259,   260,   261,   262,    -1,    -1,   265,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   259,   260,   261,   262,
      -1,    -1,   265,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   259,   260,   261,   262,    -1,    -1,   265,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   259,   260,   261,   262,
      -1,    -1,   265,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   259,   260,   261,   262,    63,    64,   265,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   259,   260,   261,   262,    63,    64,   265,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,    -1,    -1,   259,   260,   261,   262,    -1,    -1,
     265,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   259,
     260,   261,   262,    63,    64,   265,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,    -1,
     259,   260,   261,   262,    63,    64,   265,    -1,    -1,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    63,
      64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    63,    64,    -1,    -1,    -1,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    63,
      64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    63,    64,    -1,    -1,    -1,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    63,
      64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    63,    64,    -1,    -1,    -1,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
      -1,   259,   260,   261,   262,    63,    64,   265,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   259,   260,   261,   262,    63,    64,   265,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,   259,
     260,   261,   262,    -1,    -1,   265,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     259,   260,   261,   262,    -1,    -1,   265,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   259,   260,   261,   262,    -1,
      -1,   265,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     259,   260,   261,   262,    -1,    -1,   265,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   259,   260,   261,   262,    -1,
      -1,   265,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     259,   260,   261,   262,    -1,    -1,   265,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   259,   260,   261,   262,    -1,
      -1,   265,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     259,   260,   261,   262,    -1,    -1,   265,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   259,   260,   261,   262,    -1,    -1,   265,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   259,   260,   261,   262,    -1,    -1,   265,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   259,   260,   261,   262,
      -1,    -1,   265
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int16 yystos[] =
{
       0,   251,   252,   253,   254,   255,   270,     4,     5,     6,
      11,    15,    17,    19,    20,    21,    22,    23,    26,    27,
      28,    29,    30,    31,    32,    33,    35,    36,    37,    42,
      45,    52,    53,    54,    55,    56,    57,    61,    62,    78,
      79,    80,    81,    82,    83,    89,    90,    91,    94,    95,
      96,    98,    99,   100,   103,   106,   108,   109,   114,   115,
     121,   123,   124,   125,   126,   127,   128,   129,   130,   131,
     132,   133,   134,   135,   136,   137,   138,   139,   140,   141,
     144,   145,   148,   149,   150,   151,   158,   159,   160,   161,
     166,   167,   168,   171,   172,   173,   198,   199,   200,   205,
     227,   231,   236,   239,   243,   271,   272,   275,   276,   283,
     284,   286,   287,   291,   303,   304,   309,   315,   322,   330,
     338,   341,   345,   348,   354,     3,     4,     5,     7,     8,
       9,    10,    30,    31,    63,    64,    65,    66,    67,    68,
      69,    81,    84,    89,   101,   102,   105,   107,   114,   115,
     122,   126,   127,   136,   138,   139,   144,   145,   148,   149,
     150,   151,   158,   161,   164,   165,   166,   169,   170,   171,
     172,   173,   176,   177,   178,   179,   180,   181,   182,   183,
     184,   185,   186,   187,   188,   189,   190,   191,   192,   193,
     194,   195,   196,   197,   198,   199,   200,   201,   202,   203,
     204,   205,   206,   207,   208,   209,   210,   211,   212,   213,
     214,   215,   216,   217,   218,   219,   220,   221,   222,   223,
     224,   225,   226,   227,   228,   229,   230,   232,   233,   234,
     235,   237,   238,   240,   241,   242,   244,   245,   246,   247,
     248,   249,   250,   256,   257,   259,   266,   289,   290,   292,
     298,   300,   303,   304,   144,   145,   148,   149,   166,   266,
     289,   275,   303,   304,   309,     0,    75,   266,    75,   266,
     323,   342,   346,     4,     7,   301,   301,   301,    34,   292,
     277,   278,   289,   305,   306,   305,   289,    28,     7,   331,
     339,   292,    58,    60,    61,   268,   385,   281,   289,   292,
       4,     5,   302,   292,   289,   292,   289,   292,     4,     5,
     365,   366,    10,   259,   260,   299,   300,   367,   301,    89,
      97,   268,   289,   292,   386,    89,    97,   110,   386,   386,
      81,    82,    88,    95,   111,   292,   297,    12,    53,   297,
     111,   297,    59,    89,    90,    91,    96,    95,   292,   284,
     291,   289,   289,   289,   110,   143,   146,   147,   297,    90,
      91,    92,    93,    94,   104,   110,   111,   116,   117,   118,
     119,   120,   167,   297,   297,   111,   297,   111,   297,    95,
     111,   297,    61,    95,   111,   142,   297,   297,    22,    61,
     111,   297,   111,   297,   111,   297,   111,   289,   289,   289,
      61,   111,   111,   142,   143,   297,   111,   297,   111,   297,
     111,   297,   297,   297,    95,   142,   143,   153,   156,   297,
      95,   142,   143,   156,   297,    95,   142,   143,   153,   154,
     155,   156,   297,    61,    95,   142,   143,   152,   156,   297,
     111,   297,   111,   297,   111,   289,   111,   289,   111,   289,
     162,    95,   111,   112,   143,   292,   289,    98,   175,   175,
     111,   266,   266,   266,   266,   266,   289,   386,   289,   289,
     289,    44,   273,    92,    93,   104,    75,    75,    24,   266,
     266,   266,   266,   292,   266,   266,   266,   266,   266,   266,
     112,   113,   266,   266,   266,   266,   112,   112,   266,   112,
     157,   112,   157,   112,   112,   112,   112,   113,   157,   112,
     113,   157,   112,   113,   157,   112,   113,   157,   112,   112,
     164,   163,   266,   112,   157,   289,   297,   174,   174,   112,
     266,   266,   266,   266,   266,   266,   266,   266,   266,   266,
     266,   266,   266,   266,   266,   266,   266,   266,   266,   266,
     266,   266,   266,   266,   266,   266,   266,   266,   266,   266,
     266,   266,   266,   266,   266,   266,   266,   266,   266,   266,
     165,   165,   266,   266,   266,   266,   266,   266,   266,   266,
     266,   266,   266,   266,   266,   266,   266,   266,   266,   266,
     266,   266,   266,   266,   266,   266,   266,   266,   266,   266,
     266,   266,   292,   289,   292,    70,    71,    72,    73,    74,
      75,    76,   260,    44,    63,    64,    70,    71,    72,    73,
      74,    75,    76,    77,   259,   260,   261,   262,   289,    44,
      44,    44,   292,   305,   289,   305,     4,   292,   272,    35,
      36,    20,    21,     4,     5,   316,   317,     4,     5,   318,
     319,   289,   292,   307,   308,   289,   292,   333,   272,   349,
     355,   266,    58,   266,     4,     7,   266,   289,   292,   368,
      58,    60,    61,   268,   370,   383,   266,   266,   265,   265,
     265,   266,   266,   265,   300,   300,   265,   292,   289,   292,
      11,   265,   265,   297,   289,   289,   289,   289,   265,   297,
     282,    12,   265,   285,   289,   265,   297,    12,   297,   285,
     285,   289,   289,   289,   285,   297,   297,   297,   297,   297,
     297,   297,   289,   289,   297,   297,   297,   297,   292,   285,
     285,   289,   265,   289,   265,   289,   289,   285,   289,   289,
     289,   289,   285,   265,   289,   289,   289,   285,   289,   285,
     289,   265,   289,   265,   265,   265,   289,   289,   289,   289,
     289,   285,   289,   285,   289,   285,   289,   285,   285,   285,
     289,   289,   289,   289,   289,   285,   289,   289,   289,   289,
     285,   289,   289,   289,   289,   289,   289,   289,   285,   289,
     289,   289,   152,   289,   289,   289,   285,   289,   265,   289,
     265,   289,   265,   289,   265,   289,   265,   289,   289,   289,
     289,   289,   265,   265,   292,   292,   292,   292,     5,   288,
     288,   288,   267,   292,   289,   265,   265,   265,   265,    43,
     297,   297,   297,   292,   289,   310,   305,   305,   292,   292,
     292,   292,   292,   292,    97,   289,   386,   386,   289,     4,
       5,   295,   296,   295,   296,   297,   292,   289,   289,   289,
     289,   289,   289,   289,   289,   289,   289,   289,   289,   289,
     289,   289,   289,   289,   289,   289,   289,   152,   289,   289,
     289,   289,   266,   289,   266,   266,   265,   265,   289,   289,
     292,   292,   292,   292,   292,   292,   292,   292,   292,   292,
     386,   292,   292,   292,   292,   292,   292,   292,   292,   267,
     292,   289,   289,   289,   289,   289,   292,   292,   289,   292,
     267,   292,   292,   289,   292,   289,   292,   289,   289,   267,
     289,   267,   289,   267,   289,   267,   289,   289,   289,   289,
     289,   289,   292,   289,   289,   289,   289,   289,   289,   289,
     386,   289,   305,   305,   289,   292,   289,   289,   289,   289,
     289,   267,   267,   289,   288,   289,   288,   289,   289,   289,
     267,   267,   289,   289,   289,   289,   289,   289,   289,   289,
     294,   293,   292,   292,   292,   292,   292,   292,   292,   292,
     292,   292,   292,   292,   267,   267,    75,   343,    14,    16,
      18,    41,    44,    49,   347,   279,   280,   266,   266,   265,
     266,   266,   265,   265,    43,   332,    14,    16,    18,    41,
      44,    49,   340,    46,   272,   292,   266,   289,   292,    51,
     369,   264,   265,   266,    58,   266,     4,     7,   266,    10,
     384,   305,   305,     4,     5,   292,   292,   305,   305,   366,
      10,   299,   265,    86,    87,    97,   289,   292,   285,   265,
     292,   370,   297,   265,   289,   297,   285,   292,   292,   265,
     297,   265,   285,   265,   285,   265,   285,   285,   265,   265,
     265,   285,   285,   265,   297,   297,   265,   289,   265,   289,
     265,   297,   265,   265,   265,   297,   289,   265,   265,   265,
     297,   265,   297,   265,   289,   265,   292,   289,   289,   265,
     265,   265,   265,   265,   297,   265,   297,   265,   297,   265,
     297,   297,   297,   265,   265,   265,   297,   265,   265,   265,
     297,   265,   265,   265,   265,   265,   297,   265,   265,   289,
     265,   265,   265,   297,   265,   289,   265,   289,   265,   289,
     265,   289,   265,   289,   265,   265,   265,   292,   289,   266,
     265,   265,   265,   267,   267,   289,   292,   289,   292,   292,
     292,   274,   265,   285,   285,     4,     5,   314,   267,   267,
     265,   265,   267,   265,   265,   265,   267,   265,   267,   265,
     267,   265,   266,   266,   267,   267,   265,   265,   285,   265,
     265,   265,   267,   265,   265,   265,   265,   289,   265,   265,
     289,   267,   289,   289,   289,   289,   265,   267,   267,   267,
     267,   267,   265,   267,   267,   265,   267,   267,   267,   267,
     267,   267,   267,   267,   267,   267,   267,   265,   267,   267,
     265,   265,   265,   267,   265,   265,   267,   265,   267,   267,
     267,   267,   267,   265,   267,   267,   267,   267,   267,   267,
     267,   267,   267,   267,   267,   265,   265,   265,   265,   267,
     267,   267,   267,   267,   265,   267,   267,   267,   267,   267,
     267,   265,   267,   265,   265,   265,   265,   265,   267,   265,
     265,   267,   265,   267,   267,   292,   292,   324,   272,   292,
     301,   387,   301,   388,   305,   305,   317,   305,   305,   319,
     308,    43,   334,   350,    49,    50,   356,   265,   292,   265,
     267,   267,   266,   289,   289,   292,   292,   266,   289,   371,
     372,   292,     4,     5,   362,   364,   267,   267,   266,   266,
     265,   265,   267,   267,   292,    85,    85,   265,   265,   297,
     289,   289,   265,   297,   265,   265,   289,   265,   289,   297,
     292,   297,   289,   297,   297,   289,   292,   292,   292,   297,
     297,   292,   265,   265,   292,   265,   292,   265,   289,   292,
     265,   289,   289,   289,   265,   265,   289,   289,   289,   292,
     265,   289,   265,   292,   265,   289,   265,   289,   289,   292,
     289,   292,   265,   289,   265,   289,   265,   292,   265,   265,
     265,   289,   292,   289,   292,   292,   265,   289,   292,   292,
     265,   289,   289,   292,   289,   289,   292,   265,   289,   292,
     265,   292,   289,   292,   265,   289,   265,   292,   265,   289,
     292,   265,   289,   265,   289,   265,   289,   289,   289,   265,
     265,   305,   292,   292,   292,   265,   265,   276,   292,   297,
     297,   311,   292,   292,   292,   292,   292,   289,    97,   289,
     289,   267,   267,   292,   292,   297,   292,   289,   289,   289,
     292,   292,   292,   292,   289,   267,   265,   265,   265,   265,
     292,   292,   292,   292,   292,   292,   292,   292,   292,   289,
     292,   289,   289,   289,   289,   289,   292,   292,   292,   292,
     296,   289,   296,   289,   289,   292,    16,    44,   344,   265,
     265,   267,   267,   267,   267,    39,    40,   336,   272,   292,
     265,   289,    58,   289,   369,   265,   292,   265,   267,   362,
     362,   267,   266,   266,   265,   305,   305,   292,   292,   265,
     386,   386,   289,   289,   265,   265,   289,   292,   292,   265,
     289,   265,   265,   285,   265,   265,   285,   265,   265,   265,
     285,   265,   265,   289,   289,   289,   289,   289,   265,   289,
     289,   265,   265,   265,   289,   265,   289,   289,   265,   289,
     265,   265,   289,   265,   289,   265,   289,   289,   289,   289,
     265,   289,   289,   265,   265,   289,   265,   265,   292,   265,
     289,   289,   265,   289,   265,   265,   289,   265,   289,   265,
     289,   265,   265,   289,   289,   267,   267,   267,   265,   267,
     289,   289,   285,   266,   267,   267,   267,   267,   267,   267,
     267,   265,   267,   267,   267,   267,   285,   265,   265,   289,
     289,   289,   289,   267,   267,   267,   267,   267,   265,   267,
     267,   267,   265,   267,   267,   267,   265,   265,   267,   265,
     267,   267,   267,   265,   265,   267,   265,   267,   267,   265,
     267,   267,   267,    12,   301,   301,   333,    43,    38,   351,
     267,   292,   267,   266,   265,   292,   265,   289,    58,   378,
     373,   305,   305,   363,   267,   267,   289,   289,   289,   292,
     265,   265,   292,   265,   289,   289,   297,   289,   289,   297,
     292,   292,   292,   297,   292,   289,   265,   265,   265,   265,
     292,   265,   265,   289,   292,   292,   265,   289,   265,   265,
     292,   292,   289,   292,   265,   289,   265,   292,   265,   265,
     265,   265,   289,   265,   265,   289,   292,   289,   265,   292,
     292,   292,   265,   265,   292,   289,   289,   265,   289,   292,
     265,   289,   265,   289,   289,    75,    75,   292,    75,   265,
     297,     4,     5,   320,   321,   289,   292,   289,   292,   267,
     267,   265,   292,   289,   289,   292,   292,   289,   292,   289,
     289,   292,   335,   337,    48,   358,    60,    61,   267,    58,
     292,   289,   267,   292,   267,   266,   384,   362,   267,   267,
     362,   265,   265,   289,   289,   289,   265,   285,   265,   265,
     265,   285,   265,   265,   289,   292,   292,   289,   265,   292,
     289,   265,   289,   265,   289,   292,   265,   265,   289,   289,
     265,   292,   292,   289,   289,   292,   289,   265,   292,   265,
     265,   265,   292,   289,   265,   265,   289,   265,   265,   289,
     265,   289,   265,   289,   289,   267,   289,   292,   266,   266,
     265,   267,   267,   265,   289,   267,   267,   267,   267,   267,
     267,   267,   267,   267,    13,   328,   272,   272,   292,    47,
     357,   266,   266,   265,   267,    60,    61,   374,   267,    58,
     379,   292,   362,   289,   292,   289,   297,   292,   289,   292,
     297,   292,   289,   265,   265,   265,   265,   292,   265,   265,
     292,   265,   292,   265,   265,   292,   292,   265,   265,   292,
     265,   265,   265,   265,   292,   265,   292,   292,   292,   265,
     265,   292,   289,   289,   289,   265,   289,   292,   265,   289,
      75,   267,   267,   321,   312,   292,   292,   325,    46,   361,
     272,   352,   289,   292,   292,   380,   266,   384,   375,   266,
     384,   265,   265,   265,   265,   265,   265,   265,   289,   289,
     289,   289,   265,   289,   289,   265,   292,   289,   292,   265,
     289,   292,   292,   289,   289,   289,   289,   265,   265,   265,
     289,   289,   265,   289,   265,   265,   289,   289,   272,   267,
     272,   359,    14,    16,    18,    41,    44,    49,   353,   265,
     267,   265,   267,   384,   289,   362,   384,   292,   362,   292,
     289,   289,   292,   289,   289,   289,   265,   292,   292,   265,
     265,   265,   292,   265,   265,   292,   289,   292,   265,   289,
     289,   289,   265,    25,    44,   313,   326,   272,   289,   292,
     362,   265,   267,   362,   265,   267,   265,   289,   292,   289,
     292,   289,   289,   265,   289,   265,   289,    14,    16,    18,
      41,    44,    49,   327,   360,   267,   267,   289,   381,   292,
     376,   289,   265,   265,   292,   289,     4,   329,   358,   267,
     384,   267,   384,   289,   289,   265,   382,   362,   377,   362,
     265,   289,   384,   384,   289,   362,   362
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int16 yyr1[] =
{
       0,   269,   270,   270,   270,   270,   270,   271,   272,   273,
     274,   272,   275,   275,   275,   275,   276,   276,   276,   276,
     276,   276,   276,   276,   276,   276,   276,   276,   276,   276,
     276,   277,   276,   278,   276,   276,   276,   276,   276,   276,
     276,   279,   276,   280,   276,   276,   276,   276,   276,   276,
     276,   276,   276,   276,   276,   281,   276,   282,   276,   276,
     276,   276,   276,   276,   276,   276,   276,   276,   276,   276,
     276,   276,   276,   276,   276,   276,   276,   276,   276,   276,
     276,   276,   276,   276,   276,   276,   276,   276,   276,   276,
     276,   276,   276,   276,   276,   276,   276,   276,   276,   276,
     276,   276,   276,   276,   276,   276,   276,   276,   276,   276,
     276,   276,   276,   276,   276,   276,   276,   276,   276,   276,
     276,   276,   276,   276,   276,   276,   276,   276,   276,   276,
     276,   276,   276,   276,   276,   276,   276,   276,   276,   276,
     276,   276,   276,   276,   276,   276,   276,   276,   276,   276,
     276,   276,   276,   276,   276,   276,   276,   276,   276,   276,
     276,   276,   276,   276,   276,   276,   276,   276,   276,   276,
     276,   276,   276,   276,   276,   276,   276,   276,   276,   276,
     276,   276,   276,   276,   276,   276,   276,   276,   276,   276,
     276,   276,   276,   276,   276,   276,   276,   276,   276,   276,
     276,   276,   276,   276,   276,   276,   276,   276,   276,   276,
     276,   276,   276,   276,   276,   276,   276,   276,   276,   276,
     276,   276,   276,   276,   276,   276,   276,   276,   276,   276,
     276,   276,   276,   276,   276,   276,   276,   276,   276,   276,
     276,   276,   276,   276,   276,   276,   276,   276,   283,   283,
     283,   283,   283,   284,   284,   284,   284,   284,   284,   285,
     285,   286,   286,   286,   286,   286,   287,   287,   288,   288,
     289,   289,   289,   289,   289,   289,   290,   290,   290,   290,
     290,   290,   290,   290,   290,   290,   290,   290,   290,   290,
     290,   290,   290,   290,   290,   290,   290,   290,   290,   290,
     290,   290,   290,   290,   290,   290,   290,   290,   290,   290,
     290,   290,   290,   290,   290,   290,   290,   290,   290,   290,
     290,   290,   290,   290,   290,   290,   290,   290,   290,   290,
     290,   290,   290,   290,   290,   290,   290,   291,   291,   293,
     292,   294,   292,   292,   292,   292,   292,   292,   292,   292,
     292,   292,   292,   292,   292,   292,   292,   292,   292,   292,
     292,   292,   292,   292,   292,   292,   292,   292,   292,   292,
     292,   292,   292,   292,   292,   295,   296,   297,   298,   298,
     298,   298,   298,   298,   298,   298,   298,   298,   298,   298,
     298,   298,   298,   298,   298,   298,   298,   298,   298,   298,
     298,   298,   298,   298,   298,   298,   298,   298,   298,   298,
     298,   298,   298,   298,   298,   298,   298,   298,   298,   298,
     298,   298,   298,   298,   298,   298,   298,   298,   298,   298,
     298,   298,   298,   298,   298,   298,   298,   298,   298,   298,
     298,   298,   298,   298,   298,   298,   298,   298,   298,   298,
     298,   298,   298,   298,   298,   298,   298,   298,   298,   298,
     298,   298,   298,   298,   298,   298,   298,   298,   298,   298,
     298,   298,   298,   299,   299,   299,   300,   300,   300,   300,
     301,   301,   302,   302,   302,   302,   303,   304,   306,   305,
     307,   307,   307,   308,   308,   310,   311,   312,   309,   313,
     313,   314,   314,   315,   315,   315,   315,   316,   316,   317,
     317,   317,   317,   318,   318,   319,   319,   319,   319,   320,
     320,   320,   321,   321,   321,   321,   323,   324,   325,   326,
     322,   327,   327,   327,   327,   327,   327,   328,   328,   329,
     329,   331,   330,   332,   332,   333,   333,   334,   335,   334,
     336,   337,   336,   339,   338,   340,   340,   340,   340,   340,
     340,   342,   343,   341,   344,   344,   346,   345,   347,   347,
     347,   347,   347,   347,   349,   350,   351,   352,   348,   353,
     353,   353,   353,   353,   353,   355,   354,   356,   356,   357,
     357,   358,   359,   360,   358,   361,   361,   362,   363,   362,
     364,   364,   364,   364,   365,   365,   366,   366,   366,   366,
     367,   367,   367,   367,   368,   368,   368,   368,   368,   369,
     369,   369,   371,   370,   372,   370,   373,   370,   374,   370,
     375,   370,   376,   370,   377,   370,   378,   370,   379,   370,
     380,   370,   381,   370,   382,   370,   383,   370,   384,   384,
     385,   385,   385,   385,   385,   385,   385,   385,   385,   385,
     385,   385,   385,   385,   386,   386,   387,   387,   388,   388
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     2,     3,     3,     3,     3,     2,     1,     0,
       0,     5,     1,     2,     1,     2,     0,     1,     1,     2,
       1,     1,     1,     1,     1,     1,     2,     1,     1,     1,
       1,     0,     3,     0,     3,     1,     1,     2,     2,     3,
       3,     0,     5,     0,     5,     2,     1,     2,     1,     2,
       2,     2,     3,     4,     4,     0,     3,     0,     4,     6,
       2,     6,     2,     2,     2,     1,     2,     1,     2,     2,
       2,     5,     7,     3,     2,     3,     4,     5,     3,     2,
       4,     3,     8,     6,     6,     2,     2,     5,     7,     4,
       6,     5,     2,     2,     2,     9,     3,     5,     7,     9,
       3,     8,     3,     3,     7,     5,    11,     7,     5,     7,
       7,    11,     7,     9,    13,    11,     9,    11,     3,     6,
       4,     6,     3,     3,     3,     3,    10,    10,     5,    10,
       5,     8,     5,    10,    12,     5,     5,     3,    10,     5,
       5,     3,    11,    14,    16,     7,     7,    11,     5,     6,
       7,     9,    12,     9,    14,     5,     7,     7,    11,     4,
      10,     5,     5,     5,    12,     7,    12,     7,     9,    10,
       5,     8,     8,    10,     5,     7,     5,     5,     5,     3,
       3,    10,     5,     5,     5,     3,    10,     5,     9,     7,
       5,     5,     7,     5,     3,     5,     5,     3,    12,    15,
      11,     5,     6,     5,     3,    11,    10,     5,     6,     9,
       8,     7,     9,    10,     9,    11,    12,    13,    11,     3,
       9,     5,     6,     7,     3,    11,     2,     3,     2,     2,
       1,     1,     3,     4,     4,     4,     4,     4,     4,     1,
       1,     2,     1,     2,     2,     8,     6,     6,     0,     1,
       1,     2,     2,     3,    10,     8,     8,     8,     3,     1,
       1,     6,     4,     4,     6,     6,     4,     6,     1,     4,
       1,     1,     1,     1,     3,     3,     6,     6,     8,     6,
       4,     6,     8,     4,     1,     3,     4,     4,     4,     4,
       4,     4,     4,     6,     8,     4,     4,     4,     4,     4,
       6,     1,     3,     1,     3,     4,     3,     3,     6,     8,
       3,     3,     5,     5,     5,     7,     3,     4,     5,     2,
       1,     3,     3,     7,     6,     6,     4,     6,     4,     6,
      10,     4,     4,     4,     8,     6,     4,     3,     3,     0,
       4,     0,     4,     2,     3,     3,     3,     3,     3,     3,
       3,     4,     6,     1,     4,     4,     6,     6,     1,     1,
       3,     3,     3,     3,     3,     2,     3,     3,     3,     3,
       3,     3,     3,     1,     3,     3,     3,     3,     4,     4,
       4,     4,     4,     4,     6,     4,     4,     6,     4,     4,
       4,     4,     4,     4,     4,     4,     4,     6,     4,     3,
       6,     6,     4,     4,     4,     4,     6,     6,     8,     6,
       8,     4,     4,     4,     8,     4,     4,     4,     4,     1,
       3,     4,     1,     3,     4,     1,     3,     4,     1,     3,
       6,     6,     4,     6,     6,     6,     4,     8,     6,     8,
       6,     4,     4,     4,     6,     6,     6,     8,     4,     2,
       5,     5,     7,     5,     3,     2,     1,     3,     3,     3,
       3,     3,     3,     3,     4,     3,     5,     5,     3,     3,
       5,     7,     4,     1,     2,     2,     1,     1,     1,     1,
       1,     1,     4,     6,     4,     6,     4,     4,     0,     2,
       0,     1,     3,     1,     1,     0,     0,     0,    11,     1,
       1,     1,     1,     0,     1,     1,     2,     1,     3,     1,
       1,     4,     4,     1,     3,     1,     1,     4,     4,     0,
       1,     3,     1,     1,     3,     3,     0,     0,     0,     0,
      14,     1,     1,     1,     1,     1,     1,     0,     2,     0,
       1,     0,     7,     1,     2,     1,     1,     0,     0,     5,
       0,     0,     4,     0,     4,     1,     1,     1,     1,     1,
       1,     0,     0,     6,     1,     1,     0,     4,     1,     2,
       1,     1,     1,     1,     0,     0,     0,     0,    11,     1,
       1,     1,     1,     1,     1,     0,     5,     1,     1,     0,
       2,     0,     0,     0,     7,     0,     1,     1,     0,     4,
       1,     4,     1,     4,     1,     3,     1,     4,     1,     4,
       1,     1,     3,     3,     0,     2,     4,     1,     3,     0,
       2,     6,     0,     4,     0,     4,     0,     6,     0,     9,
       0,    10,     0,    13,     0,    15,     0,     7,     0,     9,
       0,    10,     0,    13,     0,    15,     0,     3,     0,     1,
       0,     2,     2,     4,     1,     4,     6,     6,     7,    10,
      12,     7,    10,    12,     2,     1,     1,     3,     1,     3
};


enum { YYENOMEM = -2 };

#define yyerrok         (yyerrstatus = 0)
#define yyclearin       (yychar = YYEMPTY)

#define YYACCEPT        goto yyacceptlab
#define YYABORT         goto yyabortlab
#define YYERROR         goto yyerrorlab
#define YYNOMEM         goto yyexhaustedlab


#define YYRECOVERING()  (!!yyerrstatus)

#define YYBACKUP(Token, Value)                                    \
  do                                                              \
    if (yychar == YYEMPTY)                                        \
      {                                                           \
        yychar = (Token);                                         \
        yylval = (Value);                                         \
        YYPOPSTACK (yylen);                                       \
        yystate = *yyssp;                                         \
        goto yybackup;                                            \
      }                                                           \
    else                                                          \
      {                                                           \
        yyerror (YY_("syntax error: cannot back up")); \
        YYERROR;                                                  \
      }                                                           \
  while (0)

/* Backward compatibility with an undocumented macro.
   Use YYerror or YYUNDEF. */
#define YYERRCODE YYUNDEF

/* YYLLOC_DEFAULT -- Set CURRENT to span from RHS[1] to RHS[N].
   If N is 0, then set CURRENT to the empty location which ends
   the previous symbol: RHS[0] (always defined).  */

#ifndef YYLLOC_DEFAULT
# define YYLLOC_DEFAULT(Current, Rhs, N)                                \
    do                                                                  \
      if (N)                                                            \
        {                                                               \
          (Current).first_line   = YYRHSLOC (Rhs, 1).first_line;        \
          (Current).first_column = YYRHSLOC (Rhs, 1).first_column;      \
          (Current).last_line    = YYRHSLOC (Rhs, N).last_line;         \
          (Current).last_column  = YYRHSLOC (Rhs, N).last_column;       \
        }                                                               \
      else                                                              \
        {                                                               \
          (Current).first_line   = (Current).last_line   =              \
            YYRHSLOC (Rhs, 0).last_line;                                \
          (Current).first_column = (Current).last_column =              \
            YYRHSLOC (Rhs, 0).last_column;                              \
        }                                                               \
    while (0)
#endif

#define YYRHSLOC(Rhs, K) ((Rhs)[K])


/* Enable debugging if requested.  */
#if YYDEBUG

# ifndef YYFPRINTF
#  include <stdio.h> /* INFRINGES ON USER NAME SPACE */
#  define YYFPRINTF fprintf
# endif

# define YYDPRINTF(Args)                        \
do {                                            \
  if (yydebug)                                  \
    YYFPRINTF Args;                             \
} while (0)


/* YYLOCATION_PRINT -- Print the location on the stream.
   This macro was not mandated originally: define only if we know
   we won't break user code: when these are the locations we know.  */

# ifndef YYLOCATION_PRINT

#  if defined YY_LOCATION_PRINT

   /* Temporary convenience wrapper in case some people defined the
      undocumented and private YY_LOCATION_PRINT macros.  */
#   define YYLOCATION_PRINT(File, Loc)  YY_LOCATION_PRINT(File, *(Loc))

#  elif defined YYLTYPE_IS_TRIVIAL && YYLTYPE_IS_TRIVIAL

/* Print *YYLOCP on YYO.  Private, do not rely on its existence. */

YY_ATTRIBUTE_UNUSED
static int
yy_location_print_ (FILE *yyo, YYLTYPE const * const yylocp)
{
  int res = 0;
  int end_col = 0 != yylocp->last_column ? yylocp->last_column - 1 : 0;
  if (0 <= yylocp->first_line)
    {
      res += YYFPRINTF (yyo, "%d", yylocp->first_line);
      if (0 <= yylocp->first_column)
        res += YYFPRINTF (yyo, ".%d", yylocp->first_column);
    }
  if (0 <= yylocp->last_line)
    {
      if (yylocp->first_line < yylocp->last_line)
        {
          res += YYFPRINTF (yyo, "-%d", yylocp->last_line);
          if (0 <= end_col)
            res += YYFPRINTF (yyo, ".%d", end_col);
        }
      else if (0 <= end_col && yylocp->first_column < end_col)
        res += YYFPRINTF (yyo, "-%d", end_col);
    }
  return res;
}

#   define YYLOCATION_PRINT  yy_location_print_

    /* Temporary convenience wrapper in case some people defined the
       undocumented and private YY_LOCATION_PRINT macros.  */
#   define YY_LOCATION_PRINT(File, Loc)  YYLOCATION_PRINT(File, &(Loc))

#  else

#   define YYLOCATION_PRINT(File, Loc) ((void) 0)
    /* Temporary convenience wrapper in case some people defined the
       undocumented and private YY_LOCATION_PRINT macros.  */
#   define YY_LOCATION_PRINT  YYLOCATION_PRINT

#  endif
# endif /* !defined YYLOCATION_PRINT */


# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)                    \
do {                                                                      \
  if (yydebug)                                                            \
    {                                                                     \
      YYFPRINTF (stderr, "%s ", Title);                                   \
      yy_symbol_print (stderr,                                            \
                  Kind, Value, Location); \
      YYFPRINTF (stderr, "\n");                                           \
    }                                                                     \
} while (0)


/*-----------------------------------.
| Print this symbol's value on YYO.  |
`-----------------------------------*/

static void
yy_symbol_value_print (FILE *yyo,
                       yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep, YYLTYPE const * const yylocationp)
{
  FILE *yyoutput = yyo;
  YY_USE (yyoutput);
  YY_USE (yylocationp);
  if (!yyvaluep)
    return;
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YY_USE (yykind);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}


/*---------------------------.
| Print this symbol on YYO.  |
`---------------------------*/

static void
yy_symbol_print (FILE *yyo,
                 yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep, YYLTYPE const * const yylocationp)
{
  YYFPRINTF (yyo, "%s %s (",
             yykind < YYNTOKENS ? "token" : "nterm", yysymbol_name (yykind));

  YYLOCATION_PRINT (yyo, yylocationp);
  YYFPRINTF (yyo, ": ");
  yy_symbol_value_print (yyo, yykind, yyvaluep, yylocationp);
  YYFPRINTF (yyo, ")");
}

/*------------------------------------------------------------------.
| yy_stack_print -- Print the state stack from its BOTTOM up to its |
| TOP (included).                                                   |
`------------------------------------------------------------------*/

static void
yy_stack_print (yy_state_t *yybottom, yy_state_t *yytop)
{
  YYFPRINTF (stderr, "Stack now");
  for (; yybottom <= yytop; yybottom++)
    {
      int yybot = *yybottom;
      YYFPRINTF (stderr, " %d", yybot);
    }
  YYFPRINTF (stderr, "\n");
}

# define YY_STACK_PRINT(Bottom, Top)                            \
do {                                                            \
  if (yydebug)                                                  \
    yy_stack_print ((Bottom), (Top));                           \
} while (0)


/*------------------------------------------------.
| Report that the YYRULE is going to be reduced.  |
`------------------------------------------------*/

static void
yy_reduce_print (yy_state_t *yyssp, YYSTYPE *yyvsp, YYLTYPE *yylsp,
                 int yyrule)
{
  int yylno = yyrline[yyrule];
  int yynrhs = yyr2[yyrule];
  int yyi;
  YYFPRINTF (stderr, "Reducing stack by rule %d (line %d):\n",
             yyrule - 1, yylno);
  /* The symbols being reduced.  */
  for (yyi = 0; yyi < yynrhs; yyi++)
    {
      YYFPRINTF (stderr, "   $%d = ", yyi + 1);
      yy_symbol_print (stderr,
                       YY_ACCESSING_SYMBOL (+yyssp[yyi + 1 - yynrhs]),
                       &yyvsp[(yyi + 1) - (yynrhs)],
                       &(yylsp[(yyi + 1) - (yynrhs)]));
      YYFPRINTF (stderr, "\n");
    }
}

# define YY_REDUCE_PRINT(Rule)          \
do {                                    \
  if (yydebug)                          \
    yy_reduce_print (yyssp, yyvsp, yylsp, Rule); \
} while (0)

/* Nonzero means print parse trace.  It is left uninitialized so that
   multiple parsers can coexist.  */
int yydebug;
#else /* !YYDEBUG */
# define YYDPRINTF(Args) ((void) 0)
# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)
# define YY_STACK_PRINT(Bottom, Top)
# define YY_REDUCE_PRINT(Rule)
#endif /* !YYDEBUG */


/* YYINITDEPTH -- initial size of the parser's stacks.  */
#ifndef YYINITDEPTH
# define YYINITDEPTH 200
#endif

/* YYMAXDEPTH -- maximum size the stacks can grow to (effective only
   if the built-in stack extension method is used).

   Do not make this value too large; the results are undefined if
   YYSTACK_ALLOC_MAXIMUM < YYSTACK_BYTES (YYMAXDEPTH)
   evaluated with infinite-precision integer arithmetic.  */

#ifndef YYMAXDEPTH
# define YYMAXDEPTH 10000
#endif






/*-----------------------------------------------.
| Release the memory associated to this symbol.  |
`-----------------------------------------------*/

static void
yydestruct (const char *yymsg,
            yysymbol_kind_t yykind, YYSTYPE *yyvaluep, YYLTYPE *yylocationp)
{
  YY_USE (yyvaluep);
  YY_USE (yylocationp);
  if (!yymsg)
    yymsg = "Deleting";
  YY_SYMBOL_PRINT (yymsg, yykind, yyvaluep, yylocationp);

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YY_USE (yykind);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}


/* Lookahead token kind.  */
int yychar;

/* The semantic value of the lookahead symbol.  */
YYSTYPE yylval;
/* Location data for the lookahead symbol.  */
YYLTYPE yylloc
# if defined YYLTYPE_IS_TRIVIAL && YYLTYPE_IS_TRIVIAL
  = { 1, 1, 1, 1 }
# endif
;
/* Number of syntax errors so far.  */
int yynerrs;




/*----------.
| yyparse.  |
`----------*/

int
yyparse (void)
{
    yy_state_fast_t yystate = 0;
    /* Number of tokens to shift before error messages enabled.  */
    int yyerrstatus = 0;

    /* Refer to the stacks through separate pointers, to allow yyoverflow
       to reallocate them elsewhere.  */

    /* Their size.  */
    YYPTRDIFF_T yystacksize = YYINITDEPTH;

    /* The state stack: array, bottom, top.  */
    yy_state_t yyssa[YYINITDEPTH];
    yy_state_t *yyss = yyssa;
    yy_state_t *yyssp = yyss;

    /* The semantic value stack: array, bottom, top.  */
    YYSTYPE yyvsa[YYINITDEPTH];
    YYSTYPE *yyvs = yyvsa;
    YYSTYPE *yyvsp = yyvs;

    /* The location stack: array, bottom, top.  */
    YYLTYPE yylsa[YYINITDEPTH];
    YYLTYPE *yyls = yylsa;
    YYLTYPE *yylsp = yyls;

  int yyn;
  /* The return value of yyparse.  */
  int yyresult;
  /* Lookahead symbol kind.  */
  yysymbol_kind_t yytoken = YYSYMBOL_YYEMPTY;
  /* The variables used to return semantic value and location from the
     action routines.  */
  YYSTYPE yyval;
  YYLTYPE yyloc;

  /* The locations where the error started and ended.  */
  YYLTYPE yyerror_range[3];



#define YYPOPSTACK(N)   (yyvsp -= (N), yyssp -= (N), yylsp -= (N))

  /* The number of symbols on the RHS of the reduced rule.
     Keep to zero when no symbol should be popped.  */
  int yylen = 0;

  YYDPRINTF ((stderr, "Starting parse\n"));

  yychar = YYEMPTY; /* Cause a token to be read.  */

  yylsp[0] = yylloc;
  goto yysetstate;


/*------------------------------------------------------------.
| yynewstate -- push a new state, which is found in yystate.  |
`------------------------------------------------------------*/
yynewstate:
  /* In all cases, when you get here, the value and location stacks
     have just been pushed.  So pushing a state here evens the stacks.  */
  yyssp++;


/*--------------------------------------------------------------------.
| yysetstate -- set current state (the top of the stack) to yystate.  |
`--------------------------------------------------------------------*/
yysetstate:
  YYDPRINTF ((stderr, "Entering state %d\n", yystate));
  YY_ASSERT (0 <= yystate && yystate < YYNSTATES);
  YY_IGNORE_USELESS_CAST_BEGIN
  *yyssp = YY_CAST (yy_state_t, yystate);
  YY_IGNORE_USELESS_CAST_END
  YY_STACK_PRINT (yyss, yyssp);

  if (yyss + yystacksize - 1 <= yyssp)
#if !defined yyoverflow && !defined YYSTACK_RELOCATE
    YYNOMEM;
#else
    {
      /* Get the current used size of the three stacks, in elements.  */
      YYPTRDIFF_T yysize = yyssp - yyss + 1;

# if defined yyoverflow
      {
        /* Give user a chance to reallocate the stack.  Use copies of
           these so that the &'s don't force the real ones into
           memory.  */
        yy_state_t *yyss1 = yyss;
        YYSTYPE *yyvs1 = yyvs;
        YYLTYPE *yyls1 = yyls;

        /* Each stack pointer address is followed by the size of the
           data in use in that stack, in bytes.  This used to be a
           conditional around just the two extra args, but that might
           be undefined if yyoverflow is a macro.  */
        yyoverflow (YY_("memory exhausted"),
                    &yyss1, yysize * YYSIZEOF (*yyssp),
                    &yyvs1, yysize * YYSIZEOF (*yyvsp),
                    &yyls1, yysize * YYSIZEOF (*yylsp),
                    &yystacksize);
        yyss = yyss1;
        yyvs = yyvs1;
        yyls = yyls1;
      }
# else /* defined YYSTACK_RELOCATE */
      /* Extend the stack our own way.  */
      if (YYMAXDEPTH <= yystacksize)
        YYNOMEM;
      yystacksize *= 2;
      if (YYMAXDEPTH < yystacksize)
        yystacksize = YYMAXDEPTH;

      {
        yy_state_t *yyss1 = yyss;
        union yyalloc *yyptr =
          YY_CAST (union yyalloc *,
                   YYSTACK_ALLOC (YY_CAST (YYSIZE_T, YYSTACK_BYTES (yystacksize))));
        if (! yyptr)
          YYNOMEM;
        YYSTACK_RELOCATE (yyss_alloc, yyss);
        YYSTACK_RELOCATE (yyvs_alloc, yyvs);
        YYSTACK_RELOCATE (yyls_alloc, yyls);
#  undef YYSTACK_RELOCATE
        if (yyss1 != yyssa)
          YYSTACK_FREE (yyss1);
      }
# endif

      yyssp = yyss + yysize - 1;
      yyvsp = yyvs + yysize - 1;
      yylsp = yyls + yysize - 1;

      YY_IGNORE_USELESS_CAST_BEGIN
      YYDPRINTF ((stderr, "Stack size increased to %ld\n",
                  YY_CAST (long, yystacksize)));
      YY_IGNORE_USELESS_CAST_END

      if (yyss + yystacksize - 1 <= yyssp)
        YYABORT;
    }
#endif /* !defined yyoverflow && !defined YYSTACK_RELOCATE */


  if (yystate == YYFINAL)
    YYACCEPT;

  goto yybackup;


/*-----------.
| yybackup.  |
`-----------*/
yybackup:
  /* Do appropriate processing given the current state.  Read a
     lookahead token if we need one and don't already have one.  */

  /* First try to decide what to do without reference to lookahead token.  */
  yyn = yypact[yystate];
  if (yypact_value_is_default (yyn))
    goto yydefault;

  /* Not known => get a lookahead token if don't already have one.  */

  /* YYCHAR is either empty, or end-of-input, or a valid lookahead.  */
  if (yychar == YYEMPTY)
    {
      YYDPRINTF ((stderr, "Reading a token\n"));
      yychar = yylex ();
    }

  if (yychar <= YYEOF)
    {
      yychar = YYEOF;
      yytoken = YYSYMBOL_YYEOF;
      YYDPRINTF ((stderr, "Now at end of input.\n"));
    }
  else if (yychar == YYerror)
    {
      /* The scanner already issued an error message, process directly
         to error recovery.  But do not keep the error token as
         lookahead, it is too special and may lead us to an endless
         loop in error recovery. */
      yychar = YYUNDEF;
      yytoken = YYSYMBOL_YYerror;
      yyerror_range[1] = yylloc;
      goto yyerrlab1;
    }
  else
    {
      yytoken = YYTRANSLATE (yychar);
      YY_SYMBOL_PRINT ("Next token is", yytoken, &yylval, &yylloc);
    }

  /* If the proper action on seeing token YYTOKEN is to reduce or to
     detect an error, take that action.  */
  yyn += yytoken;
  if (yyn < 0 || YYLAST < yyn || yycheck[yyn] != yytoken)
    goto yydefault;
  yyn = yytable[yyn];
  if (yyn <= 0)
    {
      if (yytable_value_is_error (yyn))
        goto yyerrlab;
      yyn = -yyn;
      goto yyreduce;
    }

  /* Count tokens shifted since error; after three, turn off error
     status.  */
  if (yyerrstatus)
    yyerrstatus--;

  /* Shift the lookahead token.  */
  YY_SYMBOL_PRINT ("Shifting", yytoken, &yylval, &yylloc);
  yystate = yyn;
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END
  *++yylsp = yylloc;

  /* Discard the shifted token.  */
  yychar = YYEMPTY;
  goto yynewstate;


/*-----------------------------------------------------------.
| yydefault -- do the default action for the current state.  |
`-----------------------------------------------------------*/
yydefault:
  yyn = yydefact[yystate];
  if (yyn == 0)
    goto yyerrlab;
  goto yyreduce;


/*-----------------------------.
| yyreduce -- do a reduction.  |
`-----------------------------*/
yyreduce:
  /* yyn is the number of a rule to reduce with.  */
  yylen = yyr2[yyn];

  /* If YYLEN is nonzero, implement the default value of the action:
     '$$ = $1'.

     Otherwise, the following line sets YYVAL to garbage.
     This behavior is undocumented and Bison
     users should not rely upon it.  Assigning to YYVAL
     unconditionally makes the parser a bit smaller, and it avoids a
     GCC warning that YYVAL may be used uninitialized.  */
  yyval = yyvsp[1-yylen];

  /* Default location. */
  YYLLOC_DEFAULT (yyloc, (yylsp - yylen), yylen);
  yyerror_range[1] = yyloc;
  YY_REDUCE_PRINT (yyn);
  switch (yyn)
    {
  case 3: /* program_or_expression: tSTART_EXPRESSION expression tEOPROG  */
                                         {YYACCEPT;}
    break;

  case 4: /* program_or_expression: tSTART_STRING_EXPRESSION string_expression tEOPROG  */
                                                       {YYACCEPT;}
    break;

  case 5: /* program_or_expression: tSTART_ASSIGNMENT assignment tEOPROG  */
                                         {YYACCEPT;}
    break;

  case 6: /* program_or_expression: tSTART_FUNCTION_DEFINITION function_definition tEOPROG  */
                                                           {YYACCEPT;}
    break;

  case 7: /* program: statement_list tEOPROG  */
                                {YYACCEPT;}
    break;

  case 9: /* $@1: %empty  */
                   {if (severity_so_far >= sERROR) {YYABORT;}}
    break;

  case 10: /* $@2: %empty  */
                                                                    {if (in_short_if > 0 && (yyvsp[0].nnl) > 0) lyyerror(sERROR,"short if-statement (i.e. without 'then' and ended by newline) does not contain any statements");}
    break;

  case 18: /* statement: tIMPORT  */
            {report_if_missing("can not import a library in a loop or an if-statement",FALSE);}
    break;

  case 19: /* statement: tERROR string_expression  */
                             {add_command(cERROR);}
    break;

  case 25: /* statement: tBREAK  */
           {add_command(cPOP_MULTI);create_mybreak(1);if (!loop_nesting && !switch_nesting) lyyerror(sERROR,"break outside loop or switch");}
    break;

  case 26: /* statement: tBREAK tDIGITS  */
                   {add_command(cPOP_MULTI);create_mybreak(atoi((yyvsp[0].digits)));if (!loop_nesting && !switch_nesting) lyyerror(sERROR,"break outside loop or switch");}
    break;

  case 27: /* statement: tCONTINUE  */
              {add_command(cPOP_MULTI);add_command_with_switch_state(cCONTINUE);if (!loop_nesting) lyyerror(sERROR,"continue outside loop");}
    break;

  case 29: /* statement: function_or_array  */
                      {create_call((yyvsp[0].symbol));add_command(cPOP);}
    break;

  case 30: /* statement: stringfunction_or_array  */
                            {create_call((yyvsp[0].symbol));add_command(cPOP);}
    break;

  case 31: /* $@3: %empty  */
           {if (function_type==ftNONE) lyyerror(sERROR,"no use for 'local' outside functions");}
    break;

  case 33: /* $@4: %empty  */
            {if (function_type==ftNONE) lyyerror(sERROR,"no use for 'static' outside functions");}
    break;

  case 37: /* statement: tGOTO symbol_or_lineno  */
                           {create_goto((function_type!=ftNONE)?dotify((yyvsp[0].symbol),TRUE):(yyvsp[0].symbol));}
    break;

  case 38: /* statement: tGOSUB symbol_or_lineno  */
                            {create_gosub((function_type!=ftNONE)?dotify((yyvsp[0].symbol),TRUE):(yyvsp[0].symbol));}
    break;

  case 39: /* statement: tON tINTERRUPT tBREAK  */
                          {create_exception(TRUE);}
    break;

  case 40: /* statement: tON tINTERRUPT tCONTINUE  */
                             {create_exception(FALSE);}
    break;

  case 41: /* $@5: %empty  */
                         {add_command(cSKIPPER);}
    break;

  case 42: /* statement: tON expression tGOTO $@5 goto_list  */
              {add_command(cNOP);}
    break;

  case 43: /* $@6: %empty  */
                          {add_command(cSKIPPER);}
    break;

  case 44: /* statement: tON expression tGOSUB $@6 gosub_list  */
               {add_command(cNOP);}
    break;

  case 45: /* statement: tLABEL symbol_or_lineno  */
                            {create_label((function_type!=ftNONE)?dotify((yyvsp[0].symbol),TRUE):(yyvsp[0].symbol),cLABEL);}
    break;

  case 46: /* statement: open_clause  */
                {add_command(cCHECKOPEN);}
    break;

  case 47: /* statement: tCLOSE hashed_number  */
                         {add_command(cCLOSE);}
    break;

  case 48: /* statement: seek_clause  */
                {add_command(cCHECKSEEK);}
    break;

  case 49: /* statement: tCOMPILE string_expression  */
                               {add_command(cCOMPILE);}
    break;

  case 50: /* statement: tEXECUTE call_list  */
                       {create_execute(0);add_command(cPOP);add_command(cPOP);}
    break;

  case 51: /* statement: tEXECUTE2 call_list  */
                        {create_execute(1);add_command(cPOP);add_command(cPOP);}
    break;

  case 52: /* statement: tPRINT printintro printlist  */
                                {create_colour(0);create_print('n');create_pps(cPOPSTREAM,0);}
    break;

  case 53: /* statement: tPRINT printintro printlist ';'  */
                                    {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 54: /* statement: tPRINT printintro printlist ','  */
                                    {create_colour(0);create_print('t');create_pps(cPOPSTREAM,0);}
    break;

  case 55: /* $@7: %empty  */
           {tileol=FALSE;}
    break;

  case 57: /* $@8: %empty  */
                 {tileol=TRUE;}
    break;

  case 59: /* statement: tCOLOUR expression ',' expression ',' expression  */
                                                     {add_command(cGCOLOUR);}
    break;

  case 60: /* statement: tCOLOUR string_expression  */
                              {add_command(cGCOLOUR2);}
    break;

  case 61: /* statement: tBACKCOLOUR expression ',' expression ',' expression  */
                                                         {add_command(cGBACKCOLOUR);}
    break;

  case 62: /* statement: tBACKCOLOUR string_expression  */
                                  {add_command(cGBACKCOLOUR2);}
    break;

  case 65: /* statement: tRESTORE  */
             {create_restore("");}
    break;

  case 66: /* statement: tRESTORE symbol_or_lineno  */
                              {create_restore((function_type!=ftNONE)?dotify((yyvsp[0].symbol),TRUE):(yyvsp[0].symbol));}
    break;

  case 67: /* statement: tRETURN  */
            {if (function_type!=ftNONE) {
	       add_command(cCLEARSYMREFS);end_symref_chain();
	       add_command(cPOPSYMLIST);
               create_check_return_value(ftNONE,function_type);
               add_command(cRETURN_FROM_CALL);
             } else {
               add_command(cRETURN_FROM_GOSUB);
            }}
    break;

  case 68: /* statement: tRETURN expression  */
                       {if (function_type==ftNONE) {lyyerror(sERROR,"a value can only be returned from a subroutine"); YYABORT;} add_command(cCLEARSYMREFS);end_symref_chain();add_command(cPOPSYMLIST);create_check_return_value(ftNUMBER,function_type);add_command(cRETURN_FROM_CALL);}
    break;

  case 69: /* statement: tRETURN string_expression  */
                              {if (function_type==ftNONE) {lyyerror(sERROR,"can not return value"); YYABORT;} add_command(cCLEARSYMREFS);end_symref_chain();add_command(cPOPSYMLIST);create_check_return_value(ftSTRING,function_type);add_command(cRETURN_FROM_CALL);}
    break;

  case 71: /* statement: tOPEN tWINDOW expression ',' expression  */
                                            {create_openwin(FALSE);}
    break;

  case 72: /* statement: tOPEN tWINDOW expression ',' expression ',' string_expression  */
         {create_openwin(TRUE);}
    break;

  case 73: /* statement: tWINDOW tORIGIN string_expression  */
                                      {add_command(cMOVEORIGIN);}
    break;

  case 74: /* statement: tDOT coordinates  */
                     {add_command(cDOT);}
    break;

  case 75: /* statement: tCLEAR tDOT coordinates  */
                            {add_command(cDOT);putindrawmode(dmCLEAR);}
    break;

  case 76: /* statement: tLINE coordinates to coordinates  */
                                     {create_line(2);}
    break;

  case 77: /* statement: tCLEAR tLINE coordinates to coordinates  */
                                            {create_line(2);putindrawmode(dmCLEAR);}
    break;

  case 78: /* statement: tLINE tTO coordinates  */
                          {create_line(1);}
    break;

  case 79: /* statement: tLINE coordinates  */
                      {create_line(1);}
    break;

  case 80: /* statement: tCLEAR tLINE tTO coordinates  */
                                 {create_line(1);putindrawmode(dmCLEAR);}
    break;

  case 81: /* statement: tCLEAR tLINE coordinates  */
                             {create_line(1);putindrawmode(dmCLEAR);}
    break;

  case 82: /* statement: tPUTBIT string_expression to expression ',' expression ',' string_expression  */
                                                                                 {add_command(cPUTBIT);}
    break;

  case 83: /* statement: tPUTBIT string_expression to expression ',' expression  */
                                                           {create_pushstr("solid"); add_command(cPUTBIT);}
    break;

  case 84: /* statement: tPUTCHAR string_expression to expression ',' expression  */
                                                            {add_command(cPUTCHAR);}
    break;

  case 85: /* statement: tNEW tCURVE  */
                {create_line(-1);}
    break;

  case 86: /* statement: tCLOSE tCURVE  */
                  {create_line(0);}
    break;

  case 87: /* statement: clear_fill_clause tCIRCLE coordinates ',' expression  */
                                                         {add_command(cCIRCLE);putindrawmode(0);}
    break;

  case 88: /* statement: clear_fill_clause tTRIANGLE coordinates to coordinates to coordinates  */
                                                                          {add_command(cTRIANGLE);putindrawmode(0);}
    break;

  case 89: /* statement: tTEXT coordinates ',' string_expression  */
                                            {add_command(cTEXT1);}
    break;

  case 90: /* statement: tTEXT coordinates ',' string_expression ',' string_expression  */
                                                                  {add_command(cTEXT2);}
    break;

  case 91: /* statement: clear_fill_clause tRECT coordinates to coordinates  */
                                                       {add_command(cRECT);putindrawmode(0);}
    break;

  case 92: /* statement: tCLOSE tWINDOW  */
                   {add_command(cCLOSEWIN);}
    break;

  case 93: /* statement: tCLEAR tWINDOW  */
                   {add_command(cCLEARWIN);}
    break;

  case 94: /* statement: tCLEAR tSCREEN  */
                   {add_command(cCLEARSCR);}
    break;

  case 95: /* statement: tWINDOW tOPEN coordinates to coordinates ',' string_expression ',' string_expression  */
                                                                                         {add_command(cYABOPENWIN);}
    break;

  case 96: /* statement: tWINDOW tCLOSE string_expression  */
                                     {add_command(cYABCLOSEWIN);}
    break;

  case 97: /* statement: tWINDOW tSET string_expression ',' string_expression  */
                                                         {add_command(cYABWINSETACTION);}
    break;

  case 98: /* statement: tWINDOW tSET string_expression ',' string_expression ',' string_expression  */
                                                                               {add_command(cYABWINSET);}
    break;

  case 99: /* statement: tWINDOW tSET string_expression ',' string_expression ',' expression ',' expression  */
                                                                                       {add_command(cYABWINSETPAIR);}
    break;

  case 100: /* statement: tWINDOW tCLEAR string_expression  */
                                     {add_command(cYABWINCLEAR);}
    break;

  case 101: /* statement: tVIEW coordinates to coordinates ',' string_expression ',' string_expression  */
                                                                                 {add_command(cYABVIEW);}
    break;

  case 102: /* statement: tVIEW tREMOVE string_expression  */
                                    {add_command(cYABVIEWREMOVE);}
    break;

  case 103: /* statement: tVIEW tDROPZONE string_expression  */
                                      {add_command(cYABVIEWDROPZONE);}
    break;

  case 104: /* statement: tVIEW tSCALE string_expression ',' string_expression ',' expression  */
                                                                        {add_command(cYABVIEWSCALE);}
    break;

  case 105: /* statement: tDRAW tSET string_expression ',' string_expression  */
                                                       {add_command(cYABDRAWSETTEXT);}
    break;

  case 106: /* statement: tDRAW tSET string_expression ',' expression ',' expression ',' expression ',' string_expression  */
                                                                                                    {add_command(cYABDRAWSETCOLOUR);}
    break;

  case 107: /* statement: tDRAW tTEXT coordinates ',' string_expression ',' string_expression  */
                                                                        {add_command(cYABDRAWTEXT);}
    break;

  case 108: /* statement: tDRAW tDOT coordinates ',' string_expression  */
                                                 {add_command(cYABDRAWDOT);}
    break;

  case 109: /* statement: tDRAW tLINE coordinates to coordinates ',' string_expression  */
                                                                 {add_command(cYABDRAWLINE);}
    break;

  case 110: /* statement: tDRAW tRECT coordinates to coordinates ',' string_expression  */
                                                                 {add_command(cYABDRAWRECT);}
    break;

  case 111: /* statement: tDRAW tROUNDRECT coordinates to coordinates ',' expression ',' expression ',' string_expression  */
                                                                                                    {add_command(cYABDRAWROUNDRECT);}
    break;

  case 112: /* statement: tDRAW tCIRCLE coordinates ',' expression ',' string_expression  */
                                                                   {add_command(cYABDRAWCIRCLE);}
    break;

  case 113: /* statement: tDRAW tELLIPSE coordinates ',' expression ',' expression ',' string_expression  */
                                                                                   {add_command(cYABDRAWELLIPSE);}
    break;

  case 114: /* statement: tDRAW tARC coordinates ',' expression ',' expression ',' expression ',' expression ',' string_expression  */
                                                                                                             {add_command(cYABDRAWARC);}
    break;

  case 115: /* statement: tDRAW tCURVE coordinates to coordinates to coordinates to coordinates ',' string_expression  */
                                                                                                {add_command(cYABDRAWCURVE);}
    break;

  case 116: /* statement: tDRAW tTRIANGLE coordinates to coordinates to coordinates ',' string_expression  */
                                                                                    {add_command(cYABDRAWTRIANGLE);}
    break;

  case 117: /* statement: tDRAW tPOLYGON coordinates to coordinates to coordinates to coordinates ',' string_expression  */
                                                                                                  {add_command(cYABDRAWPOLYGON);}
    break;

  case 118: /* statement: tDRAW tFLUSH string_expression  */
                                   {add_command(cYABDRAWFLUSH);}
    break;

  case 119: /* statement: tSCREENSHOT coordinates to coordinates ',' string_expression  */
                                                                 {add_command(cYABSCREENSHOT);}
    break;

  case 120: /* statement: tLAYOUT string_expression ',' string_expression  */
                                                    {add_command(cYABLAYOUT);}
    break;

  case 121: /* statement: tALERT string_expression ',' string_expression ',' string_expression  */
                                                                         {add_command(cYABALERT);}
    break;

  case 122: /* statement: tSOUND tSTOP expression  */
                            {add_command(cYABSOUNDSTOP);}
    break;

  case 123: /* statement: tSOUND tWAIT expression  */
                            {add_command(cYABSOUNDWAIT);}
    break;

  case 124: /* statement: tMEDIASOUND tSTOP expression  */
                                 {add_command(cYABMEDIASOUNDSTOP);}
    break;

  case 125: /* statement: tLOUDNESS tSET expression  */
                              {add_command(cYABLOUDNESSSET);}
    break;

  case 126: /* statement: tBUTTON coordinates to coordinates ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                         {add_command(cYABBUTTON);}
    break;

  case 127: /* statement: tCHECKBOX coordinates ',' string_expression ',' string_expression ',' expression ',' string_expression  */
                                                                                                           {add_command(cYABCHECKBOX);}
    break;

  case 128: /* statement: tCHECKBOX tSET string_expression ',' expression  */
                                                    {add_command(cYABCHECKBOXSET);}
    break;

  case 129: /* statement: tRADIOBUTTON coordinates ',' string_expression ',' string_expression ',' expression ',' string_expression  */
                                                                                                              {add_command(cYABRADIOBUTTON);}
    break;

  case 130: /* statement: tRADIOBUTTON tSET string_expression ',' expression  */
                                                       {add_command(cYABRADIOSET);}
    break;

  case 131: /* statement: tTEXT coordinates ',' string_expression ',' string_expression ',' string_expression  */
                                                                                        {add_command(cYABTEXT);}
    break;

  case 132: /* statement: tTEXT tSET string_expression ',' string_expression  */
                                                       {add_command(cYABTEXTALIGN);}
    break;

  case 133: /* statement: tTEXTURL coordinates ',' string_expression ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                                 {add_command(cYABTEXTURL);}
    break;

  case 134: /* statement: tTEXTCONTROL coordinates to coordinates ',' string_expression ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                                                    {add_command(cYABTEXTCONTROL);}
    break;

  case 135: /* statement: tTEXTCONTROL tSET string_expression ',' string_expression  */
                                                              {add_command(cYABTEXTCONTROLSET);}
    break;

  case 136: /* statement: tTEXTCONTROL tSET string_expression ',' expression  */
                                                       {add_command(cYABTEXTCONTROLMASK);}
    break;

  case 137: /* statement: tTEXTCONTROL tCLEAR string_expression  */
                                          {add_command(cYABTEXTCONTROLCLEAR);}
    break;

  case 138: /* statement: tTEXTEDIT coordinates to coordinates ',' string_expression ',' expression ',' string_expression  */
                                                                                                    {add_command(cYABTEXTEDIT);}
    break;

  case 139: /* statement: tTEXTEDIT tADD string_expression ',' string_expression  */
                                                           {add_command(cYABTEXTEDITADD);}
    break;

  case 140: /* statement: tTEXTEDIT tSET string_expression ',' string_expression  */
                                                           {add_command(cYABTEXTEDITSET);}
    break;

  case 141: /* statement: tTEXTEDIT tCLEAR string_expression  */
                                       {add_command(cYABTEXTEDITCLEAR);}
    break;

  case 142: /* statement: tTEXTEDIT tCOLOUR string_expression ',' string_expression ',' expression ',' expression ',' expression  */
                                                                                                           {add_command(cYABTEXTEDITCOLOUR);}
    break;

  case 143: /* statement: tSLIDER coordinates to coordinates ',' string_expression ',' string_expression ',' expression ',' expression ',' string_expression  */
                                                                                                                                       {add_command(cYABSLIDER);}
    break;

  case 144: /* statement: tSLIDER coordinates to coordinates ',' string_expression ',' string_expression ',' expression ',' expression ',' string_expression ',' string_expression  */
                                                                                                                                                             {add_command(cYABSLIDEROPT);}
    break;

  case 145: /* statement: tSLIDER tLABEL string_expression ',' string_expression ',' string_expression  */
                                                                                 {add_command(cYABSLIDERLABEL);}
    break;

  case 146: /* statement: tSLIDER tSET string_expression ',' string_expression ',' expression  */
                                                                        {add_command(cYABSLIDERMARKS);}
    break;

  case 147: /* statement: tSLIDER tCOLOUR string_expression ',' string_expression ',' expression ',' expression ',' expression  */
                                                                                                         {add_command(cYABSLIDERCOLOUR);}
    break;

  case 148: /* statement: tSLIDER tSET string_expression ',' expression  */
                                                  {add_command(cYABSLIDERSET);}
    break;

  case 149: /* statement: tSCROLLBAR string_expression ',' expression ',' string_expression  */
                                                                      {add_command(cYABSCROLLBAR);}
    break;

  case 150: /* statement: tSCROLLBAR tSET string_expression ',' string_expression ',' expression  */
                                                                           {add_command(cYABSCROLLBARSET);}
    break;

  case 151: /* statement: tSCROLLBAR tSET string_expression ',' string_expression ',' expression ',' expression  */
                                                                                          {add_command(cYABSCROLLBARRANGE);}
    break;

  case 152: /* statement: tSTATUSBAR coordinates to coordinates ',' string_expression ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                                                  {add_command(cYABSTATUSBAR);}
    break;

  case 153: /* statement: tSTATUSBAR tSET string_expression ',' string_expression ',' string_expression ',' expression  */
                                                                                                 {add_command(cYABSTATUSBARSET);}
    break;

  case 154: /* statement: tSPINCONTROL coordinates ',' string_expression ',' string_expression ',' expression ',' expression ',' expression ',' string_expression  */
                                                                                                                                            {add_command(cYABSPINCONTROL);}
    break;

  case 155: /* statement: tSPINCONTROL tSET string_expression ',' expression  */
                                                       {add_command(cYABSPINCONTROLSET);}
    break;

  case 156: /* statement: tOPTION tSET string_expression ',' string_expression ',' string_expression  */
                                                                               {add_command(cYABOPTIONTEXT);}
    break;

  case 157: /* statement: tOPTION tSET string_expression ',' string_expression ',' expression  */
                                                                        {add_command(cYABOPTIONNUMBER);}
    break;

  case 158: /* statement: tOPTION tCOLOUR string_expression ',' string_expression ',' expression ',' expression ',' expression  */
                                                                                                         {add_command(cYABOPTIONCOLOUR);}
    break;

  case 159: /* statement: tTOOLTIP string_expression ',' string_expression  */
                                                     {add_command(cYABTOOLTIP);}
    break;

  case 160: /* statement: tTABVIEW coordinates to coordinates ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                          {add_command(cYABTABVIEW);}
    break;

  case 161: /* statement: tTABVIEW tADD string_expression ',' string_expression  */
                                                          {add_command(cYABTABADD);}
    break;

  case 162: /* statement: tTABVIEW tSET string_expression ',' expression  */
                                                   {add_command(cYABTABSET);}
    break;

  case 163: /* statement: tTABVIEW tREMOVE string_expression ',' expression  */
                                                      {add_command(cYABTABREMOVE);}
    break;

  case 164: /* statement: tBOXVIEW coordinates to coordinates ',' string_expression ',' string_expression ',' expression ',' string_expression  */
                                                                                                                         {add_command(cYABBOXVIEW);}
    break;

  case 165: /* statement: tBOXVIEW tSET string_expression ',' string_expression ',' string_expression  */
                                                                                {add_command(cYABBOXVIEWSET);}
    break;

  case 166: /* statement: tSPLITVIEW coordinates to coordinates ',' string_expression ',' expression ',' expression ',' string_expression  */
                                                                                                                    {add_command(cYABSPLITVIEW);}
    break;

  case 167: /* statement: tSPLITVIEW tSET string_expression ',' string_expression ',' expression  */
                                                                           {add_command(cYABSPLITVIEWSET);}
    break;

  case 168: /* statement: tSPLITVIEW tSET string_expression ',' string_expression ',' expression ',' expression  */
                                                                                          {add_command(cYABSPLITVIEWMIN);}
    break;

  case 169: /* statement: tSTACKVIEW coordinates to coordinates ',' string_expression ',' expression ',' string_expression  */
                                                                                                     {add_command(cYABSTACKVIEW);}
    break;

  case 170: /* statement: tSTACKVIEW tSET string_expression ',' expression  */
                                                     {add_command(cYABSTACKVIEWSET);}
    break;

  case 171: /* statement: tCANVAS coordinates to coordinates ',' string_expression ',' string_expression  */
                                                                                   {add_command(cYABCANVAS);}
    break;

  case 172: /* statement: tREGION coordinates to coordinates ',' string_expression ',' string_expression  */
                                                                                   {add_command(cYABREGION);}
    break;

  case 173: /* statement: tLISTBOX coordinates to coordinates ',' string_expression ',' expression ',' string_expression  */
                                                                                                   {add_command(cYABLISTBOX);}
    break;

  case 174: /* statement: tLISTBOX tADD string_expression ',' string_expression  */
                                                          {add_command(cYABLISTBOXADD);}
    break;

  case 175: /* statement: tLISTBOX tADD string_expression ',' expression ',' string_expression  */
                                                                         {add_command(cYABLISTBOXADD2);}
    break;

  case 176: /* statement: tLISTBOX tREMOVE string_expression ',' string_expression  */
                                                             {add_command(cYABLISTBOXREMOVE);}
    break;

  case 177: /* statement: tLISTBOX tREMOVE string_expression ',' expression  */
                                                      {add_command(cYABLISTBOXREMOVE2);}
    break;

  case 178: /* statement: tLISTBOX tSELECT string_expression ',' expression  */
                                                      {add_command(cYABLISTBOXSELECT);}
    break;

  case 179: /* statement: tLISTBOX tCLEAR string_expression  */
                                      {add_command(cYABLISTBOXCLEAR);}
    break;

  case 180: /* statement: tLISTBOX tSORT string_expression  */
                                     {add_command(cYABLISTSORT);}
    break;

  case 181: /* statement: tDROPBOX coordinates to coordinates ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                          {add_command(cYABDROPBOX);}
    break;

  case 182: /* statement: tDROPBOX tADD string_expression ',' string_expression  */
                                                          {add_command(cYABDROPBOXADD);}
    break;

  case 183: /* statement: tDROPBOX tSELECT string_expression ',' expression  */
                                                      {add_command(cYABDROPBOXSELECT);}
    break;

  case 184: /* statement: tDROPBOX tREMOVE string_expression ',' expression  */
                                                      {add_command(cYABDROPBOXREMOVE);}
    break;

  case 185: /* statement: tDROPBOX tCLEAR string_expression  */
                                      {add_command(cYABDROPBOXCLEAR);}
    break;

  case 186: /* statement: tTREEBOX coordinates to coordinates ',' string_expression ',' expression ',' string_expression  */
                                                                                                   {add_command(cYABTREEBOX);}
    break;

  case 187: /* statement: tTREEBOX tADD string_expression ',' string_expression  */
                                                          {add_command(cYABTREEADD);}
    break;

  case 188: /* statement: tTREEBOX tADD string_expression ',' string_expression ',' string_expression ',' expression  */
                                                                                               {add_command(cYABTREEADDCHILD);}
    break;

  case 189: /* statement: tTREEBOX tADD string_expression ',' string_expression ',' expression  */
                                                                         {add_command(cYABTREEADDAT);}
    break;

  case 190: /* statement: tTREEBOX tREMOVE string_expression ',' string_expression  */
                                                             {add_command(cYABTREEREMOVE);}
    break;

  case 191: /* statement: tTREEBOX tREMOVE string_expression ',' expression  */
                                                      {add_command(cYABTREEREMOVE2);}
    break;

  case 192: /* statement: tTREEBOX tREMOVE string_expression ',' string_expression ',' string_expression  */
                                                                                   {add_command(cYABTREEREMOVECHILD);}
    break;

  case 193: /* statement: tTREEBOX tSELECT string_expression ',' expression  */
                                                      {add_command(cYABTREESELECT);}
    break;

  case 194: /* statement: tTREEBOX tCLEAR string_expression  */
                                      {add_command(cYABTREECLEAR);}
    break;

  case 195: /* statement: tTREEBOX tEXPAND string_expression ',' string_expression  */
                                                             {add_command(cYABTREEEXPAND);}
    break;

  case 196: /* statement: tTREEBOX tCOLLAPSE string_expression ',' string_expression  */
                                                               {add_command(cYABTREECOLLAPSE);}
    break;

  case 197: /* statement: tTREEBOX tSORT string_expression  */
                                     {add_command(cYABTREESORT);}
    break;

  case 198: /* statement: tCOLUMNBOX coordinates to coordinates ',' string_expression ',' expression ',' string_expression ',' string_expression  */
                                                                                                                           {add_command(cYABCOLUMNBOX);}
    break;

  case 199: /* statement: tCOLUMNBOX tCOLUMN string_expression ',' string_expression ',' expression ',' expression ',' expression ',' expression ',' string_expression  */
                                                                                                                                                 {add_command(cYABCOLUMNBOXCOLUMN);}
    break;

  case 200: /* statement: tCOLUMNBOX tADD string_expression ',' expression ',' expression ',' expression ',' string_expression  */
                                                                                                         {add_command(cYABCOLUMNBOXADD);}
    break;

  case 201: /* statement: tCOLUMNBOX tREMOVE string_expression ',' expression  */
                                                        {add_command(cYABCOLUMNBOXREMOVE);}
    break;

  case 202: /* statement: tCOLUMNBOX tREMOVE tCOLUMN string_expression ',' expression  */
                                                                {add_command(cYABCOLUMNBOXREMOVECOLUMN);}
    break;

  case 203: /* statement: tCOLUMNBOX tSELECT string_expression ',' expression  */
                                                        {add_command(cYABCOLUMNBOXSELECT);}
    break;

  case 204: /* statement: tCOLUMNBOX tCLEAR string_expression  */
                                        {add_command(cYABCOLUMNBOXCLEAR);}
    break;

  case 205: /* statement: tCOLUMNBOX tCOLOUR string_expression ',' string_expression ',' expression ',' expression ',' expression  */
                                                                                                            {add_command(cYABCOLUMNBOXCOLOUR);}
    break;

  case 206: /* statement: tCALENDAR coordinates ',' string_expression ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                                  {add_command(cYABCALENDAR);}
    break;

  case 207: /* statement: tCALENDAR tSET string_expression ',' string_expression  */
                                                           {add_command(cYABCALENDARSET);}
    break;

  case 208: /* statement: tCOLORCONTROL coordinates ',' string_expression ',' string_expression  */
                                                                          {add_command(cYABCOLORCONTROL);}
    break;

  case 209: /* statement: tCOLORCONTROL tSET string_expression ',' expression ',' expression ',' expression  */
                                                                                      {add_command(cYABCOLORCONTROLSET);}
    break;

  case 210: /* statement: tMENU string_expression ',' string_expression ',' string_expression ',' string_expression  */
                                                                                              {add_command(cYABMENU);}
    break;

  case 211: /* statement: tMENU tSET string_expression ',' expression ',' string_expression  */
                                                                      {add_command(cYABMENURADIO);}
    break;

  case 212: /* statement: tMENU tSET string_expression ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                   {add_command(cYABMENUOPTION);}
    break;

  case 213: /* statement: tSUBMENU string_expression ',' string_expression ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                                       {add_command(cYABSUBMENU);}
    break;

  case 214: /* statement: tSUBMENU tSET string_expression ',' string_expression ',' expression ',' string_expression  */
                                                                                               {add_command(cYABSUBMENURADIO);}
    break;

  case 215: /* statement: tSUBMENU tSET string_expression ',' string_expression ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                                            {add_command(cYABSUBMENUOPTION);}
    break;

  case 216: /* statement: tSUBSUBMENU string_expression ',' string_expression ',' string_expression ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                                                                {add_command(cYABSUBSUBMENU);}
    break;

  case 217: /* statement: tSUBSUBMENU tSET string_expression ',' string_expression ',' string_expression ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                                                                     {add_command(cYABSUBSUBMENUOPTION);}
    break;

  case 218: /* statement: tSUBSUBMENU tSET string_expression ',' string_expression ',' string_expression ',' expression ',' string_expression  */
                                                                                                                        {add_command(cYABSUBSUBMENURADIO);}
    break;

  case 219: /* statement: tCLIPBOARD tCOPY string_expression  */
                                       {add_command(cYABCLIPBOARDCOPY);}
    break;

  case 220: /* statement: tATTRIBUTE tSET string_expression ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                        {add_command(cYABATTRIBUTESET);}
    break;

  case 221: /* statement: tATTRIBUTE tCLEAR string_expression ',' string_expression  */
                                                              {add_command(cYABATTRIBUTECLEAR);}
    break;

  case 222: /* statement: tBITMAP expression ',' expression ',' string_expression  */
                                                            {add_command(cYABBITMAP);}
    break;

  case 223: /* statement: tBITMAP tGET string_expression ',' string_expression ',' string_expression  */
                                                                               {add_command(cYABBITMAPGET);}
    break;

  case 224: /* statement: tBITMAP tREMOVE string_expression  */
                                      {add_command(cYABBITMAPREMOVE);}
    break;

  case 225: /* statement: tDRAW tBITMAP expression ',' expression ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                              {add_command(cYABBITMAPDRAW);}
    break;

  case 226: /* statement: tOPEN tPRINTER  */
                   {create_openprinter(0);}
    break;

  case 227: /* statement: tOPEN tPRINTER string_expression  */
                                     {create_openprinter(1);}
    break;

  case 228: /* statement: tCLOSE tPRINTER  */
                    {add_command(cCLOSEPRN);}
    break;

  case 229: /* statement: tWAIT expression  */
                     {add_command(cWAIT);}
    break;

  case 230: /* statement: tBELL  */
          {add_command(cBELL);}
    break;

  case 231: /* statement: tINKEY  */
           {create_pushdbl(-1);create_function(fINKEY);add_command(cPOP);}
    break;

  case 232: /* statement: tINKEY '(' ')'  */
                   {create_pushdbl(-1);create_function(fINKEY);add_command(cPOP);}
    break;

  case 233: /* statement: tINKEY '(' expression ')'  */
                              {create_function(fINKEY);add_command(cPOP);}
    break;

  case 234: /* statement: tSYSTEM '(' string_expression ')'  */
                                      {create_function(fSYSTEM);
	add_command(cPOP);}
    break;

  case 235: /* statement: tPOKE string_expression ',' string_expression  */
                                                  {create_poke('s');}
    break;

  case 236: /* statement: tPOKE string_expression ',' expression  */
                                           {create_poke('d');}
    break;

  case 237: /* statement: tPOKE hashed_number ',' string_expression  */
                                              {create_poke('S');}
    break;

  case 238: /* statement: tPOKE hashed_number ',' expression  */
                                       {create_poke('D');}
    break;

  case 239: /* statement: tEND  */
         {add_command(cEND);}
    break;

  case 240: /* statement: tEXIT  */
          {create_pushdbl(0);add_command(cEXIT);}
    break;

  case 241: /* statement: tEXIT expression  */
                     {add_command(cEXIT);}
    break;

  case 242: /* statement: tDOCU  */
          {create_docu((yyvsp[0].symbol));}
    break;

  case 243: /* statement: tBIND string_expression  */
                            {add_command(cBIND);}
    break;

  case 244: /* statement: tFRNBF_FREE string_expression  */
                                  {add_command(cFRNBF_FREE);}
    break;

  case 245: /* statement: tFRNBF_SET string_expression ',' expression ',' string_expression ',' expression  */
                                                                                     {add_command(cFRNBF_SET_NUMBER);}
    break;

  case 246: /* statement: tFRNBF_SET string_expression ',' expression ',' string_expression  */
                                                                      {add_command(cFRNBF_SET_STRING);}
    break;

  case 247: /* statement: tFRNBF_SET_BUFFER string_expression ',' expression ',' string_expression  */
                                                                             {add_command(cFRNBF_SET_BUFFER);}
    break;

  case 248: /* clear_fill_clause: %empty  */
                               {drawmode=0;}
    break;

  case 249: /* clear_fill_clause: tCLEAR  */
           {drawmode=dmCLEAR;}
    break;

  case 250: /* clear_fill_clause: tFILL  */
          {drawmode=dmFILL;}
    break;

  case 251: /* clear_fill_clause: tCLEAR tFILL  */
                 {drawmode=dmFILL+dmCLEAR;}
    break;

  case 252: /* clear_fill_clause: tFILL tCLEAR  */
                 {drawmode=dmFILL+dmCLEAR;}
    break;

  case 253: /* string_assignment: tSTRSYM tEQU string_expression  */
                                                  {add_command_with_sym_and_diag(cPOPSTRSYM,dotify((yyvsp[-2].symbol),FALSE),NULL);}
    break;

  case 254: /* string_assignment: tMID '(' string_scalar_or_array ',' expression ',' expression ')' tEQU string_expression  */
                                                                                             {create_changestring(fMID);}
    break;

  case 255: /* string_assignment: tMID '(' string_scalar_or_array ',' expression ')' tEQU string_expression  */
                                                                              {create_changestring(fMID2);}
    break;

  case 256: /* string_assignment: tLEFT '(' string_scalar_or_array ',' expression ')' tEQU string_expression  */
                                                                               {create_changestring(fLEFT);}
    break;

  case 257: /* string_assignment: tRIGHT '(' string_scalar_or_array ',' expression ')' tEQU string_expression  */
                                                                                {create_changestring(fRIGHT);}
    break;

  case 258: /* string_assignment: stringfunction_or_array tEQU string_expression  */
                                                   {create_doarray(dotify((yyvsp[-2].symbol),FALSE),ASSIGNSTRINGARRAY);}
    break;

  case 261: /* open_clause: tOPEN hashed_number ',' string_expression ',' string_expression  */
                                                                             {create_myopen(OPEN_HAS_STREAM+OPEN_HAS_MODE);}
    break;

  case 262: /* open_clause: tOPEN hashed_number ',' string_expression  */
                                              {create_myopen(OPEN_HAS_STREAM);}
    break;

  case 263: /* open_clause: tOPEN hashed_number ',' tPRINTER  */
                                     {create_myopen(OPEN_HAS_STREAM+OPEN_PRINTER);}
    break;

  case 264: /* open_clause: tOPEN string_expression tFOR tREADING tAS hashed_number  */
                                                            {add_command(cSWAP);create_pushstr("r");create_myopen(OPEN_HAS_STREAM+OPEN_HAS_MODE);}
    break;

  case 265: /* open_clause: tOPEN string_expression tFOR tWRITING tAS hashed_number  */
                                                            {add_command(cSWAP);create_pushstr("w");create_myopen(OPEN_HAS_STREAM+OPEN_HAS_MODE);}
    break;

  case 266: /* seek_clause: tSEEK hashed_number ',' expression  */
                                                {add_command(cSEEK);}
    break;

  case 267: /* seek_clause: tSEEK hashed_number ',' expression ',' string_expression  */
                                                             {add_command(cSEEK2);}
    break;

  case 268: /* string_scalar_or_array: tSTRSYM  */
                                {add_command_with_sym_and_diag(cPUSHSTRPTR,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 269: /* string_scalar_or_array: tSTRSYM '(' call_list ')'  */
                              {create_doarray(dotify((yyvsp[-3].symbol),FALSE),GETSTRINGPOINTER);}
    break;

  case 270: /* string_expression: tSTRSYM  */
                           {add_command_with_sym_and_diag(cPUSHSTRSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 272: /* string_expression: stringfunction_or_array  */
                            {add_command_with_sym_and_diag(cSTRINGFUNCTION_OR_ARRAY,(yyvsp[0].symbol),NULL);}
    break;

  case 273: /* string_expression: tSTRING  */
            {if ((yyvsp[0].string)==NULL) {lyyerror(sERROR,"String not terminated");create_pushstr("");} else {create_pushstr((yyvsp[0].string));}}
    break;

  case 274: /* string_expression: string_expression '+' string_expression  */
                                            {add_command(cCONCAT);}
    break;

  case 276: /* string_function: tLEFT '(' string_expression ',' expression ')'  */
                                                                {create_function(fLEFT);}
    break;

  case 277: /* string_function: tRIGHT '(' string_expression ',' expression ')'  */
                                                    {create_function(fRIGHT);}
    break;

  case 278: /* string_function: tMID '(' string_expression ',' expression ',' expression ')'  */
                                                                 {create_function(fMID);}
    break;

  case 279: /* string_function: tMID '(' string_expression ',' expression ')'  */
                                                  {create_function(fMID2);}
    break;

  case 280: /* string_function: tSTR '(' expression ')'  */
                            {create_function(fSTR);}
    break;

  case 281: /* string_function: tSTR '(' expression ',' string_expression ')'  */
                                                  {create_function(fSTR2);}
    break;

  case 282: /* string_function: tSTR '(' expression ',' string_expression ',' string_expression ')'  */
                                                                        {create_function(fSTR3);}
    break;

  case 283: /* string_function: tSTR '(' string_expression ')'  */
                                   {create_function(fSTR4);}
    break;

  case 284: /* string_function: tINKEY  */
           {create_pushdbl(-1);create_function(fINKEY);}
    break;

  case 285: /* string_function: tINKEY '(' ')'  */
                   {create_pushdbl(-1);create_function(fINKEY);}
    break;

  case 286: /* string_function: tINKEY '(' expression ')'  */
                              {create_function(fINKEY);}
    break;

  case 287: /* string_function: tCHR '(' expression ')'  */
                            {create_function(fCHR);}
    break;

  case 288: /* string_function: tUPPER '(' string_expression ')'  */
                                     {create_function(fUPPER);}
    break;

  case 289: /* string_function: tLOWER '(' string_expression ')'  */
                                     {create_function(fLOWER);}
    break;

  case 290: /* string_function: tLTRIM '(' string_expression ')'  */
                                     {create_function(fLTRIM);}
    break;

  case 291: /* string_function: tRTRIM '(' string_expression ')'  */
                                     {create_function(fRTRIM);}
    break;

  case 292: /* string_function: tTRIM '(' string_expression ')'  */
                                    {create_function(fTRIM);}
    break;

  case 293: /* string_function: tSTRING2 '(' expression ',' string_expression ')'  */
                                                      {create_function(fSTRING);}
    break;

  case 294: /* string_function: tREPLACE '(' string_expression ',' string_expression ',' string_expression ')'  */
                                                                                    {create_function(fREPLACE);}
    break;

  case 295: /* string_function: tCHOMP '(' string_expression ')'  */
                                     {create_function(fCHOMP);}
    break;

  case 296: /* string_function: tSYSTEM2 '(' string_expression ')'  */
                                       {create_function(fSYSTEM2);}
    break;

  case 297: /* string_function: tFRNFN_CALL2 '(' call_list ')'  */
                                   {create_function(fFRNFN_CALL2);}
    break;

  case 298: /* string_function: tFRNBF_ALLOC '(' expression ')'  */
                                    {create_function(fFRNBF_ALLOC);}
    break;

  case 299: /* string_function: tFRNBF_DUMP '(' string_expression ')'  */
                                          {create_function(fFRNBF_DUMP);}
    break;

  case 300: /* string_function: tFRNBF_DUMP '(' string_expression ',' expression ')'  */
                                                         {create_function(fFRNBF_DUMP2);}
    break;

  case 301: /* string_function: tDATE  */
          {create_function(fDATE);}
    break;

  case 302: /* string_function: tDATE '(' ')'  */
                  {create_function(fDATE);}
    break;

  case 303: /* string_function: tTIME  */
          {create_function(fTIME);}
    break;

  case 304: /* string_function: tTIME '(' ')'  */
                  {create_function(fTIME);}
    break;

  case 305: /* string_function: tPEEK2 '(' string_expression ')'  */
                                     {create_function(fPEEK2);}
    break;

  case 306: /* string_function: tTEXTCONTROL tGET string_expression  */
                                        {create_function(fYABTEXTCONTROLGET);}
    break;

  case 307: /* string_function: tTEXTEDIT tGET string_expression  */
                                     {create_function(fYABTEXTEDITGET);}
    break;

  case 308: /* string_function: tPOPUPMENU coordinates ',' string_expression ',' string_expression  */
                                                                                       {create_function(fYABPOPUPMENU);}
    break;

  case 309: /* string_function: tFILEPANEL string_expression ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                                   {create_function(fYABFILEPANEL);}
    break;

  case 310: /* string_function: tTEXTCONTROL tGETS string_expression  */
                                                         {create_function(fYABTEXTCONTROLGET);}
    break;

  case 311: /* string_function: tTEXTEDIT tGETS string_expression  */
                                                      {create_function(fYABTEXTEDITGET);}
    break;

  case 312: /* string_function: tLISTBOX tGETS string_expression ',' expression  */
                                                                    {create_function(fYABLISTBOXGET);}
    break;

  case 313: /* string_function: tDROPBOX tGETS string_expression ',' expression  */
                                                                    {create_function(fYABDROPBOXGET);}
    break;

  case 314: /* string_function: tTREEBOX tGETS string_expression ',' expression  */
                                                                    {create_function(fYABTREEBOXGET);}
    break;

  case 315: /* string_function: tCOLUMNBOX tGETS string_expression ',' expression ',' expression  */
                                                                                     {create_function(fYABCOLUMNBOXGET);}
    break;

  case 316: /* string_function: tCALENDAR tGET string_expression  */
                                                     {create_function(fYABCALENDARGET);}
    break;

  case 317: /* string_function: tTRANSLATE '(' string_expression ')'  */
                                         {create_function(fYABTRANSLATE);}
    break;

  case 318: /* string_function: tMENU tTRANSLATE '(' string_expression ')'  */
                                               {create_function(fYABMENUTRANSLATE);}
    break;

  case 319: /* string_function: tCLIPBOARD tPASTE  */
                      {create_function(fYABCLIPBOARDPASTE);}
    break;

  case 320: /* string_function: tMESSAGE  */
             {create_function(fYABMESSAGE);}
    break;

  case 321: /* string_function: tMOUSE tMESSAGE string_expression  */
                                                      {create_function(fYABMOUSEMESSAGE);}
    break;

  case 322: /* string_function: tKEYBOARD tMESSAGE string_expression  */
                                                         {create_function(fYABKEYBOARDMESSAGE);}
    break;

  case 323: /* string_function: tATTRIBUTE tGETS '(' string_expression ',' string_expression ')'  */
                                                                     {create_function(fYABATTRIBUTEGET);}
    break;

  case 324: /* string_function: tPEEK2 '(' string_expression ',' string_expression ')'  */
                                                           {create_function(fPEEK3);}
    break;

  case 325: /* string_function: tTOKENALT '(' string_scalar_or_array ',' string_expression ')'  */
                                                                   {add_command(cTOKENALT2);}
    break;

  case 326: /* string_function: tTOKENALT '(' string_scalar_or_array ')'  */
                                             {add_command(cTOKENALT);}
    break;

  case 327: /* string_function: tSPLITALT '(' string_scalar_or_array ',' string_expression ')'  */
                                                                   {add_command(cSPLITALT2);}
    break;

  case 328: /* string_function: tSPLITALT '(' string_scalar_or_array ')'  */
                                             {add_command(cSPLITALT);}
    break;

  case 329: /* string_function: tGETBIT '(' coordinates to coordinates ')'  */
                                               {create_function(fGETBIT);}
    break;

  case 330: /* string_function: tGETCHAR '(' expression ',' expression to expression ',' expression ')'  */
                                                                            {create_function(fGETCHAR);}
    break;

  case 331: /* string_function: tHEX '(' expression ')'  */
                            {create_function(fHEX);}
    break;

  case 332: /* string_function: tBIN '(' expression ')'  */
                            {create_function(fBIN);}
    break;

  case 333: /* string_function: tEXECUTE2 '(' call_list ')'  */
                                {create_execute(1);add_command(cSWAP);add_command(cPOP);}
    break;

  case 334: /* string_function: tFRNBF_GET2 '(' string_expression ',' expression ',' expression ')'  */
                                                                        {create_function(fFRNBF_GET_STRING);}
    break;

  case 335: /* string_function: tFRNBF_GET_BUFFER '(' string_expression ',' expression ')'  */
                                                               {create_function(fFRNBF_GET_BUFFER);}
    break;

  case 336: /* string_function: tEVAL2 '(' string_expression ')'  */
                                     {create_eval(evSTRING);}
    break;

  case 337: /* number_assignment: tSYMBOL tEQU expression  */
                                           {add_command_with_sym_and_diag(cPOPDBLSYM,dotify((yyvsp[-2].symbol),FALSE),NULL);}
    break;

  case 338: /* number_assignment: function_or_array tEQU expression  */
                                      {create_doarray((yyvsp[-2].symbol),ASSIGNARRAY);}
    break;

  case 339: /* $@9: %empty  */
                           {add_command(cORSHORT);pushlabel();}
    break;

  case 340: /* expression: expression tOR $@9 expression  */
                                                                           {poplabel();create_boole('|');}
    break;

  case 341: /* $@10: %empty  */
                    {add_command(cANDSHORT);pushlabel();}
    break;

  case 342: /* expression: expression tAND $@10 expression  */
                                                                     {poplabel();create_boole('&');}
    break;

  case 343: /* expression: tNOT expression  */
                    {create_boole('!');}
    break;

  case 344: /* expression: expression tEQU expression  */
                               {create_dblrelop('=');}
    break;

  case 345: /* expression: expression tEQU2 expression  */
                                {create_dblrelop('=');}
    break;

  case 346: /* expression: expression tNEQ expression  */
                               {create_dblrelop('!');}
    break;

  case 347: /* expression: expression tLTN expression  */
                               {create_dblrelop('<');}
    break;

  case 348: /* expression: expression tLEQ expression  */
                               {create_dblrelop('{');}
    break;

  case 349: /* expression: expression tGTN expression  */
                               {create_dblrelop('>');}
    break;

  case 350: /* expression: expression tGEQ expression  */
                               {create_dblrelop('}');}
    break;

  case 351: /* expression: tMYEOF '(' hashed_number ')'  */
                                 {add_command(cTESTEOF);}
    break;

  case 352: /* expression: tGLOB '(' string_expression ',' string_expression ')'  */
                                                          {add_command(cGLOB);}
    break;

  case 353: /* expression: number  */
           {create_pushdbl((yyvsp[0].fnum));}
    break;

  case 354: /* expression: tARDIM '(' arrayref ')'  */
                            {add_command_with_sym_and_diag(cARDIM,"",NULL);}
    break;

  case 355: /* expression: tARDIM '(' string_arrayref ')'  */
                                   {add_command_with_sym_and_diag(cARDIM,"",NULL);}
    break;

  case 356: /* expression: tARSIZE '(' arrayref ',' expression ')'  */
                                            {add_command_with_sym_and_diag(cARSIZE,"",NULL);}
    break;

  case 357: /* expression: tARSIZE '(' string_arrayref ',' expression ')'  */
                                                   {add_command_with_sym_and_diag(cARSIZE,"",NULL);}
    break;

  case 358: /* expression: function_or_array  */
                      {add_command_with_sym_and_diag(cFUNCTION_OR_ARRAY,(yyvsp[0].symbol),NULL);}
    break;

  case 359: /* expression: tSYMBOL  */
            {add_command_with_sym_and_diag(cPUSHDBLSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 360: /* expression: expression '+' expression  */
                              {create_dblbin('+');}
    break;

  case 361: /* expression: expression '-' expression  */
                              {create_dblbin('-');}
    break;

  case 362: /* expression: expression '*' expression  */
                              {create_dblbin('*');}
    break;

  case 363: /* expression: expression '/' expression  */
                              {create_dblbin('/');}
    break;

  case 364: /* expression: expression tPOW expression  */
                               {create_dblbin('^');}
    break;

  case 365: /* expression: '-' expression  */
                                {add_command(cNEGATE);}
    break;

  case 366: /* expression: string_expression tEQU string_expression  */
                                             {create_strrelop('=');}
    break;

  case 367: /* expression: string_expression tEQU2 string_expression  */
                                              {create_strrelop('=');}
    break;

  case 368: /* expression: string_expression tNEQ string_expression  */
                                             {create_strrelop('!');}
    break;

  case 369: /* expression: string_expression tLTN string_expression  */
                                             {create_strrelop('<');}
    break;

  case 370: /* expression: string_expression tLEQ string_expression  */
                                             {create_strrelop('{');}
    break;

  case 371: /* expression: string_expression tGTN string_expression  */
                                             {create_strrelop('>');}
    break;

  case 372: /* expression: string_expression tGEQ string_expression  */
                                             {create_strrelop('}');}
    break;

  case 375: /* arrayref: tSYMBOL '(' ')'  */
                          {create_pusharrayref(dotify((yyvsp[-2].symbol),FALSE),stNUMBERARRAYREF);}
    break;

  case 376: /* string_arrayref: tSTRSYM '(' ')'  */
                                 {create_pusharrayref(dotify((yyvsp[-2].symbol),FALSE),stSTRINGARRAYREF);}
    break;

  case 378: /* function: tSIN '(' expression ')'  */
                                  {create_function(fSIN);}
    break;

  case 379: /* function: tASIN '(' expression ')'  */
                             {create_function(fASIN);}
    break;

  case 380: /* function: tCOS '(' expression ')'  */
                            {create_function(fCOS);}
    break;

  case 381: /* function: tACOS '(' expression ')'  */
                             {create_function(fACOS);}
    break;

  case 382: /* function: tTAN '(' expression ')'  */
                            {create_function(fTAN);}
    break;

  case 383: /* function: tATAN '(' expression ')'  */
                             {create_function(fATAN);}
    break;

  case 384: /* function: tATAN '(' expression ',' expression ')'  */
                                             {create_function(fATAN2);}
    break;

  case 385: /* function: tEXP '(' expression ')'  */
                            {create_function(fEXP);}
    break;

  case 386: /* function: tLOG '(' expression ')'  */
                            {create_function(fLOG);}
    break;

  case 387: /* function: tLOG '(' expression ',' expression ')'  */
                                           {create_function(fLOG2);}
    break;

  case 388: /* function: tSQRT '(' expression ')'  */
                             {create_function(fSQRT);}
    break;

  case 389: /* function: tSQR '(' expression ')'  */
                            {create_function(fSQR);}
    break;

  case 390: /* function: tINT '(' expression ')'  */
                            {create_function(fINT);}
    break;

  case 391: /* function: tROUND '(' expression ')'  */
                              {create_function(fROUND);}
    break;

  case 392: /* function: tCEIL '(' expression ')'  */
                             {create_function(fCEIL);}
    break;

  case 393: /* function: tFLOOR '(' expression ')'  */
                              {create_function(fFLOOR);}
    break;

  case 394: /* function: tFRAC '(' expression ')'  */
                             {create_function(fFRAC);}
    break;

  case 395: /* function: tABS '(' expression ')'  */
                            {create_function(fABS);}
    break;

  case 396: /* function: tSIG '(' expression ')'  */
                            {create_function(fSIG);}
    break;

  case 397: /* function: tMOD '(' expression ',' expression ')'  */
                                           {create_function(fMOD);}
    break;

  case 398: /* function: tRAN '(' expression ')'  */
                            {create_function(fRAN);}
    break;

  case 399: /* function: tRAN '(' ')'  */
                 {create_function(fRAN2);}
    break;

  case 400: /* function: tMIN '(' expression ',' expression ')'  */
                                           {create_function(fMIN);}
    break;

  case 401: /* function: tMAX '(' expression ',' expression ')'  */
                                           {create_function(fMAX);}
    break;

  case 402: /* function: tLEN '(' string_expression ')'  */
                                   {create_function(fLEN);}
    break;

  case 403: /* function: tVAL '(' string_expression ')'  */
                                   {create_function(fVAL);}
    break;

  case 404: /* function: tASC '(' string_expression ')'  */
                                   {create_function(fASC);}
    break;

  case 405: /* function: tDEC '(' string_expression ')'  */
                                   {create_function(fDEC);}
    break;

  case 406: /* function: tDEC '(' string_expression ',' expression ')'  */
                                                  {create_function(fDEC2);}
    break;

  case 407: /* function: tINSTR '(' string_expression ',' string_expression ')'  */
                                                           {if (check_compat) lyyerror(sWARNING,"instr() has changed in version 2.712"); create_function(fINSTR);}
    break;

  case 408: /* function: tINSTR '(' string_expression ',' string_expression ',' expression ')'  */
                                                                          {create_function(fINSTR2);}
    break;

  case 409: /* function: tRINSTR '(' string_expression ',' string_expression ')'  */
                                                            {create_function(fRINSTR);}
    break;

  case 410: /* function: tRINSTR '(' string_expression ',' string_expression ',' expression ')'  */
                                                                            {create_function(fRINSTR2);}
    break;

  case 411: /* function: tSYSTEM '(' string_expression ')'  */
                                      {create_function(fSYSTEM);}
    break;

  case 412: /* function: tFRNFN_CALL '(' call_list ')'  */
                                  {create_function(fFRNFN_CALL);}
    break;

  case 413: /* function: tFRNFN_SIZE '(' string_expression ')'  */
                                          {create_function(fFRNFN_SIZE);}
    break;

  case 414: /* function: tFRNBF_GET '(' string_expression ',' expression ',' string_expression ')'  */
                                                                              {create_function(fFRNBF_GET_NUMBER);}
    break;

  case 415: /* function: tFRNBF_SIZE '(' string_expression ')'  */
                                          {create_function(fFRNBF_SIZE);}
    break;

  case 416: /* function: tPEEK '(' hashed_number ')'  */
                                {create_function(fPEEK4);}
    break;

  case 417: /* function: tPEEK '(' string_expression ')'  */
                                    {create_function(fPEEK);}
    break;

  case 418: /* function: tMOUSEX '(' string_expression ')'  */
                                      {create_function(fMOUSEX);}
    break;

  case 419: /* function: tMOUSEX  */
            {create_pushstr("");create_function(fMOUSEX);}
    break;

  case 420: /* function: tMOUSEX '(' ')'  */
                    {create_pushstr("");create_function(fMOUSEX);}
    break;

  case 421: /* function: tMOUSEY '(' string_expression ')'  */
                                      {create_function(fMOUSEY);}
    break;

  case 422: /* function: tMOUSEY  */
            {create_pushstr("");create_function(fMOUSEY);}
    break;

  case 423: /* function: tMOUSEY '(' ')'  */
                    {create_pushstr("");create_function(fMOUSEY);}
    break;

  case 424: /* function: tMOUSEB '(' string_expression ')'  */
                                      {create_function(fMOUSEB);}
    break;

  case 425: /* function: tMOUSEB  */
            {create_pushstr("");create_function(fMOUSEB);}
    break;

  case 426: /* function: tMOUSEB '(' ')'  */
                    {create_pushstr("");create_function(fMOUSEB);}
    break;

  case 427: /* function: tMOUSEMOD '(' string_expression ')'  */
                                        {create_function(fMOUSEMOD);}
    break;

  case 428: /* function: tMOUSEMOD  */
              {create_pushstr("");create_function(fMOUSEMOD);}
    break;

  case 429: /* function: tMOUSEMOD '(' ')'  */
                      {create_pushstr("");create_function(fMOUSEMOD);}
    break;

  case 430: /* function: tAND '(' expression ',' expression ')'  */
                                           {create_function(fAND);}
    break;

  case 431: /* function: tOR '(' expression ',' expression ')'  */
                                          {create_function(fOR);}
    break;

  case 432: /* function: tBITNOT '(' expression ')'  */
                               {create_function(fBITNOT);}
    break;

  case 433: /* function: tEOR '(' expression ',' expression ')'  */
                                           {create_function(fEOR);}
    break;

  case 434: /* function: tSHL '(' expression ',' expression ')'  */
                                           {create_function(fSHL);}
    break;

  case 435: /* function: tSHR '(' expression ',' expression ')'  */
                                           {create_function(fSHR);}
    break;

  case 436: /* function: tTELL '(' hashed_number ')'  */
                                {create_function(fTELL);}
    break;

  case 437: /* function: tTOKEN '(' string_expression ',' string_arrayref ',' string_expression ')'  */
                                                                               {add_command(cTOKEN2);}
    break;

  case 438: /* function: tTOKEN '(' string_expression ',' string_arrayref ')'  */
                                                         {add_command(cTOKEN);}
    break;

  case 439: /* function: tSPLIT '(' string_expression ',' string_arrayref ',' string_expression ')'  */
                                                                               {add_command(cSPLIT2);}
    break;

  case 440: /* function: tSPLIT '(' string_expression ',' string_arrayref ')'  */
                                                         {add_command(cSPLIT);}
    break;

  case 441: /* function: tEXECUTE '(' call_list ')'  */
                               {create_execute(0);add_command(cSWAP);add_command(cPOP);}
    break;

  case 442: /* function: tOPEN '(' tPRINTER ')'  */
                           {create_myopen(OPEN_PRINTER);}
    break;

  case 443: /* function: tOPEN '(' string_expression ')'  */
                                    {create_myopen(0);}
    break;

  case 444: /* function: tOPEN '(' string_expression ',' string_expression ')'  */
                                                          {create_myopen(OPEN_HAS_MODE);}
    break;

  case 445: /* function: tOPEN '(' hashed_number ',' tPRINTER ')'  */
                                             {create_myopen(OPEN_PRINTER+OPEN_HAS_STREAM);}
    break;

  case 446: /* function: tOPEN '(' hashed_number ',' string_expression ')'  */
                                                      {create_myopen(OPEN_HAS_STREAM);}
    break;

  case 447: /* function: tOPEN '(' hashed_number ',' string_expression ',' string_expression ')'  */
                                                                            {create_myopen(OPEN_HAS_STREAM+OPEN_HAS_MODE);}
    break;

  case 448: /* function: tEVAL '(' string_expression ')'  */
                                    {create_eval(evNUMBER);}
    break;

  case 449: /* function: tWINDOW tCOUNT  */
                   {create_function(fYABNUMWINDOWS);}
    break;

  case 450: /* function: tWINDOW tGET string_expression ',' string_expression  */
                                                         {create_function(fYABWINDOWGET);}
    break;

  case 451: /* function: tVIEW tGET string_expression ',' string_expression  */
                                                                       {create_function(fYABVIEWGET);}
    break;

  case 452: /* function: tATTRIBUTE tGET '(' string_expression ',' string_expression ')'  */
                                                                    {create_function(fYABATTRIBUTEGETNUM);}
    break;

  case 453: /* function: tSOUND tPLAY string_expression ',' expression  */
                                                                  {create_function(fYABSOUNDPLAY);}
    break;

  case 454: /* function: tMEDIASOUND tPLAY string_expression  */
                                                        {create_function(fYABMEDIASOUNDPLAY);}
    break;

  case 455: /* function: tLOUDNESS tGET  */
                   {create_function(fYABLOUDNESSGET);}
    break;

  case 456: /* function: tPCWORKSPACES  */
                  {create_function(fYABWORKSPACECOUNT);}
    break;

  case 457: /* function: tLISTBOX tCOUNT string_expression  */
                                                      {create_function(fYABLISTBOXCOUNT);}
    break;

  case 458: /* function: tLISTBOX tGET string_expression  */
                                                    {create_function(fYABLISTBOXSELECTED);}
    break;

  case 459: /* function: tDROPBOX tCOUNT string_expression  */
                                                      {create_function(fYABDROPBOXCOUNT);}
    break;

  case 460: /* function: tDROPBOX tGET string_expression  */
                                                    {create_function(fYABDROPBOXSELECTED);}
    break;

  case 461: /* function: tTREEBOX tCOUNT string_expression  */
                                                      {create_function(fYABTREEBOXCOUNT);}
    break;

  case 462: /* function: tTREEBOX tGET string_expression  */
                                                    {create_function(fYABTREEBOXSELECTED);}
    break;

  case 463: /* function: tCOLUMNBOX tCOUNT string_expression  */
                                                        {create_function(fYABCOLUMNBOXCOUNT);}
    break;

  case 464: /* function: tCOLUMNBOX tCOUNT tCOLUMN string_expression  */
                                                                {create_function(fYABCOLUMNBOXCOUNTCOLUMNS);}
    break;

  case 465: /* function: tCOLUMNBOX tGET string_expression  */
                                                      {create_function(fYABCOLUMNBOXSELECTED);}
    break;

  case 466: /* function: tCOLORCONTROL tGET string_expression ',' string_expression  */
                                                                               {create_function(fYABCOLORCONTROLGET);}
    break;

  case 467: /* function: tSPLITVIEW tGET string_expression ',' string_expression  */
                                                                            {create_function(fYABSPLITVIEWGET);}
    break;

  case 468: /* function: tSTACKVIEW tGET string_expression  */
                                                      {create_function(fYABSTACKVIEWGET);}
    break;

  case 469: /* function: tTABVIEW tGET string_expression  */
                                                    {create_function(fYABTABVIEWGET);}
    break;

  case 470: /* function: tDRAW tGET string_expression ',' string_expression  */
                                                       {create_function(fYABDRAWGET);}
    break;

  case 471: /* function: tDRAW tGET string_expression ',' string_expression ',' string_expression  */
                                                                             {create_function(fYABDRAWGETTEXT);}
    break;

  case 472: /* function: tBFILESIZE '(' string_expression ')'  */
                                         {create_function(fYABBFILESIZE);}
    break;

  case 473: /* const: number  */
              {(yyval.fnum)=(yyvsp[0].fnum);}
    break;

  case 474: /* const: '+' number  */
               {(yyval.fnum)=(yyvsp[0].fnum);}
    break;

  case 475: /* const: '-' number  */
               {(yyval.fnum)=-(yyvsp[0].fnum);}
    break;

  case 476: /* number: tFNUM  */
              {(yyval.fnum)=(yyvsp[0].fnum);}
    break;

  case 477: /* number: tDIGITS  */
            {(yyval.fnum)=strtod((yyvsp[0].digits),NULL);}
    break;

  case 478: /* number: tHEXDIGITS  */
               {(yyval.fnum)=(double)strtoul((yyvsp[0].digits),NULL,16);}
    break;

  case 479: /* number: tBINDIGITS  */
               {(yyval.fnum)=(double)strtoul((yyvsp[0].digits),NULL,2);}
    break;

  case 480: /* symbol_or_lineno: tDIGITS  */
                          {(yyval.symbol)=my_strdup(dotify((yyvsp[0].digits),FALSE));}
    break;

  case 481: /* symbol_or_lineno: tSYMBOL  */
            {(yyval.symbol)=my_strdup(dotify((yyvsp[0].symbol),FALSE));}
    break;

  case 482: /* dimlist: tSYMBOL '(' call_list ')'  */
                                   {create_dim(dotify((yyvsp[-3].symbol),FALSE),'D');}
    break;

  case 483: /* dimlist: dimlist ',' tSYMBOL '(' call_list ')'  */
                                          {create_dim(dotify((yyvsp[-3].symbol),FALSE),'D');}
    break;

  case 484: /* dimlist: tSTRSYM '(' call_list ')'  */
                              {create_dim(dotify((yyvsp[-3].symbol),FALSE),'S');}
    break;

  case 485: /* dimlist: dimlist ',' tSTRSYM '(' call_list ')'  */
                                          {create_dim(dotify((yyvsp[-3].symbol),FALSE),'S');}
    break;

  case 486: /* function_or_array: tSYMBOL '(' call_list ')'  */
                                             {(yyval.symbol)=my_strdup(dotify((yyvsp[-3].symbol),FALSE));}
    break;

  case 487: /* stringfunction_or_array: tSTRSYM '(' call_list ')'  */
                                                   {(yyval.symbol)=my_strdup(dotify((yyvsp[-3].symbol),FALSE));}
    break;

  case 488: /* $@11: %empty  */
           {add_command(cPUSHFREE);}
    break;

  case 495: /* $@12: %empty  */
                                 {missing_endsub++;missing_endsub_line=yylineno;pushlabel();report_if_missing("can not define a function in a loop or an if-statement",FALSE);if (function_type!=ftNONE) {lyyerror(sERROR,"nested functions not allowed");YYABORT;}}
    break;

  case 496: /* $@13: %empty  */
                      {if (exported) create_subr_link((yyvsp[0].symbol)); create_label((yyvsp[0].symbol),cUSER_FUNCTION);
	               add_command(cPUSHSYMLIST);add_command(cCLEARSYMREFS);start_symref_chain();
		       create_count_params();}
    break;

  case 497: /* $@14: %empty  */
                          {create_require(stFREE);add_command(cPOP);}
    break;

  case 498: /* function_definition: export tSUB $@12 function_name $@13 '(' paramlist ')' $@14 statement_list endsub  */
               {add_command(cCLEARSYMREFS);end_symref_chain();add_command(cPOPSYMLIST);create_check_return_value(ftNONE,function_type);function_type=ftNONE;add_command(cRETURN_FROM_CALL);create_endfunction();poplabel();}
    break;

  case 499: /* endsub: tEOPROG  */
                {if (missing_endsub) {sprintf(string,"subroutine starting at line %d has seen no 'end sub' at end of program",missing_endsub_line);error_without_position(sERROR,string);} YYABORT;}
    break;

  case 500: /* endsub: tENDSUB  */
            {missing_endsub--;}
    break;

  case 501: /* function_name: tSYMBOL  */
                       {function_type=ftNUMBER;current_function=my_strdup(dotify((yyvsp[0].symbol),FALSE));(yyval.symbol)=my_strdup(dotify((yyvsp[0].symbol),FALSE));}
    break;

  case 502: /* function_name: tSTRSYM  */
            {function_type=ftSTRING;current_function=my_strdup(dotify((yyvsp[0].symbol),FALSE));(yyval.symbol)=my_strdup(dotify((yyvsp[0].symbol),FALSE));}
    break;

  case 503: /* export: %empty  */
                    {exported=FALSE;}
    break;

  case 504: /* export: tEXPORT  */
            {exported=TRUE;}
    break;

  case 505: /* export: tRUNTIME_CREATED_SUB  */
                         {exported=FALSE;}
    break;

  case 506: /* export: tRUNTIME_CREATED_SUB tEXPORT  */
                                 {exported=TRUE;}
    break;

  case 509: /* local_item: tSYMBOL  */
                    {create_makelocal(dotify((yyvsp[0].symbol),FALSE),syNUMBER);}
    break;

  case 510: /* local_item: tSTRSYM  */
            {create_makelocal(dotify((yyvsp[0].symbol),FALSE),sySTRING);}
    break;

  case 511: /* local_item: tSYMBOL '(' call_list ')'  */
                              {create_makelocal(dotify((yyvsp[-3].symbol),FALSE),syARRAY);create_dim(dotify((yyvsp[-3].symbol),FALSE),'d');}
    break;

  case 512: /* local_item: tSTRSYM '(' call_list ')'  */
                              {create_makelocal(dotify((yyvsp[-3].symbol),FALSE),syARRAY);create_dim(dotify((yyvsp[-3].symbol),FALSE),'s');}
    break;

  case 515: /* static_item: tSYMBOL  */
                     {create_makestatic(dotify((yyvsp[0].symbol),TRUE),syNUMBER);}
    break;

  case 516: /* static_item: tSTRSYM  */
            {create_makestatic(dotify((yyvsp[0].symbol),TRUE),sySTRING);}
    break;

  case 517: /* static_item: tSYMBOL '(' call_list ')'  */
                              {create_makestatic(dotify((yyvsp[-3].symbol),TRUE),syARRAY);create_dim(dotify((yyvsp[-3].symbol),TRUE),'D');}
    break;

  case 518: /* static_item: tSTRSYM '(' call_list ')'  */
                              {create_makestatic(dotify((yyvsp[-3].symbol),TRUE),syARRAY);create_dim(dotify((yyvsp[-3].symbol),TRUE),'S');}
    break;

  case 522: /* paramitem: tSYMBOL  */
                   {create_require(stNUMBER);create_makelocal(dotify((yyvsp[0].symbol),FALSE),syNUMBER);add_command_with_sym_and_diag(cPOPDBLSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 523: /* paramitem: tSTRSYM  */
            {create_require(stSTRING);create_makelocal(dotify((yyvsp[0].symbol),FALSE),sySTRING);add_command_with_sym_and_diag(cPOPSTRSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 524: /* paramitem: tSYMBOL '(' ')'  */
                    {create_require(stNUMBERARRAYREF);create_arraylink(dotify((yyvsp[-2].symbol),FALSE),stNUMBERARRAYREF);}
    break;

  case 525: /* paramitem: tSTRSYM '(' ')'  */
                    {create_require(stSTRINGARRAYREF);create_arraylink(dotify((yyvsp[-2].symbol),FALSE),stSTRINGARRAYREF);}
    break;

  case 526: /* $@15: %empty  */
               {loop_nesting++;add_command(cBEGIN_LOOP_MARK);missing_next++;missing_next_line=yylineno;}
    break;

  case 527: /* $@16: %empty  */
            {pushname(dotify((yyvsp[-1].symbol),FALSE)); /* will be used by next_symbol to check equality,NULL */
	     add_command(cRESETSKIPONCE);
	     add_command(cRESETSKIPONCE2);
	     pushgoto();add_command_with_switch_state(cCONTINUE_HERE);}
    break;

  case 528: /* $@17: %empty  */
                    { /* pushes another expression */
	     add_command(cSKIPONCE);
	     pushlabel();
	     add_command(cSTARTFOR);
	     add_command_with_sym_and_diag(cPOPDBLSYM,dotify((yyvsp[-6].symbol),FALSE),NULL);
	     poplabel();

	     add_command_with_sym_and_diag(cPUSHDBLSYM,dotify((yyvsp[-6].symbol),FALSE),NULL);
	     add_command(cSKIPONCE);
	     add_command(cFORINCREMENT);
	     add_command_with_sym_and_diag(cPOPDBLSYM,dotify((yyvsp[-6].symbol),FALSE),NULL);
	     add_command_with_sym_and_diag(cPUSHDBLSYM,dotify((yyvsp[-6].symbol),FALSE),NULL);
	     add_command(cFORCHECK);
	     add_command(cDECIDE);
             pushlabel();}
    break;

  case 529: /* $@18: %empty  */
                         {
             swap();popgoto();poplabel();}
    break;

  case 530: /* for_loop: tFOR $@15 tSYMBOL tEQU $@16 expression tTO expression step_part $@17 statement_list $@18 next next_symbol  */
                           {add_command(cBREAK_HERE);add_command(cEND_LOOP_MARK);loop_nesting--;}
    break;

  case 531: /* next: tEOPROG  */
              {if (missing_next) {sprintf(string,"for-loop starting at line %d has seen no 'next' at end of program",missing_next_line);error_without_position(sERROR,string);} YYABORT;}
    break;

  case 532: /* next: tNEXT  */
          {missing_next--;}
    break;

  case 533: /* next: tENDIF  */
           {report_conflicting_close("a closing next is expected before endif",'e');}
    break;

  case 534: /* next: tWEND  */
          {report_conflicting_close("a closing next is expected before wend",'w');}
    break;

  case 535: /* next: tUNTIL  */
           {report_conflicting_close("a closing next is expected before until",'l');}
    break;

  case 536: /* next: tLOOP  */
          {report_conflicting_close("a closing next is expected before loop",'l');}
    break;

  case 537: /* step_part: %empty  */
           {create_pushdbl(1);}
    break;

  case 539: /* next_symbol: %empty  */
              {pop(stSTRING);}
    break;

  case 540: /* next_symbol: tSYMBOL  */
            {if (strcmp(pop(stSTRING)->pointer,dotify((yyvsp[0].symbol),FALSE))) 
             {lyyerror(sERROR,"'for' and 'next' do not match"); YYABORT;}
           }
    break;

  case 541: /* $@19: %empty  */
                                 {push_switch_id();add_command(cBEGIN_SWITCH_MARK);}
    break;

  case 542: /* switch_number_or_string: tSWITCH $@19 number_or_string sep_list case_list default tSEND  */
                                                                  {add_command(cBREAK_HERE);add_command(cPOP);add_command(cEND_SWITCH_MARK);pop_switch_id();}
    break;

  case 548: /* $@20: %empty  */
      {add_command(cSWITCH_COMPARE);add_command(cDECIDE);add_command(cNEXT_CASE);}
    break;

  case 549: /* case_list: case_list tCASE number_or_string $@20 statement_list  */
                                                                                                  {add_command(cNEXT_CASE_HERE);}
    break;

  case 551: /* $@21: %empty  */
                  {add_command(cNEXT_CASE_HERE);}
    break;

  case 553: /* $@22: %empty  */
             {loop_nesting++;add_command(cBEGIN_LOOP_MARK);add_command_with_switch_state(cCONTINUE_HERE);missing_loop++;missing_loop_line=yylineno;pushgoto();}
    break;

  case 555: /* loop: tEOPROG  */
              {if (missing_loop) {sprintf(string,"do-loop starting at at line %d has seen no 'loop' at end of program",missing_loop_line);error_without_position(sERROR,string);} YYABORT;}
    break;

  case 556: /* loop: tLOOP  */
          {missing_loop--;popgoto();add_command(cBREAK_HERE);add_command(cEND_LOOP_MARK);loop_nesting--;}
    break;

  case 557: /* loop: tENDIF  */
           {report_conflicting_close("a closing loop is expected before endif",'e');}
    break;

  case 558: /* loop: tWEND  */
          {report_conflicting_close("a closing loop is expected before wend",'w');}
    break;

  case 559: /* loop: tUNTIL  */
           {report_conflicting_close("a closing loop is expected before until",'l');}
    break;

  case 560: /* loop: tNEXT  */
          {report_conflicting_close("a closing loop is expected before next",'n');}
    break;

  case 561: /* $@23: %empty  */
                   {loop_nesting++;add_command(cBEGIN_LOOP_MARK);add_command_with_switch_state(cCONTINUE_HERE);missing_wend++;missing_wend_line=yylineno;pushgoto();}
    break;

  case 562: /* $@24: %empty  */
              {add_command(cDECIDE);
	      pushlabel();}
    break;

  case 564: /* wend: tEOPROG  */
              {if (missing_wend) {sprintf(string,"while-loop starting at line %d has seen no 'wend' at end of program",missing_wend_line);error_without_position(sERROR,string);} YYABORT;}
    break;

  case 565: /* wend: tWEND  */
          {missing_wend--;swap();popgoto();poplabel();add_command(cBREAK_HERE);add_command(cEND_LOOP_MARK);loop_nesting--;}
    break;

  case 566: /* $@25: %empty  */
                     {loop_nesting++;add_command(cBEGIN_LOOP_MARK);add_command_with_switch_state(cCONTINUE_HERE);missing_until++;missing_until_line=yylineno;pushgoto();}
    break;

  case 568: /* until: tEOPROG  */
               {if (missing_until) {sprintf(string,"repeat-loop starting at line %d has seen no 'until' at end of program",missing_until_line);error_without_position(sERROR,string);} YYABORT;}
    break;

  case 569: /* until: tUNTIL expression  */
                      {missing_until--;add_command(cDECIDE);popgoto();add_command(cBREAK_HERE);add_command(cEND_LOOP_MARK);loop_nesting--;}
    break;

  case 570: /* until: tENDIF  */
           {report_conflicting_close("a closing until is expected before endif",'e');}
    break;

  case 571: /* until: tWEND  */
          {report_conflicting_close("a closing until is expected before wend",'w');}
    break;

  case 572: /* until: tLOOP  */
          {report_conflicting_close("a closing until is expected before loop",'l');}
    break;

  case 573: /* until: tNEXT  */
          {report_conflicting_close("a closing until is expected before next",'n');}
    break;

  case 574: /* $@26: %empty  */
                          {add_command(cDECIDE);storelabel();pushlabel();}
    break;

  case 575: /* $@27: %empty  */
                 {missing_endif++;missing_endif_line=yylineno;}
    break;

  case 576: /* $@28: %empty  */
                                                                               {swap();matchgoto();swap();poplabel();}
    break;

  case 577: /* $@29: %empty  */
                     {poplabel();}
    break;

  case 579: /* endif: tEOPROG  */
               {if (missing_endif) {sprintf(string,"if-clause starting at line %d has seen no 'endif' (or 'fi') at end of program",missing_endif_line);error_without_position(sERROR,string);} YYABORT;}
    break;

  case 580: /* endif: tENDIF  */
           {missing_endif--;}
    break;

  case 581: /* endif: tWEND  */
          {report_conflicting_close("a closing endif is expected before wend",'w');}
    break;

  case 582: /* endif: tUNTIL  */
           {report_conflicting_close("a closing endif is expected before until",'l');}
    break;

  case 583: /* endif: tLOOP  */
          {report_conflicting_close("a closing endif is expected before loop",'l');}
    break;

  case 584: /* endif: tNEXT  */
          {report_conflicting_close("a closing endif is expected before next",'n');}
    break;

  case 585: /* $@30: %empty  */
                         {in_short_if++;add_command(cDECIDE);pushlabel();}
    break;

  case 587: /* end_of_if: tENDIF  */
                  {error(sERROR,"short if-statement (i.e. without 'then') does not allow 'endif'");}
    break;

  case 588: /* end_of_if: tIMPLICITENDIF  */
                   {poplabel();}
    break;

  case 592: /* $@31: %empty  */
        {add_command(cDECIDE);pushlabel();}
    break;

  case 593: /* $@32: %empty  */
        {swap();matchgoto();swap();poplabel();}
    break;

  case 598: /* $@33: %empty  */
              {add_command(cCHKPROMPT);}
    break;

  case 600: /* input: tSYMBOL  */
               {create_myread('d',tileol);add_command_with_sym_and_diag(cPOPDBLSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 601: /* input: tSYMBOL '(' call_list ')'  */
        {create_myread('d',tileol);create_doarray(dotify((yyvsp[-3].symbol),FALSE),ASSIGNARRAY);}
    break;

  case 602: /* input: tSTRSYM  */
            {create_myread('s',tileol);add_command_with_sym_and_diag(cPOPSTRSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 603: /* input: tSTRSYM '(' call_list ')'  */
        {create_myread('s',tileol);create_doarray(dotify((yyvsp[-3].symbol),FALSE),ASSIGNSTRINGARRAY);}
    break;

  case 606: /* readitem: tSYMBOL  */
                  {create_readdata('d');add_command_with_sym_and_diag(cPOPDBLSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 607: /* readitem: tSYMBOL '(' call_list ')'  */
    {create_readdata('d');create_doarray(dotify((yyvsp[-3].symbol),FALSE),ASSIGNARRAY);}
    break;

  case 608: /* readitem: tSTRSYM  */
            {create_readdata('s');add_command_with_sym_and_diag(cPOPSTRSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 609: /* readitem: tSTRSYM '(' call_list ')'  */
    {create_readdata('s');create_doarray(dotify((yyvsp[-3].symbol),FALSE),ASSIGNSTRINGARRAY);}
    break;

  case 610: /* datalist: tSTRING  */
                  {create_strdata((yyvsp[0].string));}
    break;

  case 611: /* datalist: const  */
          {create_dbldata((yyvsp[0].fnum));}
    break;

  case 612: /* datalist: datalist ',' tSTRING  */
                          {create_strdata((yyvsp[0].string));}
    break;

  case 613: /* datalist: datalist ',' const  */
                       {create_dbldata((yyvsp[0].fnum));}
    break;

  case 617: /* printlist: string_expression  */
                      {create_print('s');}
    break;

  case 618: /* printlist: printlist ',' string_expression  */
                                    {create_print('s');}
    break;

  case 619: /* using: %empty  */
       {create_print('d');}
    break;

  case 620: /* using: tUSING string_expression  */
                             {create_print('u');}
    break;

  case 621: /* using: tUSING '(' string_expression ',' string_expression ')'  */
                                                           {create_print('U');}
    break;

  case 622: /* $@34: %empty  */
                       {add_command_with_sym_and_diag(cPUSHDBLSYM,dotify((yyvsp[0].symbol),FALSE),NULL);create_pps(cPUSHSTREAM,1);}
    break;

  case 623: /* inputbody: '#' tSYMBOL $@34 inputlist  */
                                                                                                                               {create_pps(cPOPSTREAM,0);}
    break;

  case 624: /* $@35: %empty  */
                {create_pushdbl(atoi((yyvsp[0].digits)));create_pps(cPUSHSTREAM,1);}
    break;

  case 625: /* inputbody: '#' tDIGITS $@35 inputlist  */
                                                                                {create_pps(cPOPSTREAM,0);}
    break;

  case 626: /* $@36: %empty  */
                           {create_pps(cPUSHSTREAM,1);}
    break;

  case 627: /* inputbody: '#' '(' expression ')' $@36 inputlist  */
                                                                  {create_pps(cPOPSTREAM,0);}
    break;

  case 628: /* $@37: %empty  */
                                          {add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 629: /* inputbody: tAT '(' expression ',' expression ')' $@37 prompt inputlist  */
                                                                                                                                        {create_pps(cPOPSTREAM,0);}
    break;

  case 630: /* $@38: %empty  */
                                                   {add_command(cMOVE);create_colour(1);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 631: /* inputbody: tREVERSE tAT '(' expression ',' expression ')' $@38 prompt inputlist  */
                                                                                                                                                                  {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 632: /* $@39: %empty  */
                                                                            {add_command(cMOVE);create_colour(2);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 633: /* inputbody: tCOLOUR '(' string_expression ')' tAT '(' expression ',' expression ')' $@39 prompt inputlist  */
                                                                                                                                                                                           {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 634: /* $@40: %empty  */
                                                                                                   {add_command(cMOVE);create_colour(3);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 635: /* inputbody: tCOLOUR '(' string_expression ',' string_expression ')' tAT '(' expression ',' expression ')' $@40 prompt inputlist  */
                                                                                                                                                                                                                  {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 636: /* $@41: %empty  */
                                      {create_colour(2);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 637: /* inputbody: tCOLOUR '(' string_expression ')' $@41 prompt inputlist  */
                                                                                                                                  {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 638: /* $@42: %empty  */
                                                             {create_colour(3);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 639: /* inputbody: tCOLOUR '(' string_expression ',' string_expression ')' $@42 prompt inputlist  */
                                                                                                                                                         {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 640: /* $@43: %empty  */
                                                   {create_colour(1);add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 641: /* inputbody: tAT '(' expression ',' expression ')' tREVERSE $@43 prompt inputlist  */
                                                                                                                                                                  {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 642: /* $@44: %empty  */
                                                                            {create_colour(2);add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 643: /* inputbody: tAT '(' expression ',' expression ')' tCOLOUR '(' string_expression ')' $@44 prompt inputlist  */
                                                                                                                                                                                           {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 644: /* $@45: %empty  */
                                                                                                   {create_colour(3);add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 645: /* inputbody: tAT '(' expression ',' expression ')' tCOLOUR '(' string_expression ',' string_expression ')' $@45 prompt inputlist  */
                                                                                                                                                                                                                  {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 646: /* $@46: %empty  */
    {create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 647: /* inputbody: $@46 prompt inputlist  */
                                                                               {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 648: /* prompt: %empty  */
                    {create_pushstr("?");create_print('s');}
    break;

  case 649: /* prompt: tSTRING  */
            {create_pushstr((yyvsp[0].string));create_print('s');}
    break;

  case 650: /* printintro: %empty  */
                               {create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 651: /* printintro: '#' tSYMBOL  */
                {add_command_with_sym_and_diag(cPUSHDBLSYM,dotify((yyvsp[0].symbol),FALSE),NULL);create_pps(cPUSHSTREAM,0);}
    break;

  case 652: /* printintro: '#' tDIGITS  */
                {create_pushdbl(atoi((yyvsp[0].digits)));create_pps(cPUSHSTREAM,0);}
    break;

  case 653: /* printintro: '#' '(' expression ')'  */
                           {create_pps(cPUSHSTREAM,0);}
    break;

  case 654: /* printintro: tREVERSE  */
             {create_colour(1);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 655: /* printintro: tCOLOUR '(' string_expression ')'  */
                                      {create_colour(2);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 656: /* printintro: tCOLOUR '(' string_expression ',' string_expression ')'  */
                                                            {create_colour(3);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 657: /* printintro: tAT '(' expression ',' expression ')'  */
                                          {add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 658: /* printintro: tREVERSE tAT '(' expression ',' expression ')'  */
                                                   {add_command(cMOVE);create_colour(1);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 659: /* printintro: tCOLOUR '(' string_expression ')' tAT '(' expression ',' expression ')'  */
                                                                            {add_command(cMOVE);create_colour(2);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 660: /* printintro: tCOLOUR '(' string_expression ',' string_expression ')' tAT '(' expression ',' expression ')'  */
                                                                                                  {add_command(cMOVE);create_colour(3);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 661: /* printintro: tAT '(' expression ',' expression ')' tREVERSE  */
                                                   {create_colour(1);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);add_command(cMOVE);}
    break;

  case 662: /* printintro: tAT '(' expression ',' expression ')' tCOLOUR '(' string_expression ')'  */
                                                                            {create_colour(2);add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 663: /* printintro: tAT '(' expression ',' expression ')' tCOLOUR '(' string_expression ',' string_expression ')'  */
                                                                                                  {create_colour(3);add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 666: /* goto_list: symbol_or_lineno  */
                            {create_goto((function_type!=ftNONE)?dotify((yyvsp[0].symbol),TRUE):(yyvsp[0].symbol));add_command(cFINDNOP);}
    break;

  case 667: /* goto_list: goto_list ',' symbol_or_lineno  */
                                   {create_goto((function_type!=ftNONE)?dotify((yyvsp[0].symbol),TRUE):(yyvsp[0].symbol));add_command(cFINDNOP);}
    break;

  case 668: /* gosub_list: symbol_or_lineno  */
                             {create_gosub((function_type!=ftNONE)?dotify((yyvsp[0].symbol),TRUE):(yyvsp[0].symbol));add_command(cFINDNOP);}
    break;

  case 669: /* gosub_list: gosub_list ',' symbol_or_lineno  */
                                    {create_gosub((function_type!=ftNONE)?dotify((yyvsp[0].symbol),TRUE):(yyvsp[0].symbol));add_command(cFINDNOP);}
    break;



      default: break;
    }
  /* User semantic actions sometimes alter yychar, and that requires
     that yytoken be updated with the new translation.  We take the
     approach of translating immediately before every use of yytoken.
     One alternative is translating here after every semantic action,
     but that translation would be missed if the semantic action invokes
     YYABORT, YYACCEPT, or YYERROR immediately after altering yychar or
     if it invokes YYBACKUP.  In the case of YYABORT or YYACCEPT, an
     incorrect destructor might then be invoked immediately.  In the
     case of YYERROR or YYBACKUP, subsequent parser actions might lead
     to an incorrect destructor call or verbose syntax error message
     before the lookahead is translated.  */
  YY_SYMBOL_PRINT ("-> $$ =", YY_CAST (yysymbol_kind_t, yyr1[yyn]), &yyval, &yyloc);

  YYPOPSTACK (yylen);
  yylen = 0;

  *++yyvsp = yyval;
  *++yylsp = yyloc;

  /* Now 'shift' the result of the reduction.  Determine what state
     that goes to, based on the state we popped back to and the rule
     number reduced by.  */
  {
    const int yylhs = yyr1[yyn] - YYNTOKENS;
    const int yyi = yypgoto[yylhs] + *yyssp;
    yystate = (0 <= yyi && yyi <= YYLAST && yycheck[yyi] == *yyssp
               ? yytable[yyi]
               : yydefgoto[yylhs]);
  }

  goto yynewstate;


/*--------------------------------------.
| yyerrlab -- here on detecting error.  |
`--------------------------------------*/
yyerrlab:
  /* Make sure we have latest lookahead translation.  See comments at
     user semantic actions for why this is necessary.  */
  yytoken = yychar == YYEMPTY ? YYSYMBOL_YYEMPTY : YYTRANSLATE (yychar);
  /* If not already recovering from an error, report this error.  */
  if (!yyerrstatus)
    {
      ++yynerrs;
      yyerror (YY_("syntax error"));
    }

  yyerror_range[1] = yylloc;
  if (yyerrstatus == 3)
    {
      /* If just tried and failed to reuse lookahead token after an
         error, discard it.  */

      if (yychar <= YYEOF)
        {
          /* Return failure if at end of input.  */
          if (yychar == YYEOF)
            YYABORT;
        }
      else
        {
          yydestruct ("Error: discarding",
                      yytoken, &yylval, &yylloc);
          yychar = YYEMPTY;
        }
    }

  /* Else will try to reuse lookahead token after shifting the error
     token.  */
  goto yyerrlab1;


/*---------------------------------------------------.
| yyerrorlab -- error raised explicitly by YYERROR.  |
`---------------------------------------------------*/
yyerrorlab:
  /* Pacify compilers when the user code never invokes YYERROR and the
     label yyerrorlab therefore never appears in user code.  */
  if (0)
    YYERROR;
  ++yynerrs;

  /* Do not reclaim the symbols of the rule whose action triggered
     this YYERROR.  */
  YYPOPSTACK (yylen);
  yylen = 0;
  YY_STACK_PRINT (yyss, yyssp);
  yystate = *yyssp;
  goto yyerrlab1;


/*-------------------------------------------------------------.
| yyerrlab1 -- common code for both syntax error and YYERROR.  |
`-------------------------------------------------------------*/
yyerrlab1:
  yyerrstatus = 3;      /* Each real token shifted decrements this.  */

  /* Pop stack until we find a state that shifts the error token.  */
  for (;;)
    {
      yyn = yypact[yystate];
      if (!yypact_value_is_default (yyn))
        {
          yyn += YYSYMBOL_YYerror;
          if (0 <= yyn && yyn <= YYLAST && yycheck[yyn] == YYSYMBOL_YYerror)
            {
              yyn = yytable[yyn];
              if (0 < yyn)
                break;
            }
        }

      /* Pop the current state because it cannot handle the error token.  */
      if (yyssp == yyss)
        YYABORT;

      yyerror_range[1] = *yylsp;
      yydestruct ("Error: popping",
                  YY_ACCESSING_SYMBOL (yystate), yyvsp, yylsp);
      YYPOPSTACK (1);
      yystate = *yyssp;
      YY_STACK_PRINT (yyss, yyssp);
    }

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END

  yyerror_range[2] = yylloc;
  ++yylsp;
  YYLLOC_DEFAULT (*yylsp, yyerror_range, 2);

  /* Shift the error token.  */
  YY_SYMBOL_PRINT ("Shifting", YY_ACCESSING_SYMBOL (yyn), yyvsp, yylsp);

  yystate = yyn;
  goto yynewstate;


/*-------------------------------------.
| yyacceptlab -- YYACCEPT comes here.  |
`-------------------------------------*/
yyacceptlab:
  yyresult = 0;
  goto yyreturnlab;


/*-----------------------------------.
| yyabortlab -- YYABORT comes here.  |
`-----------------------------------*/
yyabortlab:
  yyresult = 1;
  goto yyreturnlab;


/*-----------------------------------------------------------.
| yyexhaustedlab -- YYNOMEM (memory exhaustion) comes here.  |
`-----------------------------------------------------------*/
yyexhaustedlab:
  yyerror (YY_("memory exhausted"));
  yyresult = 2;
  goto yyreturnlab;


/*----------------------------------------------------------.
| yyreturnlab -- parsing is finished, clean up and return.  |
`----------------------------------------------------------*/
yyreturnlab:
  if (yychar != YYEMPTY)
    {
      /* Make sure we have latest lookahead translation.  See comments at
         user semantic actions for why this is necessary.  */
      yytoken = YYTRANSLATE (yychar);
      yydestruct ("Cleanup: discarding lookahead",
                  yytoken, &yylval, &yylloc);
    }
  /* Do not reclaim the symbols of the rule whose action triggered
     this YYABORT or YYACCEPT.  */
  YYPOPSTACK (yylen);
  YY_STACK_PRINT (yyss, yyssp);
  while (yyssp != yyss)
    {
      yydestruct ("Cleanup: popping",
                  YY_ACCESSING_SYMBOL (+*yyssp), yyvsp, yylsp);
      YYPOPSTACK (1);
    }
#ifndef yyoverflow
  if (yyss != yyssa)
    YYSTACK_FREE (yyss);
#endif

  return yyresult;
}

