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
  YYSYMBOL_tIMAGE = 168,                   /* tIMAGE  */
  YYSYMBOL_tALERT = 169,                   /* tALERT  */
  YYSYMBOL_tFILEPANEL = 170,               /* tFILEPANEL  */
  YYSYMBOL_tPOPUPMENU = 171,               /* tPOPUPMENU  */
  YYSYMBOL_tSOUND = 172,                   /* tSOUND  */
  YYSYMBOL_tMEDIASOUND = 173,              /* tMEDIASOUND  */
  YYSYMBOL_tLOUDNESS = 174,                /* tLOUDNESS  */
  YYSYMBOL_tPLAY = 175,                    /* tPLAY  */
  YYSYMBOL_tSTOP = 176,                    /* tSTOP  */
  YYSYMBOL_tPCWORKSPACES = 177,            /* tPCWORKSPACES  */
  YYSYMBOL_tSIN = 178,                     /* tSIN  */
  YYSYMBOL_tASIN = 179,                    /* tASIN  */
  YYSYMBOL_tCOS = 180,                     /* tCOS  */
  YYSYMBOL_tACOS = 181,                    /* tACOS  */
  YYSYMBOL_tTAN = 182,                     /* tTAN  */
  YYSYMBOL_tATAN = 183,                    /* tATAN  */
  YYSYMBOL_tEXP = 184,                     /* tEXP  */
  YYSYMBOL_tLOG = 185,                     /* tLOG  */
  YYSYMBOL_tSQRT = 186,                    /* tSQRT  */
  YYSYMBOL_tSQR = 187,                     /* tSQR  */
  YYSYMBOL_tMYEOF = 188,                   /* tMYEOF  */
  YYSYMBOL_tABS = 189,                     /* tABS  */
  YYSYMBOL_tSIG = 190,                     /* tSIG  */
  YYSYMBOL_tINT = 191,                     /* tINT  */
  YYSYMBOL_tCEIL = 192,                    /* tCEIL  */
  YYSYMBOL_tFLOOR = 193,                   /* tFLOOR  */
  YYSYMBOL_tFRAC = 194,                    /* tFRAC  */
  YYSYMBOL_tROUND = 195,                   /* tROUND  */
  YYSYMBOL_tMOD = 196,                     /* tMOD  */
  YYSYMBOL_tRAN = 197,                     /* tRAN  */
  YYSYMBOL_tVAL = 198,                     /* tVAL  */
  YYSYMBOL_tLEFT = 199,                    /* tLEFT  */
  YYSYMBOL_tRIGHT = 200,                   /* tRIGHT  */
  YYSYMBOL_tMID = 201,                     /* tMID  */
  YYSYMBOL_tLEN = 202,                     /* tLEN  */
  YYSYMBOL_tMIN = 203,                     /* tMIN  */
  YYSYMBOL_tMAX = 204,                     /* tMAX  */
  YYSYMBOL_tSTR = 205,                     /* tSTR  */
  YYSYMBOL_tINKEY = 206,                   /* tINKEY  */
  YYSYMBOL_tCHR = 207,                     /* tCHR  */
  YYSYMBOL_tASC = 208,                     /* tASC  */
  YYSYMBOL_tHEX = 209,                     /* tHEX  */
  YYSYMBOL_tDEC = 210,                     /* tDEC  */
  YYSYMBOL_tBIN = 211,                     /* tBIN  */
  YYSYMBOL_tUPPER = 212,                   /* tUPPER  */
  YYSYMBOL_tLOWER = 213,                   /* tLOWER  */
  YYSYMBOL_tMOUSEX = 214,                  /* tMOUSEX  */
  YYSYMBOL_tMOUSEY = 215,                  /* tMOUSEY  */
  YYSYMBOL_tMOUSEB = 216,                  /* tMOUSEB  */
  YYSYMBOL_tMOUSEMOD = 217,                /* tMOUSEMOD  */
  YYSYMBOL_tMOUSE = 218,                   /* tMOUSE  */
  YYSYMBOL_tKEYBOARD = 219,                /* tKEYBOARD  */
  YYSYMBOL_tTRIM = 220,                    /* tTRIM  */
  YYSYMBOL_tLTRIM = 221,                   /* tLTRIM  */
  YYSYMBOL_tRTRIM = 222,                   /* tRTRIM  */
  YYSYMBOL_tSTRING2 = 223,                 /* tSTRING2  */
  YYSYMBOL_tREPLACE = 224,                 /* tREPLACE  */
  YYSYMBOL_tINSTR = 225,                   /* tINSTR  */
  YYSYMBOL_tRINSTR = 226,                  /* tRINSTR  */
  YYSYMBOL_tCHOMP = 227,                   /* tCHOMP  */
  YYSYMBOL_tSYSTEM = 228,                  /* tSYSTEM  */
  YYSYMBOL_tSYSTEM2 = 229,                 /* tSYSTEM2  */
  YYSYMBOL_tPEEK = 230,                    /* tPEEK  */
  YYSYMBOL_tPEEK2 = 231,                   /* tPEEK2  */
  YYSYMBOL_tPOKE = 232,                    /* tPOKE  */
  YYSYMBOL_tFRNFN_CALL = 233,              /* tFRNFN_CALL  */
  YYSYMBOL_tFRNFN_CALL2 = 234,             /* tFRNFN_CALL2  */
  YYSYMBOL_tFRNFN_SIZE = 235,              /* tFRNFN_SIZE  */
  YYSYMBOL_tFRNBF_ALLOC = 236,             /* tFRNBF_ALLOC  */
  YYSYMBOL_tFRNBF_FREE = 237,              /* tFRNBF_FREE  */
  YYSYMBOL_tFRNBF_SIZE = 238,              /* tFRNBF_SIZE  */
  YYSYMBOL_tFRNBF_DUMP = 239,              /* tFRNBF_DUMP  */
  YYSYMBOL_tFRNBF_SET = 240,               /* tFRNBF_SET  */
  YYSYMBOL_tFRNBF_GET = 241,               /* tFRNBF_GET  */
  YYSYMBOL_tFRNBF_GET2 = 242,              /* tFRNBF_GET2  */
  YYSYMBOL_tFRNBF_GET_BUFFER = 243,        /* tFRNBF_GET_BUFFER  */
  YYSYMBOL_tFRNBF_SET_BUFFER = 244,        /* tFRNBF_SET_BUFFER  */
  YYSYMBOL_tDATE = 245,                    /* tDATE  */
  YYSYMBOL_tTIME = 246,                    /* tTIME  */
  YYSYMBOL_tTOKEN = 247,                   /* tTOKEN  */
  YYSYMBOL_tTOKENALT = 248,                /* tTOKENALT  */
  YYSYMBOL_tSPLIT = 249,                   /* tSPLIT  */
  YYSYMBOL_tSPLITALT = 250,                /* tSPLITALT  */
  YYSYMBOL_tGLOB = 251,                    /* tGLOB  */
  YYSYMBOL_tSTART_PROGRAM = 252,           /* tSTART_PROGRAM  */
  YYSYMBOL_tSTART_EXPRESSION = 253,        /* tSTART_EXPRESSION  */
  YYSYMBOL_tSTART_STRING_EXPRESSION = 254, /* tSTART_STRING_EXPRESSION  */
  YYSYMBOL_tSTART_ASSIGNMENT = 255,        /* tSTART_ASSIGNMENT  */
  YYSYMBOL_tSTART_FUNCTION_DEFINITION = 256, /* tSTART_FUNCTION_DEFINITION  */
  YYSYMBOL_tEVAL = 257,                    /* tEVAL  */
  YYSYMBOL_tEVAL2 = 258,                   /* tEVAL2  */
  YYSYMBOL_tARGUMENT = 259,                /* tARGUMENT  */
  YYSYMBOL_260_ = 260,                     /* '-'  */
  YYSYMBOL_261_ = 261,                     /* '+'  */
  YYSYMBOL_262_ = 262,                     /* '*'  */
  YYSYMBOL_263_ = 263,                     /* '/'  */
  YYSYMBOL_UMINUS = 264,                   /* UMINUS  */
  YYSYMBOL_265_ = 265,                     /* ';'  */
  YYSYMBOL_266_ = 266,                     /* ','  */
  YYSYMBOL_267_ = 267,                     /* '('  */
  YYSYMBOL_268_ = 268,                     /* ')'  */
  YYSYMBOL_269_ = 269,                     /* '#'  */
  YYSYMBOL_YYACCEPT = 270,                 /* $accept  */
  YYSYMBOL_program_or_expression = 271,    /* program_or_expression  */
  YYSYMBOL_program = 272,                  /* program  */
  YYSYMBOL_statement_list = 273,           /* statement_list  */
  YYSYMBOL_274_1 = 274,                    /* $@1  */
  YYSYMBOL_275_2 = 275,                    /* $@2  */
  YYSYMBOL_assignment = 276,               /* assignment  */
  YYSYMBOL_statement = 277,                /* statement  */
  YYSYMBOL_278_3 = 278,                    /* $@3  */
  YYSYMBOL_279_4 = 279,                    /* $@4  */
  YYSYMBOL_280_5 = 280,                    /* $@5  */
  YYSYMBOL_281_6 = 281,                    /* $@6  */
  YYSYMBOL_282_7 = 282,                    /* $@7  */
  YYSYMBOL_283_8 = 283,                    /* $@8  */
  YYSYMBOL_clear_fill_clause = 284,        /* clear_fill_clause  */
  YYSYMBOL_string_assignment = 285,        /* string_assignment  */
  YYSYMBOL_to = 286,                       /* to  */
  YYSYMBOL_open_clause = 287,              /* open_clause  */
  YYSYMBOL_seek_clause = 288,              /* seek_clause  */
  YYSYMBOL_string_scalar_or_array = 289,   /* string_scalar_or_array  */
  YYSYMBOL_string_expression = 290,        /* string_expression  */
  YYSYMBOL_string_function = 291,          /* string_function  */
  YYSYMBOL_number_assignment = 292,        /* number_assignment  */
  YYSYMBOL_expression = 293,               /* expression  */
  YYSYMBOL_294_9 = 294,                    /* $@9  */
  YYSYMBOL_295_10 = 295,                   /* $@10  */
  YYSYMBOL_arrayref = 296,                 /* arrayref  */
  YYSYMBOL_string_arrayref = 297,          /* string_arrayref  */
  YYSYMBOL_coordinates = 298,              /* coordinates  */
  YYSYMBOL_function = 299,                 /* function  */
  YYSYMBOL_const = 300,                    /* const  */
  YYSYMBOL_number = 301,                   /* number  */
  YYSYMBOL_symbol_or_lineno = 302,         /* symbol_or_lineno  */
  YYSYMBOL_dimlist = 303,                  /* dimlist  */
  YYSYMBOL_function_or_array = 304,        /* function_or_array  */
  YYSYMBOL_stringfunction_or_array = 305,  /* stringfunction_or_array  */
  YYSYMBOL_call_list = 306,                /* call_list  */
  YYSYMBOL_307_11 = 307,                   /* $@11  */
  YYSYMBOL_calls = 308,                    /* calls  */
  YYSYMBOL_call_item = 309,                /* call_item  */
  YYSYMBOL_function_definition = 310,      /* function_definition  */
  YYSYMBOL_311_12 = 311,                   /* $@12  */
  YYSYMBOL_312_13 = 312,                   /* $@13  */
  YYSYMBOL_313_14 = 313,                   /* $@14  */
  YYSYMBOL_endsub = 314,                   /* endsub  */
  YYSYMBOL_function_name = 315,            /* function_name  */
  YYSYMBOL_export = 316,                   /* export  */
  YYSYMBOL_local_list = 317,               /* local_list  */
  YYSYMBOL_local_item = 318,               /* local_item  */
  YYSYMBOL_static_list = 319,              /* static_list  */
  YYSYMBOL_static_item = 320,              /* static_item  */
  YYSYMBOL_paramlist = 321,                /* paramlist  */
  YYSYMBOL_paramitem = 322,                /* paramitem  */
  YYSYMBOL_for_loop = 323,                 /* for_loop  */
  YYSYMBOL_324_15 = 324,                   /* $@15  */
  YYSYMBOL_325_16 = 325,                   /* $@16  */
  YYSYMBOL_326_17 = 326,                   /* $@17  */
  YYSYMBOL_327_18 = 327,                   /* $@18  */
  YYSYMBOL_next = 328,                     /* next  */
  YYSYMBOL_step_part = 329,                /* step_part  */
  YYSYMBOL_next_symbol = 330,              /* next_symbol  */
  YYSYMBOL_switch_number_or_string = 331,  /* switch_number_or_string  */
  YYSYMBOL_332_19 = 332,                   /* $@19  */
  YYSYMBOL_sep_list = 333,                 /* sep_list  */
  YYSYMBOL_number_or_string = 334,         /* number_or_string  */
  YYSYMBOL_case_list = 335,                /* case_list  */
  YYSYMBOL_336_20 = 336,                   /* $@20  */
  YYSYMBOL_default = 337,                  /* default  */
  YYSYMBOL_338_21 = 338,                   /* $@21  */
  YYSYMBOL_do_loop = 339,                  /* do_loop  */
  YYSYMBOL_340_22 = 340,                   /* $@22  */
  YYSYMBOL_loop = 341,                     /* loop  */
  YYSYMBOL_while_loop = 342,               /* while_loop  */
  YYSYMBOL_343_23 = 343,                   /* $@23  */
  YYSYMBOL_344_24 = 344,                   /* $@24  */
  YYSYMBOL_wend = 345,                     /* wend  */
  YYSYMBOL_repeat_loop = 346,              /* repeat_loop  */
  YYSYMBOL_347_25 = 347,                   /* $@25  */
  YYSYMBOL_until = 348,                    /* until  */
  YYSYMBOL_if_clause = 349,                /* if_clause  */
  YYSYMBOL_350_26 = 350,                   /* $@26  */
  YYSYMBOL_351_27 = 351,                   /* $@27  */
  YYSYMBOL_352_28 = 352,                   /* $@28  */
  YYSYMBOL_353_29 = 353,                   /* $@29  */
  YYSYMBOL_endif = 354,                    /* endif  */
  YYSYMBOL_short_if = 355,                 /* short_if  */
  YYSYMBOL_356_30 = 356,                   /* $@30  */
  YYSYMBOL_end_of_if = 357,                /* end_of_if  */
  YYSYMBOL_else_part = 358,                /* else_part  */
  YYSYMBOL_elsif_part = 359,               /* elsif_part  */
  YYSYMBOL_360_31 = 360,                   /* $@31  */
  YYSYMBOL_361_32 = 361,                   /* $@32  */
  YYSYMBOL_maybe_then = 362,               /* maybe_then  */
  YYSYMBOL_inputlist = 363,                /* inputlist  */
  YYSYMBOL_364_33 = 364,                   /* $@33  */
  YYSYMBOL_input = 365,                    /* input  */
  YYSYMBOL_readlist = 366,                 /* readlist  */
  YYSYMBOL_readitem = 367,                 /* readitem  */
  YYSYMBOL_datalist = 368,                 /* datalist  */
  YYSYMBOL_printlist = 369,                /* printlist  */
  YYSYMBOL_using = 370,                    /* using  */
  YYSYMBOL_inputbody = 371,                /* inputbody  */
  YYSYMBOL_372_34 = 372,                   /* $@34  */
  YYSYMBOL_373_35 = 373,                   /* $@35  */
  YYSYMBOL_374_36 = 374,                   /* $@36  */
  YYSYMBOL_375_37 = 375,                   /* $@37  */
  YYSYMBOL_376_38 = 376,                   /* $@38  */
  YYSYMBOL_377_39 = 377,                   /* $@39  */
  YYSYMBOL_378_40 = 378,                   /* $@40  */
  YYSYMBOL_379_41 = 379,                   /* $@41  */
  YYSYMBOL_380_42 = 380,                   /* $@42  */
  YYSYMBOL_381_43 = 381,                   /* $@43  */
  YYSYMBOL_382_44 = 382,                   /* $@44  */
  YYSYMBOL_383_45 = 383,                   /* $@45  */
  YYSYMBOL_384_46 = 384,                   /* $@46  */
  YYSYMBOL_prompt = 385,                   /* prompt  */
  YYSYMBOL_printintro = 386,               /* printintro  */
  YYSYMBOL_hashed_number = 387,            /* hashed_number  */
  YYSYMBOL_goto_list = 388,                /* goto_list  */
  YYSYMBOL_gosub_list = 389                /* gosub_list  */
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
#define YYLAST   16845

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  270
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  120
/* YYNRULES -- Number of rules.  */
#define YYNRULES  670
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  2135

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   515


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
       2,     2,     2,     2,     2,   269,     2,     2,     2,     2,
     267,   268,   262,   261,   266,   260,     2,   263,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,   265,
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
     255,   256,   257,   258,   259,   264
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,   247,   247,   248,   249,   250,   251,   254,   257,   258,
     258,   258,   261,   262,   263,   264,   267,   268,   269,   270,
     271,   272,   273,   274,   275,   276,   277,   278,   279,   280,
     281,   282,   282,   283,   283,   284,   285,   286,   287,   288,
     289,   290,   290,   292,   292,   294,   295,   296,   297,   298,
     299,   300,   301,   302,   303,   304,   304,   305,   305,   306,
     307,   308,   309,   310,   311,   312,   313,   314,   322,   323,
     324,   325,   326,   328,   329,   330,   331,   332,   333,   334,
     335,   336,   337,   338,   339,   340,   341,   342,   343,   344,
     345,   346,   347,   348,   349,   354,   355,   356,   357,   358,
     359,   360,   361,   362,   363,   364,   365,   366,   367,   368,
     369,   370,   371,   372,   373,   374,   375,   376,   377,   378,
     382,   383,   384,   385,   386,   387,   388,   389,   390,   391,
     392,   393,   394,   395,   396,   397,   398,   399,   400,   401,
     402,   403,   404,   405,   406,   407,   408,   409,   410,   411,
     412,   413,   414,   415,   416,   417,   418,   419,   420,   421,
     422,   423,   424,   425,   426,   427,   428,   429,   430,   431,
     432,   433,   434,   438,   439,   440,   441,   442,   443,   444,
     445,   446,   447,   448,   449,   450,   451,   452,   453,   454,
     455,   456,   457,   458,   459,   460,   461,   462,   463,   464,
     465,   466,   467,   468,   469,   470,   471,   472,   473,   474,
     475,   476,   477,   478,   479,   480,   481,   482,   483,   484,
     485,   486,   487,   488,   489,   490,   491,   492,   493,   494,
     495,   496,   497,   498,   499,   501,   502,   503,   504,   505,
     506,   507,   508,   509,   510,   511,   512,   513,   517,   518,
     519,   520,   521,   525,   526,   527,   528,   529,   530,   533,
     534,   537,   538,   539,   540,   541,   544,   545,   548,   549,
     552,   553,   554,   555,   556,   557,   560,   561,   562,   563,
     564,   565,   566,   567,   568,   569,   570,   571,   572,   573,
     574,   575,   576,   577,   578,   579,   580,   581,   582,   583,
     584,   585,   586,   587,   588,   589,   592,   593,   596,   604,
     608,   609,   610,   611,   612,   613,   614,   615,   616,   617,
     621,   626,   627,   628,   629,   630,   631,   632,   633,   634,
     635,   636,   637,   638,   639,   640,   641,   644,   645,   648,
     648,   649,   649,   650,   651,   652,   653,   654,   655,   656,
     657,   658,   659,   660,   661,   662,   663,   664,   665,   666,
     667,   668,   669,   670,   671,   672,   673,   674,   675,   676,
     677,   678,   679,   680,   681,   684,   687,   690,   693,   694,
     695,   696,   697,   698,   699,   700,   701,   702,   703,   704,
     705,   706,   707,   708,   709,   710,   711,   712,   713,   714,
     715,   716,   717,   718,   719,   720,   721,   722,   723,   724,
     725,   726,   727,   728,   729,   730,   731,   732,   733,   734,
     735,   736,   737,   738,   739,   740,   741,   742,   743,   744,
     745,   746,   747,   748,   749,   750,   751,   752,   753,   754,
     755,   756,   757,   758,   759,   760,   761,   762,   763,   766,
     767,   768,   771,   775,   776,   777,   778,   781,   782,   783,
     784,   785,   786,   787,   788,   789,   790,   791,   792,   793,
     794,   795,   796,   797,   800,   801,   802,   805,   806,   807,
     808,   811,   812,   815,   816,   817,   818,   821,   824,   827,
     827,   830,   831,   832,   835,   836,   839,   840,   843,   839,
     848,   849,   852,   853,   856,   857,   858,   859,   862,   863,
     866,   867,   868,   869,   872,   873,   876,   877,   878,   879,
     882,   883,   884,   887,   888,   889,   890,   893,   894,   899,
     914,   893,   919,   920,   921,   922,   923,   924,   927,   928,
     931,   932,   937,   937,   941,   942,   945,   946,   950,   952,
     951,   956,   957,   957,   961,   961,   967,   968,   969,   970,
     971,   972,   976,   977,   976,   983,   984,   988,   988,   993,
     994,   995,   996,   997,   998,  1001,  1002,  1002,  1004,  1001,
    1008,  1009,  1010,  1011,  1012,  1013,  1016,  1016,  1021,  1022,
    1025,  1026,  1029,  1031,  1033,  1030,  1037,  1038,  1041,  1042,
    1042,  1045,  1046,  1048,  1049,  1053,  1054,  1057,  1058,  1060,
    1061,  1065,  1066,  1067,  1068,  1071,  1072,  1073,  1074,  1075,
    1078,  1079,  1080,  1083,  1083,  1084,  1084,  1085,  1085,  1086,
    1086,  1087,  1087,  1088,  1088,  1089,  1089,  1090,  1090,  1091,
    1091,  1092,  1092,  1093,  1093,  1094,  1094,  1095,  1095,  1098,
    1099,  1102,  1103,  1104,  1105,  1106,  1107,  1108,  1109,  1110,
    1111,  1112,  1113,  1114,  1115,  1118,  1119,  1121,  1122,  1125,
    1126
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
  "tIMAGE", "tALERT", "tFILEPANEL", "tPOPUPMENU", "tSOUND", "tMEDIASOUND",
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

#define YYPACT_NINF (-1669)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-576)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
     385, 14080, 11746, 13473,    39,   112,    40,   -59,   -44, -1669,
   -1669, -1669, -1669, -1669,    58,    58,    58,  8614, -1669, -1669,
   -1669, 13473, -1669, -1669, 13473,    20,   153, -1669, -1669, -1669,
   11746,   -38, -1669, 11746,   139, -1669, 11746, 11746, 11746,   224,
      51,    58,  3858,  2462,  4412,   446, 11746,  7570,  8875,   433,
      68, 11746, -1669,    33, 13473, 13473, 13473,    64,  6787,  2331,
   11746, 11746,  9136,  9397,  7831,  6265, 11746,  7048,  9658,  9919,
   12391, 13473, 13473,    96,  7309, 10180, 10441, 10702, 11746, 11746,
    6004,  6526,  5482,  5743, 10963, 11224, 12533, 12675, 12817,    38,
     -62,  8092, 13473,   -51,    54,    72,   -26,    12,    60,   111,
     121,  4412, 13473, 13473, 13473, -1669,   210, -1669, -1669,   117,
   -1669, -1669, -1669, -1669,   197,   225, -1669,   278, -1669, -1669,
   -1669, -1669, -1669, -1669, -1669, -1669,   129,   143, -1669, -1669,
   -1669, -1669,   177,   179,   194,   198, 11746,   211,   222,   254,
     263,   275,   286,   107,   289,   306,   325,   335,   204,   -87,
     344,   -30,    16,   213,   223,   238,   -71,    25,    34,    49,
     296,   488,   146,   221,   383, -1669,    44, 13473, 11746,   288,
     451,   576, -1669,   423,   431,   456,   458,   491,   542,   570,
     574,   624,   630,   671,   672,   688,   689,   690,   698,   714,
     731,   738,   744,   746,   756,   759,   766,   789,   790,   792,
     802,   808,   811,   820,   821,   836,   846,   848,   860,   861,
     871,   881,   885,   662,   678,   891,   892,   893,   894,   895,
     905,   916,   918,   922,   931,   934,   935,   951,   952,   953,
     962,   981,   989,  1006,  1012,  1015,  1016,  1018,  1024,  1033,
    1034,  1035,  1047,  1048,  1058, 11746, 11746,   114, -1669,   557,
   -1669, -1669, -1669, -1669,   711,   748,   875,   968,  1142, 13473,
     -35,  1091,   197,   225,  1173, -1669, 11746, -1669, 13473, -1669,
    1038, 11746, 13850, -1669, -1669, -1669, -1669, -1669,   333,    59,
     514,   578,   920, -1669, 11746, -1669,   920, -1669, -1669, 11746,
   13850,   396,  1061,  1271,  1071,     6, 11746,   -32,   114,  3335,
    1082,  1103,  1092,  3335,   114,   858,   114,  1009,  1112,  1122,
    1094, -1669, -1669,   281,   281, -1669, -1669,  1125, -1669,  8353,
   13473, 11746,    21,  3335,  1129,   107, -1669, -1669, -1669,  1131,
   11746, 13473, 13473, 13473, 13473,  1441, -1669, 11746, -1669,     5,
   13473,  1135, -1669, -1669, 11746, 11485, -1669, -1669,  3335, -1669,
   -1669,   920,    -9,    -9, -1669, 13473, 13473, 13473,     5, 11746,
   11746, 11746, 11746, 11746, 11746, 11746, 13473, 13473, 11746, 11746,
   11746, 11746, 11746,     5,     5, 13473,  1139, 13473,  1141, 13473,
   13473,     5, 13473, 13473, 13473, 13473,     5,  1149, 13473, 13473,
   13473,     5, 13473,     5, 13473,  1152, 13473,   -19,   -16,     9,
   13473, 13473, 13473, 13473, 13473,     5, 13473,     5, 13473,     5,
   13473,     5,     5,     5, 13473, 13473, 13473, 13473, 13473,     5,
   13473, 13473, 13473, 13473,     5, 13473, 13473, 13473, 13473, 13473,
   13473, 13473,     5, 13473, 13473, 13473, 12942, 13473, 13473,     5,
   13473,  1158, 13473,  1165, 13473,    47, 13473,   104, 13473,   155,
   13473, 13473, 13473, 13473, 13473,  2342,   330, 11746, 11746, 11746,
   11746,  1443,  1443,  1443,  4684, 13473,   611,  1192,   920,   479,
     549, -1669,  1416, 11746, 11746, 11746, 11746, 13473, -1669, -1669,
   -1669, 11746, 11746,  1269, 11746, 11746, 11746, 11746,  4143,  4412,
   13473, -1669,   609,   609, 11746, 11746, 13473, 13473, 11746, 13473,
   13473, 13473, 13473, 13473, 13473, 13473, 13473, 13473, 13473, 13473,
   13473, 13473, 13473, 13473, 13473, 13473, 13473, 13067, 13473, 13473,
   13473,  1201, -1669, 13473,  1211,  1224,   565,  1234, 13473, 13473,
   -1669, 11746, 11746, 11746, 11746, 11746, 11746, 11746, 11746, 11746,
   11746,  4412, 11746, 11746, 11746, 11746, 11746, 11746, 11746, 11746,
    4950, 13473, 13473, 13473, 13473, 13473, 11746, 11746, 11746,  5216,
   11746, 13473, 11746, 13473, 11746, 13473, 13473,  1968, 11995, 12120,
   12245, 13473, 13473, 13473, 13473, 13473, 11746, 13473, 13473, 13473,
   13473, 13473, 13473,  4412, 13473, -1669, -1669, 13473, 11746, 13473,
   13473, 13473, 13473, 13473,  1238,  1240, 13473,  1443, 13473,  1443,
   13473, 13473, 13473,  1400,   122,  1151, 13473, 13473, 13473, 13473,
   13473, 13473, 13473, 13473, -1669, -1669, -1669, 11746, 11746, 11746,
   11746, 11746, 11746, 11746, 11746, 11746, 11746, 11746, 11746,  -205,
   -1669, -1669, -1669,  3335,  1257,   920,  1259,  1424,  3335,   318,
   -1669, -1669, -1669, -1669,  1266,  1270,  1279, -1669,  1280,  1281,
    1292, -1669,   114,  3335,  1294, -1669,   114,  3335,  1503,   710,
    1511, 13850, 11746,  1301, 13473, -1669, -1669, 11746,   114,   603,
     359,  1314,  1519,  1320,     7, -1669,  1551, -1669, -1669,   762,
   11746, 11746, -1669, -1669,   224, -1669, -1669,    63, 13265,   920,
    3335,   566, 13217, 11746,     5,   920,   920,   920,   613, 11746,
   -1669,   -32, -1669, -1669, 11746,   686, 13473, -1669, 11746,     5,
   11746, 11746,   920,   920,   693, 11746,  1323,     5,  1333,     5,
    1334,     5,     5,   705,   920,  1351,  1369,     5,     5, 13706,
   11746, 11746,   707, 13473,   716, 13473,   920,   722, 11746,   723,
     920,   724,   726, 11746, 13473,   734,   735,   736, 11746,   743,
   11746,   761, 13473,   763, 11746, 13473, 13473,   764,   778,   779,
     786,   787, 11746,   788, 11746,   794, 11746,   810, 11746, 11746,
   11746,   920,   829,   833,   920,   840, 11746,   920,   841,   844,
     851, 11746,   920,   868,   876,   920,   878,   880,   884, 11746,
     910,   920,   912, 13473,   913,   914,   921, 11746,   947, 13473,
     950, 13473,   976, 13473,   977, 13473,   978, 13473,   920,   979,
     980,   988,   920, 11746, 13473,  3335,  3335,  3335,  3335,  1378,
    1371,  1381,  1397, -1669,  1233,   -43, 11746, 11746, 11746, 11746,
   -1669,  1399,     5,     5,  3335,   920,   765,  1376,  1398, 13995,
   14225,  1260, 14305, 14426, 14449,  1405,   105,  1401,  1406,   994,
    1415,  1417,  1408,  1429,  1419,  1432,     5, 14485,   996,   997,
   14506,   -17,   920,   920,   920,   920,   920,   998,   920,   920,
     920,  1032,   920,   920,  1050,   920,   920,  1051,   920, 13473,
     920,  1052,   920,  1060, 13473,    -2, 13473, 13473, 13473, 13473,
    1108,   920,  1390,  1409,  1616,  2072,  2089,   638,  2194,   701,
    2292,  2662,  1440,  2681,  2699,  2738,  2754,  2955,  2970,  2996,
   14521, -1669,  3027,    31,  1110,  1117,  1120,    46, 14536, 14551,
     141,   775, -1669,  3054,  3071,    65,  3133,   -13,  3173,   168,
     196, -1669,   214, -1669,   227, -1669,   271, -1669,   354,   920,
     920,   355,   466,   468, 14566,  1127,  1137,  1156,   470,   474,
     476,   272,  1442,    19,  1458,  1465,   478,  3197,   482,   215,
    1164,  1167,  1171, -1669, -1669,  1174,  -142,  1178,    -8,  1181,
     494,   495, -1669, -1669,   920,   920,   920,   920,   920,   920,
     920, -1669, 11746, 11746,  1291,     1,   990,    35,   192,   284,
     -58, -1669,   -27,   -27,  1400,  1400, -1669, -1669, -1669, 13850,
   -1669, -1669, 11746, -1669, -1669, -1669, -1669,    58,    58, -1669,
   -1669,   514, -1669, -1669,   578, 11746, -1669,  1640, -1669, -1669,
   -1669, -1669, -1669, -1669, -1669, -1669,   739, 14581, 11746,   218,
    3419, 13601, -1669, -1669, 11746, 11746,  1480, 13473, -1669, -1669,
   11746, -1669,   889,  1483,  1490,  1543,  1590, 14596, 14627,  1521,
    1525, -1669, -1669, -1669, 11746,  1658,  1712, -1669,  1185, 14650,
   11746, 13473,  3335, -1669, -1669, 13473,  1191, -1669, 11746, 14665,
   14686, 13473,  1561, 13473, 11746, 11746, 11746, 13473, 11746, 11746,
   11746, 11746, 11746, 11746, 11746, 11746,  1565,  1585, 11746,  1208,
   11746,  1209, 11746,  1592, 13473, 13473, 13473,  1595,  1210, 13473,
   13473, 11746,  1596, 13473,  1597, 11746,  1231, 13473, 14797,   920,
     920, 13473, 13473, 11746, 13473, 11746,  1598, 13473,  1599, 13473,
    1601, 11746,  1603,  1606,  1608, 11746, 11746, 11746,  1614, 13473,
   11746, 11746,  1615, 13473, 11746, 13473, 13473, 11746,  1617, 13473,
   11746,  1237, 11746, 13473, 11746,  1619, 13473,  1241, 11746,  1258,
   11746,  1273, 13473,  1274, 13473,  1275, 13473, 13473, 13473, 14828,
    1283, -1669, 11746, 11746, 11746, -1669, -1669,   114,  3335,   114,
    3335, 14866, 14887, 13850, 11746, 11746, 11746, -1669, -1669, -1669,
   -1669, -1669, 11746, 11746, -1669, 11746, 11746, 11746, -1669, 13473,
   -1669, 13345, -1669, 13473,  1618,  1620, -1669, -1669, 11746, 11746,
   11746, 11746, 13473, 13473, 11746, -1669, 13473, 11746, 11746, 11746,
     920, 11746, 13473,   500, -1669,  1298,  1306,  1308,  1309, 11746,
   -1669, -1669, -1669, -1669, -1669, 11746, -1669, -1669, 11746, -1669,
   -1669, -1669, -1669, -1669, -1669, -1669, -1669, -1669, -1669, -1669,
   11746, -1669, -1669, 11746, 11746, 11746, -1669, 11746, 11746, -1669,
   13473, -1669, -1669, -1669, -1669, -1669, 11746, -1669, -1669, -1669,
   -1669, -1669, -1669, -1669, -1669, -1669, -1669, -1669, 13473, 13473,
   13473, 13473, -1669, -1669, -1669, -1669, -1669, 13473, -1669, -1669,
   -1669, -1669, -1669, -1669, 11746, -1669, 11746, 11746, 11746,  1877,
   13473, -1669,  1877, 13473, -1669, 13473, -1669, -1669,  1269,  1895,
   11746,   183,  3335, -1669,  1623, -1669,  1624,  1625,  1626, -1669,
    1627,  1628, -1669, -1669, -1669,   752, 13850, -1669, -1669, -1669,
   11746, 14902, 13473,  1833, -1669, 13473,   920,   114,   603, 14917,
   11746,   270,   889,   889,  3463,  1630,  1631, -1669,  1633, -1669,
   -1669, -1669, -1669, 11746, 11746, -1669, -1669, 14932,  4412,  4412,
   13473, 13473,  1634,  1310,   920, 13473, -1669, 11746, 11746,  1317,
   13473,   920,  1636, 14947,     5,  1318,  1637,     5,   114, 14962,
   14977, 14998,     5,  1638, 15029, 13473, 13473,  3335, 13473,  3335,
   13473,   114,  3335, 13473,  1319,   920,   920, 13473, 13473,  1327,
    1329,   621,  3335, 13473,  1330, 13473,  3335, 13473,  1336, 13473,
    1337,  1345,  3335,   920,  3335, 13473,  1346, 13473,  1347, 13473,
    3335, 13473, 13473, 13473,   114, 15044,   114,  3335,  3335, 13473,
     920,  3335,  3335, 13473,  1353,   646,  3335,   920,   920,  3335,
   13473,  1360, 15067, 11746,  3335,  1363,  3335, 13473,   920, 13473,
   15178, 13473,   709, 15199, 13473,  1364, 13473,  1366, 13473,   920,
    1367,  1370, 13473, 13473,  1639,  3480,  3574,   944, 13473, 13473,
   -1669,  3335,     5, -1669,  1641,  3622,  3714,  4435,  4706,  4972,
     525,  1643,   293,   920, -1669, -1669,  5238,  7070,  1644,    43,
     920,  1373, 15245,   920,  3335,  3335,  3335, 15268,   920, -1669,
   13473, 13473, 13473, 13473,  3335,  7331,  7592,  8114,  8375,  8636,
    1093,  8897,  9158,   351,  9419,   526,  1377,   394,   402,   540,
    9680, 15283, 15298,  9941,    83,   544,   126,   546,   560,    78,
   -1669, -1669, -1669,    58,    58, -1669, -1669, -1669, -1669, 11746,
    1849,  1868,  1866, 10202, 11746,   568,  1646,   403, -1669, 11746,
   15313, 13473,  1856, -1669, -1669, -1669, -1669, -1669, -1669,  1647,
    1648,  3335,  3335, 13473, -1669, -1669,   920,   920, 13473, 11746,
    1380, 15328,  3335, 11746,  1393, 13473, 13473, 11746, 13473, 13473,
   11746, 11746, 11746, 11746, 11746, 11746, 13473,   920,  1394,  1395,
    1396,  1433, 11746,  1434,  1445, 13473, 11746, 11746,  1453, 13473,
    1455,  1456, 11746,   920, 11746, 11746,  1457, 13473,  1459, 11746,
    1463,  1466,  1469,  1475, 13473,  1476,  1478, 11746, 13473,  1484,
   11746, 11746,  3335, 11746,  1488,  1494, 11746,   920, 13473, 13473,
    1496, 11746,  1498, 13473,  1500, 13473, 13473,   920,   920, -1669,
    1843,  1844, 11746,  1845,  1507,   920, 11746,   909, -1669, -1669,
   -1669, -1669, -1669, -1669, -1669, 13473, -1669, -1669, -1669, -1669,
   11746, 13473, 13473, 11746,   601,   610,  1509,   920, -1669, -1669,
   -1669, -1669, -1669, 11746, -1669, -1669, -1669, 13473, -1669, -1669,
   -1669, 13473, 11746, -1669, 11746, -1669, -1669, -1669, 13473, 11746,
   -1669, 13473, -1669, -1669, 13473, -1669, -1669, -1669, 11746, -1669,
   -1669, -1669, -1669, -1669,  1873,   863, 10463,  1864, 11746, 13473,
   10724, 11746,   612,  1656,  1551,   889,  1657,  1667,   889, -1669,
   -1669,   920,  1510,   114, 15343, 13473, 13473,  3335, 13473,   920,
     920,  1660,   920,   920,     5, 15358, 15379, 15400,     5, 15415,
    1518, 13473, 11746, 11746, 13473, 15446, 11746, 13473,   920, 15559,
    3335, 13473,  1520, 13473, 11746, 15580, 15616,   114,  3335, 13473,
     920, 13473, 15647, 11746, 11746, 13473, 13473,   920, 11746, 13473,
     785,  3335,   920, 11746, 15662, 15677, 15692, 11746, 13473, 15707,
    1522,   920, 13473,  1121, 15722, 13473,  1524, 13473,  1526,   920,
   13473, 13473, 10985, 13473, 11746, -1669,  1669,  1671,   138, -1669,
     627, 15737,   920,  1530,  3335, -1669, -1669, 13473, 11246,   628,
     647, 11507, 11768,   648, 11998,   649,   650,    95, 13850, 14310,
   11746,  1893, -1669,  1675, -1669,  1676, 15760,   675,   866, 12033,
    1886, 11746,   889, -1669, -1669, -1669, -1669, 13473, 11746,   920,
     920,   920, 13473, 11746, 11746, 13473, 11746, 11746, 11746, 13473,
    1538, 15781, 15796,  1539, 11746, 15817,  1545, 11746,  1556, 11746,
    1557, 15938, 11746, 11746,  1560,  1564, 11746, 15961, 15997,   920,
     920, 16018,  1567, 11746, 16033, 11746, 11746, 11746, 16048,  1573,
   11746, 13473,   920, 13473, 13473,  1574, 11746,  1576, 13473,   920,
     920,  1875,   920,  3335,  1680,  1683,   909, -1669, -1669, 11746,
   13473,   920, -1669, -1669, -1669, -1669, -1669, -1669, -1669, -1669,
   -1669, 11746, -1669,  1866,  1914,   572, 13850, -1669, 13473, 11746,
   11746, -1669, -1669,  1688,  1551, -1669,  1689,  1551, 16063, -1669,
     920,  3335,   920,  1691, 16078,   920, 16093,  1694, 16108,  1577,
   13473, 13473, 13473, 13473, 16139, 13473, 13473, 16162, 11746,  3335,
   13473, 11746,  3335, 16177, 13473, 11746,  3335, 11746, 13473, 13473,
   13473,  3335, 13473, 16198, 16309, 16340, 13473, 13473,  3335,   920,
    1580,   920, 13473,  1160, 16378, 13473,   920, 13473, -1669, -1669,
   -1669, 13850, 12113,   920,  3335, 13850, -1669, -1669,  1866,   781,
     438, 16399, 12451,  1551, 13473,   889,  1551, 11746,   889, 11746,
   13473, 13473, 11746, 13473, 13473, 13473,   920,   920,   920,  1583,
   11746,   920,   920, 11746, 16414,  1584, 16429, 11746,   920, 16444,
   16459,   920,   920,   920,   920, 11746, 13473, 11746,  1586,   920,
   13473,   920, 13473, 13473,  1587,   920,    77, -1669,  1866, 13850,
   -1669, -1669, -1669, -1669, -1669, -1669, -1669, 13473, -1669, 11746,
   -1669,   889,   439, -1669,   889, 16474, -1669, 12591,   920,   920,
   16489,   920,   920,   920, 13473,  3335,  3335, 11746, 13473, 11746,
    3335, 13473, 13473,  3335,   920, 16510, 13473,   920,  1593,   920,
   13473, -1669, -1669, -1669,   826,  1866,   676, 12733, -1669, 13473,
   -1669, -1669, 11746, -1669, 13473,   920, 16541,   920, 16556,   920,
     920, 11746,   920, 13473,   920, -1669, -1669, -1669, -1669, -1669,
   -1669,  1920,  1873, -1669, -1669,   681,  1551, 12935,  1551,   920,
   13473, 13473, 16579,   920, -1669, -1669, -1669, -1669,   889, -1669,
     889,  1594,   920, 13473,  1551, -1669,  1551, -1669, 13473,   920,
     889,   889,   920, -1669, -1669
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int16 yydefact[] =
{
       0,   248,     0,     0,     0,   504,     0,     0,     0,   242,
     527,   562,   567,    18,     0,     0,     0,     0,    31,    33,
     505,     0,   489,   489,     0,   506,    25,    27,   542,   554,
       0,   651,    55,    67,     0,   239,   240,     0,     0,     0,
       0,    65,     0,     0,     0,     0,     0,     0,     0,   249,
     250,     0,   230,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   231,
       0,     0,     0,     0,     0,     2,     9,    17,     8,     0,
      12,    46,    48,    14,    29,    30,    28,     0,    20,    21,
      24,    23,    22,    35,    36,   477,   359,   270,   478,   479,
     480,   273,     0,     0,     0,     0,     0,     0,     0,     0,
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
       0,     0,     0,     0,     0,     1,     0,   489,     0,   489,
       0,     0,    16,   482,   481,    37,    38,    45,     0,     0,
       0,     0,    19,    50,   491,    51,    49,   507,    26,     0,
      16,   586,     0,   655,     0,     0,   615,   647,    69,    68,
       0,     0,    70,   241,    60,     0,    62,     0,   607,   609,
      63,   605,   611,     0,     0,   612,   474,    64,    66,     0,
     226,     0,     0,   666,     0,    92,   228,    86,    47,     0,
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
       0,     7,     0,     0,     0,     0,     0,     0,   496,   489,
     489,     0,     0,   343,     0,     0,     0,     0,     0,     0,
       0,   449,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   319,     0,     0,     0,     0,     0,     0,     0,
     455,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   489,   489,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   365,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     3,   341,   339,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       4,     5,     6,   337,     0,   253,     0,     0,   563,     9,
      39,    40,    41,    43,   510,   511,    32,   508,   516,   517,
      34,   514,   494,   495,   490,   492,   547,   546,     0,     9,
       0,    16,     0,     0,     0,   652,   653,     0,   618,   620,
      52,     0,     0,     0,     0,    56,   649,   489,   489,     0,
       0,     0,   489,   489,     0,   476,   475,     0,     0,   227,
     665,     0,     0,     0,     0,    96,    73,   100,     0,     0,
      78,   647,   260,   259,     0,     0,     0,    75,     0,    81,
       0,     0,   102,   103,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   118,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   137,     0,     0,     0,
     141,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   179,     0,     0,   180,     0,     0,   185,     0,     0,
       0,     0,   194,     0,     0,   197,     0,     0,     0,     0,
       0,   204,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   219,     0,
       0,     0,   224,     0,     0,   123,   122,   124,   125,   268,
       0,     0,     0,   232,     0,     0,     0,     0,     0,     0,
      10,     0,     0,     0,   338,   258,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   306,   310,   307,   311,   469,     0,   468,   458,
     457,     0,   460,   459,     0,   462,   461,     0,   465,     0,
     463,     0,   316,     0,     0,     0,     0,     0,     0,     0,
       0,   454,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   399,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   285,     0,     0,     0,     0,     0,     0,     0,
       0,   420,     0,   423,     0,   426,     0,   429,     0,   321,
     322,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   302,   304,     0,     0,     0,     0,     0,
       0,     0,   275,   374,   368,   370,   372,   369,   371,   366,
     367,   274,     0,     0,   346,   348,   350,   347,   349,   344,
     345,   364,   361,   360,   362,   363,   487,   488,   528,    16,
     574,   572,     0,   573,   569,   571,   568,     0,     0,   489,
     489,     0,   489,   489,     0,     0,   544,   548,   561,   559,
     560,   557,   556,   558,   555,   576,     9,     0,     0,     0,
       0,     0,   616,    53,    54,     0,     0,     0,   623,   625,
       0,   650,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   606,   613,   614,     0,     0,     0,   263,   262,   266,
       0,     0,   377,    58,    76,     0,    89,    80,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   120,
     159,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   489,     0,     0,     0,   233,   234,   235,   236,   237,
     238,     0,     0,    16,     0,     0,     0,   502,   503,   497,
     441,   333,     0,     0,   432,     0,     0,     0,   442,     0,
     443,     0,   436,     0,     0,     0,   354,   355,     0,     0,
       0,     0,     0,     0,     0,   473,     0,     0,     0,     0,
     464,     0,     0,     0,   317,     0,     0,     0,     0,     0,
     378,   379,   380,   381,   382,     0,   383,   385,     0,   386,
     388,   389,   351,   395,   396,   390,   392,   393,   394,   391,
       0,   398,   403,     0,     0,     0,   402,     0,     0,   283,
       0,   280,   286,   287,   404,   331,     0,   405,   332,   288,
     289,   418,   421,   424,   427,   292,   290,   291,     0,     0,
       0,     0,   295,   411,   296,   417,   416,     0,   305,   412,
     297,   413,   298,   415,     0,   299,     0,     0,     0,     0,
       0,   326,     0,     0,   328,     0,   448,   336,   342,   340,
       0,     9,   570,   667,    42,   669,    44,     0,     0,   509,
       0,     0,   515,   493,   545,   551,    16,   588,   589,   587,
       0,     0,     0,   656,   654,     0,   621,   619,   620,     0,
       0,     0,     0,     0,     0,   601,   603,   648,   598,   483,
     485,   489,   489,     0,     0,   608,   610,    71,     0,     0,
       0,     0,     0,    97,   132,     0,    77,     0,     0,     0,
       0,   108,     0,     0,     0,     0,     0,     0,   105,     0,
       0,     0,     0,     0,     0,     0,     0,   128,     0,   130,
       0,   135,   136,     0,     0,   140,   139,     0,     0,     0,
       0,     0,   148,     0,     0,     0,   155,     0,     0,     0,
       0,     0,   162,   161,   163,     0,     0,     0,     0,     0,
     170,     0,     0,     0,   174,     0,   176,   177,   178,     0,
     182,   184,   183,     0,   187,   190,   191,   195,   196,   193,
       0,     0,     0,     0,   201,     0,   203,     0,   207,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   221,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      11,    87,     0,    91,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   450,   375,   376,     0,     0,     0,     0,
     451,   470,     0,   467,   312,   313,   314,     0,   466,   318,
       0,     0,     0,     0,   453,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     566,   565,   564,     0,     0,   512,   513,   518,   519,     0,
       0,     0,   577,     0,     0,     0,     0,     0,   617,     0,
       0,     0,   637,   624,   626,   627,   489,   489,   599,     0,
       0,    59,    61,     0,   264,   265,   261,   267,     0,     0,
      90,    83,    84,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   119,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   149,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   202,     0,     0,     0,     0,   208,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   222,   121,   269,
       0,     0,     0,     0,   246,   247,     0,   520,   430,   431,
     433,   434,   435,   444,   445,     0,   446,   356,   357,   329,
       0,     0,     0,     0,     0,     0,     0,   308,   384,   387,
     397,   276,   277,     0,   279,   400,   401,     0,   281,   406,
     293,     0,     0,   407,     0,   409,   324,   300,     0,     0,
     335,     0,   438,   325,     0,   440,   327,   352,     0,   668,
     670,   549,   552,   543,   592,   658,     0,   657,     0,     0,
       0,     0,     0,     0,   649,     0,     0,     0,     0,   484,
     486,    72,     0,    98,     0,     0,     0,   104,     0,   109,
     112,     0,   107,   110,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   145,     0,
     146,     0,     0,     0,     0,   150,     0,   156,   157,     0,
     165,     0,   167,     0,     0,     0,     0,   175,     0,     0,
       0,   189,   192,     0,     0,     0,     0,     0,     0,     0,
       0,   211,     0,     0,     0,     0,     0,     0,     0,   223,
       0,     0,     0,     0,     0,    88,   523,   524,     0,   521,
       0,     0,   471,     0,   315,   452,   323,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   538,    16,   248,
       0,   590,   662,     0,   659,     0,     0,     0,   629,     0,
     639,     0,     0,   628,   602,   604,   600,     0,     0,   131,
      82,   101,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   171,
     172,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   210,     0,     0,     0,     0,     0,     0,   256,
     257,     0,   255,   245,     0,     0,     0,   498,   447,     0,
       0,   309,   278,   282,   294,   408,   410,   414,   334,   437,
     439,     0,   529,   550,     9,   596,    16,   578,     0,     0,
       0,   622,   641,     0,   649,   631,     0,   649,     0,   638,
      95,    99,   116,     0,     0,   113,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   153,
       0,     0,   151,     0,     0,     0,   168,     0,     0,     0,
       0,   188,     0,     0,     0,     0,     0,     0,   209,   212,
       0,   214,     0,     0,     0,     0,   220,     0,   525,   526,
     522,    16,     0,   472,   539,    16,   597,   593,   591,     0,
       0,     0,     0,   649,     0,     0,   649,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   126,   127,   129,     0,
       0,   138,   133,     0,     0,     0,     0,     0,   160,     0,
       0,   169,   173,   181,   186,     0,     0,     0,     0,   206,
       0,   213,     0,     0,     0,   254,     9,   330,   530,    16,
     585,   582,   583,   584,   580,   581,   579,     0,   663,     0,
     660,     0,     0,   630,     0,     0,   640,     0,   115,   106,
       0,   117,   111,   225,     0,   142,   147,     0,     0,     0,
     158,     0,     0,   205,   200,     0,     0,   215,     0,   218,
       0,   501,   500,   499,     0,   594,     0,     0,   642,     0,
     643,   632,     0,   633,     0,   134,     0,   152,     0,   164,
     166,     0,   198,     0,   216,   533,   535,   536,   537,   532,
     534,   540,   592,   664,   661,     0,   649,     0,   649,   114,
       0,     0,     0,   217,   541,   531,   595,   645,     0,   635,
       0,   143,   154,     0,   649,   644,   649,   634,     0,   199,
       0,     0,   144,   646,   636
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
   -1669, -1669, -1669,  -266, -1669, -1669,  1957,   801, -1669, -1669,
   -1669, -1669, -1669, -1669, -1669,  1910,   567, -1669, -1669,  -375,
      -3, -1669,  1923,  1765, -1669, -1669,  1487,  -486,  3110, -1669,
    1290,   -36,   -14, -1669,     4,    11,   268, -1669, -1669,   969,
    1978, -1669, -1669, -1669, -1669, -1669, -1669, -1669,   974, -1669,
     975, -1669,   108, -1669, -1669, -1669, -1669, -1669, -1669, -1669,
   -1669, -1669, -1669, -1669,   464, -1669, -1669, -1669, -1669, -1669,
   -1669, -1669, -1669, -1669, -1669, -1669, -1669, -1669, -1669, -1669,
   -1669, -1669, -1669, -1669, -1669, -1669, -1669, -1669, -1669,  -107,
   -1669, -1669, -1669, -1228, -1669, -1669, -1669,  1312, -1669, -1669,
     669,  1297, -1669, -1669, -1669, -1669, -1669, -1669, -1669, -1669,
   -1669, -1669, -1669, -1669, -1669, -1668, -1669,     2, -1669, -1669
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
       0,     6,   105,   106,   472,  1173,   107,   108,   280,   281,
    1007,  1008,   297,   701,   109,   110,   704,   111,   112,   820,
     247,   248,   113,   335,   983,   982,   852,   853,   336,   250,
     315,   251,   275,   302,   252,   253,   283,   284,   654,   655,
     116,   836,  1464,  1971,  2073,  1179,   117,   646,   647,   650,
     651,  1788,  1789,   118,   270,  1300,  1975,  2074,  2101,  1902,
    2115,   119,   289,  1017,   658,  1315,  1808,  1531,  1809,   120,
     290,  1024,   121,   271,   999,  1522,   122,   272,  1006,   123,
     660,  1316,  1694,  1979,  2036,   124,   661,  1319,  1907,  1811,
    2029,  2102,  1977,  1337,  1708,  1338,   310,   311,   317,   670,
    1032,   675,  1332,  1333,  1705,  1914,  1986,  2108,  2126,  1704,
    1917,  1983,  2106,  2124,   676,  1042,   296,   324,  1304,  1306
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
     260,   276,   277,   702,   316,   114,   639,   855,   262,   630,
     665,  1038,   115,   666,  1039,   263,   266,   702,   282,   624,
     292,   286,   293,   294,   659,   497,   671,   318,   672,   673,
     298,   268,   691,   451,   304,   306,  1822,     7,     8,   322,
     265,   507,   508,     7,     8,   328,   329,   457,   287,   452,
     624,   351,   352,   353,   125,   702,   613,   262,   128,   129,
     130,   312,   273,   972,   263,   274,   125,   397,   398,   399,
     128,   129,   130,  1052,   620,   621,   622,   623,   624,   642,
     643,   498,   500,   445,   447,   449,   509,   821,   822,   456,
    1688,   606,   607,   608,   609,   610,   611,   612,   466,   468,
     469,   470,  2071,   467,  1543,  1544,   615,   616,  1901,   621,
     622,   623,   624,   617,   618,   619,   620,   621,   622,   623,
     624,  2072,   615,   616,  1290,   458,  1291,   501,   502,   617,
     618,   619,   620,   621,   622,   623,   624,   510,   511,    53,
      20,   615,   616,   300,   301,    25,   513,   514,   617,   618,
     619,   620,   621,   622,   623,   624,   524,   400,   615,   616,
     288,   516,   517,   347,   526,   617,   618,   619,   620,   621,
     622,   623,   624,   503,   354,   606,   607,   608,   609,   610,
     611,   612,   512,   460,   606,   607,   608,   609,   610,   611,
     612,   515,   606,   607,   608,   609,   610,   611,   612,  1520,
     450,   525,   625,   626,   627,   628,   518,   401,   267,   473,
     474,   606,   607,   608,   609,   610,   611,   612,   613,   490,
     491,   475,   966,   269,   968,  1166,   613,  1521,   308,   309,
     459,   295,    96,    97,    98,   627,   628,   674,    96,    97,
      98,   461,   613,   604,   613,   613,  1985,   754,   613,  1988,
     755,  1205,   613,  1256,   471,  1257,   629,   703,  1293,   613,
    1294,   625,   626,   627,   628,   635,  1214,   622,   623,   624,
     613,   703,   476,   667,  1040,   756,   114,   685,   686,   462,
     613,   652,   613,   115,   125,  1277,   656,  1278,   128,   129,
     130,   285,   613,   668,   114,   625,   626,   627,   628,  1242,
     477,   115,   478,   625,   626,   627,   628,   613,   613,   703,
     521,   313,   314,   803,  1246,  2041,   496,   689,  2044,   625,
     626,   627,   628,   313,   314,   504,   613,   463,   695,   696,
     697,   698,  1000,  1254,  1001,   505,  1002,   705,   625,   626,
     627,   628,   606,   607,   608,   609,   610,   611,   612,  1681,
     506,  1682,   712,   713,   714,   625,   626,   627,   628,  1003,
     623,   624,  1004,   723,   724,   613,   613,  1005,   640,   641,
     805,  1189,   732,  1190,   734,   613,   736,   737,   464,   739,
     740,   741,   742,   613,   522,   745,   746,   747,   465,   749,
     972,   751,  1684,   753,  1685,  1026,   267,   757,   758,   759,
     760,   761,   613,   763,  1886,   765,  1887,   767,   519,  1249,
     269,   771,   772,   773,   774,   775,   613,   777,   778,   779,
     780,   807,   782,   783,   784,   785,   786,   787,   788,   613,
     790,   791,   792,   794,   795,   796,  1259,   798,  2118,   800,
    2120,   802,  -575,   804,   479,   806,   480,   808,   809,   810,
     811,   812,   625,   626,   627,   628,  2130,   613,  2131,   615,
     616,   481,   825,   528,  1260,   482,   617,   618,   619,   620,
     621,   622,   623,   624,   835,   613,   613,  1823,   484,   613,
    1826,  1284,  1261,  1285,  1322,   846,  1323,   849,   613,   485,
     847,   848,   342,   858,   859,  1262,   861,   862,   863,   864,
     865,   866,   867,   868,   869,   870,   871,   872,   873,   874,
     875,   876,   877,   878,   880,   881,   882,   883,   644,   645,
     885,   486,   343,   344,   345,   890,   891,   330,   331,   346,
     487,   613,   613,   613,   332,   634,  1541,   636,  1542,  1263,
    1275,   333,   488,   902,   625,   626,   627,   628,   913,   914,
     915,   916,   917,   489,   613,   920,   492,   334,   925,  1645,
     927,  1646,   929,   930,   932,   934,   936,   938,   939,   940,
     941,   942,   943,   493,   945,   946,   947,   948,   949,   950,
     951,   953,   648,   649,   956,   952,   958,   959,   960,   961,
     962,   613,   494,   965,  1919,   967,   814,   969,   970,   971,
     520,   614,   495,   974,   975,   976,   977,   978,   979,   980,
     981,   499,   613,   850,   851,   613,   613,  1667,  1976,  1668,
     615,   616,  1264,  1265,  1033,  1034,   529,   617,   618,   619,
     620,   621,   622,   623,   624,   615,   616,     1,     2,     3,
       4,     5,   617,   618,   619,   620,   621,   622,   623,   624,
     523,   316,  1055,  1056,  1031,   613,   625,   626,   627,   628,
    1672,  1029,  1673,   613,   613,   114,   615,   616,  1674,  1699,
    1675,   972,   115,   617,   618,   619,   620,   621,   622,   623,
     624,   606,   607,   608,   609,   610,   611,   612,   530,  1058,
     531,   606,   607,   608,   609,   610,   611,   612,   532,   613,
     613,   615,   616,  1066,  2037,  2079,  2038,  2080,   617,   618,
     619,   620,   621,   622,   623,   624,   606,   607,   608,   609,
     610,   611,   612,   533,  1018,   534,  1019,   613,  1020,   613,
    1089,   613,  1091,  1301,  1266,   613,  1267,   613,  1272,   613,
     613,  1098,  1273,   613,  1274,   828,  1281,   837,   838,  1106,
    1283,  1021,  1109,  1110,  1022,   613,   613,  2043,   535,  1023,
    2046,   613,  1296,  1297,   615,   616,  1045,  1046,  1489,  1177,
    1178,   617,   618,   619,   620,   621,   622,   623,   624,   606,
     607,   608,   609,   610,   611,   612,   613,   613,  1317,  1318,
    1141,  1529,  1530,  1643,  1670,  2030,  1147,  2031,  1149,  2032,
    1151,   613,  1153,  1514,  1155,   613,  1516,   613,  1676,   536,
     613,  1160,  1683,  2078,  1686,   829,  2081,   625,   626,   627,
     628,   613,  2033,  1167,  1169,  2034,   613,   571,  1687,   613,
    2035,   888,   625,   626,   627,   628,  1697,   537,   615,   616,
    2095,   538,  2096,   572,  2097,   617,   618,   619,   620,   621,
     622,   623,   624,   954,   955,   606,   607,   608,   609,   610,
     611,   612,   613,   625,   626,   627,   628,  2098,   509,  1795,
    2099,   613,   613,   613,   613,  2100,  1210,   826,  1796,  1061,
    1820,  1213,   613,  1215,  1216,  1217,  1218,  1587,   613,   613,
    2125,   539,  2127,  1335,  1336,  1888,  1893,   540,   625,   626,
     627,   628,  2133,  2134,  1225,   512,  1226,   613,   613,   613,
     613,   613,  1608,  1786,  1787,  1894,  1897,  1899,  1900,   710,
     711,   615,   616,  1812,  1813,   715,  1912,  1913,   617,   618,
     619,   620,   621,   622,   623,   624,   613,   613,   541,   542,
     730,   731,   613,  1911,  2103,  1043,  1044,   613,   738,  2117,
    1049,  1050,  1065,   743,   613,   543,   544,   545,   748,  1071,
     750,   625,   626,   627,   628,   546,   613,  1228,   613,  1229,
     613,  1080,   762,  1088,   764,  1618,   766,   613,   768,   769,
     770,   547,  1090,   613,   613,   613,   776,   613,  1092,  1094,
    1095,   781,  1096,  1303,  1305,   613,   613,   613,   548,   789,
    1099,  1100,  1101,   114,   613,   549,   797,   615,   616,  1103,
     115,   550,   652,   551,   617,   618,   619,   620,   621,   622,
     623,   624,   613,   552,   613,   613,   553,  1105,  1326,  1107,
    1111,  1327,   515,   554,  1331,   625,   626,   627,   628,   613,
     613,  1250,   637,  1251,  1112,  1113,   613,   613,   613,   613,
    1532,  1863,  1114,  1115,  1117,   613,   555,   556,  1353,   557,
    1119,   618,  1354,   620,   621,   622,   623,   624,  1359,   558,
    1361,   613,   615,   616,  1365,   559,  1121,  1368,   560,   617,
     618,   619,   620,   621,   622,   623,   624,   561,   562,  1381,
     613,  1384,  1385,  1386,   613,  1125,  1389,  1390,  1391,  1126,
    1394,   613,   613,   563,  1398,   613,  1127,  1129,  1400,  1401,
    1130,  1403,   613,   564,  1406,   565,  1408,  1131,   625,   626,
     627,   628,  1414,  1416,   680,   518,  1420,   566,   567,   613,
    1424,  1425,  1427,  1428,  1133,   631,  1431,   613,   568,   613,
    1435,   613,  1134,  1438,  1135,   613,  1136,  1442,   569,  1445,
    1137,  1447,   570,  1449,  1450,  1451,   615,   616,   573,   574,
     575,   576,   577,   617,   618,   619,   620,   621,   622,   623,
     624,   613,   578,   613,   613,   613,  1139,   114,  1140,  1142,
    1143,   613,   613,   579,   115,   580,  1470,  1144,  1472,   581,
    1473,   606,   607,   608,   609,   610,   611,   612,   582,  1480,
    1481,   583,   584,  1483,   625,   626,   627,   628,   613,  1488,
    1632,   613,  1633,  1146,   615,   616,  1148,   632,   585,   586,
     587,   617,   618,   619,   620,   621,   622,   623,   624,   588,
     606,   607,   608,   609,   610,   611,   612,   613,   613,   613,
     613,   613,  1150,  1152,  1154,  1156,  1157,  1503,   589,   613,
     625,   626,   627,   628,  1158,   613,   590,   613,   613,   613,
    1193,  1060,  1202,  1203,  1206,  1505,  1506,  1507,  1508,   625,
     626,   627,   628,   591,  1509,   681,  1068,  1307,  1308,   592,
    1310,  1311,   593,   594,  1074,   595,  1076,  1515,  1078,  1079,
    1517,   596,  1518,   613,  1083,  1084,   615,   616,  1207,   525,
     597,   598,   599,   617,   618,   619,   620,   621,   622,   623,
     624,   613,   613,   613,   600,   601,  1208,  1209,  1211,  1535,
     114,   613,  1537,   615,   616,   602,  1212,   115,   662,   663,
     617,   618,   619,   620,   621,   622,   623,   624,   664,   617,
     618,   619,   620,   621,   622,   623,   624,  1556,  1557,   677,
    1554,  1555,  1560,   625,   626,   627,   628,  1564,   679,  1663,
     684,  1664,   618,   619,   620,   621,   622,   623,   624,   613,
     678,   613,  1577,  1578,  1219,  1579,  1243,  1580,   613,   682,
    1581,   613,   613,  1244,  1583,  1584,  1245,  1873,   613,   683,
    1588,   687,  1590,  1269,  1591,   692,  1593,   693,   613,  1175,
    1176,   706,  1596,  1270,  1598,   733,  1600,   735,  1601,  1602,
    1603,   625,   626,   627,   628,   744,  1605,   613,   752,   973,
    1606,   613,  1271,  1200,   799,   613,  2022,  1609,   613,  1454,
    1286,   801,   613,  1287,  1614,   613,  1615,  1288,  1617,   613,
    1289,  1620,   613,  1622,  1292,  1624,   613,  1295,   819,  1627,
    1628,  1350,   613,   615,   616,  1634,  1635,  1355,   827,   830,
     617,   618,   619,   620,   621,   622,   623,   624,   884,   613,
     613,   613,   615,   616,  1378,  1380,  1388,   624,   886,   617,
     618,   619,   620,   621,   622,   623,   624,  1654,  1655,  1656,
    1657,   887,   613,   625,   626,   627,   628,  1397,   613,   998,
     889,  1165,   613,  1433,   615,   616,   963,  1439,   964,  1689,
    1690,   617,   618,   619,   620,   621,   622,   623,   624,   613,
     625,   626,   627,   628,  1441,   996,   656,   997,  1184,   625,
     626,   627,   628,  1009,   613,   613,   613,  1010,  1702,  1444,
    1446,  1448,  1903,  1904,   613,  1011,  1016,  1012,  1013,  1453,
    1711,   625,   626,   627,   628,  1712,  1713,  1025,  1014,   613,
    1015,  1041,  1719,  1720,  1490,  1722,  1723,   613,  1028,   613,
     613,   613,  1491,  1730,  1492,  1493,  1559,  1036,   613,   613,
     613,  1035,  1738,  1563,  1568,  1582,  1742,  1037,   613,  1073,
     613,   613,  1747,  1585,  1750,  1586,  1589,   613,   613,  1075,
    1077,  1757,  1592,  1594,  1760,  1762,   613,   613,   613,  1549,
    1550,  1595,  1597,  1599,   613,  1770,  1771,  1081,  1773,  1607,
    1776,   613,  1778,  1779,   613,   613,  1610,   613,   613,  1613,
    1621,   613,  1623,  1625,   613,  1082,  1626,  1162,   613,  1651,
    1978,   613,  1790,  1671,  1180,  1161,  1715,  1163,  1792,  1793,
     625,   626,   627,   628,   613,   613,   613,   613,  1220,  1718,
    1731,  1732,  1733,  1164,  1799,  1174,  1181,  1191,  1800,   625,
     626,   627,   628,  1188,  1192,  1803,  1196,  1221,  1805,   615,
     616,  1806,  1194,  1314,  1195,  1198,   617,   618,   619,   620,
     621,   622,   623,   624,   613,   613,  1817,  1197,  1199,  1734,
    1736,   625,   626,   627,   628,  2026,   613,   699,  1232,  2028,
    1276,  1737,  1829,  1830,   613,  1831,   613,   613,   613,  1741,
     613,  1743,  1744,  1749,   613,  1751,  1279,   613,  1840,  1753,
     613,  1843,  1754,  1280,  1846,  1755,   613,   613,  1848,   613,
    1850,  1756,  1758,  1348,  1759,   613,  1854,  1330,  1855,   613,
    1763,  1339,  1859,  1860,  1767,   613,  1862,   613,  1340,   613,
    1768,   613,  1772,  2075,  1775,  1869,  1777,   249,   613,  1872,
     613,   613,  1875,  1784,  1877,  1797,  1827,  1879,  1880,   613,
    1882,   613,   279,   613,  1839,   613,  1849,   613,  1871,  1345,
    1876,   613,  1878,  1346,  1891,   291,  1890,  1349,   299,   613,
     613,   303,   305,   307,  1930,  1933,   613,   323,   323,   323,
    1341,  1936,   114,   114,  1706,  1707,   348,   613,   613,   115,
     115,   613,  1938,  1940,  1920,   613,  1944,  1360,   613,  1922,
    1945,  1375,  1925,  1950,   613,   613,  1929,   613,   613,  1957,
    1962,   613,  1965,  1995,   613,   613,  2020,   613,   613,  2054,
    2058,  1376,  2066,  2070,   613,   613,   455,  1342,  1383,  2093,
    2128,  1387,  1393,  1395,  1405,  1407,   323,  1409,  1959,  1411,
    1960,  1961,  1412,  1963,  1413,  1966,   625,   626,   627,   628,
    1419,  1423,   851,  1430,  1222,  1437,  1474,  1973,  1475,  1523,
    1524,  1536,  1692,  1525,  1526,  1527,  1528,  1546,  1547,  1548,
    1558,   483,  1565,  1569,  1575,  1980,  1693,  1629,  1637,    -9,
     114,  1644,  1649,  1698,  1703,  1709,  1710,   115,  1780,  1781,
    1783,  1810,  1815,  1821,  2114,  1824,  1832,  1996,  1997,  1998,
    1999,  1567,  2001,  2002,  1570,  1825,  1884,  2005,  1885,  1574,
    1906,  2008,  1908,  1909,  1916,  2011,  2012,  2013,  1968,  2014,
    1967,  1969,  -553,  2018,  2019,  1984,  1987,  1990,   615,  2021,
    1993,   261,  2024,   349,  2025,   617,   618,   619,   620,   621,
     622,   623,   624,   127,  1460,   114,   350,  1053,   131,   114,
     854,  2042,   115,   264,  1313,  1309,   115,  2048,  2049,  1312,
    2051,  2052,  2053,  1691,  1970,  2116,  1051,  1538,  1063,   133,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     603,   605,     0,  2064,     0,     0,     0,  2067,     0,  2068,
    2069,     0,     0,     0,     0,     0,     0,     0,     0,  1636,
       0,   633,     0,   114,  2076,     0,   638,     0,     0,     0,
     115,     0,     0,     0,     0,     0,  1650,     0,     0,   653,
       0,  2085,     0,     0,   657,  2087,     0,     0,  2089,  2090,
       0,   669,     0,  2092,     0,     0,     0,  2094,     0,     0,
       0,     0,     0,   146,     0,   147,  2105,     0,     0,     0,
       0,  2109,     0,     0,   688,     0,   690,     0,     0,     0,
    2113,     0,     0,     0,   151,   152,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,  2121,  2122,     0,
       0,     0,   254,   255,     0,     0,   256,   257,   160,     0,
    2129,     0,     0,     0,     0,  2132,   162,     0,     0,   163,
       0,     0,   164,   165,   258,   615,   616,   729,   167,   168,
       0,     0,   617,   618,   619,   620,   621,   622,   623,   624,
       0,     0,   615,   616,     0,   625,   626,   627,   628,   617,
     618,   619,   620,   621,   622,   623,   624,   194,   195,   196,
       0,     0,     0,   200,   201,   202,     0,   204,     0,   206,
     207,   208,     0,     0,     0,     0,   213,   214,   215,   216,
     217,   218,   219,     0,     0,   222,     0,   224,     0,   226,
       0,     0,   228,     0,   230,     0,     0,   232,     0,     0,
     234,   235,     0,   236,   237,     0,   239,     0,   241,     0,
       0,     0,   815,   816,   817,   818,   244,     0,     0,   824,
       0,     0,     0,     0,     0,   259,   931,     0,     0,     0,
       0,   834,     0,     0,     0,     0,   839,   840,     0,   841,
     842,   843,   844,   323,   323,     0,     0,   615,   616,     0,
     857,     0,     0,   860,   617,   618,   619,   620,   621,   622,
     623,   624,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,  1833,     0,     0,     0,  1837,   892,   893,   894,   895,
     896,   897,   898,   899,   900,   901,   323,   903,   904,   905,
     906,   907,   908,   909,   910,   912,     0,     0,     0,     0,
       0,   918,   919,   921,   923,   924,     0,   926,     0,   928,
       0,     0,   625,   626,   627,   628,     0,     0,     0,     0,
    1223,   944,     0,     0,     0,     0,     0,     0,   323,   625,
     626,   627,   628,   957,     0,   615,   616,  1224,     0,     0,
       0,     0,   617,   618,   619,   620,   621,   622,   623,   624,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   984,   985,   986,   987,   988,   989,   990,   991,
     992,   993,   994,   995,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   615,   616,     0,     0,     0,
       0,     0,   617,   618,   619,   620,   621,   622,   623,   624,
       0,   359,   360,   361,   362,   363,     0,  1027,     0,     0,
       0,     0,  1030,     0,     0,   364,     0,     0,     0,     0,
       0,   365,   366,     0,     0,  1047,  1048,   367,   368,   369,
     370,   371,     0,     0,   625,   626,   627,   628,  1059,     0,
       0,     0,  1227,     0,  1062,   125,   126,   127,     0,   128,
     129,   130,   131,     0,     0,  1069,  1070,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   132,   133,     0,     0,     0,     0,   372,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,  1108,
       0,     0,     0,     0,     0,   134,   135,   136,   137,   138,
     139,   140,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   141,     0,     0,   142,     0,     0,     0,
       0,   325,   625,   626,   627,   628,     0,     0,     0,   326,
    1230,     0,     0,   144,   145,     0,     0,   146,     0,   147,
       0,     0,   327,     0,     0,     0,   148,   149,  1159,     0,
       0,     0,     0,     0,   150,     0,     0,     0,   151,   152,
       0,  1168,  1170,  1171,  1172,     0,     0,     0,   153,     0,
     154,   155,   625,   626,   627,   628,   156,   157,   813,     0,
     158,   159,   160,   161,     0,     0,     0,     0,     0,     0,
     162,     0,     0,   163,     0,     0,   164,   165,   166,     0,
       0,     0,   167,   168,   169,   170,   171,     0,     0,   172,
     173,   174,   175,   176,   177,   178,   179,   180,   181,   182,
     183,   184,   185,   186,   187,   188,   189,   190,   191,   192,
     193,   194,   195,   196,   197,   198,   199,   200,   201,   202,
     203,   204,   205,   206,   207,   208,   209,   210,   211,   212,
     213,   214,   215,   216,   217,   218,   219,   220,   221,   222,
     223,   224,   225,   226,     0,   227,   228,   229,   230,     0,
     231,   232,     0,   233,   234,   235,     0,   236,   237,   238,
     239,   240,   241,   242,     0,     0,     0,     0,     0,   243,
     244,     0,   245,     0,     0,   615,   616,     0,     0,   246,
       0,   321,   617,   618,   619,   620,   621,   622,   623,   624,
       0,     0,     0,     0,   615,   616,     0,  1298,  1299,     0,
       0,   617,   618,   619,   620,   621,   622,   623,   624,     0,
       0,     0,   615,   616,     0,     0,     0,  1302,     0,   617,
     618,   619,   620,   621,   622,   623,   624,     0,     0,     0,
     653,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,  1321,     0,     0,     0,     0,     0,  1328,
    1329,   615,   616,     0,     0,  1334,     0,     0,   617,   618,
     619,   620,   621,   622,   623,   624,     0,   615,   616,  1347,
       0,     0,     0,     0,   617,   618,   619,   620,   621,   622,
     623,   624,     0,     0,     0,     0,     0,     0,     0,     0,
    1363,     0,     0,     0,     0,  1369,  1370,  1371,     0,     0,
    1374,     0,     0,  1377,     0,  1379,     0,  1382,     0,     0,
       0,     0,     0,     0,     0,     0,  1392,     0,     0,     0,
    1396,     0,     0,     0,     0,     0,     0,     0,  1402,     0,
    1404,     0,     0,     0,     0,     0,  1410,     0,     0,     0,
    1415,  1417,  1418,     0,     0,  1421,  1422,     0,     0,  1426,
       0,     0,  1429,     0,     0,  1432,     0,  1434,     0,  1436,
       0,     0,     0,  1440,     0,  1443,     0,     0,     0,     0,
       0,     0,   625,   626,   627,   628,     0,  1455,  1456,  1457,
    1231,     0,     0,     0,     0,     0,     0,     0,     0,  1461,
       0,   625,   626,   627,   628,     0,     0,  1465,  1466,  1233,
    1467,  1468,  1469,     0,     0,     0,     0,     0,     0,   625,
     626,   627,   628,  1476,  1477,     0,  1479,  1234,     0,  1482,
       0,     0,  1484,  1485,  1486,     0,  1487,     0,     0,     0,
       0,     0,     0,     0,  1494,     0,     0,     0,     0,     0,
    1495,     0,     0,  1496,     0,     0,     0,     0,   625,   626,
     627,   628,     0,     0,     0,  1497,  1235,     0,  1498,  1499,
    1500,     0,  1501,  1502,   625,   626,   627,   628,   615,   616,
       0,  1504,  1236,     0,     0,   617,   618,   619,   620,   621,
     622,   623,   624,   615,   616,     0,     0,     0,     0,     0,
     617,   618,   619,   620,   621,   622,   623,   624,     0,  1510,
       0,  1511,  1512,  1513,     0,     0,     0,     0,     0,   615,
     616,     0,     0,     0,     0,  1519,   617,   618,   619,   620,
     621,   622,   623,   624,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,  1533,     0,     0,     0,     0,
     615,   616,     0,     0,     0,  1540,     0,   617,   618,   619,
     620,   621,   622,   623,   624,     0,     0,     0,  1551,  1552,
       0,     0,     0,   323,   323,     0,     0,   615,   616,     0,
       0,     0,  1561,  1562,   617,   618,   619,   620,   621,   622,
     623,   624,     0,     0,   615,   616,     0,     0,     0,     0,
       0,   617,   618,   619,   620,   621,   622,   623,   624,     0,
       0,     0,     0,     0,     0,     0,     0,   339,   341,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   358,     0,
     373,   374,   376,   378,   381,   386,   387,   391,   393,   395,
       0,     0,     0,     0,   405,   407,   409,   411,   412,   413,
     419,   424,   432,   439,   441,   443,   615,   616,  1612,     0,
       0,     0,     0,   617,   618,   619,   620,   621,   622,   623,
     624,     0,     0,     0,     0,   625,   626,   627,   628,     0,
       0,     0,     0,  1237,     0,     0,     0,     0,     0,     0,
     625,   626,   627,   628,     0,     0,   615,   616,  1238,     0,
       0,     0,     0,   617,   618,   619,   620,   621,   622,   623,
     624,     0,     0,     0,     0,     0,   625,   626,   627,   628,
     615,   616,     0,     0,  1239,     0,     0,   617,   618,   619,
     620,   621,   622,   623,   624,     0,     0,     0,   527,     0,
       0,     0,     0,     0,     0,     0,     0,   625,   626,   627,
     628,     0,     0,     0,   657,  1241,     0,     0,     0,  1696,
       0,     0,     0,     0,  1700,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   625,   626,   627,   628,     0,     0,
       0,     0,  1252,     0,  1714,     0,     0,     0,  1717,     0,
       0,   625,   626,   627,   628,     0,  1725,  1726,  1727,  1253,
    1729,     0,     0,     0,     0,     0,     0,  1735,     0,     0,
       0,  1739,  1740,     0,     0,     0,     0,  1745,     0,  1746,
    1748,     0,     0,     0,  1752,     0,     0,     0,     0,     0,
       0,     0,  1761,     0,     0,  1764,  1765,     0,  1766,     0,
       0,  1769,     0,     0,     0,     0,  1774,     0,     0,     0,
       0,     0,     0,   625,   626,   627,   628,  1782,   615,   616,
       0,  1255,     0,     0,     0,   617,   618,   619,   620,   621,
     622,   623,   624,     0,     0,  1791,     0,     0,  1794,     0,
       0,     0,     0,     0,     0,     0,     0,     0,  1798,     0,
       0,     0,     0,   625,   626,   627,   628,  1801,     0,  1802,
     694,  1258,     0,     0,  1804,     0,     0,   700,     0,     0,
       0,     0,     0,  1807,   707,   709,     0,   625,   626,   627,
     628,     0,     0,  1816,     0,  1282,  1819,     0,     0,   716,
     717,   718,   719,   720,   721,   722,     0,     0,   725,   726,
     727,   728,   615,   616,     0,     0,     0,     0,     0,   617,
     618,   619,   620,   621,   622,   623,   624,  1841,  1842,     0,
       0,  1845,     0,     0,     0,     0,     0,     0,     0,  1851,
       0,     0,     0,     0,     0,     0,     0,     0,  1857,  1858,
       0,     0,     0,  1861,     0,     0,   615,   616,  1864,     0,
       0,     0,  1868,   617,   618,   619,   620,   621,   622,   623,
     624,     0,     0,   615,   616,     0,     0,     0,     0,  1883,
     617,   618,   619,   620,   621,   622,   623,   624,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,  1905,     0,     0,     0,     0,
       0,     0,     0,   831,   832,   833,  1918,     0,     0,     0,
       0,     0,     0,  1921,     0,   625,   626,   627,   628,  1924,
       0,  1926,     0,  1928,   856,     0,     0,     0,     0,  1934,
       0,     0,  1937,     0,  1939,     0,     0,  1942,  1943,     0,
       0,  1946,     0,     0,     0,     0,     0,     0,  1951,     0,
    1953,  1954,  1955,     0,     0,  1958,     0,   615,   616,     0,
       0,  1964,     0,     0,   617,   618,   619,   620,   621,   622,
     623,   624,     0,     0,  1972,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,  1974,     0,     0,     0,
       0,     0,     0,     0,  1981,  1982,     0,     0,     0,   625,
     626,   627,   628,     0,     0,   615,   616,  1324,     0,     0,
       0,     0,   617,   618,   619,   620,   621,   622,   623,   624,
       0,     0,     0,  2004,     0,     0,  2006,     0,     0,     0,
    2009,     0,  2010,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   625,   626,   627,   628,     0,     0,     0,
       0,  1545,     0,     0,     0,     0,     0,     0,     0,     0,
     625,   626,   627,   628,     0,     0,     0,     0,  1630,     0,
       0,     0,  2045,     0,  2047,     0,     0,  2050,     0,     0,
       0,     0,     0,     0,     0,  2055,     0,     0,  2056,     0,
       0,     0,  2060,     0,     0,     0,     0,   615,   616,     0,
    2063,     0,  2065,     0,   617,   618,   619,   620,   621,   622,
     623,   624,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,  2077,     0,     0,     0,     0,     0,
       0,     0,     0,     0,  1064,     0,     0,     0,  1067,     0,
       0,     0,  2086,     0,  2088,  1072,     0,     0,     0,     0,
       0,     0,     0,     0,   625,   626,   627,   628,     0,     0,
    1086,  1087,  1631,     0,     0,     0,     0,  2107,  1093,     0,
       0,     0,     0,  1097,     0,     0,  2112,     0,  1102,     0,
    1104,   125,   126,   127,     0,   128,   129,   130,   131,     0,
       0,     0,  1116,     0,  1118,     0,  1120,     0,  1122,  1123,
    1124,     0,   625,   626,   627,   628,  1128,     0,   132,   133,
    1638,  1132,     0,     0,     0,     0,     0,     0,     0,  1138,
       0,     0,     0,     0,     0,     0,     0,  1145,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   134,   135,   136,   137,   138,   139,   140,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   141,
       0,     0,   142,     0,     0,     0,     0,   319,     0,     0,
       0,     0,     0,     0,     0,   320,     0,     0,     0,   144,
     145,     0,     0,   146,     0,   147,     0,     0,     0,     0,
       0,     0,   148,   149,   625,   626,   627,   628,     0,     0,
     150,     0,  1639,     0,   151,   152,     0,     0,     0,     0,
       0,     0,     0,     0,   153,     0,   154,   155,     0,     0,
       0,     0,   156,   157,     0,     0,   158,   159,   160,   161,
       0,     0,     0,     0,     0,     0,   162,     0,     0,   163,
       0,     0,   164,   165,   166,     0,     0,     0,   167,   168,
     169,   170,   171,     0,     0,   172,   173,   174,   175,   176,
     177,   178,   179,   180,   181,   182,   183,   184,   185,   186,
     187,   188,   189,   190,   191,   192,   193,   194,   195,   196,
     197,   198,   199,   200,   201,   202,   203,   204,   205,   206,
     207,   208,   209,   210,   211,   212,   213,   214,   215,   216,
     217,   218,   219,   220,   221,   222,   223,   224,   225,   226,
       0,   227,   228,   229,   230,     0,   231,   232,     0,   233,
     234,   235,     0,   236,   237,   238,   239,   240,   241,   242,
       0,     0,     0,     0,     0,   243,   244,     0,   245,     0,
       0,     0,     0,     0,     0,   246,     0,   321,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   125,   126,   127,     0,
     128,   129,   130,   131,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
    1352,     0,     0,   132,   133,     0,     0,     0,  1356,     0,
       0,     0,     0,     0,  1362,     0,  1364,     0,  1366,  1367,
       0,     0,     0,  1372,  1373,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   134,   135,   136,   137,
     138,   139,   140,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   141,     0,     0,   142,     0,     0,
       0,     0,   143,     0,     0,     0,     0,     0,     0,     0,
     845,     0,     0,     0,   144,   145,     0,     0,   146,     0,
     147,     0,     0,     0,     0,     0,     0,   148,   149,     0,
       0,     0,     0,     0,     0,   150,     0,     0,     0,   151,
     152,     0,     0,     0,     0,     0,     0,     0,     0,   153,
       0,   154,   155,     0,     0,  1462,  1463,   156,   157,     0,
       0,   158,   159,   160,   161,     0,     0,     0,     0,     0,
       0,   162,     0,     0,   163,     0,     0,   164,   165,   166,
    1478,     0,     0,   167,   168,   169,   170,   171,     0,     0,
     172,   173,   174,   175,   176,   177,   178,   179,   180,   181,
     182,   183,   184,   185,   186,   187,   188,   189,   190,   191,
     192,   193,   194,   195,   196,   197,   198,   199,   200,   201,
     202,   203,   204,   205,   206,   207,   208,   209,   210,   211,
     212,   213,   214,   215,   216,   217,   218,   219,   220,   221,
     222,   223,   224,   225,   226,     0,   227,   228,   229,   230,
       0,   231,   232,     0,   233,   234,   235,     0,   236,   237,
     238,   239,   240,   241,   242,     0,     0,     0,     0,     0,
     243,   244,     0,   245,     0,     0,     0,     0,     0,     0,
     246,     0,   321,     0,     0,   125,   126,   127,     0,   128,
     129,   130,   131,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   132,   133,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   134,   135,   136,   137,   138,
     139,   140,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   141,     0,     0,   142,     0,   615,   616,
       0,   143,     0,     0,     0,   617,   618,   619,   620,   621,
     622,   623,   624,   144,   145,     0,     0,   146,     0,   147,
       0,     0,     0,     0,     0,     0,   148,   149,     0,     0,
       0,     0,     0,     0,   150,     0,     0,     0,   151,   152,
       0,     0,     0,     0,     0,     0,     0,     0,   153,     0,
     154,   155,     0,     0,     0,     0,   156,   157,     0,     0,
     158,   159,   160,   161,     0,     0,     0,     0,     0,     0,
     162,     0,     0,   163,     0,     0,   164,   165,   166,     0,
       0,     0,   167,   168,   169,   170,   171,     0,     0,   172,
     173,   174,   175,   176,   177,   178,   179,   180,   181,   182,
     183,   184,   185,   186,   187,   188,   189,   190,   191,   192,
     193,   194,   195,   196,   197,   198,   199,   200,   201,   202,
     203,   204,   205,   206,   207,   208,   209,   210,   211,   212,
     213,   214,   215,   216,   217,   218,   219,   220,   221,   222,
     223,   224,   225,   226,     0,   227,   228,   229,   230,     0,
     231,   232,     0,   233,   234,   235,     0,   236,   237,   238,
     239,   240,   241,   242,     0,     0,     0,     0,     0,   243,
     244,     0,   245,     0,     0,     0,     0,  1721,     0,   246,
    1724,   321,     0,     0,  1728,     0,     0,   125,   126,   127,
       0,   128,   129,   130,   131,   625,   626,   627,   628,     0,
       0,     0,     0,  1640,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   132,   133,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,  1785,   134,   135,   136,
     137,   138,   139,   140,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   141,     0,     0,   142,   615,
     616,     0,     0,   143,     0,     0,   617,   618,   619,   620,
     621,   622,   623,   624,     0,   144,   145,     0,     0,   146,
       0,   147,     0,     0,     0,     0,     0,     0,   148,   149,
       0,     0,     0,     0,     0,     0,   150,     0,     0,     0,
     151,   152,     0,     0,     0,     0,     0,     0,     0,     0,
     153,     0,   154,   155,     0,     0,     0,     0,   156,   157,
       0,     0,   158,   159,   160,   161,     0,     0,     0,     0,
       0,     0,   162,     0,     0,   163,     0,     0,   164,   165,
     166,     0,     0,     0,   167,   168,   169,   170,   171,     0,
       0,   172,   173,   174,   175,   176,   177,   178,   179,   180,
     181,   182,   183,   184,   185,   186,   187,   188,   189,   190,
     191,   192,   193,   194,   195,   196,   197,   198,   199,   200,
     201,   202,   203,   204,   205,   206,   207,   208,   209,   210,
     211,   212,   213,   214,   215,   216,   217,   218,   219,   220,
     221,   222,   223,   224,   225,   226,     0,   227,   228,   229,
     230,     0,   231,   232,     0,   233,   234,   235,     0,   236,
     237,   238,   239,   240,   241,   242,     0,     0,     0,     0,
       0,   243,   244,  1923,   245,     0,     0,  1927,     0,     0,
       0,   246,   823,   125,   126,   127,     0,   128,   129,   130,
     131,     0,     0,     0,     0,     0,   625,   626,   627,   628,
       0,     0,     0,     0,  1641,     0,     0,     0,     0,     0,
     132,   133,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   134,   135,   136,   137,   138,   139,   140,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   141,     0,     0,   142,   615,   616,     0,     0,   143,
       0,     0,   617,   618,   619,   620,   621,   622,   623,   624,
       0,   144,   145,     0,     0,   146,     0,   147,     0,     0,
       0,     0,     0,     0,   148,   149,     0,     0,     0,     0,
       0,     0,   150,     0,     0,     0,   151,   152,     0,     0,
       0,     0,     0,     0,     0,     0,   153,     0,   154,   155,
       0,     0,     0,     0,   156,   157,     0,     0,   158,   159,
     160,   161,     0,     0,     0,     0,     0,     0,   162,     0,
       0,   163,     0,     0,   164,   165,   166,     0,     0,     0,
     167,   168,   169,   170,   171,     0,     0,   172,   173,   174,
     175,   176,   177,   178,   179,   180,   181,   182,   183,   184,
     185,   186,   187,   188,   189,   190,   191,   192,   193,   194,
     195,   196,   197,   198,   199,   200,   201,   202,   203,   204,
     205,   206,   207,   208,   209,   210,   211,   212,   213,   214,
     215,   216,   217,   218,   219,   220,   221,   222,   223,   224,
     225,   226,     0,   227,   228,   229,   230,     0,   231,   232,
       0,   233,   234,   235,     0,   236,   237,   238,   239,   240,
     241,   242,     0,     0,     0,     0,     0,   243,   244,     0,
     245,     0,     0,     0,     0,     0,     0,   246,   911,   125,
     126,   127,     0,   128,   129,   130,   131,     0,     0,     0,
       0,     0,   625,   626,   627,   628,     0,     0,     0,     0,
    1642,     0,     0,     0,     0,     0,   132,   133,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   134,
     135,   136,   137,   138,   139,   140,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   141,     0,     0,
     142,   615,   616,     0,     0,   143,     0,     0,   617,   618,
     619,   620,   621,   622,   623,   624,     0,   144,   145,     0,
       0,   146,     0,   147,     0,     0,     0,     0,     0,     0,
     148,   149,     0,     0,     0,     0,     0,     0,   150,     0,
       0,     0,   151,   152,     0,     0,     0,     0,     0,     0,
       0,     0,   153,     0,   154,   155,     0,     0,     0,     0,
     156,   157,     0,     0,   158,   159,   160,   161,     0,     0,
       0,     0,     0,     0,   162,     0,     0,   163,     0,     0,
     164,   165,   166,     0,     0,     0,   167,   168,   169,   170,
     171,     0,     0,   172,   173,   174,   175,   176,   177,   178,
     179,   180,   181,   182,   183,   184,   185,   186,   187,   188,
     189,   190,   191,   192,   193,   194,   195,   196,   197,   198,
     199,   200,   201,   202,   203,   204,   205,   206,   207,   208,
     209,   210,   211,   212,   213,   214,   215,   216,   217,   218,
     219,   220,   221,   222,   223,   224,   225,   226,     0,   227,
     228,   229,   230,     0,   231,   232,     0,   233,   234,   235,
       0,   236,   237,   238,   239,   240,   241,   242,     0,     0,
       0,     0,     0,   243,   244,     0,   245,     0,     0,     0,
       0,     0,     0,   246,   922,   125,   126,   127,     0,   128,
     129,   130,   131,     0,     0,     0,     0,     0,   625,   626,
     627,   628,     0,     0,     0,     0,  1647,     0,     0,     0,
       0,     0,   132,   133,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   134,   135,   136,   137,   138,
     139,   140,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   141,     0,     0,   142,     0,     0,     0,
       0,   143,     0,     0,     0,     0,     0,   425,     0,     0,
       0,     0,     0,   144,   145,     0,     0,   146,     0,   147,
       0,     0,     0,     0,     0,     0,   148,   149,     0,     0,
       0,     0,     0,     0,   150,     0,     0,     0,   151,   152,
       0,     0,     0,     0,     0,     0,     0,     0,   153,     0,
     154,   155,     0,     0,   426,   427,   156,   157,     0,     0,
     158,   159,   160,   161,     0,   428,   429,   430,   431,     0,
     162,     0,     0,   163,     0,     0,   164,   165,   166,     0,
       0,     0,   167,   168,   169,   170,   171,     0,     0,   172,
     173,   174,   175,   176,   177,   178,   179,   180,   181,   182,
     183,   184,   185,   186,   187,   188,   189,   190,   191,   192,
     193,   194,   195,   196,   197,   198,   199,   200,   201,   202,
     203,   204,   205,   206,   207,   208,   209,   210,   211,   212,
     213,   214,   215,   216,   217,   218,   219,   220,   221,   222,
     223,   224,   225,   226,     0,   227,   228,   229,   230,     0,
     231,   232,     0,   233,   234,   235,     0,   236,   237,   238,
     239,   240,   241,   242,     0,     0,     0,     0,     0,   243,
     244,     0,   245,     0,     0,     0,   125,   126,   127,   246,
     128,   129,   130,   131,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   132,   133,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   433,     0,   134,   135,   136,   137,
     138,   139,   140,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   141,     0,     0,   142,     0,     0,
       0,     0,   143,     0,     0,     0,     0,     0,   434,     0,
       0,     0,     0,     0,   144,   145,     0,     0,   146,     0,
     147,     0,     0,     0,     0,     0,     0,   148,   149,     0,
       0,     0,     0,     0,     0,   150,     0,     0,     0,   151,
     152,     0,     0,     0,     0,     0,     0,     0,     0,   153,
       0,   154,   155,     0,     0,   435,   436,   156,   157,     0,
       0,   158,   159,   160,   161,   437,     0,     0,     0,   438,
       0,   162,     0,     0,   163,     0,     0,   164,   165,   166,
       0,     0,     0,   167,   168,   169,   170,   171,     0,     0,
     172,   173,   174,   175,   176,   177,   178,   179,   180,   181,
     182,   183,   184,   185,   186,   187,   188,   189,   190,   191,
     192,   193,   194,   195,   196,   197,   198,   199,   200,   201,
     202,   203,   204,   205,   206,   207,   208,   209,   210,   211,
     212,   213,   214,   215,   216,   217,   218,   219,   220,   221,
     222,   223,   224,   225,   226,     0,   227,   228,   229,   230,
       0,   231,   232,     0,   233,   234,   235,     0,   236,   237,
     238,   239,   240,   241,   242,     0,     0,     0,     0,     0,
     243,   244,     0,   245,     0,     0,     0,   125,   126,   127,
     246,   128,   129,   130,   131,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   132,   133,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   134,   135,   136,
     137,   138,   139,   140,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   141,     0,     0,   142,     0,
       0,     0,     0,   143,     0,     0,     0,     0,     0,   414,
       0,     0,     0,     0,     0,   144,   145,     0,     0,   146,
       0,   147,     0,     0,     0,     0,     0,     0,   148,   149,
       0,     0,     0,     0,     0,     0,   150,     0,     0,     0,
     151,   152,     0,     0,     0,     0,     0,     0,     0,     0,
     153,     0,   154,   155,     0,     0,   415,   416,   156,   157,
       0,     0,   158,   159,   160,   161,     0,   417,     0,     0,
     418,     0,   162,     0,     0,   163,     0,     0,   164,   165,
     166,     0,     0,     0,   167,   168,   169,   170,   171,     0,
       0,   172,   173,   174,   175,   176,   177,   178,   179,   180,
     181,   182,   183,   184,   185,   186,   187,   188,   189,   190,
     191,   192,   193,   194,   195,   196,   197,   198,   199,   200,
     201,   202,   203,   204,   205,   206,   207,   208,   209,   210,
     211,   212,   213,   214,   215,   216,   217,   218,   219,   220,
     221,   222,   223,   224,   225,   226,     0,   227,   228,   229,
     230,     0,   231,   232,     0,   233,   234,   235,     0,   236,
     237,   238,   239,   240,   241,   242,     0,     0,     0,     0,
       0,   243,   244,     0,   245,     0,     0,     0,   125,   126,
     127,   246,   128,   129,   130,   131,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   132,   133,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   382,     0,   134,   135,
     136,   137,   138,   139,   140,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   141,     0,     0,   142,
       0,     0,     0,     0,   143,     0,     0,     0,     0,     0,
     383,     0,     0,     0,     0,     0,   144,   145,     0,     0,
     146,     0,   147,     0,     0,     0,   384,     0,     0,   148,
     149,     0,     0,     0,     0,     0,     0,   150,     0,     0,
       0,   151,   152,     0,     0,     0,     0,     0,     0,     0,
       0,   153,     0,   154,   155,     0,     0,   385,     0,   156,
     157,     0,     0,   158,   159,   160,   161,     0,     0,     0,
       0,     0,     0,   162,     0,     0,   163,     0,     0,   164,
     165,   166,     0,     0,     0,   167,   168,   169,   170,   171,
       0,     0,   172,   173,   174,   175,   176,   177,   178,   179,
     180,   181,   182,   183,   184,   185,   186,   187,   188,   189,
     190,   191,   192,   193,   194,   195,   196,   197,   198,   199,
     200,   201,   202,   203,   204,   205,   206,   207,   208,   209,
     210,   211,   212,   213,   214,   215,   216,   217,   218,   219,
     220,   221,   222,   223,   224,   225,   226,     0,   227,   228,
     229,   230,     0,   231,   232,     0,   233,   234,   235,     0,
     236,   237,   238,   239,   240,   241,   242,     0,     0,     0,
       0,     0,   243,   244,     0,   245,     0,     0,     0,   125,
     126,   127,   246,   128,   129,   130,   131,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   132,   133,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   134,
     135,   136,   137,   138,   139,   140,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   141,     0,     0,
     142,     0,     0,     0,     0,   143,     0,     0,     0,     0,
       0,   420,     0,     0,     0,     0,     0,   144,   145,     0,
       0,   146,     0,   147,     0,     0,     0,     0,     0,     0,
     148,   149,     0,     0,     0,     0,     0,     0,   150,     0,
       0,     0,   151,   152,     0,     0,     0,     0,     0,     0,
       0,     0,   153,     0,   154,   155,     0,     0,   421,   422,
     156,   157,     0,     0,   158,   159,   160,   161,     0,     0,
       0,     0,   423,     0,   162,     0,     0,   163,     0,     0,
     164,   165,   166,     0,     0,     0,   167,   168,   169,   170,
     171,     0,     0,   172,   173,   174,   175,   176,   177,   178,
     179,   180,   181,   182,   183,   184,   185,   186,   187,   188,
     189,   190,   191,   192,   193,   194,   195,   196,   197,   198,
     199,   200,   201,   202,   203,   204,   205,   206,   207,   208,
     209,   210,   211,   212,   213,   214,   215,   216,   217,   218,
     219,   220,   221,   222,   223,   224,   225,   226,     0,   227,
     228,   229,   230,     0,   231,   232,     0,   233,   234,   235,
       0,   236,   237,   238,   239,   240,   241,   242,     0,     0,
       0,     0,     0,   243,   244,     0,   245,     0,     0,     0,
     125,   126,   127,   246,   128,   129,   130,   131,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   132,   133,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     134,   135,   136,   137,   138,   139,   140,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   141,     0,
       0,   142,     0,     0,     0,     0,   143,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   144,   145,
       0,     0,   146,     0,   147,     0,     0,     0,     0,     0,
       0,   148,   149,     0,     0,     0,     0,     0,     0,   150,
       0,     0,     0,   151,   152,     0,     0,     0,     0,     0,
       0,     0,     0,   153,     0,   154,   155,     0,     0,     0,
     355,   156,   157,   356,   357,   158,   159,   160,   161,     0,
       0,     0,     0,     0,     0,   162,     0,     0,   163,     0,
       0,   164,   165,   166,     0,     0,     0,   167,   168,   169,
     170,   171,     0,     0,   172,   173,   174,   175,   176,   177,
     178,   179,   180,   181,   182,   183,   184,   185,   186,   187,
     188,   189,   190,   191,   192,   193,   194,   195,   196,   197,
     198,   199,   200,   201,   202,   203,   204,   205,   206,   207,
     208,   209,   210,   211,   212,   213,   214,   215,   216,   217,
     218,   219,   220,   221,   222,   223,   224,   225,   226,     0,
     227,   228,   229,   230,     0,   231,   232,     0,   233,   234,
     235,     0,   236,   237,   238,   239,   240,   241,   242,     0,
       0,     0,     0,     0,   243,   244,     0,   245,     0,     0,
       0,   125,   126,   127,   246,   128,   129,   130,   131,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     388,     0,     0,     0,     0,     0,     0,     0,   132,   133,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   389,
       0,   134,   135,   136,   137,   138,   139,   140,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   141,
       0,     0,   142,   615,   616,     0,     0,   143,     0,     0,
     617,   618,   619,   620,   621,   622,   623,   624,     0,   144,
     145,     0,     0,   146,     0,   147,     0,     0,     0,   390,
       0,     0,   148,   149,     0,     0,     0,     0,     0,     0,
     150,     0,     0,     0,   151,   152,     0,     0,     0,     0,
       0,     0,     0,     0,   153,     0,   154,   155,     0,     0,
       0,     0,   156,   157,     0,     0,   158,   159,   160,   161,
       0,     0,     0,     0,     0,     0,   162,     0,     0,   163,
       0,     0,   164,   165,   166,     0,     0,     0,   167,   168,
     169,   170,   171,     0,     0,   172,   173,   174,   175,   176,
     177,   178,   179,   180,   181,   182,   183,   184,   185,   186,
     187,   188,   189,   190,   191,   192,   193,   194,   195,   196,
     197,   198,   199,   200,   201,   202,   203,   204,   205,   206,
     207,   208,   209,   210,   211,   212,   213,   214,   215,   216,
     217,   218,   219,   220,   221,   222,   223,   224,   225,   226,
       0,   227,   228,   229,   230,     0,   231,   232,     0,   233,
     234,   235,     0,   236,   237,   238,   239,   240,   241,   242,
       0,     0,     0,     0,     0,   243,   244,     0,   245,     0,
       0,     0,   125,   126,   127,   246,   128,   129,   130,   131,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     625,   626,   627,   628,     0,     0,     0,     0,  1648,   132,
     133,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   134,   135,   136,   137,   138,   139,   140,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     141,     0,     0,   142,   615,   616,     0,     0,   143,     0,
       0,   617,   618,   619,   620,   621,   622,   623,   624,     0,
     144,   145,     0,     0,   146,     0,   147,     0,     0,     0,
     402,     0,     0,   148,   149,     0,     0,     0,     0,     0,
       0,   150,     0,     0,     0,   151,   152,     0,     0,     0,
       0,     0,     0,     0,     0,   153,     0,   154,   155,     0,
       0,   403,   404,   156,   157,     0,     0,   158,   159,   160,
     161,     0,     0,     0,     0,     0,     0,   162,     0,     0,
     163,     0,     0,   164,   165,   166,     0,     0,     0,   167,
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
       0,   625,   626,   627,   628,     0,     0,     0,     0,  1658,
     132,   133,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   338,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   134,   135,   136,   137,   138,   139,   140,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   141,     0,     0,   142,   615,   616,     0,     0,   143,
       0,     0,   617,   618,   619,   620,   621,   622,   623,   624,
       0,   144,   145,     0,     0,   146,     0,   147,     0,     0,
       0,     0,     0,     0,   148,   149,     0,     0,     0,     0,
       0,     0,   150,     0,     0,     0,   151,   152,     0,     0,
       0,     0,     0,     0,     0,     0,   153,     0,   154,   155,
       0,     0,     0,     0,   156,   157,     0,     0,   158,   159,
     160,   161,     0,     0,     0,     0,     0,     0,   162,     0,
       0,   163,     0,     0,   164,   165,   166,     0,     0,     0,
     167,   168,   169,   170,   171,     0,     0,   172,   173,   174,
     175,   176,   177,   178,   179,   180,   181,   182,   183,   184,
     185,   186,   187,   188,   189,   190,   191,   192,   193,   194,
     195,   196,   197,   198,   199,   200,   201,   202,   203,   204,
     205,   206,   207,   208,   209,   210,   211,   212,   213,   214,
     215,   216,   217,   218,   219,   220,   221,   222,   223,   224,
     225,   226,     0,   227,   228,   229,   230,     0,   231,   232,
       0,   233,   234,   235,     0,   236,   237,   238,   239,   240,
     241,   242,     0,     0,     0,     0,     0,   243,   244,     0,
     245,     0,     0,     0,   125,   126,   127,   246,   128,   129,
     130,   131,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   625,   626,   627,   628,     0,     0,     0,     0,
    1659,   132,   133,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   134,   135,   136,   137,   138,   139,
     140,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   141,     0,     0,   142,     0,     0,     0,     0,
     143,     0,     0,     0,     0,     0,   379,     0,     0,     0,
       0,     0,   144,   145,     0,     0,   146,     0,   147,     0,
       0,     0,   380,     0,     0,   148,   149,     0,     0,     0,
       0,     0,     0,   150,     0,     0,     0,   151,   152,     0,
       0,     0,     0,     0,     0,     0,     0,   153,     0,   154,
     155,     0,     0,     0,     0,   156,   157,     0,     0,   158,
     159,   160,   161,     0,     0,     0,     0,     0,     0,   162,
       0,     0,   163,     0,     0,   164,   165,   166,     0,     0,
       0,   167,   168,   169,   170,   171,     0,     0,   172,   173,
     174,   175,   176,   177,   178,   179,   180,   181,   182,   183,
     184,   185,   186,   187,   188,   189,   190,   191,   192,   193,
     194,   195,   196,   197,   198,   199,   200,   201,   202,   203,
     204,   205,   206,   207,   208,   209,   210,   211,   212,   213,
     214,   215,   216,   217,   218,   219,   220,   221,   222,   223,
     224,   225,   226,     0,   227,   228,   229,   230,     0,   231,
     232,     0,   233,   234,   235,     0,   236,   237,   238,   239,
     240,   241,   242,     0,     0,     0,     0,     0,   243,   244,
       0,   245,     0,     0,     0,   125,   126,   127,   246,   128,
     129,   130,   131,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   132,   133,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   134,   135,   136,   137,   138,
     139,   140,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   141,     0,     0,   142,   615,   616,     0,
       0,   143,     0,     0,   617,   618,   619,   620,   621,   622,
     623,   624,     0,   144,   145,     0,     0,   146,     0,   147,
       0,     0,     0,     0,   453,     0,   148,   149,     0,     0,
       0,     0,     0,     0,   150,     0,     0,     0,   151,   152,
       0,     0,     0,     0,     0,     0,     0,     0,   153,     0,
     154,   155,     0,     0,     0,   454,   156,   157,     0,     0,
     158,   159,   160,   161,     0,     0,     0,     0,     0,     0,
     162,     0,     0,   163,     0,     0,   164,   165,   166,     0,
       0,     0,   167,   168,   169,   170,   171,     0,     0,   172,
     173,   174,   175,   176,   177,   178,   179,   180,   181,   182,
     183,   184,   185,   186,   187,   188,   189,   190,   191,   192,
     193,   194,   195,   196,   197,   198,   199,   200,   201,   202,
     203,   204,   205,   206,   207,   208,   209,   210,   211,   212,
     213,   214,   215,   216,   217,   218,   219,   220,   221,   222,
     223,   224,   225,   226,     0,   227,   228,   229,   230,     0,
     231,   232,     0,   233,   234,   235,     0,   236,   237,   238,
     239,   240,   241,   242,     0,     0,     0,     0,     0,   243,
     244,     0,   245,     0,     0,     0,   125,   126,   127,   246,
     128,   129,   130,   131,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   625,   626,   627,   628,     0,     0,
       0,     0,  1660,   132,   133,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   134,   135,   136,   137,
     138,   139,   140,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   141,     0,     0,   142,   615,   616,
       0,     0,   143,     0,     0,   617,   618,   619,   620,   621,
     622,   623,   624,     0,   144,   145,     0,     0,   146,     0,
     147,     0,     0,     0,     0,   490,   491,   148,   149,     0,
       0,     0,     0,     0,     0,   150,     0,     0,     0,   151,
     152,     0,     0,     0,     0,     0,     0,     0,     0,   153,
       0,   154,   155,     0,     0,     0,     0,   156,   157,     0,
       0,   158,   159,   160,   161,     0,     0,     0,     0,     0,
       0,   162,     0,     0,   163,     0,     0,   164,   165,   166,
       0,     0,     0,   167,   168,   169,   170,   171,     0,     0,
     172,   173,   174,   175,   176,   177,   178,   179,   180,   181,
     182,   183,   184,   185,   186,   187,   188,   189,   190,   191,
     192,   193,   194,   195,   196,   197,   198,   199,   200,   201,
     202,   203,   204,   205,   206,   207,   208,   209,   210,   211,
     212,   213,   214,   215,   216,   217,   218,   219,   220,   221,
     222,   223,   224,   225,   226,     0,   227,   228,   229,   230,
       0,   231,   232,     0,   233,   234,   235,     0,   236,   237,
     238,   239,   240,   241,   242,     0,     0,     0,     0,     0,
     243,   244,     0,   245,     0,     0,     0,   125,   126,   127,
     246,   128,   129,   130,   131,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   625,   626,   627,   628,     0,
       0,     0,     0,  1661,   132,   133,     0,     0,   278,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   134,   135,   136,
     137,   138,   139,   140,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   141,     0,     0,   142,   615,
     616,     0,     0,   143,     0,     0,   617,   618,   619,   620,
     621,   622,   623,   624,     0,   144,   145,     0,     0,   146,
       0,   147,     0,     0,     0,     0,     0,     0,   148,   149,
       0,     0,     0,     0,     0,     0,   150,     0,     0,     0,
     151,   152,     0,     0,     0,     0,     0,     0,     0,     0,
     153,     0,   154,   155,     0,     0,     0,     0,   156,   157,
       0,     0,   158,   159,   160,   161,     0,     0,     0,     0,
       0,     0,   162,     0,     0,   163,     0,     0,   164,   165,
     166,     0,     0,     0,   167,   168,   169,   170,   171,     0,
       0,   172,   173,   174,   175,   176,   177,   178,   179,   180,
     181,   182,   183,   184,   185,   186,   187,   188,   189,   190,
     191,   192,   193,   194,   195,   196,   197,   198,   199,   200,
     201,   202,   203,   204,   205,   206,   207,   208,   209,   210,
     211,   212,   213,   214,   215,   216,   217,   218,   219,   220,
     221,   222,   223,   224,   225,   226,     0,   227,   228,   229,
     230,     0,   231,   232,     0,   233,   234,   235,     0,   236,
     237,   238,   239,   240,   241,   242,     0,     0,     0,     0,
       0,   243,   244,     0,   245,     0,     0,     0,   125,   126,
     127,   246,   128,   129,   130,   131,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   625,   626,   627,   628,
       0,     0,     0,     0,  1662,   132,   133,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   134,   135,
     136,   137,   138,   139,   140,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   141,     0,     0,   142,
     615,   616,     0,     0,   143,     0,     0,   617,   618,   619,
     620,   621,   622,   623,   624,     0,   144,   145,     0,     0,
     146,     0,   147,     0,     0,     0,   340,     0,     0,   148,
     149,     0,     0,     0,     0,     0,     0,   150,     0,     0,
       0,   151,   152,     0,     0,     0,     0,     0,     0,     0,
       0,   153,     0,   154,   155,     0,     0,     0,     0,   156,
     157,     0,     0,   158,   159,   160,   161,     0,     0,     0,
       0,     0,     0,   162,     0,     0,   163,     0,     0,   164,
     165,   166,     0,     0,     0,   167,   168,   169,   170,   171,
       0,     0,   172,   173,   174,   175,   176,   177,   178,   179,
     180,   181,   182,   183,   184,   185,   186,   187,   188,   189,
     190,   191,   192,   193,   194,   195,   196,   197,   198,   199,
     200,   201,   202,   203,   204,   205,   206,   207,   208,   209,
     210,   211,   212,   213,   214,   215,   216,   217,   218,   219,
     220,   221,   222,   223,   224,   225,   226,     0,   227,   228,
     229,   230,     0,   231,   232,     0,   233,   234,   235,     0,
     236,   237,   238,   239,   240,   241,   242,     0,     0,     0,
       0,     0,   243,   244,     0,   245,     0,     0,     0,   125,
     126,   127,   246,   128,   129,   130,   131,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   625,   626,   627,
     628,     0,     0,     0,     0,  1665,   132,   133,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   134,
     135,   136,   137,   138,   139,   140,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   141,     0,     0,
     142,   615,   616,     0,     0,   143,     0,     0,   617,   618,
     619,   620,   621,   622,   623,   624,     0,   144,   145,     0,
       0,   146,     0,   147,     0,     0,     0,   375,     0,     0,
     148,   149,     0,     0,     0,     0,     0,     0,   150,     0,
       0,     0,   151,   152,     0,     0,     0,     0,     0,     0,
       0,     0,   153,     0,   154,   155,     0,     0,     0,     0,
     156,   157,     0,     0,   158,   159,   160,   161,     0,     0,
       0,     0,     0,     0,   162,     0,     0,   163,     0,     0,
     164,   165,   166,     0,     0,     0,   167,   168,   169,   170,
     171,     0,     0,   172,   173,   174,   175,   176,   177,   178,
     179,   180,   181,   182,   183,   184,   185,   186,   187,   188,
     189,   190,   191,   192,   193,   194,   195,   196,   197,   198,
     199,   200,   201,   202,   203,   204,   205,   206,   207,   208,
     209,   210,   211,   212,   213,   214,   215,   216,   217,   218,
     219,   220,   221,   222,   223,   224,   225,   226,     0,   227,
     228,   229,   230,     0,   231,   232,     0,   233,   234,   235,
       0,   236,   237,   238,   239,   240,   241,   242,     0,     0,
       0,     0,     0,   243,   244,     0,   245,     0,     0,     0,
     125,   126,   127,   246,   128,   129,   130,   131,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   625,   626,
     627,   628,     0,     0,     0,     0,  1666,   132,   133,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     134,   135,   136,   137,   138,   139,   140,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   141,     0,
       0,   142,   615,   616,     0,     0,   143,     0,     0,   617,
     618,   619,   620,   621,   622,   623,   624,     0,   144,   145,
       0,     0,   146,     0,   147,     0,     0,     0,   377,     0,
       0,   148,   149,     0,     0,     0,     0,     0,     0,   150,
       0,     0,     0,   151,   152,     0,     0,     0,     0,     0,
       0,     0,     0,   153,     0,   154,   155,     0,     0,     0,
       0,   156,   157,     0,     0,   158,   159,   160,   161,     0,
       0,     0,     0,     0,     0,   162,     0,     0,   163,     0,
       0,   164,   165,   166,     0,     0,     0,   167,   168,   169,
     170,   171,     0,     0,   172,   173,   174,   175,   176,   177,
     178,   179,   180,   181,   182,   183,   184,   185,   186,   187,
     188,   189,   190,   191,   192,   193,   194,   195,   196,   197,
     198,   199,   200,   201,   202,   203,   204,   205,   206,   207,
     208,   209,   210,   211,   212,   213,   214,   215,   216,   217,
     218,   219,   220,   221,   222,   223,   224,   225,   226,     0,
     227,   228,   229,   230,     0,   231,   232,     0,   233,   234,
     235,     0,   236,   237,   238,   239,   240,   241,   242,     0,
       0,     0,     0,     0,   243,   244,     0,   245,     0,     0,
       0,   125,   126,   127,   246,   128,   129,   130,   131,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   625,
     626,   627,   628,     0,     0,     0,     0,  1669,   132,   133,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   134,   135,   136,   137,   138,   139,   140,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   141,
       0,     0,   142,   615,   616,     0,     0,   143,     0,     0,
     617,   618,   619,   620,   621,   622,   623,   624,     0,   144,
     145,     0,     0,   146,     0,   147,     0,     0,     0,   392,
       0,     0,   148,   149,     0,     0,     0,     0,     0,     0,
     150,     0,     0,     0,   151,   152,     0,     0,     0,     0,
       0,     0,     0,     0,   153,     0,   154,   155,     0,     0,
       0,     0,   156,   157,     0,     0,   158,   159,   160,   161,
       0,     0,     0,     0,     0,     0,   162,     0,     0,   163,
       0,     0,   164,   165,   166,     0,     0,     0,   167,   168,
     169,   170,   171,     0,     0,   172,   173,   174,   175,   176,
     177,   178,   179,   180,   181,   182,   183,   184,   185,   186,
     187,   188,   189,   190,   191,   192,   193,   194,   195,   196,
     197,   198,   199,   200,   201,   202,   203,   204,   205,   206,
     207,   208,   209,   210,   211,   212,   213,   214,   215,   216,
     217,   218,   219,   220,   221,   222,   223,   224,   225,   226,
       0,   227,   228,   229,   230,     0,   231,   232,     0,   233,
     234,   235,     0,   236,   237,   238,   239,   240,   241,   242,
       0,     0,     0,     0,     0,   243,   244,     0,   245,     0,
       0,     0,   125,   126,   127,   246,   128,   129,   130,   131,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     625,   626,   627,   628,     0,     0,     0,     0,  1677,   132,
     133,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   134,   135,   136,   137,   138,   139,   140,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     141,     0,     0,   142,   615,   616,     0,     0,   143,     0,
       0,   617,   618,   619,   620,   621,   622,   623,   624,     0,
     144,   145,     0,     0,   146,     0,   147,     0,     0,     0,
     394,     0,     0,   148,   149,     0,     0,     0,     0,     0,
       0,   150,     0,     0,     0,   151,   152,     0,     0,     0,
       0,     0,     0,     0,     0,   153,     0,   154,   155,     0,
       0,     0,     0,   156,   157,     0,     0,   158,   159,   160,
     161,     0,     0,     0,     0,     0,     0,   162,     0,     0,
     163,     0,     0,   164,   165,   166,     0,     0,     0,   167,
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
       0,   625,   626,   627,   628,     0,     0,     0,     0,  1680,
     132,   133,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   134,   135,   136,   137,   138,   139,   140,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   141,     0,     0,   142,   615,   616,     0,     0,   143,
       0,     0,   617,   618,   619,   620,   621,   622,   623,   624,
       0,   144,   145,     0,     0,   146,     0,   147,     0,     0,
       0,   406,     0,     0,   148,   149,     0,     0,     0,     0,
       0,     0,   150,     0,     0,     0,   151,   152,     0,     0,
       0,     0,     0,     0,     0,     0,   153,     0,   154,   155,
       0,     0,     0,     0,   156,   157,     0,     0,   158,   159,
     160,   161,     0,     0,     0,     0,     0,     0,   162,     0,
       0,   163,     0,     0,   164,   165,   166,     0,     0,     0,
     167,   168,   169,   170,   171,     0,     0,   172,   173,   174,
     175,   176,   177,   178,   179,   180,   181,   182,   183,   184,
     185,   186,   187,   188,   189,   190,   191,   192,   193,   194,
     195,   196,   197,   198,   199,   200,   201,   202,   203,   204,
     205,   206,   207,   208,   209,   210,   211,   212,   213,   214,
     215,   216,   217,   218,   219,   220,   221,   222,   223,   224,
     225,   226,     0,   227,   228,   229,   230,     0,   231,   232,
       0,   233,   234,   235,     0,   236,   237,   238,   239,   240,
     241,   242,     0,     0,     0,     0,     0,   243,   244,     0,
     245,     0,     0,     0,   125,   126,   127,   246,   128,   129,
     130,   131,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   625,   626,   627,   628,     0,     0,     0,     0,
    1695,   132,   133,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   134,   135,   136,   137,   138,   139,
     140,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   141,     0,     0,   142,   615,   616,     0,     0,
     143,     0,     0,   617,   618,   619,   620,   621,   622,   623,
     624,     0,   144,   145,     0,     0,   146,     0,   147,     0,
       0,     0,   408,     0,     0,   148,   149,     0,     0,     0,
       0,     0,     0,   150,     0,     0,     0,   151,   152,     0,
       0,     0,     0,     0,     0,     0,     0,   153,     0,   154,
     155,     0,     0,     0,     0,   156,   157,     0,     0,   158,
     159,   160,   161,     0,     0,     0,     0,     0,     0,   162,
       0,     0,   163,     0,     0,   164,   165,   166,     0,     0,
       0,   167,   168,   169,   170,   171,     0,     0,   172,   173,
     174,   175,   176,   177,   178,   179,   180,   181,   182,   183,
     184,   185,   186,   187,   188,   189,   190,   191,   192,   193,
     194,   195,   196,   197,   198,   199,   200,   201,   202,   203,
     204,   205,   206,   207,   208,   209,   210,   211,   212,   213,
     214,   215,   216,   217,   218,   219,   220,   221,   222,   223,
     224,   225,   226,     0,   227,   228,   229,   230,     0,   231,
     232,     0,   233,   234,   235,     0,   236,   237,   238,   239,
     240,   241,   242,     0,     0,     0,     0,     0,   243,   244,
       0,   245,     0,     0,     0,   125,   126,   127,   246,   128,
     129,   130,   131,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   625,   626,   627,   628,     0,     0,     0,
       0,  1814,   132,   133,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   134,   135,   136,   137,   138,
     139,   140,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   141,     0,     0,   142,   615,   616,     0,
       0,   143,     0,     0,   617,   618,   619,   620,   621,   622,
     623,   624,     0,   144,   145,     0,     0,   146,     0,   147,
       0,     0,     0,   410,     0,     0,   148,   149,     0,     0,
       0,     0,     0,     0,   150,     0,     0,     0,   151,   152,
       0,     0,     0,     0,     0,     0,     0,     0,   153,     0,
     154,   155,     0,     0,     0,     0,   156,   157,     0,     0,
     158,   159,   160,   161,     0,     0,     0,     0,     0,     0,
     162,     0,     0,   163,     0,     0,   164,   165,   166,     0,
       0,     0,   167,   168,   169,   170,   171,     0,     0,   172,
     173,   174,   175,   176,   177,   178,   179,   180,   181,   182,
     183,   184,   185,   186,   187,   188,   189,   190,   191,   192,
     193,   194,   195,   196,   197,   198,   199,   200,   201,   202,
     203,   204,   205,   206,   207,   208,   209,   210,   211,   212,
     213,   214,   215,   216,   217,   218,   219,   220,   221,   222,
     223,   224,   225,   226,     0,   227,   228,   229,   230,     0,
     231,   232,     0,   233,   234,   235,     0,   236,   237,   238,
     239,   240,   241,   242,     0,     0,     0,     0,     0,   243,
     244,     0,   245,     0,     0,     0,   125,   126,   127,   246,
     128,   129,   130,   131,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   625,   626,   627,   628,     0,     0,
       0,     0,  1818,   132,   133,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   134,   135,   136,   137,
     138,   139,   140,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   141,     0,     0,   142,   615,   616,
       0,     0,   143,     0,     0,   617,   618,   619,   620,   621,
     622,   623,   624,     0,   144,   145,     0,     0,   146,     0,
     147,     0,     0,     0,   440,     0,     0,   148,   149,     0,
       0,     0,     0,     0,     0,   150,     0,     0,     0,   151,
     152,     0,     0,     0,     0,     0,     0,     0,     0,   153,
       0,   154,   155,     0,     0,     0,     0,   156,   157,     0,
       0,   158,   159,   160,   161,     0,     0,     0,     0,     0,
       0,   162,     0,     0,   163,     0,     0,   164,   165,   166,
       0,     0,     0,   167,   168,   169,   170,   171,     0,     0,
     172,   173,   174,   175,   176,   177,   178,   179,   180,   181,
     182,   183,   184,   185,   186,   187,   188,   189,   190,   191,
     192,   193,   194,   195,   196,   197,   198,   199,   200,   201,
     202,   203,   204,   205,   206,   207,   208,   209,   210,   211,
     212,   213,   214,   215,   216,   217,   218,   219,   220,   221,
     222,   223,   224,   225,   226,     0,   227,   228,   229,   230,
       0,   231,   232,     0,   233,   234,   235,     0,   236,   237,
     238,   239,   240,   241,   242,     0,     0,     0,     0,     0,
     243,   244,     0,   245,     0,     0,     0,   125,   126,   127,
     246,   128,   129,   130,   131,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   625,   626,   627,   628,     0,
       0,     0,     0,  1881,   132,   133,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   134,   135,   136,
     137,   138,   139,   140,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   141,     0,     0,   142,   615,
     616,     0,     0,   143,     0,     0,   617,   618,   619,   620,
     621,   622,   623,   624,     0,   144,   145,     0,     0,   146,
       0,   147,     0,     0,     0,   442,     0,     0,   148,   149,
       0,     0,     0,     0,     0,     0,   150,     0,     0,     0,
     151,   152,     0,     0,     0,     0,     0,     0,     0,     0,
     153,     0,   154,   155,     0,     0,     0,     0,   156,   157,
       0,     0,   158,   159,   160,   161,     0,     0,     0,     0,
       0,     0,   162,     0,     0,   163,     0,     0,   164,   165,
     166,     0,     0,     0,   167,   168,   169,   170,   171,     0,
       0,   172,   173,   174,   175,   176,   177,   178,   179,   180,
     181,   182,   183,   184,   185,   186,   187,   188,   189,   190,
     191,   192,   193,   194,   195,   196,   197,   198,   199,   200,
     201,   202,   203,   204,   205,   206,   207,   208,   209,   210,
     211,   212,   213,   214,   215,   216,   217,   218,   219,   220,
     221,   222,   223,   224,   225,   226,     0,   227,   228,   229,
     230,     0,   231,   232,     0,   233,   234,   235,     0,   236,
     237,   238,   239,   240,   241,   242,     0,     0,     0,     0,
       0,   243,   244,     0,   245,     0,     0,     0,   125,   126,
     127,   246,   128,   129,   130,   131,     0,   708,     0,     0,
       0,     0,     0,     0,     0,     0,   625,   626,   627,   628,
       0,     0,     0,     0,  1892,   132,   133,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   134,   135,
     136,   137,   138,   139,   140,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   141,     0,     0,   142,
     615,   616,     0,     0,   143,     0,     0,   617,   618,   619,
     620,   621,   622,   623,   624,     0,   144,   145,     0,     0,
     146,     0,   147,     0,     0,     0,     0,     0,     0,   148,
     149,     0,     0,     0,     0,     0,     0,   150,     0,     0,
       0,   151,   152,     0,     0,     0,     0,     0,     0,     0,
       0,   153,     0,   154,   155,     0,     0,     0,     0,   156,
     157,     0,     0,   158,   159,   160,   161,     0,     0,     0,
       0,     0,     0,   162,     0,     0,   163,     0,     0,   164,
     165,   166,     0,     0,     0,   167,   168,   169,   170,   171,
       0,     0,   172,   173,   174,   175,   176,   177,   178,   179,
     180,   181,   182,   183,   184,   185,   186,   187,   188,   189,
     190,   191,   192,   193,   194,   195,   196,   197,   198,   199,
     200,   201,   202,   203,   204,   205,   206,   207,   208,   209,
     210,   211,   212,   213,   214,   215,   216,   217,   218,   219,
     220,   221,   222,   223,   224,   225,   226,     0,   227,   228,
     229,   230,     0,   231,   232,     0,   233,   234,   235,     0,
     236,   237,   238,   239,   240,   241,   242,     0,     0,     0,
       0,     0,   243,   244,     0,   245,     0,     0,     0,   125,
     126,   127,   246,   128,   129,   130,   131,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   625,   626,   627,
     628,     0,     0,     0,     0,  1895,   132,   133,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   134,
     135,   136,   137,   138,   139,   140,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   141,     0,     0,
     142,   615,   616,     0,     0,   143,     0,     0,   617,   618,
     619,   620,   621,   622,   623,   624,     0,   144,   145,     0,
       0,   146,     0,   147,     0,     0,     0,     0,     0,     0,
     148,   149,     0,     0,     0,     0,     0,     0,   150,     0,
       0,     0,   151,   152,     0,     0,     0,     0,     0,     0,
       0,     0,   153,     0,   154,   155,     0,     0,     0,     0,
     156,   157,     0,     0,   158,   159,   160,   161,     0,     0,
       0,     0,     0,     0,   162,     0,     0,   163,     0,     0,
     164,   165,   166,     0,     0,     0,   167,   168,   169,   170,
     171,     0,     0,   172,   173,   174,   175,   176,   177,   178,
     179,   180,   181,   182,   183,   184,   185,   186,   187,   188,
     189,   190,   191,   192,   193,   194,   195,   196,   197,   198,
     199,   200,   201,   202,   203,   204,   205,   206,   207,   208,
     209,   210,   211,   212,   213,   214,   215,   216,   217,   218,
     219,   220,   221,   222,   223,   224,   225,   226,     0,   227,
     228,   229,   230,     0,   231,   232,     0,   233,   234,   235,
       0,   236,   237,   238,   239,   240,   241,   242,     0,     0,
     127,     0,     0,   243,   244,   131,   245,     0,     0,     0,
       0,     0,     0,   246,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   133,     0,   625,   626,
     627,   628,     0,     0,     0,     0,  1896,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   615,   616,     0,     0,     0,     0,     0,   617,   618,
     619,   620,   621,   622,   623,   624,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   615,   616,     0,     0,
     146,     0,   147,   617,   618,   619,   620,   621,   622,   623,
     624,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   151,   152,     0,     0,   127,     0,     0,     0,     0,
     131,     0,     0,     0,     0,     0,     0,     0,     0,   254,
     255,     0,     0,   256,   257,   160,     0,     0,     0,     0,
       0,   133,     0,   162,     0,     0,   163,     0,     0,   164,
     165,   258,     0,     0,     0,   167,   168,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   615,   616,     0,     0,
       0,     0,     0,   617,   618,   619,   620,   621,   622,   623,
     624,     0,     0,     0,   194,   195,   196,     0,     0,     0,
     200,   201,   202,     0,   204,     0,   206,   207,   208,     0,
       0,     0,     0,   213,   214,   215,   216,   217,   218,   219,
       0,     0,   222,     0,   224,   146,   226,   147,     0,   228,
       0,   230,     0,     0,   232,     0,     0,   234,   235,     0,
     236,   237,     0,   239,     0,   241,   151,   152,     0,     0,
     127,     0,     0,   244,     0,   131,     0,     0,   625,   626,
     627,   628,   259,   933,   254,   255,  1898,     0,   256,   257,
     160,     0,     0,     0,     0,     0,   133,     0,   162,     0,
       0,   163,     0,     0,   164,   165,   258,     0,     0,     0,
     167,   168,     0,   625,   626,   627,   628,     0,     0,     0,
       0,  1915,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   194,
     195,   196,     0,     0,     0,   200,   201,   202,     0,   204,
       0,   206,   207,   208,     0,     0,     0,     0,   213,   214,
     215,   216,   217,   218,   219,     0,     0,   222,     0,   224,
     146,   226,   147,     0,   228,     0,   230,     0,     0,   232,
       0,     0,   234,   235,     0,   236,   237,     0,   239,     0,
     241,   151,   152,   625,   626,   627,   628,     0,   244,     0,
       0,  2027,     0,     0,     0,     0,     0,   259,   935,   254,
     255,     0,     0,   256,   257,   160,   127,     0,     0,     0,
       0,   131,     0,   162,     0,     0,   163,     0,     0,   164,
     165,   258,     0,     0,     0,   167,   168,     0,     0,     0,
       0,     0,   133,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   194,   195,   196,     0,     0,     0,
     200,   201,   202,     0,   204,     0,   206,   207,   208,     0,
       0,     0,     0,   213,   214,   215,   216,   217,   218,   219,
       0,     0,   222,     0,   224,     0,   226,     0,     0,   228,
       0,   230,     0,     0,   232,     0,     0,   234,   235,     0,
     236,   237,     0,   239,     0,   241,   146,     0,   147,     0,
       0,     0,   396,   244,     0,     0,     0,     0,     0,     0,
       0,     0,   259,   937,   615,   616,     0,   151,   152,     0,
       0,   617,   618,   619,   620,   621,   622,   623,   624,     0,
       0,     0,     0,     0,     0,   254,   255,     0,   127,   256,
     257,   160,     0,   131,     0,     0,     0,     0,     0,   162,
       0,     0,   163,     0,     0,   164,   165,   258,     0,     0,
       0,   167,   168,     0,   133,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     194,   195,   196,     0,     0,     0,   200,   201,   202,     0,
     204,     0,   206,   207,   208,     0,     0,     0,     0,   213,
     214,   215,   216,   217,   218,   219,     0,     0,   222,     0,
     224,     0,   226,     0,     0,   228,     0,   230,     0,     0,
     232,     0,     0,   234,   235,     0,   236,   237,   146,   239,
     147,   241,     0,     0,   444,     0,     0,     0,     0,   244,
       0,     0,     0,     0,   615,   616,     0,     0,   259,   151,
     152,   617,   618,   619,   620,   621,   622,   623,   624,     0,
       0,     0,     0,     0,     0,     0,     0,   254,   255,     0,
     127,   256,   257,   160,     0,   131,     0,     0,     0,     0,
       0,   162,     0,     0,   163,     0,     0,   164,   165,   258,
       0,     0,     0,   167,   168,     0,   133,     0,     0,     0,
       0,   625,   626,   627,   628,     0,     0,     0,     0,  2040,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   194,   195,   196,     0,     0,     0,   200,   201,
     202,     0,   204,     0,   206,   207,   208,     0,     0,     0,
       0,   213,   214,   215,   216,   217,   218,   219,     0,     0,
     222,     0,   224,     0,   226,     0,     0,   228,     0,   230,
       0,     0,   232,     0,     0,   234,   235,     0,   236,   237,
     146,   239,   147,   241,     0,     0,   446,     0,     0,     0,
       0,   244,     0,     0,     0,     0,   615,   616,     0,     0,
     259,   151,   152,   617,   618,   619,   620,   621,   622,   623,
     624,     0,     0,     0,     0,     0,     0,     0,     0,   254,
     255,     0,   127,   256,   257,   160,     0,   131,     0,     0,
       0,     0,     0,   162,     0,     0,   163,     0,     0,   164,
     165,   258,     0,     0,     0,   167,   168,     0,   133,     0,
       0,   625,   626,   627,   628,     0,     0,     0,     0,  2083,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   194,   195,   196,     0,     0,     0,
     200,   201,   202,     0,   204,     0,   206,   207,   208,     0,
       0,     0,     0,   213,   214,   215,   216,   217,   218,   219,
       0,     0,   222,     0,   224,     0,   226,     0,     0,   228,
       0,   230,     0,     0,   232,     0,     0,   234,   235,     0,
     236,   237,   146,   239,   147,   241,     0,     0,   448,     0,
       0,     0,     0,   244,     0,     0,     0,     0,     0,     0,
       0,     0,   259,   151,   152,     0,     0,   127,     0,     0,
       0,     0,   131,     0,     0,     0,     0,     0,     0,     0,
       0,   254,   255,     0,     0,   256,   257,   160,     0,     0,
       0,     0,     0,   133,     0,   162,     0,     0,   163,     0,
       0,   164,   165,   258,     0,     0,     0,   167,   168,     0,
       0,     0,     0,   625,   626,   627,   628,     0,   615,   616,
       0,  2104,     0,     0,     0,   617,   618,   619,   620,   621,
     622,   623,   624,     0,     0,     0,   194,   195,   196,     0,
       0,     0,   200,   201,   202,     0,   204,     0,   206,   207,
     208,     0,     0,     0,     0,   213,   214,   215,   216,   217,
     218,   219,     0,     0,   222,     0,   224,   146,   226,   147,
       0,   228,     0,   230,     0,     0,   232,     0,     0,   234,
     235,     0,   236,   237,     0,   239,     0,   241,   151,   152,
       0,     0,   127,     0,     0,   244,     0,   131,     0,     0,
       0,     0,     0,     0,   259,     0,   254,   255,     0,     0,
     256,   257,   160,     0,   793,     0,     0,     0,   133,     0,
     162,     0,     0,   163,     0,     0,   164,   165,   258,     0,
       0,     0,   167,   168,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   194,   195,   196,     0,     0,     0,   200,   201,   202,
       0,   204,     0,   206,   207,   208,     0,     0,     0,     0,
     213,   214,   215,   216,   217,   218,   219,     0,     0,   222,
       0,   224,   146,   226,   147,     0,   228,     0,   230,     0,
       0,   232,     0,     0,   234,   235,     0,   236,   237,     0,
     239,     0,   241,   151,   152,   625,   626,   627,   628,     0,
     244,     0,     0,  2119,     0,     0,     0,     0,     0,   259,
       0,   254,   255,     0,     0,   256,   257,   160,     0,   879,
       0,     0,   127,     0,     0,   162,     0,   131,   163,     0,
       0,   164,   165,   258,     0,     0,     0,   167,   168,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   133,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   194,   195,   196,     0,
       0,     0,   200,   201,   202,     0,   204,     0,   206,   207,
     208,     0,     0,     0,     0,   213,   214,   215,   216,   217,
     218,   219,     0,     0,   222,     0,   224,     0,   226,     0,
       0,   228,     0,   230,     0,     0,   232,     0,     0,   234,
     235,     0,   236,   237,  1057,   239,     0,   241,     0,     0,
       0,     0,   146,     0,   147,   244,     0,     0,   615,   616,
       0,     0,     0,     0,   259,   617,   618,   619,   620,   621,
     622,   623,   624,   151,   152,     0,     0,     0,     0,     0,
     127,     0,     0,     0,     0,   131,     0,     0,     0,     0,
       0,   254,   255,     0,     0,   256,   257,   160,     0,     0,
       0,     0,     0,     0,     0,   162,   133,     0,   163,     0,
       0,   164,   165,   258,     0,     0,     0,   167,   168,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   194,   195,   196,     0,
       0,     0,   200,   201,   202,     0,   204,     0,   206,   207,
     208,     0,     0,     0,     0,   213,   214,   215,   216,   217,
     218,   219,  1471,     0,   222,     0,   224,     0,   226,     0,
     146,   228,   147,   230,     0,     0,   232,     0,     0,   234,
     235,     0,   236,   237,     0,   239,     0,   241,     0,     0,
       0,   151,   152,     0,     0,   244,     0,     0,   127,     0,
       0,     0,     0,   131,   259,     0,     0,     0,     0,   254,
     255,     0,     0,   256,   257,   160,     0,     0,     0,     0,
       0,     0,     0,   162,   133,     0,   163,     0,     0,   164,
     165,   258,     0,     0,     0,   167,   168,     0,     0,     0,
       0,     0,     0,     0,     0,   625,   626,   627,   628,     0,
       0,  1054,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   194,   195,   196,     0,     0,     0,
     200,   201,   202,     0,   204,     0,   206,   207,   208,     0,
       0,     0,     0,   213,   214,   215,   216,   217,   218,   219,
       0,     0,   222,     0,   224,     0,   226,     0,   146,   228,
     147,   230,     0,     0,   232,     0,     0,   234,   235,     0,
     236,   237,     0,   239,     0,   241,     0,     0,     0,   151,
     152,     0,     0,   244,     0,     0,   127,     0,     0,     0,
       0,   131,   259,     0,     0,     0,     0,   254,   255,     0,
       0,   256,   257,   160,     0,     0,     0,     0,     0,     0,
       0,   162,   133,     0,   163,     0,     0,   164,   165,   258,
       0,     0,     0,   167,   168,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   194,   195,   196,     0,     0,     0,   200,   201,
     202,     0,   204,     0,   206,   207,   208,     0,     0,     0,
       0,   213,   214,   215,   216,   217,   218,   219,     0,     0,
     222,     0,   224,     0,   226,     0,   146,   228,   147,   230,
       0,     0,   232,     0,     0,   234,   235,     0,   236,   237,
       0,   239,     0,   241,     0,     0,     0,   151,   152,     0,
       0,   244,     0,     0,     0,     0,     0,     0,     0,     0,
     259,     0,     0,     0,     0,   254,   255,     0,     0,   256,
     257,   160,     0,     0,     0,     0,     0,     0,     0,   162,
       0,     0,   163,     0,     0,   164,   165,   258,     0,   615,
     616,   167,   168,     0,     0,     0,   617,   618,   619,   620,
     621,   622,   623,   624,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     194,   195,   196,     0,     0,     0,   200,   201,   202,     0,
     204,     0,   206,   207,   208,     0,     0,     0,     0,   213,
     214,   215,   216,   217,   218,   219,     0,     0,   222,     0,
     224,     0,   226,     0,     0,   228,     0,   230,     0,     0,
     232,     0,     0,   234,   235,     0,   236,   237,     0,   239,
       0,   241,     0,     0,     7,     8,     9,     0,     0,   244,
       0,    10,     0,     0,     0,    11,     0,    12,  1325,    13,
      14,    15,    16,    17,  -504,     0,    18,    19,    20,    21,
      22,    23,    24,    25,     0,    26,    27,    28,     0,     0,
       0,     0,    29,     0,     0,    30,     0,     0,     0,     0,
       0,     0,    31,    32,    33,    34,    35,    36,     0,     0,
       0,    37,    38,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,    39,    40,
      41,    42,    43,    44,     0,     0,     0,     0,     0,    45,
      46,    47,  -248,  -248,    48,    49,    50,     0,    51,    52,
      53,     0,     0,    54,  -248,     0,    55,     0,    56,    57,
       0,     0,     0,     0,    58,    59,   625,   626,   627,   628,
       0,    60,  1085,    61,    62,    63,    64,    65,    66,    67,
      68,    69,    70,    71,    72,    73,    74,    75,    76,    77,
      78,    79,     0,     0,    80,    81,     0,     0,    82,    83,
      84,    85,     0,     0,     0,     0,     0,     0,    86,    87,
      88,    89,     0,     0,     0,     0,    90,    91,     0,    92,
       0,     0,    93,    94,    95,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,    96,
      97,    98,     0,     0,     0,     0,    99,     0,   615,   616,
       0,     0,     0,     0,     0,   617,   618,   619,   620,   621,
     622,   623,   624,     0,     0,     0,     0,     0,   100,     0,
       0,     0,   101,     0,     7,     8,     9,   102,     0,     0,
     103,    10,     0,     0,   104,    11,     0,    12,     0,    13,
      14,    15,    16,    17,  -504,     0,    18,    19,    20,    21,
      22,    23,    24,    25,     0,    26,    27,    28,     0,     0,
       0,     0,    29,   -16,   -16,    30,     0,     0,     0,     0,
       0,     0,    31,    32,    33,    34,    35,    36,     0,     0,
       0,    37,    38,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,    39,    40,
      41,    42,    43,    44,     0,     0,     0,     0,     0,    45,
      46,    47,     0,     0,    48,    49,    50,     0,    51,    52,
      53,     0,     0,    54,     0,     0,    55,     0,    56,    57,
       0,     0,     0,     0,    58,    59,     0,     0,     0,     0,
       0,    60,     0,    61,    62,    63,    64,    65,    66,    67,
      68,    69,    70,    71,    72,    73,    74,    75,    76,    77,
      78,    79,     0,     0,    80,    81,     0,     0,    82,    83,
      84,    85,     0,     0,     0,     0,     0,     0,    86,    87,
      88,    89,     0,     0,     0,     0,    90,    91,     0,    92,
       0,     0,    93,    94,    95,   625,   626,   627,   628,     0,
       0,  1182,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,    96,
      97,    98,     0,     0,     0,     0,    99,     0,   615,   616,
       0,     0,     0,     0,     0,   617,   618,   619,   620,   621,
     622,   623,   624,     0,     0,     0,     0,     0,   100,     0,
       0,     0,   101,     0,     7,     8,     9,   102,     0,     0,
     103,    10,     0,     0,   104,    11,     0,    12,     0,    13,
      14,    15,    16,    17,  -504,     0,    18,    19,    20,    21,
      22,    23,    24,    25,     0,    26,    27,    28,   -16,     0,
       0,     0,    29,   -16,     0,    30,     0,     0,     0,     0,
       0,     0,    31,    32,    33,    34,    35,    36,   615,   616,
       0,    37,    38,     0,     0,   617,   618,   619,   620,   621,
     622,   623,   624,     0,     0,     0,     0,     0,    39,    40,
      41,    42,    43,    44,     0,     0,     0,     0,     0,    45,
      46,    47,     0,     0,    48,    49,    50,     0,    51,    52,
      53,     0,     0,    54,     0,     0,    55,     0,    56,    57,
       0,     0,     0,     0,    58,    59,     0,     0,     0,     0,
       0,    60,     0,    61,    62,    63,    64,    65,    66,    67,
      68,    69,    70,    71,    72,    73,    74,    75,    76,    77,
      78,    79,     0,     0,    80,    81,     0,     0,    82,    83,
      84,    85,     0,     0,     0,     0,     0,     0,    86,    87,
      88,    89,     0,     0,     0,     0,    90,    91,     0,    92,
       0,     0,    93,    94,    95,   625,   626,   627,   628,   615,
     616,  1183,     0,     0,     0,     0,   617,   618,   619,   620,
     621,   622,   623,   624,     0,     0,     0,     0,     0,    96,
      97,    98,   615,   616,     0,     0,    99,     0,     0,   617,
     618,   619,   620,   621,   622,   623,   624,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   100,     0,
       0,     0,   101,     0,     0,     0,     0,   102,   615,   616,
     103,     0,     0,     0,   104,   617,   618,   619,   620,   621,
     622,   623,   624,     0,     0,   625,   626,   627,   628,   615,
     616,  1185,     0,     0,     0,     0,   617,   618,   619,   620,
     621,   622,   623,   624,   615,   616,     0,     0,     0,     0,
       0,   617,   618,   619,   620,   621,   622,   623,   624,   615,
     616,     0,     0,     0,     0,     0,   617,   618,   619,   620,
     621,   622,   623,   624,   615,   616,     0,     0,     0,     0,
       0,   617,   618,   619,   620,   621,   622,   623,   624,   615,
     616,     0,     0,     0,     0,     0,   617,   618,   619,   620,
     621,   622,   623,   624,   615,   616,     0,     0,     0,     0,
       0,   617,   618,   619,   620,   621,   622,   623,   624,   615,
     616,     0,     0,     0,     0,     0,   617,   618,   619,   620,
     621,   622,   623,   624,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   625,   626,   627,   628,
     615,   616,  1186,     0,     0,     0,     0,   617,   618,   619,
     620,   621,   622,   623,   624,     0,     0,     0,     0,   625,
     626,   627,   628,   615,   616,  1187,     0,     0,     0,     0,
     617,   618,   619,   620,   621,   622,   623,   624,   615,   616,
       0,     0,     0,     0,     0,   617,   618,   619,   620,   621,
     622,   623,   624,     0,     0,   625,   626,   627,   628,   615,
     616,  1201,     0,     0,     0,     0,   617,   618,   619,   620,
     621,   622,   623,   624,     0,     0,   625,   626,   627,   628,
       0,     0,  1204,     0,     0,     0,     0,     0,     0,     0,
       0,   625,   626,   627,   628,     0,     0,  1240,     0,     0,
       0,     0,     0,     0,     0,     0,   625,   626,   627,   628,
       0,     0,  1247,     0,     0,     0,     0,     0,     0,     0,
       0,   625,   626,   627,   628,     0,     0,  1248,     0,     0,
       0,     0,     0,     0,     0,     0,   625,   626,   627,   628,
       0,     0,  1268,     0,     0,     0,     0,     0,     0,     0,
       0,   625,   626,   627,   628,     0,     0,  1320,     0,     0,
       0,     0,     0,     0,     0,     0,   625,   626,   627,   628,
     615,   616,  1343,     0,     0,     0,     0,   617,   618,   619,
     620,   621,   622,   623,   624,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   625,   626,   627,
     628,   615,   616,  1344,     0,     0,     0,     0,   617,   618,
     619,   620,   621,   622,   623,   624,     0,     0,     0,     0,
     625,   626,   627,   628,     0,     0,  1351,     0,     0,     0,
       0,     0,     0,     0,     0,   625,   626,   627,   628,   615,
     616,  1357,     0,     0,     0,     0,   617,   618,   619,   620,
     621,   622,   623,   624,     0,     0,   625,   626,   627,   628,
     615,   616,  1358,     0,     0,     0,     0,   617,   618,   619,
     620,   621,   622,   623,   624,   615,   616,     0,     0,     0,
       0,     0,   617,   618,   619,   620,   621,   622,   623,   624,
     615,   616,     0,     0,     0,     0,     0,   617,   618,   619,
     620,   621,   622,   623,   624,   615,   616,     0,     0,     0,
       0,     0,   617,   618,   619,   620,   621,   622,   623,   624,
     615,   616,     0,     0,     0,     0,     0,   617,   618,   619,
     620,   621,   622,   623,   624,   615,   616,     0,     0,     0,
       0,     0,   617,   618,   619,   620,   621,   622,   623,   624,
     615,   616,     0,     0,     0,     0,     0,   617,   618,   619,
     620,   621,   622,   623,   624,     0,     0,   625,   626,   627,
     628,   615,   616,  1399,     0,     0,     0,     0,   617,   618,
     619,   620,   621,   622,   623,   624,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   625,   626,
     627,   628,   615,   616,  1452,     0,     0,     0,     0,   617,
     618,   619,   620,   621,   622,   623,   624,   615,   616,     0,
       0,     0,     0,     0,   617,   618,   619,   620,   621,   622,
     623,   624,     0,     0,     0,     0,   625,   626,   627,   628,
     615,   616,  1458,     0,     0,     0,     0,   617,   618,   619,
     620,   621,   622,   623,   624,     0,     0,   625,   626,   627,
     628,     0,     0,  1459,     0,     0,     0,     0,     0,     0,
       0,     0,   625,   626,   627,   628,     0,     0,  1534,     0,
       0,     0,     0,     0,     0,     0,     0,   625,   626,   627,
     628,     0,     0,  1539,     0,     0,     0,     0,     0,     0,
       0,     0,   625,   626,   627,   628,     0,     0,  1553,     0,
       0,     0,     0,     0,     0,     0,     0,   625,   626,   627,
     628,     0,     0,  1566,     0,     0,     0,     0,     0,     0,
       0,     0,   625,   626,   627,   628,     0,     0,  1571,     0,
       0,     0,     0,     0,     0,     0,     0,   625,   626,   627,
     628,   615,   616,  1572,     0,     0,     0,     0,   617,   618,
     619,   620,   621,   622,   623,   624,     0,     0,   625,   626,
     627,   628,   615,   616,  1573,     0,     0,     0,     0,   617,
     618,   619,   620,   621,   622,   623,   624,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   625,
     626,   627,   628,     0,     0,  1576,     0,     0,     0,     0,
       0,     0,     0,     0,   625,   626,   627,   628,   615,   616,
    1604,     0,     0,     0,     0,   617,   618,   619,   620,   621,
     622,   623,   624,     0,     0,     0,     0,   625,   626,   627,
     628,   615,   616,  1611,     0,     0,     0,     0,   617,   618,
     619,   620,   621,   622,   623,   624,   615,   616,     0,     0,
       0,     0,     0,   617,   618,   619,   620,   621,   622,   623,
     624,   615,   616,     0,     0,     0,     0,     0,   617,   618,
     619,   620,   621,   622,   623,   624,   615,   616,     0,     0,
       0,     0,     0,   617,   618,   619,   620,   621,   622,   623,
     624,   615,   616,     0,     0,     0,     0,     0,   617,   618,
     619,   620,   621,   622,   623,   624,   615,   616,     0,     0,
       0,     0,     0,   617,   618,   619,   620,   621,   622,   623,
     624,   615,   616,     0,     0,     0,     0,     0,   617,   618,
     619,   620,   621,   622,   623,   624,     0,     0,   625,   626,
     627,   628,   615,   616,  1616,     0,     0,     0,     0,   617,
     618,   619,   620,   621,   622,   623,   624,     0,     0,   625,
     626,   627,   628,   615,   616,  1619,     0,     0,     0,     0,
     617,   618,   619,   620,   621,   622,   623,   624,   615,   616,
       0,     0,     0,     0,     0,   617,   618,   619,   620,   621,
     622,   623,   624,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   625,   626,   627,   628,   615,
     616,  1652,     0,     0,     0,     0,   617,   618,   619,   620,
     621,   622,   623,   624,     0,     0,     0,     0,   625,   626,
     627,   628,     0,     0,  1653,     0,     0,     0,     0,     0,
       0,     0,     0,   625,   626,   627,   628,     0,     0,  1678,
       0,     0,     0,     0,     0,     0,     0,     0,   625,   626,
     627,   628,     0,     0,  1679,     0,     0,     0,     0,     0,
       0,     0,     0,   625,   626,   627,   628,     0,     0,  1701,
       0,     0,     0,     0,     0,     0,     0,     0,   625,   626,
     627,   628,     0,     0,  1716,     0,     0,     0,     0,     0,
       0,     0,     0,   625,   626,   627,   628,     0,     0,  1828,
       0,     0,     0,     0,     0,     0,     0,     0,   625,   626,
     627,   628,   615,   616,  1834,     0,     0,     0,     0,   617,
     618,   619,   620,   621,   622,   623,   624,     0,     0,   625,
     626,   627,   628,   615,   616,  1835,     0,     0,     0,     0,
     617,   618,   619,   620,   621,   622,   623,   624,     0,     0,
     625,   626,   627,   628,     0,     0,  1836,     0,     0,     0,
       0,     0,     0,     0,     0,   625,   626,   627,   628,   615,
     616,  1838,     0,     0,     0,     0,   617,   618,   619,   620,
     621,   622,   623,   624,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   625,   626,   627,   628,
     615,   616,  1844,     0,     0,     0,     0,   617,   618,   619,
     620,   621,   622,   623,   624,   615,   616,     0,     0,     0,
       0,     0,   617,   618,   619,   620,   621,   622,   623,   624,
     615,   616,     0,     0,     0,     0,     0,   617,   618,   619,
     620,   621,   622,   623,   624,   615,   616,     0,     0,     0,
       0,     0,   617,   618,   619,   620,   621,   622,   623,   624,
     615,   616,     0,     0,     0,     0,     0,   617,   618,   619,
     620,   621,   622,   623,   624,   615,   616,     0,     0,     0,
       0,     0,   617,   618,   619,   620,   621,   622,   623,   624,
     615,   616,     0,     0,     0,     0,     0,   617,   618,   619,
     620,   621,   622,   623,   624,     0,     0,     0,     0,   625,
     626,   627,   628,   615,   616,  1847,     0,     0,     0,     0,
     617,   618,   619,   620,   621,   622,   623,   624,     0,     0,
     625,   626,   627,   628,   615,   616,  1852,     0,     0,     0,
       0,   617,   618,   619,   620,   621,   622,   623,   624,   615,
     616,     0,     0,     0,     0,     0,   617,   618,   619,   620,
     621,   622,   623,   624,     0,     0,   625,   626,   627,   628,
     615,   616,  1853,     0,     0,     0,     0,   617,   618,   619,
     620,   621,   622,   623,   624,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   625,   626,   627,
     628,     0,     0,  1856,     0,     0,     0,     0,     0,     0,
       0,     0,   625,   626,   627,   628,     0,     0,  1865,     0,
       0,     0,     0,     0,     0,     0,     0,   625,   626,   627,
     628,     0,     0,  1866,     0,     0,     0,     0,     0,     0,
       0,     0,   625,   626,   627,   628,     0,     0,  1867,     0,
       0,     0,     0,     0,     0,     0,     0,   625,   626,   627,
     628,     0,     0,  1870,     0,     0,     0,     0,     0,     0,
       0,     0,   625,   626,   627,   628,     0,     0,  1874,     0,
       0,     0,     0,     0,     0,     0,     0,   625,   626,   627,
     628,   615,   616,  1889,     0,     0,     0,     0,   617,   618,
     619,   620,   621,   622,   623,   624,     0,     0,     0,     0,
     625,   626,   627,   628,   615,   616,  1910,     0,     0,     0,
       0,   617,   618,   619,   620,   621,   622,   623,   624,     0,
       0,   625,   626,   627,   628,     0,     0,  1931,     0,     0,
       0,     0,     0,     0,     0,     0,   625,   626,   627,   628,
     615,   616,  1932,     0,     0,     0,     0,   617,   618,   619,
     620,   621,   622,   623,   624,     0,     0,   625,   626,   627,
     628,   615,   616,  1935,     0,     0,     0,     0,   617,   618,
     619,   620,   621,   622,   623,   624,   615,   616,     0,     0,
       0,     0,     0,   617,   618,   619,   620,   621,   622,   623,
     624,   615,   616,     0,     0,     0,     0,     0,   617,   618,
     619,   620,   621,   622,   623,   624,   615,   616,     0,     0,
       0,     0,     0,   617,   618,   619,   620,   621,   622,   623,
     624,   615,   616,     0,     0,     0,     0,     0,   617,   618,
     619,   620,   621,   622,   623,   624,   615,   616,     0,     0,
       0,     0,     0,   617,   618,   619,   620,   621,   622,   623,
     624,   615,   616,     0,     0,     0,     0,     0,   617,   618,
     619,   620,   621,   622,   623,   624,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   625,   626,
     627,   628,   615,   616,  1941,     0,     0,     0,     0,   617,
     618,   619,   620,   621,   622,   623,   624,     0,     0,     0,
       0,   625,   626,   627,   628,   615,   616,  1947,     0,     0,
       0,     0,   617,   618,   619,   620,   621,   622,   623,   624,
     615,   616,     0,     0,     0,     0,     0,   617,   618,   619,
     620,   621,   622,   623,   624,     0,     0,   625,   626,   627,
     628,   615,   616,  1948,     0,     0,     0,     0,   617,   618,
     619,   620,   621,   622,   623,   624,     0,     0,   625,   626,
     627,   628,     0,     0,  1949,     0,     0,     0,     0,     0,
       0,     0,     0,   625,   626,   627,   628,     0,     0,  1952,
       0,     0,     0,     0,     0,     0,     0,     0,   625,   626,
     627,   628,     0,     0,  1956,     0,     0,     0,     0,     0,
       0,     0,     0,   625,   626,   627,   628,     0,     0,  1989,
       0,     0,     0,     0,     0,     0,     0,     0,   625,   626,
     627,   628,     0,     0,  1991,     0,     0,     0,     0,     0,
       0,     0,     0,   625,   626,   627,   628,     0,     0,  1992,
       0,     0,     0,     0,     0,     0,     0,     0,   625,   626,
     627,   628,   615,   616,  1994,     0,     0,     0,     0,   617,
     618,   619,   620,   621,   622,   623,   624,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   625,
     626,   627,   628,   615,   616,  2000,     0,     0,     0,     0,
     617,   618,   619,   620,   621,   622,   623,   624,     0,     0,
       0,     0,   625,   626,   627,   628,     0,     0,  2003,     0,
       0,     0,     0,     0,     0,     0,     0,   625,   626,   627,
     628,   615,   616,  2007,     0,     0,     0,     0,   617,   618,
     619,   620,   621,   622,   623,   624,     0,     0,   625,   626,
     627,   628,   615,   616,  2015,     0,     0,     0,     0,   617,
     618,   619,   620,   621,   622,   623,   624,   615,   616,     0,
       0,     0,     0,     0,   617,   618,   619,   620,   621,   622,
     623,   624,   615,   616,     0,     0,     0,     0,     0,   617,
     618,   619,   620,   621,   622,   623,   624,   615,   616,     0,
       0,     0,     0,     0,   617,   618,   619,   620,   621,   622,
     623,   624,   615,   616,     0,     0,     0,     0,     0,   617,
     618,   619,   620,   621,   622,   623,   624,   615,   616,     0,
       0,     0,     0,     0,   617,   618,   619,   620,   621,   622,
     623,   624,   615,   616,     0,     0,     0,     0,     0,   617,
     618,   619,   620,   621,   622,   623,   624,     0,     0,   625,
     626,   627,   628,   615,   616,  2016,     0,     0,     0,     0,
     617,   618,   619,   620,   621,   622,   623,   624,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     625,   626,   627,   628,   615,   616,  2017,     0,     0,     0,
       0,   617,   618,   619,   620,   621,   622,   623,   624,   615,
     616,     0,     0,     0,     0,     0,   617,   618,   619,   620,
     621,   622,   623,   624,     0,     0,     0,     0,   625,   626,
     627,   628,   615,   616,  2023,     0,     0,     0,     0,   617,
     618,   619,   620,   621,   622,   623,   624,     0,     0,   625,
     626,   627,   628,     0,     0,  2039,     0,     0,     0,     0,
       0,     0,     0,     0,   625,   626,   627,   628,     0,     0,
    2057,     0,     0,     0,     0,     0,     0,     0,     0,   625,
     626,   627,   628,     0,     0,  2059,     0,     0,     0,     0,
       0,     0,     0,     0,   625,   626,   627,   628,     0,     0,
    2061,     0,     0,     0,     0,     0,     0,     0,     0,   625,
     626,   627,   628,     0,     0,  2062,     0,     0,     0,     0,
       0,     0,     0,     0,   625,   626,   627,   628,     0,     0,
    2082,     0,     0,     0,     0,     0,     0,     0,     0,   625,
     626,   627,   628,     0,     0,  2084,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     625,   626,   627,   628,     0,     0,  2091,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   625,   626,   627,   628,     0,     0,  2110,     0,     0,
       0,     0,     0,     0,     0,     0,   625,   626,   627,   628,
       0,     0,  2111,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   625,
     626,   627,   628,     0,     0,  2123
};

static const yytype_int16 yycheck[] =
{
       3,    15,    16,    12,    40,     1,   272,   493,     4,    44,
       4,     4,     1,     7,     7,     4,    75,    12,    21,    77,
      58,    24,    60,    61,   290,   112,    58,    41,    60,    61,
      33,    75,    11,    95,    37,    38,  1704,     4,     5,    42,
       0,   112,   113,     4,     5,    43,    44,    98,    28,   111,
      77,    54,    55,    56,     3,    12,   261,    53,     7,     8,
       9,    10,     4,   268,    53,     7,     3,    70,    71,    72,
       7,     8,     9,    10,    73,    74,    75,    76,    77,    20,
      21,   168,   112,    86,    87,    88,   157,   462,   463,    92,
      12,    70,    71,    72,    73,    74,    75,    76,   101,   102,
     103,   104,    25,   101,  1332,  1333,    63,    64,    13,    74,
      75,    76,    77,    70,    71,    72,    73,    74,    75,    76,
      77,    44,    63,    64,   266,   176,   268,   157,   112,    70,
      71,    72,    73,    74,    75,    76,    77,   112,   113,   100,
      28,    63,    64,     4,     5,    33,   112,   113,    70,    71,
      72,    73,    74,    75,    76,    77,   112,    61,    63,    64,
       7,   112,   113,    95,   167,    70,    71,    72,    73,    74,
      75,    76,    77,   157,   110,    70,    71,    72,    73,    74,
      75,    76,   157,   111,    70,    71,    72,    73,    74,    75,
      76,   157,    70,    71,    72,    73,    74,    75,    76,    16,
     162,   157,   260,   261,   262,   263,   157,   111,   267,    92,
      93,    70,    71,    72,    73,    74,    75,    76,   261,   112,
     113,   104,   597,   267,   599,   268,   261,    44,     4,     5,
     176,   269,   199,   200,   201,   262,   263,   269,   199,   200,
     201,   267,   261,   246,   261,   261,  1914,   266,   261,  1917,
     266,   268,   261,   266,    44,   268,   259,   266,   266,   261,
     268,   260,   261,   262,   263,   268,   268,    75,    76,    77,
     261,   266,    75,   267,   267,   266,   272,   313,   314,   267,
     261,   284,   261,   272,     3,   266,   289,   268,     7,     8,
       9,    23,   261,   296,   290,   260,   261,   262,   263,   268,
      75,   290,    24,   260,   261,   262,   263,   261,   261,   266,
     164,   260,   261,   266,   268,  1983,   112,   320,  1986,   260,
     261,   262,   263,   260,   261,   112,   261,   267,   331,   332,
     333,   334,    14,   268,    16,   112,    18,   340,   260,   261,
     262,   263,    70,    71,    72,    73,    74,    75,    76,   266,
     112,   268,   355,   356,   357,   260,   261,   262,   263,    41,
      76,    77,    44,   366,   367,   261,   261,    49,    35,    36,
     266,   266,   375,   268,   377,   261,   379,   380,   267,   382,
     383,   384,   385,   261,   163,   388,   389,   390,   267,   392,
     268,   394,   266,   396,   268,   661,   267,   400,   401,   402,
     403,   404,   261,   406,   266,   408,   268,   410,   112,   268,
     267,   414,   415,   416,   417,   418,   261,   420,   421,   422,
     423,   266,   425,   426,   427,   428,   429,   430,   431,   261,
     433,   434,   435,   436,   437,   438,   268,   440,  2106,   442,
    2108,   444,    46,   446,   267,   448,   267,   450,   451,   452,
     453,   454,   260,   261,   262,   263,  2124,   261,  2126,    63,
      64,   267,   465,   175,   268,   267,    70,    71,    72,    73,
      74,    75,    76,    77,   477,   261,   261,  1705,   267,   261,
    1708,   266,   268,   268,   266,   488,   268,   490,   261,   267,
     488,   489,    59,   496,   497,   268,   499,   500,   501,   502,
     503,   504,   505,   506,   507,   508,   509,   510,   511,   512,
     513,   514,   515,   516,   517,   518,   519,   520,     4,     5,
     523,   267,    89,    90,    91,   528,   529,    81,    82,    96,
     267,   261,   261,   261,    88,   267,   266,   269,   268,   268,
     268,    95,   267,   541,   260,   261,   262,   263,   551,   552,
     553,   554,   555,   267,   261,   558,   267,   111,   561,   266,
     563,   268,   565,   566,   567,   568,   569,   570,   571,   572,
     573,   574,   575,   267,   577,   578,   579,   580,   581,   582,
     583,   584,     4,     5,   587,   583,   589,   590,   591,   592,
     593,   261,   267,   596,  1822,   598,   266,   600,   601,   602,
     112,    44,   267,   606,   607,   608,   609,   610,   611,   612,
     613,   267,   261,     4,     5,   261,   261,   266,    46,   268,
      63,    64,   268,   268,   265,   266,   175,    70,    71,    72,
      73,    74,    75,    76,    77,    63,    64,   252,   253,   254,
     255,   256,    70,    71,    72,    73,    74,    75,    76,    77,
     267,   687,    86,    87,    51,   261,   260,   261,   262,   263,
     266,   664,   268,   261,   261,   661,    63,    64,   266,   266,
     268,   268,   661,    70,    71,    72,    73,    74,    75,    76,
      77,    70,    71,    72,    73,    74,    75,    76,   112,   692,
     267,    70,    71,    72,    73,    74,    75,    76,   267,   261,
     261,    63,    64,   706,   266,   266,   268,   268,    70,    71,
      72,    73,    74,    75,    76,    77,    70,    71,    72,    73,
      74,    75,    76,   267,    14,   267,    16,   261,    18,   261,
     733,   261,   735,   999,   268,   261,   268,   261,   268,   261,
     261,   744,   268,   261,   268,   266,   268,   479,   480,   752,
     268,    41,   755,   756,    44,   261,   261,  1985,   267,    49,
    1988,   261,   268,   268,    63,    64,     4,     5,   268,     4,
       5,    70,    71,    72,    73,    74,    75,    76,    77,    70,
      71,    72,    73,    74,    75,    76,   261,   261,    49,    50,
     793,    39,    40,   268,   268,    14,   799,    16,   801,    18,
     803,   261,   805,  1289,   807,   261,  1292,   261,   268,   267,
     261,   814,   268,  2041,   268,   266,  2044,   260,   261,   262,
     263,   261,    41,   826,   827,    44,   261,   165,   268,   261,
      49,   266,   260,   261,   262,   263,   268,   267,    63,    64,
      14,   267,    16,   165,    18,    70,    71,    72,    73,    74,
      75,    76,    77,   585,   586,    70,    71,    72,    73,    74,
      75,    76,   261,   260,   261,   262,   263,    41,   157,   268,
      44,   261,   261,   261,   261,    49,   879,   266,   268,   266,
     268,   884,   261,   886,   887,   888,   889,   266,   261,   261,
    2118,   267,  2120,     4,     5,   268,   268,   267,   260,   261,
     262,   263,  2130,  2131,   266,   157,   268,   261,   261,   261,
     261,   261,   266,     4,     5,   268,   268,   268,   268,   352,
     353,    63,    64,    60,    61,   358,    60,    61,    70,    71,
      72,    73,    74,    75,    76,    77,   261,   261,   267,   267,
     373,   374,   261,   268,   268,   677,   678,   261,   381,   268,
     682,   683,   266,   386,   261,   267,   267,   267,   391,   266,
     393,   260,   261,   262,   263,   267,   261,   266,   261,   268,
     261,   266,   405,   266,   407,   266,   409,   261,   411,   412,
     413,   267,   266,   261,   261,   261,   419,   261,   266,   266,
     266,   424,   266,  1007,  1008,   261,   261,   261,   267,   432,
     266,   266,   266,   999,   261,   267,   439,    63,    64,   266,
     999,   267,  1015,   267,    70,    71,    72,    73,    74,    75,
      76,    77,   261,   267,   261,   261,   267,   266,  1031,   266,
     266,  1034,   157,   267,  1037,   260,   261,   262,   263,   261,
     261,   266,     4,   268,   266,   266,   261,   261,   261,   261,
    1316,   266,   266,   266,   266,   261,   267,   267,  1061,   267,
     266,    71,  1065,    73,    74,    75,    76,    77,  1071,   267,
    1073,   261,    63,    64,  1077,   267,   266,  1080,   267,    70,
      71,    72,    73,    74,    75,    76,    77,   267,   267,  1092,
     261,  1094,  1095,  1096,   261,   266,  1099,  1100,  1101,   266,
    1103,   261,   261,   267,  1107,   261,   266,   266,  1111,  1112,
     266,  1114,   261,   267,  1117,   267,  1119,   266,   260,   261,
     262,   263,  1125,  1126,   266,   157,  1129,   267,   267,   261,
    1133,  1134,  1135,  1136,   266,    44,  1139,   261,   267,   261,
    1143,   261,   266,  1146,   266,   261,   266,  1150,   267,  1152,
     266,  1154,   267,  1156,  1157,  1158,    63,    64,   267,   267,
     267,   267,   267,    70,    71,    72,    73,    74,    75,    76,
      77,   261,   267,   261,   261,   261,   266,  1173,   266,   266,
     266,   261,   261,   267,  1173,   267,  1189,   266,  1191,   267,
    1193,    70,    71,    72,    73,    74,    75,    76,   267,  1202,
    1203,   267,   267,  1206,   260,   261,   262,   263,   261,  1212,
     266,   261,   268,   266,    63,    64,   266,    44,   267,   267,
     267,    70,    71,    72,    73,    74,    75,    76,    77,   267,
      70,    71,    72,    73,    74,    75,    76,   261,   261,   261,
     261,   261,   266,   266,   266,   266,   266,  1250,   267,   261,
     260,   261,   262,   263,   266,   261,   267,   261,   261,   261,
     266,   694,   266,   266,   266,  1268,  1269,  1270,  1271,   260,
     261,   262,   263,   267,  1277,   266,   709,  1009,  1010,   267,
    1012,  1013,   267,   267,   717,   267,   719,  1290,   721,   722,
    1293,   267,  1295,   261,   727,   728,    63,    64,   266,   157,
     267,   267,   267,    70,    71,    72,    73,    74,    75,    76,
      77,   261,   261,   261,   267,   267,   266,   266,   266,  1322,
    1316,   261,  1325,    63,    64,   267,   266,  1316,   267,    58,
      70,    71,    72,    73,    74,    75,    76,    77,   267,    70,
      71,    72,    73,    74,    75,    76,    77,  1350,  1351,   267,
    1348,  1349,  1355,   260,   261,   262,   263,  1360,   266,   266,
     266,   268,    71,    72,    73,    74,    75,    76,    77,   261,
     267,   261,  1375,  1376,   266,  1378,   266,  1380,   261,   267,
    1383,   261,   261,   266,  1387,  1388,   266,   266,   261,   267,
    1393,   266,  1395,   266,  1397,   266,  1399,   266,   261,   832,
     833,   266,  1405,   266,  1407,   266,  1409,   266,  1411,  1412,
    1413,   260,   261,   262,   263,   266,  1419,   261,   266,   268,
    1423,   261,   266,   856,   266,   261,   266,  1430,   261,  1161,
     266,   266,   261,   266,  1437,   261,  1439,   266,  1441,   261,
     266,  1444,   261,  1446,   266,  1448,   261,   266,     5,  1452,
    1453,   266,   261,    63,    64,  1458,  1459,   266,   266,    43,
      70,    71,    72,    73,    74,    75,    76,    77,   267,   261,
     261,   261,    63,    64,   266,   266,   266,    77,   267,    70,
      71,    72,    73,    74,    75,    76,    77,  1490,  1491,  1492,
    1493,   267,   261,   260,   261,   262,   263,   266,   261,    75,
     266,   268,   261,   266,    63,    64,   268,   266,   268,  1523,
    1524,    70,    71,    72,    73,    74,    75,    76,    77,   261,
     260,   261,   262,   263,   266,   268,  1529,   268,   268,   260,
     261,   262,   263,   267,   261,   261,   261,   267,  1541,   266,
     266,   266,  1808,  1809,   261,   266,    43,   267,   267,   266,
    1553,   260,   261,   262,   263,  1558,  1559,    46,   266,   261,
     266,    10,  1565,  1566,   266,  1568,  1569,   261,   267,   261,
     261,   261,   266,  1576,   266,   266,   266,    58,   261,   261,
     261,   267,  1585,   266,   266,   266,  1589,   267,   261,   266,
     261,   261,  1595,   266,  1597,   266,   266,   261,   261,   266,
     266,  1604,   266,   266,  1607,  1608,   261,   261,   261,  1341,
    1342,   266,   266,   266,   261,  1618,  1619,   266,  1621,   266,
    1623,   261,  1625,  1626,   261,   261,   266,   261,   261,   266,
     266,   261,   266,   266,   261,   266,   266,   266,   261,   266,
    1906,   261,  1645,   266,   268,   267,   266,   266,  1651,  1652,
     260,   261,   262,   263,   261,   261,   261,   261,   268,   266,
     266,   266,   266,   266,  1667,   266,   268,   266,  1671,   260,
     261,   262,   263,   268,   268,  1678,   268,   268,  1681,    63,
      64,  1684,   267,    43,   267,   266,    70,    71,    72,    73,
      74,    75,    76,    77,   261,   261,  1699,   268,   266,   266,
     266,   260,   261,   262,   263,  1971,   261,   266,   268,  1975,
     268,   266,  1715,  1716,   261,  1718,   261,   261,   261,   266,
     261,   266,   266,   266,   261,   266,   268,   261,  1731,   266,
     261,  1734,   266,   268,  1737,   266,   261,   261,  1741,   261,
    1743,   266,   266,    85,   266,   261,  1749,   267,  1751,   261,
     266,   268,  1755,  1756,   266,   261,  1759,   261,   268,   261,
     266,   261,   266,  2029,   266,  1768,   266,     2,   261,  1772,
     261,   261,  1775,   266,  1777,   266,   266,  1780,  1781,   261,
    1783,   261,    17,   261,   266,   261,   266,   261,   266,   268,
     266,   261,   266,   268,  1797,    30,   266,    85,    33,   261,
     261,    36,    37,    38,   266,   266,   261,    42,    43,    44,
     267,   266,  1808,  1809,  1546,  1547,    51,   261,   261,  1808,
    1809,   261,   266,   266,  1827,   261,   266,   266,   261,  1832,
     266,   266,  1835,   266,   261,   261,  1839,   261,   261,   266,
     266,   261,   266,   266,   261,   261,   266,   261,   261,   266,
     266,   266,   266,   266,   261,   261,    91,   267,   266,   266,
     266,   266,   266,   266,   266,   266,   101,   266,  1871,   266,
    1873,  1874,   266,  1876,   266,  1878,   260,   261,   262,   263,
     266,   266,     5,   266,   268,   266,   268,  1890,   268,   266,
     266,    58,    43,   268,   268,   268,   268,   267,   267,   266,
     266,   136,   266,   266,   266,  1908,    38,   268,   267,    43,
    1906,   268,   268,   267,    58,   268,   268,  1906,    75,    75,
      75,    48,    58,   267,     4,   268,   266,  1930,  1931,  1932,
    1933,  1364,  1935,  1936,  1367,   268,   267,  1940,   267,  1372,
      47,  1944,   267,   267,    58,  1948,  1949,  1950,   268,  1952,
      75,   268,    38,  1956,  1957,   267,   267,   266,    63,  1962,
     266,     4,  1965,    53,  1967,    70,    71,    72,    73,    74,
      75,    76,    77,     5,  1173,  1971,    53,   687,    10,  1975,
     493,  1984,  1971,     5,  1015,  1011,  1975,  1990,  1991,  1014,
    1993,  1994,  1995,  1529,  1886,  2102,   684,  1328,   701,    31,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     245,   246,    -1,  2016,    -1,    -1,    -1,  2020,    -1,  2022,
    2023,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,  1462,
      -1,   266,    -1,  2029,  2037,    -1,   271,    -1,    -1,    -1,
    2029,    -1,    -1,    -1,    -1,    -1,  1479,    -1,    -1,   284,
      -1,  2054,    -1,    -1,   289,  2058,    -1,    -1,  2061,  2062,
      -1,   296,    -1,  2066,    -1,    -1,    -1,  2070,    -1,    -1,
      -1,    -1,    -1,   105,    -1,   107,  2079,    -1,    -1,    -1,
      -1,  2084,    -1,    -1,   319,    -1,   321,    -1,    -1,    -1,
    2093,    -1,    -1,    -1,   126,   127,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,  2110,  2111,    -1,
      -1,    -1,   144,   145,    -1,    -1,   148,   149,   150,    -1,
    2123,    -1,    -1,    -1,    -1,  2128,   158,    -1,    -1,   161,
      -1,    -1,   164,   165,   166,    63,    64,   372,   170,   171,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,    63,    64,    -1,   260,   261,   262,   263,    70,
      71,    72,    73,    74,    75,    76,    77,   199,   200,   201,
      -1,    -1,    -1,   205,   206,   207,    -1,   209,    -1,   211,
     212,   213,    -1,    -1,    -1,    -1,   218,   219,   220,   221,
     222,   223,   224,    -1,    -1,   227,    -1,   229,    -1,   231,
      -1,    -1,   234,    -1,   236,    -1,    -1,   239,    -1,    -1,
     242,   243,    -1,   245,   246,    -1,   248,    -1,   250,    -1,
      -1,    -1,   457,   458,   459,   460,   258,    -1,    -1,   464,
      -1,    -1,    -1,    -1,    -1,   267,   268,    -1,    -1,    -1,
      -1,   476,    -1,    -1,    -1,    -1,   481,   482,    -1,   484,
     485,   486,   487,   488,   489,    -1,    -1,    63,    64,    -1,
     495,    -1,    -1,   498,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,  1724,    -1,    -1,    -1,  1728,   531,   532,   533,   534,
     535,   536,   537,   538,   539,   540,   541,   542,   543,   544,
     545,   546,   547,   548,   549,   550,    -1,    -1,    -1,    -1,
      -1,   556,   557,   558,   559,   560,    -1,   562,    -1,   564,
      -1,    -1,   260,   261,   262,   263,    -1,    -1,    -1,    -1,
     268,   576,    -1,    -1,    -1,    -1,    -1,    -1,   583,   260,
     261,   262,   263,   588,    -1,    63,    64,   268,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   617,   618,   619,   620,   621,   622,   623,   624,
     625,   626,   627,   628,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    63,    64,    -1,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    90,    91,    92,    93,    94,    -1,   662,    -1,    -1,
      -1,    -1,   667,    -1,    -1,   104,    -1,    -1,    -1,    -1,
      -1,   110,   111,    -1,    -1,   680,   681,   116,   117,   118,
     119,   120,    -1,    -1,   260,   261,   262,   263,   693,    -1,
      -1,    -1,   268,    -1,   699,     3,     4,     5,    -1,     7,
       8,     9,    10,    -1,    -1,   710,   711,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    30,    31,    -1,    -1,    -1,    -1,   167,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   754,
      -1,    -1,    -1,    -1,    -1,    63,    64,    65,    66,    67,
      68,    69,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    81,    -1,    -1,    84,    -1,    -1,    -1,
      -1,    89,   260,   261,   262,   263,    -1,    -1,    -1,    97,
     268,    -1,    -1,   101,   102,    -1,    -1,   105,    -1,   107,
      -1,    -1,   110,    -1,    -1,    -1,   114,   115,   813,    -1,
      -1,    -1,    -1,    -1,   122,    -1,    -1,    -1,   126,   127,
      -1,   826,   827,   828,   829,    -1,    -1,    -1,   136,    -1,
     138,   139,   260,   261,   262,   263,   144,   145,   266,    -1,
     148,   149,   150,   151,    -1,    -1,    -1,    -1,    -1,    -1,
     158,    -1,    -1,   161,    -1,    -1,   164,   165,   166,    -1,
      -1,    -1,   170,   171,   172,   173,   174,    -1,    -1,   177,
     178,   179,   180,   181,   182,   183,   184,   185,   186,   187,
     188,   189,   190,   191,   192,   193,   194,   195,   196,   197,
     198,   199,   200,   201,   202,   203,   204,   205,   206,   207,
     208,   209,   210,   211,   212,   213,   214,   215,   216,   217,
     218,   219,   220,   221,   222,   223,   224,   225,   226,   227,
     228,   229,   230,   231,    -1,   233,   234,   235,   236,    -1,
     238,   239,    -1,   241,   242,   243,    -1,   245,   246,   247,
     248,   249,   250,   251,    -1,    -1,    -1,    -1,    -1,   257,
     258,    -1,   260,    -1,    -1,    63,    64,    -1,    -1,   267,
      -1,   269,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,    -1,    -1,    63,    64,    -1,   982,   983,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
      -1,    -1,    63,    64,    -1,    -1,    -1,  1002,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,    -1,    -1,
    1015,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,  1028,    -1,    -1,    -1,    -1,    -1,  1034,
    1035,    63,    64,    -1,    -1,  1040,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,    63,    64,  1054,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
    1075,    -1,    -1,    -1,    -1,  1080,  1081,  1082,    -1,    -1,
    1085,    -1,    -1,  1088,    -1,  1090,    -1,  1092,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,  1101,    -1,    -1,    -1,
    1105,    -1,    -1,    -1,    -1,    -1,    -1,    -1,  1113,    -1,
    1115,    -1,    -1,    -1,    -1,    -1,  1121,    -1,    -1,    -1,
    1125,  1126,  1127,    -1,    -1,  1130,  1131,    -1,    -1,  1134,
      -1,    -1,  1137,    -1,    -1,  1140,    -1,  1142,    -1,  1144,
      -1,    -1,    -1,  1148,    -1,  1150,    -1,    -1,    -1,    -1,
      -1,    -1,   260,   261,   262,   263,    -1,  1162,  1163,  1164,
     268,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,  1174,
      -1,   260,   261,   262,   263,    -1,    -1,  1182,  1183,   268,
    1185,  1186,  1187,    -1,    -1,    -1,    -1,    -1,    -1,   260,
     261,   262,   263,  1198,  1199,    -1,  1201,   268,    -1,  1204,
      -1,    -1,  1207,  1208,  1209,    -1,  1211,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,  1219,    -1,    -1,    -1,    -1,    -1,
    1225,    -1,    -1,  1228,    -1,    -1,    -1,    -1,   260,   261,
     262,   263,    -1,    -1,    -1,  1240,   268,    -1,  1243,  1244,
    1245,    -1,  1247,  1248,   260,   261,   262,   263,    63,    64,
      -1,  1256,   268,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    63,    64,    -1,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,  1284,
      -1,  1286,  1287,  1288,    -1,    -1,    -1,    -1,    -1,    63,
      64,    -1,    -1,    -1,    -1,  1300,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,  1320,    -1,    -1,    -1,    -1,
      63,    64,    -1,    -1,    -1,  1330,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,    -1,  1343,  1344,
      -1,    -1,    -1,  1348,  1349,    -1,    -1,    63,    64,    -1,
      -1,    -1,  1357,  1358,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,    -1,    63,    64,    -1,    -1,    -1,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    47,    48,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    58,    -1,
      60,    61,    62,    63,    64,    65,    66,    67,    68,    69,
      -1,    -1,    -1,    -1,    74,    75,    76,    77,    78,    79,
      80,    81,    82,    83,    84,    85,    63,    64,  1433,    -1,
      -1,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,    -1,    -1,    -1,   260,   261,   262,   263,    -1,
      -1,    -1,    -1,   268,    -1,    -1,    -1,    -1,    -1,    -1,
     260,   261,   262,   263,    -1,    -1,    63,    64,   268,    -1,
      -1,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,    -1,    -1,    -1,    -1,   260,   261,   262,   263,
      63,    64,    -1,    -1,   268,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,    -1,   168,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   260,   261,   262,
     263,    -1,    -1,    -1,  1529,   268,    -1,    -1,    -1,  1534,
      -1,    -1,    -1,    -1,  1539,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   260,   261,   262,   263,    -1,    -1,
      -1,    -1,   268,    -1,  1559,    -1,    -1,    -1,  1563,    -1,
      -1,   260,   261,   262,   263,    -1,  1571,  1572,  1573,   268,
    1575,    -1,    -1,    -1,    -1,    -1,    -1,  1582,    -1,    -1,
      -1,  1586,  1587,    -1,    -1,    -1,    -1,  1592,    -1,  1594,
    1595,    -1,    -1,    -1,  1599,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,  1607,    -1,    -1,  1610,  1611,    -1,  1613,    -1,
      -1,  1616,    -1,    -1,    -1,    -1,  1621,    -1,    -1,    -1,
      -1,    -1,    -1,   260,   261,   262,   263,  1632,    63,    64,
      -1,   268,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,    -1,  1650,    -1,    -1,  1653,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,  1663,    -1,
      -1,    -1,    -1,   260,   261,   262,   263,  1672,    -1,  1674,
     330,   268,    -1,    -1,  1679,    -1,    -1,   337,    -1,    -1,
      -1,    -1,    -1,  1688,   344,   345,    -1,   260,   261,   262,
     263,    -1,    -1,  1698,    -1,   268,  1701,    -1,    -1,   359,
     360,   361,   362,   363,   364,   365,    -1,    -1,   368,   369,
     370,   371,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,  1732,  1733,    -1,
      -1,  1736,    -1,    -1,    -1,    -1,    -1,    -1,    -1,  1744,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,  1753,  1754,
      -1,    -1,    -1,  1758,    -1,    -1,    63,    64,  1763,    -1,
      -1,    -1,  1767,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,    -1,    63,    64,    -1,    -1,    -1,    -1,  1784,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,  1810,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   473,   474,   475,  1821,    -1,    -1,    -1,
      -1,    -1,    -1,  1828,    -1,   260,   261,   262,   263,  1834,
      -1,  1836,    -1,  1838,   494,    -1,    -1,    -1,    -1,  1844,
      -1,    -1,  1847,    -1,  1849,    -1,    -1,  1852,  1853,    -1,
      -1,  1856,    -1,    -1,    -1,    -1,    -1,    -1,  1863,    -1,
    1865,  1866,  1867,    -1,    -1,  1870,    -1,    63,    64,    -1,
      -1,  1876,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,    -1,  1889,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,  1901,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,  1909,  1910,    -1,    -1,    -1,   260,
     261,   262,   263,    -1,    -1,    63,    64,   268,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,    -1,  1938,    -1,    -1,  1941,    -1,    -1,    -1,
    1945,    -1,  1947,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   260,   261,   262,   263,    -1,    -1,    -1,
      -1,   268,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     260,   261,   262,   263,    -1,    -1,    -1,    -1,   268,    -1,
      -1,    -1,  1987,    -1,  1989,    -1,    -1,  1992,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,  2000,    -1,    -1,  2003,    -1,
      -1,    -1,  2007,    -1,    -1,    -1,    -1,    63,    64,    -1,
    2015,    -1,  2017,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,  2039,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   704,    -1,    -1,    -1,   708,    -1,
      -1,    -1,  2057,    -1,  2059,   715,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   260,   261,   262,   263,    -1,    -1,
     730,   731,   268,    -1,    -1,    -1,    -1,  2082,   738,    -1,
      -1,    -1,    -1,   743,    -1,    -1,  2091,    -1,   748,    -1,
     750,     3,     4,     5,    -1,     7,     8,     9,    10,    -1,
      -1,    -1,   762,    -1,   764,    -1,   766,    -1,   768,   769,
     770,    -1,   260,   261,   262,   263,   776,    -1,    30,    31,
     268,   781,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   789,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   797,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    63,    64,    65,    66,    67,    68,    69,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    81,
      -1,    -1,    84,    -1,    -1,    -1,    -1,    89,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    97,    -1,    -1,    -1,   101,
     102,    -1,    -1,   105,    -1,   107,    -1,    -1,    -1,    -1,
      -1,    -1,   114,   115,   260,   261,   262,   263,    -1,    -1,
     122,    -1,   268,    -1,   126,   127,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   136,    -1,   138,   139,    -1,    -1,
      -1,    -1,   144,   145,    -1,    -1,   148,   149,   150,   151,
      -1,    -1,    -1,    -1,    -1,    -1,   158,    -1,    -1,   161,
      -1,    -1,   164,   165,   166,    -1,    -1,    -1,   170,   171,
     172,   173,   174,    -1,    -1,   177,   178,   179,   180,   181,
     182,   183,   184,   185,   186,   187,   188,   189,   190,   191,
     192,   193,   194,   195,   196,   197,   198,   199,   200,   201,
     202,   203,   204,   205,   206,   207,   208,   209,   210,   211,
     212,   213,   214,   215,   216,   217,   218,   219,   220,   221,
     222,   223,   224,   225,   226,   227,   228,   229,   230,   231,
      -1,   233,   234,   235,   236,    -1,   238,   239,    -1,   241,
     242,   243,    -1,   245,   246,   247,   248,   249,   250,   251,
      -1,    -1,    -1,    -1,    -1,   257,   258,    -1,   260,    -1,
      -1,    -1,    -1,    -1,    -1,   267,    -1,   269,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,     3,     4,     5,    -1,
       7,     8,     9,    10,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
    1060,    -1,    -1,    30,    31,    -1,    -1,    -1,  1068,    -1,
      -1,    -1,    -1,    -1,  1074,    -1,  1076,    -1,  1078,  1079,
      -1,    -1,    -1,  1083,  1084,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    63,    64,    65,    66,
      67,    68,    69,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    81,    -1,    -1,    84,    -1,    -1,
      -1,    -1,    89,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      97,    -1,    -1,    -1,   101,   102,    -1,    -1,   105,    -1,
     107,    -1,    -1,    -1,    -1,    -1,    -1,   114,   115,    -1,
      -1,    -1,    -1,    -1,    -1,   122,    -1,    -1,    -1,   126,
     127,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   136,
      -1,   138,   139,    -1,    -1,  1175,  1176,   144,   145,    -1,
      -1,   148,   149,   150,   151,    -1,    -1,    -1,    -1,    -1,
      -1,   158,    -1,    -1,   161,    -1,    -1,   164,   165,   166,
    1200,    -1,    -1,   170,   171,   172,   173,   174,    -1,    -1,
     177,   178,   179,   180,   181,   182,   183,   184,   185,   186,
     187,   188,   189,   190,   191,   192,   193,   194,   195,   196,
     197,   198,   199,   200,   201,   202,   203,   204,   205,   206,
     207,   208,   209,   210,   211,   212,   213,   214,   215,   216,
     217,   218,   219,   220,   221,   222,   223,   224,   225,   226,
     227,   228,   229,   230,   231,    -1,   233,   234,   235,   236,
      -1,   238,   239,    -1,   241,   242,   243,    -1,   245,   246,
     247,   248,   249,   250,   251,    -1,    -1,    -1,    -1,    -1,
     257,   258,    -1,   260,    -1,    -1,    -1,    -1,    -1,    -1,
     267,    -1,   269,    -1,    -1,     3,     4,     5,    -1,     7,
       8,     9,    10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    30,    31,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    63,    64,    65,    66,    67,
      68,    69,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    81,    -1,    -1,    84,    -1,    63,    64,
      -1,    89,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,   101,   102,    -1,    -1,   105,    -1,   107,
      -1,    -1,    -1,    -1,    -1,    -1,   114,   115,    -1,    -1,
      -1,    -1,    -1,    -1,   122,    -1,    -1,    -1,   126,   127,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   136,    -1,
     138,   139,    -1,    -1,    -1,    -1,   144,   145,    -1,    -1,
     148,   149,   150,   151,    -1,    -1,    -1,    -1,    -1,    -1,
     158,    -1,    -1,   161,    -1,    -1,   164,   165,   166,    -1,
      -1,    -1,   170,   171,   172,   173,   174,    -1,    -1,   177,
     178,   179,   180,   181,   182,   183,   184,   185,   186,   187,
     188,   189,   190,   191,   192,   193,   194,   195,   196,   197,
     198,   199,   200,   201,   202,   203,   204,   205,   206,   207,
     208,   209,   210,   211,   212,   213,   214,   215,   216,   217,
     218,   219,   220,   221,   222,   223,   224,   225,   226,   227,
     228,   229,   230,   231,    -1,   233,   234,   235,   236,    -1,
     238,   239,    -1,   241,   242,   243,    -1,   245,   246,   247,
     248,   249,   250,   251,    -1,    -1,    -1,    -1,    -1,   257,
     258,    -1,   260,    -1,    -1,    -1,    -1,  1567,    -1,   267,
    1570,   269,    -1,    -1,  1574,    -1,    -1,     3,     4,     5,
      -1,     7,     8,     9,    10,   260,   261,   262,   263,    -1,
      -1,    -1,    -1,   268,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    30,    31,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,  1636,    63,    64,    65,
      66,    67,    68,    69,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    81,    -1,    -1,    84,    63,
      64,    -1,    -1,    89,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,   101,   102,    -1,    -1,   105,
      -1,   107,    -1,    -1,    -1,    -1,    -1,    -1,   114,   115,
      -1,    -1,    -1,    -1,    -1,    -1,   122,    -1,    -1,    -1,
     126,   127,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     136,    -1,   138,   139,    -1,    -1,    -1,    -1,   144,   145,
      -1,    -1,   148,   149,   150,   151,    -1,    -1,    -1,    -1,
      -1,    -1,   158,    -1,    -1,   161,    -1,    -1,   164,   165,
     166,    -1,    -1,    -1,   170,   171,   172,   173,   174,    -1,
      -1,   177,   178,   179,   180,   181,   182,   183,   184,   185,
     186,   187,   188,   189,   190,   191,   192,   193,   194,   195,
     196,   197,   198,   199,   200,   201,   202,   203,   204,   205,
     206,   207,   208,   209,   210,   211,   212,   213,   214,   215,
     216,   217,   218,   219,   220,   221,   222,   223,   224,   225,
     226,   227,   228,   229,   230,   231,    -1,   233,   234,   235,
     236,    -1,   238,   239,    -1,   241,   242,   243,    -1,   245,
     246,   247,   248,   249,   250,   251,    -1,    -1,    -1,    -1,
      -1,   257,   258,  1833,   260,    -1,    -1,  1837,    -1,    -1,
      -1,   267,   268,     3,     4,     5,    -1,     7,     8,     9,
      10,    -1,    -1,    -1,    -1,    -1,   260,   261,   262,   263,
      -1,    -1,    -1,    -1,   268,    -1,    -1,    -1,    -1,    -1,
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
      -1,   161,    -1,    -1,   164,   165,   166,    -1,    -1,    -1,
     170,   171,   172,   173,   174,    -1,    -1,   177,   178,   179,
     180,   181,   182,   183,   184,   185,   186,   187,   188,   189,
     190,   191,   192,   193,   194,   195,   196,   197,   198,   199,
     200,   201,   202,   203,   204,   205,   206,   207,   208,   209,
     210,   211,   212,   213,   214,   215,   216,   217,   218,   219,
     220,   221,   222,   223,   224,   225,   226,   227,   228,   229,
     230,   231,    -1,   233,   234,   235,   236,    -1,   238,   239,
      -1,   241,   242,   243,    -1,   245,   246,   247,   248,   249,
     250,   251,    -1,    -1,    -1,    -1,    -1,   257,   258,    -1,
     260,    -1,    -1,    -1,    -1,    -1,    -1,   267,   268,     3,
       4,     5,    -1,     7,     8,     9,    10,    -1,    -1,    -1,
      -1,    -1,   260,   261,   262,   263,    -1,    -1,    -1,    -1,
     268,    -1,    -1,    -1,    -1,    -1,    30,    31,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    63,
      64,    65,    66,    67,    68,    69,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    81,    -1,    -1,
      84,    63,    64,    -1,    -1,    89,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,   101,   102,    -1,
      -1,   105,    -1,   107,    -1,    -1,    -1,    -1,    -1,    -1,
     114,   115,    -1,    -1,    -1,    -1,    -1,    -1,   122,    -1,
      -1,    -1,   126,   127,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   136,    -1,   138,   139,    -1,    -1,    -1,    -1,
     144,   145,    -1,    -1,   148,   149,   150,   151,    -1,    -1,
      -1,    -1,    -1,    -1,   158,    -1,    -1,   161,    -1,    -1,
     164,   165,   166,    -1,    -1,    -1,   170,   171,   172,   173,
     174,    -1,    -1,   177,   178,   179,   180,   181,   182,   183,
     184,   185,   186,   187,   188,   189,   190,   191,   192,   193,
     194,   195,   196,   197,   198,   199,   200,   201,   202,   203,
     204,   205,   206,   207,   208,   209,   210,   211,   212,   213,
     214,   215,   216,   217,   218,   219,   220,   221,   222,   223,
     224,   225,   226,   227,   228,   229,   230,   231,    -1,   233,
     234,   235,   236,    -1,   238,   239,    -1,   241,   242,   243,
      -1,   245,   246,   247,   248,   249,   250,   251,    -1,    -1,
      -1,    -1,    -1,   257,   258,    -1,   260,    -1,    -1,    -1,
      -1,    -1,    -1,   267,   268,     3,     4,     5,    -1,     7,
       8,     9,    10,    -1,    -1,    -1,    -1,    -1,   260,   261,
     262,   263,    -1,    -1,    -1,    -1,   268,    -1,    -1,    -1,
      -1,    -1,    30,    31,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    63,    64,    65,    66,    67,
      68,    69,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    81,    -1,    -1,    84,    -1,    -1,    -1,
      -1,    89,    -1,    -1,    -1,    -1,    -1,    95,    -1,    -1,
      -1,    -1,    -1,   101,   102,    -1,    -1,   105,    -1,   107,
      -1,    -1,    -1,    -1,    -1,    -1,   114,   115,    -1,    -1,
      -1,    -1,    -1,    -1,   122,    -1,    -1,    -1,   126,   127,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   136,    -1,
     138,   139,    -1,    -1,   142,   143,   144,   145,    -1,    -1,
     148,   149,   150,   151,    -1,   153,   154,   155,   156,    -1,
     158,    -1,    -1,   161,    -1,    -1,   164,   165,   166,    -1,
      -1,    -1,   170,   171,   172,   173,   174,    -1,    -1,   177,
     178,   179,   180,   181,   182,   183,   184,   185,   186,   187,
     188,   189,   190,   191,   192,   193,   194,   195,   196,   197,
     198,   199,   200,   201,   202,   203,   204,   205,   206,   207,
     208,   209,   210,   211,   212,   213,   214,   215,   216,   217,
     218,   219,   220,   221,   222,   223,   224,   225,   226,   227,
     228,   229,   230,   231,    -1,   233,   234,   235,   236,    -1,
     238,   239,    -1,   241,   242,   243,    -1,   245,   246,   247,
     248,   249,   250,   251,    -1,    -1,    -1,    -1,    -1,   257,
     258,    -1,   260,    -1,    -1,    -1,     3,     4,     5,   267,
       7,     8,     9,    10,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    30,    31,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    61,    -1,    63,    64,    65,    66,
      67,    68,    69,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    81,    -1,    -1,    84,    -1,    -1,
      -1,    -1,    89,    -1,    -1,    -1,    -1,    -1,    95,    -1,
      -1,    -1,    -1,    -1,   101,   102,    -1,    -1,   105,    -1,
     107,    -1,    -1,    -1,    -1,    -1,    -1,   114,   115,    -1,
      -1,    -1,    -1,    -1,    -1,   122,    -1,    -1,    -1,   126,
     127,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   136,
      -1,   138,   139,    -1,    -1,   142,   143,   144,   145,    -1,
      -1,   148,   149,   150,   151,   152,    -1,    -1,    -1,   156,
      -1,   158,    -1,    -1,   161,    -1,    -1,   164,   165,   166,
      -1,    -1,    -1,   170,   171,   172,   173,   174,    -1,    -1,
     177,   178,   179,   180,   181,   182,   183,   184,   185,   186,
     187,   188,   189,   190,   191,   192,   193,   194,   195,   196,
     197,   198,   199,   200,   201,   202,   203,   204,   205,   206,
     207,   208,   209,   210,   211,   212,   213,   214,   215,   216,
     217,   218,   219,   220,   221,   222,   223,   224,   225,   226,
     227,   228,   229,   230,   231,    -1,   233,   234,   235,   236,
      -1,   238,   239,    -1,   241,   242,   243,    -1,   245,   246,
     247,   248,   249,   250,   251,    -1,    -1,    -1,    -1,    -1,
     257,   258,    -1,   260,    -1,    -1,    -1,     3,     4,     5,
     267,     7,     8,     9,    10,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    30,    31,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    63,    64,    65,
      66,    67,    68,    69,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    81,    -1,    -1,    84,    -1,
      -1,    -1,    -1,    89,    -1,    -1,    -1,    -1,    -1,    95,
      -1,    -1,    -1,    -1,    -1,   101,   102,    -1,    -1,   105,
      -1,   107,    -1,    -1,    -1,    -1,    -1,    -1,   114,   115,
      -1,    -1,    -1,    -1,    -1,    -1,   122,    -1,    -1,    -1,
     126,   127,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     136,    -1,   138,   139,    -1,    -1,   142,   143,   144,   145,
      -1,    -1,   148,   149,   150,   151,    -1,   153,    -1,    -1,
     156,    -1,   158,    -1,    -1,   161,    -1,    -1,   164,   165,
     166,    -1,    -1,    -1,   170,   171,   172,   173,   174,    -1,
      -1,   177,   178,   179,   180,   181,   182,   183,   184,   185,
     186,   187,   188,   189,   190,   191,   192,   193,   194,   195,
     196,   197,   198,   199,   200,   201,   202,   203,   204,   205,
     206,   207,   208,   209,   210,   211,   212,   213,   214,   215,
     216,   217,   218,   219,   220,   221,   222,   223,   224,   225,
     226,   227,   228,   229,   230,   231,    -1,   233,   234,   235,
     236,    -1,   238,   239,    -1,   241,   242,   243,    -1,   245,
     246,   247,   248,   249,   250,   251,    -1,    -1,    -1,    -1,
      -1,   257,   258,    -1,   260,    -1,    -1,    -1,     3,     4,
       5,   267,     7,     8,     9,    10,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    30,    31,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    61,    -1,    63,    64,
      65,    66,    67,    68,    69,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    81,    -1,    -1,    84,
      -1,    -1,    -1,    -1,    89,    -1,    -1,    -1,    -1,    -1,
      95,    -1,    -1,    -1,    -1,    -1,   101,   102,    -1,    -1,
     105,    -1,   107,    -1,    -1,    -1,   111,    -1,    -1,   114,
     115,    -1,    -1,    -1,    -1,    -1,    -1,   122,    -1,    -1,
      -1,   126,   127,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   136,    -1,   138,   139,    -1,    -1,   142,    -1,   144,
     145,    -1,    -1,   148,   149,   150,   151,    -1,    -1,    -1,
      -1,    -1,    -1,   158,    -1,    -1,   161,    -1,    -1,   164,
     165,   166,    -1,    -1,    -1,   170,   171,   172,   173,   174,
      -1,    -1,   177,   178,   179,   180,   181,   182,   183,   184,
     185,   186,   187,   188,   189,   190,   191,   192,   193,   194,
     195,   196,   197,   198,   199,   200,   201,   202,   203,   204,
     205,   206,   207,   208,   209,   210,   211,   212,   213,   214,
     215,   216,   217,   218,   219,   220,   221,   222,   223,   224,
     225,   226,   227,   228,   229,   230,   231,    -1,   233,   234,
     235,   236,    -1,   238,   239,    -1,   241,   242,   243,    -1,
     245,   246,   247,   248,   249,   250,   251,    -1,    -1,    -1,
      -1,    -1,   257,   258,    -1,   260,    -1,    -1,    -1,     3,
       4,     5,   267,     7,     8,     9,    10,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    30,    31,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    63,
      64,    65,    66,    67,    68,    69,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    81,    -1,    -1,
      84,    -1,    -1,    -1,    -1,    89,    -1,    -1,    -1,    -1,
      -1,    95,    -1,    -1,    -1,    -1,    -1,   101,   102,    -1,
      -1,   105,    -1,   107,    -1,    -1,    -1,    -1,    -1,    -1,
     114,   115,    -1,    -1,    -1,    -1,    -1,    -1,   122,    -1,
      -1,    -1,   126,   127,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   136,    -1,   138,   139,    -1,    -1,   142,   143,
     144,   145,    -1,    -1,   148,   149,   150,   151,    -1,    -1,
      -1,    -1,   156,    -1,   158,    -1,    -1,   161,    -1,    -1,
     164,   165,   166,    -1,    -1,    -1,   170,   171,   172,   173,
     174,    -1,    -1,   177,   178,   179,   180,   181,   182,   183,
     184,   185,   186,   187,   188,   189,   190,   191,   192,   193,
     194,   195,   196,   197,   198,   199,   200,   201,   202,   203,
     204,   205,   206,   207,   208,   209,   210,   211,   212,   213,
     214,   215,   216,   217,   218,   219,   220,   221,   222,   223,
     224,   225,   226,   227,   228,   229,   230,   231,    -1,   233,
     234,   235,   236,    -1,   238,   239,    -1,   241,   242,   243,
      -1,   245,   246,   247,   248,   249,   250,   251,    -1,    -1,
      -1,    -1,    -1,   257,   258,    -1,   260,    -1,    -1,    -1,
       3,     4,     5,   267,     7,     8,     9,    10,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    30,    31,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      63,    64,    65,    66,    67,    68,    69,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    81,    -1,
      -1,    84,    -1,    -1,    -1,    -1,    89,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   101,   102,
      -1,    -1,   105,    -1,   107,    -1,    -1,    -1,    -1,    -1,
      -1,   114,   115,    -1,    -1,    -1,    -1,    -1,    -1,   122,
      -1,    -1,    -1,   126,   127,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   136,    -1,   138,   139,    -1,    -1,    -1,
     143,   144,   145,   146,   147,   148,   149,   150,   151,    -1,
      -1,    -1,    -1,    -1,    -1,   158,    -1,    -1,   161,    -1,
      -1,   164,   165,   166,    -1,    -1,    -1,   170,   171,   172,
     173,   174,    -1,    -1,   177,   178,   179,   180,   181,   182,
     183,   184,   185,   186,   187,   188,   189,   190,   191,   192,
     193,   194,   195,   196,   197,   198,   199,   200,   201,   202,
     203,   204,   205,   206,   207,   208,   209,   210,   211,   212,
     213,   214,   215,   216,   217,   218,   219,   220,   221,   222,
     223,   224,   225,   226,   227,   228,   229,   230,   231,    -1,
     233,   234,   235,   236,    -1,   238,   239,    -1,   241,   242,
     243,    -1,   245,   246,   247,   248,   249,   250,   251,    -1,
      -1,    -1,    -1,    -1,   257,   258,    -1,   260,    -1,    -1,
      -1,     3,     4,     5,   267,     7,     8,     9,    10,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      22,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    30,    31,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    61,
      -1,    63,    64,    65,    66,    67,    68,    69,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    81,
      -1,    -1,    84,    63,    64,    -1,    -1,    89,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,   101,
     102,    -1,    -1,   105,    -1,   107,    -1,    -1,    -1,   111,
      -1,    -1,   114,   115,    -1,    -1,    -1,    -1,    -1,    -1,
     122,    -1,    -1,    -1,   126,   127,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   136,    -1,   138,   139,    -1,    -1,
      -1,    -1,   144,   145,    -1,    -1,   148,   149,   150,   151,
      -1,    -1,    -1,    -1,    -1,    -1,   158,    -1,    -1,   161,
      -1,    -1,   164,   165,   166,    -1,    -1,    -1,   170,   171,
     172,   173,   174,    -1,    -1,   177,   178,   179,   180,   181,
     182,   183,   184,   185,   186,   187,   188,   189,   190,   191,
     192,   193,   194,   195,   196,   197,   198,   199,   200,   201,
     202,   203,   204,   205,   206,   207,   208,   209,   210,   211,
     212,   213,   214,   215,   216,   217,   218,   219,   220,   221,
     222,   223,   224,   225,   226,   227,   228,   229,   230,   231,
      -1,   233,   234,   235,   236,    -1,   238,   239,    -1,   241,
     242,   243,    -1,   245,   246,   247,   248,   249,   250,   251,
      -1,    -1,    -1,    -1,    -1,   257,   258,    -1,   260,    -1,
      -1,    -1,     3,     4,     5,   267,     7,     8,     9,    10,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     260,   261,   262,   263,    -1,    -1,    -1,    -1,   268,    30,
      31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    63,    64,    65,    66,    67,    68,    69,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      81,    -1,    -1,    84,    63,    64,    -1,    -1,    89,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
     101,   102,    -1,    -1,   105,    -1,   107,    -1,    -1,    -1,
     111,    -1,    -1,   114,   115,    -1,    -1,    -1,    -1,    -1,
      -1,   122,    -1,    -1,    -1,   126,   127,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   136,    -1,   138,   139,    -1,
      -1,   142,   143,   144,   145,    -1,    -1,   148,   149,   150,
     151,    -1,    -1,    -1,    -1,    -1,    -1,   158,    -1,    -1,
     161,    -1,    -1,   164,   165,   166,    -1,    -1,    -1,   170,
     171,   172,   173,   174,    -1,    -1,   177,   178,   179,   180,
     181,   182,   183,   184,   185,   186,   187,   188,   189,   190,
     191,   192,   193,   194,   195,   196,   197,   198,   199,   200,
     201,   202,   203,   204,   205,   206,   207,   208,   209,   210,
     211,   212,   213,   214,   215,   216,   217,   218,   219,   220,
     221,   222,   223,   224,   225,   226,   227,   228,   229,   230,
     231,    -1,   233,   234,   235,   236,    -1,   238,   239,    -1,
     241,   242,   243,    -1,   245,   246,   247,   248,   249,   250,
     251,    -1,    -1,    -1,    -1,    -1,   257,   258,    -1,   260,
      -1,    -1,    -1,     3,     4,     5,   267,     7,     8,     9,
      10,    -1,    12,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   260,   261,   262,   263,    -1,    -1,    -1,    -1,   268,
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
      -1,   161,    -1,    -1,   164,   165,   166,    -1,    -1,    -1,
     170,   171,   172,   173,   174,    -1,    -1,   177,   178,   179,
     180,   181,   182,   183,   184,   185,   186,   187,   188,   189,
     190,   191,   192,   193,   194,   195,   196,   197,   198,   199,
     200,   201,   202,   203,   204,   205,   206,   207,   208,   209,
     210,   211,   212,   213,   214,   215,   216,   217,   218,   219,
     220,   221,   222,   223,   224,   225,   226,   227,   228,   229,
     230,   231,    -1,   233,   234,   235,   236,    -1,   238,   239,
      -1,   241,   242,   243,    -1,   245,   246,   247,   248,   249,
     250,   251,    -1,    -1,    -1,    -1,    -1,   257,   258,    -1,
     260,    -1,    -1,    -1,     3,     4,     5,   267,     7,     8,
       9,    10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   260,   261,   262,   263,    -1,    -1,    -1,    -1,
     268,    30,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    63,    64,    65,    66,    67,    68,
      69,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    81,    -1,    -1,    84,    -1,    -1,    -1,    -1,
      89,    -1,    -1,    -1,    -1,    -1,    95,    -1,    -1,    -1,
      -1,    -1,   101,   102,    -1,    -1,   105,    -1,   107,    -1,
      -1,    -1,   111,    -1,    -1,   114,   115,    -1,    -1,    -1,
      -1,    -1,    -1,   122,    -1,    -1,    -1,   126,   127,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   136,    -1,   138,
     139,    -1,    -1,    -1,    -1,   144,   145,    -1,    -1,   148,
     149,   150,   151,    -1,    -1,    -1,    -1,    -1,    -1,   158,
      -1,    -1,   161,    -1,    -1,   164,   165,   166,    -1,    -1,
      -1,   170,   171,   172,   173,   174,    -1,    -1,   177,   178,
     179,   180,   181,   182,   183,   184,   185,   186,   187,   188,
     189,   190,   191,   192,   193,   194,   195,   196,   197,   198,
     199,   200,   201,   202,   203,   204,   205,   206,   207,   208,
     209,   210,   211,   212,   213,   214,   215,   216,   217,   218,
     219,   220,   221,   222,   223,   224,   225,   226,   227,   228,
     229,   230,   231,    -1,   233,   234,   235,   236,    -1,   238,
     239,    -1,   241,   242,   243,    -1,   245,   246,   247,   248,
     249,   250,   251,    -1,    -1,    -1,    -1,    -1,   257,   258,
      -1,   260,    -1,    -1,    -1,     3,     4,     5,   267,     7,
       8,     9,    10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    30,    31,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    63,    64,    65,    66,    67,
      68,    69,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    81,    -1,    -1,    84,    63,    64,    -1,
      -1,    89,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,   101,   102,    -1,    -1,   105,    -1,   107,
      -1,    -1,    -1,    -1,   112,    -1,   114,   115,    -1,    -1,
      -1,    -1,    -1,    -1,   122,    -1,    -1,    -1,   126,   127,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   136,    -1,
     138,   139,    -1,    -1,    -1,   143,   144,   145,    -1,    -1,
     148,   149,   150,   151,    -1,    -1,    -1,    -1,    -1,    -1,
     158,    -1,    -1,   161,    -1,    -1,   164,   165,   166,    -1,
      -1,    -1,   170,   171,   172,   173,   174,    -1,    -1,   177,
     178,   179,   180,   181,   182,   183,   184,   185,   186,   187,
     188,   189,   190,   191,   192,   193,   194,   195,   196,   197,
     198,   199,   200,   201,   202,   203,   204,   205,   206,   207,
     208,   209,   210,   211,   212,   213,   214,   215,   216,   217,
     218,   219,   220,   221,   222,   223,   224,   225,   226,   227,
     228,   229,   230,   231,    -1,   233,   234,   235,   236,    -1,
     238,   239,    -1,   241,   242,   243,    -1,   245,   246,   247,
     248,   249,   250,   251,    -1,    -1,    -1,    -1,    -1,   257,
     258,    -1,   260,    -1,    -1,    -1,     3,     4,     5,   267,
       7,     8,     9,    10,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   260,   261,   262,   263,    -1,    -1,
      -1,    -1,   268,    30,    31,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    63,    64,    65,    66,
      67,    68,    69,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    81,    -1,    -1,    84,    63,    64,
      -1,    -1,    89,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,   101,   102,    -1,    -1,   105,    -1,
     107,    -1,    -1,    -1,    -1,   112,   113,   114,   115,    -1,
      -1,    -1,    -1,    -1,    -1,   122,    -1,    -1,    -1,   126,
     127,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   136,
      -1,   138,   139,    -1,    -1,    -1,    -1,   144,   145,    -1,
      -1,   148,   149,   150,   151,    -1,    -1,    -1,    -1,    -1,
      -1,   158,    -1,    -1,   161,    -1,    -1,   164,   165,   166,
      -1,    -1,    -1,   170,   171,   172,   173,   174,    -1,    -1,
     177,   178,   179,   180,   181,   182,   183,   184,   185,   186,
     187,   188,   189,   190,   191,   192,   193,   194,   195,   196,
     197,   198,   199,   200,   201,   202,   203,   204,   205,   206,
     207,   208,   209,   210,   211,   212,   213,   214,   215,   216,
     217,   218,   219,   220,   221,   222,   223,   224,   225,   226,
     227,   228,   229,   230,   231,    -1,   233,   234,   235,   236,
      -1,   238,   239,    -1,   241,   242,   243,    -1,   245,   246,
     247,   248,   249,   250,   251,    -1,    -1,    -1,    -1,    -1,
     257,   258,    -1,   260,    -1,    -1,    -1,     3,     4,     5,
     267,     7,     8,     9,    10,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   260,   261,   262,   263,    -1,
      -1,    -1,    -1,   268,    30,    31,    -1,    -1,    34,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    63,    64,    65,
      66,    67,    68,    69,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    81,    -1,    -1,    84,    63,
      64,    -1,    -1,    89,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,   101,   102,    -1,    -1,   105,
      -1,   107,    -1,    -1,    -1,    -1,    -1,    -1,   114,   115,
      -1,    -1,    -1,    -1,    -1,    -1,   122,    -1,    -1,    -1,
     126,   127,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     136,    -1,   138,   139,    -1,    -1,    -1,    -1,   144,   145,
      -1,    -1,   148,   149,   150,   151,    -1,    -1,    -1,    -1,
      -1,    -1,   158,    -1,    -1,   161,    -1,    -1,   164,   165,
     166,    -1,    -1,    -1,   170,   171,   172,   173,   174,    -1,
      -1,   177,   178,   179,   180,   181,   182,   183,   184,   185,
     186,   187,   188,   189,   190,   191,   192,   193,   194,   195,
     196,   197,   198,   199,   200,   201,   202,   203,   204,   205,
     206,   207,   208,   209,   210,   211,   212,   213,   214,   215,
     216,   217,   218,   219,   220,   221,   222,   223,   224,   225,
     226,   227,   228,   229,   230,   231,    -1,   233,   234,   235,
     236,    -1,   238,   239,    -1,   241,   242,   243,    -1,   245,
     246,   247,   248,   249,   250,   251,    -1,    -1,    -1,    -1,
      -1,   257,   258,    -1,   260,    -1,    -1,    -1,     3,     4,
       5,   267,     7,     8,     9,    10,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   260,   261,   262,   263,
      -1,    -1,    -1,    -1,   268,    30,    31,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    63,    64,
      65,    66,    67,    68,    69,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    81,    -1,    -1,    84,
      63,    64,    -1,    -1,    89,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,   101,   102,    -1,    -1,
     105,    -1,   107,    -1,    -1,    -1,   111,    -1,    -1,   114,
     115,    -1,    -1,    -1,    -1,    -1,    -1,   122,    -1,    -1,
      -1,   126,   127,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   136,    -1,   138,   139,    -1,    -1,    -1,    -1,   144,
     145,    -1,    -1,   148,   149,   150,   151,    -1,    -1,    -1,
      -1,    -1,    -1,   158,    -1,    -1,   161,    -1,    -1,   164,
     165,   166,    -1,    -1,    -1,   170,   171,   172,   173,   174,
      -1,    -1,   177,   178,   179,   180,   181,   182,   183,   184,
     185,   186,   187,   188,   189,   190,   191,   192,   193,   194,
     195,   196,   197,   198,   199,   200,   201,   202,   203,   204,
     205,   206,   207,   208,   209,   210,   211,   212,   213,   214,
     215,   216,   217,   218,   219,   220,   221,   222,   223,   224,
     225,   226,   227,   228,   229,   230,   231,    -1,   233,   234,
     235,   236,    -1,   238,   239,    -1,   241,   242,   243,    -1,
     245,   246,   247,   248,   249,   250,   251,    -1,    -1,    -1,
      -1,    -1,   257,   258,    -1,   260,    -1,    -1,    -1,     3,
       4,     5,   267,     7,     8,     9,    10,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   260,   261,   262,
     263,    -1,    -1,    -1,    -1,   268,    30,    31,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    63,
      64,    65,    66,    67,    68,    69,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    81,    -1,    -1,
      84,    63,    64,    -1,    -1,    89,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,   101,   102,    -1,
      -1,   105,    -1,   107,    -1,    -1,    -1,   111,    -1,    -1,
     114,   115,    -1,    -1,    -1,    -1,    -1,    -1,   122,    -1,
      -1,    -1,   126,   127,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   136,    -1,   138,   139,    -1,    -1,    -1,    -1,
     144,   145,    -1,    -1,   148,   149,   150,   151,    -1,    -1,
      -1,    -1,    -1,    -1,   158,    -1,    -1,   161,    -1,    -1,
     164,   165,   166,    -1,    -1,    -1,   170,   171,   172,   173,
     174,    -1,    -1,   177,   178,   179,   180,   181,   182,   183,
     184,   185,   186,   187,   188,   189,   190,   191,   192,   193,
     194,   195,   196,   197,   198,   199,   200,   201,   202,   203,
     204,   205,   206,   207,   208,   209,   210,   211,   212,   213,
     214,   215,   216,   217,   218,   219,   220,   221,   222,   223,
     224,   225,   226,   227,   228,   229,   230,   231,    -1,   233,
     234,   235,   236,    -1,   238,   239,    -1,   241,   242,   243,
      -1,   245,   246,   247,   248,   249,   250,   251,    -1,    -1,
      -1,    -1,    -1,   257,   258,    -1,   260,    -1,    -1,    -1,
       3,     4,     5,   267,     7,     8,     9,    10,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   260,   261,
     262,   263,    -1,    -1,    -1,    -1,   268,    30,    31,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      63,    64,    65,    66,    67,    68,    69,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    81,    -1,
      -1,    84,    63,    64,    -1,    -1,    89,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,   101,   102,
      -1,    -1,   105,    -1,   107,    -1,    -1,    -1,   111,    -1,
      -1,   114,   115,    -1,    -1,    -1,    -1,    -1,    -1,   122,
      -1,    -1,    -1,   126,   127,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   136,    -1,   138,   139,    -1,    -1,    -1,
      -1,   144,   145,    -1,    -1,   148,   149,   150,   151,    -1,
      -1,    -1,    -1,    -1,    -1,   158,    -1,    -1,   161,    -1,
      -1,   164,   165,   166,    -1,    -1,    -1,   170,   171,   172,
     173,   174,    -1,    -1,   177,   178,   179,   180,   181,   182,
     183,   184,   185,   186,   187,   188,   189,   190,   191,   192,
     193,   194,   195,   196,   197,   198,   199,   200,   201,   202,
     203,   204,   205,   206,   207,   208,   209,   210,   211,   212,
     213,   214,   215,   216,   217,   218,   219,   220,   221,   222,
     223,   224,   225,   226,   227,   228,   229,   230,   231,    -1,
     233,   234,   235,   236,    -1,   238,   239,    -1,   241,   242,
     243,    -1,   245,   246,   247,   248,   249,   250,   251,    -1,
      -1,    -1,    -1,    -1,   257,   258,    -1,   260,    -1,    -1,
      -1,     3,     4,     5,   267,     7,     8,     9,    10,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   260,
     261,   262,   263,    -1,    -1,    -1,    -1,   268,    30,    31,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    63,    64,    65,    66,    67,    68,    69,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    81,
      -1,    -1,    84,    63,    64,    -1,    -1,    89,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,   101,
     102,    -1,    -1,   105,    -1,   107,    -1,    -1,    -1,   111,
      -1,    -1,   114,   115,    -1,    -1,    -1,    -1,    -1,    -1,
     122,    -1,    -1,    -1,   126,   127,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   136,    -1,   138,   139,    -1,    -1,
      -1,    -1,   144,   145,    -1,    -1,   148,   149,   150,   151,
      -1,    -1,    -1,    -1,    -1,    -1,   158,    -1,    -1,   161,
      -1,    -1,   164,   165,   166,    -1,    -1,    -1,   170,   171,
     172,   173,   174,    -1,    -1,   177,   178,   179,   180,   181,
     182,   183,   184,   185,   186,   187,   188,   189,   190,   191,
     192,   193,   194,   195,   196,   197,   198,   199,   200,   201,
     202,   203,   204,   205,   206,   207,   208,   209,   210,   211,
     212,   213,   214,   215,   216,   217,   218,   219,   220,   221,
     222,   223,   224,   225,   226,   227,   228,   229,   230,   231,
      -1,   233,   234,   235,   236,    -1,   238,   239,    -1,   241,
     242,   243,    -1,   245,   246,   247,   248,   249,   250,   251,
      -1,    -1,    -1,    -1,    -1,   257,   258,    -1,   260,    -1,
      -1,    -1,     3,     4,     5,   267,     7,     8,     9,    10,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     260,   261,   262,   263,    -1,    -1,    -1,    -1,   268,    30,
      31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    63,    64,    65,    66,    67,    68,    69,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      81,    -1,    -1,    84,    63,    64,    -1,    -1,    89,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
     101,   102,    -1,    -1,   105,    -1,   107,    -1,    -1,    -1,
     111,    -1,    -1,   114,   115,    -1,    -1,    -1,    -1,    -1,
      -1,   122,    -1,    -1,    -1,   126,   127,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   136,    -1,   138,   139,    -1,
      -1,    -1,    -1,   144,   145,    -1,    -1,   148,   149,   150,
     151,    -1,    -1,    -1,    -1,    -1,    -1,   158,    -1,    -1,
     161,    -1,    -1,   164,   165,   166,    -1,    -1,    -1,   170,
     171,   172,   173,   174,    -1,    -1,   177,   178,   179,   180,
     181,   182,   183,   184,   185,   186,   187,   188,   189,   190,
     191,   192,   193,   194,   195,   196,   197,   198,   199,   200,
     201,   202,   203,   204,   205,   206,   207,   208,   209,   210,
     211,   212,   213,   214,   215,   216,   217,   218,   219,   220,
     221,   222,   223,   224,   225,   226,   227,   228,   229,   230,
     231,    -1,   233,   234,   235,   236,    -1,   238,   239,    -1,
     241,   242,   243,    -1,   245,   246,   247,   248,   249,   250,
     251,    -1,    -1,    -1,    -1,    -1,   257,   258,    -1,   260,
      -1,    -1,    -1,     3,     4,     5,   267,     7,     8,     9,
      10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   260,   261,   262,   263,    -1,    -1,    -1,    -1,   268,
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
      -1,   161,    -1,    -1,   164,   165,   166,    -1,    -1,    -1,
     170,   171,   172,   173,   174,    -1,    -1,   177,   178,   179,
     180,   181,   182,   183,   184,   185,   186,   187,   188,   189,
     190,   191,   192,   193,   194,   195,   196,   197,   198,   199,
     200,   201,   202,   203,   204,   205,   206,   207,   208,   209,
     210,   211,   212,   213,   214,   215,   216,   217,   218,   219,
     220,   221,   222,   223,   224,   225,   226,   227,   228,   229,
     230,   231,    -1,   233,   234,   235,   236,    -1,   238,   239,
      -1,   241,   242,   243,    -1,   245,   246,   247,   248,   249,
     250,   251,    -1,    -1,    -1,    -1,    -1,   257,   258,    -1,
     260,    -1,    -1,    -1,     3,     4,     5,   267,     7,     8,
       9,    10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   260,   261,   262,   263,    -1,    -1,    -1,    -1,
     268,    30,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    63,    64,    65,    66,    67,    68,
      69,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    81,    -1,    -1,    84,    63,    64,    -1,    -1,
      89,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,   101,   102,    -1,    -1,   105,    -1,   107,    -1,
      -1,    -1,   111,    -1,    -1,   114,   115,    -1,    -1,    -1,
      -1,    -1,    -1,   122,    -1,    -1,    -1,   126,   127,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   136,    -1,   138,
     139,    -1,    -1,    -1,    -1,   144,   145,    -1,    -1,   148,
     149,   150,   151,    -1,    -1,    -1,    -1,    -1,    -1,   158,
      -1,    -1,   161,    -1,    -1,   164,   165,   166,    -1,    -1,
      -1,   170,   171,   172,   173,   174,    -1,    -1,   177,   178,
     179,   180,   181,   182,   183,   184,   185,   186,   187,   188,
     189,   190,   191,   192,   193,   194,   195,   196,   197,   198,
     199,   200,   201,   202,   203,   204,   205,   206,   207,   208,
     209,   210,   211,   212,   213,   214,   215,   216,   217,   218,
     219,   220,   221,   222,   223,   224,   225,   226,   227,   228,
     229,   230,   231,    -1,   233,   234,   235,   236,    -1,   238,
     239,    -1,   241,   242,   243,    -1,   245,   246,   247,   248,
     249,   250,   251,    -1,    -1,    -1,    -1,    -1,   257,   258,
      -1,   260,    -1,    -1,    -1,     3,     4,     5,   267,     7,
       8,     9,    10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   260,   261,   262,   263,    -1,    -1,    -1,
      -1,   268,    30,    31,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    63,    64,    65,    66,    67,
      68,    69,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    81,    -1,    -1,    84,    63,    64,    -1,
      -1,    89,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,   101,   102,    -1,    -1,   105,    -1,   107,
      -1,    -1,    -1,   111,    -1,    -1,   114,   115,    -1,    -1,
      -1,    -1,    -1,    -1,   122,    -1,    -1,    -1,   126,   127,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   136,    -1,
     138,   139,    -1,    -1,    -1,    -1,   144,   145,    -1,    -1,
     148,   149,   150,   151,    -1,    -1,    -1,    -1,    -1,    -1,
     158,    -1,    -1,   161,    -1,    -1,   164,   165,   166,    -1,
      -1,    -1,   170,   171,   172,   173,   174,    -1,    -1,   177,
     178,   179,   180,   181,   182,   183,   184,   185,   186,   187,
     188,   189,   190,   191,   192,   193,   194,   195,   196,   197,
     198,   199,   200,   201,   202,   203,   204,   205,   206,   207,
     208,   209,   210,   211,   212,   213,   214,   215,   216,   217,
     218,   219,   220,   221,   222,   223,   224,   225,   226,   227,
     228,   229,   230,   231,    -1,   233,   234,   235,   236,    -1,
     238,   239,    -1,   241,   242,   243,    -1,   245,   246,   247,
     248,   249,   250,   251,    -1,    -1,    -1,    -1,    -1,   257,
     258,    -1,   260,    -1,    -1,    -1,     3,     4,     5,   267,
       7,     8,     9,    10,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   260,   261,   262,   263,    -1,    -1,
      -1,    -1,   268,    30,    31,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    63,    64,    65,    66,
      67,    68,    69,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    81,    -1,    -1,    84,    63,    64,
      -1,    -1,    89,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,   101,   102,    -1,    -1,   105,    -1,
     107,    -1,    -1,    -1,   111,    -1,    -1,   114,   115,    -1,
      -1,    -1,    -1,    -1,    -1,   122,    -1,    -1,    -1,   126,
     127,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   136,
      -1,   138,   139,    -1,    -1,    -1,    -1,   144,   145,    -1,
      -1,   148,   149,   150,   151,    -1,    -1,    -1,    -1,    -1,
      -1,   158,    -1,    -1,   161,    -1,    -1,   164,   165,   166,
      -1,    -1,    -1,   170,   171,   172,   173,   174,    -1,    -1,
     177,   178,   179,   180,   181,   182,   183,   184,   185,   186,
     187,   188,   189,   190,   191,   192,   193,   194,   195,   196,
     197,   198,   199,   200,   201,   202,   203,   204,   205,   206,
     207,   208,   209,   210,   211,   212,   213,   214,   215,   216,
     217,   218,   219,   220,   221,   222,   223,   224,   225,   226,
     227,   228,   229,   230,   231,    -1,   233,   234,   235,   236,
      -1,   238,   239,    -1,   241,   242,   243,    -1,   245,   246,
     247,   248,   249,   250,   251,    -1,    -1,    -1,    -1,    -1,
     257,   258,    -1,   260,    -1,    -1,    -1,     3,     4,     5,
     267,     7,     8,     9,    10,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   260,   261,   262,   263,    -1,
      -1,    -1,    -1,   268,    30,    31,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    63,    64,    65,
      66,    67,    68,    69,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    81,    -1,    -1,    84,    63,
      64,    -1,    -1,    89,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,   101,   102,    -1,    -1,   105,
      -1,   107,    -1,    -1,    -1,   111,    -1,    -1,   114,   115,
      -1,    -1,    -1,    -1,    -1,    -1,   122,    -1,    -1,    -1,
     126,   127,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     136,    -1,   138,   139,    -1,    -1,    -1,    -1,   144,   145,
      -1,    -1,   148,   149,   150,   151,    -1,    -1,    -1,    -1,
      -1,    -1,   158,    -1,    -1,   161,    -1,    -1,   164,   165,
     166,    -1,    -1,    -1,   170,   171,   172,   173,   174,    -1,
      -1,   177,   178,   179,   180,   181,   182,   183,   184,   185,
     186,   187,   188,   189,   190,   191,   192,   193,   194,   195,
     196,   197,   198,   199,   200,   201,   202,   203,   204,   205,
     206,   207,   208,   209,   210,   211,   212,   213,   214,   215,
     216,   217,   218,   219,   220,   221,   222,   223,   224,   225,
     226,   227,   228,   229,   230,   231,    -1,   233,   234,   235,
     236,    -1,   238,   239,    -1,   241,   242,   243,    -1,   245,
     246,   247,   248,   249,   250,   251,    -1,    -1,    -1,    -1,
      -1,   257,   258,    -1,   260,    -1,    -1,    -1,     3,     4,
       5,   267,     7,     8,     9,    10,    -1,    12,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   260,   261,   262,   263,
      -1,    -1,    -1,    -1,   268,    30,    31,    -1,    -1,    -1,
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
     165,   166,    -1,    -1,    -1,   170,   171,   172,   173,   174,
      -1,    -1,   177,   178,   179,   180,   181,   182,   183,   184,
     185,   186,   187,   188,   189,   190,   191,   192,   193,   194,
     195,   196,   197,   198,   199,   200,   201,   202,   203,   204,
     205,   206,   207,   208,   209,   210,   211,   212,   213,   214,
     215,   216,   217,   218,   219,   220,   221,   222,   223,   224,
     225,   226,   227,   228,   229,   230,   231,    -1,   233,   234,
     235,   236,    -1,   238,   239,    -1,   241,   242,   243,    -1,
     245,   246,   247,   248,   249,   250,   251,    -1,    -1,    -1,
      -1,    -1,   257,   258,    -1,   260,    -1,    -1,    -1,     3,
       4,     5,   267,     7,     8,     9,    10,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   260,   261,   262,
     263,    -1,    -1,    -1,    -1,   268,    30,    31,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    63,
      64,    65,    66,    67,    68,    69,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    81,    -1,    -1,
      84,    63,    64,    -1,    -1,    89,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,   101,   102,    -1,
      -1,   105,    -1,   107,    -1,    -1,    -1,    -1,    -1,    -1,
     114,   115,    -1,    -1,    -1,    -1,    -1,    -1,   122,    -1,
      -1,    -1,   126,   127,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   136,    -1,   138,   139,    -1,    -1,    -1,    -1,
     144,   145,    -1,    -1,   148,   149,   150,   151,    -1,    -1,
      -1,    -1,    -1,    -1,   158,    -1,    -1,   161,    -1,    -1,
     164,   165,   166,    -1,    -1,    -1,   170,   171,   172,   173,
     174,    -1,    -1,   177,   178,   179,   180,   181,   182,   183,
     184,   185,   186,   187,   188,   189,   190,   191,   192,   193,
     194,   195,   196,   197,   198,   199,   200,   201,   202,   203,
     204,   205,   206,   207,   208,   209,   210,   211,   212,   213,
     214,   215,   216,   217,   218,   219,   220,   221,   222,   223,
     224,   225,   226,   227,   228,   229,   230,   231,    -1,   233,
     234,   235,   236,    -1,   238,   239,    -1,   241,   242,   243,
      -1,   245,   246,   247,   248,   249,   250,   251,    -1,    -1,
       5,    -1,    -1,   257,   258,    10,   260,    -1,    -1,    -1,
      -1,    -1,    -1,   267,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    31,    -1,   260,   261,
     262,   263,    -1,    -1,    -1,    -1,   268,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    63,    64,    -1,    -1,
     105,    -1,   107,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   126,   127,    -1,    -1,     5,    -1,    -1,    -1,    -1,
      10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   144,
     145,    -1,    -1,   148,   149,   150,    -1,    -1,    -1,    -1,
      -1,    31,    -1,   158,    -1,    -1,   161,    -1,    -1,   164,
     165,   166,    -1,    -1,    -1,   170,   171,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    63,    64,    -1,    -1,
      -1,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,    -1,    -1,   199,   200,   201,    -1,    -1,    -1,
     205,   206,   207,    -1,   209,    -1,   211,   212,   213,    -1,
      -1,    -1,    -1,   218,   219,   220,   221,   222,   223,   224,
      -1,    -1,   227,    -1,   229,   105,   231,   107,    -1,   234,
      -1,   236,    -1,    -1,   239,    -1,    -1,   242,   243,    -1,
     245,   246,    -1,   248,    -1,   250,   126,   127,    -1,    -1,
       5,    -1,    -1,   258,    -1,    10,    -1,    -1,   260,   261,
     262,   263,   267,   268,   144,   145,   268,    -1,   148,   149,
     150,    -1,    -1,    -1,    -1,    -1,    31,    -1,   158,    -1,
      -1,   161,    -1,    -1,   164,   165,   166,    -1,    -1,    -1,
     170,   171,    -1,   260,   261,   262,   263,    -1,    -1,    -1,
      -1,   268,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   199,
     200,   201,    -1,    -1,    -1,   205,   206,   207,    -1,   209,
      -1,   211,   212,   213,    -1,    -1,    -1,    -1,   218,   219,
     220,   221,   222,   223,   224,    -1,    -1,   227,    -1,   229,
     105,   231,   107,    -1,   234,    -1,   236,    -1,    -1,   239,
      -1,    -1,   242,   243,    -1,   245,   246,    -1,   248,    -1,
     250,   126,   127,   260,   261,   262,   263,    -1,   258,    -1,
      -1,   268,    -1,    -1,    -1,    -1,    -1,   267,   268,   144,
     145,    -1,    -1,   148,   149,   150,     5,    -1,    -1,    -1,
      -1,    10,    -1,   158,    -1,    -1,   161,    -1,    -1,   164,
     165,   166,    -1,    -1,    -1,   170,   171,    -1,    -1,    -1,
      -1,    -1,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   199,   200,   201,    -1,    -1,    -1,
     205,   206,   207,    -1,   209,    -1,   211,   212,   213,    -1,
      -1,    -1,    -1,   218,   219,   220,   221,   222,   223,   224,
      -1,    -1,   227,    -1,   229,    -1,   231,    -1,    -1,   234,
      -1,   236,    -1,    -1,   239,    -1,    -1,   242,   243,    -1,
     245,   246,    -1,   248,    -1,   250,   105,    -1,   107,    -1,
      -1,    -1,   111,   258,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   267,   268,    63,    64,    -1,   126,   127,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
      -1,    -1,    -1,    -1,    -1,   144,   145,    -1,     5,   148,
     149,   150,    -1,    10,    -1,    -1,    -1,    -1,    -1,   158,
      -1,    -1,   161,    -1,    -1,   164,   165,   166,    -1,    -1,
      -1,   170,   171,    -1,    31,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     199,   200,   201,    -1,    -1,    -1,   205,   206,   207,    -1,
     209,    -1,   211,   212,   213,    -1,    -1,    -1,    -1,   218,
     219,   220,   221,   222,   223,   224,    -1,    -1,   227,    -1,
     229,    -1,   231,    -1,    -1,   234,    -1,   236,    -1,    -1,
     239,    -1,    -1,   242,   243,    -1,   245,   246,   105,   248,
     107,   250,    -1,    -1,   111,    -1,    -1,    -1,    -1,   258,
      -1,    -1,    -1,    -1,    63,    64,    -1,    -1,   267,   126,
     127,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   144,   145,    -1,
       5,   148,   149,   150,    -1,    10,    -1,    -1,    -1,    -1,
      -1,   158,    -1,    -1,   161,    -1,    -1,   164,   165,   166,
      -1,    -1,    -1,   170,   171,    -1,    31,    -1,    -1,    -1,
      -1,   260,   261,   262,   263,    -1,    -1,    -1,    -1,   268,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   199,   200,   201,    -1,    -1,    -1,   205,   206,
     207,    -1,   209,    -1,   211,   212,   213,    -1,    -1,    -1,
      -1,   218,   219,   220,   221,   222,   223,   224,    -1,    -1,
     227,    -1,   229,    -1,   231,    -1,    -1,   234,    -1,   236,
      -1,    -1,   239,    -1,    -1,   242,   243,    -1,   245,   246,
     105,   248,   107,   250,    -1,    -1,   111,    -1,    -1,    -1,
      -1,   258,    -1,    -1,    -1,    -1,    63,    64,    -1,    -1,
     267,   126,   127,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   144,
     145,    -1,     5,   148,   149,   150,    -1,    10,    -1,    -1,
      -1,    -1,    -1,   158,    -1,    -1,   161,    -1,    -1,   164,
     165,   166,    -1,    -1,    -1,   170,   171,    -1,    31,    -1,
      -1,   260,   261,   262,   263,    -1,    -1,    -1,    -1,   268,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   199,   200,   201,    -1,    -1,    -1,
     205,   206,   207,    -1,   209,    -1,   211,   212,   213,    -1,
      -1,    -1,    -1,   218,   219,   220,   221,   222,   223,   224,
      -1,    -1,   227,    -1,   229,    -1,   231,    -1,    -1,   234,
      -1,   236,    -1,    -1,   239,    -1,    -1,   242,   243,    -1,
     245,   246,   105,   248,   107,   250,    -1,    -1,   111,    -1,
      -1,    -1,    -1,   258,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   267,   126,   127,    -1,    -1,     5,    -1,    -1,
      -1,    -1,    10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   144,   145,    -1,    -1,   148,   149,   150,    -1,    -1,
      -1,    -1,    -1,    31,    -1,   158,    -1,    -1,   161,    -1,
      -1,   164,   165,   166,    -1,    -1,    -1,   170,   171,    -1,
      -1,    -1,    -1,   260,   261,   262,   263,    -1,    63,    64,
      -1,   268,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,    -1,    -1,   199,   200,   201,    -1,
      -1,    -1,   205,   206,   207,    -1,   209,    -1,   211,   212,
     213,    -1,    -1,    -1,    -1,   218,   219,   220,   221,   222,
     223,   224,    -1,    -1,   227,    -1,   229,   105,   231,   107,
      -1,   234,    -1,   236,    -1,    -1,   239,    -1,    -1,   242,
     243,    -1,   245,   246,    -1,   248,    -1,   250,   126,   127,
      -1,    -1,     5,    -1,    -1,   258,    -1,    10,    -1,    -1,
      -1,    -1,    -1,    -1,   267,    -1,   144,   145,    -1,    -1,
     148,   149,   150,    -1,   152,    -1,    -1,    -1,    31,    -1,
     158,    -1,    -1,   161,    -1,    -1,   164,   165,   166,    -1,
      -1,    -1,   170,   171,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   199,   200,   201,    -1,    -1,    -1,   205,   206,   207,
      -1,   209,    -1,   211,   212,   213,    -1,    -1,    -1,    -1,
     218,   219,   220,   221,   222,   223,   224,    -1,    -1,   227,
      -1,   229,   105,   231,   107,    -1,   234,    -1,   236,    -1,
      -1,   239,    -1,    -1,   242,   243,    -1,   245,   246,    -1,
     248,    -1,   250,   126,   127,   260,   261,   262,   263,    -1,
     258,    -1,    -1,   268,    -1,    -1,    -1,    -1,    -1,   267,
      -1,   144,   145,    -1,    -1,   148,   149,   150,    -1,   152,
      -1,    -1,     5,    -1,    -1,   158,    -1,    10,   161,    -1,
      -1,   164,   165,   166,    -1,    -1,    -1,   170,   171,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    31,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   199,   200,   201,    -1,
      -1,    -1,   205,   206,   207,    -1,   209,    -1,   211,   212,
     213,    -1,    -1,    -1,    -1,   218,   219,   220,   221,   222,
     223,   224,    -1,    -1,   227,    -1,   229,    -1,   231,    -1,
      -1,   234,    -1,   236,    -1,    -1,   239,    -1,    -1,   242,
     243,    -1,   245,   246,    97,   248,    -1,   250,    -1,    -1,
      -1,    -1,   105,    -1,   107,   258,    -1,    -1,    63,    64,
      -1,    -1,    -1,    -1,   267,    70,    71,    72,    73,    74,
      75,    76,    77,   126,   127,    -1,    -1,    -1,    -1,    -1,
       5,    -1,    -1,    -1,    -1,    10,    -1,    -1,    -1,    -1,
      -1,   144,   145,    -1,    -1,   148,   149,   150,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   158,    31,    -1,   161,    -1,
      -1,   164,   165,   166,    -1,    -1,    -1,   170,   171,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   199,   200,   201,    -1,
      -1,    -1,   205,   206,   207,    -1,   209,    -1,   211,   212,
     213,    -1,    -1,    -1,    -1,   218,   219,   220,   221,   222,
     223,   224,    97,    -1,   227,    -1,   229,    -1,   231,    -1,
     105,   234,   107,   236,    -1,    -1,   239,    -1,    -1,   242,
     243,    -1,   245,   246,    -1,   248,    -1,   250,    -1,    -1,
      -1,   126,   127,    -1,    -1,   258,    -1,    -1,     5,    -1,
      -1,    -1,    -1,    10,   267,    -1,    -1,    -1,    -1,   144,
     145,    -1,    -1,   148,   149,   150,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   158,    31,    -1,   161,    -1,    -1,   164,
     165,   166,    -1,    -1,    -1,   170,   171,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   260,   261,   262,   263,    -1,
      -1,   266,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   199,   200,   201,    -1,    -1,    -1,
     205,   206,   207,    -1,   209,    -1,   211,   212,   213,    -1,
      -1,    -1,    -1,   218,   219,   220,   221,   222,   223,   224,
      -1,    -1,   227,    -1,   229,    -1,   231,    -1,   105,   234,
     107,   236,    -1,    -1,   239,    -1,    -1,   242,   243,    -1,
     245,   246,    -1,   248,    -1,   250,    -1,    -1,    -1,   126,
     127,    -1,    -1,   258,    -1,    -1,     5,    -1,    -1,    -1,
      -1,    10,   267,    -1,    -1,    -1,    -1,   144,   145,    -1,
      -1,   148,   149,   150,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   158,    31,    -1,   161,    -1,    -1,   164,   165,   166,
      -1,    -1,    -1,   170,   171,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   199,   200,   201,    -1,    -1,    -1,   205,   206,
     207,    -1,   209,    -1,   211,   212,   213,    -1,    -1,    -1,
      -1,   218,   219,   220,   221,   222,   223,   224,    -1,    -1,
     227,    -1,   229,    -1,   231,    -1,   105,   234,   107,   236,
      -1,    -1,   239,    -1,    -1,   242,   243,    -1,   245,   246,
      -1,   248,    -1,   250,    -1,    -1,    -1,   126,   127,    -1,
      -1,   258,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     267,    -1,    -1,    -1,    -1,   144,   145,    -1,    -1,   148,
     149,   150,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   158,
      -1,    -1,   161,    -1,    -1,   164,   165,   166,    -1,    63,
      64,   170,   171,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     199,   200,   201,    -1,    -1,    -1,   205,   206,   207,    -1,
     209,    -1,   211,   212,   213,    -1,    -1,    -1,    -1,   218,
     219,   220,   221,   222,   223,   224,    -1,    -1,   227,    -1,
     229,    -1,   231,    -1,    -1,   234,    -1,   236,    -1,    -1,
     239,    -1,    -1,   242,   243,    -1,   245,   246,    -1,   248,
      -1,   250,    -1,    -1,     4,     5,     6,    -1,    -1,   258,
      -1,    11,    -1,    -1,    -1,    15,    -1,    17,   267,    19,
      20,    21,    22,    23,    24,    -1,    26,    27,    28,    29,
      30,    31,    32,    33,    -1,    35,    36,    37,    -1,    -1,
      -1,    -1,    42,    -1,    -1,    45,    -1,    -1,    -1,    -1,
      -1,    -1,    52,    53,    54,    55,    56,    57,    -1,    -1,
      -1,    61,    62,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    78,    79,
      80,    81,    82,    83,    -1,    -1,    -1,    -1,    -1,    89,
      90,    91,    92,    93,    94,    95,    96,    -1,    98,    99,
     100,    -1,    -1,   103,   104,    -1,   106,    -1,   108,   109,
      -1,    -1,    -1,    -1,   114,   115,   260,   261,   262,   263,
      -1,   121,   266,   123,   124,   125,   126,   127,   128,   129,
     130,   131,   132,   133,   134,   135,   136,   137,   138,   139,
     140,   141,    -1,    -1,   144,   145,    -1,    -1,   148,   149,
     150,   151,    -1,    -1,    -1,    -1,    -1,    -1,   158,   159,
     160,   161,    -1,    -1,    -1,    -1,   166,   167,    -1,   169,
      -1,    -1,   172,   173,   174,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   199,
     200,   201,    -1,    -1,    -1,    -1,   206,    -1,    63,    64,
      -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,    -1,    -1,    -1,    -1,   228,    -1,
      -1,    -1,   232,    -1,     4,     5,     6,   237,    -1,    -1,
     240,    11,    -1,    -1,   244,    15,    -1,    17,    -1,    19,
      20,    21,    22,    23,    24,    -1,    26,    27,    28,    29,
      30,    31,    32,    33,    -1,    35,    36,    37,    -1,    -1,
      -1,    -1,    42,    43,    44,    45,    -1,    -1,    -1,    -1,
      -1,    -1,    52,    53,    54,    55,    56,    57,    -1,    -1,
      -1,    61,    62,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    78,    79,
      80,    81,    82,    83,    -1,    -1,    -1,    -1,    -1,    89,
      90,    91,    -1,    -1,    94,    95,    96,    -1,    98,    99,
     100,    -1,    -1,   103,    -1,    -1,   106,    -1,   108,   109,
      -1,    -1,    -1,    -1,   114,   115,    -1,    -1,    -1,    -1,
      -1,   121,    -1,   123,   124,   125,   126,   127,   128,   129,
     130,   131,   132,   133,   134,   135,   136,   137,   138,   139,
     140,   141,    -1,    -1,   144,   145,    -1,    -1,   148,   149,
     150,   151,    -1,    -1,    -1,    -1,    -1,    -1,   158,   159,
     160,   161,    -1,    -1,    -1,    -1,   166,   167,    -1,   169,
      -1,    -1,   172,   173,   174,   260,   261,   262,   263,    -1,
      -1,   266,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   199,
     200,   201,    -1,    -1,    -1,    -1,   206,    -1,    63,    64,
      -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,    -1,    -1,    -1,    -1,   228,    -1,
      -1,    -1,   232,    -1,     4,     5,     6,   237,    -1,    -1,
     240,    11,    -1,    -1,   244,    15,    -1,    17,    -1,    19,
      20,    21,    22,    23,    24,    -1,    26,    27,    28,    29,
      30,    31,    32,    33,    -1,    35,    36,    37,    38,    -1,
      -1,    -1,    42,    43,    -1,    45,    -1,    -1,    -1,    -1,
      -1,    -1,    52,    53,    54,    55,    56,    57,    63,    64,
      -1,    61,    62,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,    -1,    -1,    -1,    -1,    78,    79,
      80,    81,    82,    83,    -1,    -1,    -1,    -1,    -1,    89,
      90,    91,    -1,    -1,    94,    95,    96,    -1,    98,    99,
     100,    -1,    -1,   103,    -1,    -1,   106,    -1,   108,   109,
      -1,    -1,    -1,    -1,   114,   115,    -1,    -1,    -1,    -1,
      -1,   121,    -1,   123,   124,   125,   126,   127,   128,   129,
     130,   131,   132,   133,   134,   135,   136,   137,   138,   139,
     140,   141,    -1,    -1,   144,   145,    -1,    -1,   148,   149,
     150,   151,    -1,    -1,    -1,    -1,    -1,    -1,   158,   159,
     160,   161,    -1,    -1,    -1,    -1,   166,   167,    -1,   169,
      -1,    -1,   172,   173,   174,   260,   261,   262,   263,    63,
      64,   266,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,    -1,    -1,    -1,    -1,   199,
     200,   201,    63,    64,    -1,    -1,   206,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   228,    -1,
      -1,    -1,   232,    -1,    -1,    -1,    -1,   237,    63,    64,
     240,    -1,    -1,    -1,   244,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,    -1,   260,   261,   262,   263,    63,
      64,   266,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    63,    64,    -1,    -1,    -1,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    63,
      64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    63,    64,    -1,    -1,    -1,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    63,
      64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    63,    64,    -1,    -1,    -1,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    63,
      64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   260,   261,   262,   263,
      63,    64,   266,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,   260,
     261,   262,   263,    63,    64,   266,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    63,    64,
      -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,    -1,   260,   261,   262,   263,    63,
      64,   266,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,    -1,   260,   261,   262,   263,
      -1,    -1,   266,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   260,   261,   262,   263,    -1,    -1,   266,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   260,   261,   262,   263,
      -1,    -1,   266,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   260,   261,   262,   263,    -1,    -1,   266,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   260,   261,   262,   263,
      -1,    -1,   266,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   260,   261,   262,   263,    -1,    -1,   266,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   260,   261,   262,   263,
      63,    64,   266,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   260,   261,   262,
     263,    63,    64,   266,    -1,    -1,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,
     260,   261,   262,   263,    -1,    -1,   266,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   260,   261,   262,   263,    63,
      64,   266,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,    -1,   260,   261,   262,   263,
      63,    64,   266,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    63,    64,    -1,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    63,    64,    -1,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    63,    64,    -1,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,   260,   261,   262,
     263,    63,    64,   266,    -1,    -1,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   260,   261,
     262,   263,    63,    64,   266,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    63,    64,    -1,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,    -1,    -1,    -1,   260,   261,   262,   263,
      63,    64,   266,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,   260,   261,   262,
     263,    -1,    -1,   266,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   260,   261,   262,   263,    -1,    -1,   266,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   260,   261,   262,
     263,    -1,    -1,   266,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   260,   261,   262,   263,    -1,    -1,   266,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   260,   261,   262,
     263,    -1,    -1,   266,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   260,   261,   262,   263,    -1,    -1,   266,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   260,   261,   262,
     263,    63,    64,   266,    -1,    -1,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,    -1,   260,   261,
     262,   263,    63,    64,   266,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   260,
     261,   262,   263,    -1,    -1,   266,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   260,   261,   262,   263,    63,    64,
     266,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,    -1,    -1,    -1,   260,   261,   262,
     263,    63,    64,   266,    -1,    -1,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    63,    64,    -1,    -1,
      -1,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    63,    64,    -1,    -1,
      -1,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    63,    64,    -1,    -1,
      -1,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,    -1,   260,   261,
     262,   263,    63,    64,   266,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,    -1,   260,
     261,   262,   263,    63,    64,   266,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    63,    64,
      -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   260,   261,   262,   263,    63,
      64,   266,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,    -1,    -1,    -1,   260,   261,
     262,   263,    -1,    -1,   266,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   260,   261,   262,   263,    -1,    -1,   266,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   260,   261,
     262,   263,    -1,    -1,   266,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   260,   261,   262,   263,    -1,    -1,   266,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   260,   261,
     262,   263,    -1,    -1,   266,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   260,   261,   262,   263,    -1,    -1,   266,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   260,   261,
     262,   263,    63,    64,   266,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,    -1,   260,
     261,   262,   263,    63,    64,   266,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,    -1,
     260,   261,   262,   263,    -1,    -1,   266,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   260,   261,   262,   263,    63,
      64,   266,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   260,   261,   262,   263,
      63,    64,   266,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    63,    64,    -1,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    63,    64,    -1,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    63,    64,    -1,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,   260,
     261,   262,   263,    63,    64,   266,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,    -1,
     260,   261,   262,   263,    63,    64,   266,    -1,    -1,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    63,
      64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,    -1,   260,   261,   262,   263,
      63,    64,   266,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   260,   261,   262,
     263,    -1,    -1,   266,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   260,   261,   262,   263,    -1,    -1,   266,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   260,   261,   262,
     263,    -1,    -1,   266,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   260,   261,   262,   263,    -1,    -1,   266,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   260,   261,   262,
     263,    -1,    -1,   266,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   260,   261,   262,   263,    -1,    -1,   266,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   260,   261,   262,
     263,    63,    64,   266,    -1,    -1,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,
     260,   261,   262,   263,    63,    64,   266,    -1,    -1,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
      -1,   260,   261,   262,   263,    -1,    -1,   266,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   260,   261,   262,   263,
      63,    64,   266,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,   260,   261,   262,
     263,    63,    64,   266,    -1,    -1,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    63,    64,    -1,    -1,
      -1,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    63,    64,    -1,    -1,
      -1,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    63,    64,    -1,    -1,
      -1,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   260,   261,
     262,   263,    63,    64,   266,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,    -1,    -1,
      -1,   260,   261,   262,   263,    63,    64,   266,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,   260,   261,   262,
     263,    63,    64,   266,    -1,    -1,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,    -1,   260,   261,
     262,   263,    -1,    -1,   266,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   260,   261,   262,   263,    -1,    -1,   266,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   260,   261,
     262,   263,    -1,    -1,   266,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   260,   261,   262,   263,    -1,    -1,   266,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   260,   261,
     262,   263,    -1,    -1,   266,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   260,   261,   262,   263,    -1,    -1,   266,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   260,   261,
     262,   263,    63,    64,   266,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   260,
     261,   262,   263,    63,    64,   266,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,    -1,
      -1,    -1,   260,   261,   262,   263,    -1,    -1,   266,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   260,   261,   262,
     263,    63,    64,   266,    -1,    -1,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,    -1,   260,   261,
     262,   263,    63,    64,   266,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    63,    64,    -1,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    63,    64,    -1,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    63,    64,    -1,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,    -1,   260,
     261,   262,   263,    63,    64,   266,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     260,   261,   262,   263,    63,    64,   266,    -1,    -1,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    63,
      64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,    -1,    -1,    -1,   260,   261,
     262,   263,    63,    64,   266,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,    -1,   260,
     261,   262,   263,    -1,    -1,   266,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   260,   261,   262,   263,    -1,    -1,
     266,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   260,
     261,   262,   263,    -1,    -1,   266,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   260,   261,   262,   263,    -1,    -1,
     266,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   260,
     261,   262,   263,    -1,    -1,   266,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   260,   261,   262,   263,    -1,    -1,
     266,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   260,
     261,   262,   263,    -1,    -1,   266,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     260,   261,   262,   263,    -1,    -1,   266,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   260,   261,   262,   263,    -1,    -1,   266,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   260,   261,   262,   263,
      -1,    -1,   266,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   260,
     261,   262,   263,    -1,    -1,   266
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int16 yystos[] =
{
       0,   252,   253,   254,   255,   256,   271,     4,     5,     6,
      11,    15,    17,    19,    20,    21,    22,    23,    26,    27,
      28,    29,    30,    31,    32,    33,    35,    36,    37,    42,
      45,    52,    53,    54,    55,    56,    57,    61,    62,    78,
      79,    80,    81,    82,    83,    89,    90,    91,    94,    95,
      96,    98,    99,   100,   103,   106,   108,   109,   114,   115,
     121,   123,   124,   125,   126,   127,   128,   129,   130,   131,
     132,   133,   134,   135,   136,   137,   138,   139,   140,   141,
     144,   145,   148,   149,   150,   151,   158,   159,   160,   161,
     166,   167,   169,   172,   173,   174,   199,   200,   201,   206,
     228,   232,   237,   240,   244,   272,   273,   276,   277,   284,
     285,   287,   288,   292,   304,   305,   310,   316,   323,   331,
     339,   342,   346,   349,   355,     3,     4,     5,     7,     8,
       9,    10,    30,    31,    63,    64,    65,    66,    67,    68,
      69,    81,    84,    89,   101,   102,   105,   107,   114,   115,
     122,   126,   127,   136,   138,   139,   144,   145,   148,   149,
     150,   151,   158,   161,   164,   165,   166,   170,   171,   172,
     173,   174,   177,   178,   179,   180,   181,   182,   183,   184,
     185,   186,   187,   188,   189,   190,   191,   192,   193,   194,
     195,   196,   197,   198,   199,   200,   201,   202,   203,   204,
     205,   206,   207,   208,   209,   210,   211,   212,   213,   214,
     215,   216,   217,   218,   219,   220,   221,   222,   223,   224,
     225,   226,   227,   228,   229,   230,   231,   233,   234,   235,
     236,   238,   239,   241,   242,   243,   245,   246,   247,   248,
     249,   250,   251,   257,   258,   260,   267,   290,   291,   293,
     299,   301,   304,   305,   144,   145,   148,   149,   166,   267,
     290,   276,   304,   305,   310,     0,    75,   267,    75,   267,
     324,   343,   347,     4,     7,   302,   302,   302,    34,   293,
     278,   279,   290,   306,   307,   306,   290,    28,     7,   332,
     340,   293,    58,    60,    61,   269,   386,   282,   290,   293,
       4,     5,   303,   293,   290,   293,   290,   293,     4,     5,
     366,   367,    10,   260,   261,   300,   301,   368,   302,    89,
      97,   269,   290,   293,   387,    89,    97,   110,   387,   387,
      81,    82,    88,    95,   111,   293,   298,    12,    53,   298,
     111,   298,    59,    89,    90,    91,    96,    95,   293,   285,
     292,   290,   290,   290,   110,   143,   146,   147,   298,    90,
      91,    92,    93,    94,   104,   110,   111,   116,   117,   118,
     119,   120,   167,   298,   298,   111,   298,   111,   298,    95,
     111,   298,    61,    95,   111,   142,   298,   298,    22,    61,
     111,   298,   111,   298,   111,   298,   111,   290,   290,   290,
      61,   111,   111,   142,   143,   298,   111,   298,   111,   298,
     111,   298,   298,   298,    95,   142,   143,   153,   156,   298,
      95,   142,   143,   156,   298,    95,   142,   143,   153,   154,
     155,   156,   298,    61,    95,   142,   143,   152,   156,   298,
     111,   298,   111,   298,   111,   290,   111,   290,   111,   290,
     162,    95,   111,   112,   143,   293,   290,    98,   176,   176,
     111,   267,   267,   267,   267,   267,   290,   387,   290,   290,
     290,    44,   274,    92,    93,   104,    75,    75,    24,   267,
     267,   267,   267,   293,   267,   267,   267,   267,   267,   267,
     112,   113,   267,   267,   267,   267,   112,   112,   168,   267,
     112,   157,   112,   157,   112,   112,   112,   112,   113,   157,
     112,   113,   157,   112,   113,   157,   112,   113,   157,   112,
     112,   164,   163,   267,   112,   157,   290,   298,   175,   175,
     112,   267,   267,   267,   267,   267,   267,   267,   267,   267,
     267,   267,   267,   267,   267,   267,   267,   267,   267,   267,
     267,   267,   267,   267,   267,   267,   267,   267,   267,   267,
     267,   267,   267,   267,   267,   267,   267,   267,   267,   267,
     267,   165,   165,   267,   267,   267,   267,   267,   267,   267,
     267,   267,   267,   267,   267,   267,   267,   267,   267,   267,
     267,   267,   267,   267,   267,   267,   267,   267,   267,   267,
     267,   267,   267,   293,   290,   293,    70,    71,    72,    73,
      74,    75,    76,   261,    44,    63,    64,    70,    71,    72,
      73,    74,    75,    76,    77,   260,   261,   262,   263,   290,
      44,    44,    44,   293,   306,   290,   306,     4,   293,   273,
      35,    36,    20,    21,     4,     5,   317,   318,     4,     5,
     319,   320,   290,   293,   308,   309,   290,   293,   334,   273,
     350,   356,   267,    58,   267,     4,     7,   267,   290,   293,
     369,    58,    60,    61,   269,   371,   384,   267,   267,   266,
     266,   266,   267,   267,   266,   301,   301,   266,   293,   290,
     293,    11,   266,   266,   298,   290,   290,   290,   290,   266,
     298,   283,    12,   266,   286,   290,   266,   298,    12,   298,
     286,   286,   290,   290,   290,   286,   298,   298,   298,   298,
     298,   298,   298,   290,   290,   298,   298,   298,   298,   293,
     286,   286,   290,   266,   290,   266,   290,   290,   286,   290,
     290,   290,   290,   286,   266,   290,   290,   290,   286,   290,
     286,   290,   266,   290,   266,   266,   266,   290,   290,   290,
     290,   290,   286,   290,   286,   290,   286,   290,   286,   286,
     286,   290,   290,   290,   290,   290,   286,   290,   290,   290,
     290,   286,   290,   290,   290,   290,   290,   290,   290,   286,
     290,   290,   290,   152,   290,   290,   290,   286,   290,   266,
     290,   266,   290,   266,   290,   266,   290,   266,   290,   290,
     290,   290,   290,   266,   266,   293,   293,   293,   293,     5,
     289,   289,   289,   268,   293,   290,   266,   266,   266,   266,
      43,   298,   298,   298,   293,   290,   311,   306,   306,   293,
     293,   293,   293,   293,   293,    97,   290,   387,   387,   290,
       4,     5,   296,   297,   296,   297,   298,   293,   290,   290,
     293,   290,   290,   290,   290,   290,   290,   290,   290,   290,
     290,   290,   290,   290,   290,   290,   290,   290,   290,   152,
     290,   290,   290,   290,   267,   290,   267,   267,   266,   266,
     290,   290,   293,   293,   293,   293,   293,   293,   293,   293,
     293,   293,   387,   293,   293,   293,   293,   293,   293,   293,
     293,   268,   293,   290,   290,   290,   290,   290,   293,   293,
     290,   293,   268,   293,   293,   290,   293,   290,   293,   290,
     290,   268,   290,   268,   290,   268,   290,   268,   290,   290,
     290,   290,   290,   290,   293,   290,   290,   290,   290,   290,
     290,   290,   387,   290,   306,   306,   290,   293,   290,   290,
     290,   290,   290,   268,   268,   290,   289,   290,   289,   290,
     290,   290,   268,   268,   290,   290,   290,   290,   290,   290,
     290,   290,   295,   294,   293,   293,   293,   293,   293,   293,
     293,   293,   293,   293,   293,   293,   268,   268,    75,   344,
      14,    16,    18,    41,    44,    49,   348,   280,   281,   267,
     267,   266,   267,   267,   266,   266,    43,   333,    14,    16,
      18,    41,    44,    49,   341,    46,   273,   293,   267,   290,
     293,    51,   370,   265,   266,   267,    58,   267,     4,     7,
     267,    10,   385,   306,   306,     4,     5,   293,   293,   306,
     306,   367,    10,   300,   266,    86,    87,    97,   290,   293,
     286,   266,   293,   371,   298,   266,   290,   298,   286,   293,
     293,   266,   298,   266,   286,   266,   286,   266,   286,   286,
     266,   266,   266,   286,   286,   266,   298,   298,   266,   290,
     266,   290,   266,   298,   266,   266,   266,   298,   290,   266,
     266,   266,   298,   266,   298,   266,   290,   266,   293,   290,
     290,   266,   266,   266,   266,   266,   298,   266,   298,   266,
     298,   266,   298,   298,   298,   266,   266,   266,   298,   266,
     266,   266,   298,   266,   266,   266,   266,   266,   298,   266,
     266,   290,   266,   266,   266,   298,   266,   290,   266,   290,
     266,   290,   266,   290,   266,   290,   266,   266,   266,   293,
     290,   267,   266,   266,   266,   268,   268,   290,   293,   290,
     293,   293,   293,   275,   266,   286,   286,     4,     5,   315,
     268,   268,   266,   266,   268,   266,   266,   266,   268,   266,
     268,   266,   268,   266,   267,   267,   268,   268,   266,   266,
     286,   266,   266,   266,   266,   268,   266,   266,   266,   266,
     290,   266,   266,   290,   268,   290,   290,   290,   290,   266,
     268,   268,   268,   268,   268,   266,   268,   268,   266,   268,
     268,   268,   268,   268,   268,   268,   268,   268,   268,   268,
     266,   268,   268,   266,   266,   266,   268,   266,   266,   268,
     266,   268,   268,   268,   268,   268,   266,   268,   268,   268,
     268,   268,   268,   268,   268,   268,   268,   268,   266,   266,
     266,   266,   268,   268,   268,   268,   268,   266,   268,   268,
     268,   268,   268,   268,   266,   268,   266,   266,   266,   266,
     266,   268,   266,   266,   268,   266,   268,   268,   293,   293,
     325,   273,   293,   302,   388,   302,   389,   306,   306,   318,
     306,   306,   320,   309,    43,   335,   351,    49,    50,   357,
     266,   293,   266,   268,   268,   267,   290,   290,   293,   293,
     267,   290,   372,   373,   293,     4,     5,   363,   365,   268,
     268,   267,   267,   266,   266,   268,   268,   293,    85,    85,
     266,   266,   298,   290,   290,   266,   298,   266,   266,   290,
     266,   290,   298,   293,   298,   290,   298,   298,   290,   293,
     293,   293,   298,   298,   293,   266,   266,   293,   266,   293,
     266,   290,   293,   266,   290,   290,   290,   266,   266,   290,
     290,   290,   293,   266,   290,   266,   293,   266,   290,   266,
     290,   290,   293,   290,   293,   266,   290,   266,   290,   266,
     293,   266,   266,   266,   290,   293,   290,   293,   293,   266,
     290,   293,   293,   266,   290,   290,   293,   290,   290,   293,
     266,   290,   293,   266,   293,   290,   293,   266,   290,   266,
     293,   266,   290,   293,   266,   290,   266,   290,   266,   290,
     290,   290,   266,   266,   306,   293,   293,   293,   266,   266,
     277,   293,   298,   298,   312,   293,   293,   293,   293,   293,
     290,    97,   290,   290,   268,   268,   293,   293,   298,   293,
     290,   290,   293,   290,   293,   293,   293,   293,   290,   268,
     266,   266,   266,   266,   293,   293,   293,   293,   293,   293,
     293,   293,   293,   290,   293,   290,   290,   290,   290,   290,
     293,   293,   293,   293,   297,   290,   297,   290,   290,   293,
      16,    44,   345,   266,   266,   268,   268,   268,   268,    39,
      40,   337,   273,   293,   266,   290,    58,   290,   370,   266,
     293,   266,   268,   363,   363,   268,   267,   267,   266,   306,
     306,   293,   293,   266,   387,   387,   290,   290,   266,   266,
     290,   293,   293,   266,   290,   266,   266,   286,   266,   266,
     286,   266,   266,   266,   286,   266,   266,   290,   290,   290,
     290,   290,   266,   290,   290,   266,   266,   266,   290,   266,
     290,   290,   266,   290,   266,   266,   290,   266,   290,   266,
     290,   290,   290,   290,   266,   290,   290,   266,   266,   290,
     266,   266,   293,   266,   290,   290,   266,   290,   266,   266,
     290,   266,   290,   266,   290,   266,   266,   290,   290,   268,
     268,   268,   266,   268,   290,   290,   286,   267,   268,   268,
     268,   268,   268,   268,   268,   266,   268,   268,   268,   268,
     286,   266,   266,   266,   290,   290,   290,   290,   268,   268,
     268,   268,   268,   266,   268,   268,   268,   266,   268,   268,
     268,   266,   266,   268,   266,   268,   268,   268,   266,   266,
     268,   266,   268,   268,   266,   268,   268,   268,    12,   302,
     302,   334,    43,    38,   352,   268,   293,   268,   267,   266,
     293,   266,   290,    58,   379,   374,   306,   306,   364,   268,
     268,   290,   290,   290,   293,   266,   266,   293,   266,   290,
     290,   298,   290,   290,   298,   293,   293,   293,   298,   293,
     290,   266,   266,   266,   266,   293,   266,   266,   290,   293,
     293,   266,   290,   266,   266,   293,   293,   290,   293,   266,
     290,   266,   293,   266,   266,   266,   266,   290,   266,   266,
     290,   293,   290,   266,   293,   293,   293,   266,   266,   293,
     290,   290,   266,   290,   293,   266,   290,   266,   290,   290,
      75,    75,   293,    75,   266,   298,     4,     5,   321,   322,
     290,   293,   290,   290,   293,   268,   268,   266,   293,   290,
     290,   293,   293,   290,   293,   290,   290,   293,   336,   338,
      48,   359,    60,    61,   268,    58,   293,   290,   268,   293,
     268,   267,   385,   363,   268,   268,   363,   266,   266,   290,
     290,   290,   266,   286,   266,   266,   266,   286,   266,   266,
     290,   293,   293,   290,   266,   293,   290,   266,   290,   266,
     290,   293,   266,   266,   290,   290,   266,   293,   293,   290,
     290,   293,   290,   266,   293,   266,   266,   266,   293,   290,
     266,   266,   290,   266,   266,   290,   266,   290,   266,   290,
     290,   268,   290,   293,   267,   267,   266,   268,   268,   266,
     266,   290,   268,   268,   268,   268,   268,   268,   268,   268,
     268,    13,   329,   273,   273,   293,    47,   358,   267,   267,
     266,   268,    60,    61,   375,   268,    58,   380,   293,   363,
     290,   293,   290,   298,   293,   290,   293,   298,   293,   290,
     266,   266,   266,   266,   293,   266,   266,   293,   266,   293,
     266,   266,   293,   293,   266,   266,   293,   266,   266,   266,
     266,   293,   266,   293,   293,   293,   266,   266,   293,   290,
     290,   290,   266,   290,   293,   266,   290,    75,   268,   268,
     322,   313,   293,   290,   293,   326,    46,   362,   273,   353,
     290,   293,   293,   381,   267,   385,   376,   267,   385,   266,
     266,   266,   266,   266,   266,   266,   290,   290,   290,   290,
     266,   290,   290,   266,   293,   290,   293,   266,   290,   293,
     293,   290,   290,   290,   290,   266,   266,   266,   290,   290,
     266,   290,   266,   266,   290,   290,   273,   268,   273,   360,
      14,    16,    18,    41,    44,    49,   354,   266,   268,   266,
     268,   385,   290,   363,   385,   293,   363,   293,   290,   290,
     293,   290,   290,   290,   266,   293,   293,   266,   266,   266,
     293,   266,   266,   293,   290,   293,   266,   290,   290,   290,
     266,    25,    44,   314,   327,   273,   290,   293,   363,   266,
     268,   363,   266,   268,   266,   290,   293,   290,   293,   290,
     290,   266,   290,   266,   290,    14,    16,    18,    41,    44,
      49,   328,   361,   268,   268,   290,   382,   293,   377,   290,
     266,   266,   293,   290,     4,   330,   359,   268,   385,   268,
     385,   290,   290,   266,   383,   363,   378,   363,   266,   290,
     385,   385,   290,   363,   363
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int16 yyr1[] =
{
       0,   270,   271,   271,   271,   271,   271,   272,   273,   274,
     275,   273,   276,   276,   276,   276,   277,   277,   277,   277,
     277,   277,   277,   277,   277,   277,   277,   277,   277,   277,
     277,   278,   277,   279,   277,   277,   277,   277,   277,   277,
     277,   280,   277,   281,   277,   277,   277,   277,   277,   277,
     277,   277,   277,   277,   277,   282,   277,   283,   277,   277,
     277,   277,   277,   277,   277,   277,   277,   277,   277,   277,
     277,   277,   277,   277,   277,   277,   277,   277,   277,   277,
     277,   277,   277,   277,   277,   277,   277,   277,   277,   277,
     277,   277,   277,   277,   277,   277,   277,   277,   277,   277,
     277,   277,   277,   277,   277,   277,   277,   277,   277,   277,
     277,   277,   277,   277,   277,   277,   277,   277,   277,   277,
     277,   277,   277,   277,   277,   277,   277,   277,   277,   277,
     277,   277,   277,   277,   277,   277,   277,   277,   277,   277,
     277,   277,   277,   277,   277,   277,   277,   277,   277,   277,
     277,   277,   277,   277,   277,   277,   277,   277,   277,   277,
     277,   277,   277,   277,   277,   277,   277,   277,   277,   277,
     277,   277,   277,   277,   277,   277,   277,   277,   277,   277,
     277,   277,   277,   277,   277,   277,   277,   277,   277,   277,
     277,   277,   277,   277,   277,   277,   277,   277,   277,   277,
     277,   277,   277,   277,   277,   277,   277,   277,   277,   277,
     277,   277,   277,   277,   277,   277,   277,   277,   277,   277,
     277,   277,   277,   277,   277,   277,   277,   277,   277,   277,
     277,   277,   277,   277,   277,   277,   277,   277,   277,   277,
     277,   277,   277,   277,   277,   277,   277,   277,   284,   284,
     284,   284,   284,   285,   285,   285,   285,   285,   285,   286,
     286,   287,   287,   287,   287,   287,   288,   288,   289,   289,
     290,   290,   290,   290,   290,   290,   291,   291,   291,   291,
     291,   291,   291,   291,   291,   291,   291,   291,   291,   291,
     291,   291,   291,   291,   291,   291,   291,   291,   291,   291,
     291,   291,   291,   291,   291,   291,   291,   291,   291,   291,
     291,   291,   291,   291,   291,   291,   291,   291,   291,   291,
     291,   291,   291,   291,   291,   291,   291,   291,   291,   291,
     291,   291,   291,   291,   291,   291,   291,   292,   292,   294,
     293,   295,   293,   293,   293,   293,   293,   293,   293,   293,
     293,   293,   293,   293,   293,   293,   293,   293,   293,   293,
     293,   293,   293,   293,   293,   293,   293,   293,   293,   293,
     293,   293,   293,   293,   293,   296,   297,   298,   299,   299,
     299,   299,   299,   299,   299,   299,   299,   299,   299,   299,
     299,   299,   299,   299,   299,   299,   299,   299,   299,   299,
     299,   299,   299,   299,   299,   299,   299,   299,   299,   299,
     299,   299,   299,   299,   299,   299,   299,   299,   299,   299,
     299,   299,   299,   299,   299,   299,   299,   299,   299,   299,
     299,   299,   299,   299,   299,   299,   299,   299,   299,   299,
     299,   299,   299,   299,   299,   299,   299,   299,   299,   299,
     299,   299,   299,   299,   299,   299,   299,   299,   299,   299,
     299,   299,   299,   299,   299,   299,   299,   299,   299,   299,
     299,   299,   299,   299,   300,   300,   300,   301,   301,   301,
     301,   302,   302,   303,   303,   303,   303,   304,   305,   307,
     306,   308,   308,   308,   309,   309,   311,   312,   313,   310,
     314,   314,   315,   315,   316,   316,   316,   316,   317,   317,
     318,   318,   318,   318,   319,   319,   320,   320,   320,   320,
     321,   321,   321,   322,   322,   322,   322,   324,   325,   326,
     327,   323,   328,   328,   328,   328,   328,   328,   329,   329,
     330,   330,   332,   331,   333,   333,   334,   334,   335,   336,
     335,   337,   338,   337,   340,   339,   341,   341,   341,   341,
     341,   341,   343,   344,   342,   345,   345,   347,   346,   348,
     348,   348,   348,   348,   348,   350,   351,   352,   353,   349,
     354,   354,   354,   354,   354,   354,   356,   355,   357,   357,
     358,   358,   359,   360,   361,   359,   362,   362,   363,   364,
     363,   365,   365,   365,   365,   366,   366,   367,   367,   367,
     367,   368,   368,   368,   368,   369,   369,   369,   369,   369,
     370,   370,   370,   372,   371,   373,   371,   374,   371,   375,
     371,   376,   371,   377,   371,   378,   371,   379,   371,   380,
     371,   381,   371,   382,   371,   383,   371,   384,   371,   385,
     385,   386,   386,   386,   386,   386,   386,   386,   386,   386,
     386,   386,   386,   386,   386,   387,   387,   388,   388,   389,
     389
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
       5,     7,     9,     4,     1,     2,     2,     1,     1,     1,
       1,     1,     1,     4,     6,     4,     6,     4,     4,     0,
       2,     0,     1,     3,     1,     1,     0,     0,     0,    11,
       1,     1,     1,     1,     0,     1,     1,     2,     1,     3,
       1,     1,     4,     4,     1,     3,     1,     1,     4,     4,
       0,     1,     3,     1,     1,     3,     3,     0,     0,     0,
       0,    14,     1,     1,     1,     1,     1,     1,     0,     2,
       0,     1,     0,     7,     1,     2,     1,     1,     0,     0,
       5,     0,     0,     4,     0,     4,     1,     1,     1,     1,
       1,     1,     0,     0,     6,     1,     1,     0,     4,     1,
       2,     1,     1,     1,     1,     0,     0,     0,     0,    11,
       1,     1,     1,     1,     1,     1,     0,     5,     1,     1,
       0,     2,     0,     0,     0,     7,     0,     1,     1,     0,
       4,     1,     4,     1,     4,     1,     3,     1,     4,     1,
       4,     1,     1,     3,     3,     0,     2,     4,     1,     3,
       0,     2,     6,     0,     4,     0,     4,     0,     6,     0,
       9,     0,    10,     0,    13,     0,    15,     0,     7,     0,
       9,     0,    10,     0,    13,     0,    15,     0,     3,     0,
       1,     0,     2,     2,     4,     1,     4,     6,     6,     7,
      10,    12,     7,    10,    12,     2,     1,     1,     3,     1,
       3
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

  case 472: /* function: tDRAW tIMAGE expression ',' expression ',' string_expression ',' string_expression  */
                                                                                                       {create_function(fYABDRAWIMAGE);}
    break;

  case 473: /* function: tBFILESIZE '(' string_expression ')'  */
                                         {create_function(fYABBFILESIZE);}
    break;

  case 474: /* const: number  */
              {(yyval.fnum)=(yyvsp[0].fnum);}
    break;

  case 475: /* const: '+' number  */
               {(yyval.fnum)=(yyvsp[0].fnum);}
    break;

  case 476: /* const: '-' number  */
               {(yyval.fnum)=-(yyvsp[0].fnum);}
    break;

  case 477: /* number: tFNUM  */
              {(yyval.fnum)=(yyvsp[0].fnum);}
    break;

  case 478: /* number: tDIGITS  */
            {(yyval.fnum)=strtod((yyvsp[0].digits),NULL);}
    break;

  case 479: /* number: tHEXDIGITS  */
               {(yyval.fnum)=(double)strtoul((yyvsp[0].digits),NULL,16);}
    break;

  case 480: /* number: tBINDIGITS  */
               {(yyval.fnum)=(double)strtoul((yyvsp[0].digits),NULL,2);}
    break;

  case 481: /* symbol_or_lineno: tDIGITS  */
                          {(yyval.symbol)=my_strdup(dotify((yyvsp[0].digits),FALSE));}
    break;

  case 482: /* symbol_or_lineno: tSYMBOL  */
            {(yyval.symbol)=my_strdup(dotify((yyvsp[0].symbol),FALSE));}
    break;

  case 483: /* dimlist: tSYMBOL '(' call_list ')'  */
                                   {create_dim(dotify((yyvsp[-3].symbol),FALSE),'D');}
    break;

  case 484: /* dimlist: dimlist ',' tSYMBOL '(' call_list ')'  */
                                          {create_dim(dotify((yyvsp[-3].symbol),FALSE),'D');}
    break;

  case 485: /* dimlist: tSTRSYM '(' call_list ')'  */
                              {create_dim(dotify((yyvsp[-3].symbol),FALSE),'S');}
    break;

  case 486: /* dimlist: dimlist ',' tSTRSYM '(' call_list ')'  */
                                          {create_dim(dotify((yyvsp[-3].symbol),FALSE),'S');}
    break;

  case 487: /* function_or_array: tSYMBOL '(' call_list ')'  */
                                             {(yyval.symbol)=my_strdup(dotify((yyvsp[-3].symbol),FALSE));}
    break;

  case 488: /* stringfunction_or_array: tSTRSYM '(' call_list ')'  */
                                                   {(yyval.symbol)=my_strdup(dotify((yyvsp[-3].symbol),FALSE));}
    break;

  case 489: /* $@11: %empty  */
           {add_command(cPUSHFREE);}
    break;

  case 496: /* $@12: %empty  */
                                 {missing_endsub++;missing_endsub_line=yylineno;pushlabel();report_if_missing("can not define a function in a loop or an if-statement",FALSE);if (function_type!=ftNONE) {lyyerror(sERROR,"nested functions not allowed");YYABORT;}}
    break;

  case 497: /* $@13: %empty  */
                      {if (exported) create_subr_link((yyvsp[0].symbol)); create_label((yyvsp[0].symbol),cUSER_FUNCTION);
	               add_command(cPUSHSYMLIST);add_command(cCLEARSYMREFS);start_symref_chain();
		       create_count_params();}
    break;

  case 498: /* $@14: %empty  */
                          {create_require(stFREE);add_command(cPOP);}
    break;

  case 499: /* function_definition: export tSUB $@12 function_name $@13 '(' paramlist ')' $@14 statement_list endsub  */
               {add_command(cCLEARSYMREFS);end_symref_chain();add_command(cPOPSYMLIST);create_check_return_value(ftNONE,function_type);function_type=ftNONE;add_command(cRETURN_FROM_CALL);create_endfunction();poplabel();}
    break;

  case 500: /* endsub: tEOPROG  */
                {if (missing_endsub) {sprintf(string,"subroutine starting at line %d has seen no 'end sub' at end of program",missing_endsub_line);error_without_position(sERROR,string);} YYABORT;}
    break;

  case 501: /* endsub: tENDSUB  */
            {missing_endsub--;}
    break;

  case 502: /* function_name: tSYMBOL  */
                       {function_type=ftNUMBER;current_function=my_strdup(dotify((yyvsp[0].symbol),FALSE));(yyval.symbol)=my_strdup(dotify((yyvsp[0].symbol),FALSE));}
    break;

  case 503: /* function_name: tSTRSYM  */
            {function_type=ftSTRING;current_function=my_strdup(dotify((yyvsp[0].symbol),FALSE));(yyval.symbol)=my_strdup(dotify((yyvsp[0].symbol),FALSE));}
    break;

  case 504: /* export: %empty  */
                    {exported=FALSE;}
    break;

  case 505: /* export: tEXPORT  */
            {exported=TRUE;}
    break;

  case 506: /* export: tRUNTIME_CREATED_SUB  */
                         {exported=FALSE;}
    break;

  case 507: /* export: tRUNTIME_CREATED_SUB tEXPORT  */
                                 {exported=TRUE;}
    break;

  case 510: /* local_item: tSYMBOL  */
                    {create_makelocal(dotify((yyvsp[0].symbol),FALSE),syNUMBER);}
    break;

  case 511: /* local_item: tSTRSYM  */
            {create_makelocal(dotify((yyvsp[0].symbol),FALSE),sySTRING);}
    break;

  case 512: /* local_item: tSYMBOL '(' call_list ')'  */
                              {create_makelocal(dotify((yyvsp[-3].symbol),FALSE),syARRAY);create_dim(dotify((yyvsp[-3].symbol),FALSE),'d');}
    break;

  case 513: /* local_item: tSTRSYM '(' call_list ')'  */
                              {create_makelocal(dotify((yyvsp[-3].symbol),FALSE),syARRAY);create_dim(dotify((yyvsp[-3].symbol),FALSE),'s');}
    break;

  case 516: /* static_item: tSYMBOL  */
                     {create_makestatic(dotify((yyvsp[0].symbol),TRUE),syNUMBER);}
    break;

  case 517: /* static_item: tSTRSYM  */
            {create_makestatic(dotify((yyvsp[0].symbol),TRUE),sySTRING);}
    break;

  case 518: /* static_item: tSYMBOL '(' call_list ')'  */
                              {create_makestatic(dotify((yyvsp[-3].symbol),TRUE),syARRAY);create_dim(dotify((yyvsp[-3].symbol),TRUE),'D');}
    break;

  case 519: /* static_item: tSTRSYM '(' call_list ')'  */
                              {create_makestatic(dotify((yyvsp[-3].symbol),TRUE),syARRAY);create_dim(dotify((yyvsp[-3].symbol),TRUE),'S');}
    break;

  case 523: /* paramitem: tSYMBOL  */
                   {create_require(stNUMBER);create_makelocal(dotify((yyvsp[0].symbol),FALSE),syNUMBER);add_command_with_sym_and_diag(cPOPDBLSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 524: /* paramitem: tSTRSYM  */
            {create_require(stSTRING);create_makelocal(dotify((yyvsp[0].symbol),FALSE),sySTRING);add_command_with_sym_and_diag(cPOPSTRSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 525: /* paramitem: tSYMBOL '(' ')'  */
                    {create_require(stNUMBERARRAYREF);create_arraylink(dotify((yyvsp[-2].symbol),FALSE),stNUMBERARRAYREF);}
    break;

  case 526: /* paramitem: tSTRSYM '(' ')'  */
                    {create_require(stSTRINGARRAYREF);create_arraylink(dotify((yyvsp[-2].symbol),FALSE),stSTRINGARRAYREF);}
    break;

  case 527: /* $@15: %empty  */
               {loop_nesting++;add_command(cBEGIN_LOOP_MARK);missing_next++;missing_next_line=yylineno;}
    break;

  case 528: /* $@16: %empty  */
            {pushname(dotify((yyvsp[-1].symbol),FALSE)); /* will be used by next_symbol to check equality,NULL */
	     add_command(cRESETSKIPONCE);
	     add_command(cRESETSKIPONCE2);
	     pushgoto();add_command_with_switch_state(cCONTINUE_HERE);}
    break;

  case 529: /* $@17: %empty  */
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

  case 530: /* $@18: %empty  */
                         {
             swap();popgoto();poplabel();}
    break;

  case 531: /* for_loop: tFOR $@15 tSYMBOL tEQU $@16 expression tTO expression step_part $@17 statement_list $@18 next next_symbol  */
                           {add_command(cBREAK_HERE);add_command(cEND_LOOP_MARK);loop_nesting--;}
    break;

  case 532: /* next: tEOPROG  */
              {if (missing_next) {sprintf(string,"for-loop starting at line %d has seen no 'next' at end of program",missing_next_line);error_without_position(sERROR,string);} YYABORT;}
    break;

  case 533: /* next: tNEXT  */
          {missing_next--;}
    break;

  case 534: /* next: tENDIF  */
           {report_conflicting_close("a closing next is expected before endif",'e');}
    break;

  case 535: /* next: tWEND  */
          {report_conflicting_close("a closing next is expected before wend",'w');}
    break;

  case 536: /* next: tUNTIL  */
           {report_conflicting_close("a closing next is expected before until",'l');}
    break;

  case 537: /* next: tLOOP  */
          {report_conflicting_close("a closing next is expected before loop",'l');}
    break;

  case 538: /* step_part: %empty  */
           {create_pushdbl(1);}
    break;

  case 540: /* next_symbol: %empty  */
              {pop(stSTRING);}
    break;

  case 541: /* next_symbol: tSYMBOL  */
            {if (strcmp(pop(stSTRING)->pointer,dotify((yyvsp[0].symbol),FALSE))) 
             {lyyerror(sERROR,"'for' and 'next' do not match"); YYABORT;}
           }
    break;

  case 542: /* $@19: %empty  */
                                 {push_switch_id();add_command(cBEGIN_SWITCH_MARK);}
    break;

  case 543: /* switch_number_or_string: tSWITCH $@19 number_or_string sep_list case_list default tSEND  */
                                                                  {add_command(cBREAK_HERE);add_command(cPOP);add_command(cEND_SWITCH_MARK);pop_switch_id();}
    break;

  case 549: /* $@20: %empty  */
      {add_command(cSWITCH_COMPARE);add_command(cDECIDE);add_command(cNEXT_CASE);}
    break;

  case 550: /* case_list: case_list tCASE number_or_string $@20 statement_list  */
                                                                                                  {add_command(cNEXT_CASE_HERE);}
    break;

  case 552: /* $@21: %empty  */
                  {add_command(cNEXT_CASE_HERE);}
    break;

  case 554: /* $@22: %empty  */
             {loop_nesting++;add_command(cBEGIN_LOOP_MARK);add_command_with_switch_state(cCONTINUE_HERE);missing_loop++;missing_loop_line=yylineno;pushgoto();}
    break;

  case 556: /* loop: tEOPROG  */
              {if (missing_loop) {sprintf(string,"do-loop starting at at line %d has seen no 'loop' at end of program",missing_loop_line);error_without_position(sERROR,string);} YYABORT;}
    break;

  case 557: /* loop: tLOOP  */
          {missing_loop--;popgoto();add_command(cBREAK_HERE);add_command(cEND_LOOP_MARK);loop_nesting--;}
    break;

  case 558: /* loop: tENDIF  */
           {report_conflicting_close("a closing loop is expected before endif",'e');}
    break;

  case 559: /* loop: tWEND  */
          {report_conflicting_close("a closing loop is expected before wend",'w');}
    break;

  case 560: /* loop: tUNTIL  */
           {report_conflicting_close("a closing loop is expected before until",'l');}
    break;

  case 561: /* loop: tNEXT  */
          {report_conflicting_close("a closing loop is expected before next",'n');}
    break;

  case 562: /* $@23: %empty  */
                   {loop_nesting++;add_command(cBEGIN_LOOP_MARK);add_command_with_switch_state(cCONTINUE_HERE);missing_wend++;missing_wend_line=yylineno;pushgoto();}
    break;

  case 563: /* $@24: %empty  */
              {add_command(cDECIDE);
	      pushlabel();}
    break;

  case 565: /* wend: tEOPROG  */
              {if (missing_wend) {sprintf(string,"while-loop starting at line %d has seen no 'wend' at end of program",missing_wend_line);error_without_position(sERROR,string);} YYABORT;}
    break;

  case 566: /* wend: tWEND  */
          {missing_wend--;swap();popgoto();poplabel();add_command(cBREAK_HERE);add_command(cEND_LOOP_MARK);loop_nesting--;}
    break;

  case 567: /* $@25: %empty  */
                     {loop_nesting++;add_command(cBEGIN_LOOP_MARK);add_command_with_switch_state(cCONTINUE_HERE);missing_until++;missing_until_line=yylineno;pushgoto();}
    break;

  case 569: /* until: tEOPROG  */
               {if (missing_until) {sprintf(string,"repeat-loop starting at line %d has seen no 'until' at end of program",missing_until_line);error_without_position(sERROR,string);} YYABORT;}
    break;

  case 570: /* until: tUNTIL expression  */
                      {missing_until--;add_command(cDECIDE);popgoto();add_command(cBREAK_HERE);add_command(cEND_LOOP_MARK);loop_nesting--;}
    break;

  case 571: /* until: tENDIF  */
           {report_conflicting_close("a closing until is expected before endif",'e');}
    break;

  case 572: /* until: tWEND  */
          {report_conflicting_close("a closing until is expected before wend",'w');}
    break;

  case 573: /* until: tLOOP  */
          {report_conflicting_close("a closing until is expected before loop",'l');}
    break;

  case 574: /* until: tNEXT  */
          {report_conflicting_close("a closing until is expected before next",'n');}
    break;

  case 575: /* $@26: %empty  */
                          {add_command(cDECIDE);storelabel();pushlabel();}
    break;

  case 576: /* $@27: %empty  */
                 {missing_endif++;missing_endif_line=yylineno;}
    break;

  case 577: /* $@28: %empty  */
                                                                               {swap();matchgoto();swap();poplabel();}
    break;

  case 578: /* $@29: %empty  */
                     {poplabel();}
    break;

  case 580: /* endif: tEOPROG  */
               {if (missing_endif) {sprintf(string,"if-clause starting at line %d has seen no 'endif' (or 'fi') at end of program",missing_endif_line);error_without_position(sERROR,string);} YYABORT;}
    break;

  case 581: /* endif: tENDIF  */
           {missing_endif--;}
    break;

  case 582: /* endif: tWEND  */
          {report_conflicting_close("a closing endif is expected before wend",'w');}
    break;

  case 583: /* endif: tUNTIL  */
           {report_conflicting_close("a closing endif is expected before until",'l');}
    break;

  case 584: /* endif: tLOOP  */
          {report_conflicting_close("a closing endif is expected before loop",'l');}
    break;

  case 585: /* endif: tNEXT  */
          {report_conflicting_close("a closing endif is expected before next",'n');}
    break;

  case 586: /* $@30: %empty  */
                         {in_short_if++;add_command(cDECIDE);pushlabel();}
    break;

  case 588: /* end_of_if: tENDIF  */
                  {error(sERROR,"short if-statement (i.e. without 'then') does not allow 'endif'");}
    break;

  case 589: /* end_of_if: tIMPLICITENDIF  */
                   {poplabel();}
    break;

  case 593: /* $@31: %empty  */
        {add_command(cDECIDE);pushlabel();}
    break;

  case 594: /* $@32: %empty  */
        {swap();matchgoto();swap();poplabel();}
    break;

  case 599: /* $@33: %empty  */
              {add_command(cCHKPROMPT);}
    break;

  case 601: /* input: tSYMBOL  */
               {create_myread('d',tileol);add_command_with_sym_and_diag(cPOPDBLSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 602: /* input: tSYMBOL '(' call_list ')'  */
        {create_myread('d',tileol);create_doarray(dotify((yyvsp[-3].symbol),FALSE),ASSIGNARRAY);}
    break;

  case 603: /* input: tSTRSYM  */
            {create_myread('s',tileol);add_command_with_sym_and_diag(cPOPSTRSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 604: /* input: tSTRSYM '(' call_list ')'  */
        {create_myread('s',tileol);create_doarray(dotify((yyvsp[-3].symbol),FALSE),ASSIGNSTRINGARRAY);}
    break;

  case 607: /* readitem: tSYMBOL  */
                  {create_readdata('d');add_command_with_sym_and_diag(cPOPDBLSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 608: /* readitem: tSYMBOL '(' call_list ')'  */
    {create_readdata('d');create_doarray(dotify((yyvsp[-3].symbol),FALSE),ASSIGNARRAY);}
    break;

  case 609: /* readitem: tSTRSYM  */
            {create_readdata('s');add_command_with_sym_and_diag(cPOPSTRSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 610: /* readitem: tSTRSYM '(' call_list ')'  */
    {create_readdata('s');create_doarray(dotify((yyvsp[-3].symbol),FALSE),ASSIGNSTRINGARRAY);}
    break;

  case 611: /* datalist: tSTRING  */
                  {create_strdata((yyvsp[0].string));}
    break;

  case 612: /* datalist: const  */
          {create_dbldata((yyvsp[0].fnum));}
    break;

  case 613: /* datalist: datalist ',' tSTRING  */
                          {create_strdata((yyvsp[0].string));}
    break;

  case 614: /* datalist: datalist ',' const  */
                       {create_dbldata((yyvsp[0].fnum));}
    break;

  case 618: /* printlist: string_expression  */
                      {create_print('s');}
    break;

  case 619: /* printlist: printlist ',' string_expression  */
                                    {create_print('s');}
    break;

  case 620: /* using: %empty  */
       {create_print('d');}
    break;

  case 621: /* using: tUSING string_expression  */
                             {create_print('u');}
    break;

  case 622: /* using: tUSING '(' string_expression ',' string_expression ')'  */
                                                           {create_print('U');}
    break;

  case 623: /* $@34: %empty  */
                       {add_command_with_sym_and_diag(cPUSHDBLSYM,dotify((yyvsp[0].symbol),FALSE),NULL);create_pps(cPUSHSTREAM,1);}
    break;

  case 624: /* inputbody: '#' tSYMBOL $@34 inputlist  */
                                                                                                                               {create_pps(cPOPSTREAM,0);}
    break;

  case 625: /* $@35: %empty  */
                {create_pushdbl(atoi((yyvsp[0].digits)));create_pps(cPUSHSTREAM,1);}
    break;

  case 626: /* inputbody: '#' tDIGITS $@35 inputlist  */
                                                                                {create_pps(cPOPSTREAM,0);}
    break;

  case 627: /* $@36: %empty  */
                           {create_pps(cPUSHSTREAM,1);}
    break;

  case 628: /* inputbody: '#' '(' expression ')' $@36 inputlist  */
                                                                  {create_pps(cPOPSTREAM,0);}
    break;

  case 629: /* $@37: %empty  */
                                          {add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 630: /* inputbody: tAT '(' expression ',' expression ')' $@37 prompt inputlist  */
                                                                                                                                        {create_pps(cPOPSTREAM,0);}
    break;

  case 631: /* $@38: %empty  */
                                                   {add_command(cMOVE);create_colour(1);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 632: /* inputbody: tREVERSE tAT '(' expression ',' expression ')' $@38 prompt inputlist  */
                                                                                                                                                                  {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 633: /* $@39: %empty  */
                                                                            {add_command(cMOVE);create_colour(2);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 634: /* inputbody: tCOLOUR '(' string_expression ')' tAT '(' expression ',' expression ')' $@39 prompt inputlist  */
                                                                                                                                                                                           {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 635: /* $@40: %empty  */
                                                                                                   {add_command(cMOVE);create_colour(3);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 636: /* inputbody: tCOLOUR '(' string_expression ',' string_expression ')' tAT '(' expression ',' expression ')' $@40 prompt inputlist  */
                                                                                                                                                                                                                  {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 637: /* $@41: %empty  */
                                      {create_colour(2);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 638: /* inputbody: tCOLOUR '(' string_expression ')' $@41 prompt inputlist  */
                                                                                                                                  {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 639: /* $@42: %empty  */
                                                             {create_colour(3);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 640: /* inputbody: tCOLOUR '(' string_expression ',' string_expression ')' $@42 prompt inputlist  */
                                                                                                                                                         {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 641: /* $@43: %empty  */
                                                   {create_colour(1);add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 642: /* inputbody: tAT '(' expression ',' expression ')' tREVERSE $@43 prompt inputlist  */
                                                                                                                                                                  {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 643: /* $@44: %empty  */
                                                                            {create_colour(2);add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 644: /* inputbody: tAT '(' expression ',' expression ')' tCOLOUR '(' string_expression ')' $@44 prompt inputlist  */
                                                                                                                                                                                           {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 645: /* $@45: %empty  */
                                                                                                   {create_colour(3);add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 646: /* inputbody: tAT '(' expression ',' expression ')' tCOLOUR '(' string_expression ',' string_expression ')' $@45 prompt inputlist  */
                                                                                                                                                                                                                  {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 647: /* $@46: %empty  */
    {create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 648: /* inputbody: $@46 prompt inputlist  */
                                                                               {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 649: /* prompt: %empty  */
                    {create_pushstr("?");create_print('s');}
    break;

  case 650: /* prompt: tSTRING  */
            {create_pushstr((yyvsp[0].string));create_print('s');}
    break;

  case 651: /* printintro: %empty  */
                               {create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 652: /* printintro: '#' tSYMBOL  */
                {add_command_with_sym_and_diag(cPUSHDBLSYM,dotify((yyvsp[0].symbol),FALSE),NULL);create_pps(cPUSHSTREAM,0);}
    break;

  case 653: /* printintro: '#' tDIGITS  */
                {create_pushdbl(atoi((yyvsp[0].digits)));create_pps(cPUSHSTREAM,0);}
    break;

  case 654: /* printintro: '#' '(' expression ')'  */
                           {create_pps(cPUSHSTREAM,0);}
    break;

  case 655: /* printintro: tREVERSE  */
             {create_colour(1);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 656: /* printintro: tCOLOUR '(' string_expression ')'  */
                                      {create_colour(2);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 657: /* printintro: tCOLOUR '(' string_expression ',' string_expression ')'  */
                                                            {create_colour(3);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 658: /* printintro: tAT '(' expression ',' expression ')'  */
                                          {add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 659: /* printintro: tREVERSE tAT '(' expression ',' expression ')'  */
                                                   {add_command(cMOVE);create_colour(1);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 660: /* printintro: tCOLOUR '(' string_expression ')' tAT '(' expression ',' expression ')'  */
                                                                            {add_command(cMOVE);create_colour(2);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 661: /* printintro: tCOLOUR '(' string_expression ',' string_expression ')' tAT '(' expression ',' expression ')'  */
                                                                                                  {add_command(cMOVE);create_colour(3);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 662: /* printintro: tAT '(' expression ',' expression ')' tREVERSE  */
                                                   {create_colour(1);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);add_command(cMOVE);}
    break;

  case 663: /* printintro: tAT '(' expression ',' expression ')' tCOLOUR '(' string_expression ')'  */
                                                                            {create_colour(2);add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 664: /* printintro: tAT '(' expression ',' expression ')' tCOLOUR '(' string_expression ',' string_expression ')'  */
                                                                                                  {create_colour(3);add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 667: /* goto_list: symbol_or_lineno  */
                            {create_goto((function_type!=ftNONE)?dotify((yyvsp[0].symbol),TRUE):(yyvsp[0].symbol));add_command(cFINDNOP);}
    break;

  case 668: /* goto_list: goto_list ',' symbol_or_lineno  */
                                   {create_goto((function_type!=ftNONE)?dotify((yyvsp[0].symbol),TRUE):(yyvsp[0].symbol));add_command(cFINDNOP);}
    break;

  case 669: /* gosub_list: symbol_or_lineno  */
                             {create_gosub((function_type!=ftNONE)?dotify((yyvsp[0].symbol),TRUE):(yyvsp[0].symbol));add_command(cFINDNOP);}
    break;

  case 670: /* gosub_list: gosub_list ',' symbol_or_lineno  */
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

