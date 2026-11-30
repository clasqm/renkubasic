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
  YYSYMBOL_tSIN = 176,                     /* tSIN  */
  YYSYMBOL_tASIN = 177,                    /* tASIN  */
  YYSYMBOL_tCOS = 178,                     /* tCOS  */
  YYSYMBOL_tACOS = 179,                    /* tACOS  */
  YYSYMBOL_tTAN = 180,                     /* tTAN  */
  YYSYMBOL_tATAN = 181,                    /* tATAN  */
  YYSYMBOL_tEXP = 182,                     /* tEXP  */
  YYSYMBOL_tLOG = 183,                     /* tLOG  */
  YYSYMBOL_tSQRT = 184,                    /* tSQRT  */
  YYSYMBOL_tSQR = 185,                     /* tSQR  */
  YYSYMBOL_tMYEOF = 186,                   /* tMYEOF  */
  YYSYMBOL_tABS = 187,                     /* tABS  */
  YYSYMBOL_tSIG = 188,                     /* tSIG  */
  YYSYMBOL_tINT = 189,                     /* tINT  */
  YYSYMBOL_tCEIL = 190,                    /* tCEIL  */
  YYSYMBOL_tFLOOR = 191,                   /* tFLOOR  */
  YYSYMBOL_tFRAC = 192,                    /* tFRAC  */
  YYSYMBOL_tROUND = 193,                   /* tROUND  */
  YYSYMBOL_tMOD = 194,                     /* tMOD  */
  YYSYMBOL_tRAN = 195,                     /* tRAN  */
  YYSYMBOL_tVAL = 196,                     /* tVAL  */
  YYSYMBOL_tLEFT = 197,                    /* tLEFT  */
  YYSYMBOL_tRIGHT = 198,                   /* tRIGHT  */
  YYSYMBOL_tMID = 199,                     /* tMID  */
  YYSYMBOL_tLEN = 200,                     /* tLEN  */
  YYSYMBOL_tMIN = 201,                     /* tMIN  */
  YYSYMBOL_tMAX = 202,                     /* tMAX  */
  YYSYMBOL_tSTR = 203,                     /* tSTR  */
  YYSYMBOL_tINKEY = 204,                   /* tINKEY  */
  YYSYMBOL_tCHR = 205,                     /* tCHR  */
  YYSYMBOL_tASC = 206,                     /* tASC  */
  YYSYMBOL_tHEX = 207,                     /* tHEX  */
  YYSYMBOL_tDEC = 208,                     /* tDEC  */
  YYSYMBOL_tBIN = 209,                     /* tBIN  */
  YYSYMBOL_tUPPER = 210,                   /* tUPPER  */
  YYSYMBOL_tLOWER = 211,                   /* tLOWER  */
  YYSYMBOL_tMOUSEX = 212,                  /* tMOUSEX  */
  YYSYMBOL_tMOUSEY = 213,                  /* tMOUSEY  */
  YYSYMBOL_tMOUSEB = 214,                  /* tMOUSEB  */
  YYSYMBOL_tMOUSEMOD = 215,                /* tMOUSEMOD  */
  YYSYMBOL_tMOUSE = 216,                   /* tMOUSE  */
  YYSYMBOL_tKEYBOARD = 217,                /* tKEYBOARD  */
  YYSYMBOL_tTRIM = 218,                    /* tTRIM  */
  YYSYMBOL_tLTRIM = 219,                   /* tLTRIM  */
  YYSYMBOL_tRTRIM = 220,                   /* tRTRIM  */
  YYSYMBOL_tSTRING2 = 221,                 /* tSTRING2  */
  YYSYMBOL_tREPLACE = 222,                 /* tREPLACE  */
  YYSYMBOL_tINSTR = 223,                   /* tINSTR  */
  YYSYMBOL_tRINSTR = 224,                  /* tRINSTR  */
  YYSYMBOL_tCHOMP = 225,                   /* tCHOMP  */
  YYSYMBOL_tSYSTEM = 226,                  /* tSYSTEM  */
  YYSYMBOL_tSYSTEM2 = 227,                 /* tSYSTEM2  */
  YYSYMBOL_tPEEK = 228,                    /* tPEEK  */
  YYSYMBOL_tPEEK2 = 229,                   /* tPEEK2  */
  YYSYMBOL_tPOKE = 230,                    /* tPOKE  */
  YYSYMBOL_tFRNFN_CALL = 231,              /* tFRNFN_CALL  */
  YYSYMBOL_tFRNFN_CALL2 = 232,             /* tFRNFN_CALL2  */
  YYSYMBOL_tFRNFN_SIZE = 233,              /* tFRNFN_SIZE  */
  YYSYMBOL_tFRNBF_ALLOC = 234,             /* tFRNBF_ALLOC  */
  YYSYMBOL_tFRNBF_FREE = 235,              /* tFRNBF_FREE  */
  YYSYMBOL_tFRNBF_SIZE = 236,              /* tFRNBF_SIZE  */
  YYSYMBOL_tFRNBF_DUMP = 237,              /* tFRNBF_DUMP  */
  YYSYMBOL_tFRNBF_SET = 238,               /* tFRNBF_SET  */
  YYSYMBOL_tFRNBF_GET = 239,               /* tFRNBF_GET  */
  YYSYMBOL_tFRNBF_GET2 = 240,              /* tFRNBF_GET2  */
  YYSYMBOL_tFRNBF_GET_BUFFER = 241,        /* tFRNBF_GET_BUFFER  */
  YYSYMBOL_tFRNBF_SET_BUFFER = 242,        /* tFRNBF_SET_BUFFER  */
  YYSYMBOL_tDATE = 243,                    /* tDATE  */
  YYSYMBOL_tTIME = 244,                    /* tTIME  */
  YYSYMBOL_tTOKEN = 245,                   /* tTOKEN  */
  YYSYMBOL_tTOKENALT = 246,                /* tTOKENALT  */
  YYSYMBOL_tSPLIT = 247,                   /* tSPLIT  */
  YYSYMBOL_tSPLITALT = 248,                /* tSPLITALT  */
  YYSYMBOL_tGLOB = 249,                    /* tGLOB  */
  YYSYMBOL_tSTART_PROGRAM = 250,           /* tSTART_PROGRAM  */
  YYSYMBOL_tSTART_EXPRESSION = 251,        /* tSTART_EXPRESSION  */
  YYSYMBOL_tSTART_STRING_EXPRESSION = 252, /* tSTART_STRING_EXPRESSION  */
  YYSYMBOL_tSTART_ASSIGNMENT = 253,        /* tSTART_ASSIGNMENT  */
  YYSYMBOL_tSTART_FUNCTION_DEFINITION = 254, /* tSTART_FUNCTION_DEFINITION  */
  YYSYMBOL_tEVAL = 255,                    /* tEVAL  */
  YYSYMBOL_tEVAL2 = 256,                   /* tEVAL2  */
  YYSYMBOL_tARGUMENT = 257,                /* tARGUMENT  */
  YYSYMBOL_258_ = 258,                     /* '-'  */
  YYSYMBOL_259_ = 259,                     /* '+'  */
  YYSYMBOL_260_ = 260,                     /* '*'  */
  YYSYMBOL_261_ = 261,                     /* '/'  */
  YYSYMBOL_UMINUS = 262,                   /* UMINUS  */
  YYSYMBOL_263_ = 263,                     /* ';'  */
  YYSYMBOL_264_ = 264,                     /* ','  */
  YYSYMBOL_265_ = 265,                     /* '('  */
  YYSYMBOL_266_ = 266,                     /* ')'  */
  YYSYMBOL_267_ = 267,                     /* '#'  */
  YYSYMBOL_YYACCEPT = 268,                 /* $accept  */
  YYSYMBOL_program_or_expression = 269,    /* program_or_expression  */
  YYSYMBOL_program = 270,                  /* program  */
  YYSYMBOL_statement_list = 271,           /* statement_list  */
  YYSYMBOL_272_1 = 272,                    /* $@1  */
  YYSYMBOL_273_2 = 273,                    /* $@2  */
  YYSYMBOL_assignment = 274,               /* assignment  */
  YYSYMBOL_statement = 275,                /* statement  */
  YYSYMBOL_276_3 = 276,                    /* $@3  */
  YYSYMBOL_277_4 = 277,                    /* $@4  */
  YYSYMBOL_278_5 = 278,                    /* $@5  */
  YYSYMBOL_279_6 = 279,                    /* $@6  */
  YYSYMBOL_280_7 = 280,                    /* $@7  */
  YYSYMBOL_281_8 = 281,                    /* $@8  */
  YYSYMBOL_clear_fill_clause = 282,        /* clear_fill_clause  */
  YYSYMBOL_string_assignment = 283,        /* string_assignment  */
  YYSYMBOL_to = 284,                       /* to  */
  YYSYMBOL_open_clause = 285,              /* open_clause  */
  YYSYMBOL_seek_clause = 286,              /* seek_clause  */
  YYSYMBOL_string_scalar_or_array = 287,   /* string_scalar_or_array  */
  YYSYMBOL_string_expression = 288,        /* string_expression  */
  YYSYMBOL_string_function = 289,          /* string_function  */
  YYSYMBOL_number_assignment = 290,        /* number_assignment  */
  YYSYMBOL_expression = 291,               /* expression  */
  YYSYMBOL_292_9 = 292,                    /* $@9  */
  YYSYMBOL_293_10 = 293,                   /* $@10  */
  YYSYMBOL_arrayref = 294,                 /* arrayref  */
  YYSYMBOL_string_arrayref = 295,          /* string_arrayref  */
  YYSYMBOL_coordinates = 296,              /* coordinates  */
  YYSYMBOL_function = 297,                 /* function  */
  YYSYMBOL_const = 298,                    /* const  */
  YYSYMBOL_number = 299,                   /* number  */
  YYSYMBOL_symbol_or_lineno = 300,         /* symbol_or_lineno  */
  YYSYMBOL_dimlist = 301,                  /* dimlist  */
  YYSYMBOL_function_or_array = 302,        /* function_or_array  */
  YYSYMBOL_stringfunction_or_array = 303,  /* stringfunction_or_array  */
  YYSYMBOL_call_list = 304,                /* call_list  */
  YYSYMBOL_305_11 = 305,                   /* $@11  */
  YYSYMBOL_calls = 306,                    /* calls  */
  YYSYMBOL_call_item = 307,                /* call_item  */
  YYSYMBOL_function_definition = 308,      /* function_definition  */
  YYSYMBOL_309_12 = 309,                   /* $@12  */
  YYSYMBOL_310_13 = 310,                   /* $@13  */
  YYSYMBOL_311_14 = 311,                   /* $@14  */
  YYSYMBOL_endsub = 312,                   /* endsub  */
  YYSYMBOL_function_name = 313,            /* function_name  */
  YYSYMBOL_export = 314,                   /* export  */
  YYSYMBOL_local_list = 315,               /* local_list  */
  YYSYMBOL_local_item = 316,               /* local_item  */
  YYSYMBOL_static_list = 317,              /* static_list  */
  YYSYMBOL_static_item = 318,              /* static_item  */
  YYSYMBOL_paramlist = 319,                /* paramlist  */
  YYSYMBOL_paramitem = 320,                /* paramitem  */
  YYSYMBOL_for_loop = 321,                 /* for_loop  */
  YYSYMBOL_322_15 = 322,                   /* $@15  */
  YYSYMBOL_323_16 = 323,                   /* $@16  */
  YYSYMBOL_324_17 = 324,                   /* $@17  */
  YYSYMBOL_325_18 = 325,                   /* $@18  */
  YYSYMBOL_next = 326,                     /* next  */
  YYSYMBOL_step_part = 327,                /* step_part  */
  YYSYMBOL_next_symbol = 328,              /* next_symbol  */
  YYSYMBOL_switch_number_or_string = 329,  /* switch_number_or_string  */
  YYSYMBOL_330_19 = 330,                   /* $@19  */
  YYSYMBOL_sep_list = 331,                 /* sep_list  */
  YYSYMBOL_number_or_string = 332,         /* number_or_string  */
  YYSYMBOL_case_list = 333,                /* case_list  */
  YYSYMBOL_334_20 = 334,                   /* $@20  */
  YYSYMBOL_default = 335,                  /* default  */
  YYSYMBOL_336_21 = 336,                   /* $@21  */
  YYSYMBOL_do_loop = 337,                  /* do_loop  */
  YYSYMBOL_338_22 = 338,                   /* $@22  */
  YYSYMBOL_loop = 339,                     /* loop  */
  YYSYMBOL_while_loop = 340,               /* while_loop  */
  YYSYMBOL_341_23 = 341,                   /* $@23  */
  YYSYMBOL_342_24 = 342,                   /* $@24  */
  YYSYMBOL_wend = 343,                     /* wend  */
  YYSYMBOL_repeat_loop = 344,              /* repeat_loop  */
  YYSYMBOL_345_25 = 345,                   /* $@25  */
  YYSYMBOL_until = 346,                    /* until  */
  YYSYMBOL_if_clause = 347,                /* if_clause  */
  YYSYMBOL_348_26 = 348,                   /* $@26  */
  YYSYMBOL_349_27 = 349,                   /* $@27  */
  YYSYMBOL_350_28 = 350,                   /* $@28  */
  YYSYMBOL_351_29 = 351,                   /* $@29  */
  YYSYMBOL_endif = 352,                    /* endif  */
  YYSYMBOL_short_if = 353,                 /* short_if  */
  YYSYMBOL_354_30 = 354,                   /* $@30  */
  YYSYMBOL_end_of_if = 355,                /* end_of_if  */
  YYSYMBOL_else_part = 356,                /* else_part  */
  YYSYMBOL_elsif_part = 357,               /* elsif_part  */
  YYSYMBOL_358_31 = 358,                   /* $@31  */
  YYSYMBOL_359_32 = 359,                   /* $@32  */
  YYSYMBOL_maybe_then = 360,               /* maybe_then  */
  YYSYMBOL_inputlist = 361,                /* inputlist  */
  YYSYMBOL_362_33 = 362,                   /* $@33  */
  YYSYMBOL_input = 363,                    /* input  */
  YYSYMBOL_readlist = 364,                 /* readlist  */
  YYSYMBOL_readitem = 365,                 /* readitem  */
  YYSYMBOL_datalist = 366,                 /* datalist  */
  YYSYMBOL_printlist = 367,                /* printlist  */
  YYSYMBOL_using = 368,                    /* using  */
  YYSYMBOL_inputbody = 369,                /* inputbody  */
  YYSYMBOL_370_34 = 370,                   /* $@34  */
  YYSYMBOL_371_35 = 371,                   /* $@35  */
  YYSYMBOL_372_36 = 372,                   /* $@36  */
  YYSYMBOL_373_37 = 373,                   /* $@37  */
  YYSYMBOL_374_38 = 374,                   /* $@38  */
  YYSYMBOL_375_39 = 375,                   /* $@39  */
  YYSYMBOL_376_40 = 376,                   /* $@40  */
  YYSYMBOL_377_41 = 377,                   /* $@41  */
  YYSYMBOL_378_42 = 378,                   /* $@42  */
  YYSYMBOL_379_43 = 379,                   /* $@43  */
  YYSYMBOL_380_44 = 380,                   /* $@44  */
  YYSYMBOL_381_45 = 381,                   /* $@45  */
  YYSYMBOL_382_46 = 382,                   /* $@46  */
  YYSYMBOL_prompt = 383,                   /* prompt  */
  YYSYMBOL_printintro = 384,               /* printintro  */
  YYSYMBOL_hashed_number = 385,            /* hashed_number  */
  YYSYMBOL_goto_list = 386,                /* goto_list  */
  YYSYMBOL_gosub_list = 387                /* gosub_list  */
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
#define YYFINAL  263
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   16753

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  268
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  120
/* YYNRULES -- Number of rules.  */
#define YYNRULES  667
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  2121

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   513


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
       2,     2,     2,     2,     2,   267,     2,     2,     2,     2,
     265,   266,   260,   259,   264,   258,     2,   261,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,   263,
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
     255,   256,   257,   262
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,   243,   243,   244,   245,   246,   247,   250,   253,   254,
     254,   254,   257,   258,   259,   260,   263,   264,   265,   266,
     267,   268,   269,   270,   271,   272,   273,   274,   275,   276,
     277,   278,   278,   279,   279,   280,   281,   282,   283,   284,
     285,   286,   286,   288,   288,   290,   291,   292,   293,   294,
     295,   296,   297,   298,   299,   300,   300,   301,   301,   302,
     303,   304,   305,   306,   307,   308,   309,   310,   318,   319,
     320,   321,   322,   324,   325,   326,   327,   328,   329,   330,
     331,   332,   333,   334,   335,   336,   337,   338,   339,   340,
     341,   342,   343,   344,   345,   350,   351,   352,   353,   354,
     355,   356,   357,   358,   359,   360,   361,   362,   363,   364,
     365,   366,   367,   368,   369,   370,   371,   372,   373,   374,
     378,   379,   380,   381,   382,   383,   384,   385,   386,   387,
     388,   389,   390,   391,   392,   393,   394,   395,   396,   397,
     398,   399,   400,   401,   402,   403,   404,   405,   406,   407,
     408,   409,   410,   411,   412,   413,   414,   415,   416,   417,
     418,   419,   420,   421,   422,   423,   424,   425,   426,   427,
     428,   429,   430,   434,   435,   436,   437,   438,   439,   440,
     441,   442,   443,   444,   445,   446,   447,   448,   449,   450,
     451,   452,   453,   454,   455,   456,   457,   458,   459,   460,
     461,   462,   463,   464,   465,   466,   467,   468,   469,   470,
     471,   472,   473,   474,   475,   476,   477,   478,   479,   480,
     481,   482,   483,   484,   485,   486,   487,   488,   489,   490,
     491,   492,   493,   494,   495,   497,   498,   499,   500,   501,
     502,   503,   504,   505,   506,   507,   508,   509,   513,   514,
     515,   516,   517,   521,   522,   523,   524,   525,   526,   529,
     530,   533,   534,   535,   536,   537,   540,   541,   544,   545,
     548,   549,   550,   551,   552,   553,   556,   557,   558,   559,
     560,   561,   562,   563,   564,   565,   566,   567,   568,   569,
     570,   571,   572,   573,   574,   575,   576,   577,   578,   579,
     580,   581,   582,   583,   584,   585,   588,   589,   592,   600,
     604,   605,   606,   607,   608,   609,   610,   611,   612,   613,
     617,   622,   623,   624,   625,   626,   627,   628,   629,   630,
     631,   632,   633,   634,   635,   636,   637,   640,   641,   644,
     644,   645,   645,   646,   647,   648,   649,   650,   651,   652,
     653,   654,   655,   656,   657,   658,   659,   660,   661,   662,
     663,   664,   665,   666,   667,   668,   669,   670,   671,   672,
     673,   674,   675,   676,   677,   680,   683,   686,   689,   690,
     691,   692,   693,   694,   695,   696,   697,   698,   699,   700,
     701,   702,   703,   704,   705,   706,   707,   708,   709,   710,
     711,   712,   713,   714,   715,   716,   717,   718,   719,   720,
     721,   722,   723,   724,   725,   726,   727,   728,   729,   730,
     731,   732,   733,   734,   735,   736,   737,   738,   739,   740,
     741,   742,   743,   744,   745,   746,   747,   748,   749,   750,
     751,   752,   753,   754,   755,   756,   757,   758,   759,   762,
     763,   766,   770,   771,   772,   775,   776,   777,   778,   779,
     780,   781,   782,   783,   784,   785,   786,   787,   788,   789,
     790,   793,   794,   795,   798,   799,   800,   801,   804,   805,
     808,   809,   810,   811,   814,   817,   820,   820,   823,   824,
     825,   828,   829,   832,   833,   836,   832,   841,   842,   845,
     846,   849,   850,   851,   852,   855,   856,   859,   860,   861,
     862,   865,   866,   869,   870,   871,   872,   875,   876,   877,
     880,   881,   882,   883,   886,   887,   892,   907,   886,   912,
     913,   914,   915,   916,   917,   920,   921,   924,   925,   930,
     930,   934,   935,   938,   939,   943,   945,   944,   949,   950,
     950,   954,   954,   960,   961,   962,   963,   964,   965,   969,
     970,   969,   976,   977,   981,   981,   986,   987,   988,   989,
     990,   991,   994,   995,   995,   997,   994,  1001,  1002,  1003,
    1004,  1005,  1006,  1009,  1009,  1014,  1015,  1018,  1019,  1022,
    1024,  1026,  1023,  1030,  1031,  1034,  1035,  1035,  1038,  1039,
    1041,  1042,  1046,  1047,  1050,  1051,  1053,  1054,  1058,  1059,
    1060,  1061,  1064,  1065,  1066,  1067,  1068,  1071,  1072,  1073,
    1076,  1076,  1077,  1077,  1078,  1078,  1079,  1079,  1080,  1080,
    1081,  1081,  1082,  1082,  1083,  1083,  1084,  1084,  1085,  1085,
    1086,  1086,  1087,  1087,  1088,  1088,  1091,  1092,  1095,  1096,
    1097,  1098,  1099,  1100,  1101,  1102,  1103,  1104,  1105,  1106,
    1107,  1108,  1111,  1112,  1114,  1115,  1118,  1119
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
  "tLOUDNESS", "tPLAY", "tSTOP", "tSIN", "tASIN", "tCOS", "tACOS", "tTAN",
  "tATAN", "tEXP", "tLOG", "tSQRT", "tSQR", "tMYEOF", "tABS", "tSIG",
  "tINT", "tCEIL", "tFLOOR", "tFRAC", "tROUND", "tMOD", "tRAN", "tVAL",
  "tLEFT", "tRIGHT", "tMID", "tLEN", "tMIN", "tMAX", "tSTR", "tINKEY",
  "tCHR", "tASC", "tHEX", "tDEC", "tBIN", "tUPPER", "tLOWER", "tMOUSEX",
  "tMOUSEY", "tMOUSEB", "tMOUSEMOD", "tMOUSE", "tKEYBOARD", "tTRIM",
  "tLTRIM", "tRTRIM", "tSTRING2", "tREPLACE", "tINSTR", "tRINSTR",
  "tCHOMP", "tSYSTEM", "tSYSTEM2", "tPEEK", "tPEEK2", "tPOKE",
  "tFRNFN_CALL", "tFRNFN_CALL2", "tFRNFN_SIZE", "tFRNBF_ALLOC",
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

#define YYPACT_NINF (-1640)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-573)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
     521, 13837, 11727, 13236,    33,   172,    82,   -62,   -58, -1640,
   -1640, -1640, -1640, -1640,   263,   263,   263,  8619, -1640, -1640,
   -1640, 13236, -1640, -1640, 13236,    14,   107, -1640, -1640, -1640,
   11727,   -38, -1640, 11727,   127, -1640, 11727, 11727, 11727,   197,
      52,   263,  3807,  2446,  4449,   164, 11727,  7583,  8878,   552,
      61, 11727, -1640,    27, 13236, 13236, 13236,    80,  6806,   745,
   11727, 11727,  9137,  9396,  7842,  6288, 11727,  7065,  9655,  9914,
   12228, 13236, 13236,   -20,  7324, 10173, 10432, 10691, 11727, 11727,
    6029,  6547,  5511,  5770, 10950, 11209, 12356, 12484, 12612,    48,
      50,  8101, 13236,    -2,    -1,   116,   -47,    -4,     1,     7,
      11,  4449, 13236, 13236, 13236, -1640,   204, -1640, -1640,    94,
   -1640, -1640, -1640, -1640,   182,   215, -1640,   244, -1640, -1640,
   -1640, -1640, -1640, -1640, -1640, -1640,    38,    51, -1640, -1640,
   -1640, -1640,    55,    67,   111,   117, 11727,   129,   162,   173,
     175,   177,   185,   121,   213,   225,   258,   284,   181,   290,
     -10,     3,   202,   228,   248,   -69,   -65,   -63,    31,   261,
     332,   374,   406,   333, -1640,    34, 13236, 11727,   436,   438,
     513,   379,   389,   403,   423,   435,   479,   482,   495,   522,
     524,   528,   532,   546,   561,   589,   603,   620,   632,   653,
     656,   666,   668,   670,   697,   720,   721,   733,   742,   752,
     755,   769,   770,   782,   792,   794,   804,   807,   816,   817,
     832,   491,   499,   841,   842,   844,   850,   857,   864,   867,
     873,   877,   881,   887,   888,   889,   890,   891,   901,   902,
     903,   916,   927,   929,   935,   954,  1000,  1002,  1012,  1016,
    1023,  1024,  1025, 11727, 11727,    64, -1640,   563, -1640, -1640,
   -1640, -1640,   573,   584,   683,   693,   803, 13236,   -37,   912,
     182,   215,   989, -1640, 11727, -1640, 13236, -1640,  1117, 11727,
   13609, -1640, -1640, -1640, -1640, -1640,   264,   454,   465,   548,
     802, -1640, 11727, -1640,   802, -1640, -1640, 11727, 13609,   599,
    1026,  1162,  1027,     8, 11727,   -32,    64,  3313,  1036,  1048,
     915,  3313,    64,  2328,    64,  2664,  1052,  1054,   967, -1640,
   -1640,   936,   936, -1640, -1640,   977, -1640,  8360, 13236, 11727,
      54,  3313,  1004,   121, -1640, -1640, -1640,  1062, 11727, 13236,
   13236, 13236, 13236, 13981, -1640, 11727, -1640,    -8, 13236,  1063,
   -1640, -1640, 11727, 11468, -1640, -1640,  3313, -1640, -1640,   802,
      -9,    -9, -1640, 13236, 13236, 13236,    -8, 11727, 11727, 11727,
   11727, 11727, 11727, 11727, 13236, 13236, 11727, 11727, 11727, 11727,
   11727,    -8,    -8, 13236,  1064, 13236,  1073, 13236, 13236,    -8,
   13236, 13236, 13236, 13236,    -8,  1074, 13236, 13236, 13236,    -8,
   13236,    -8, 13236,  1077, 13236,   155,   222,   255, 13236, 13236,
   13236, 13236, 13236,    -8, 13236,    -8, 13236,    -8, 13236,    -8,
      -8,    -8, 13236, 13236, 13236, 13236, 13236,    -8, 13236, 13236,
   13236, 13236,    -8, 13236, 13236, 13236, 13236, 13236, 13236, 13236,
      -8, 13236, 13236, 13236, 12738, 13236, 13236,    -8, 13236,  1090,
   13236,  1098, 13236,   256, 13236,   396, 13236,   428, 13236, 13236,
   13236, 13236, 13236, 14060,   526, 11727, 11727, 11727, 11727,  1366,
    1366,  1366,  4719, 13236,   273,  1114,   802,   645,   655, -1640,
    1344, 11727, 11727, 11727, 11727, 13236, -1640, -1640, -1640, 11727,
   11727,  1232, 11727, 11727, 11727, 11727,  4182,  4449, 13236, -1640,
     574,   574, 11727, 11727, 13236, 13236, 13236, 13236, 13236, 13236,
   13236, 13236, 13236, 13236, 13236, 13236, 13236, 13236, 13236, 13236,
   13236, 13236, 13236, 12861, 13236, 13236, 13236,  1116, -1640, 13236,
    1124,  1130,   673,  1133, 13236, 13236, -1640, 11727, 11727, 11727,
   11727, 11727, 11727, 11727, 11727, 11727, 11727,  4449, 11727, 11727,
   11727, 11727, 11727, 11727, 11727, 11727,  4983, 13236, 13236, 13236,
   13236, 13236, 11727, 11727, 11727,  5247, 11727, 13236, 11727, 13236,
   11727, 13236, 13236,  1951,  2908, 11974, 12097, 13236, 13236, 13236,
   13236, 13236, 11727, 13236, 13236, 13236, 13236, 13236, 13236,  4449,
   13236, -1640, -1640, 13236, 11727, 13236, 13236, 13236, 13236, 13236,
     987,  1137, 13236,  1366, 13236,  1366, 13236, 13236, 13236,  1330,
     105,   853, 13236, 13236, 13236, 13236, 13236, 13236, 13236, 13236,
   -1640, -1640, -1640, 11727, 11727, 11727, 11727, 11727, 11727, 11727,
   11727, 11727, 11727, 11727, 11727,  -226, -1640, -1640, -1640,  3313,
    1159,   802,  1177,  1348,  3313,   179, -1640, -1640, -1640, -1640,
    1166,  1181,  1185, -1640,  1196,  1207,  1186, -1640,    64,  3313,
    1212, -1640,    64,  3313,  1442,   955,  1440, 13609, 11727,  1222,
   13236, -1640, -1640, 11727,    64,   545,   324,  1230,  1430,  1250,
      12, -1640,  1487, -1640, -1640,   609, 11727, 11727, -1640, -1640,
     197, -1640, -1640,    63, 14180,   802,  3313,   537, 12987, 11727,
      -8,   802,   802,   802,   695, 11727, -1640,   -32, -1640, -1640,
   11727,   699, 13236, -1640, 11727,    -8, 11727, 11727,   802,   802,
     741, 11727,  1247,    -8,  1283,    -8,  1284,    -8,    -8,   759,
     802,  1286,  1287,    -8,    -8, 14202, 11727, 11727,   760, 13236,
     767, 13236,   802,   768, 11727,   786,   802,   787,   789, 11727,
   13236,   790,   796,   799, 11727,   806, 11727,   825, 13236,   829,
   11727, 13236, 13236,   836,   837,   840,   859,   869, 11727,   872,
   11727,   876, 11727,   880, 11727, 11727, 11727,   802,   910,   958,
     802,   959, 11727,   802,   969,   970,   976, 11727,   802,   978,
     979,   802,   986,   988,   992, 11727,  1019,   802,  1021, 13236,
    1051,  1057,  1061, 11727,  1091, 13236,  1092, 13236,  1093, 13236,
    1099, 13236,  1102, 13236,   802,  1109,  1111,  1121,   802, 11727,
   13236,  3313,  3313,  3313,  3313,  1258,  1294,  1303,  1307, -1640,
    1003,   -23, 11727, 11727, 11727, 11727, -1640,  1313,    -8,    -8,
    3313,   802,   753,  1323,  1324, 14238, 14259,  1087, 14274, 14289,
   14304,  1334,     5,  1343,  1351,  1146,  1353,  1354,  1368,  1416,
    1373,  1388,    -8, 14319,  1147,   -15,   802,   802,   802,   802,
     802,  1150,   802,   802,   802,  1154,   802,   802,  1156,   802,
     802,  1157,   802, 13236,   802,  1158,   802,  1165, 13236,    42,
   13236, 13236, 13236, 13236,  1168,   802,  1223,  1259,  1381,  1616,
    1755,   647,  2010,   691,  2061,  2149,  1418,  2179,  2278,  2646,
    2683,  2720,  2736,  2935, 14334, -1640,  3112,    43,  1175,  1201,
    1203,    59, 14349, 14379,   141,   706, -1640,  3178,  3193,    65,
    3221,  -102,  3393,    75,   221, -1640,   274, -1640,   275, -1640,
     276, -1640,   277,   802,   802,   291,   331,   399, 14401,  1209,
    1210,  1211,   400,   427,   430,   608,  1433,   -70,  1456,  1474,
     431,  3464,   432,   -60,  1242,  1245,  1246, -1640, -1640,  1248,
    -169,  1249,    93,  1263,   450,   466, -1640, -1640,   802,   802,
     802,   802,   802,   802,   802, -1640, 11727, 11727,  1550,   555,
    1132,   108,    36,    28,   -21, -1640,   -52,   -52,  1330,  1330,
   -1640, -1640, -1640, 13609, -1640, -1640, 11727, -1640, -1640, -1640,
   -1640,   263,   263, -1640, -1640,   465, -1640, -1640,   548, 11727,
   -1640,  1471, -1640, -1640, -1640, -1640, -1640, -1640, -1640, -1640,
     822, 14416, 11727,   -17,  3592, 13362, -1640, -1640, 11727, 11727,
    1400, 13236, -1640, -1640, 11727, -1640,   879,  1484,  1490,  1431,
    1453, 14437, 14548,  1518,  1519, -1640, -1640, -1640, 11727,  1590,
    1647, -1640,  1267, 14578, 11727, 13236,  3313, -1640, -1640, 13236,
    1271, -1640, 11727, 14615, 14636, 13236,  1398, 13236, 11727, 11727,
   11727, 13236, 11727, 11727, 11727, 11727, 11727, 11727, 11727, 11727,
    1482,  1514, 11727,  1275, 11727,  1277, 11727,  1517, 13236, 13236,
   13236,  1538,  1278, 13236, 13236, 11727,  1541, 13236,  1549, 11727,
    1279, 13236, 14651,   802,   802, 13236, 13236, 11727, 13236, 11727,
    1551, 13236,  1558, 13236,  1559, 11727,  1585,  1589,  1614, 11727,
   11727, 11727,  1615, 13236, 11727, 11727,  1617, 13236, 11727, 13236,
   13236, 11727,  1619, 13236, 11727,  1285, 11727, 13236, 11727,  1620,
   13236,  1295, 11727,  1298, 11727,  1301, 13236,  1302, 13236,  1305,
   13236, 13236, 13236, 14666,  1309, -1640, 11727, 11727, 11727, -1640,
   -1640,    64,  3313,    64,  3313, 14681, 14696, 13609, 11727, 11727,
   11727, -1640, -1640, -1640, -1640, -1640, 11727, 11727, -1640, 11727,
   11727, 11727, -1640, 13236, -1640, 13113, -1640, 13236,  1548,  1622,
   -1640, -1640, 11727, 11727, 11727, 11727, 13236, -1640, 13236, 11727,
   11727, 11727,   802, 11727, 13236,   468, -1640,  1311,  1315,  1319,
    1321, 11727, -1640, -1640, -1640, -1640, -1640, 11727, -1640, -1640,
   11727, -1640, -1640, -1640, -1640, -1640, -1640, -1640, -1640, -1640,
   -1640, -1640, 11727, -1640, -1640, 11727, 11727, 11727, -1640, 11727,
   11727, -1640, 13236, -1640, -1640, -1640, -1640, -1640, 11727, -1640,
   -1640, -1640, -1640, -1640, -1640, -1640, -1640, -1640, -1640, -1640,
   13236, 13236, 13236, 13236, -1640, -1640, -1640, -1640, -1640, 13236,
   -1640, -1640, -1640, -1640, -1640, -1640, 11727, -1640, 11727, 11727,
   11727,  1875, 13236, -1640,  1875, 13236, -1640, 13236, -1640, -1640,
    1232,   391, 11727,    20,  3313, -1640,  1621, -1640,  1627,  1628,
    1630, -1640,  1632,  1633, -1640, -1640, -1640,   856, 13609, -1640,
   -1640, -1640, 11727, 14711, 13236,  1828, -1640, 13236,   802,    64,
     545, 14726, 11727,    -6,   879,   879,  3619,  1635,  1636, -1640,
    1629, -1640, -1640, -1640, -1640, 11727, 11727, -1640, -1640, 14747,
    4449,  4449, 13236, 13236,  1638,  1322,   802, 13236, -1640, 11727,
   11727,  1328, 13236,   802,  1640, 14777,    -8,  1329,  1641,    -8,
      64, 14792, 14814, 14925,    -8,  1642, 14946, 13236, 13236,  3313,
   13236,  3313, 13236,    64,  3313, 13236,  1337,   802,   802, 13236,
   13236,  1338,  1339,   757,  3313, 13236,  1340, 13236,  3313, 13236,
    1350, 13236,  1352,  1356,  3313,   802,  3313, 13236,  1369, 13236,
    1371, 13236,  3313, 13236, 13236, 13236,    64, 14991,    64,  3313,
    3313, 13236,   802,  3313,  3313, 13236,  1372,   906,  3313,   802,
     802,  3313, 13236,  1384, 15013, 11727,  3313,  1385,  3313, 13236,
     802, 13236, 15028, 13236,   919, 15043, 13236,  1386, 13236,  1387,
   13236,   802,  1395,  1396, 13236, 13236,  1643,  4014,  4032,   938,
   13236, 13236, -1640,  3313,    -8, -1640,  1645,  4053,  4076,  4472,
    4741,  5005,   472,  1646,    19,   802, -1640, -1640,  5269,  7087,
    1652,    78,  1397,   802,  3313,  3313,  3313, 15058,   802, -1640,
   13236, 13236, 13236, 13236,  3313,  7346,  7605,  8123,  8382,  8641,
     966,  8900,  9159,    53,  9418,   474,  1399,    99,   122,   476,
    9677, 15073, 15088,  9936,   126,   477,   138,   480,   493,    46,
   -1640, -1640, -1640,   263,   263, -1640, -1640, -1640, -1640, 11727,
    1864,  1870,  1868, 10195, 11727,   525,  1648,   192, -1640, 11727,
   15103, 13236,  1863, -1640, -1640, -1640, -1640, -1640, -1640,  1656,
    1657,  3313,  3313, 13236, -1640, -1640,   802,   802, 13236, 11727,
    1407, 15124,  3313, 11727,  1409, 13236, 13236, 11727, 13236, 13236,
   11727, 11727, 11727, 11727, 11727, 11727, 13236,   802,  1410,  1413,
    1417,  1419, 11727,  1436,  1439, 13236, 11727, 11727,  1448, 13236,
    1449,  1450, 11727,   802, 11727, 11727,  1451, 13236,  1452, 11727,
    1460,  1462,  1466,  1469, 13236,  1472,  1475, 11727, 13236,  1479,
   11727, 11727,  3313, 11727,  1485,  1488, 11727,   802, 13236, 13236,
    1489, 11727,  1498, 13236,  1500, 13236, 13236,   802,   802, -1640,
    1850,  1851, 11727,  1852,  1501,   802, 11727,   942, -1640, -1640,
   -1640, -1640, -1640, -1640, -1640, 13236, -1640, -1640, -1640, -1640,
   11727, 13236, 11727,   529,   542,  1509,   802, -1640, -1640, -1640,
   -1640, -1640, 11727, -1640, -1640, -1640, 13236, -1640, -1640, -1640,
   13236, 11727, -1640, 11727, -1640, -1640, -1640, 13236, 11727, -1640,
   13236, -1640, -1640, 13236, -1640, -1640, -1640, 11727, -1640, -1640,
   -1640, -1640, -1640,  1881,   914, 10454,  1872, 11727, 13236, 10713,
   11727,   551,  1666,  1487,   879,  1669,  1671,   879, -1640, -1640,
     802,  1512,    64, 15145, 13236, 13236,  3313, 13236,   802,   802,
    1674,   802,   802,    -8, 15160, 15190, 15302,    -8, 15323,  1513,
   13236, 11727, 11727, 13236, 15359, 11727, 13236,   802, 15389,  3313,
   13236,  1515, 13236, 11727, 15404, 15419,    64,  3313, 13236,   802,
   13236, 15434, 11727, 11727, 13236, 13236,   802, 11727, 13236,  1115,
    3313,   802, 11727, 15449, 15464, 15479, 11727, 13236, 15501,  1516,
     802, 13236,  1140, 15522, 13236,  1528, 13236,  1529,   802, 13236,
   13236, 10972, 13236, 11727, -1640,  1677,  1678,   142, -1640,   559,
   15537,   802,  3313, -1640, -1640, 13236, 11231,   575,   585, 11490,
   11749,   586, 11968,   587,   607,    95, 13609, 14065, 11727,  1892,
   -1640,  1679, -1640,  1680, 15558,   610,   923, 11990,  1889, 11727,
     879, -1640, -1640, -1640, -1640, 13236, 11727,   802,   802,   802,
   13236, 11727, 11727, 13236, 11727, 11727, 11727, 13236,  1535, 15678,
   15700,  1539, 11727, 15736,  1557, 11727,  1574, 11727,  1575, 15757,
   11727, 11727,  1576,  1577, 11727, 15772, 15787,   802,   802, 15802,
    1578, 11727, 15817, 11727, 11727, 11727, 15832,  1584, 11727, 13236,
     802, 13236, 13236,  1586, 11727,  1587, 13236,   802,   802,  1873,
     802,  3313,  1684,  1686,   942, -1640, -1640, 11727,   802, -1640,
   -1640, -1640, -1640, -1640, -1640, -1640, -1640, -1640, 11727, -1640,
    1868,  1915,   631, 13609, -1640, 13236, 11727, 11727, -1640, -1640,
    1689,  1487, -1640,  1690,  1487, 15847, -1640,   802,  3313,   802,
    1693, 15877,   802, 15899,  1694, 15914,  1588, 13236, 13236, 13236,
   13236, 15935, 13236, 13236, 16046, 11727,  3313, 13236, 11727,  3313,
   16076, 13236, 11727,  3313, 11727, 13236, 13236, 13236,  3313, 13236,
   16113, 16134, 16149, 13236, 13236,  3313,   802,  1596,   802, 13236,
    1200, 16164, 13236,   802, 13236, -1640, -1640, -1640, 13609, 12012,
    3313, 13609, -1640, -1640,  1868,  1422,   193, 16179, 12090,  1487,
   13236,   879,  1487, 11727,   879, 11727, 13236, 13236, 11727, 13236,
   13236, 13236,   802,   802,   802,  1598, 11727,   802,   802, 11727,
   16194,  1605, 16209, 11727,   802, 16224, 16245,   802,   802,   802,
     802, 11727, 13236, 11727,  1606,   802, 13236,   802, 13236, 13236,
    1607,   802,    49, -1640,  1868, 13609, -1640, -1640, -1640, -1640,
   -1640, -1640, -1640, 13236, -1640, 11727, -1640,   879,   218, -1640,
     879, 16275, -1640, 12347,   802,   802, 16290,   802,   802,   802,
   13236,  3313,  3313, 11727, 13236, 11727,  3313, 13236, 13236,  3313,
     802, 16312, 13236,   802,  1608,   802, 13236, -1640, -1640, -1640,
    1480,  1868,   634, 12475, -1640, 13236, -1640, -1640, 11727, -1640,
   13236,   802, 16423,   802, 16444,   802,   802, 11727,   802, 13236,
     802, -1640, -1640, -1640, -1640, -1640, -1640,  1955,  1881, -1640,
   -1640,   635,  1487, 13753,  1487,   802, 13236, 13236, 16489,   802,
   -1640, -1640, -1640, -1640,   879, -1640,   879,  1609,   802, 13236,
    1487, -1640,  1487, -1640, 13236,   802,   879,   879,   802, -1640,
   -1640
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int16 yydefact[] =
{
       0,   248,     0,     0,     0,   501,     0,     0,     0,   242,
     524,   559,   564,    18,     0,     0,     0,     0,    31,    33,
     502,     0,   486,   486,     0,   503,    25,    27,   539,   551,
       0,   648,    55,    67,     0,   239,   240,     0,     0,     0,
       0,    65,     0,     0,     0,     0,     0,     0,     0,   249,
     250,     0,   230,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   231,
       0,     0,     0,     0,     0,     2,     9,    17,     8,     0,
      12,    46,    48,    14,    29,    30,    28,     0,    20,    21,
      24,    23,    22,    35,    36,   474,   359,   270,   475,   476,
     477,   273,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   320,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   284,
       0,     0,     0,     0,     0,     0,     0,   419,   422,   425,
     428,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   301,   303,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   271,     0,   373,   353,
     358,   272,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     1,     0,   486,     0,   486,     0,     0,
      16,   479,   478,    37,    38,    45,     0,     0,     0,     0,
      19,    50,   488,    51,    49,   504,    26,     0,    16,   583,
       0,   652,     0,     0,   612,   644,    69,    68,     0,     0,
      70,   241,    60,     0,    62,     0,   604,   606,    63,   602,
     608,     0,     0,   609,   471,    64,    66,     0,   226,     0,
       0,   663,     0,    92,   228,    86,    47,     0,     0,     0,
       0,     0,     0,     0,    74,     0,    57,    79,     0,     0,
      94,    93,     0,     0,   251,   252,   229,    13,    15,   243,
       0,     0,    85,     0,     0,     0,     0,     0,     0,     0,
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
       0,     0,     0,     0,     0,     0,   244,     0,     0,     7,
       0,     0,     0,     0,     0,     0,   493,   486,   486,     0,
       0,   343,     0,     0,     0,     0,     0,     0,     0,   449,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   319,     0,
       0,     0,     0,     0,     0,     0,   454,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   486,   486,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   365,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       3,   341,   339,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     4,     5,     6,   337,
       0,   253,     0,     0,   560,     9,    39,    40,    41,    43,
     507,   508,    32,   505,   513,   514,    34,   511,   491,   492,
     487,   489,   544,   543,     0,     9,     0,    16,     0,     0,
       0,   649,   650,     0,   615,   617,    52,     0,     0,     0,
       0,    56,   646,   486,   486,     0,     0,     0,   486,   486,
       0,   473,   472,     0,     0,   227,   662,     0,     0,     0,
       0,    96,    73,   100,     0,     0,    78,   644,   260,   259,
       0,     0,     0,    75,     0,    81,     0,     0,   102,   103,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     118,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   137,     0,     0,     0,   141,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   179,     0,     0,
     180,     0,     0,   185,     0,     0,     0,     0,   194,     0,
       0,   197,     0,     0,     0,     0,     0,   204,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   219,     0,     0,     0,   224,     0,
       0,   123,   122,   124,   125,   268,     0,     0,     0,   232,
       0,     0,     0,     0,     0,     0,    10,     0,     0,     0,
     338,   258,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   306,   310,   307,   311,
     467,     0,   466,   456,   455,     0,   458,   457,     0,   460,
     459,     0,   463,     0,   461,     0,   316,     0,     0,     0,
       0,     0,     0,     0,     0,   453,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   399,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   285,     0,     0,     0,
       0,     0,     0,     0,     0,   420,     0,   423,     0,   426,
       0,   429,     0,   321,   322,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   302,   304,     0,
       0,     0,     0,     0,     0,     0,   275,   374,   368,   370,
     372,   369,   371,   366,   367,   274,     0,     0,   346,   348,
     350,   347,   349,   344,   345,   364,   361,   360,   362,   363,
     484,   485,   525,    16,   571,   569,     0,   570,   566,   568,
     565,     0,     0,   486,   486,     0,   486,   486,     0,     0,
     541,   545,   558,   556,   557,   554,   553,   555,   552,   573,
       9,     0,     0,     0,     0,     0,   613,    53,    54,     0,
       0,     0,   620,   622,     0,   647,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   603,   610,   611,     0,     0,
       0,   263,   262,   266,     0,     0,   377,    58,    76,     0,
      89,    80,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   120,   159,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   486,     0,     0,     0,   233,
     234,   235,   236,   237,   238,     0,     0,    16,     0,     0,
       0,   499,   500,   494,   441,   333,     0,     0,   432,     0,
       0,     0,   442,     0,   443,     0,   436,     0,     0,     0,
     354,   355,     0,     0,     0,     0,     0,   470,     0,     0,
       0,     0,   462,     0,     0,     0,   317,     0,     0,     0,
       0,     0,   378,   379,   380,   381,   382,     0,   383,   385,
       0,   386,   388,   389,   351,   395,   396,   390,   392,   393,
     394,   391,     0,   398,   403,     0,     0,     0,   402,     0,
       0,   283,     0,   280,   286,   287,   404,   331,     0,   405,
     332,   288,   289,   418,   421,   424,   427,   292,   290,   291,
       0,     0,     0,     0,   295,   411,   296,   417,   416,     0,
     305,   412,   297,   413,   298,   415,     0,   299,     0,     0,
       0,     0,     0,   326,     0,     0,   328,     0,   448,   336,
     342,   340,     0,     9,   567,   664,    42,   666,    44,     0,
       0,   506,     0,     0,   512,   490,   542,   548,    16,   585,
     586,   584,     0,     0,     0,   653,   651,     0,   618,   616,
     617,     0,     0,     0,     0,     0,     0,   598,   600,   645,
     595,   480,   482,   486,   486,     0,     0,   605,   607,    71,
       0,     0,     0,     0,     0,    97,   132,     0,    77,     0,
       0,     0,     0,   108,     0,     0,     0,     0,     0,     0,
     105,     0,     0,     0,     0,     0,     0,     0,     0,   128,
       0,   130,     0,   135,   136,     0,     0,   140,   139,     0,
       0,     0,     0,     0,   148,     0,     0,     0,   155,     0,
       0,     0,     0,     0,   162,   161,   163,     0,     0,     0,
       0,     0,   170,     0,     0,     0,   174,     0,   176,   177,
     178,     0,   182,   184,   183,     0,   187,   190,   191,   195,
     196,   193,     0,     0,     0,     0,   201,     0,   203,     0,
     207,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   221,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,    11,    87,     0,    91,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   450,   375,   376,     0,     0,
       0,     0,   468,   465,   312,   313,   314,     0,   464,   318,
       0,     0,     0,     0,   452,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     563,   562,   561,     0,     0,   509,   510,   515,   516,     0,
       0,     0,   574,     0,     0,     0,     0,     0,   614,     0,
       0,     0,   634,   621,   623,   624,   486,   486,   596,     0,
       0,    59,    61,     0,   264,   265,   261,   267,     0,     0,
      90,    83,    84,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   119,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   149,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   202,     0,     0,     0,     0,   208,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   222,   121,   269,
       0,     0,     0,     0,   246,   247,     0,   517,   430,   431,
     433,   434,   435,   444,   445,     0,   446,   356,   357,   329,
       0,     0,     0,     0,     0,     0,   308,   384,   387,   397,
     276,   277,     0,   279,   400,   401,     0,   281,   406,   293,
       0,     0,   407,     0,   409,   324,   300,     0,     0,   335,
       0,   438,   325,     0,   440,   327,   352,     0,   665,   667,
     546,   549,   540,   589,   655,     0,   654,     0,     0,     0,
       0,     0,     0,   646,     0,     0,     0,     0,   481,   483,
      72,     0,    98,     0,     0,     0,   104,     0,   109,   112,
       0,   107,   110,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   145,     0,   146,
       0,     0,     0,     0,   150,     0,   156,   157,     0,   165,
       0,   167,     0,     0,     0,     0,   175,     0,     0,     0,
     189,   192,     0,     0,     0,     0,     0,     0,     0,     0,
     211,     0,     0,     0,     0,     0,     0,     0,   223,     0,
       0,     0,     0,     0,    88,   520,   521,     0,   518,     0,
       0,   469,   315,   451,   323,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   535,    16,   248,     0,   587,
     659,     0,   656,     0,     0,     0,   626,     0,   636,     0,
       0,   625,   599,   601,   597,     0,     0,   131,    82,   101,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   171,   172,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     210,     0,     0,     0,     0,     0,     0,   256,   257,     0,
     255,   245,     0,     0,     0,   495,   447,     0,   309,   278,
     282,   294,   408,   410,   414,   334,   437,   439,     0,   526,
     547,     9,   593,    16,   575,     0,     0,     0,   619,   638,
       0,   646,   628,     0,   646,     0,   635,    95,    99,   116,
       0,     0,   113,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   153,     0,     0,   151,
       0,     0,     0,   168,     0,     0,     0,     0,   188,     0,
       0,     0,     0,     0,     0,   209,   212,     0,   214,     0,
       0,     0,     0,   220,     0,   522,   523,   519,    16,     0,
     536,    16,   594,   590,   588,     0,     0,     0,     0,   646,
       0,     0,   646,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   126,   127,   129,     0,     0,   138,   133,     0,
       0,     0,     0,     0,   160,     0,     0,   169,   173,   181,
     186,     0,     0,     0,     0,   206,     0,   213,     0,     0,
       0,   254,     9,   330,   527,    16,   582,   579,   580,   581,
     577,   578,   576,     0,   660,     0,   657,     0,     0,   627,
       0,     0,   637,     0,   115,   106,     0,   117,   111,   225,
       0,   142,   147,     0,     0,     0,   158,     0,     0,   205,
     200,     0,     0,   215,     0,   218,     0,   498,   497,   496,
       0,   591,     0,     0,   639,     0,   640,   629,     0,   630,
       0,   134,     0,   152,     0,   164,   166,     0,   198,     0,
     216,   530,   532,   533,   534,   529,   531,   537,   589,   661,
     658,     0,   646,     0,   646,   114,     0,     0,     0,   217,
     538,   528,   592,   642,     0,   632,     0,   143,   154,     0,
     646,   641,   646,   631,     0,   199,     0,     0,   144,   643,
     633
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
   -1640, -1640, -1640,  -264, -1640, -1640,  1956,   797, -1640, -1640,
   -1640, -1640, -1640, -1640, -1640,  1910,   531, -1640, -1640,  -374,
      -3, -1640,  1913,  1753, -1640, -1640,  1478,  -482,  3155, -1640,
    1289,   -30,   -14, -1640,     4,    10,   169, -1640, -1640,   961,
    1970, -1640, -1640, -1640, -1640, -1640, -1640, -1640,   974, -1640,
     972, -1640,   109, -1640, -1640, -1640, -1640, -1640, -1640, -1640,
   -1640, -1640, -1640, -1640,   462, -1640, -1640, -1640, -1640, -1640,
   -1640, -1640, -1640, -1640, -1640, -1640, -1640, -1640, -1640, -1640,
   -1640, -1640, -1640, -1640, -1640, -1640, -1640, -1640, -1640,  -104,
   -1640, -1640, -1640, -1218, -1640, -1640, -1640,  1306, -1640, -1640,
     667,  1291, -1640, -1640, -1640, -1640, -1640, -1640, -1640, -1640,
   -1640, -1640, -1640, -1640, -1640, -1639, -1640,     2, -1640, -1640
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
       0,     6,   105,   106,   470,  1167,   107,   108,   278,   279,
    1001,  1002,   295,   697,   109,   110,   700,   111,   112,   816,
     245,   246,   113,   333,   977,   976,   848,   849,   334,   248,
     313,   249,   273,   300,   250,   251,   281,   282,   650,   651,
     116,   832,  1456,  1958,  2059,  1173,   117,   642,   643,   646,
     647,  1777,  1778,   118,   268,  1292,  1961,  2060,  2087,  1889,
    2101,   119,   287,  1011,   654,  1307,  1796,  1521,  1797,   120,
     288,  1018,   121,   269,   993,  1512,   122,   270,  1000,   123,
     656,  1308,  1683,  1965,  2022,   124,   657,  1311,  1894,  1799,
    2015,  2088,  1963,  1329,  1697,  1330,   308,   309,   315,   666,
    1026,   671,  1324,  1325,  1694,  1901,  1972,  2094,  2112,  1693,
    1904,  1969,  2092,  2110,   672,  1036,   294,   322,  1296,  1298
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
     258,   274,   275,   698,   698,   114,   635,   626,   260,   851,
     314,   115,   661,   264,   261,   662,  1032,   266,   280,  1033,
     290,   284,   291,   292,   655,   620,   667,   316,   668,   669,
     296,     7,     8,   609,   302,   304,  1510,     7,     8,   320,
     966,   398,   285,   503,   504,   326,   327,   506,   507,   509,
     510,   349,   350,   351,  1810,   125,   620,   260,  1677,   128,
     129,   130,   310,   261,  1511,   687,   125,   395,   396,   397,
     128,   129,   130,  1046,  2057,   602,   603,   604,   605,   606,
     607,   608,   263,   443,   445,   447,   817,   818,   505,   454,
     698,   399,   508,  2058,   511,  1282,   455,  1283,   464,   466,
     467,   468,   496,   465,   619,   620,  1533,  1534,  1888,   611,
     612,   618,   619,   620,   286,   498,   613,   614,   615,   616,
     617,   618,   619,   620,   602,   603,   604,   605,   606,   607,
     608,   298,   299,    53,   602,   603,   604,   605,   606,   607,
     608,   611,   612,   512,   513,   449,   520,   497,   613,   614,
     615,   616,   617,   618,   619,   620,   345,   609,   611,   612,
     499,   450,  1248,   522,  1249,   613,   614,   615,   616,   617,
     618,   619,   620,   456,   457,   602,   603,   604,   605,   606,
     607,   608,   617,   618,   619,   620,   471,   472,   514,   609,
     352,   521,   283,   994,  1269,   995,  1270,   996,   473,   609,
      20,   306,   307,   265,  1276,    25,  1277,   267,   623,   624,
     448,   602,   603,   604,   605,   606,   607,   608,   459,   960,
     997,   962,   609,   998,    96,    97,    98,   458,   999,   293,
      96,    97,    98,   488,   489,   670,   609,   621,   622,   623,
     624,   600,   609,  1160,   609,   328,   329,  1314,   469,  1315,
     609,  1197,   330,   609,   625,   699,   699,   474,  1531,   331,
    1532,   460,  1971,   631,   609,  1974,   461,   271,   476,  1183,
     272,  1184,   462,   663,   114,   332,   463,  1034,   609,   648,
     115,   681,   682,  1635,   652,  1636,   621,   622,   623,   624,
     475,   664,   114,   494,   621,   622,   623,   624,   115,   636,
     637,   609,   609,   265,   621,   622,   623,   624,  1206,  1234,
     311,   312,   609,   609,   500,   685,   267,  1656,   609,  1657,
     477,   311,   312,   609,   609,  1238,   691,   692,   693,   694,
    2027,  1246,   478,  2030,   609,   701,   621,   622,   623,   624,
     501,  1251,   699,   602,   603,   604,   605,   606,   607,   608,
     708,   709,   710,   621,   622,   623,   624,  1285,   609,  1286,
     502,   719,   720,  1661,   609,  1662,   621,   622,   623,   624,
     728,   966,   730,   515,   732,   733,   479,   735,   736,   737,
     738,   609,   480,   741,   742,   743,  1663,   745,  1664,   747,
    1670,   749,  1671,  1020,   482,   753,   754,   755,   756,   757,
     609,   759,  1673,   761,  1674,   763,  1874,  1241,  1875,   767,
     768,   769,   770,   771,   609,   773,   774,   775,   776,   750,
     778,   779,   780,   781,   782,   783,   784,   483,   786,   787,
     788,   790,   791,   792,   630,   794,   632,   796,   484,   798,
     485,   800,   486,   802,   516,   804,   805,   806,   807,   808,
     487,   609,   609,  2104,   611,  2106,  1688,  2023,   966,  2024,
     821,   613,   614,   615,   616,   617,   618,   619,   620,   640,
     641,  2116,   831,  2117,   638,   639,  1811,   609,   490,  1814,
     609,   609,  2065,   842,  2066,   845,   751,  1252,   843,   844,
     491,   854,   855,   856,   857,   858,   859,   860,   861,   862,
     863,   864,   865,   866,   867,   868,   869,   870,   871,   872,
     874,   875,   876,   877,   609,   609,   879,   611,   612,   752,
     799,   884,   885,   492,   613,   614,   615,   616,   617,   618,
     619,   620,   609,   609,   609,   609,   609,   822,   517,   896,
    1253,  1254,  1255,  1256,   907,   908,   909,   910,   911,   493,
     609,   914,   644,   645,   919,   495,   921,  1257,   923,   924,
     926,   928,   930,   932,   933,   934,   935,   936,   937,   518,
     939,   940,   941,   942,   943,   944,   945,   947,   846,   847,
     950,   946,   952,   953,   954,   955,   956,  1027,  1028,   959,
     609,   961,  1906,   963,   964,   965,  1025,  1258,   519,   968,
     969,   970,   971,   972,   973,   974,   975,   610,   611,   612,
     524,   340,   525,  1039,  1040,   613,   614,   615,   616,   617,
     618,   619,   620,  1049,  1050,   526,   611,   612,   616,   617,
     618,   619,   620,   613,   614,   615,   616,   617,   618,   619,
     620,   341,   342,   343,   527,  -572,   833,   834,   344,   621,
     622,   623,   624,   314,   528,   609,   567,  1023,   609,   609,
     801,   114,   611,   612,   568,  1259,  1264,   115,   529,   613,
     614,   615,   616,   617,   618,   619,   620,  1962,   602,   603,
     604,   605,   606,   607,   608,  1052,   609,   609,   530,   609,
     609,   609,   803,  1265,   611,   612,  1266,  1273,  1275,  1060,
     531,   613,   614,   615,   616,   617,   618,   619,   620,   609,
     611,   612,   621,   622,   623,   624,  1288,   613,   614,   615,
     616,   617,   618,   619,   620,   609,  1083,   609,  1085,  1293,
     505,   609,  1289,   609,  1479,   609,   609,  1092,  1633,   609,
    1659,   508,  1665,  1672,   532,  1100,  1675,   533,  1103,  1104,
     948,   949,   609,  2029,   611,   612,  2032,  1171,  1172,  1676,
     534,   613,   614,   615,   616,   617,   618,   619,   620,   611,
     612,     1,     2,     3,     4,     5,   613,   614,   615,   616,
     617,   618,   619,   620,   609,   609,  1135,   535,   609,   536,
     810,  1686,  1141,   537,  1143,  1783,  1145,   538,  1147,  1504,
    1149,   609,  1506,   621,   622,   623,   624,  1154,  1784,  2064,
     609,   539,  2067,   621,   622,   623,   624,  1808,   609,  1161,
    1163,   621,   622,   623,   624,  1876,   540,   602,   603,   604,
     605,   606,   607,   608,   609,   357,   358,   359,   360,   361,
     511,  1880,  1037,  1038,   609,   609,   609,  1043,  1044,   362,
     514,  1881,  1884,  1886,   541,   363,   364,   621,   622,   623,
     624,   365,   366,   367,   368,   369,   609,   609,   542,   609,
    1202,  1309,  1310,  1887,  1267,  1205,  1898,  1207,  1208,  1209,
    1210,   706,   707,  1327,  1328,   543,  2111,   711,  2113,   621,
     622,   623,   624,   609,   609,  1519,  1520,   544,  2119,  2120,
    2089,  2103,   726,   727,   609,   621,   622,   623,   624,   824,
     734,  1217,   370,  1218,   609,   739,   611,   612,   545,   825,
     744,   546,   746,   613,   614,   615,   616,   617,   618,   619,
     620,   547,   609,   548,   758,   549,   760,   882,   762,   125,
     764,   765,   766,   128,   129,   130,  1775,  1776,   772,   621,
     622,   623,   624,   777,   609,  1220,   627,  1221,   609,  1055,
     521,   785,   550,  1059,   621,   622,   623,   624,   793,  1012,
    1242,  1013,  1243,  1014,  1800,  1801,   602,   603,   604,   605,
     606,   607,   608,  1899,  1900,   551,   552,  1295,  1297,   602,
     603,   604,   605,   606,   607,   608,  1015,   114,   553,  1016,
     609,   611,   612,   115,  1017,  1065,   648,   554,   613,   614,
     615,   616,   617,   618,   619,   620,   609,   555,   609,   609,
     556,  1577,  1318,  1074,  1082,  1319,   609,   609,  1323,   611,
     612,  1084,  1086,   628,   557,   558,   613,   614,   615,   616,
     617,   618,   619,   620,  1522,   609,   609,   559,   609,   609,
    1088,  1089,  1345,  1090,  1093,   609,  1346,   560,   609,   561,
    1094,   609,  1351,  1095,  1353,   609,   611,   612,  1357,   562,
    1097,  1360,   563,   613,   614,   615,   616,   617,   618,   619,
     620,   564,   565,  1373,   609,  1376,  1377,  1378,   609,  1099,
    1381,  1382,  1383,  1101,  1386,   609,   609,   566,  1390,   609,
    1105,  1106,  1392,  1393,  1107,  1395,   569,   570,  1398,   571,
    1400,   621,   622,   623,   624,   572,  1406,  1408,   609,   967,
    1412,   633,   573,  1108,  1416,  1417,  1419,  1420,   609,   574,
    1423,   609,   575,  1109,  1427,   609,  1111,  1430,   576,   609,
    1113,  1434,   577,  1437,  1115,  1439,   578,  1441,  1442,  1443,
     611,   612,   579,   580,   581,   582,   583,   613,   614,   615,
     616,   617,   618,   619,   620,   609,   584,   585,   586,   609,
    1598,   114,  1299,  1300,  1119,  1302,  1303,   115,   609,   675,
    1462,   587,  1464,  1608,  1465,   602,   603,   604,   605,   606,
     607,   608,   588,  1472,   589,  1473,   621,   622,   623,   624,
     590,  1478,  1622,   614,  1623,   616,   617,   618,   619,   620,
     602,   603,   604,   605,   606,   607,   608,   609,   609,   591,
     659,  1054,  1120,  1121,   621,   622,   623,   624,   609,   609,
    1652,   680,  1653,  1123,  1124,   609,  1062,   609,   609,  1493,
    1125,   683,  1127,  1128,  1068,   609,  1070,   609,  1072,  1073,
    1129,   609,  1130,   957,  1077,  1078,  1131,  1495,  1496,  1497,
    1498,   621,   622,   623,   624,   592,  1499,   593,   688,  1159,
     602,   603,   604,   605,   606,   607,   608,   594,   609,  1505,
     609,   595,  1507,  1133,  1508,  1134,   611,   612,   596,   597,
     598,   658,   660,   613,   614,   615,   616,   617,   618,   619,
     620,   673,   613,   614,   615,   616,   617,   618,   619,   620,
     609,  1525,   114,   674,  1527,  1136,   609,   678,   115,   679,
     609,  1137,   611,   612,  1446,  1138,   689,   702,   729,   613,
     614,   615,   616,   617,   618,   619,   620,   731,   740,  1546,
    1547,   748,  1544,  1545,  1550,   621,   622,   623,   624,  1554,
     609,   609,   609,  1178,   795,  1140,  1142,  1144,   609,  1169,
    1170,   609,   797,  1146,  1567,  1568,  1148,  1569,   609,  1570,
     609,   815,  1571,  1150,   609,  1151,  1573,  1574,   823,  1851,
     609,   878,  1578,  1194,  1580,  1152,  1581,   826,  1583,   880,
     621,   622,   623,   624,  1586,   881,  1588,   883,  1590,   609,
    1591,  1592,  1593,   958,  1861,   609,   609,   620,  1595,   609,
    1187,  1196,  1596,   609,  1198,   609,   609,   609,  1199,  1599,
    1200,  1201,  1203,   992,   609,   990,  1604,   609,  1605,  1204,
    1607,  1003,  1211,  1610,   609,  1612,  2016,  1614,  2017,  1235,
    2018,  1617,  1618,   991,   611,   612,  1004,  1624,  1625,  1005,
    1008,   613,   614,   615,   616,   617,   618,   619,   620,   609,
     609,  1006,   609,  2019,  2008,  1236,  2020,  1237,   609,   609,
     609,  2021,  1007,  1261,  1262,  1263,  1009,  1643,  1644,  1645,
    1646,   621,   622,   623,   624,  1010,  1019,  1022,  1030,  1212,
     621,   622,   623,   624,  2081,  1029,  2082,  1035,  2083,  1678,
    1679,   609,  1539,  1540,   609,   609,  1278,   609,   609,  1279,
    1280,  1067,  1281,  1284,  1306,  1031,   652,   621,   622,   623,
     624,  2084,   609,  1155,  2085,  1213,   609,  1287,  1691,  2086,
     609,  1342,  1890,  1891,   609,  1347,   609,   609,   609,  1370,
    1700,  1372,  1380,  1389,   609,  1701,  1702,  1069,  1071,  1425,
    1075,  1076,  1708,  1709,   609,  1711,  1712,   609,  1156,  1431,
     609,   609,  1433,  1719,   609,  1436,  1438,  1157,   609,  1440,
     609,  1158,  1727,  1445,   609,  1480,  1731,  1168,   609,  1481,
     609,   609,  1736,  1482,  1739,  1483,  1549,   609,   609,  1174,
    1175,  1746,  1553,  1558,  1749,  1751,   609,   609,   609,   609,
    1182,  1572,  1575,  1576,  1579,  1759,  1760,  1185,  1762,   609,
    1765,   609,  1767,  1768,  1582,   609,  1584,  1186,  1188,  1189,
    1585,   614,   615,   616,   617,   618,   619,   620,   609,  1964,
     609,   609,  1779,  1587,  1190,  1589,  1597,  1192,  1781,   621,
     622,   623,   624,   609,   609,   609,   609,  1214,  1600,  1603,
    1611,  1613,  1193,  1787,   609,   609,   609,  1788,   609,  1615,
    1616,  1641,  1352,  1660,  1791,  1322,   609,  1793,   609,   609,
    1794,  1704,   609,  1707,  1720,  1340,   609,  1721,   609,   611,
     612,  1722,  1191,  1723,  1224,  1805,   613,   614,   615,   616,
     617,   618,   619,   620,  2012,   609,  1333,  2014,   609,  1268,
    1725,  1817,  1818,  1726,  1819,  1695,  1696,   609,   609,   609,
     609,   609,  1730,  1732,  1733,  1738,  1740,  1828,  1334,   609,
    1831,   609,  1271,  1834,  1742,   609,  1743,  1836,   609,  1838,
    1744,   609,  1341,  1745,   609,  1842,  1747,  1843,   609,  1748,
    1272,  1847,  1848,  1752,   609,  1850,  1367,   609,   609,  1756,
    1331,  2061,  1757,  1761,  1857,   247,  1332,   609,  1860,   609,
     609,  1863,  1764,  1865,  1766,  1773,  1867,  1868,   609,  1870,
     277,   609,   609,  1785,   609,   609,  1815,  1827,  1368,  1837,
    1859,  1375,  1878,   289,  1337,  1338,   297,   609,   609,   301,
     303,   305,  1864,  1866,   609,   321,   321,   321,   609,  1917,
     114,   114,  1379,  1920,   346,  1385,   115,   115,   621,   622,
     623,   624,  1907,  1387,  1466,  1397,   609,  1909,   611,   612,
    1912,  1923,  1399,  1401,  1916,   613,   614,   615,   616,   617,
     618,   619,   620,   609,   609,   609,   609,   609,  1925,  1927,
    1931,  1932,  1937,   609,   453,   609,   609,   609,  1944,  1403,
    1949,  1952,  1981,  1404,   321,   609,  1946,   609,  1947,  1948,
    2006,  1950,  2040,  1953,   609,   609,   609,   609,   609,  2044,
    2052,  2056,  2079,  2114,   621,   622,   623,   624,  1405,  1411,
     847,  1415,  1215,  1422,  1429,  1513,  1526,  1557,  1467,   481,
    1560,  1514,  1966,  1538,  1515,  1564,  1516,   114,  1517,  1518,
    1536,  1537,  1548,   115,  1555,  1559,  1565,  1681,  1682,  1619,
    1627,    -9,  1634,  1687,  1982,  1983,  1984,  1985,  1639,  1987,
    1988,  1692,  1698,  1699,  1991,  1769,  1770,  1772,  1994,  1798,
    1803,  1809,  1997,  1998,  1999,  1812,  2000,  1813,  1820,  1893,
    2004,  2005,  1872,  1873,  1895,  1896,  2007,  1903,  1954,  2010,
    1955,  2011,  1956,  -550,  1970,  1973,   127,  1976,  1979,  2100,
     259,   131,   114,   347,  1452,   114,   348,  2028,   115,   850,
    1305,   115,  1047,  2034,  2035,   262,  2037,  2038,  2039,  1301,
    1304,  1680,   133,  1957,  2102,  1626,  1045,  1528,  1057,     0,
       0,     0,     0,     0,     0,     0,   599,   601,     0,  2050,
       0,     0,  1640,  2053,     0,  2054,  2055,     0,     0,     0,
       0,     0,     0,   621,   622,   623,   624,   629,     0,   114,
    2062,  1216,   634,     0,     0,   115,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   649,     0,  2071,     0,     0,
     653,  2073,     0,     0,  2075,  2076,     0,   665,     0,  2078,
       0,     0,     0,  2080,     0,     0,   146,     0,   147,     0,
       0,     0,  2091,     0,     0,     0,     0,  2095,     0,     0,
     684,     0,   686,   611,   612,     0,  2099,   150,   151,     0,
     613,   614,   615,   616,   617,   618,   619,   620,     0,     0,
       0,     0,     0,  2107,  2108,   252,   253,     0,     0,   254,
     255,   159,     0,     0,     0,     0,  2115,     0,     0,   161,
       0,  2118,   162,     0,     0,   163,   164,   256,     0,     0,
     166,   167,     0,   725,   611,   612,     0,     0,     0,     0,
       0,   613,   614,   615,   616,   617,   618,   619,   620,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   192,   193,
     194,     0,     0,     0,   198,   199,   200,     0,   202,     0,
     204,   205,   206,     0,     0,     0,     0,   211,   212,   213,
     214,   215,   216,   217,     0,     0,   220,     0,   222,     0,
     224,     0,     0,   226,     0,   228,     0,     0,   230,     0,
       0,   232,   233,     0,   234,   235,     0,   237,     0,   239,
       0,     0,     0,     0,     0,     0,     0,   242,   811,   812,
     813,   814,   611,   612,     0,   820,   257,   925,     0,   613,
     614,   615,   616,   617,   618,   619,   620,   830,     0,     0,
       0,     0,   835,   836,     0,   837,   838,   839,   840,   321,
     321,     0,   611,   612,  1821,     0,   853,     0,  1825,   613,
     614,   615,   616,   617,   618,   619,   620,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   621,   622,
     623,   624,     0,     0,     0,     0,  1219,     0,     0,     0,
     886,   887,   888,   889,   890,   891,   892,   893,   894,   895,
     321,   897,   898,   899,   900,   901,   902,   903,   904,   906,
       0,     0,     0,     0,     0,   912,   913,   915,   917,   918,
       0,   920,     0,   922,     0,     0,     0,     0,     0,   621,
     622,   623,   624,     0,     0,   938,     0,  1222,     0,     0,
       0,     0,   321,     0,     0,     0,     0,   951,     0,     0,
       0,   611,   612,     0,     0,     0,     0,     0,   613,   614,
     615,   616,   617,   618,   619,   620,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   978,   979,   980,   981,
     982,   983,   984,   985,   986,   987,   988,   989,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   611,   612,     0,     0,     0,     0,     0,   613,   614,
     615,   616,   617,   618,   619,   620,     0,   621,   622,   623,
     624,  1021,     0,     0,     0,  1223,  1024,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,  1041,
    1042,     0,     0,     0,     0,     0,     0,   621,   622,   623,
     624,     0,  1053,     0,     0,  1225,     0,     0,  1056,   125,
     126,   127,     0,   128,   129,   130,   131,     0,     0,  1063,
    1064,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   132,   133,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,  1102,     0,     0,     0,     0,     0,   134,
     135,   136,   137,   138,   139,   140,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   141,     0,     0,
     142,     0,     0,     0,     0,   323,   621,   622,   623,   624,
       0,     0,     0,   324,  1226,     0,     0,   144,   145,     0,
       0,   146,     0,   147,     0,     0,   325,     0,     0,     0,
       0,   148,  1153,     0,     0,     0,     0,     0,   149,     0,
       0,     0,   150,   151,     0,  1162,  1164,  1165,  1166,     0,
       0,     0,   152,     0,   153,   154,   621,   622,   623,   624,
     155,   156,   676,     0,   157,   158,   159,   160,     0,     0,
       0,     0,     0,     0,   161,     0,     0,   162,     0,     0,
     163,   164,   165,     0,     0,   166,   167,   168,   169,   170,
       0,     0,   171,   172,   173,   174,   175,   176,   177,   178,
     179,   180,   181,   182,   183,   184,   185,   186,   187,   188,
     189,   190,   191,   192,   193,   194,   195,   196,   197,   198,
     199,   200,   201,   202,   203,   204,   205,   206,   207,   208,
     209,   210,   211,   212,   213,   214,   215,   216,   217,   218,
     219,   220,   221,   222,   223,   224,     0,   225,   226,   227,
     228,     0,   229,   230,     0,   231,   232,   233,     0,   234,
     235,   236,   237,   238,   239,   240,     0,     0,     0,     0,
       0,   241,   242,     0,   243,     0,     0,     0,     0,   611,
     612,   244,     0,   319,     0,     0,   613,   614,   615,   616,
     617,   618,   619,   620,     0,     0,     0,   611,   612,  1290,
    1291,     0,     0,     0,   613,   614,   615,   616,   617,   618,
     619,   620,     0,     0,     0,     0,   611,   612,     0,  1294,
       0,     0,     0,   613,   614,   615,   616,   617,   618,   619,
     620,     0,   649,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,  1313,     0,     0,     0,     0,
       0,  1320,  1321,   611,   612,     0,     0,  1326,     0,     0,
     613,   614,   615,   616,   617,   618,   619,   620,     0,   611,
     612,  1339,     0,     0,     0,     0,   613,   614,   615,   616,
     617,   618,   619,   620,     0,     0,     0,     0,     0,     0,
       0,     0,  1355,     0,     0,     0,     0,  1361,  1362,  1363,
       0,     0,  1366,     0,     0,  1369,     0,  1371,     0,  1374,
       0,     0,     0,     0,     0,     0,     0,     0,  1384,     0,
       0,     0,  1388,     0,     0,     0,     0,     0,     0,     0,
    1394,     0,  1396,     0,     0,     0,     0,     0,  1402,     0,
       0,     0,  1407,  1409,  1410,     0,     0,  1413,  1414,     0,
       0,  1418,     0,     0,  1421,     0,     0,  1424,     0,  1426,
       0,  1428,     0,     0,     0,  1432,     0,  1435,     0,     0,
       0,     0,     0,     0,   621,   622,   623,   624,     0,  1447,
    1448,  1449,  1227,   127,     0,     0,     0,     0,   131,     0,
       0,  1453,   621,   622,   623,   624,     0,     0,   677,  1457,
    1458,     0,  1459,  1460,  1461,     0,     0,     0,     0,   133,
       0,   621,   622,   623,   624,  1468,  1469,     0,  1471,  1228,
       0,     0,  1474,  1475,  1476,     0,  1477,     0,     0,     0,
       0,     0,     0,     0,  1484,     0,     0,     0,     0,     0,
    1485,     0,     0,  1486,     0,     0,     0,     0,   621,   622,
     623,   624,     0,     0,     0,  1487,  1229,     0,  1488,  1489,
    1490,     0,  1491,  1492,   621,   622,   623,   624,   611,   612,
       0,  1494,  1230,     0,     0,   613,   614,   615,   616,   617,
     618,   619,   620,   146,     0,   147,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,  1500,
       0,  1501,  1502,  1503,   150,   151,     0,     0,     0,     0,
       0,     0,     0,     0,     0,  1509,     0,     0,     0,     0,
       0,     0,   252,   253,     0,     0,   254,   255,   159,     0,
       0,     0,     0,     0,     0,  1523,   161,     0,     0,   162,
       0,     0,   163,   164,   256,  1530,     0,   166,   167,     0,
       0,     0,     0,     0,     0,     0,     0,     0,  1541,  1542,
       0,     0,     0,   321,   321,     0,     0,     0,     0,     0,
       0,     0,  1551,  1552,     0,   192,   193,   194,     0,     0,
       0,   198,   199,   200,     0,   202,     0,   204,   205,   206,
       0,     0,     0,     0,   211,   212,   213,   214,   215,   216,
     217,     0,     0,   220,     0,   222,     0,   224,     0,     0,
     226,     0,   228,     0,     0,   230,     0,     0,   232,   233,
       0,   234,   235,     0,   237,     0,   239,     0,     0,     0,
       0,     0,     0,     0,   242,     0,     0,     0,     0,     0,
       0,     0,     0,   257,   927,   611,   612,     0,  1602,     0,
       0,     0,   613,   614,   615,   616,   617,   618,   619,   620,
       0,     0,     0,   621,   622,   623,   624,     0,     0,     0,
       0,  1231,   337,   339,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   356,     0,   371,   372,   374,   376,   379,
     384,   385,   389,   391,   393,     0,     0,     0,     0,   403,
     405,   407,   409,   410,   411,   417,   422,   430,   437,   439,
     441,   611,   612,     0,     0,     0,     0,     0,   613,   614,
     615,   616,   617,   618,   619,   620,   611,   612,     0,     0,
       0,     0,     0,   613,   614,   615,   616,   617,   618,   619,
     620,     0,   653,     0,     0,     0,     0,  1685,     0,     0,
       0,     0,  1689,     0,   611,   612,     0,     0,     0,     0,
       0,   613,   614,   615,   616,   617,   618,   619,   620,     0,
       0,     0,  1703,     0,     0,     0,  1706,     0,     0,     0,
       0,     0,     0,     0,  1714,  1715,  1716,     0,  1718,     0,
       0,     0,   523,     0,     0,  1724,     0,     0,     0,  1728,
    1729,     0,     0,     0,     0,  1734,     0,  1735,  1737,     0,
       0,     0,  1741,     0,     0,     0,     0,     0,     0,     0,
    1750,     0,     0,  1753,  1754,     0,  1755,     0,     0,  1758,
       0,     0,     0,     0,  1763,     0,     0,     0,     0,     0,
     621,   622,   623,   624,     0,  1771,   611,   612,  1233,     0,
       0,     0,     0,   613,   614,   615,   616,   617,   618,   619,
     620,     0,     0,  1780,     0,  1782,     0,     0,     0,     0,
       0,     0,     0,     0,     0,  1786,     0,     0,     0,     0,
       0,     0,     0,     0,  1789,     0,  1790,     0,     0,     0,
       0,  1792,     0,     0,     0,     0,     0,     0,     0,     0,
    1795,     0,     0,     0,     0,     0,   621,   622,   623,   624,
    1804,     0,     0,  1807,  1244,     0,     0,     0,     0,     0,
       0,   621,   622,   623,   624,     0,   611,   612,     0,  1245,
       0,     0,     0,   613,   614,   615,   616,   617,   618,   619,
     620,     0,     0,     0,  1829,  1830,     0,     0,  1833,   621,
     622,   623,   624,   690,     0,     0,  1839,  1247,     0,     0,
     696,     0,     0,     0,     0,  1845,  1846,   703,   705,     0,
    1849,     0,     0,     0,     0,  1852,     0,     0,     0,  1856,
       0,     0,   712,   713,   714,   715,   716,   717,   718,     0,
       0,   721,   722,   723,   724,     0,  1871,   611,   612,     0,
       0,     0,     0,     0,   613,   614,   615,   616,   617,   618,
     619,   620,     0,     0,     0,     0,     0,     0,     0,     0,
       0,  1892,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,  1905,     0,     0,     0,     0,     0,     0,  1908,
       0,   621,   622,   623,   624,  1911,     0,  1913,     0,  1915,
       0,     0,     0,     0,     0,  1921,     0,     0,  1924,     0,
    1926,     0,     0,  1929,  1930,     0,     0,  1933,     0,     0,
       0,     0,     0,     0,  1938,     0,  1940,  1941,  1942,     0,
       0,  1945,     0,     0,     0,     0,     0,  1951,     0,     0,
       0,     0,     0,     0,     0,     0,   827,   828,   829,     0,
    1959,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,  1960,     0,     0,     0,     0,     0,   852,     0,  1967,
    1968,   621,   622,   623,   624,   611,   612,     0,     0,  1250,
       0,     0,   613,   614,   615,   616,   617,   618,   619,   620,
       0,     0,     0,     0,     0,     0,     0,     0,  1990,     0,
       0,  1992,   611,   612,     0,  1995,     0,  1996,     0,   613,
     614,   615,   616,   617,   618,   619,   620,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   621,   622,   623,   624,  2031,     0,  2033,     0,
    1274,  2036,     0,     0,     0,     0,     0,     0,     0,  2041,
       0,     0,  2042,     0,     0,     0,  2046,     0,     0,     0,
       0,     0,     0,     0,  2049,     0,  2051,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,  2063,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,  2072,     0,  2074,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     125,   126,   127,     0,   128,   129,   130,   131,     0,     0,
       0,  2093,     0,     0,     0,     0,     0,     0,     0,     0,
    2098,     0,     0,     0,     0,     0,     0,   132,   133,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     621,   622,   623,   624,     0,  1058,     0,     0,  1316,  1061,
       0,     0,     0,     0,     0,     0,  1066,     0,     0,     0,
     134,   135,   136,   137,   138,   139,   140,   621,   622,   623,
     624,  1080,  1081,     0,     0,  1535,     0,     0,   141,  1087,
       0,   142,     0,     0,  1091,     0,   317,     0,     0,  1096,
       0,  1098,     0,     0,   318,     0,     0,     0,   144,   145,
       0,     0,   146,  1110,   147,  1112,     0,  1114,     0,  1116,
    1117,  1118,   148,     0,     0,     0,     0,  1122,     0,   149,
       0,     0,  1126,   150,   151,     0,     0,     0,     0,     0,
    1132,     0,     0,   152,     0,   153,   154,     0,  1139,     0,
       0,   155,   156,     0,     0,   157,   158,   159,   160,     0,
       0,     0,     0,     0,     0,   161,     0,     0,   162,     0,
       0,   163,   164,   165,     0,     0,   166,   167,   168,   169,
     170,     0,     0,   171,   172,   173,   174,   175,   176,   177,
     178,   179,   180,   181,   182,   183,   184,   185,   186,   187,
     188,   189,   190,   191,   192,   193,   194,   195,   196,   197,
     198,   199,   200,   201,   202,   203,   204,   205,   206,   207,
     208,   209,   210,   211,   212,   213,   214,   215,   216,   217,
     218,   219,   220,   221,   222,   223,   224,     0,   225,   226,
     227,   228,     0,   229,   230,     0,   231,   232,   233,     0,
     234,   235,   236,   237,   238,   239,   240,     0,     0,     0,
       0,     0,   241,   242,     0,   243,     0,     0,     0,     0,
       0,     0,   244,     0,   319,     0,     0,   611,   612,     0,
       0,     0,     0,     0,   613,   614,   615,   616,   617,   618,
     619,   620,     0,     0,     0,   611,   612,     0,     0,     0,
       0,     0,   613,   614,   615,   616,   617,   618,   619,   620,
       0,     0,     0,     0,     0,     0,   611,   612,     0,     0,
       0,     0,     0,   613,   614,   615,   616,   617,   618,   619,
     620,     0,     0,     0,     0,     0,     0,     0,     0,   611,
     612,     0,     0,     0,     0,     0,   613,   614,   615,   616,
     617,   618,   619,   620,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   125,   126,   127,     0,   128,
     129,   130,   131,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,  1344,
       0,     0,   132,   133,     0,     0,     0,  1348,     0,     0,
       0,     0,     0,  1354,     0,  1356,     0,  1358,  1359,     0,
       0,     0,  1364,  1365,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   134,   135,   136,   137,   138,
     139,   140,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   141,     0,     0,   142,     0,     0,     0,
       0,   143,   621,   622,   623,   624,     0,     0,     0,   841,
    1620,     0,     0,   144,   145,     0,     0,   146,     0,   147,
     621,   622,   623,   624,     0,     0,     0,   148,  1621,     0,
       0,     0,     0,     0,   149,     0,     0,     0,   150,   151,
       0,   621,   622,   623,   624,     0,     0,     0,   152,  1628,
     153,   154,     0,     0,  1454,  1455,   155,   156,     0,     0,
     157,   158,   159,   160,   621,   622,   623,   624,     0,     0,
     161,     0,  1629,   162,     0,     0,   163,   164,   165,  1470,
       0,   166,   167,   168,   169,   170,     0,     0,   171,   172,
     173,   174,   175,   176,   177,   178,   179,   180,   181,   182,
     183,   184,   185,   186,   187,   188,   189,   190,   191,   192,
     193,   194,   195,   196,   197,   198,   199,   200,   201,   202,
     203,   204,   205,   206,   207,   208,   209,   210,   211,   212,
     213,   214,   215,   216,   217,   218,   219,   220,   221,   222,
     223,   224,     0,   225,   226,   227,   228,     0,   229,   230,
       0,   231,   232,   233,     0,   234,   235,   236,   237,   238,
     239,   240,     0,     0,     0,     0,     0,   241,   242,     0,
     243,     0,     0,     0,     0,     0,     0,   244,     0,   319,
       0,     0,   125,   126,   127,     0,   128,   129,   130,   131,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   132,
     133,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   134,   135,   136,   137,   138,   139,   140,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     141,     0,     0,   142,     0,   611,   612,     0,   143,     0,
       0,     0,   613,   614,   615,   616,   617,   618,   619,   620,
     144,   145,     0,     0,   146,     0,   147,     0,     0,     0,
       0,     0,     0,     0,   148,     0,     0,     0,     0,     0,
       0,   149,     0,     0,     0,   150,   151,     0,     0,     0,
       0,     0,     0,     0,     0,   152,     0,   153,   154,     0,
       0,     0,     0,   155,   156,     0,     0,   157,   158,   159,
     160,     0,     0,     0,     0,     0,     0,   161,     0,     0,
     162,     0,     0,   163,   164,   165,     0,     0,   166,   167,
     168,   169,   170,     0,     0,   171,   172,   173,   174,   175,
     176,   177,   178,   179,   180,   181,   182,   183,   184,   185,
     186,   187,   188,   189,   190,   191,   192,   193,   194,   195,
     196,   197,   198,   199,   200,   201,   202,   203,   204,   205,
     206,   207,   208,   209,   210,   211,   212,   213,   214,   215,
     216,   217,   218,   219,   220,   221,   222,   223,   224,     0,
     225,   226,   227,   228,     0,   229,   230,     0,   231,   232,
     233,     0,   234,   235,   236,   237,   238,   239,   240,     0,
       0,     0,     0,     0,   241,   242,     0,   243,     0,     0,
       0,     0,  1710,     0,   244,  1713,   319,     0,     0,  1717,
       0,     0,   125,   126,   127,     0,   128,   129,   130,   131,
     621,   622,   623,   624,     0,     0,     0,     0,  1630,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   132,
     133,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,  1774,   134,   135,   136,   137,   138,   139,   140,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     141,     0,     0,   142,   611,   612,     0,     0,   143,     0,
       0,   613,   614,   615,   616,   617,   618,   619,   620,     0,
     144,   145,     0,     0,   146,     0,   147,     0,     0,     0,
       0,     0,     0,     0,   148,     0,     0,     0,     0,     0,
       0,   149,     0,     0,     0,   150,   151,     0,     0,     0,
       0,     0,     0,     0,     0,   152,     0,   153,   154,     0,
       0,     0,     0,   155,   156,     0,     0,   157,   158,   159,
     160,     0,     0,     0,     0,     0,     0,   161,     0,     0,
     162,     0,     0,   163,   164,   165,     0,     0,   166,   167,
     168,   169,   170,     0,     0,   171,   172,   173,   174,   175,
     176,   177,   178,   179,   180,   181,   182,   183,   184,   185,
     186,   187,   188,   189,   190,   191,   192,   193,   194,   195,
     196,   197,   198,   199,   200,   201,   202,   203,   204,   205,
     206,   207,   208,   209,   210,   211,   212,   213,   214,   215,
     216,   217,   218,   219,   220,   221,   222,   223,   224,     0,
     225,   226,   227,   228,     0,   229,   230,     0,   231,   232,
     233,     0,   234,   235,   236,   237,   238,   239,   240,     0,
       0,     0,     0,     0,   241,   242,  1910,   243,     0,     0,
    1914,     0,     0,     0,   244,   819,   125,   126,   127,     0,
     128,   129,   130,   131,     0,     0,     0,     0,     0,   621,
     622,   623,   624,     0,     0,     0,     0,  1631,     0,     0,
       0,     0,     0,   132,   133,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   134,   135,   136,   137,
     138,   139,   140,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   141,     0,     0,   142,   611,   612,
       0,     0,   143,     0,     0,   613,   614,   615,   616,   617,
     618,   619,   620,     0,   144,   145,     0,     0,   146,     0,
     147,     0,     0,     0,     0,     0,     0,     0,   148,     0,
       0,     0,     0,     0,     0,   149,     0,     0,     0,   150,
     151,     0,     0,     0,     0,     0,     0,     0,     0,   152,
       0,   153,   154,     0,     0,     0,     0,   155,   156,     0,
       0,   157,   158,   159,   160,     0,     0,     0,     0,     0,
       0,   161,     0,     0,   162,     0,     0,   163,   164,   165,
       0,     0,   166,   167,   168,   169,   170,     0,     0,   171,
     172,   173,   174,   175,   176,   177,   178,   179,   180,   181,
     182,   183,   184,   185,   186,   187,   188,   189,   190,   191,
     192,   193,   194,   195,   196,   197,   198,   199,   200,   201,
     202,   203,   204,   205,   206,   207,   208,   209,   210,   211,
     212,   213,   214,   215,   216,   217,   218,   219,   220,   221,
     222,   223,   224,     0,   225,   226,   227,   228,     0,   229,
     230,     0,   231,   232,   233,     0,   234,   235,   236,   237,
     238,   239,   240,     0,     0,     0,     0,     0,   241,   242,
       0,   243,     0,     0,     0,     0,     0,     0,   244,   905,
     125,   126,   127,     0,   128,   129,   130,   131,     0,     0,
       0,     0,     0,   621,   622,   623,   624,     0,     0,     0,
       0,  1632,     0,     0,     0,     0,     0,   132,   133,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     134,   135,   136,   137,   138,   139,   140,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   141,     0,
       0,   142,   611,   612,     0,     0,   143,     0,     0,   613,
     614,   615,   616,   617,   618,   619,   620,     0,   144,   145,
       0,     0,   146,     0,   147,     0,     0,     0,     0,     0,
       0,     0,   148,     0,     0,     0,     0,     0,     0,   149,
       0,     0,     0,   150,   151,     0,     0,     0,     0,     0,
       0,     0,     0,   152,     0,   153,   154,     0,     0,     0,
       0,   155,   156,     0,     0,   157,   158,   159,   160,     0,
       0,     0,     0,     0,     0,   161,     0,     0,   162,     0,
       0,   163,   164,   165,     0,     0,   166,   167,   168,   169,
     170,     0,     0,   171,   172,   173,   174,   175,   176,   177,
     178,   179,   180,   181,   182,   183,   184,   185,   186,   187,
     188,   189,   190,   191,   192,   193,   194,   195,   196,   197,
     198,   199,   200,   201,   202,   203,   204,   205,   206,   207,
     208,   209,   210,   211,   212,   213,   214,   215,   216,   217,
     218,   219,   220,   221,   222,   223,   224,     0,   225,   226,
     227,   228,     0,   229,   230,     0,   231,   232,   233,     0,
     234,   235,   236,   237,   238,   239,   240,     0,     0,     0,
       0,     0,   241,   242,     0,   243,     0,     0,     0,     0,
       0,     0,   244,   916,   125,   126,   127,     0,   128,   129,
     130,   131,     0,     0,     0,     0,     0,   621,   622,   623,
     624,     0,     0,     0,     0,  1637,     0,     0,     0,     0,
       0,   132,   133,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   134,   135,   136,   137,   138,   139,
     140,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   141,     0,     0,   142,     0,     0,     0,     0,
     143,     0,     0,     0,     0,     0,   423,     0,     0,     0,
       0,     0,   144,   145,     0,     0,   146,     0,   147,     0,
       0,     0,     0,     0,     0,     0,   148,     0,     0,     0,
       0,     0,     0,   149,     0,     0,     0,   150,   151,     0,
       0,     0,     0,     0,     0,     0,     0,   152,     0,   153,
     154,     0,     0,   424,   425,   155,   156,     0,     0,   157,
     158,   159,   160,     0,   426,   427,   428,   429,     0,   161,
       0,     0,   162,     0,     0,   163,   164,   165,     0,     0,
     166,   167,   168,   169,   170,     0,     0,   171,   172,   173,
     174,   175,   176,   177,   178,   179,   180,   181,   182,   183,
     184,   185,   186,   187,   188,   189,   190,   191,   192,   193,
     194,   195,   196,   197,   198,   199,   200,   201,   202,   203,
     204,   205,   206,   207,   208,   209,   210,   211,   212,   213,
     214,   215,   216,   217,   218,   219,   220,   221,   222,   223,
     224,     0,   225,   226,   227,   228,     0,   229,   230,     0,
     231,   232,   233,     0,   234,   235,   236,   237,   238,   239,
     240,     0,     0,     0,     0,     0,   241,   242,     0,   243,
       0,     0,     0,   125,   126,   127,   244,   128,   129,   130,
     131,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     132,   133,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   431,     0,   134,   135,   136,   137,   138,   139,   140,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   141,     0,     0,   142,     0,     0,     0,     0,   143,
       0,     0,     0,     0,     0,   432,     0,     0,     0,     0,
       0,   144,   145,     0,     0,   146,     0,   147,     0,     0,
       0,     0,     0,     0,     0,   148,     0,     0,     0,     0,
       0,     0,   149,     0,     0,     0,   150,   151,     0,     0,
       0,     0,     0,     0,     0,     0,   152,     0,   153,   154,
       0,     0,   433,   434,   155,   156,     0,     0,   157,   158,
     159,   160,   435,     0,     0,     0,   436,     0,   161,     0,
       0,   162,     0,     0,   163,   164,   165,     0,     0,   166,
     167,   168,   169,   170,     0,     0,   171,   172,   173,   174,
     175,   176,   177,   178,   179,   180,   181,   182,   183,   184,
     185,   186,   187,   188,   189,   190,   191,   192,   193,   194,
     195,   196,   197,   198,   199,   200,   201,   202,   203,   204,
     205,   206,   207,   208,   209,   210,   211,   212,   213,   214,
     215,   216,   217,   218,   219,   220,   221,   222,   223,   224,
       0,   225,   226,   227,   228,     0,   229,   230,     0,   231,
     232,   233,     0,   234,   235,   236,   237,   238,   239,   240,
       0,     0,     0,     0,     0,   241,   242,     0,   243,     0,
       0,     0,   125,   126,   127,   244,   128,   129,   130,   131,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   132,
     133,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   134,   135,   136,   137,   138,   139,   140,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     141,     0,     0,   142,     0,     0,     0,     0,   143,     0,
       0,     0,     0,     0,   412,     0,     0,     0,     0,     0,
     144,   145,     0,     0,   146,     0,   147,     0,     0,     0,
       0,     0,     0,     0,   148,     0,     0,     0,     0,     0,
       0,   149,     0,     0,     0,   150,   151,     0,     0,     0,
       0,     0,     0,     0,     0,   152,     0,   153,   154,     0,
       0,   413,   414,   155,   156,     0,     0,   157,   158,   159,
     160,     0,   415,     0,     0,   416,     0,   161,     0,     0,
     162,     0,     0,   163,   164,   165,     0,     0,   166,   167,
     168,   169,   170,     0,     0,   171,   172,   173,   174,   175,
     176,   177,   178,   179,   180,   181,   182,   183,   184,   185,
     186,   187,   188,   189,   190,   191,   192,   193,   194,   195,
     196,   197,   198,   199,   200,   201,   202,   203,   204,   205,
     206,   207,   208,   209,   210,   211,   212,   213,   214,   215,
     216,   217,   218,   219,   220,   221,   222,   223,   224,     0,
     225,   226,   227,   228,     0,   229,   230,     0,   231,   232,
     233,     0,   234,   235,   236,   237,   238,   239,   240,     0,
       0,     0,     0,     0,   241,   242,     0,   243,     0,     0,
       0,   125,   126,   127,   244,   128,   129,   130,   131,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   132,   133,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   380,
       0,   134,   135,   136,   137,   138,   139,   140,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   141,
       0,     0,   142,     0,     0,     0,     0,   143,     0,     0,
       0,     0,     0,   381,     0,     0,     0,     0,     0,   144,
     145,     0,     0,   146,     0,   147,     0,     0,     0,   382,
       0,     0,     0,   148,     0,     0,     0,     0,     0,     0,
     149,     0,     0,     0,   150,   151,     0,     0,     0,     0,
       0,     0,     0,     0,   152,     0,   153,   154,     0,     0,
     383,     0,   155,   156,     0,     0,   157,   158,   159,   160,
       0,     0,     0,     0,     0,     0,   161,     0,     0,   162,
       0,     0,   163,   164,   165,     0,     0,   166,   167,   168,
     169,   170,     0,     0,   171,   172,   173,   174,   175,   176,
     177,   178,   179,   180,   181,   182,   183,   184,   185,   186,
     187,   188,   189,   190,   191,   192,   193,   194,   195,   196,
     197,   198,   199,   200,   201,   202,   203,   204,   205,   206,
     207,   208,   209,   210,   211,   212,   213,   214,   215,   216,
     217,   218,   219,   220,   221,   222,   223,   224,     0,   225,
     226,   227,   228,     0,   229,   230,     0,   231,   232,   233,
       0,   234,   235,   236,   237,   238,   239,   240,     0,     0,
       0,     0,     0,   241,   242,     0,   243,     0,     0,     0,
     125,   126,   127,   244,   128,   129,   130,   131,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   132,   133,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     134,   135,   136,   137,   138,   139,   140,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   141,     0,
       0,   142,     0,     0,     0,     0,   143,     0,     0,     0,
       0,     0,   418,     0,     0,     0,     0,     0,   144,   145,
       0,     0,   146,     0,   147,     0,     0,     0,     0,     0,
       0,     0,   148,     0,     0,     0,     0,     0,     0,   149,
       0,     0,     0,   150,   151,     0,     0,     0,     0,     0,
       0,     0,     0,   152,     0,   153,   154,     0,     0,   419,
     420,   155,   156,     0,     0,   157,   158,   159,   160,     0,
       0,     0,     0,   421,     0,   161,     0,     0,   162,     0,
       0,   163,   164,   165,     0,     0,   166,   167,   168,   169,
     170,     0,     0,   171,   172,   173,   174,   175,   176,   177,
     178,   179,   180,   181,   182,   183,   184,   185,   186,   187,
     188,   189,   190,   191,   192,   193,   194,   195,   196,   197,
     198,   199,   200,   201,   202,   203,   204,   205,   206,   207,
     208,   209,   210,   211,   212,   213,   214,   215,   216,   217,
     218,   219,   220,   221,   222,   223,   224,     0,   225,   226,
     227,   228,     0,   229,   230,     0,   231,   232,   233,     0,
     234,   235,   236,   237,   238,   239,   240,     0,     0,     0,
       0,     0,   241,   242,     0,   243,     0,     0,     0,   125,
     126,   127,   244,   128,   129,   130,   131,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   132,   133,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   134,
     135,   136,   137,   138,   139,   140,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   141,     0,     0,
     142,     0,     0,     0,     0,   143,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   144,   145,     0,
       0,   146,     0,   147,     0,     0,     0,     0,     0,     0,
       0,   148,     0,     0,     0,     0,     0,     0,   149,     0,
       0,     0,   150,   151,     0,     0,     0,     0,     0,     0,
       0,     0,   152,     0,   153,   154,     0,     0,     0,   353,
     155,   156,   354,   355,   157,   158,   159,   160,     0,     0,
       0,     0,     0,     0,   161,     0,     0,   162,     0,     0,
     163,   164,   165,     0,     0,   166,   167,   168,   169,   170,
       0,     0,   171,   172,   173,   174,   175,   176,   177,   178,
     179,   180,   181,   182,   183,   184,   185,   186,   187,   188,
     189,   190,   191,   192,   193,   194,   195,   196,   197,   198,
     199,   200,   201,   202,   203,   204,   205,   206,   207,   208,
     209,   210,   211,   212,   213,   214,   215,   216,   217,   218,
     219,   220,   221,   222,   223,   224,     0,   225,   226,   227,
     228,     0,   229,   230,     0,   231,   232,   233,     0,   234,
     235,   236,   237,   238,   239,   240,     0,     0,     0,     0,
       0,   241,   242,     0,   243,     0,     0,     0,   125,   126,
     127,   244,   128,   129,   130,   131,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   386,     0,     0,
       0,     0,     0,     0,     0,   132,   133,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   387,     0,   134,   135,
     136,   137,   138,   139,   140,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   141,     0,     0,   142,
     611,   612,     0,     0,   143,     0,     0,   613,   614,   615,
     616,   617,   618,   619,   620,     0,   144,   145,     0,     0,
     146,     0,   147,     0,     0,     0,   388,     0,     0,     0,
     148,     0,     0,     0,     0,     0,     0,   149,     0,     0,
       0,   150,   151,     0,     0,     0,     0,     0,     0,     0,
       0,   152,     0,   153,   154,     0,     0,     0,     0,   155,
     156,     0,     0,   157,   158,   159,   160,     0,     0,     0,
       0,     0,     0,   161,     0,     0,   162,     0,     0,   163,
     164,   165,     0,     0,   166,   167,   168,   169,   170,     0,
       0,   171,   172,   173,   174,   175,   176,   177,   178,   179,
     180,   181,   182,   183,   184,   185,   186,   187,   188,   189,
     190,   191,   192,   193,   194,   195,   196,   197,   198,   199,
     200,   201,   202,   203,   204,   205,   206,   207,   208,   209,
     210,   211,   212,   213,   214,   215,   216,   217,   218,   219,
     220,   221,   222,   223,   224,     0,   225,   226,   227,   228,
       0,   229,   230,     0,   231,   232,   233,     0,   234,   235,
     236,   237,   238,   239,   240,     0,     0,     0,     0,     0,
     241,   242,     0,   243,     0,     0,     0,   125,   126,   127,
     244,   128,   129,   130,   131,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   621,   622,   623,   624,     0,
       0,     0,     0,  1638,   132,   133,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   134,   135,   136,
     137,   138,   139,   140,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   141,     0,     0,   142,   611,
     612,     0,     0,   143,     0,     0,   613,   614,   615,   616,
     617,   618,   619,   620,     0,   144,   145,     0,     0,   146,
       0,   147,     0,     0,     0,   400,     0,     0,     0,   148,
       0,     0,     0,     0,     0,     0,   149,     0,     0,     0,
     150,   151,     0,     0,     0,     0,     0,     0,     0,     0,
     152,     0,   153,   154,     0,     0,   401,   402,   155,   156,
       0,     0,   157,   158,   159,   160,     0,     0,     0,     0,
       0,     0,   161,     0,     0,   162,     0,     0,   163,   164,
     165,     0,     0,   166,   167,   168,   169,   170,     0,     0,
     171,   172,   173,   174,   175,   176,   177,   178,   179,   180,
     181,   182,   183,   184,   185,   186,   187,   188,   189,   190,
     191,   192,   193,   194,   195,   196,   197,   198,   199,   200,
     201,   202,   203,   204,   205,   206,   207,   208,   209,   210,
     211,   212,   213,   214,   215,   216,   217,   218,   219,   220,
     221,   222,   223,   224,     0,   225,   226,   227,   228,     0,
     229,   230,     0,   231,   232,   233,     0,   234,   235,   236,
     237,   238,   239,   240,     0,     0,     0,     0,     0,   241,
     242,     0,   243,     0,     0,     0,   125,   126,   127,   244,
     128,   129,   130,   131,     0,   335,     0,     0,     0,     0,
       0,     0,     0,     0,   621,   622,   623,   624,     0,     0,
       0,     0,  1647,   132,   133,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   336,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   134,   135,   136,   137,
     138,   139,   140,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   141,     0,     0,   142,   611,   612,
       0,     0,   143,     0,     0,   613,   614,   615,   616,   617,
     618,   619,   620,     0,   144,   145,     0,     0,   146,     0,
     147,     0,     0,     0,     0,     0,     0,     0,   148,     0,
       0,     0,     0,     0,     0,   149,     0,     0,     0,   150,
     151,     0,     0,     0,     0,     0,     0,     0,     0,   152,
       0,   153,   154,     0,     0,     0,     0,   155,   156,     0,
       0,   157,   158,   159,   160,     0,     0,     0,     0,     0,
       0,   161,     0,     0,   162,     0,     0,   163,   164,   165,
       0,     0,   166,   167,   168,   169,   170,     0,     0,   171,
     172,   173,   174,   175,   176,   177,   178,   179,   180,   181,
     182,   183,   184,   185,   186,   187,   188,   189,   190,   191,
     192,   193,   194,   195,   196,   197,   198,   199,   200,   201,
     202,   203,   204,   205,   206,   207,   208,   209,   210,   211,
     212,   213,   214,   215,   216,   217,   218,   219,   220,   221,
     222,   223,   224,     0,   225,   226,   227,   228,     0,   229,
     230,     0,   231,   232,   233,     0,   234,   235,   236,   237,
     238,   239,   240,     0,     0,     0,     0,     0,   241,   242,
       0,   243,     0,     0,     0,   125,   126,   127,   244,   128,
     129,   130,   131,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   621,   622,   623,   624,     0,     0,     0,
       0,  1648,   132,   133,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   134,   135,   136,   137,   138,
     139,   140,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   141,     0,     0,   142,     0,     0,     0,
       0,   143,     0,     0,     0,     0,     0,   377,     0,     0,
       0,     0,     0,   144,   145,     0,     0,   146,     0,   147,
       0,     0,     0,   378,     0,     0,     0,   148,     0,     0,
       0,     0,     0,     0,   149,     0,     0,     0,   150,   151,
       0,     0,     0,     0,     0,     0,     0,     0,   152,     0,
     153,   154,     0,     0,     0,     0,   155,   156,     0,     0,
     157,   158,   159,   160,     0,     0,     0,     0,     0,     0,
     161,     0,     0,   162,     0,     0,   163,   164,   165,     0,
       0,   166,   167,   168,   169,   170,     0,     0,   171,   172,
     173,   174,   175,   176,   177,   178,   179,   180,   181,   182,
     183,   184,   185,   186,   187,   188,   189,   190,   191,   192,
     193,   194,   195,   196,   197,   198,   199,   200,   201,   202,
     203,   204,   205,   206,   207,   208,   209,   210,   211,   212,
     213,   214,   215,   216,   217,   218,   219,   220,   221,   222,
     223,   224,     0,   225,   226,   227,   228,     0,   229,   230,
       0,   231,   232,   233,     0,   234,   235,   236,   237,   238,
     239,   240,     0,     0,     0,     0,     0,   241,   242,     0,
     243,     0,     0,     0,   125,   126,   127,   244,   128,   129,
     130,   131,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   132,   133,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   134,   135,   136,   137,   138,   139,
     140,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   141,     0,     0,   142,   611,   612,     0,     0,
     143,     0,     0,   613,   614,   615,   616,   617,   618,   619,
     620,     0,   144,   145,     0,     0,   146,     0,   147,     0,
       0,     0,     0,   451,     0,     0,   148,     0,     0,     0,
       0,     0,     0,   149,     0,     0,     0,   150,   151,     0,
       0,     0,     0,     0,     0,     0,     0,   152,     0,   153,
     154,     0,     0,     0,   452,   155,   156,     0,     0,   157,
     158,   159,   160,     0,     0,     0,     0,     0,     0,   161,
       0,     0,   162,     0,     0,   163,   164,   165,     0,     0,
     166,   167,   168,   169,   170,     0,     0,   171,   172,   173,
     174,   175,   176,   177,   178,   179,   180,   181,   182,   183,
     184,   185,   186,   187,   188,   189,   190,   191,   192,   193,
     194,   195,   196,   197,   198,   199,   200,   201,   202,   203,
     204,   205,   206,   207,   208,   209,   210,   211,   212,   213,
     214,   215,   216,   217,   218,   219,   220,   221,   222,   223,
     224,     0,   225,   226,   227,   228,     0,   229,   230,     0,
     231,   232,   233,     0,   234,   235,   236,   237,   238,   239,
     240,     0,     0,     0,     0,     0,   241,   242,     0,   243,
       0,     0,     0,   125,   126,   127,   244,   128,   129,   130,
     131,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   621,   622,   623,   624,     0,     0,     0,     0,  1649,
     132,   133,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   134,   135,   136,   137,   138,   139,   140,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   141,     0,     0,   142,   611,   612,     0,     0,   143,
       0,     0,   613,   614,   615,   616,   617,   618,   619,   620,
       0,   144,   145,     0,     0,   146,     0,   147,     0,     0,
       0,     0,   488,   489,     0,   148,     0,     0,     0,     0,
       0,     0,   149,     0,     0,     0,   150,   151,     0,     0,
       0,     0,     0,     0,     0,     0,   152,     0,   153,   154,
       0,     0,     0,     0,   155,   156,     0,     0,   157,   158,
     159,   160,     0,     0,     0,     0,     0,     0,   161,     0,
       0,   162,     0,     0,   163,   164,   165,     0,     0,   166,
     167,   168,   169,   170,     0,     0,   171,   172,   173,   174,
     175,   176,   177,   178,   179,   180,   181,   182,   183,   184,
     185,   186,   187,   188,   189,   190,   191,   192,   193,   194,
     195,   196,   197,   198,   199,   200,   201,   202,   203,   204,
     205,   206,   207,   208,   209,   210,   211,   212,   213,   214,
     215,   216,   217,   218,   219,   220,   221,   222,   223,   224,
       0,   225,   226,   227,   228,     0,   229,   230,     0,   231,
     232,   233,     0,   234,   235,   236,   237,   238,   239,   240,
       0,     0,     0,     0,     0,   241,   242,     0,   243,     0,
       0,     0,   125,   126,   127,   244,   128,   129,   130,   131,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     621,   622,   623,   624,     0,     0,     0,     0,  1650,   132,
     133,     0,     0,   276,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   134,   135,   136,   137,   138,   139,   140,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     141,     0,     0,   142,   611,   612,     0,     0,   143,     0,
       0,   613,   614,   615,   616,   617,   618,   619,   620,     0,
     144,   145,     0,     0,   146,     0,   147,     0,     0,     0,
       0,     0,     0,     0,   148,     0,     0,     0,     0,     0,
       0,   149,     0,     0,     0,   150,   151,     0,     0,     0,
       0,     0,     0,     0,     0,   152,     0,   153,   154,     0,
       0,     0,     0,   155,   156,     0,     0,   157,   158,   159,
     160,     0,     0,     0,     0,     0,     0,   161,     0,     0,
     162,     0,     0,   163,   164,   165,     0,     0,   166,   167,
     168,   169,   170,     0,     0,   171,   172,   173,   174,   175,
     176,   177,   178,   179,   180,   181,   182,   183,   184,   185,
     186,   187,   188,   189,   190,   191,   192,   193,   194,   195,
     196,   197,   198,   199,   200,   201,   202,   203,   204,   205,
     206,   207,   208,   209,   210,   211,   212,   213,   214,   215,
     216,   217,   218,   219,   220,   221,   222,   223,   224,     0,
     225,   226,   227,   228,     0,   229,   230,     0,   231,   232,
     233,     0,   234,   235,   236,   237,   238,   239,   240,     0,
       0,     0,     0,     0,   241,   242,     0,   243,     0,     0,
       0,   125,   126,   127,   244,   128,   129,   130,   131,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   621,
     622,   623,   624,     0,     0,     0,     0,  1651,   132,   133,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   134,   135,   136,   137,   138,   139,   140,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   141,
       0,     0,   142,   611,   612,     0,     0,   143,     0,     0,
     613,   614,   615,   616,   617,   618,   619,   620,     0,   144,
     145,     0,     0,   146,     0,   147,     0,     0,     0,   338,
       0,     0,     0,   148,     0,     0,     0,     0,     0,     0,
     149,     0,     0,     0,   150,   151,     0,     0,     0,     0,
       0,     0,     0,     0,   152,     0,   153,   154,     0,     0,
       0,     0,   155,   156,     0,     0,   157,   158,   159,   160,
       0,     0,     0,     0,     0,     0,   161,     0,     0,   162,
       0,     0,   163,   164,   165,     0,     0,   166,   167,   168,
     169,   170,     0,     0,   171,   172,   173,   174,   175,   176,
     177,   178,   179,   180,   181,   182,   183,   184,   185,   186,
     187,   188,   189,   190,   191,   192,   193,   194,   195,   196,
     197,   198,   199,   200,   201,   202,   203,   204,   205,   206,
     207,   208,   209,   210,   211,   212,   213,   214,   215,   216,
     217,   218,   219,   220,   221,   222,   223,   224,     0,   225,
     226,   227,   228,     0,   229,   230,     0,   231,   232,   233,
       0,   234,   235,   236,   237,   238,   239,   240,     0,     0,
       0,     0,     0,   241,   242,     0,   243,     0,     0,     0,
     125,   126,   127,   244,   128,   129,   130,   131,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   621,   622,
     623,   624,     0,     0,     0,     0,  1654,   132,   133,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     134,   135,   136,   137,   138,   139,   140,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   141,     0,
       0,   142,   611,   612,     0,     0,   143,     0,     0,   613,
     614,   615,   616,   617,   618,   619,   620,     0,   144,   145,
       0,     0,   146,     0,   147,     0,     0,     0,   373,     0,
       0,     0,   148,     0,     0,     0,     0,     0,     0,   149,
       0,     0,     0,   150,   151,     0,     0,     0,     0,     0,
       0,     0,     0,   152,     0,   153,   154,     0,     0,     0,
       0,   155,   156,     0,     0,   157,   158,   159,   160,     0,
       0,     0,     0,     0,     0,   161,     0,     0,   162,     0,
       0,   163,   164,   165,     0,     0,   166,   167,   168,   169,
     170,     0,     0,   171,   172,   173,   174,   175,   176,   177,
     178,   179,   180,   181,   182,   183,   184,   185,   186,   187,
     188,   189,   190,   191,   192,   193,   194,   195,   196,   197,
     198,   199,   200,   201,   202,   203,   204,   205,   206,   207,
     208,   209,   210,   211,   212,   213,   214,   215,   216,   217,
     218,   219,   220,   221,   222,   223,   224,     0,   225,   226,
     227,   228,     0,   229,   230,     0,   231,   232,   233,     0,
     234,   235,   236,   237,   238,   239,   240,     0,     0,     0,
       0,     0,   241,   242,     0,   243,     0,     0,     0,   125,
     126,   127,   244,   128,   129,   130,   131,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   621,   622,   623,
     624,     0,     0,     0,     0,  1655,   132,   133,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   134,
     135,   136,   137,   138,   139,   140,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   141,     0,     0,
     142,   611,   612,     0,     0,   143,     0,     0,   613,   614,
     615,   616,   617,   618,   619,   620,     0,   144,   145,     0,
       0,   146,     0,   147,     0,     0,     0,   375,     0,     0,
       0,   148,     0,     0,     0,     0,     0,     0,   149,     0,
       0,     0,   150,   151,     0,     0,     0,     0,     0,     0,
       0,     0,   152,     0,   153,   154,     0,     0,     0,     0,
     155,   156,     0,     0,   157,   158,   159,   160,     0,     0,
       0,     0,     0,     0,   161,     0,     0,   162,     0,     0,
     163,   164,   165,     0,     0,   166,   167,   168,   169,   170,
       0,     0,   171,   172,   173,   174,   175,   176,   177,   178,
     179,   180,   181,   182,   183,   184,   185,   186,   187,   188,
     189,   190,   191,   192,   193,   194,   195,   196,   197,   198,
     199,   200,   201,   202,   203,   204,   205,   206,   207,   208,
     209,   210,   211,   212,   213,   214,   215,   216,   217,   218,
     219,   220,   221,   222,   223,   224,     0,   225,   226,   227,
     228,     0,   229,   230,     0,   231,   232,   233,     0,   234,
     235,   236,   237,   238,   239,   240,     0,     0,     0,     0,
       0,   241,   242,     0,   243,     0,     0,     0,   125,   126,
     127,   244,   128,   129,   130,   131,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   621,   622,   623,   624,
       0,     0,     0,     0,  1658,   132,   133,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   134,   135,
     136,   137,   138,   139,   140,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   141,     0,     0,   142,
     611,   612,     0,     0,   143,     0,     0,   613,   614,   615,
     616,   617,   618,   619,   620,     0,   144,   145,     0,     0,
     146,     0,   147,     0,     0,     0,   390,     0,     0,     0,
     148,     0,     0,     0,     0,     0,     0,   149,     0,     0,
       0,   150,   151,     0,     0,     0,     0,     0,     0,     0,
       0,   152,     0,   153,   154,     0,     0,     0,     0,   155,
     156,     0,     0,   157,   158,   159,   160,     0,     0,     0,
       0,     0,     0,   161,     0,     0,   162,     0,     0,   163,
     164,   165,     0,     0,   166,   167,   168,   169,   170,     0,
       0,   171,   172,   173,   174,   175,   176,   177,   178,   179,
     180,   181,   182,   183,   184,   185,   186,   187,   188,   189,
     190,   191,   192,   193,   194,   195,   196,   197,   198,   199,
     200,   201,   202,   203,   204,   205,   206,   207,   208,   209,
     210,   211,   212,   213,   214,   215,   216,   217,   218,   219,
     220,   221,   222,   223,   224,     0,   225,   226,   227,   228,
       0,   229,   230,     0,   231,   232,   233,     0,   234,   235,
     236,   237,   238,   239,   240,     0,     0,     0,     0,     0,
     241,   242,     0,   243,     0,     0,     0,   125,   126,   127,
     244,   128,   129,   130,   131,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   621,   622,   623,   624,     0,
       0,     0,     0,  1666,   132,   133,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   134,   135,   136,
     137,   138,   139,   140,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   141,     0,     0,   142,   611,
     612,     0,     0,   143,     0,     0,   613,   614,   615,   616,
     617,   618,   619,   620,     0,   144,   145,     0,     0,   146,
       0,   147,     0,     0,     0,   392,     0,     0,     0,   148,
       0,     0,     0,     0,     0,     0,   149,     0,     0,     0,
     150,   151,     0,     0,     0,     0,     0,     0,     0,     0,
     152,     0,   153,   154,     0,     0,     0,     0,   155,   156,
       0,     0,   157,   158,   159,   160,     0,     0,     0,     0,
       0,     0,   161,     0,     0,   162,     0,     0,   163,   164,
     165,     0,     0,   166,   167,   168,   169,   170,     0,     0,
     171,   172,   173,   174,   175,   176,   177,   178,   179,   180,
     181,   182,   183,   184,   185,   186,   187,   188,   189,   190,
     191,   192,   193,   194,   195,   196,   197,   198,   199,   200,
     201,   202,   203,   204,   205,   206,   207,   208,   209,   210,
     211,   212,   213,   214,   215,   216,   217,   218,   219,   220,
     221,   222,   223,   224,     0,   225,   226,   227,   228,     0,
     229,   230,     0,   231,   232,   233,     0,   234,   235,   236,
     237,   238,   239,   240,     0,     0,     0,     0,     0,   241,
     242,     0,   243,     0,     0,     0,   125,   126,   127,   244,
     128,   129,   130,   131,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   621,   622,   623,   624,     0,     0,
       0,     0,  1669,   132,   133,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   134,   135,   136,   137,
     138,   139,   140,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   141,     0,     0,   142,   611,   612,
       0,     0,   143,     0,     0,   613,   614,   615,   616,   617,
     618,   619,   620,     0,   144,   145,     0,     0,   146,     0,
     147,     0,     0,     0,   404,     0,     0,     0,   148,     0,
       0,     0,     0,     0,     0,   149,     0,     0,     0,   150,
     151,     0,     0,     0,     0,     0,     0,     0,     0,   152,
       0,   153,   154,     0,     0,     0,     0,   155,   156,     0,
       0,   157,   158,   159,   160,     0,     0,     0,     0,     0,
       0,   161,     0,     0,   162,     0,     0,   163,   164,   165,
       0,     0,   166,   167,   168,   169,   170,     0,     0,   171,
     172,   173,   174,   175,   176,   177,   178,   179,   180,   181,
     182,   183,   184,   185,   186,   187,   188,   189,   190,   191,
     192,   193,   194,   195,   196,   197,   198,   199,   200,   201,
     202,   203,   204,   205,   206,   207,   208,   209,   210,   211,
     212,   213,   214,   215,   216,   217,   218,   219,   220,   221,
     222,   223,   224,     0,   225,   226,   227,   228,     0,   229,
     230,     0,   231,   232,   233,     0,   234,   235,   236,   237,
     238,   239,   240,     0,     0,     0,     0,     0,   241,   242,
       0,   243,     0,     0,     0,   125,   126,   127,   244,   128,
     129,   130,   131,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   621,   622,   623,   624,     0,     0,     0,
       0,  1684,   132,   133,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   134,   135,   136,   137,   138,
     139,   140,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   141,     0,     0,   142,   611,   612,     0,
       0,   143,     0,     0,   613,   614,   615,   616,   617,   618,
     619,   620,     0,   144,   145,     0,     0,   146,     0,   147,
       0,     0,     0,   406,     0,     0,     0,   148,     0,     0,
       0,     0,     0,     0,   149,     0,     0,     0,   150,   151,
       0,     0,     0,     0,     0,     0,     0,     0,   152,     0,
     153,   154,     0,     0,     0,     0,   155,   156,     0,     0,
     157,   158,   159,   160,     0,     0,     0,     0,     0,     0,
     161,     0,     0,   162,     0,     0,   163,   164,   165,     0,
       0,   166,   167,   168,   169,   170,     0,     0,   171,   172,
     173,   174,   175,   176,   177,   178,   179,   180,   181,   182,
     183,   184,   185,   186,   187,   188,   189,   190,   191,   192,
     193,   194,   195,   196,   197,   198,   199,   200,   201,   202,
     203,   204,   205,   206,   207,   208,   209,   210,   211,   212,
     213,   214,   215,   216,   217,   218,   219,   220,   221,   222,
     223,   224,     0,   225,   226,   227,   228,     0,   229,   230,
       0,   231,   232,   233,     0,   234,   235,   236,   237,   238,
     239,   240,     0,     0,     0,     0,     0,   241,   242,     0,
     243,     0,     0,     0,   125,   126,   127,   244,   128,   129,
     130,   131,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   621,   622,   623,   624,     0,     0,     0,     0,
    1802,   132,   133,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   134,   135,   136,   137,   138,   139,
     140,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   141,     0,     0,   142,   611,   612,     0,     0,
     143,     0,     0,   613,   614,   615,   616,   617,   618,   619,
     620,     0,   144,   145,     0,     0,   146,     0,   147,     0,
       0,     0,   408,     0,     0,     0,   148,     0,     0,     0,
       0,     0,     0,   149,     0,     0,     0,   150,   151,     0,
       0,     0,     0,     0,     0,     0,     0,   152,     0,   153,
     154,     0,     0,     0,     0,   155,   156,     0,     0,   157,
     158,   159,   160,     0,     0,     0,     0,     0,     0,   161,
       0,     0,   162,     0,     0,   163,   164,   165,     0,     0,
     166,   167,   168,   169,   170,     0,     0,   171,   172,   173,
     174,   175,   176,   177,   178,   179,   180,   181,   182,   183,
     184,   185,   186,   187,   188,   189,   190,   191,   192,   193,
     194,   195,   196,   197,   198,   199,   200,   201,   202,   203,
     204,   205,   206,   207,   208,   209,   210,   211,   212,   213,
     214,   215,   216,   217,   218,   219,   220,   221,   222,   223,
     224,     0,   225,   226,   227,   228,     0,   229,   230,     0,
     231,   232,   233,     0,   234,   235,   236,   237,   238,   239,
     240,     0,     0,     0,     0,     0,   241,   242,     0,   243,
       0,     0,     0,   125,   126,   127,   244,   128,   129,   130,
     131,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   621,   622,   623,   624,     0,     0,     0,     0,  1806,
     132,   133,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   134,   135,   136,   137,   138,   139,   140,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   141,     0,     0,   142,   611,   612,     0,     0,   143,
       0,     0,   613,   614,   615,   616,   617,   618,   619,   620,
       0,   144,   145,     0,     0,   146,     0,   147,     0,     0,
       0,   438,     0,     0,     0,   148,     0,     0,     0,     0,
       0,     0,   149,     0,     0,     0,   150,   151,     0,     0,
       0,     0,     0,     0,     0,     0,   152,     0,   153,   154,
       0,     0,     0,     0,   155,   156,     0,     0,   157,   158,
     159,   160,     0,     0,     0,     0,     0,     0,   161,     0,
       0,   162,     0,     0,   163,   164,   165,     0,     0,   166,
     167,   168,   169,   170,     0,     0,   171,   172,   173,   174,
     175,   176,   177,   178,   179,   180,   181,   182,   183,   184,
     185,   186,   187,   188,   189,   190,   191,   192,   193,   194,
     195,   196,   197,   198,   199,   200,   201,   202,   203,   204,
     205,   206,   207,   208,   209,   210,   211,   212,   213,   214,
     215,   216,   217,   218,   219,   220,   221,   222,   223,   224,
       0,   225,   226,   227,   228,     0,   229,   230,     0,   231,
     232,   233,     0,   234,   235,   236,   237,   238,   239,   240,
       0,     0,     0,     0,     0,   241,   242,     0,   243,     0,
       0,     0,   125,   126,   127,   244,   128,   129,   130,   131,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     621,   622,   623,   624,     0,     0,     0,     0,  1869,   132,
     133,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   134,   135,   136,   137,   138,   139,   140,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     141,     0,     0,   142,   611,   612,     0,     0,   143,     0,
       0,   613,   614,   615,   616,   617,   618,   619,   620,     0,
     144,   145,     0,     0,   146,     0,   147,     0,     0,     0,
     440,     0,     0,     0,   148,     0,     0,     0,     0,     0,
       0,   149,     0,     0,     0,   150,   151,     0,     0,     0,
       0,     0,     0,     0,     0,   152,     0,   153,   154,     0,
       0,     0,     0,   155,   156,     0,     0,   157,   158,   159,
     160,     0,     0,     0,     0,     0,     0,   161,     0,     0,
     162,     0,     0,   163,   164,   165,     0,     0,   166,   167,
     168,   169,   170,     0,     0,   171,   172,   173,   174,   175,
     176,   177,   178,   179,   180,   181,   182,   183,   184,   185,
     186,   187,   188,   189,   190,   191,   192,   193,   194,   195,
     196,   197,   198,   199,   200,   201,   202,   203,   204,   205,
     206,   207,   208,   209,   210,   211,   212,   213,   214,   215,
     216,   217,   218,   219,   220,   221,   222,   223,   224,     0,
     225,   226,   227,   228,     0,   229,   230,     0,   231,   232,
     233,     0,   234,   235,   236,   237,   238,   239,   240,     0,
       0,     0,     0,     0,   241,   242,     0,   243,     0,     0,
       0,   125,   126,   127,   244,   128,   129,   130,   131,     0,
     704,     0,     0,     0,     0,     0,     0,     0,     0,   621,
     622,   623,   624,     0,     0,     0,     0,  1879,   132,   133,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   134,   135,   136,   137,   138,   139,   140,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   141,
       0,     0,   142,   611,   612,     0,     0,   143,     0,     0,
     613,   614,   615,   616,   617,   618,   619,   620,     0,   144,
     145,     0,     0,   146,     0,   147,     0,     0,     0,     0,
       0,     0,     0,   148,     0,     0,     0,     0,     0,     0,
     149,     0,     0,     0,   150,   151,     0,     0,     0,     0,
       0,     0,     0,     0,   152,     0,   153,   154,     0,     0,
       0,     0,   155,   156,     0,     0,   157,   158,   159,   160,
       0,     0,     0,     0,     0,     0,   161,     0,     0,   162,
       0,     0,   163,   164,   165,     0,     0,   166,   167,   168,
     169,   170,     0,     0,   171,   172,   173,   174,   175,   176,
     177,   178,   179,   180,   181,   182,   183,   184,   185,   186,
     187,   188,   189,   190,   191,   192,   193,   194,   195,   196,
     197,   198,   199,   200,   201,   202,   203,   204,   205,   206,
     207,   208,   209,   210,   211,   212,   213,   214,   215,   216,
     217,   218,   219,   220,   221,   222,   223,   224,     0,   225,
     226,   227,   228,     0,   229,   230,     0,   231,   232,   233,
       0,   234,   235,   236,   237,   238,   239,   240,     0,     0,
       0,     0,     0,   241,   242,     0,   243,     0,     0,     0,
     125,   126,   127,   244,   128,   129,   130,   131,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   621,   622,
     623,   624,     0,     0,     0,     0,  1882,   132,   133,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     134,   135,   136,   137,   138,   139,   140,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   141,     0,
       0,   142,   611,   612,     0,     0,   143,     0,     0,   613,
     614,   615,   616,   617,   618,   619,   620,     0,   144,   145,
       0,     0,   146,     0,   147,     0,     0,     0,     0,     0,
       0,     0,   148,     0,     0,     0,     0,     0,     0,   149,
       0,     0,     0,   150,   151,     0,     0,     0,     0,     0,
       0,     0,     0,   152,     0,   153,   154,     0,     0,     0,
       0,   155,   156,     0,     0,   157,   158,   159,   160,     0,
       0,     0,     0,     0,     0,   161,     0,     0,   162,     0,
       0,   163,   164,   165,     0,     0,   166,   167,   168,   169,
     170,     0,     0,   171,   172,   173,   174,   175,   176,   177,
     178,   179,   180,   181,   182,   183,   184,   185,   186,   187,
     188,   189,   190,   191,   192,   193,   194,   195,   196,   197,
     198,   199,   200,   201,   202,   203,   204,   205,   206,   207,
     208,   209,   210,   211,   212,   213,   214,   215,   216,   217,
     218,   219,   220,   221,   222,   223,   224,     0,   225,   226,
     227,   228,     0,   229,   230,     0,   231,   232,   233,     0,
     234,   235,   236,   237,   238,   239,   240,     0,     0,   127,
       0,     0,   241,   242,   131,   243,     0,     0,     0,     0,
       0,     0,   244,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   133,     0,   621,   622,   623,
     624,     0,     0,     0,     0,  1883,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   611,   612,     0,     0,     0,     0,     0,   613,   614,
     615,   616,   617,   618,   619,   620,     0,     0,     0,     0,
       0,     0,     0,   611,   612,     0,     0,     0,     0,     0,
     613,   614,   615,   616,   617,   618,   619,   620,     0,     0,
       0,     0,     0,     0,     0,   611,   612,     0,     0,   146,
       0,   147,   613,   614,   615,   616,   617,   618,   619,   620,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     150,   151,   127,     0,     0,     0,     0,   131,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   252,   253,
       0,     0,   254,   255,   159,     0,     0,     0,   133,     0,
       0,     0,   161,     0,     0,   162,     0,     0,   163,   164,
     256,     0,     0,   166,   167,     0,     0,     0,     0,     0,
       0,     0,     0,   611,   612,     0,     0,     0,     0,     0,
     613,   614,   615,   616,   617,   618,   619,   620,     0,     0,
       0,   192,   193,   194,     0,     0,     0,   198,   199,   200,
       0,   202,     0,   204,   205,   206,     0,     0,     0,     0,
     211,   212,   213,   214,   215,   216,   217,     0,     0,   220,
       0,   222,   146,   224,   147,     0,   226,     0,   228,     0,
       0,   230,     0,     0,   232,   233,     0,   234,   235,     0,
     237,     0,   239,   150,   151,     0,   621,   622,   623,   624,
     242,     0,     0,   127,  1885,     0,     0,     0,   131,   257,
     929,   252,   253,     0,     0,   254,   255,   159,   621,   622,
     623,   624,     0,     0,     0,   161,  1902,     0,   162,   133,
       0,   163,   164,   256,     0,     0,   166,   167,     0,     0,
     621,   622,   623,   624,     0,     0,     0,     0,  2013,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   192,   193,   194,     0,     0,     0,
     198,   199,   200,     0,   202,     0,   204,   205,   206,     0,
       0,     0,     0,   211,   212,   213,   214,   215,   216,   217,
       0,     0,   220,     0,   222,     0,   224,     0,     0,   226,
       0,   228,     0,   146,   230,   147,     0,   232,   233,   394,
     234,   235,     0,   237,     0,   239,     0,     0,   621,   622,
     623,   624,     0,   242,   150,   151,  2026,     0,     0,     0,
       0,   127,   257,   931,     0,     0,   131,     0,     0,     0,
       0,     0,   252,   253,     0,     0,   254,   255,   159,     0,
       0,     0,     0,     0,     0,     0,   161,   133,     0,   162,
       0,     0,   163,   164,   256,     0,     0,   166,   167,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     611,   612,     0,     0,     0,     0,     0,   613,   614,   615,
     616,   617,   618,   619,   620,   192,   193,   194,     0,     0,
       0,   198,   199,   200,     0,   202,     0,   204,   205,   206,
       0,     0,     0,     0,   211,   212,   213,   214,   215,   216,
     217,     0,     0,   220,     0,   222,     0,   224,     0,     0,
     226,   146,   228,   147,     0,   230,     0,   442,   232,   233,
       0,   234,   235,     0,   237,     0,   239,     0,     0,     0,
       0,     0,   150,   151,   242,     0,     0,     0,     0,   127,
       0,     0,     0,   257,   131,     0,     0,     0,     0,     0,
     252,   253,     0,     0,   254,   255,   159,     0,     0,     0,
       0,     0,     0,     0,   161,   133,     0,   162,     0,     0,
     163,   164,   256,     0,     0,   166,   167,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   611,   612,
       0,     0,     0,     0,     0,   613,   614,   615,   616,   617,
     618,   619,   620,   192,   193,   194,     0,     0,     0,   198,
     199,   200,     0,   202,     0,   204,   205,   206,     0,     0,
       0,     0,   211,   212,   213,   214,   215,   216,   217,     0,
       0,   220,     0,   222,     0,   224,     0,     0,   226,   146,
     228,   147,     0,   230,     0,   444,   232,   233,     0,   234,
     235,     0,   237,     0,   239,   621,   622,   623,   624,     0,
     150,   151,   242,  2069,     0,     0,     0,   127,     0,     0,
       0,   257,   131,     0,     0,     0,     0,     0,   252,   253,
       0,     0,   254,   255,   159,     0,     0,     0,     0,     0,
       0,     0,   161,   133,     0,   162,     0,     0,   163,   164,
     256,     0,     0,   166,   167,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   192,   193,   194,     0,     0,     0,   198,   199,   200,
       0,   202,     0,   204,   205,   206,     0,     0,     0,     0,
     211,   212,   213,   214,   215,   216,   217,     0,     0,   220,
       0,   222,     0,   224,     0,     0,   226,   146,   228,   147,
       0,   230,     0,   446,   232,   233,     0,   234,   235,     0,
     237,     0,   239,   621,   622,   623,   624,     0,   150,   151,
     242,  2090,     0,   127,     0,     0,     0,     0,   131,   257,
       0,     0,     0,     0,     0,     0,   252,   253,     0,     0,
     254,   255,   159,     0,     0,     0,     0,     0,     0,   133,
     161,     0,     0,   162,     0,     0,   163,   164,   256,     0,
       0,   166,   167,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   192,
     193,   194,     0,     0,     0,   198,   199,   200,     0,   202,
       0,   204,   205,   206,     0,     0,     0,     0,   211,   212,
     213,   214,   215,   216,   217,     0,     0,   220,     0,   222,
       0,   224,     0,   146,   226,   147,   228,     0,     0,   230,
       0,     0,   232,   233,     0,   234,   235,     0,   237,     0,
     239,     0,     0,     0,   150,   151,   127,     0,   242,     0,
       0,   131,     0,     0,     0,     0,     0,   257,     0,     0,
       0,     0,   252,   253,     0,     0,   254,   255,   159,     0,
     789,     0,   133,     0,     0,     0,   161,     0,     0,   162,
       0,     0,   163,   164,   256,     0,     0,   166,   167,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   192,   193,   194,     0,     0,
       0,   198,   199,   200,     0,   202,     0,   204,   205,   206,
       0,     0,     0,     0,   211,   212,   213,   214,   215,   216,
     217,     0,     0,   220,     0,   222,   146,   224,   147,     0,
     226,     0,   228,     0,     0,   230,     0,     0,   232,   233,
       0,   234,   235,     0,   237,     0,   239,   150,   151,     0,
       0,     0,   127,     0,   242,     0,     0,   131,     0,     0,
       0,     0,     0,   257,     0,   252,   253,     0,     0,   254,
     255,   159,     0,   873,     0,     0,     0,     0,   133,   161,
       0,     0,   162,     0,     0,   163,   164,   256,     0,     0,
     166,   167,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   192,   193,
     194,     0,     0,     0,   198,   199,   200,     0,   202,     0,
     204,   205,   206,     0,     0,     0,     0,   211,   212,   213,
     214,   215,   216,   217,  1051,     0,   220,     0,   222,     0,
     224,     0,   146,   226,   147,   228,     0,     0,   230,     0,
       0,   232,   233,     0,   234,   235,     0,   237,     0,   239,
       0,     0,     0,   150,   151,     0,     0,   242,   127,     0,
       0,     0,     0,   131,     0,     0,   257,     0,     0,     0,
       0,   252,   253,     0,     0,   254,   255,   159,     0,     0,
       0,     0,     0,     0,   133,   161,     0,     0,   162,     0,
       0,   163,   164,   256,     0,     0,   166,   167,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   192,   193,   194,     0,     0,     0,
     198,   199,   200,     0,   202,     0,   204,   205,   206,     0,
       0,     0,     0,   211,   212,   213,   214,   215,   216,   217,
    1463,     0,   220,     0,   222,     0,   224,     0,   146,   226,
     147,   228,     0,     0,   230,     0,     0,   232,   233,     0,
     234,   235,     0,   237,     0,   239,     0,     0,     0,   150,
     151,   127,     0,   242,     0,     0,   131,     0,     0,     0,
       0,     0,   257,     0,     0,     0,     0,   252,   253,     0,
       0,   254,   255,   159,     0,     0,     0,   133,     0,     0,
       0,   161,     0,     0,   162,     0,     0,   163,   164,   256,
       0,     0,   166,   167,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     192,   193,   194,     0,     0,     0,   198,   199,   200,     0,
     202,     0,   204,   205,   206,     0,     0,     0,     0,   211,
     212,   213,   214,   215,   216,   217,     0,     0,   220,     0,
     222,   146,   224,   147,     0,   226,     0,   228,     0,     0,
     230,     0,     0,   232,   233,     0,   234,   235,     0,   237,
       0,   239,   150,   151,     0,     0,     0,   127,     0,   242,
       0,     0,   131,     0,     0,     0,     0,     0,   257,     0,
     252,   253,     0,     0,   254,   255,   159,     0,     0,     0,
       0,     0,     0,   133,   161,     0,     0,   162,     0,     0,
     163,   164,   256,     0,     0,   166,   167,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   192,   193,   194,     0,     0,     0,   198,
     199,   200,     0,   202,     0,   204,   205,   206,     0,     0,
       0,     0,   211,   212,   213,   214,   215,   216,   217,     0,
       0,   220,     0,   222,     0,   224,     0,   146,   226,   147,
     228,     0,     0,   230,     0,     0,   232,   233,     0,   234,
     235,     0,   237,     0,   239,     0,     0,     0,   150,   151,
       0,     0,   242,     0,     0,     0,     0,     0,     0,     0,
       0,   257,     0,     0,     0,     0,   252,   253,     0,     0,
     254,   255,   159,     0,     0,     0,     0,     0,     0,     0,
     161,     0,     0,   162,     0,     0,   163,   164,   256,     0,
       0,   166,   167,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   192,
     193,   194,     0,     0,     0,   198,   199,   200,     0,   202,
       0,   204,   205,   206,     0,     0,     0,     0,   211,   212,
     213,   214,   215,   216,   217,     0,     0,   220,     0,   222,
       0,   224,     0,     0,   226,     0,   228,     0,     0,   230,
       0,     0,   232,   233,     0,   234,   235,     0,   237,     0,
     239,     0,     0,     7,     8,     9,     0,     0,   242,     0,
      10,     0,     0,     0,    11,     0,    12,  1317,    13,    14,
      15,    16,    17,  -501,     0,    18,    19,    20,    21,    22,
      23,    24,    25,     0,    26,    27,    28,     0,     0,     0,
       0,    29,     0,     0,    30,     0,     0,     0,     0,     0,
       0,    31,    32,    33,    34,    35,    36,     0,     0,     0,
      37,    38,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,    39,    40,    41,
      42,    43,    44,     0,     0,     0,     0,     0,    45,    46,
      47,  -248,  -248,    48,    49,    50,     0,    51,    52,    53,
       0,     0,    54,  -248,     0,    55,     0,    56,    57,     0,
       0,     0,     0,    58,    59,     0,     0,     0,     0,     0,
      60,     0,    61,    62,    63,    64,    65,    66,    67,    68,
      69,    70,    71,    72,    73,    74,    75,    76,    77,    78,
      79,     0,     0,    80,    81,     0,     0,    82,    83,    84,
      85,     0,     0,     0,     0,     0,     0,    86,    87,    88,
      89,     0,     0,     0,     0,    90,    91,    92,     0,     0,
      93,    94,    95,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,    96,    97,    98,     0,
       0,     0,     0,    99,     0,     0,   611,   612,     0,     0,
       0,     0,     0,   613,   614,   615,   616,   617,   618,   619,
     620,     0,     0,     0,     0,   100,     0,     0,     0,   101,
       0,     7,     8,     9,   102,     0,     0,   103,    10,     0,
       0,   104,    11,     0,    12,     0,    13,    14,    15,    16,
      17,  -501,     0,    18,    19,    20,    21,    22,    23,    24,
      25,     0,    26,    27,    28,     0,     0,     0,     0,    29,
     -16,   -16,    30,     0,     0,     0,     0,     0,     0,    31,
      32,    33,    34,    35,    36,     0,     0,     0,    37,    38,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,    39,    40,    41,    42,    43,
      44,     0,     0,     0,     0,     0,    45,    46,    47,     0,
       0,    48,    49,    50,     0,    51,    52,    53,     0,     0,
      54,     0,     0,    55,     0,    56,    57,     0,     0,     0,
       0,    58,    59,     0,     0,     0,     0,     0,    60,     0,
      61,    62,    63,    64,    65,    66,    67,    68,    69,    70,
      71,    72,    73,    74,    75,    76,    77,    78,    79,     0,
       0,    80,    81,     0,     0,    82,    83,    84,    85,     0,
       0,     0,     0,     0,     0,    86,    87,    88,    89,     0,
       0,     0,     0,    90,    91,    92,     0,     0,    93,    94,
      95,   621,   622,   623,   624,     0,     0,     0,     0,  2105,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,    96,    97,    98,     0,     0,     0,
       0,    99,     0,     0,   611,   612,     0,     0,     0,     0,
       0,   613,   614,   615,   616,   617,   618,   619,   620,     0,
       0,     0,     0,   100,     0,     0,     0,   101,     0,     7,
       8,     9,   102,     0,     0,   103,    10,     0,     0,   104,
      11,     0,    12,     0,    13,    14,    15,    16,    17,  -501,
       0,    18,    19,    20,    21,    22,    23,    24,    25,     0,
      26,    27,    28,   -16,     0,     0,     0,    29,   -16,     0,
      30,     0,     0,     0,     0,     0,     0,    31,    32,    33,
      34,    35,    36,   611,   612,     0,    37,    38,     0,     0,
     613,   614,   615,   616,   617,   618,   619,   620,     0,     0,
       0,     0,     0,    39,    40,    41,    42,    43,    44,     0,
       0,     0,     0,     0,    45,    46,    47,     0,     0,    48,
      49,    50,     0,    51,    52,    53,     0,     0,    54,     0,
       0,    55,     0,    56,    57,     0,     0,     0,     0,    58,
      59,     0,     0,     0,     0,     0,    60,     0,    61,    62,
      63,    64,    65,    66,    67,    68,    69,    70,    71,    72,
      73,    74,    75,    76,    77,    78,    79,     0,     0,    80,
      81,     0,     0,    82,    83,    84,    85,     0,     0,     0,
       0,     0,     0,    86,    87,    88,    89,     0,     0,     0,
       0,    90,    91,    92,     0,     0,    93,    94,    95,   621,
     622,   623,   624,   611,   612,   695,     0,     0,     0,     0,
     613,   614,   615,   616,   617,   618,   619,   620,     0,     0,
       0,     0,    96,    97,    98,   611,   612,     0,     0,    99,
       0,     0,   613,   614,   615,   616,   617,   618,   619,   620,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   100,     0,     0,     0,   101,     0,     0,     0,     0,
     102,   611,   612,   103,     0,     0,     0,   104,   613,   614,
     615,   616,   617,   618,   619,   620,     0,     0,   621,   622,
     623,   624,   611,   612,   809,     0,     0,     0,     0,   613,
     614,   615,   616,   617,   618,   619,   620,   611,   612,     0,
       0,     0,     0,     0,   613,   614,   615,   616,   617,   618,
     619,   620,   611,   612,     0,     0,     0,     0,     0,   613,
     614,   615,   616,   617,   618,   619,   620,   611,   612,     0,
       0,     0,     0,     0,   613,   614,   615,   616,   617,   618,
     619,   620,   611,   612,     0,     0,     0,     0,     0,   613,
     614,   615,   616,   617,   618,   619,   620,   611,   612,     0,
       0,     0,     0,     0,   613,   614,   615,   616,   617,   618,
     619,   620,   611,   612,     0,     0,     0,     0,     0,   613,
     614,   615,   616,   617,   618,   619,   620,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   621,   622,
     623,   624,   611,   612,  1048,     0,     0,     0,     0,   613,
     614,   615,   616,   617,   618,   619,   620,     0,     0,     0,
     621,   622,   623,   624,   611,   612,  1079,     0,     0,     0,
       0,   613,   614,   615,   616,   617,   618,   619,   620,   611,
     612,     0,     0,     0,     0,     0,   613,   614,   615,   616,
     617,   618,   619,   620,     0,     0,   621,   622,   623,   624,
     611,   612,  1176,     0,     0,     0,     0,   613,   614,   615,
     616,   617,   618,   619,   620,     0,     0,   621,   622,   623,
     624,     0,     0,  1177,     0,     0,     0,     0,     0,     0,
       0,     0,   621,   622,   623,   624,     0,     0,  1179,     0,
       0,     0,     0,     0,     0,     0,     0,   621,   622,   623,
     624,     0,     0,  1180,     0,     0,     0,     0,     0,     0,
       0,     0,   621,   622,   623,   624,     0,     0,  1181,     0,
       0,     0,     0,     0,     0,     0,     0,   621,   622,   623,
     624,     0,     0,  1195,     0,     0,     0,     0,     0,     0,
       0,     0,   621,   622,   623,   624,     0,     0,  1232,     0,
       0,     0,     0,     0,     0,     0,     0,   621,   622,   623,
     624,   611,   612,  1239,     0,     0,     0,     0,   613,   614,
     615,   616,   617,   618,   619,   620,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   621,   622,   623,
     624,   611,   612,  1240,     0,     0,     0,     0,   613,   614,
     615,   616,   617,   618,   619,   620,     0,     0,     0,   621,
     622,   623,   624,     0,     0,  1260,     0,     0,     0,     0,
       0,     0,     0,     0,   621,   622,   623,   624,   611,   612,
    1312,     0,     0,     0,     0,   613,   614,   615,   616,   617,
     618,   619,   620,     0,     0,   621,   622,   623,   624,   611,
     612,  1335,     0,     0,     0,     0,   613,   614,   615,   616,
     617,   618,   619,   620,   611,   612,     0,     0,     0,     0,
       0,   613,   614,   615,   616,   617,   618,   619,   620,   611,
     612,     0,     0,     0,     0,     0,   613,   614,   615,   616,
     617,   618,   619,   620,   611,   612,     0,     0,     0,     0,
       0,   613,   614,   615,   616,   617,   618,   619,   620,   611,
     612,     0,     0,     0,     0,     0,   613,   614,   615,   616,
     617,   618,   619,   620,   611,   612,     0,     0,     0,     0,
       0,   613,   614,   615,   616,   617,   618,   619,   620,   611,
     612,     0,     0,     0,     0,     0,   613,   614,   615,   616,
     617,   618,   619,   620,     0,     0,   621,   622,   623,   624,
     611,   612,  1336,     0,     0,     0,     0,   613,   614,   615,
     616,   617,   618,   619,   620,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   621,   622,   623,   624,
     611,   612,  1343,     0,     0,     0,     0,   613,   614,   615,
     616,   617,   618,   619,   620,   611,   612,     0,     0,     0,
       0,     0,   613,   614,   615,   616,   617,   618,   619,   620,
       0,     0,     0,   621,   622,   623,   624,   611,   612,  1349,
       0,     0,     0,     0,   613,   614,   615,   616,   617,   618,
     619,   620,     0,     0,   621,   622,   623,   624,     0,     0,
    1350,     0,     0,     0,     0,     0,     0,     0,     0,   621,
     622,   623,   624,     0,     0,  1391,     0,     0,     0,     0,
       0,     0,     0,     0,   621,   622,   623,   624,     0,     0,
    1444,     0,     0,     0,     0,     0,     0,     0,     0,   621,
     622,   623,   624,     0,     0,  1450,     0,     0,     0,     0,
       0,     0,     0,     0,   621,   622,   623,   624,     0,     0,
    1451,     0,     0,     0,     0,     0,     0,     0,     0,   621,
     622,   623,   624,     0,     0,  1524,     0,     0,     0,     0,
       0,     0,     0,     0,   621,   622,   623,   624,   611,   612,
    1529,     0,     0,     0,     0,   613,   614,   615,   616,   617,
     618,   619,   620,     0,     0,   621,   622,   623,   624,   611,
     612,  1543,     0,     0,     0,     0,   613,   614,   615,   616,
     617,   618,   619,   620,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   621,   622,   623,   624,     0,
       0,  1556,     0,     0,     0,     0,     0,     0,     0,     0,
     621,   622,   623,   624,   611,   612,  1561,     0,     0,     0,
       0,   613,   614,   615,   616,   617,   618,   619,   620,     0,
       0,     0,   621,   622,   623,   624,   611,   612,  1562,     0,
       0,     0,     0,   613,   614,   615,   616,   617,   618,   619,
     620,   611,   612,     0,     0,     0,     0,     0,   613,   614,
     615,   616,   617,   618,   619,   620,   611,   612,     0,     0,
       0,     0,     0,   613,   614,   615,   616,   617,   618,   619,
     620,   611,   612,     0,     0,     0,     0,     0,   613,   614,
     615,   616,   617,   618,   619,   620,   611,   612,     0,     0,
       0,     0,     0,   613,   614,   615,   616,   617,   618,   619,
     620,   611,   612,     0,     0,     0,     0,     0,   613,   614,
     615,   616,   617,   618,   619,   620,   611,   612,     0,     0,
       0,     0,     0,   613,   614,   615,   616,   617,   618,   619,
     620,     0,     0,   621,   622,   623,   624,   611,   612,  1563,
       0,     0,     0,     0,   613,   614,   615,   616,   617,   618,
     619,   620,     0,     0,   621,   622,   623,   624,   611,   612,
    1566,     0,     0,     0,     0,   613,   614,   615,   616,   617,
     618,   619,   620,   611,   612,     0,     0,     0,     0,     0,
     613,   614,   615,   616,   617,   618,   619,   620,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   621,
     622,   623,   624,   611,   612,  1594,     0,     0,     0,     0,
     613,   614,   615,   616,   617,   618,   619,   620,     0,     0,
       0,   621,   622,   623,   624,     0,     0,  1601,     0,     0,
       0,     0,     0,     0,     0,     0,   621,   622,   623,   624,
       0,     0,  1606,     0,     0,     0,     0,     0,     0,     0,
       0,   621,   622,   623,   624,     0,     0,  1609,     0,     0,
       0,     0,     0,     0,     0,     0,   621,   622,   623,   624,
       0,     0,  1642,     0,     0,     0,     0,     0,     0,     0,
       0,   621,   622,   623,   624,     0,     0,  1667,     0,     0,
       0,     0,     0,     0,     0,     0,   621,   622,   623,   624,
       0,     0,  1668,     0,     0,     0,     0,     0,     0,     0,
       0,   621,   622,   623,   624,   611,   612,  1690,     0,     0,
       0,     0,   613,   614,   615,   616,   617,   618,   619,   620,
       0,     0,   621,   622,   623,   624,   611,   612,  1705,     0,
       0,     0,     0,   613,   614,   615,   616,   617,   618,   619,
     620,     0,     0,   621,   622,   623,   624,     0,     0,  1816,
       0,     0,     0,     0,     0,     0,     0,     0,   621,   622,
     623,   624,   611,   612,  1822,     0,     0,     0,     0,   613,
     614,   615,   616,   617,   618,   619,   620,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   621,   622,
     623,   624,   611,   612,  1823,     0,     0,     0,     0,   613,
     614,   615,   616,   617,   618,   619,   620,   611,   612,     0,
       0,     0,     0,     0,   613,   614,   615,   616,   617,   618,
     619,   620,   611,   612,     0,     0,     0,     0,     0,   613,
     614,   615,   616,   617,   618,   619,   620,   611,   612,     0,
       0,     0,     0,     0,   613,   614,   615,   616,   617,   618,
     619,   620,   611,   612,     0,     0,     0,     0,     0,   613,
     614,   615,   616,   617,   618,   619,   620,   611,   612,     0,
       0,     0,     0,     0,   613,   614,   615,   616,   617,   618,
     619,   620,   611,   612,     0,     0,     0,     0,     0,   613,
     614,   615,   616,   617,   618,   619,   620,     0,     0,     0,
     621,   622,   623,   624,   611,   612,  1824,     0,     0,     0,
       0,   613,   614,   615,   616,   617,   618,   619,   620,     0,
       0,   621,   622,   623,   624,   611,   612,  1826,     0,     0,
       0,     0,   613,   614,   615,   616,   617,   618,   619,   620,
     611,   612,     0,     0,     0,     0,     0,   613,   614,   615,
     616,   617,   618,   619,   620,     0,     0,   621,   622,   623,
     624,   611,   612,  1832,     0,     0,     0,     0,   613,   614,
     615,   616,   617,   618,   619,   620,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   621,   622,   623,
     624,     0,     0,  1835,     0,     0,     0,     0,     0,     0,
       0,     0,   621,   622,   623,   624,     0,     0,  1840,     0,
       0,     0,     0,     0,     0,     0,     0,   621,   622,   623,
     624,     0,     0,  1841,     0,     0,     0,     0,     0,     0,
       0,     0,   621,   622,   623,   624,     0,     0,  1844,     0,
       0,     0,     0,     0,     0,     0,     0,   621,   622,   623,
     624,     0,     0,  1853,     0,     0,     0,     0,     0,     0,
       0,     0,   621,   622,   623,   624,     0,     0,  1854,     0,
       0,     0,     0,     0,     0,     0,     0,   621,   622,   623,
     624,   611,   612,  1855,     0,     0,     0,     0,   613,   614,
     615,   616,   617,   618,   619,   620,     0,     0,     0,   621,
     622,   623,   624,   611,   612,  1858,     0,     0,     0,     0,
     613,   614,   615,   616,   617,   618,   619,   620,     0,     0,
     621,   622,   623,   624,     0,     0,  1862,     0,     0,     0,
       0,     0,     0,     0,     0,   621,   622,   623,   624,   611,
     612,  1877,     0,     0,     0,     0,   613,   614,   615,   616,
     617,   618,   619,   620,     0,     0,   621,   622,   623,   624,
     611,   612,  1897,     0,     0,     0,     0,   613,   614,   615,
     616,   617,   618,   619,   620,   611,   612,     0,     0,     0,
       0,     0,   613,   614,   615,   616,   617,   618,   619,   620,
     611,   612,     0,     0,     0,     0,     0,   613,   614,   615,
     616,   617,   618,   619,   620,   611,   612,     0,     0,     0,
       0,     0,   613,   614,   615,   616,   617,   618,   619,   620,
     611,   612,     0,     0,     0,     0,     0,   613,   614,   615,
     616,   617,   618,   619,   620,   611,   612,     0,     0,     0,
       0,     0,   613,   614,   615,   616,   617,   618,   619,   620,
     611,   612,     0,     0,     0,     0,     0,   613,   614,   615,
     616,   617,   618,   619,   620,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   621,   622,   623,   624,
     611,   612,  1918,     0,     0,     0,     0,   613,   614,   615,
     616,   617,   618,   619,   620,     0,     0,     0,   621,   622,
     623,   624,   611,   612,  1919,     0,     0,     0,     0,   613,
     614,   615,   616,   617,   618,   619,   620,   611,   612,     0,
       0,     0,     0,     0,   613,   614,   615,   616,   617,   618,
     619,   620,     0,     0,   621,   622,   623,   624,   611,   612,
    1922,     0,     0,     0,     0,   613,   614,   615,   616,   617,
     618,   619,   620,     0,     0,   621,   622,   623,   624,     0,
       0,  1928,     0,     0,     0,     0,     0,     0,     0,     0,
     621,   622,   623,   624,     0,     0,  1934,     0,     0,     0,
       0,     0,     0,     0,     0,   621,   622,   623,   624,     0,
       0,  1935,     0,     0,     0,     0,     0,     0,     0,     0,
     621,   622,   623,   624,     0,     0,  1936,     0,     0,     0,
       0,     0,     0,     0,     0,   621,   622,   623,   624,     0,
       0,  1939,     0,     0,     0,     0,     0,     0,     0,     0,
     621,   622,   623,   624,     0,     0,  1943,     0,     0,     0,
       0,     0,     0,     0,     0,   621,   622,   623,   624,   611,
     612,  1975,     0,     0,     0,     0,   613,   614,   615,   616,
     617,   618,   619,   620,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   621,   622,   623,   624,   611,
     612,  1977,     0,     0,     0,     0,   613,   614,   615,   616,
     617,   618,   619,   620,     0,     0,     0,   621,   622,   623,
     624,     0,     0,  1978,     0,     0,     0,     0,     0,     0,
       0,     0,   621,   622,   623,   624,   611,   612,  1980,     0,
       0,     0,     0,   613,   614,   615,   616,   617,   618,   619,
     620,     0,     0,   621,   622,   623,   624,   611,   612,  1986,
       0,     0,     0,     0,   613,   614,   615,   616,   617,   618,
     619,   620,   611,   612,     0,     0,     0,     0,     0,   613,
     614,   615,   616,   617,   618,   619,   620,   611,   612,     0,
       0,     0,     0,     0,   613,   614,   615,   616,   617,   618,
     619,   620,   611,   612,     0,     0,     0,     0,     0,   613,
     614,   615,   616,   617,   618,   619,   620,   611,   612,     0,
       0,     0,     0,     0,   613,   614,   615,   616,   617,   618,
     619,   620,   611,   612,     0,     0,     0,     0,     0,   613,
     614,   615,   616,   617,   618,   619,   620,   611,   612,     0,
       0,     0,     0,     0,   613,   614,   615,   616,   617,   618,
     619,   620,     0,     0,   621,   622,   623,   624,   611,   612,
    1989,     0,     0,     0,     0,   613,   614,   615,   616,   617,
     618,   619,   620,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   621,   622,   623,   624,   611,   612,
    1993,     0,     0,     0,     0,   613,   614,   615,   616,   617,
     618,   619,   620,   611,   612,     0,     0,     0,     0,     0,
     613,   614,   615,   616,   617,   618,   619,   620,     0,     0,
       0,   621,   622,   623,   624,   611,   612,  2001,     0,     0,
       0,     0,   613,   614,   615,   616,   617,   618,   619,   620,
       0,     0,   621,   622,   623,   624,     0,     0,  2002,     0,
       0,     0,     0,     0,     0,     0,     0,   621,   622,   623,
     624,     0,     0,  2003,     0,     0,     0,     0,     0,     0,
       0,     0,   621,   622,   623,   624,     0,     0,  2009,     0,
       0,     0,     0,     0,     0,     0,     0,   621,   622,   623,
     624,     0,     0,  2025,     0,     0,     0,     0,     0,     0,
       0,     0,   621,   622,   623,   624,     0,     0,  2043,     0,
       0,     0,     0,     0,     0,     0,     0,   621,   622,   623,
     624,     0,     0,  2045,     0,     0,     0,     0,     0,     0,
       0,     0,   621,   622,   623,   624,   611,   612,  2047,     0,
       0,     0,     0,   613,   614,   615,   616,   617,   618,   619,
     620,     0,     0,   621,   622,   623,   624,   611,   612,  2048,
       0,     0,     0,     0,   613,   614,   615,   616,   617,   618,
     619,   620,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   621,   622,   623,   624,     0,     0,  2068,
       0,     0,     0,     0,     0,     0,     0,     0,   621,   622,
     623,   624,   611,   612,  2070,     0,     0,     0,     0,   613,
     614,   615,   616,   617,   618,   619,   620,     0,     0,     0,
     621,   622,   623,   624,     0,     0,  2077,     0,     0,     0,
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
       0,   621,   622,   623,   624,     0,     0,  2096,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   621,   622,   623,   624,     0,     0,  2097,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   621,   622,   623,
     624,     0,     0,  2109
};

static const yytype_int16 yycheck[] =
{
       3,    15,    16,    12,    12,     1,   270,    44,     4,   491,
      40,     1,     4,    75,     4,     7,     4,    75,    21,     7,
      58,    24,    60,    61,   288,    77,    58,    41,    60,    61,
      33,     4,     5,   259,    37,    38,    16,     4,     5,    42,
     266,    61,    28,   112,   113,    43,    44,   112,   113,   112,
     113,    54,    55,    56,  1693,     3,    77,    53,    12,     7,
       8,     9,    10,    53,    44,    11,     3,    70,    71,    72,
       7,     8,     9,    10,    25,    70,    71,    72,    73,    74,
      75,    76,     0,    86,    87,    88,   460,   461,   157,    92,
      12,   111,   157,    44,   157,   264,    98,   266,   101,   102,
     103,   104,   112,   101,    76,    77,  1324,  1325,    13,    63,
      64,    75,    76,    77,     7,   112,    70,    71,    72,    73,
      74,    75,    76,    77,    70,    71,    72,    73,    74,    75,
      76,     4,     5,   100,    70,    71,    72,    73,    74,    75,
      76,    63,    64,   112,   113,    95,   112,   157,    70,    71,
      72,    73,    74,    75,    76,    77,    95,   259,    63,    64,
     157,   111,   264,   166,   266,    70,    71,    72,    73,    74,
      75,    76,    77,   175,   175,    70,    71,    72,    73,    74,
      75,    76,    74,    75,    76,    77,    92,    93,   157,   259,
     110,   157,    23,    14,   264,    16,   266,    18,   104,   259,
      28,     4,     5,   265,   264,    33,   266,   265,   260,   261,
     162,    70,    71,    72,    73,    74,    75,    76,   265,   593,
      41,   595,   259,    44,   197,   198,   199,   111,    49,   267,
     197,   198,   199,   112,   113,   267,   259,   258,   259,   260,
     261,   244,   259,   266,   259,    81,    82,   264,    44,   266,
     259,   266,    88,   259,   257,   264,   264,    75,   264,    95,
     266,   265,  1901,   266,   259,  1904,   265,     4,    24,   264,
       7,   266,   265,   265,   270,   111,   265,   265,   259,   282,
     270,   311,   312,   264,   287,   266,   258,   259,   260,   261,
      75,   294,   288,   112,   258,   259,   260,   261,   288,    35,
      36,   259,   259,   265,   258,   259,   260,   261,   266,   266,
     258,   259,   259,   259,   112,   318,   265,   264,   259,   266,
     265,   258,   259,   259,   259,   266,   329,   330,   331,   332,
    1969,   266,   265,  1972,   259,   338,   258,   259,   260,   261,
     112,   266,   264,    70,    71,    72,    73,    74,    75,    76,
     353,   354,   355,   258,   259,   260,   261,   264,   259,   266,
     112,   364,   365,   264,   259,   266,   258,   259,   260,   261,
     373,   266,   375,   112,   377,   378,   265,   380,   381,   382,
     383,   259,   265,   386,   387,   388,   264,   390,   266,   392,
     264,   394,   266,   657,   265,   398,   399,   400,   401,   402,
     259,   404,   264,   406,   266,   408,   264,   266,   266,   412,
     413,   414,   415,   416,   259,   418,   419,   420,   421,   264,
     423,   424,   425,   426,   427,   428,   429,   265,   431,   432,
     433,   434,   435,   436,   265,   438,   267,   440,   265,   442,
     265,   444,   265,   446,   112,   448,   449,   450,   451,   452,
     265,   259,   259,  2092,    63,  2094,   264,   264,   266,   266,
     463,    70,    71,    72,    73,    74,    75,    76,    77,     4,
       5,  2110,   475,  2112,    20,    21,  1694,   259,   265,  1697,
     259,   259,   264,   486,   266,   488,   264,   266,   486,   487,
     265,   494,   495,   496,   497,   498,   499,   500,   501,   502,
     503,   504,   505,   506,   507,   508,   509,   510,   511,   512,
     513,   514,   515,   516,   259,   259,   519,    63,    64,   264,
     264,   524,   525,   265,    70,    71,    72,    73,    74,    75,
      76,    77,   259,   259,   259,   259,   259,   264,   164,   537,
     266,   266,   266,   266,   547,   548,   549,   550,   551,   265,
     259,   554,     4,     5,   557,   265,   559,   266,   561,   562,
     563,   564,   565,   566,   567,   568,   569,   570,   571,   163,
     573,   574,   575,   576,   577,   578,   579,   580,     4,     5,
     583,   579,   585,   586,   587,   588,   589,   263,   264,   592,
     259,   594,  1810,   596,   597,   598,    51,   266,   265,   602,
     603,   604,   605,   606,   607,   608,   609,    44,    63,    64,
     174,    59,   174,     4,     5,    70,    71,    72,    73,    74,
      75,    76,    77,    86,    87,   112,    63,    64,    73,    74,
      75,    76,    77,    70,    71,    72,    73,    74,    75,    76,
      77,    89,    90,    91,   265,    46,   477,   478,    96,   258,
     259,   260,   261,   683,   265,   259,   165,   660,   259,   259,
     264,   657,    63,    64,   165,   266,   266,   657,   265,    70,
      71,    72,    73,    74,    75,    76,    77,    46,    70,    71,
      72,    73,    74,    75,    76,   688,   259,   259,   265,   259,
     259,   259,   264,   266,    63,    64,   266,   266,   266,   702,
     265,    70,    71,    72,    73,    74,    75,    76,    77,   259,
      63,    64,   258,   259,   260,   261,   266,    70,    71,    72,
      73,    74,    75,    76,    77,   259,   729,   259,   731,   993,
     157,   259,   266,   259,   266,   259,   259,   740,   266,   259,
     266,   157,   266,   266,   265,   748,   266,   265,   751,   752,
     581,   582,   259,  1971,    63,    64,  1974,     4,     5,   266,
     265,    70,    71,    72,    73,    74,    75,    76,    77,    63,
      64,   250,   251,   252,   253,   254,    70,    71,    72,    73,
      74,    75,    76,    77,   259,   259,   789,   265,   259,   265,
     264,   266,   795,   265,   797,   266,   799,   265,   801,  1281,
     803,   259,  1284,   258,   259,   260,   261,   810,   266,  2027,
     259,   265,  2030,   258,   259,   260,   261,   266,   259,   822,
     823,   258,   259,   260,   261,   266,   265,    70,    71,    72,
      73,    74,    75,    76,   259,    90,    91,    92,    93,    94,
     157,   266,   673,   674,   259,   259,   259,   678,   679,   104,
     157,   266,   266,   266,   265,   110,   111,   258,   259,   260,
     261,   116,   117,   118,   119,   120,   259,   259,   265,   259,
     873,    49,    50,   266,   266,   878,   266,   880,   881,   882,
     883,   350,   351,     4,     5,   265,  2104,   356,  2106,   258,
     259,   260,   261,   259,   259,    39,    40,   265,  2116,  2117,
     266,   266,   371,   372,   259,   258,   259,   260,   261,   264,
     379,   264,   167,   266,   259,   384,    63,    64,   265,   264,
     389,   265,   391,    70,    71,    72,    73,    74,    75,    76,
      77,   265,   259,   265,   403,   265,   405,   264,   407,     3,
     409,   410,   411,     7,     8,     9,     4,     5,   417,   258,
     259,   260,   261,   422,   259,   264,    44,   266,   259,   264,
     157,   430,   265,   264,   258,   259,   260,   261,   437,    14,
     264,    16,   266,    18,    60,    61,    70,    71,    72,    73,
      74,    75,    76,    60,    61,   265,   265,  1001,  1002,    70,
      71,    72,    73,    74,    75,    76,    41,   993,   265,    44,
     259,    63,    64,   993,    49,   264,  1009,   265,    70,    71,
      72,    73,    74,    75,    76,    77,   259,   265,   259,   259,
     265,   264,  1025,   264,   264,  1028,   259,   259,  1031,    63,
      64,   264,   264,    44,   265,   265,    70,    71,    72,    73,
      74,    75,    76,    77,  1308,   259,   259,   265,   259,   259,
     264,   264,  1055,   264,   264,   259,  1059,   265,   259,   265,
     264,   259,  1065,   264,  1067,   259,    63,    64,  1071,   265,
     264,  1074,   265,    70,    71,    72,    73,    74,    75,    76,
      77,   265,   265,  1086,   259,  1088,  1089,  1090,   259,   264,
    1093,  1094,  1095,   264,  1097,   259,   259,   265,  1101,   259,
     264,   264,  1105,  1106,   264,  1108,   265,   265,  1111,   265,
    1113,   258,   259,   260,   261,   265,  1119,  1120,   259,   266,
    1123,     4,   265,   264,  1127,  1128,  1129,  1130,   259,   265,
    1133,   259,   265,   264,  1137,   259,   264,  1140,   265,   259,
     264,  1144,   265,  1146,   264,  1148,   265,  1150,  1151,  1152,
      63,    64,   265,   265,   265,   265,   265,    70,    71,    72,
      73,    74,    75,    76,    77,   259,   265,   265,   265,   259,
     264,  1167,  1003,  1004,   264,  1006,  1007,  1167,   259,   264,
    1183,   265,  1185,   264,  1187,    70,    71,    72,    73,    74,
      75,    76,   265,  1196,   265,  1198,   258,   259,   260,   261,
     265,  1204,   264,    71,   266,    73,    74,    75,    76,    77,
      70,    71,    72,    73,    74,    75,    76,   259,   259,   265,
      58,   690,   264,   264,   258,   259,   260,   261,   259,   259,
     264,   264,   266,   264,   264,   259,   705,   259,   259,  1242,
     264,   264,   264,   264,   713,   259,   715,   259,   717,   718,
     264,   259,   264,   266,   723,   724,   264,  1260,  1261,  1262,
    1263,   258,   259,   260,   261,   265,  1269,   265,   264,   266,
      70,    71,    72,    73,    74,    75,    76,   265,   259,  1282,
     259,   265,  1285,   264,  1287,   264,    63,    64,   265,   265,
     265,   265,   265,    70,    71,    72,    73,    74,    75,    76,
      77,   265,    70,    71,    72,    73,    74,    75,    76,    77,
     259,  1314,  1308,   265,  1317,   264,   259,   265,  1308,   265,
     259,   264,    63,    64,  1155,   264,   264,   264,   264,    70,
      71,    72,    73,    74,    75,    76,    77,   264,   264,  1342,
    1343,   264,  1340,  1341,  1347,   258,   259,   260,   261,  1352,
     259,   259,   259,   266,   264,   264,   264,   264,   259,   828,
     829,   259,   264,   264,  1367,  1368,   264,  1370,   259,  1372,
     259,     5,  1375,   264,   259,   264,  1379,  1380,   264,   264,
     259,   265,  1385,   852,  1387,   264,  1389,    43,  1391,   265,
     258,   259,   260,   261,  1397,   265,  1399,   264,  1401,   259,
    1403,  1404,  1405,   266,   264,   259,   259,    77,  1411,   259,
     264,   264,  1415,   259,   264,   259,   259,   259,   264,  1422,
     264,   264,   264,    75,   259,   266,  1429,   259,  1431,   264,
    1433,   265,   264,  1436,   259,  1438,    14,  1440,    16,   264,
      18,  1444,  1445,   266,    63,    64,   265,  1450,  1451,   264,
     264,    70,    71,    72,    73,    74,    75,    76,    77,   259,
     259,   265,   259,    41,   264,   264,    44,   264,   259,   259,
     259,    49,   265,   264,   264,   264,   264,  1480,  1481,  1482,
    1483,   258,   259,   260,   261,    43,    46,   265,    58,   266,
     258,   259,   260,   261,    14,   265,    16,    10,    18,  1513,
    1514,   259,  1333,  1334,   259,   259,   264,   259,   259,   264,
     264,   264,   264,   264,    43,   265,  1519,   258,   259,   260,
     261,    41,   259,   265,    44,   266,   259,   264,  1531,    49,
     259,   264,  1796,  1797,   259,   264,   259,   259,   259,   264,
    1543,   264,   264,   264,   259,  1548,  1549,   264,   264,   264,
     264,   264,  1555,  1556,   259,  1558,  1559,   259,   264,   264,
     259,   259,   264,  1566,   259,   264,   264,   264,   259,   264,
     259,   264,  1575,   264,   259,   264,  1579,   264,   259,   264,
     259,   259,  1585,   264,  1587,   264,   264,   259,   259,   266,
     266,  1594,   264,   264,  1597,  1598,   259,   259,   259,   259,
     266,   264,   264,   264,   264,  1608,  1609,   264,  1611,   259,
    1613,   259,  1615,  1616,   264,   259,   264,   266,   265,   265,
     264,    71,    72,    73,    74,    75,    76,    77,   259,  1893,
     259,   259,  1635,   264,   266,   264,   264,   264,  1641,   258,
     259,   260,   261,   259,   259,   259,   259,   266,   264,   264,
     264,   264,   264,  1656,   259,   259,   259,  1660,   259,   264,
     264,   264,   264,   264,  1667,   265,   259,  1670,   259,   259,
    1673,   264,   259,   264,   264,    85,   259,   264,   259,    63,
      64,   264,   266,   264,   266,  1688,    70,    71,    72,    73,
      74,    75,    76,    77,  1958,   259,   265,  1961,   259,   266,
     264,  1704,  1705,   264,  1707,  1536,  1537,   259,   259,   259,
     259,   259,   264,   264,   264,   264,   264,  1720,   265,   259,
    1723,   259,   266,  1726,   264,   259,   264,  1730,   259,  1732,
     264,   259,    85,   264,   259,  1738,   264,  1740,   259,   264,
     266,  1744,  1745,   264,   259,  1748,   264,   259,   259,   264,
     266,  2015,   264,   264,  1757,     2,   266,   259,  1761,   259,
     259,  1764,   264,  1766,   264,   264,  1769,  1770,   259,  1772,
      17,   259,   259,   264,   259,   259,   264,   264,   264,   264,
     264,   264,  1785,    30,   266,   266,    33,   259,   259,    36,
      37,    38,   264,   264,   259,    42,    43,    44,   259,   264,
    1796,  1797,   264,   264,    51,   264,  1796,  1797,   258,   259,
     260,   261,  1815,   264,   266,   264,   259,  1820,    63,    64,
    1823,   264,   264,   264,  1827,    70,    71,    72,    73,    74,
      75,    76,    77,   259,   259,   259,   259,   259,   264,   264,
     264,   264,   264,   259,    91,   259,   259,   259,   264,   264,
     264,   264,   264,   264,   101,   259,  1859,   259,  1861,  1862,
     264,  1864,   264,  1866,   259,   259,   259,   259,   259,   264,
     264,   264,   264,   264,   258,   259,   260,   261,   264,   264,
       5,   264,   266,   264,   264,   264,    58,  1356,   266,   136,
    1359,   264,  1895,   264,   266,  1364,   266,  1893,   266,   266,
     265,   265,   264,  1893,   264,   264,   264,    43,    38,   266,
     265,    43,   266,   265,  1917,  1918,  1919,  1920,   266,  1922,
    1923,    58,   266,   266,  1927,    75,    75,    75,  1931,    48,
      58,   265,  1935,  1936,  1937,   266,  1939,   266,   264,    47,
    1943,  1944,   265,   265,   265,   265,  1949,    58,    75,  1952,
     266,  1954,   266,    38,   265,   265,     5,   264,   264,     4,
       4,    10,  1958,    53,  1167,  1961,    53,  1970,  1958,   491,
    1009,  1961,   683,  1976,  1977,     5,  1979,  1980,  1981,  1005,
    1008,  1519,    31,  1874,  2088,  1454,   680,  1320,   697,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   243,   244,    -1,  2002,
      -1,    -1,  1471,  2006,    -1,  2008,  2009,    -1,    -1,    -1,
      -1,    -1,    -1,   258,   259,   260,   261,   264,    -1,  2015,
    2023,   266,   269,    -1,    -1,  2015,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   282,    -1,  2040,    -1,    -1,
     287,  2044,    -1,    -1,  2047,  2048,    -1,   294,    -1,  2052,
      -1,    -1,    -1,  2056,    -1,    -1,   105,    -1,   107,    -1,
      -1,    -1,  2065,    -1,    -1,    -1,    -1,  2070,    -1,    -1,
     317,    -1,   319,    63,    64,    -1,  2079,   126,   127,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,    -1,
      -1,    -1,    -1,  2096,  2097,   144,   145,    -1,    -1,   148,
     149,   150,    -1,    -1,    -1,    -1,  2109,    -1,    -1,   158,
      -1,  2114,   161,    -1,    -1,   164,   165,   166,    -1,    -1,
     169,   170,    -1,   370,    63,    64,    -1,    -1,    -1,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   197,   198,
     199,    -1,    -1,    -1,   203,   204,   205,    -1,   207,    -1,
     209,   210,   211,    -1,    -1,    -1,    -1,   216,   217,   218,
     219,   220,   221,   222,    -1,    -1,   225,    -1,   227,    -1,
     229,    -1,    -1,   232,    -1,   234,    -1,    -1,   237,    -1,
      -1,   240,   241,    -1,   243,   244,    -1,   246,    -1,   248,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   256,   455,   456,
     457,   458,    63,    64,    -1,   462,   265,   266,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,   474,    -1,    -1,
      -1,    -1,   479,   480,    -1,   482,   483,   484,   485,   486,
     487,    -1,    63,    64,  1713,    -1,   493,    -1,  1717,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   258,   259,
     260,   261,    -1,    -1,    -1,    -1,   266,    -1,    -1,    -1,
     527,   528,   529,   530,   531,   532,   533,   534,   535,   536,
     537,   538,   539,   540,   541,   542,   543,   544,   545,   546,
      -1,    -1,    -1,    -1,    -1,   552,   553,   554,   555,   556,
      -1,   558,    -1,   560,    -1,    -1,    -1,    -1,    -1,   258,
     259,   260,   261,    -1,    -1,   572,    -1,   266,    -1,    -1,
      -1,    -1,   579,    -1,    -1,    -1,    -1,   584,    -1,    -1,
      -1,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   613,   614,   615,   616,
     617,   618,   619,   620,   621,   622,   623,   624,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,   258,   259,   260,
     261,   658,    -1,    -1,    -1,   266,   663,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   676,
     677,    -1,    -1,    -1,    -1,    -1,    -1,   258,   259,   260,
     261,    -1,   689,    -1,    -1,   266,    -1,    -1,   695,     3,
       4,     5,    -1,     7,     8,     9,    10,    -1,    -1,   706,
     707,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    30,    31,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   750,    -1,    -1,    -1,    -1,    -1,    63,
      64,    65,    66,    67,    68,    69,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    81,    -1,    -1,
      84,    -1,    -1,    -1,    -1,    89,   258,   259,   260,   261,
      -1,    -1,    -1,    97,   266,    -1,    -1,   101,   102,    -1,
      -1,   105,    -1,   107,    -1,    -1,   110,    -1,    -1,    -1,
      -1,   115,   809,    -1,    -1,    -1,    -1,    -1,   122,    -1,
      -1,    -1,   126,   127,    -1,   822,   823,   824,   825,    -1,
      -1,    -1,   136,    -1,   138,   139,   258,   259,   260,   261,
     144,   145,   264,    -1,   148,   149,   150,   151,    -1,    -1,
      -1,    -1,    -1,    -1,   158,    -1,    -1,   161,    -1,    -1,
     164,   165,   166,    -1,    -1,   169,   170,   171,   172,   173,
      -1,    -1,   176,   177,   178,   179,   180,   181,   182,   183,
     184,   185,   186,   187,   188,   189,   190,   191,   192,   193,
     194,   195,   196,   197,   198,   199,   200,   201,   202,   203,
     204,   205,   206,   207,   208,   209,   210,   211,   212,   213,
     214,   215,   216,   217,   218,   219,   220,   221,   222,   223,
     224,   225,   226,   227,   228,   229,    -1,   231,   232,   233,
     234,    -1,   236,   237,    -1,   239,   240,   241,    -1,   243,
     244,   245,   246,   247,   248,   249,    -1,    -1,    -1,    -1,
      -1,   255,   256,    -1,   258,    -1,    -1,    -1,    -1,    63,
      64,   265,    -1,   267,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,    -1,    -1,    63,    64,   976,
     977,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,    -1,    -1,    -1,    63,    64,    -1,   996,
      -1,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,  1009,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,  1022,    -1,    -1,    -1,    -1,
      -1,  1028,  1029,    63,    64,    -1,    -1,  1034,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,    63,
      64,  1048,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,  1069,    -1,    -1,    -1,    -1,  1074,  1075,  1076,
      -1,    -1,  1079,    -1,    -1,  1082,    -1,  1084,    -1,  1086,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,  1095,    -1,
      -1,    -1,  1099,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
    1107,    -1,  1109,    -1,    -1,    -1,    -1,    -1,  1115,    -1,
      -1,    -1,  1119,  1120,  1121,    -1,    -1,  1124,  1125,    -1,
      -1,  1128,    -1,    -1,  1131,    -1,    -1,  1134,    -1,  1136,
      -1,  1138,    -1,    -1,    -1,  1142,    -1,  1144,    -1,    -1,
      -1,    -1,    -1,    -1,   258,   259,   260,   261,    -1,  1156,
    1157,  1158,   266,     5,    -1,    -1,    -1,    -1,    10,    -1,
      -1,  1168,   258,   259,   260,   261,    -1,    -1,   264,  1176,
    1177,    -1,  1179,  1180,  1181,    -1,    -1,    -1,    -1,    31,
      -1,   258,   259,   260,   261,  1192,  1193,    -1,  1195,   266,
      -1,    -1,  1199,  1200,  1201,    -1,  1203,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,  1211,    -1,    -1,    -1,    -1,    -1,
    1217,    -1,    -1,  1220,    -1,    -1,    -1,    -1,   258,   259,
     260,   261,    -1,    -1,    -1,  1232,   266,    -1,  1235,  1236,
    1237,    -1,  1239,  1240,   258,   259,   260,   261,    63,    64,
      -1,  1248,   266,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,   105,    -1,   107,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,  1276,
      -1,  1278,  1279,  1280,   126,   127,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,  1292,    -1,    -1,    -1,    -1,
      -1,    -1,   144,   145,    -1,    -1,   148,   149,   150,    -1,
      -1,    -1,    -1,    -1,    -1,  1312,   158,    -1,    -1,   161,
      -1,    -1,   164,   165,   166,  1322,    -1,   169,   170,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,  1335,  1336,
      -1,    -1,    -1,  1340,  1341,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,  1349,  1350,    -1,   197,   198,   199,    -1,    -1,
      -1,   203,   204,   205,    -1,   207,    -1,   209,   210,   211,
      -1,    -1,    -1,    -1,   216,   217,   218,   219,   220,   221,
     222,    -1,    -1,   225,    -1,   227,    -1,   229,    -1,    -1,
     232,    -1,   234,    -1,    -1,   237,    -1,    -1,   240,   241,
      -1,   243,   244,    -1,   246,    -1,   248,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   256,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   265,   266,    63,    64,    -1,  1425,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,    -1,   258,   259,   260,   261,    -1,    -1,    -1,
      -1,   266,    47,    48,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    58,    -1,    60,    61,    62,    63,    64,
      65,    66,    67,    68,    69,    -1,    -1,    -1,    -1,    74,
      75,    76,    77,    78,    79,    80,    81,    82,    83,    84,
      85,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    63,    64,    -1,    -1,
      -1,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,  1519,    -1,    -1,    -1,    -1,  1524,    -1,    -1,
      -1,    -1,  1529,    -1,    63,    64,    -1,    -1,    -1,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
      -1,    -1,  1549,    -1,    -1,    -1,  1553,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,  1561,  1562,  1563,    -1,  1565,    -1,
      -1,    -1,   167,    -1,    -1,  1572,    -1,    -1,    -1,  1576,
    1577,    -1,    -1,    -1,    -1,  1582,    -1,  1584,  1585,    -1,
      -1,    -1,  1589,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
    1597,    -1,    -1,  1600,  1601,    -1,  1603,    -1,    -1,  1606,
      -1,    -1,    -1,    -1,  1611,    -1,    -1,    -1,    -1,    -1,
     258,   259,   260,   261,    -1,  1622,    63,    64,   266,    -1,
      -1,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,    -1,  1640,    -1,  1642,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,  1652,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,  1661,    -1,  1663,    -1,    -1,    -1,
      -1,  1668,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
    1677,    -1,    -1,    -1,    -1,    -1,   258,   259,   260,   261,
    1687,    -1,    -1,  1690,   266,    -1,    -1,    -1,    -1,    -1,
      -1,   258,   259,   260,   261,    -1,    63,    64,    -1,   266,
      -1,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,    -1,    -1,  1721,  1722,    -1,    -1,  1725,   258,
     259,   260,   261,   328,    -1,    -1,  1733,   266,    -1,    -1,
     335,    -1,    -1,    -1,    -1,  1742,  1743,   342,   343,    -1,
    1747,    -1,    -1,    -1,    -1,  1752,    -1,    -1,    -1,  1756,
      -1,    -1,   357,   358,   359,   360,   361,   362,   363,    -1,
      -1,   366,   367,   368,   369,    -1,  1773,    63,    64,    -1,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,  1798,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,  1809,    -1,    -1,    -1,    -1,    -1,    -1,  1816,
      -1,   258,   259,   260,   261,  1822,    -1,  1824,    -1,  1826,
      -1,    -1,    -1,    -1,    -1,  1832,    -1,    -1,  1835,    -1,
    1837,    -1,    -1,  1840,  1841,    -1,    -1,  1844,    -1,    -1,
      -1,    -1,    -1,    -1,  1851,    -1,  1853,  1854,  1855,    -1,
      -1,  1858,    -1,    -1,    -1,    -1,    -1,  1864,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   471,   472,   473,    -1,
    1877,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,  1888,    -1,    -1,    -1,    -1,    -1,   492,    -1,  1896,
    1897,   258,   259,   260,   261,    63,    64,    -1,    -1,   266,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,  1925,    -1,
      -1,  1928,    63,    64,    -1,  1932,    -1,  1934,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   258,   259,   260,   261,  1973,    -1,  1975,    -1,
     266,  1978,    -1,    -1,    -1,    -1,    -1,    -1,    -1,  1986,
      -1,    -1,  1989,    -1,    -1,    -1,  1993,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,  2001,    -1,  2003,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,  2025,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,  2043,    -1,  2045,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
       3,     4,     5,    -1,     7,     8,     9,    10,    -1,    -1,
      -1,  2068,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
    2077,    -1,    -1,    -1,    -1,    -1,    -1,    30,    31,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     258,   259,   260,   261,    -1,   700,    -1,    -1,   266,   704,
      -1,    -1,    -1,    -1,    -1,    -1,   711,    -1,    -1,    -1,
      63,    64,    65,    66,    67,    68,    69,   258,   259,   260,
     261,   726,   727,    -1,    -1,   266,    -1,    -1,    81,   734,
      -1,    84,    -1,    -1,   739,    -1,    89,    -1,    -1,   744,
      -1,   746,    -1,    -1,    97,    -1,    -1,    -1,   101,   102,
      -1,    -1,   105,   758,   107,   760,    -1,   762,    -1,   764,
     765,   766,   115,    -1,    -1,    -1,    -1,   772,    -1,   122,
      -1,    -1,   777,   126,   127,    -1,    -1,    -1,    -1,    -1,
     785,    -1,    -1,   136,    -1,   138,   139,    -1,   793,    -1,
      -1,   144,   145,    -1,    -1,   148,   149,   150,   151,    -1,
      -1,    -1,    -1,    -1,    -1,   158,    -1,    -1,   161,    -1,
      -1,   164,   165,   166,    -1,    -1,   169,   170,   171,   172,
     173,    -1,    -1,   176,   177,   178,   179,   180,   181,   182,
     183,   184,   185,   186,   187,   188,   189,   190,   191,   192,
     193,   194,   195,   196,   197,   198,   199,   200,   201,   202,
     203,   204,   205,   206,   207,   208,   209,   210,   211,   212,
     213,   214,   215,   216,   217,   218,   219,   220,   221,   222,
     223,   224,   225,   226,   227,   228,   229,    -1,   231,   232,
     233,   234,    -1,   236,   237,    -1,   239,   240,   241,    -1,
     243,   244,   245,   246,   247,   248,   249,    -1,    -1,    -1,
      -1,    -1,   255,   256,    -1,   258,    -1,    -1,    -1,    -1,
      -1,    -1,   265,    -1,   267,    -1,    -1,    63,    64,    -1,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,    -1,    -1,    63,    64,    -1,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,    -1,    -1,    -1,    -1,    63,    64,    -1,    -1,
      -1,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    63,
      64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,     3,     4,     5,    -1,     7,
       8,     9,    10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,  1054,
      -1,    -1,    30,    31,    -1,    -1,    -1,  1062,    -1,    -1,
      -1,    -1,    -1,  1068,    -1,  1070,    -1,  1072,  1073,    -1,
      -1,    -1,  1077,  1078,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    63,    64,    65,    66,    67,
      68,    69,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    81,    -1,    -1,    84,    -1,    -1,    -1,
      -1,    89,   258,   259,   260,   261,    -1,    -1,    -1,    97,
     266,    -1,    -1,   101,   102,    -1,    -1,   105,    -1,   107,
     258,   259,   260,   261,    -1,    -1,    -1,   115,   266,    -1,
      -1,    -1,    -1,    -1,   122,    -1,    -1,    -1,   126,   127,
      -1,   258,   259,   260,   261,    -1,    -1,    -1,   136,   266,
     138,   139,    -1,    -1,  1169,  1170,   144,   145,    -1,    -1,
     148,   149,   150,   151,   258,   259,   260,   261,    -1,    -1,
     158,    -1,   266,   161,    -1,    -1,   164,   165,   166,  1194,
      -1,   169,   170,   171,   172,   173,    -1,    -1,   176,   177,
     178,   179,   180,   181,   182,   183,   184,   185,   186,   187,
     188,   189,   190,   191,   192,   193,   194,   195,   196,   197,
     198,   199,   200,   201,   202,   203,   204,   205,   206,   207,
     208,   209,   210,   211,   212,   213,   214,   215,   216,   217,
     218,   219,   220,   221,   222,   223,   224,   225,   226,   227,
     228,   229,    -1,   231,   232,   233,   234,    -1,   236,   237,
      -1,   239,   240,   241,    -1,   243,   244,   245,   246,   247,
     248,   249,    -1,    -1,    -1,    -1,    -1,   255,   256,    -1,
     258,    -1,    -1,    -1,    -1,    -1,    -1,   265,    -1,   267,
      -1,    -1,     3,     4,     5,    -1,     7,     8,     9,    10,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    30,
      31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    63,    64,    65,    66,    67,    68,    69,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      81,    -1,    -1,    84,    -1,    63,    64,    -1,    89,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
     101,   102,    -1,    -1,   105,    -1,   107,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   115,    -1,    -1,    -1,    -1,    -1,
      -1,   122,    -1,    -1,    -1,   126,   127,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   136,    -1,   138,   139,    -1,
      -1,    -1,    -1,   144,   145,    -1,    -1,   148,   149,   150,
     151,    -1,    -1,    -1,    -1,    -1,    -1,   158,    -1,    -1,
     161,    -1,    -1,   164,   165,   166,    -1,    -1,   169,   170,
     171,   172,   173,    -1,    -1,   176,   177,   178,   179,   180,
     181,   182,   183,   184,   185,   186,   187,   188,   189,   190,
     191,   192,   193,   194,   195,   196,   197,   198,   199,   200,
     201,   202,   203,   204,   205,   206,   207,   208,   209,   210,
     211,   212,   213,   214,   215,   216,   217,   218,   219,   220,
     221,   222,   223,   224,   225,   226,   227,   228,   229,    -1,
     231,   232,   233,   234,    -1,   236,   237,    -1,   239,   240,
     241,    -1,   243,   244,   245,   246,   247,   248,   249,    -1,
      -1,    -1,    -1,    -1,   255,   256,    -1,   258,    -1,    -1,
      -1,    -1,  1557,    -1,   265,  1560,   267,    -1,    -1,  1564,
      -1,    -1,     3,     4,     5,    -1,     7,     8,     9,    10,
     258,   259,   260,   261,    -1,    -1,    -1,    -1,   266,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    30,
      31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,  1626,    63,    64,    65,    66,    67,    68,    69,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      81,    -1,    -1,    84,    63,    64,    -1,    -1,    89,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
     101,   102,    -1,    -1,   105,    -1,   107,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   115,    -1,    -1,    -1,    -1,    -1,
      -1,   122,    -1,    -1,    -1,   126,   127,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   136,    -1,   138,   139,    -1,
      -1,    -1,    -1,   144,   145,    -1,    -1,   148,   149,   150,
     151,    -1,    -1,    -1,    -1,    -1,    -1,   158,    -1,    -1,
     161,    -1,    -1,   164,   165,   166,    -1,    -1,   169,   170,
     171,   172,   173,    -1,    -1,   176,   177,   178,   179,   180,
     181,   182,   183,   184,   185,   186,   187,   188,   189,   190,
     191,   192,   193,   194,   195,   196,   197,   198,   199,   200,
     201,   202,   203,   204,   205,   206,   207,   208,   209,   210,
     211,   212,   213,   214,   215,   216,   217,   218,   219,   220,
     221,   222,   223,   224,   225,   226,   227,   228,   229,    -1,
     231,   232,   233,   234,    -1,   236,   237,    -1,   239,   240,
     241,    -1,   243,   244,   245,   246,   247,   248,   249,    -1,
      -1,    -1,    -1,    -1,   255,   256,  1821,   258,    -1,    -1,
    1825,    -1,    -1,    -1,   265,   266,     3,     4,     5,    -1,
       7,     8,     9,    10,    -1,    -1,    -1,    -1,    -1,   258,
     259,   260,   261,    -1,    -1,    -1,    -1,   266,    -1,    -1,
      -1,    -1,    -1,    30,    31,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    63,    64,    65,    66,
      67,    68,    69,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    81,    -1,    -1,    84,    63,    64,
      -1,    -1,    89,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,   101,   102,    -1,    -1,   105,    -1,
     107,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   115,    -1,
      -1,    -1,    -1,    -1,    -1,   122,    -1,    -1,    -1,   126,
     127,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   136,
      -1,   138,   139,    -1,    -1,    -1,    -1,   144,   145,    -1,
      -1,   148,   149,   150,   151,    -1,    -1,    -1,    -1,    -1,
      -1,   158,    -1,    -1,   161,    -1,    -1,   164,   165,   166,
      -1,    -1,   169,   170,   171,   172,   173,    -1,    -1,   176,
     177,   178,   179,   180,   181,   182,   183,   184,   185,   186,
     187,   188,   189,   190,   191,   192,   193,   194,   195,   196,
     197,   198,   199,   200,   201,   202,   203,   204,   205,   206,
     207,   208,   209,   210,   211,   212,   213,   214,   215,   216,
     217,   218,   219,   220,   221,   222,   223,   224,   225,   226,
     227,   228,   229,    -1,   231,   232,   233,   234,    -1,   236,
     237,    -1,   239,   240,   241,    -1,   243,   244,   245,   246,
     247,   248,   249,    -1,    -1,    -1,    -1,    -1,   255,   256,
      -1,   258,    -1,    -1,    -1,    -1,    -1,    -1,   265,   266,
       3,     4,     5,    -1,     7,     8,     9,    10,    -1,    -1,
      -1,    -1,    -1,   258,   259,   260,   261,    -1,    -1,    -1,
      -1,   266,    -1,    -1,    -1,    -1,    -1,    30,    31,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      63,    64,    65,    66,    67,    68,    69,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    81,    -1,
      -1,    84,    63,    64,    -1,    -1,    89,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,   101,   102,
      -1,    -1,   105,    -1,   107,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   115,    -1,    -1,    -1,    -1,    -1,    -1,   122,
      -1,    -1,    -1,   126,   127,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   136,    -1,   138,   139,    -1,    -1,    -1,
      -1,   144,   145,    -1,    -1,   148,   149,   150,   151,    -1,
      -1,    -1,    -1,    -1,    -1,   158,    -1,    -1,   161,    -1,
      -1,   164,   165,   166,    -1,    -1,   169,   170,   171,   172,
     173,    -1,    -1,   176,   177,   178,   179,   180,   181,   182,
     183,   184,   185,   186,   187,   188,   189,   190,   191,   192,
     193,   194,   195,   196,   197,   198,   199,   200,   201,   202,
     203,   204,   205,   206,   207,   208,   209,   210,   211,   212,
     213,   214,   215,   216,   217,   218,   219,   220,   221,   222,
     223,   224,   225,   226,   227,   228,   229,    -1,   231,   232,
     233,   234,    -1,   236,   237,    -1,   239,   240,   241,    -1,
     243,   244,   245,   246,   247,   248,   249,    -1,    -1,    -1,
      -1,    -1,   255,   256,    -1,   258,    -1,    -1,    -1,    -1,
      -1,    -1,   265,   266,     3,     4,     5,    -1,     7,     8,
       9,    10,    -1,    -1,    -1,    -1,    -1,   258,   259,   260,
     261,    -1,    -1,    -1,    -1,   266,    -1,    -1,    -1,    -1,
      -1,    30,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    63,    64,    65,    66,    67,    68,
      69,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    81,    -1,    -1,    84,    -1,    -1,    -1,    -1,
      89,    -1,    -1,    -1,    -1,    -1,    95,    -1,    -1,    -1,
      -1,    -1,   101,   102,    -1,    -1,   105,    -1,   107,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   115,    -1,    -1,    -1,
      -1,    -1,    -1,   122,    -1,    -1,    -1,   126,   127,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   136,    -1,   138,
     139,    -1,    -1,   142,   143,   144,   145,    -1,    -1,   148,
     149,   150,   151,    -1,   153,   154,   155,   156,    -1,   158,
      -1,    -1,   161,    -1,    -1,   164,   165,   166,    -1,    -1,
     169,   170,   171,   172,   173,    -1,    -1,   176,   177,   178,
     179,   180,   181,   182,   183,   184,   185,   186,   187,   188,
     189,   190,   191,   192,   193,   194,   195,   196,   197,   198,
     199,   200,   201,   202,   203,   204,   205,   206,   207,   208,
     209,   210,   211,   212,   213,   214,   215,   216,   217,   218,
     219,   220,   221,   222,   223,   224,   225,   226,   227,   228,
     229,    -1,   231,   232,   233,   234,    -1,   236,   237,    -1,
     239,   240,   241,    -1,   243,   244,   245,   246,   247,   248,
     249,    -1,    -1,    -1,    -1,    -1,   255,   256,    -1,   258,
      -1,    -1,    -1,     3,     4,     5,   265,     7,     8,     9,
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
      -1,    -1,    -1,    -1,    -1,   115,    -1,    -1,    -1,    -1,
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
      -1,   231,   232,   233,   234,    -1,   236,   237,    -1,   239,
     240,   241,    -1,   243,   244,   245,   246,   247,   248,   249,
      -1,    -1,    -1,    -1,    -1,   255,   256,    -1,   258,    -1,
      -1,    -1,     3,     4,     5,   265,     7,     8,     9,    10,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    30,
      31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    63,    64,    65,    66,    67,    68,    69,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      81,    -1,    -1,    84,    -1,    -1,    -1,    -1,    89,    -1,
      -1,    -1,    -1,    -1,    95,    -1,    -1,    -1,    -1,    -1,
     101,   102,    -1,    -1,   105,    -1,   107,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   115,    -1,    -1,    -1,    -1,    -1,
      -1,   122,    -1,    -1,    -1,   126,   127,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   136,    -1,   138,   139,    -1,
      -1,   142,   143,   144,   145,    -1,    -1,   148,   149,   150,
     151,    -1,   153,    -1,    -1,   156,    -1,   158,    -1,    -1,
     161,    -1,    -1,   164,   165,   166,    -1,    -1,   169,   170,
     171,   172,   173,    -1,    -1,   176,   177,   178,   179,   180,
     181,   182,   183,   184,   185,   186,   187,   188,   189,   190,
     191,   192,   193,   194,   195,   196,   197,   198,   199,   200,
     201,   202,   203,   204,   205,   206,   207,   208,   209,   210,
     211,   212,   213,   214,   215,   216,   217,   218,   219,   220,
     221,   222,   223,   224,   225,   226,   227,   228,   229,    -1,
     231,   232,   233,   234,    -1,   236,   237,    -1,   239,   240,
     241,    -1,   243,   244,   245,   246,   247,   248,   249,    -1,
      -1,    -1,    -1,    -1,   255,   256,    -1,   258,    -1,    -1,
      -1,     3,     4,     5,   265,     7,     8,     9,    10,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    30,    31,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    61,
      -1,    63,    64,    65,    66,    67,    68,    69,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    81,
      -1,    -1,    84,    -1,    -1,    -1,    -1,    89,    -1,    -1,
      -1,    -1,    -1,    95,    -1,    -1,    -1,    -1,    -1,   101,
     102,    -1,    -1,   105,    -1,   107,    -1,    -1,    -1,   111,
      -1,    -1,    -1,   115,    -1,    -1,    -1,    -1,    -1,    -1,
     122,    -1,    -1,    -1,   126,   127,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   136,    -1,   138,   139,    -1,    -1,
     142,    -1,   144,   145,    -1,    -1,   148,   149,   150,   151,
      -1,    -1,    -1,    -1,    -1,    -1,   158,    -1,    -1,   161,
      -1,    -1,   164,   165,   166,    -1,    -1,   169,   170,   171,
     172,   173,    -1,    -1,   176,   177,   178,   179,   180,   181,
     182,   183,   184,   185,   186,   187,   188,   189,   190,   191,
     192,   193,   194,   195,   196,   197,   198,   199,   200,   201,
     202,   203,   204,   205,   206,   207,   208,   209,   210,   211,
     212,   213,   214,   215,   216,   217,   218,   219,   220,   221,
     222,   223,   224,   225,   226,   227,   228,   229,    -1,   231,
     232,   233,   234,    -1,   236,   237,    -1,   239,   240,   241,
      -1,   243,   244,   245,   246,   247,   248,   249,    -1,    -1,
      -1,    -1,    -1,   255,   256,    -1,   258,    -1,    -1,    -1,
       3,     4,     5,   265,     7,     8,     9,    10,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    30,    31,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      63,    64,    65,    66,    67,    68,    69,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    81,    -1,
      -1,    84,    -1,    -1,    -1,    -1,    89,    -1,    -1,    -1,
      -1,    -1,    95,    -1,    -1,    -1,    -1,    -1,   101,   102,
      -1,    -1,   105,    -1,   107,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   115,    -1,    -1,    -1,    -1,    -1,    -1,   122,
      -1,    -1,    -1,   126,   127,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   136,    -1,   138,   139,    -1,    -1,   142,
     143,   144,   145,    -1,    -1,   148,   149,   150,   151,    -1,
      -1,    -1,    -1,   156,    -1,   158,    -1,    -1,   161,    -1,
      -1,   164,   165,   166,    -1,    -1,   169,   170,   171,   172,
     173,    -1,    -1,   176,   177,   178,   179,   180,   181,   182,
     183,   184,   185,   186,   187,   188,   189,   190,   191,   192,
     193,   194,   195,   196,   197,   198,   199,   200,   201,   202,
     203,   204,   205,   206,   207,   208,   209,   210,   211,   212,
     213,   214,   215,   216,   217,   218,   219,   220,   221,   222,
     223,   224,   225,   226,   227,   228,   229,    -1,   231,   232,
     233,   234,    -1,   236,   237,    -1,   239,   240,   241,    -1,
     243,   244,   245,   246,   247,   248,   249,    -1,    -1,    -1,
      -1,    -1,   255,   256,    -1,   258,    -1,    -1,    -1,     3,
       4,     5,   265,     7,     8,     9,    10,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    30,    31,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    63,
      64,    65,    66,    67,    68,    69,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    81,    -1,    -1,
      84,    -1,    -1,    -1,    -1,    89,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   101,   102,    -1,
      -1,   105,    -1,   107,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   115,    -1,    -1,    -1,    -1,    -1,    -1,   122,    -1,
      -1,    -1,   126,   127,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   136,    -1,   138,   139,    -1,    -1,    -1,   143,
     144,   145,   146,   147,   148,   149,   150,   151,    -1,    -1,
      -1,    -1,    -1,    -1,   158,    -1,    -1,   161,    -1,    -1,
     164,   165,   166,    -1,    -1,   169,   170,   171,   172,   173,
      -1,    -1,   176,   177,   178,   179,   180,   181,   182,   183,
     184,   185,   186,   187,   188,   189,   190,   191,   192,   193,
     194,   195,   196,   197,   198,   199,   200,   201,   202,   203,
     204,   205,   206,   207,   208,   209,   210,   211,   212,   213,
     214,   215,   216,   217,   218,   219,   220,   221,   222,   223,
     224,   225,   226,   227,   228,   229,    -1,   231,   232,   233,
     234,    -1,   236,   237,    -1,   239,   240,   241,    -1,   243,
     244,   245,   246,   247,   248,   249,    -1,    -1,    -1,    -1,
      -1,   255,   256,    -1,   258,    -1,    -1,    -1,     3,     4,
       5,   265,     7,     8,     9,    10,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    22,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    30,    31,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    61,    -1,    63,    64,
      65,    66,    67,    68,    69,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    81,    -1,    -1,    84,
      63,    64,    -1,    -1,    89,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,   101,   102,    -1,    -1,
     105,    -1,   107,    -1,    -1,    -1,   111,    -1,    -1,    -1,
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
     225,   226,   227,   228,   229,    -1,   231,   232,   233,   234,
      -1,   236,   237,    -1,   239,   240,   241,    -1,   243,   244,
     245,   246,   247,   248,   249,    -1,    -1,    -1,    -1,    -1,
     255,   256,    -1,   258,    -1,    -1,    -1,     3,     4,     5,
     265,     7,     8,     9,    10,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   258,   259,   260,   261,    -1,
      -1,    -1,    -1,   266,    30,    31,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    63,    64,    65,
      66,    67,    68,    69,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    81,    -1,    -1,    84,    63,
      64,    -1,    -1,    89,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,   101,   102,    -1,    -1,   105,
      -1,   107,    -1,    -1,    -1,   111,    -1,    -1,    -1,   115,
      -1,    -1,    -1,    -1,    -1,    -1,   122,    -1,    -1,    -1,
     126,   127,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     136,    -1,   138,   139,    -1,    -1,   142,   143,   144,   145,
      -1,    -1,   148,   149,   150,   151,    -1,    -1,    -1,    -1,
      -1,    -1,   158,    -1,    -1,   161,    -1,    -1,   164,   165,
     166,    -1,    -1,   169,   170,   171,   172,   173,    -1,    -1,
     176,   177,   178,   179,   180,   181,   182,   183,   184,   185,
     186,   187,   188,   189,   190,   191,   192,   193,   194,   195,
     196,   197,   198,   199,   200,   201,   202,   203,   204,   205,
     206,   207,   208,   209,   210,   211,   212,   213,   214,   215,
     216,   217,   218,   219,   220,   221,   222,   223,   224,   225,
     226,   227,   228,   229,    -1,   231,   232,   233,   234,    -1,
     236,   237,    -1,   239,   240,   241,    -1,   243,   244,   245,
     246,   247,   248,   249,    -1,    -1,    -1,    -1,    -1,   255,
     256,    -1,   258,    -1,    -1,    -1,     3,     4,     5,   265,
       7,     8,     9,    10,    -1,    12,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   258,   259,   260,   261,    -1,    -1,
      -1,    -1,   266,    30,    31,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    53,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    63,    64,    65,    66,
      67,    68,    69,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    81,    -1,    -1,    84,    63,    64,
      -1,    -1,    89,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,   101,   102,    -1,    -1,   105,    -1,
     107,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   115,    -1,
      -1,    -1,    -1,    -1,    -1,   122,    -1,    -1,    -1,   126,
     127,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   136,
      -1,   138,   139,    -1,    -1,    -1,    -1,   144,   145,    -1,
      -1,   148,   149,   150,   151,    -1,    -1,    -1,    -1,    -1,
      -1,   158,    -1,    -1,   161,    -1,    -1,   164,   165,   166,
      -1,    -1,   169,   170,   171,   172,   173,    -1,    -1,   176,
     177,   178,   179,   180,   181,   182,   183,   184,   185,   186,
     187,   188,   189,   190,   191,   192,   193,   194,   195,   196,
     197,   198,   199,   200,   201,   202,   203,   204,   205,   206,
     207,   208,   209,   210,   211,   212,   213,   214,   215,   216,
     217,   218,   219,   220,   221,   222,   223,   224,   225,   226,
     227,   228,   229,    -1,   231,   232,   233,   234,    -1,   236,
     237,    -1,   239,   240,   241,    -1,   243,   244,   245,   246,
     247,   248,   249,    -1,    -1,    -1,    -1,    -1,   255,   256,
      -1,   258,    -1,    -1,    -1,     3,     4,     5,   265,     7,
       8,     9,    10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   258,   259,   260,   261,    -1,    -1,    -1,
      -1,   266,    30,    31,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    63,    64,    65,    66,    67,
      68,    69,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    81,    -1,    -1,    84,    -1,    -1,    -1,
      -1,    89,    -1,    -1,    -1,    -1,    -1,    95,    -1,    -1,
      -1,    -1,    -1,   101,   102,    -1,    -1,   105,    -1,   107,
      -1,    -1,    -1,   111,    -1,    -1,    -1,   115,    -1,    -1,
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
     228,   229,    -1,   231,   232,   233,   234,    -1,   236,   237,
      -1,   239,   240,   241,    -1,   243,   244,   245,   246,   247,
     248,   249,    -1,    -1,    -1,    -1,    -1,   255,   256,    -1,
     258,    -1,    -1,    -1,     3,     4,     5,   265,     7,     8,
       9,    10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    30,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    63,    64,    65,    66,    67,    68,
      69,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    81,    -1,    -1,    84,    63,    64,    -1,    -1,
      89,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,   101,   102,    -1,    -1,   105,    -1,   107,    -1,
      -1,    -1,    -1,   112,    -1,    -1,   115,    -1,    -1,    -1,
      -1,    -1,    -1,   122,    -1,    -1,    -1,   126,   127,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   136,    -1,   138,
     139,    -1,    -1,    -1,   143,   144,   145,    -1,    -1,   148,
     149,   150,   151,    -1,    -1,    -1,    -1,    -1,    -1,   158,
      -1,    -1,   161,    -1,    -1,   164,   165,   166,    -1,    -1,
     169,   170,   171,   172,   173,    -1,    -1,   176,   177,   178,
     179,   180,   181,   182,   183,   184,   185,   186,   187,   188,
     189,   190,   191,   192,   193,   194,   195,   196,   197,   198,
     199,   200,   201,   202,   203,   204,   205,   206,   207,   208,
     209,   210,   211,   212,   213,   214,   215,   216,   217,   218,
     219,   220,   221,   222,   223,   224,   225,   226,   227,   228,
     229,    -1,   231,   232,   233,   234,    -1,   236,   237,    -1,
     239,   240,   241,    -1,   243,   244,   245,   246,   247,   248,
     249,    -1,    -1,    -1,    -1,    -1,   255,   256,    -1,   258,
      -1,    -1,    -1,     3,     4,     5,   265,     7,     8,     9,
      10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   258,   259,   260,   261,    -1,    -1,    -1,    -1,   266,
      30,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    63,    64,    65,    66,    67,    68,    69,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    81,    -1,    -1,    84,    63,    64,    -1,    -1,    89,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,   101,   102,    -1,    -1,   105,    -1,   107,    -1,    -1,
      -1,    -1,   112,   113,    -1,   115,    -1,    -1,    -1,    -1,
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
      -1,   231,   232,   233,   234,    -1,   236,   237,    -1,   239,
     240,   241,    -1,   243,   244,   245,   246,   247,   248,   249,
      -1,    -1,    -1,    -1,    -1,   255,   256,    -1,   258,    -1,
      -1,    -1,     3,     4,     5,   265,     7,     8,     9,    10,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     258,   259,   260,   261,    -1,    -1,    -1,    -1,   266,    30,
      31,    -1,    -1,    34,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    63,    64,    65,    66,    67,    68,    69,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      81,    -1,    -1,    84,    63,    64,    -1,    -1,    89,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
     101,   102,    -1,    -1,   105,    -1,   107,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   115,    -1,    -1,    -1,    -1,    -1,
      -1,   122,    -1,    -1,    -1,   126,   127,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   136,    -1,   138,   139,    -1,
      -1,    -1,    -1,   144,   145,    -1,    -1,   148,   149,   150,
     151,    -1,    -1,    -1,    -1,    -1,    -1,   158,    -1,    -1,
     161,    -1,    -1,   164,   165,   166,    -1,    -1,   169,   170,
     171,   172,   173,    -1,    -1,   176,   177,   178,   179,   180,
     181,   182,   183,   184,   185,   186,   187,   188,   189,   190,
     191,   192,   193,   194,   195,   196,   197,   198,   199,   200,
     201,   202,   203,   204,   205,   206,   207,   208,   209,   210,
     211,   212,   213,   214,   215,   216,   217,   218,   219,   220,
     221,   222,   223,   224,   225,   226,   227,   228,   229,    -1,
     231,   232,   233,   234,    -1,   236,   237,    -1,   239,   240,
     241,    -1,   243,   244,   245,   246,   247,   248,   249,    -1,
      -1,    -1,    -1,    -1,   255,   256,    -1,   258,    -1,    -1,
      -1,     3,     4,     5,   265,     7,     8,     9,    10,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   258,
     259,   260,   261,    -1,    -1,    -1,    -1,   266,    30,    31,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    63,    64,    65,    66,    67,    68,    69,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    81,
      -1,    -1,    84,    63,    64,    -1,    -1,    89,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,   101,
     102,    -1,    -1,   105,    -1,   107,    -1,    -1,    -1,   111,
      -1,    -1,    -1,   115,    -1,    -1,    -1,    -1,    -1,    -1,
     122,    -1,    -1,    -1,   126,   127,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   136,    -1,   138,   139,    -1,    -1,
      -1,    -1,   144,   145,    -1,    -1,   148,   149,   150,   151,
      -1,    -1,    -1,    -1,    -1,    -1,   158,    -1,    -1,   161,
      -1,    -1,   164,   165,   166,    -1,    -1,   169,   170,   171,
     172,   173,    -1,    -1,   176,   177,   178,   179,   180,   181,
     182,   183,   184,   185,   186,   187,   188,   189,   190,   191,
     192,   193,   194,   195,   196,   197,   198,   199,   200,   201,
     202,   203,   204,   205,   206,   207,   208,   209,   210,   211,
     212,   213,   214,   215,   216,   217,   218,   219,   220,   221,
     222,   223,   224,   225,   226,   227,   228,   229,    -1,   231,
     232,   233,   234,    -1,   236,   237,    -1,   239,   240,   241,
      -1,   243,   244,   245,   246,   247,   248,   249,    -1,    -1,
      -1,    -1,    -1,   255,   256,    -1,   258,    -1,    -1,    -1,
       3,     4,     5,   265,     7,     8,     9,    10,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   258,   259,
     260,   261,    -1,    -1,    -1,    -1,   266,    30,    31,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      63,    64,    65,    66,    67,    68,    69,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    81,    -1,
      -1,    84,    63,    64,    -1,    -1,    89,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,   101,   102,
      -1,    -1,   105,    -1,   107,    -1,    -1,    -1,   111,    -1,
      -1,    -1,   115,    -1,    -1,    -1,    -1,    -1,    -1,   122,
      -1,    -1,    -1,   126,   127,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   136,    -1,   138,   139,    -1,    -1,    -1,
      -1,   144,   145,    -1,    -1,   148,   149,   150,   151,    -1,
      -1,    -1,    -1,    -1,    -1,   158,    -1,    -1,   161,    -1,
      -1,   164,   165,   166,    -1,    -1,   169,   170,   171,   172,
     173,    -1,    -1,   176,   177,   178,   179,   180,   181,   182,
     183,   184,   185,   186,   187,   188,   189,   190,   191,   192,
     193,   194,   195,   196,   197,   198,   199,   200,   201,   202,
     203,   204,   205,   206,   207,   208,   209,   210,   211,   212,
     213,   214,   215,   216,   217,   218,   219,   220,   221,   222,
     223,   224,   225,   226,   227,   228,   229,    -1,   231,   232,
     233,   234,    -1,   236,   237,    -1,   239,   240,   241,    -1,
     243,   244,   245,   246,   247,   248,   249,    -1,    -1,    -1,
      -1,    -1,   255,   256,    -1,   258,    -1,    -1,    -1,     3,
       4,     5,   265,     7,     8,     9,    10,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   258,   259,   260,
     261,    -1,    -1,    -1,    -1,   266,    30,    31,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    63,
      64,    65,    66,    67,    68,    69,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    81,    -1,    -1,
      84,    63,    64,    -1,    -1,    89,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,   101,   102,    -1,
      -1,   105,    -1,   107,    -1,    -1,    -1,   111,    -1,    -1,
      -1,   115,    -1,    -1,    -1,    -1,    -1,    -1,   122,    -1,
      -1,    -1,   126,   127,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   136,    -1,   138,   139,    -1,    -1,    -1,    -1,
     144,   145,    -1,    -1,   148,   149,   150,   151,    -1,    -1,
      -1,    -1,    -1,    -1,   158,    -1,    -1,   161,    -1,    -1,
     164,   165,   166,    -1,    -1,   169,   170,   171,   172,   173,
      -1,    -1,   176,   177,   178,   179,   180,   181,   182,   183,
     184,   185,   186,   187,   188,   189,   190,   191,   192,   193,
     194,   195,   196,   197,   198,   199,   200,   201,   202,   203,
     204,   205,   206,   207,   208,   209,   210,   211,   212,   213,
     214,   215,   216,   217,   218,   219,   220,   221,   222,   223,
     224,   225,   226,   227,   228,   229,    -1,   231,   232,   233,
     234,    -1,   236,   237,    -1,   239,   240,   241,    -1,   243,
     244,   245,   246,   247,   248,   249,    -1,    -1,    -1,    -1,
      -1,   255,   256,    -1,   258,    -1,    -1,    -1,     3,     4,
       5,   265,     7,     8,     9,    10,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   258,   259,   260,   261,
      -1,    -1,    -1,    -1,   266,    30,    31,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    63,    64,
      65,    66,    67,    68,    69,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    81,    -1,    -1,    84,
      63,    64,    -1,    -1,    89,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,   101,   102,    -1,    -1,
     105,    -1,   107,    -1,    -1,    -1,   111,    -1,    -1,    -1,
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
     225,   226,   227,   228,   229,    -1,   231,   232,   233,   234,
      -1,   236,   237,    -1,   239,   240,   241,    -1,   243,   244,
     245,   246,   247,   248,   249,    -1,    -1,    -1,    -1,    -1,
     255,   256,    -1,   258,    -1,    -1,    -1,     3,     4,     5,
     265,     7,     8,     9,    10,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   258,   259,   260,   261,    -1,
      -1,    -1,    -1,   266,    30,    31,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    63,    64,    65,
      66,    67,    68,    69,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    81,    -1,    -1,    84,    63,
      64,    -1,    -1,    89,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,   101,   102,    -1,    -1,   105,
      -1,   107,    -1,    -1,    -1,   111,    -1,    -1,    -1,   115,
      -1,    -1,    -1,    -1,    -1,    -1,   122,    -1,    -1,    -1,
     126,   127,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     136,    -1,   138,   139,    -1,    -1,    -1,    -1,   144,   145,
      -1,    -1,   148,   149,   150,   151,    -1,    -1,    -1,    -1,
      -1,    -1,   158,    -1,    -1,   161,    -1,    -1,   164,   165,
     166,    -1,    -1,   169,   170,   171,   172,   173,    -1,    -1,
     176,   177,   178,   179,   180,   181,   182,   183,   184,   185,
     186,   187,   188,   189,   190,   191,   192,   193,   194,   195,
     196,   197,   198,   199,   200,   201,   202,   203,   204,   205,
     206,   207,   208,   209,   210,   211,   212,   213,   214,   215,
     216,   217,   218,   219,   220,   221,   222,   223,   224,   225,
     226,   227,   228,   229,    -1,   231,   232,   233,   234,    -1,
     236,   237,    -1,   239,   240,   241,    -1,   243,   244,   245,
     246,   247,   248,   249,    -1,    -1,    -1,    -1,    -1,   255,
     256,    -1,   258,    -1,    -1,    -1,     3,     4,     5,   265,
       7,     8,     9,    10,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   258,   259,   260,   261,    -1,    -1,
      -1,    -1,   266,    30,    31,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    63,    64,    65,    66,
      67,    68,    69,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    81,    -1,    -1,    84,    63,    64,
      -1,    -1,    89,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,   101,   102,    -1,    -1,   105,    -1,
     107,    -1,    -1,    -1,   111,    -1,    -1,    -1,   115,    -1,
      -1,    -1,    -1,    -1,    -1,   122,    -1,    -1,    -1,   126,
     127,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   136,
      -1,   138,   139,    -1,    -1,    -1,    -1,   144,   145,    -1,
      -1,   148,   149,   150,   151,    -1,    -1,    -1,    -1,    -1,
      -1,   158,    -1,    -1,   161,    -1,    -1,   164,   165,   166,
      -1,    -1,   169,   170,   171,   172,   173,    -1,    -1,   176,
     177,   178,   179,   180,   181,   182,   183,   184,   185,   186,
     187,   188,   189,   190,   191,   192,   193,   194,   195,   196,
     197,   198,   199,   200,   201,   202,   203,   204,   205,   206,
     207,   208,   209,   210,   211,   212,   213,   214,   215,   216,
     217,   218,   219,   220,   221,   222,   223,   224,   225,   226,
     227,   228,   229,    -1,   231,   232,   233,   234,    -1,   236,
     237,    -1,   239,   240,   241,    -1,   243,   244,   245,   246,
     247,   248,   249,    -1,    -1,    -1,    -1,    -1,   255,   256,
      -1,   258,    -1,    -1,    -1,     3,     4,     5,   265,     7,
       8,     9,    10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   258,   259,   260,   261,    -1,    -1,    -1,
      -1,   266,    30,    31,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    63,    64,    65,    66,    67,
      68,    69,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    81,    -1,    -1,    84,    63,    64,    -1,
      -1,    89,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,   101,   102,    -1,    -1,   105,    -1,   107,
      -1,    -1,    -1,   111,    -1,    -1,    -1,   115,    -1,    -1,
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
     228,   229,    -1,   231,   232,   233,   234,    -1,   236,   237,
      -1,   239,   240,   241,    -1,   243,   244,   245,   246,   247,
     248,   249,    -1,    -1,    -1,    -1,    -1,   255,   256,    -1,
     258,    -1,    -1,    -1,     3,     4,     5,   265,     7,     8,
       9,    10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   258,   259,   260,   261,    -1,    -1,    -1,    -1,
     266,    30,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    63,    64,    65,    66,    67,    68,
      69,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    81,    -1,    -1,    84,    63,    64,    -1,    -1,
      89,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,   101,   102,    -1,    -1,   105,    -1,   107,    -1,
      -1,    -1,   111,    -1,    -1,    -1,   115,    -1,    -1,    -1,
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
     229,    -1,   231,   232,   233,   234,    -1,   236,   237,    -1,
     239,   240,   241,    -1,   243,   244,   245,   246,   247,   248,
     249,    -1,    -1,    -1,    -1,    -1,   255,   256,    -1,   258,
      -1,    -1,    -1,     3,     4,     5,   265,     7,     8,     9,
      10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   258,   259,   260,   261,    -1,    -1,    -1,    -1,   266,
      30,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    63,    64,    65,    66,    67,    68,    69,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    81,    -1,    -1,    84,    63,    64,    -1,    -1,    89,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,   101,   102,    -1,    -1,   105,    -1,   107,    -1,    -1,
      -1,   111,    -1,    -1,    -1,   115,    -1,    -1,    -1,    -1,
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
      -1,   231,   232,   233,   234,    -1,   236,   237,    -1,   239,
     240,   241,    -1,   243,   244,   245,   246,   247,   248,   249,
      -1,    -1,    -1,    -1,    -1,   255,   256,    -1,   258,    -1,
      -1,    -1,     3,     4,     5,   265,     7,     8,     9,    10,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     258,   259,   260,   261,    -1,    -1,    -1,    -1,   266,    30,
      31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    63,    64,    65,    66,    67,    68,    69,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      81,    -1,    -1,    84,    63,    64,    -1,    -1,    89,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
     101,   102,    -1,    -1,   105,    -1,   107,    -1,    -1,    -1,
     111,    -1,    -1,    -1,   115,    -1,    -1,    -1,    -1,    -1,
      -1,   122,    -1,    -1,    -1,   126,   127,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   136,    -1,   138,   139,    -1,
      -1,    -1,    -1,   144,   145,    -1,    -1,   148,   149,   150,
     151,    -1,    -1,    -1,    -1,    -1,    -1,   158,    -1,    -1,
     161,    -1,    -1,   164,   165,   166,    -1,    -1,   169,   170,
     171,   172,   173,    -1,    -1,   176,   177,   178,   179,   180,
     181,   182,   183,   184,   185,   186,   187,   188,   189,   190,
     191,   192,   193,   194,   195,   196,   197,   198,   199,   200,
     201,   202,   203,   204,   205,   206,   207,   208,   209,   210,
     211,   212,   213,   214,   215,   216,   217,   218,   219,   220,
     221,   222,   223,   224,   225,   226,   227,   228,   229,    -1,
     231,   232,   233,   234,    -1,   236,   237,    -1,   239,   240,
     241,    -1,   243,   244,   245,   246,   247,   248,   249,    -1,
      -1,    -1,    -1,    -1,   255,   256,    -1,   258,    -1,    -1,
      -1,     3,     4,     5,   265,     7,     8,     9,    10,    -1,
      12,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   258,
     259,   260,   261,    -1,    -1,    -1,    -1,   266,    30,    31,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    63,    64,    65,    66,    67,    68,    69,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    81,
      -1,    -1,    84,    63,    64,    -1,    -1,    89,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,   101,
     102,    -1,    -1,   105,    -1,   107,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   115,    -1,    -1,    -1,    -1,    -1,    -1,
     122,    -1,    -1,    -1,   126,   127,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   136,    -1,   138,   139,    -1,    -1,
      -1,    -1,   144,   145,    -1,    -1,   148,   149,   150,   151,
      -1,    -1,    -1,    -1,    -1,    -1,   158,    -1,    -1,   161,
      -1,    -1,   164,   165,   166,    -1,    -1,   169,   170,   171,
     172,   173,    -1,    -1,   176,   177,   178,   179,   180,   181,
     182,   183,   184,   185,   186,   187,   188,   189,   190,   191,
     192,   193,   194,   195,   196,   197,   198,   199,   200,   201,
     202,   203,   204,   205,   206,   207,   208,   209,   210,   211,
     212,   213,   214,   215,   216,   217,   218,   219,   220,   221,
     222,   223,   224,   225,   226,   227,   228,   229,    -1,   231,
     232,   233,   234,    -1,   236,   237,    -1,   239,   240,   241,
      -1,   243,   244,   245,   246,   247,   248,   249,    -1,    -1,
      -1,    -1,    -1,   255,   256,    -1,   258,    -1,    -1,    -1,
       3,     4,     5,   265,     7,     8,     9,    10,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   258,   259,
     260,   261,    -1,    -1,    -1,    -1,   266,    30,    31,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      63,    64,    65,    66,    67,    68,    69,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    81,    -1,
      -1,    84,    63,    64,    -1,    -1,    89,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,   101,   102,
      -1,    -1,   105,    -1,   107,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   115,    -1,    -1,    -1,    -1,    -1,    -1,   122,
      -1,    -1,    -1,   126,   127,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   136,    -1,   138,   139,    -1,    -1,    -1,
      -1,   144,   145,    -1,    -1,   148,   149,   150,   151,    -1,
      -1,    -1,    -1,    -1,    -1,   158,    -1,    -1,   161,    -1,
      -1,   164,   165,   166,    -1,    -1,   169,   170,   171,   172,
     173,    -1,    -1,   176,   177,   178,   179,   180,   181,   182,
     183,   184,   185,   186,   187,   188,   189,   190,   191,   192,
     193,   194,   195,   196,   197,   198,   199,   200,   201,   202,
     203,   204,   205,   206,   207,   208,   209,   210,   211,   212,
     213,   214,   215,   216,   217,   218,   219,   220,   221,   222,
     223,   224,   225,   226,   227,   228,   229,    -1,   231,   232,
     233,   234,    -1,   236,   237,    -1,   239,   240,   241,    -1,
     243,   244,   245,   246,   247,   248,   249,    -1,    -1,     5,
      -1,    -1,   255,   256,    10,   258,    -1,    -1,    -1,    -1,
      -1,    -1,   265,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    31,    -1,   258,   259,   260,
     261,    -1,    -1,    -1,    -1,   266,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    63,    64,    -1,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    63,    64,    -1,    -1,   105,
      -1,   107,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     126,   127,     5,    -1,    -1,    -1,    -1,    10,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   144,   145,
      -1,    -1,   148,   149,   150,    -1,    -1,    -1,    31,    -1,
      -1,    -1,   158,    -1,    -1,   161,    -1,    -1,   164,   165,
     166,    -1,    -1,   169,   170,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    63,    64,    -1,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,    -1,
      -1,   197,   198,   199,    -1,    -1,    -1,   203,   204,   205,
      -1,   207,    -1,   209,   210,   211,    -1,    -1,    -1,    -1,
     216,   217,   218,   219,   220,   221,   222,    -1,    -1,   225,
      -1,   227,   105,   229,   107,    -1,   232,    -1,   234,    -1,
      -1,   237,    -1,    -1,   240,   241,    -1,   243,   244,    -1,
     246,    -1,   248,   126,   127,    -1,   258,   259,   260,   261,
     256,    -1,    -1,     5,   266,    -1,    -1,    -1,    10,   265,
     266,   144,   145,    -1,    -1,   148,   149,   150,   258,   259,
     260,   261,    -1,    -1,    -1,   158,   266,    -1,   161,    31,
      -1,   164,   165,   166,    -1,    -1,   169,   170,    -1,    -1,
     258,   259,   260,   261,    -1,    -1,    -1,    -1,   266,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   197,   198,   199,    -1,    -1,    -1,
     203,   204,   205,    -1,   207,    -1,   209,   210,   211,    -1,
      -1,    -1,    -1,   216,   217,   218,   219,   220,   221,   222,
      -1,    -1,   225,    -1,   227,    -1,   229,    -1,    -1,   232,
      -1,   234,    -1,   105,   237,   107,    -1,   240,   241,   111,
     243,   244,    -1,   246,    -1,   248,    -1,    -1,   258,   259,
     260,   261,    -1,   256,   126,   127,   266,    -1,    -1,    -1,
      -1,     5,   265,   266,    -1,    -1,    10,    -1,    -1,    -1,
      -1,    -1,   144,   145,    -1,    -1,   148,   149,   150,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   158,    31,    -1,   161,
      -1,    -1,   164,   165,   166,    -1,    -1,   169,   170,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,   197,   198,   199,    -1,    -1,
      -1,   203,   204,   205,    -1,   207,    -1,   209,   210,   211,
      -1,    -1,    -1,    -1,   216,   217,   218,   219,   220,   221,
     222,    -1,    -1,   225,    -1,   227,    -1,   229,    -1,    -1,
     232,   105,   234,   107,    -1,   237,    -1,   111,   240,   241,
      -1,   243,   244,    -1,   246,    -1,   248,    -1,    -1,    -1,
      -1,    -1,   126,   127,   256,    -1,    -1,    -1,    -1,     5,
      -1,    -1,    -1,   265,    10,    -1,    -1,    -1,    -1,    -1,
     144,   145,    -1,    -1,   148,   149,   150,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   158,    31,    -1,   161,    -1,    -1,
     164,   165,   166,    -1,    -1,   169,   170,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    63,    64,
      -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,   197,   198,   199,    -1,    -1,    -1,   203,
     204,   205,    -1,   207,    -1,   209,   210,   211,    -1,    -1,
      -1,    -1,   216,   217,   218,   219,   220,   221,   222,    -1,
      -1,   225,    -1,   227,    -1,   229,    -1,    -1,   232,   105,
     234,   107,    -1,   237,    -1,   111,   240,   241,    -1,   243,
     244,    -1,   246,    -1,   248,   258,   259,   260,   261,    -1,
     126,   127,   256,   266,    -1,    -1,    -1,     5,    -1,    -1,
      -1,   265,    10,    -1,    -1,    -1,    -1,    -1,   144,   145,
      -1,    -1,   148,   149,   150,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   158,    31,    -1,   161,    -1,    -1,   164,   165,
     166,    -1,    -1,   169,   170,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   197,   198,   199,    -1,    -1,    -1,   203,   204,   205,
      -1,   207,    -1,   209,   210,   211,    -1,    -1,    -1,    -1,
     216,   217,   218,   219,   220,   221,   222,    -1,    -1,   225,
      -1,   227,    -1,   229,    -1,    -1,   232,   105,   234,   107,
      -1,   237,    -1,   111,   240,   241,    -1,   243,   244,    -1,
     246,    -1,   248,   258,   259,   260,   261,    -1,   126,   127,
     256,   266,    -1,     5,    -1,    -1,    -1,    -1,    10,   265,
      -1,    -1,    -1,    -1,    -1,    -1,   144,   145,    -1,    -1,
     148,   149,   150,    -1,    -1,    -1,    -1,    -1,    -1,    31,
     158,    -1,    -1,   161,    -1,    -1,   164,   165,   166,    -1,
      -1,   169,   170,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   197,
     198,   199,    -1,    -1,    -1,   203,   204,   205,    -1,   207,
      -1,   209,   210,   211,    -1,    -1,    -1,    -1,   216,   217,
     218,   219,   220,   221,   222,    -1,    -1,   225,    -1,   227,
      -1,   229,    -1,   105,   232,   107,   234,    -1,    -1,   237,
      -1,    -1,   240,   241,    -1,   243,   244,    -1,   246,    -1,
     248,    -1,    -1,    -1,   126,   127,     5,    -1,   256,    -1,
      -1,    10,    -1,    -1,    -1,    -1,    -1,   265,    -1,    -1,
      -1,    -1,   144,   145,    -1,    -1,   148,   149,   150,    -1,
     152,    -1,    31,    -1,    -1,    -1,   158,    -1,    -1,   161,
      -1,    -1,   164,   165,   166,    -1,    -1,   169,   170,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   197,   198,   199,    -1,    -1,
      -1,   203,   204,   205,    -1,   207,    -1,   209,   210,   211,
      -1,    -1,    -1,    -1,   216,   217,   218,   219,   220,   221,
     222,    -1,    -1,   225,    -1,   227,   105,   229,   107,    -1,
     232,    -1,   234,    -1,    -1,   237,    -1,    -1,   240,   241,
      -1,   243,   244,    -1,   246,    -1,   248,   126,   127,    -1,
      -1,    -1,     5,    -1,   256,    -1,    -1,    10,    -1,    -1,
      -1,    -1,    -1,   265,    -1,   144,   145,    -1,    -1,   148,
     149,   150,    -1,   152,    -1,    -1,    -1,    -1,    31,   158,
      -1,    -1,   161,    -1,    -1,   164,   165,   166,    -1,    -1,
     169,   170,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   197,   198,
     199,    -1,    -1,    -1,   203,   204,   205,    -1,   207,    -1,
     209,   210,   211,    -1,    -1,    -1,    -1,   216,   217,   218,
     219,   220,   221,   222,    97,    -1,   225,    -1,   227,    -1,
     229,    -1,   105,   232,   107,   234,    -1,    -1,   237,    -1,
      -1,   240,   241,    -1,   243,   244,    -1,   246,    -1,   248,
      -1,    -1,    -1,   126,   127,    -1,    -1,   256,     5,    -1,
      -1,    -1,    -1,    10,    -1,    -1,   265,    -1,    -1,    -1,
      -1,   144,   145,    -1,    -1,   148,   149,   150,    -1,    -1,
      -1,    -1,    -1,    -1,    31,   158,    -1,    -1,   161,    -1,
      -1,   164,   165,   166,    -1,    -1,   169,   170,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   197,   198,   199,    -1,    -1,    -1,
     203,   204,   205,    -1,   207,    -1,   209,   210,   211,    -1,
      -1,    -1,    -1,   216,   217,   218,   219,   220,   221,   222,
      97,    -1,   225,    -1,   227,    -1,   229,    -1,   105,   232,
     107,   234,    -1,    -1,   237,    -1,    -1,   240,   241,    -1,
     243,   244,    -1,   246,    -1,   248,    -1,    -1,    -1,   126,
     127,     5,    -1,   256,    -1,    -1,    10,    -1,    -1,    -1,
      -1,    -1,   265,    -1,    -1,    -1,    -1,   144,   145,    -1,
      -1,   148,   149,   150,    -1,    -1,    -1,    31,    -1,    -1,
      -1,   158,    -1,    -1,   161,    -1,    -1,   164,   165,   166,
      -1,    -1,   169,   170,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     197,   198,   199,    -1,    -1,    -1,   203,   204,   205,    -1,
     207,    -1,   209,   210,   211,    -1,    -1,    -1,    -1,   216,
     217,   218,   219,   220,   221,   222,    -1,    -1,   225,    -1,
     227,   105,   229,   107,    -1,   232,    -1,   234,    -1,    -1,
     237,    -1,    -1,   240,   241,    -1,   243,   244,    -1,   246,
      -1,   248,   126,   127,    -1,    -1,    -1,     5,    -1,   256,
      -1,    -1,    10,    -1,    -1,    -1,    -1,    -1,   265,    -1,
     144,   145,    -1,    -1,   148,   149,   150,    -1,    -1,    -1,
      -1,    -1,    -1,    31,   158,    -1,    -1,   161,    -1,    -1,
     164,   165,   166,    -1,    -1,   169,   170,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   197,   198,   199,    -1,    -1,    -1,   203,
     204,   205,    -1,   207,    -1,   209,   210,   211,    -1,    -1,
      -1,    -1,   216,   217,   218,   219,   220,   221,   222,    -1,
      -1,   225,    -1,   227,    -1,   229,    -1,   105,   232,   107,
     234,    -1,    -1,   237,    -1,    -1,   240,   241,    -1,   243,
     244,    -1,   246,    -1,   248,    -1,    -1,    -1,   126,   127,
      -1,    -1,   256,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   265,    -1,    -1,    -1,    -1,   144,   145,    -1,    -1,
     148,   149,   150,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     158,    -1,    -1,   161,    -1,    -1,   164,   165,   166,    -1,
      -1,   169,   170,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   197,
     198,   199,    -1,    -1,    -1,   203,   204,   205,    -1,   207,
      -1,   209,   210,   211,    -1,    -1,    -1,    -1,   216,   217,
     218,   219,   220,   221,   222,    -1,    -1,   225,    -1,   227,
      -1,   229,    -1,    -1,   232,    -1,   234,    -1,    -1,   237,
      -1,    -1,   240,   241,    -1,   243,   244,    -1,   246,    -1,
     248,    -1,    -1,     4,     5,     6,    -1,    -1,   256,    -1,
      11,    -1,    -1,    -1,    15,    -1,    17,   265,    19,    20,
      21,    22,    23,    24,    -1,    26,    27,    28,    29,    30,
      31,    32,    33,    -1,    35,    36,    37,    -1,    -1,    -1,
      -1,    42,    -1,    -1,    45,    -1,    -1,    -1,    -1,    -1,
      -1,    52,    53,    54,    55,    56,    57,    -1,    -1,    -1,
      61,    62,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    78,    79,    80,
      81,    82,    83,    -1,    -1,    -1,    -1,    -1,    89,    90,
      91,    92,    93,    94,    95,    96,    -1,    98,    99,   100,
      -1,    -1,   103,   104,    -1,   106,    -1,   108,   109,    -1,
      -1,    -1,    -1,   114,   115,    -1,    -1,    -1,    -1,    -1,
     121,    -1,   123,   124,   125,   126,   127,   128,   129,   130,
     131,   132,   133,   134,   135,   136,   137,   138,   139,   140,
     141,    -1,    -1,   144,   145,    -1,    -1,   148,   149,   150,
     151,    -1,    -1,    -1,    -1,    -1,    -1,   158,   159,   160,
     161,    -1,    -1,    -1,    -1,   166,   167,   168,    -1,    -1,
     171,   172,   173,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   197,   198,   199,    -1,
      -1,    -1,    -1,   204,    -1,    -1,    63,    64,    -1,    -1,
      -1,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,    -1,    -1,    -1,   226,    -1,    -1,    -1,   230,
      -1,     4,     5,     6,   235,    -1,    -1,   238,    11,    -1,
      -1,   242,    15,    -1,    17,    -1,    19,    20,    21,    22,
      23,    24,    -1,    26,    27,    28,    29,    30,    31,    32,
      33,    -1,    35,    36,    37,    -1,    -1,    -1,    -1,    42,
      43,    44,    45,    -1,    -1,    -1,    -1,    -1,    -1,    52,
      53,    54,    55,    56,    57,    -1,    -1,    -1,    61,    62,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    78,    79,    80,    81,    82,
      83,    -1,    -1,    -1,    -1,    -1,    89,    90,    91,    -1,
      -1,    94,    95,    96,    -1,    98,    99,   100,    -1,    -1,
     103,    -1,    -1,   106,    -1,   108,   109,    -1,    -1,    -1,
      -1,   114,   115,    -1,    -1,    -1,    -1,    -1,   121,    -1,
     123,   124,   125,   126,   127,   128,   129,   130,   131,   132,
     133,   134,   135,   136,   137,   138,   139,   140,   141,    -1,
      -1,   144,   145,    -1,    -1,   148,   149,   150,   151,    -1,
      -1,    -1,    -1,    -1,    -1,   158,   159,   160,   161,    -1,
      -1,    -1,    -1,   166,   167,   168,    -1,    -1,   171,   172,
     173,   258,   259,   260,   261,    -1,    -1,    -1,    -1,   266,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   197,   198,   199,    -1,    -1,    -1,
      -1,   204,    -1,    -1,    63,    64,    -1,    -1,    -1,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
      -1,    -1,    -1,   226,    -1,    -1,    -1,   230,    -1,     4,
       5,     6,   235,    -1,    -1,   238,    11,    -1,    -1,   242,
      15,    -1,    17,    -1,    19,    20,    21,    22,    23,    24,
      -1,    26,    27,    28,    29,    30,    31,    32,    33,    -1,
      35,    36,    37,    38,    -1,    -1,    -1,    42,    43,    -1,
      45,    -1,    -1,    -1,    -1,    -1,    -1,    52,    53,    54,
      55,    56,    57,    63,    64,    -1,    61,    62,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,    -1,
      -1,    -1,    -1,    78,    79,    80,    81,    82,    83,    -1,
      -1,    -1,    -1,    -1,    89,    90,    91,    -1,    -1,    94,
      95,    96,    -1,    98,    99,   100,    -1,    -1,   103,    -1,
      -1,   106,    -1,   108,   109,    -1,    -1,    -1,    -1,   114,
     115,    -1,    -1,    -1,    -1,    -1,   121,    -1,   123,   124,
     125,   126,   127,   128,   129,   130,   131,   132,   133,   134,
     135,   136,   137,   138,   139,   140,   141,    -1,    -1,   144,
     145,    -1,    -1,   148,   149,   150,   151,    -1,    -1,    -1,
      -1,    -1,    -1,   158,   159,   160,   161,    -1,    -1,    -1,
      -1,   166,   167,   168,    -1,    -1,   171,   172,   173,   258,
     259,   260,   261,    63,    64,   264,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,    -1,
      -1,    -1,   197,   198,   199,    63,    64,    -1,    -1,   204,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   226,    -1,    -1,    -1,   230,    -1,    -1,    -1,    -1,
     235,    63,    64,   238,    -1,    -1,    -1,   242,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,    -1,   258,   259,
     260,   261,    63,    64,   264,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    63,    64,    -1,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    63,    64,    -1,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    63,    64,    -1,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   258,   259,
     260,   261,    63,    64,   264,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,    -1,    -1,
     258,   259,   260,   261,    63,    64,   264,    -1,    -1,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    63,
      64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,    -1,   258,   259,   260,   261,
      63,    64,   264,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,   258,   259,   260,
     261,    -1,    -1,   264,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   258,   259,   260,   261,    -1,    -1,   264,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   258,   259,   260,
     261,    -1,    -1,   264,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   258,   259,   260,   261,    -1,    -1,   264,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   258,   259,   260,
     261,    -1,    -1,   264,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   258,   259,   260,   261,    -1,    -1,   264,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   258,   259,   260,
     261,    63,    64,   264,    -1,    -1,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   258,   259,   260,
     261,    63,    64,   264,    -1,    -1,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,    -1,    -1,   258,
     259,   260,   261,    -1,    -1,   264,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   258,   259,   260,   261,    63,    64,
     264,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,    -1,   258,   259,   260,   261,    63,
      64,   264,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    63,    64,    -1,    -1,    -1,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    63,
      64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    63,    64,    -1,    -1,    -1,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    63,
      64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    63,    64,    -1,    -1,    -1,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    63,
      64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,    -1,   258,   259,   260,   261,
      63,    64,   264,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   258,   259,   260,   261,
      63,    64,   264,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    63,    64,    -1,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,    -1,   258,   259,   260,   261,    63,    64,   264,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,    -1,   258,   259,   260,   261,    -1,    -1,
     264,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   258,
     259,   260,   261,    -1,    -1,   264,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   258,   259,   260,   261,    -1,    -1,
     264,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   258,
     259,   260,   261,    -1,    -1,   264,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   258,   259,   260,   261,    -1,    -1,
     264,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   258,
     259,   260,   261,    -1,    -1,   264,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   258,   259,   260,   261,    63,    64,
     264,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,    -1,   258,   259,   260,   261,    63,
      64,   264,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   258,   259,   260,   261,    -1,
      -1,   264,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     258,   259,   260,   261,    63,    64,   264,    -1,    -1,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
      -1,    -1,   258,   259,   260,   261,    63,    64,   264,    -1,
      -1,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    63,    64,    -1,    -1,
      -1,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    63,    64,    -1,    -1,
      -1,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    63,    64,    -1,    -1,
      -1,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,    -1,   258,   259,   260,   261,    63,    64,   264,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,    -1,   258,   259,   260,   261,    63,    64,
     264,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    63,    64,    -1,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   258,
     259,   260,   261,    63,    64,   264,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,    -1,
      -1,   258,   259,   260,   261,    -1,    -1,   264,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   258,   259,   260,   261,
      -1,    -1,   264,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   258,   259,   260,   261,    -1,    -1,   264,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   258,   259,   260,   261,
      -1,    -1,   264,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   258,   259,   260,   261,    -1,    -1,   264,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   258,   259,   260,   261,
      -1,    -1,   264,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   258,   259,   260,   261,    63,    64,   264,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,   258,   259,   260,   261,    63,    64,   264,    -1,
      -1,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,    -1,   258,   259,   260,   261,    -1,    -1,   264,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   258,   259,
     260,   261,    63,    64,   264,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   258,   259,
     260,   261,    63,    64,   264,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    63,    64,    -1,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    63,    64,    -1,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    63,    64,    -1,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,    -1,    -1,
     258,   259,   260,   261,    63,    64,   264,    -1,    -1,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
      -1,   258,   259,   260,   261,    63,    64,   264,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,   258,   259,   260,
     261,    63,    64,   264,    -1,    -1,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   258,   259,   260,
     261,    -1,    -1,   264,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   258,   259,   260,   261,    -1,    -1,   264,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   258,   259,   260,
     261,    -1,    -1,   264,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   258,   259,   260,   261,    -1,    -1,   264,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   258,   259,   260,
     261,    -1,    -1,   264,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   258,   259,   260,   261,    -1,    -1,   264,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   258,   259,   260,
     261,    63,    64,   264,    -1,    -1,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,    -1,    -1,   258,
     259,   260,   261,    63,    64,   264,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,    -1,
     258,   259,   260,   261,    -1,    -1,   264,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   258,   259,   260,   261,    63,
      64,   264,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,    -1,   258,   259,   260,   261,
      63,    64,   264,    -1,    -1,    -1,    -1,    70,    71,    72,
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
      -1,    -1,    -1,    -1,    -1,    -1,   258,   259,   260,   261,
      63,    64,   264,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,    -1,   258,   259,
     260,   261,    63,    64,   264,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    63,    64,    -1,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,    -1,   258,   259,   260,   261,    63,    64,
     264,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,    -1,   258,   259,   260,   261,    -1,
      -1,   264,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     258,   259,   260,   261,    -1,    -1,   264,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   258,   259,   260,   261,    -1,
      -1,   264,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     258,   259,   260,   261,    -1,    -1,   264,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   258,   259,   260,   261,    -1,
      -1,   264,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     258,   259,   260,   261,    -1,    -1,   264,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   258,   259,   260,   261,    63,
      64,   264,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   258,   259,   260,   261,    63,
      64,   264,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,    -1,    -1,   258,   259,   260,
     261,    -1,    -1,   264,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   258,   259,   260,   261,    63,    64,   264,    -1,
      -1,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,    -1,   258,   259,   260,   261,    63,    64,   264,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    63,    64,    -1,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    63,    64,    -1,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    63,    64,    -1,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,    -1,   258,   259,   260,   261,    63,    64,
     264,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   258,   259,   260,   261,    63,    64,
     264,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    63,    64,    -1,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,    -1,
      -1,   258,   259,   260,   261,    63,    64,   264,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,   258,   259,   260,   261,    -1,    -1,   264,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   258,   259,   260,
     261,    -1,    -1,   264,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   258,   259,   260,   261,    -1,    -1,   264,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   258,   259,   260,
     261,    -1,    -1,   264,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   258,   259,   260,   261,    -1,    -1,   264,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   258,   259,   260,
     261,    -1,    -1,   264,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   258,   259,   260,   261,    63,    64,   264,    -1,
      -1,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,    -1,   258,   259,   260,   261,    63,    64,   264,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   258,   259,   260,   261,    -1,    -1,   264,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   258,   259,
     260,   261,    63,    64,   264,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,    -1,    -1,
     258,   259,   260,   261,    -1,    -1,   264,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   258,   259,   260,   261,    -1,    -1,   264,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   258,   259,   260,   261,    -1,    -1,   264,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   258,   259,   260,
     261,    -1,    -1,   264
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int16 yystos[] =
{
       0,   250,   251,   252,   253,   254,   269,     4,     5,     6,
      11,    15,    17,    19,    20,    21,    22,    23,    26,    27,
      28,    29,    30,    31,    32,    33,    35,    36,    37,    42,
      45,    52,    53,    54,    55,    56,    57,    61,    62,    78,
      79,    80,    81,    82,    83,    89,    90,    91,    94,    95,
      96,    98,    99,   100,   103,   106,   108,   109,   114,   115,
     121,   123,   124,   125,   126,   127,   128,   129,   130,   131,
     132,   133,   134,   135,   136,   137,   138,   139,   140,   141,
     144,   145,   148,   149,   150,   151,   158,   159,   160,   161,
     166,   167,   168,   171,   172,   173,   197,   198,   199,   204,
     226,   230,   235,   238,   242,   270,   271,   274,   275,   282,
     283,   285,   286,   290,   302,   303,   308,   314,   321,   329,
     337,   340,   344,   347,   353,     3,     4,     5,     7,     8,
       9,    10,    30,    31,    63,    64,    65,    66,    67,    68,
      69,    81,    84,    89,   101,   102,   105,   107,   115,   122,
     126,   127,   136,   138,   139,   144,   145,   148,   149,   150,
     151,   158,   161,   164,   165,   166,   169,   170,   171,   172,
     173,   176,   177,   178,   179,   180,   181,   182,   183,   184,
     185,   186,   187,   188,   189,   190,   191,   192,   193,   194,
     195,   196,   197,   198,   199,   200,   201,   202,   203,   204,
     205,   206,   207,   208,   209,   210,   211,   212,   213,   214,
     215,   216,   217,   218,   219,   220,   221,   222,   223,   224,
     225,   226,   227,   228,   229,   231,   232,   233,   234,   236,
     237,   239,   240,   241,   243,   244,   245,   246,   247,   248,
     249,   255,   256,   258,   265,   288,   289,   291,   297,   299,
     302,   303,   144,   145,   148,   149,   166,   265,   288,   274,
     302,   303,   308,     0,    75,   265,    75,   265,   322,   341,
     345,     4,     7,   300,   300,   300,    34,   291,   276,   277,
     288,   304,   305,   304,   288,    28,     7,   330,   338,   291,
      58,    60,    61,   267,   384,   280,   288,   291,     4,     5,
     301,   291,   288,   291,   288,   291,     4,     5,   364,   365,
      10,   258,   259,   298,   299,   366,   300,    89,    97,   267,
     288,   291,   385,    89,    97,   110,   385,   385,    81,    82,
      88,    95,   111,   291,   296,    12,    53,   296,   111,   296,
      59,    89,    90,    91,    96,    95,   291,   283,   290,   288,
     288,   288,   110,   143,   146,   147,   296,    90,    91,    92,
      93,    94,   104,   110,   111,   116,   117,   118,   119,   120,
     167,   296,   296,   111,   296,   111,   296,    95,   111,   296,
      61,    95,   111,   142,   296,   296,    22,    61,   111,   296,
     111,   296,   111,   296,   111,   288,   288,   288,    61,   111,
     111,   142,   143,   296,   111,   296,   111,   296,   111,   296,
     296,   296,    95,   142,   143,   153,   156,   296,    95,   142,
     143,   156,   296,    95,   142,   143,   153,   154,   155,   156,
     296,    61,    95,   142,   143,   152,   156,   296,   111,   296,
     111,   296,   111,   288,   111,   288,   111,   288,   162,    95,
     111,   112,   143,   291,   288,    98,   175,   175,   111,   265,
     265,   265,   265,   265,   288,   385,   288,   288,   288,    44,
     272,    92,    93,   104,    75,    75,    24,   265,   265,   265,
     265,   291,   265,   265,   265,   265,   265,   265,   112,   113,
     265,   265,   265,   265,   112,   265,   112,   157,   112,   157,
     112,   112,   112,   112,   113,   157,   112,   113,   157,   112,
     113,   157,   112,   113,   157,   112,   112,   164,   163,   265,
     112,   157,   288,   296,   174,   174,   112,   265,   265,   265,
     265,   265,   265,   265,   265,   265,   265,   265,   265,   265,
     265,   265,   265,   265,   265,   265,   265,   265,   265,   265,
     265,   265,   265,   265,   265,   265,   265,   265,   265,   265,
     265,   265,   265,   265,   265,   265,   265,   165,   165,   265,
     265,   265,   265,   265,   265,   265,   265,   265,   265,   265,
     265,   265,   265,   265,   265,   265,   265,   265,   265,   265,
     265,   265,   265,   265,   265,   265,   265,   265,   265,   291,
     288,   291,    70,    71,    72,    73,    74,    75,    76,   259,
      44,    63,    64,    70,    71,    72,    73,    74,    75,    76,
      77,   258,   259,   260,   261,   288,    44,    44,    44,   291,
     304,   288,   304,     4,   291,   271,    35,    36,    20,    21,
       4,     5,   315,   316,     4,     5,   317,   318,   288,   291,
     306,   307,   288,   291,   332,   271,   348,   354,   265,    58,
     265,     4,     7,   265,   288,   291,   367,    58,    60,    61,
     267,   369,   382,   265,   265,   264,   264,   264,   265,   265,
     264,   299,   299,   264,   291,   288,   291,    11,   264,   264,
     296,   288,   288,   288,   288,   264,   296,   281,    12,   264,
     284,   288,   264,   296,    12,   296,   284,   284,   288,   288,
     288,   284,   296,   296,   296,   296,   296,   296,   296,   288,
     288,   296,   296,   296,   296,   291,   284,   284,   288,   264,
     288,   264,   288,   288,   284,   288,   288,   288,   288,   284,
     264,   288,   288,   288,   284,   288,   284,   288,   264,   288,
     264,   264,   264,   288,   288,   288,   288,   288,   284,   288,
     284,   288,   284,   288,   284,   284,   284,   288,   288,   288,
     288,   288,   284,   288,   288,   288,   288,   284,   288,   288,
     288,   288,   288,   288,   288,   284,   288,   288,   288,   152,
     288,   288,   288,   284,   288,   264,   288,   264,   288,   264,
     288,   264,   288,   264,   288,   288,   288,   288,   288,   264,
     264,   291,   291,   291,   291,     5,   287,   287,   287,   266,
     291,   288,   264,   264,   264,   264,    43,   296,   296,   296,
     291,   288,   309,   304,   304,   291,   291,   291,   291,   291,
     291,    97,   288,   385,   385,   288,     4,     5,   294,   295,
     294,   295,   296,   291,   288,   288,   288,   288,   288,   288,
     288,   288,   288,   288,   288,   288,   288,   288,   288,   288,
     288,   288,   288,   152,   288,   288,   288,   288,   265,   288,
     265,   265,   264,   264,   288,   288,   291,   291,   291,   291,
     291,   291,   291,   291,   291,   291,   385,   291,   291,   291,
     291,   291,   291,   291,   291,   266,   291,   288,   288,   288,
     288,   288,   291,   291,   288,   291,   266,   291,   291,   288,
     291,   288,   291,   288,   288,   266,   288,   266,   288,   266,
     288,   266,   288,   288,   288,   288,   288,   288,   291,   288,
     288,   288,   288,   288,   288,   288,   385,   288,   304,   304,
     288,   291,   288,   288,   288,   288,   288,   266,   266,   288,
     287,   288,   287,   288,   288,   288,   266,   266,   288,   288,
     288,   288,   288,   288,   288,   288,   293,   292,   291,   291,
     291,   291,   291,   291,   291,   291,   291,   291,   291,   291,
     266,   266,    75,   342,    14,    16,    18,    41,    44,    49,
     346,   278,   279,   265,   265,   264,   265,   265,   264,   264,
      43,   331,    14,    16,    18,    41,    44,    49,   339,    46,
     271,   291,   265,   288,   291,    51,   368,   263,   264,   265,
      58,   265,     4,     7,   265,    10,   383,   304,   304,     4,
       5,   291,   291,   304,   304,   365,    10,   298,   264,    86,
      87,    97,   288,   291,   284,   264,   291,   369,   296,   264,
     288,   296,   284,   291,   291,   264,   296,   264,   284,   264,
     284,   264,   284,   284,   264,   264,   264,   284,   284,   264,
     296,   296,   264,   288,   264,   288,   264,   296,   264,   264,
     264,   296,   288,   264,   264,   264,   296,   264,   296,   264,
     288,   264,   291,   288,   288,   264,   264,   264,   264,   264,
     296,   264,   296,   264,   296,   264,   296,   296,   296,   264,
     264,   264,   296,   264,   264,   264,   296,   264,   264,   264,
     264,   264,   296,   264,   264,   288,   264,   264,   264,   296,
     264,   288,   264,   288,   264,   288,   264,   288,   264,   288,
     264,   264,   264,   291,   288,   265,   264,   264,   264,   266,
     266,   288,   291,   288,   291,   291,   291,   273,   264,   284,
     284,     4,     5,   313,   266,   266,   264,   264,   266,   264,
     264,   264,   266,   264,   266,   264,   266,   264,   265,   265,
     266,   266,   264,   264,   284,   264,   264,   266,   264,   264,
     264,   264,   288,   264,   264,   288,   266,   288,   288,   288,
     288,   264,   266,   266,   266,   266,   266,   264,   266,   266,
     264,   266,   266,   266,   266,   266,   266,   266,   266,   266,
     266,   266,   264,   266,   266,   264,   264,   264,   266,   264,
     264,   266,   264,   266,   266,   266,   266,   266,   264,   266,
     266,   266,   266,   266,   266,   266,   266,   266,   266,   266,
     264,   264,   264,   264,   266,   266,   266,   266,   266,   264,
     266,   266,   266,   266,   266,   266,   264,   266,   264,   264,
     264,   264,   264,   266,   264,   264,   266,   264,   266,   266,
     291,   291,   323,   271,   291,   300,   386,   300,   387,   304,
     304,   316,   304,   304,   318,   307,    43,   333,   349,    49,
      50,   355,   264,   291,   264,   266,   266,   265,   288,   288,
     291,   291,   265,   288,   370,   371,   291,     4,     5,   361,
     363,   266,   266,   265,   265,   264,   264,   266,   266,   291,
      85,    85,   264,   264,   296,   288,   288,   264,   296,   264,
     264,   288,   264,   288,   296,   291,   296,   288,   296,   296,
     288,   291,   291,   291,   296,   296,   291,   264,   264,   291,
     264,   291,   264,   288,   291,   264,   288,   288,   288,   264,
     264,   288,   288,   288,   291,   264,   288,   264,   291,   264,
     288,   264,   288,   288,   291,   288,   291,   264,   288,   264,
     288,   264,   291,   264,   264,   264,   288,   291,   288,   291,
     291,   264,   288,   291,   291,   264,   288,   288,   291,   288,
     288,   291,   264,   288,   291,   264,   291,   288,   291,   264,
     288,   264,   291,   264,   288,   291,   264,   288,   264,   288,
     264,   288,   288,   288,   264,   264,   304,   291,   291,   291,
     264,   264,   275,   291,   296,   296,   310,   291,   291,   291,
     291,   291,   288,    97,   288,   288,   266,   266,   291,   291,
     296,   291,   288,   288,   291,   291,   291,   291,   288,   266,
     264,   264,   264,   264,   291,   291,   291,   291,   291,   291,
     291,   291,   291,   288,   291,   288,   288,   288,   288,   288,
     291,   291,   291,   291,   295,   288,   295,   288,   288,   291,
      16,    44,   343,   264,   264,   266,   266,   266,   266,    39,
      40,   335,   271,   291,   264,   288,    58,   288,   368,   264,
     291,   264,   266,   361,   361,   266,   265,   265,   264,   304,
     304,   291,   291,   264,   385,   385,   288,   288,   264,   264,
     288,   291,   291,   264,   288,   264,   264,   284,   264,   264,
     284,   264,   264,   264,   284,   264,   264,   288,   288,   288,
     288,   288,   264,   288,   288,   264,   264,   264,   288,   264,
     288,   288,   264,   288,   264,   264,   288,   264,   288,   264,
     288,   288,   288,   288,   264,   288,   288,   264,   264,   288,
     264,   264,   291,   264,   288,   288,   264,   288,   264,   264,
     288,   264,   288,   264,   288,   264,   264,   288,   288,   266,
     266,   266,   264,   266,   288,   288,   284,   265,   266,   266,
     266,   266,   266,   266,   266,   264,   266,   266,   266,   266,
     284,   264,   264,   288,   288,   288,   288,   266,   266,   266,
     266,   266,   264,   266,   266,   266,   264,   266,   266,   266,
     264,   264,   266,   264,   266,   266,   266,   264,   264,   266,
     264,   266,   266,   264,   266,   266,   266,    12,   300,   300,
     332,    43,    38,   350,   266,   291,   266,   265,   264,   291,
     264,   288,    58,   377,   372,   304,   304,   362,   266,   266,
     288,   288,   288,   291,   264,   264,   291,   264,   288,   288,
     296,   288,   288,   296,   291,   291,   291,   296,   291,   288,
     264,   264,   264,   264,   291,   264,   264,   288,   291,   291,
     264,   288,   264,   264,   291,   291,   288,   291,   264,   288,
     264,   291,   264,   264,   264,   264,   288,   264,   264,   288,
     291,   288,   264,   291,   291,   291,   264,   264,   291,   288,
     288,   264,   288,   291,   264,   288,   264,   288,   288,    75,
      75,   291,    75,   264,   296,     4,     5,   319,   320,   288,
     291,   288,   291,   266,   266,   264,   291,   288,   288,   291,
     291,   288,   291,   288,   288,   291,   334,   336,    48,   357,
      60,    61,   266,    58,   291,   288,   266,   291,   266,   265,
     383,   361,   266,   266,   361,   264,   264,   288,   288,   288,
     264,   284,   264,   264,   264,   284,   264,   264,   288,   291,
     291,   288,   264,   291,   288,   264,   288,   264,   288,   291,
     264,   264,   288,   288,   264,   291,   291,   288,   288,   291,
     288,   264,   291,   264,   264,   264,   291,   288,   264,   264,
     288,   264,   264,   288,   264,   288,   264,   288,   288,   266,
     288,   291,   265,   265,   264,   266,   266,   264,   288,   266,
     266,   266,   266,   266,   266,   266,   266,   266,    13,   327,
     271,   271,   291,    47,   356,   265,   265,   264,   266,    60,
      61,   373,   266,    58,   378,   291,   361,   288,   291,   288,
     296,   291,   288,   291,   296,   291,   288,   264,   264,   264,
     264,   291,   264,   264,   291,   264,   291,   264,   264,   291,
     291,   264,   264,   291,   264,   264,   264,   264,   291,   264,
     291,   291,   291,   264,   264,   291,   288,   288,   288,   264,
     288,   291,   264,   288,    75,   266,   266,   320,   311,   291,
     291,   324,    46,   360,   271,   351,   288,   291,   291,   379,
     265,   383,   374,   265,   383,   264,   264,   264,   264,   264,
     264,   264,   288,   288,   288,   288,   264,   288,   288,   264,
     291,   288,   291,   264,   288,   291,   291,   288,   288,   288,
     288,   264,   264,   264,   288,   288,   264,   288,   264,   264,
     288,   288,   271,   266,   271,   358,    14,    16,    18,    41,
      44,    49,   352,   264,   266,   264,   266,   383,   288,   361,
     383,   291,   361,   291,   288,   288,   291,   288,   288,   288,
     264,   291,   291,   264,   264,   264,   291,   264,   264,   291,
     288,   291,   264,   288,   288,   288,   264,    25,    44,   312,
     325,   271,   288,   291,   361,   264,   266,   361,   264,   266,
     264,   288,   291,   288,   291,   288,   288,   264,   288,   264,
     288,    14,    16,    18,    41,    44,    49,   326,   359,   266,
     266,   288,   380,   291,   375,   288,   264,   264,   291,   288,
       4,   328,   357,   266,   383,   266,   383,   288,   288,   264,
     381,   361,   376,   361,   264,   288,   383,   383,   288,   361,
     361
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int16 yyr1[] =
{
       0,   268,   269,   269,   269,   269,   269,   270,   271,   272,
     273,   271,   274,   274,   274,   274,   275,   275,   275,   275,
     275,   275,   275,   275,   275,   275,   275,   275,   275,   275,
     275,   276,   275,   277,   275,   275,   275,   275,   275,   275,
     275,   278,   275,   279,   275,   275,   275,   275,   275,   275,
     275,   275,   275,   275,   275,   280,   275,   281,   275,   275,
     275,   275,   275,   275,   275,   275,   275,   275,   275,   275,
     275,   275,   275,   275,   275,   275,   275,   275,   275,   275,
     275,   275,   275,   275,   275,   275,   275,   275,   275,   275,
     275,   275,   275,   275,   275,   275,   275,   275,   275,   275,
     275,   275,   275,   275,   275,   275,   275,   275,   275,   275,
     275,   275,   275,   275,   275,   275,   275,   275,   275,   275,
     275,   275,   275,   275,   275,   275,   275,   275,   275,   275,
     275,   275,   275,   275,   275,   275,   275,   275,   275,   275,
     275,   275,   275,   275,   275,   275,   275,   275,   275,   275,
     275,   275,   275,   275,   275,   275,   275,   275,   275,   275,
     275,   275,   275,   275,   275,   275,   275,   275,   275,   275,
     275,   275,   275,   275,   275,   275,   275,   275,   275,   275,
     275,   275,   275,   275,   275,   275,   275,   275,   275,   275,
     275,   275,   275,   275,   275,   275,   275,   275,   275,   275,
     275,   275,   275,   275,   275,   275,   275,   275,   275,   275,
     275,   275,   275,   275,   275,   275,   275,   275,   275,   275,
     275,   275,   275,   275,   275,   275,   275,   275,   275,   275,
     275,   275,   275,   275,   275,   275,   275,   275,   275,   275,
     275,   275,   275,   275,   275,   275,   275,   275,   282,   282,
     282,   282,   282,   283,   283,   283,   283,   283,   283,   284,
     284,   285,   285,   285,   285,   285,   286,   286,   287,   287,
     288,   288,   288,   288,   288,   288,   289,   289,   289,   289,
     289,   289,   289,   289,   289,   289,   289,   289,   289,   289,
     289,   289,   289,   289,   289,   289,   289,   289,   289,   289,
     289,   289,   289,   289,   289,   289,   289,   289,   289,   289,
     289,   289,   289,   289,   289,   289,   289,   289,   289,   289,
     289,   289,   289,   289,   289,   289,   289,   289,   289,   289,
     289,   289,   289,   289,   289,   289,   289,   290,   290,   292,
     291,   293,   291,   291,   291,   291,   291,   291,   291,   291,
     291,   291,   291,   291,   291,   291,   291,   291,   291,   291,
     291,   291,   291,   291,   291,   291,   291,   291,   291,   291,
     291,   291,   291,   291,   291,   294,   295,   296,   297,   297,
     297,   297,   297,   297,   297,   297,   297,   297,   297,   297,
     297,   297,   297,   297,   297,   297,   297,   297,   297,   297,
     297,   297,   297,   297,   297,   297,   297,   297,   297,   297,
     297,   297,   297,   297,   297,   297,   297,   297,   297,   297,
     297,   297,   297,   297,   297,   297,   297,   297,   297,   297,
     297,   297,   297,   297,   297,   297,   297,   297,   297,   297,
     297,   297,   297,   297,   297,   297,   297,   297,   297,   297,
     297,   297,   297,   297,   297,   297,   297,   297,   297,   297,
     297,   297,   297,   297,   297,   297,   297,   297,   297,   297,
     297,   298,   298,   298,   299,   299,   299,   299,   300,   300,
     301,   301,   301,   301,   302,   303,   305,   304,   306,   306,
     306,   307,   307,   309,   310,   311,   308,   312,   312,   313,
     313,   314,   314,   314,   314,   315,   315,   316,   316,   316,
     316,   317,   317,   318,   318,   318,   318,   319,   319,   319,
     320,   320,   320,   320,   322,   323,   324,   325,   321,   326,
     326,   326,   326,   326,   326,   327,   327,   328,   328,   330,
     329,   331,   331,   332,   332,   333,   334,   333,   335,   336,
     335,   338,   337,   339,   339,   339,   339,   339,   339,   341,
     342,   340,   343,   343,   345,   344,   346,   346,   346,   346,
     346,   346,   348,   349,   350,   351,   347,   352,   352,   352,
     352,   352,   352,   354,   353,   355,   355,   356,   356,   357,
     358,   359,   357,   360,   360,   361,   362,   361,   363,   363,
     363,   363,   364,   364,   365,   365,   365,   365,   366,   366,
     366,   366,   367,   367,   367,   367,   367,   368,   368,   368,
     370,   369,   371,   369,   372,   369,   373,   369,   374,   369,
     375,   369,   376,   369,   377,   369,   378,   369,   379,   369,
     380,   369,   381,   369,   382,   369,   383,   383,   384,   384,
     384,   384,   384,   384,   384,   384,   384,   384,   384,   384,
     384,   384,   385,   385,   386,   386,   387,   387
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
       5,     7,     5,     3,     2,     3,     3,     3,     3,     3,
       3,     3,     4,     3,     5,     5,     3,     3,     5,     7,
       4,     1,     2,     2,     1,     1,     1,     1,     1,     1,
       4,     6,     4,     6,     4,     4,     0,     2,     0,     1,
       3,     1,     1,     0,     0,     0,    11,     1,     1,     1,
       1,     0,     1,     1,     2,     1,     3,     1,     1,     4,
       4,     1,     3,     1,     1,     4,     4,     0,     1,     3,
       1,     1,     3,     3,     0,     0,     0,     0,    14,     1,
       1,     1,     1,     1,     1,     0,     2,     0,     1,     0,
       7,     1,     2,     1,     1,     0,     0,     5,     0,     0,
       4,     0,     4,     1,     1,     1,     1,     1,     1,     0,
       0,     6,     1,     1,     0,     4,     1,     2,     1,     1,
       1,     1,     0,     0,     0,     0,    11,     1,     1,     1,
       1,     1,     1,     0,     5,     1,     1,     0,     2,     0,
       0,     0,     7,     0,     1,     1,     0,     4,     1,     4,
       1,     4,     1,     3,     1,     4,     1,     4,     1,     1,
       3,     3,     0,     2,     4,     1,     3,     0,     2,     6,
       0,     4,     0,     4,     0,     6,     0,     9,     0,    10,
       0,    13,     0,    15,     0,     7,     0,     9,     0,    10,
       0,    13,     0,    15,     0,     3,     0,     1,     0,     2,
       2,     4,     1,     4,     6,     6,     7,    10,    12,     7,
      10,    12,     2,     1,     1,     3,     1,     3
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

  case 451: /* function: tATTRIBUTE tGET '(' string_expression ',' string_expression ')'  */
                                                                    {create_function(fYABATTRIBUTEGETNUM);}
    break;

  case 452: /* function: tSOUND tPLAY string_expression ',' expression  */
                                                                  {create_function(fYABSOUNDPLAY);}
    break;

  case 453: /* function: tMEDIASOUND tPLAY string_expression  */
                                                        {create_function(fYABMEDIASOUNDPLAY);}
    break;

  case 454: /* function: tLOUDNESS tGET  */
                   {create_function(fYABLOUDNESSGET);}
    break;

  case 455: /* function: tLISTBOX tCOUNT string_expression  */
                                                      {create_function(fYABLISTBOXCOUNT);}
    break;

  case 456: /* function: tLISTBOX tGET string_expression  */
                                                    {create_function(fYABLISTBOXSELECTED);}
    break;

  case 457: /* function: tDROPBOX tCOUNT string_expression  */
                                                      {create_function(fYABDROPBOXCOUNT);}
    break;

  case 458: /* function: tDROPBOX tGET string_expression  */
                                                    {create_function(fYABDROPBOXSELECTED);}
    break;

  case 459: /* function: tTREEBOX tCOUNT string_expression  */
                                                      {create_function(fYABTREEBOXCOUNT);}
    break;

  case 460: /* function: tTREEBOX tGET string_expression  */
                                                    {create_function(fYABTREEBOXSELECTED);}
    break;

  case 461: /* function: tCOLUMNBOX tCOUNT string_expression  */
                                                        {create_function(fYABCOLUMNBOXCOUNT);}
    break;

  case 462: /* function: tCOLUMNBOX tCOUNT tCOLUMN string_expression  */
                                                                {create_function(fYABCOLUMNBOXCOUNTCOLUMNS);}
    break;

  case 463: /* function: tCOLUMNBOX tGET string_expression  */
                                                      {create_function(fYABCOLUMNBOXSELECTED);}
    break;

  case 464: /* function: tCOLORCONTROL tGET string_expression ',' string_expression  */
                                                                               {create_function(fYABCOLORCONTROLGET);}
    break;

  case 465: /* function: tSPLITVIEW tGET string_expression ',' string_expression  */
                                                                            {create_function(fYABSPLITVIEWGET);}
    break;

  case 466: /* function: tSTACKVIEW tGET string_expression  */
                                                      {create_function(fYABSTACKVIEWGET);}
    break;

  case 467: /* function: tTABVIEW tGET string_expression  */
                                                    {create_function(fYABTABVIEWGET);}
    break;

  case 468: /* function: tDRAW tGET string_expression ',' string_expression  */
                                                       {create_function(fYABDRAWGET);}
    break;

  case 469: /* function: tDRAW tGET string_expression ',' string_expression ',' string_expression  */
                                                                             {create_function(fYABDRAWGETTEXT);}
    break;

  case 470: /* function: tBFILESIZE '(' string_expression ')'  */
                                         {create_function(fYABBFILESIZE);}
    break;

  case 471: /* const: number  */
              {(yyval.fnum)=(yyvsp[0].fnum);}
    break;

  case 472: /* const: '+' number  */
               {(yyval.fnum)=(yyvsp[0].fnum);}
    break;

  case 473: /* const: '-' number  */
               {(yyval.fnum)=-(yyvsp[0].fnum);}
    break;

  case 474: /* number: tFNUM  */
              {(yyval.fnum)=(yyvsp[0].fnum);}
    break;

  case 475: /* number: tDIGITS  */
            {(yyval.fnum)=strtod((yyvsp[0].digits),NULL);}
    break;

  case 476: /* number: tHEXDIGITS  */
               {(yyval.fnum)=(double)strtoul((yyvsp[0].digits),NULL,16);}
    break;

  case 477: /* number: tBINDIGITS  */
               {(yyval.fnum)=(double)strtoul((yyvsp[0].digits),NULL,2);}
    break;

  case 478: /* symbol_or_lineno: tDIGITS  */
                          {(yyval.symbol)=my_strdup(dotify((yyvsp[0].digits),FALSE));}
    break;

  case 479: /* symbol_or_lineno: tSYMBOL  */
            {(yyval.symbol)=my_strdup(dotify((yyvsp[0].symbol),FALSE));}
    break;

  case 480: /* dimlist: tSYMBOL '(' call_list ')'  */
                                   {create_dim(dotify((yyvsp[-3].symbol),FALSE),'D');}
    break;

  case 481: /* dimlist: dimlist ',' tSYMBOL '(' call_list ')'  */
                                          {create_dim(dotify((yyvsp[-3].symbol),FALSE),'D');}
    break;

  case 482: /* dimlist: tSTRSYM '(' call_list ')'  */
                              {create_dim(dotify((yyvsp[-3].symbol),FALSE),'S');}
    break;

  case 483: /* dimlist: dimlist ',' tSTRSYM '(' call_list ')'  */
                                          {create_dim(dotify((yyvsp[-3].symbol),FALSE),'S');}
    break;

  case 484: /* function_or_array: tSYMBOL '(' call_list ')'  */
                                             {(yyval.symbol)=my_strdup(dotify((yyvsp[-3].symbol),FALSE));}
    break;

  case 485: /* stringfunction_or_array: tSTRSYM '(' call_list ')'  */
                                                   {(yyval.symbol)=my_strdup(dotify((yyvsp[-3].symbol),FALSE));}
    break;

  case 486: /* $@11: %empty  */
           {add_command(cPUSHFREE);}
    break;

  case 493: /* $@12: %empty  */
                                 {missing_endsub++;missing_endsub_line=yylineno;pushlabel();report_if_missing("can not define a function in a loop or an if-statement",FALSE);if (function_type!=ftNONE) {lyyerror(sERROR,"nested functions not allowed");YYABORT;}}
    break;

  case 494: /* $@13: %empty  */
                      {if (exported) create_subr_link((yyvsp[0].symbol)); create_label((yyvsp[0].symbol),cUSER_FUNCTION);
	               add_command(cPUSHSYMLIST);add_command(cCLEARSYMREFS);start_symref_chain();
		       create_count_params();}
    break;

  case 495: /* $@14: %empty  */
                          {create_require(stFREE);add_command(cPOP);}
    break;

  case 496: /* function_definition: export tSUB $@12 function_name $@13 '(' paramlist ')' $@14 statement_list endsub  */
               {add_command(cCLEARSYMREFS);end_symref_chain();add_command(cPOPSYMLIST);create_check_return_value(ftNONE,function_type);function_type=ftNONE;add_command(cRETURN_FROM_CALL);create_endfunction();poplabel();}
    break;

  case 497: /* endsub: tEOPROG  */
                {if (missing_endsub) {sprintf(string,"subroutine starting at line %d has seen no 'end sub' at end of program",missing_endsub_line);error_without_position(sERROR,string);} YYABORT;}
    break;

  case 498: /* endsub: tENDSUB  */
            {missing_endsub--;}
    break;

  case 499: /* function_name: tSYMBOL  */
                       {function_type=ftNUMBER;current_function=my_strdup(dotify((yyvsp[0].symbol),FALSE));(yyval.symbol)=my_strdup(dotify((yyvsp[0].symbol),FALSE));}
    break;

  case 500: /* function_name: tSTRSYM  */
            {function_type=ftSTRING;current_function=my_strdup(dotify((yyvsp[0].symbol),FALSE));(yyval.symbol)=my_strdup(dotify((yyvsp[0].symbol),FALSE));}
    break;

  case 501: /* export: %empty  */
                    {exported=FALSE;}
    break;

  case 502: /* export: tEXPORT  */
            {exported=TRUE;}
    break;

  case 503: /* export: tRUNTIME_CREATED_SUB  */
                         {exported=FALSE;}
    break;

  case 504: /* export: tRUNTIME_CREATED_SUB tEXPORT  */
                                 {exported=TRUE;}
    break;

  case 507: /* local_item: tSYMBOL  */
                    {create_makelocal(dotify((yyvsp[0].symbol),FALSE),syNUMBER);}
    break;

  case 508: /* local_item: tSTRSYM  */
            {create_makelocal(dotify((yyvsp[0].symbol),FALSE),sySTRING);}
    break;

  case 509: /* local_item: tSYMBOL '(' call_list ')'  */
                              {create_makelocal(dotify((yyvsp[-3].symbol),FALSE),syARRAY);create_dim(dotify((yyvsp[-3].symbol),FALSE),'d');}
    break;

  case 510: /* local_item: tSTRSYM '(' call_list ')'  */
                              {create_makelocal(dotify((yyvsp[-3].symbol),FALSE),syARRAY);create_dim(dotify((yyvsp[-3].symbol),FALSE),'s');}
    break;

  case 513: /* static_item: tSYMBOL  */
                     {create_makestatic(dotify((yyvsp[0].symbol),TRUE),syNUMBER);}
    break;

  case 514: /* static_item: tSTRSYM  */
            {create_makestatic(dotify((yyvsp[0].symbol),TRUE),sySTRING);}
    break;

  case 515: /* static_item: tSYMBOL '(' call_list ')'  */
                              {create_makestatic(dotify((yyvsp[-3].symbol),TRUE),syARRAY);create_dim(dotify((yyvsp[-3].symbol),TRUE),'D');}
    break;

  case 516: /* static_item: tSTRSYM '(' call_list ')'  */
                              {create_makestatic(dotify((yyvsp[-3].symbol),TRUE),syARRAY);create_dim(dotify((yyvsp[-3].symbol),TRUE),'S');}
    break;

  case 520: /* paramitem: tSYMBOL  */
                   {create_require(stNUMBER);create_makelocal(dotify((yyvsp[0].symbol),FALSE),syNUMBER);add_command_with_sym_and_diag(cPOPDBLSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 521: /* paramitem: tSTRSYM  */
            {create_require(stSTRING);create_makelocal(dotify((yyvsp[0].symbol),FALSE),sySTRING);add_command_with_sym_and_diag(cPOPSTRSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 522: /* paramitem: tSYMBOL '(' ')'  */
                    {create_require(stNUMBERARRAYREF);create_arraylink(dotify((yyvsp[-2].symbol),FALSE),stNUMBERARRAYREF);}
    break;

  case 523: /* paramitem: tSTRSYM '(' ')'  */
                    {create_require(stSTRINGARRAYREF);create_arraylink(dotify((yyvsp[-2].symbol),FALSE),stSTRINGARRAYREF);}
    break;

  case 524: /* $@15: %empty  */
               {loop_nesting++;add_command(cBEGIN_LOOP_MARK);missing_next++;missing_next_line=yylineno;}
    break;

  case 525: /* $@16: %empty  */
            {pushname(dotify((yyvsp[-1].symbol),FALSE)); /* will be used by next_symbol to check equality,NULL */
	     add_command(cRESETSKIPONCE);
	     add_command(cRESETSKIPONCE2);
	     pushgoto();add_command_with_switch_state(cCONTINUE_HERE);}
    break;

  case 526: /* $@17: %empty  */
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

  case 527: /* $@18: %empty  */
                         {
             swap();popgoto();poplabel();}
    break;

  case 528: /* for_loop: tFOR $@15 tSYMBOL tEQU $@16 expression tTO expression step_part $@17 statement_list $@18 next next_symbol  */
                           {add_command(cBREAK_HERE);add_command(cEND_LOOP_MARK);loop_nesting--;}
    break;

  case 529: /* next: tEOPROG  */
              {if (missing_next) {sprintf(string,"for-loop starting at line %d has seen no 'next' at end of program",missing_next_line);error_without_position(sERROR,string);} YYABORT;}
    break;

  case 530: /* next: tNEXT  */
          {missing_next--;}
    break;

  case 531: /* next: tENDIF  */
           {report_conflicting_close("a closing next is expected before endif",'e');}
    break;

  case 532: /* next: tWEND  */
          {report_conflicting_close("a closing next is expected before wend",'w');}
    break;

  case 533: /* next: tUNTIL  */
           {report_conflicting_close("a closing next is expected before until",'l');}
    break;

  case 534: /* next: tLOOP  */
          {report_conflicting_close("a closing next is expected before loop",'l');}
    break;

  case 535: /* step_part: %empty  */
           {create_pushdbl(1);}
    break;

  case 537: /* next_symbol: %empty  */
              {pop(stSTRING);}
    break;

  case 538: /* next_symbol: tSYMBOL  */
            {if (strcmp(pop(stSTRING)->pointer,dotify((yyvsp[0].symbol),FALSE))) 
             {lyyerror(sERROR,"'for' and 'next' do not match"); YYABORT;}
           }
    break;

  case 539: /* $@19: %empty  */
                                 {push_switch_id();add_command(cBEGIN_SWITCH_MARK);}
    break;

  case 540: /* switch_number_or_string: tSWITCH $@19 number_or_string sep_list case_list default tSEND  */
                                                                  {add_command(cBREAK_HERE);add_command(cPOP);add_command(cEND_SWITCH_MARK);pop_switch_id();}
    break;

  case 546: /* $@20: %empty  */
      {add_command(cSWITCH_COMPARE);add_command(cDECIDE);add_command(cNEXT_CASE);}
    break;

  case 547: /* case_list: case_list tCASE number_or_string $@20 statement_list  */
                                                                                                  {add_command(cNEXT_CASE_HERE);}
    break;

  case 549: /* $@21: %empty  */
                  {add_command(cNEXT_CASE_HERE);}
    break;

  case 551: /* $@22: %empty  */
             {loop_nesting++;add_command(cBEGIN_LOOP_MARK);add_command_with_switch_state(cCONTINUE_HERE);missing_loop++;missing_loop_line=yylineno;pushgoto();}
    break;

  case 553: /* loop: tEOPROG  */
              {if (missing_loop) {sprintf(string,"do-loop starting at at line %d has seen no 'loop' at end of program",missing_loop_line);error_without_position(sERROR,string);} YYABORT;}
    break;

  case 554: /* loop: tLOOP  */
          {missing_loop--;popgoto();add_command(cBREAK_HERE);add_command(cEND_LOOP_MARK);loop_nesting--;}
    break;

  case 555: /* loop: tENDIF  */
           {report_conflicting_close("a closing loop is expected before endif",'e');}
    break;

  case 556: /* loop: tWEND  */
          {report_conflicting_close("a closing loop is expected before wend",'w');}
    break;

  case 557: /* loop: tUNTIL  */
           {report_conflicting_close("a closing loop is expected before until",'l');}
    break;

  case 558: /* loop: tNEXT  */
          {report_conflicting_close("a closing loop is expected before next",'n');}
    break;

  case 559: /* $@23: %empty  */
                   {loop_nesting++;add_command(cBEGIN_LOOP_MARK);add_command_with_switch_state(cCONTINUE_HERE);missing_wend++;missing_wend_line=yylineno;pushgoto();}
    break;

  case 560: /* $@24: %empty  */
              {add_command(cDECIDE);
	      pushlabel();}
    break;

  case 562: /* wend: tEOPROG  */
              {if (missing_wend) {sprintf(string,"while-loop starting at line %d has seen no 'wend' at end of program",missing_wend_line);error_without_position(sERROR,string);} YYABORT;}
    break;

  case 563: /* wend: tWEND  */
          {missing_wend--;swap();popgoto();poplabel();add_command(cBREAK_HERE);add_command(cEND_LOOP_MARK);loop_nesting--;}
    break;

  case 564: /* $@25: %empty  */
                     {loop_nesting++;add_command(cBEGIN_LOOP_MARK);add_command_with_switch_state(cCONTINUE_HERE);missing_until++;missing_until_line=yylineno;pushgoto();}
    break;

  case 566: /* until: tEOPROG  */
               {if (missing_until) {sprintf(string,"repeat-loop starting at line %d has seen no 'until' at end of program",missing_until_line);error_without_position(sERROR,string);} YYABORT;}
    break;

  case 567: /* until: tUNTIL expression  */
                      {missing_until--;add_command(cDECIDE);popgoto();add_command(cBREAK_HERE);add_command(cEND_LOOP_MARK);loop_nesting--;}
    break;

  case 568: /* until: tENDIF  */
           {report_conflicting_close("a closing until is expected before endif",'e');}
    break;

  case 569: /* until: tWEND  */
          {report_conflicting_close("a closing until is expected before wend",'w');}
    break;

  case 570: /* until: tLOOP  */
          {report_conflicting_close("a closing until is expected before loop",'l');}
    break;

  case 571: /* until: tNEXT  */
          {report_conflicting_close("a closing until is expected before next",'n');}
    break;

  case 572: /* $@26: %empty  */
                          {add_command(cDECIDE);storelabel();pushlabel();}
    break;

  case 573: /* $@27: %empty  */
                 {missing_endif++;missing_endif_line=yylineno;}
    break;

  case 574: /* $@28: %empty  */
                                                                               {swap();matchgoto();swap();poplabel();}
    break;

  case 575: /* $@29: %empty  */
                     {poplabel();}
    break;

  case 577: /* endif: tEOPROG  */
               {if (missing_endif) {sprintf(string,"if-clause starting at line %d has seen no 'endif' (or 'fi') at end of program",missing_endif_line);error_without_position(sERROR,string);} YYABORT;}
    break;

  case 578: /* endif: tENDIF  */
           {missing_endif--;}
    break;

  case 579: /* endif: tWEND  */
          {report_conflicting_close("a closing endif is expected before wend",'w');}
    break;

  case 580: /* endif: tUNTIL  */
           {report_conflicting_close("a closing endif is expected before until",'l');}
    break;

  case 581: /* endif: tLOOP  */
          {report_conflicting_close("a closing endif is expected before loop",'l');}
    break;

  case 582: /* endif: tNEXT  */
          {report_conflicting_close("a closing endif is expected before next",'n');}
    break;

  case 583: /* $@30: %empty  */
                         {in_short_if++;add_command(cDECIDE);pushlabel();}
    break;

  case 585: /* end_of_if: tENDIF  */
                  {error(sERROR,"short if-statement (i.e. without 'then') does not allow 'endif'");}
    break;

  case 586: /* end_of_if: tIMPLICITENDIF  */
                   {poplabel();}
    break;

  case 590: /* $@31: %empty  */
        {add_command(cDECIDE);pushlabel();}
    break;

  case 591: /* $@32: %empty  */
        {swap();matchgoto();swap();poplabel();}
    break;

  case 596: /* $@33: %empty  */
              {add_command(cCHKPROMPT);}
    break;

  case 598: /* input: tSYMBOL  */
               {create_myread('d',tileol);add_command_with_sym_and_diag(cPOPDBLSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 599: /* input: tSYMBOL '(' call_list ')'  */
        {create_myread('d',tileol);create_doarray(dotify((yyvsp[-3].symbol),FALSE),ASSIGNARRAY);}
    break;

  case 600: /* input: tSTRSYM  */
            {create_myread('s',tileol);add_command_with_sym_and_diag(cPOPSTRSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 601: /* input: tSTRSYM '(' call_list ')'  */
        {create_myread('s',tileol);create_doarray(dotify((yyvsp[-3].symbol),FALSE),ASSIGNSTRINGARRAY);}
    break;

  case 604: /* readitem: tSYMBOL  */
                  {create_readdata('d');add_command_with_sym_and_diag(cPOPDBLSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 605: /* readitem: tSYMBOL '(' call_list ')'  */
    {create_readdata('d');create_doarray(dotify((yyvsp[-3].symbol),FALSE),ASSIGNARRAY);}
    break;

  case 606: /* readitem: tSTRSYM  */
            {create_readdata('s');add_command_with_sym_and_diag(cPOPSTRSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 607: /* readitem: tSTRSYM '(' call_list ')'  */
    {create_readdata('s');create_doarray(dotify((yyvsp[-3].symbol),FALSE),ASSIGNSTRINGARRAY);}
    break;

  case 608: /* datalist: tSTRING  */
                  {create_strdata((yyvsp[0].string));}
    break;

  case 609: /* datalist: const  */
          {create_dbldata((yyvsp[0].fnum));}
    break;

  case 610: /* datalist: datalist ',' tSTRING  */
                          {create_strdata((yyvsp[0].string));}
    break;

  case 611: /* datalist: datalist ',' const  */
                       {create_dbldata((yyvsp[0].fnum));}
    break;

  case 615: /* printlist: string_expression  */
                      {create_print('s');}
    break;

  case 616: /* printlist: printlist ',' string_expression  */
                                    {create_print('s');}
    break;

  case 617: /* using: %empty  */
       {create_print('d');}
    break;

  case 618: /* using: tUSING string_expression  */
                             {create_print('u');}
    break;

  case 619: /* using: tUSING '(' string_expression ',' string_expression ')'  */
                                                           {create_print('U');}
    break;

  case 620: /* $@34: %empty  */
                       {add_command_with_sym_and_diag(cPUSHDBLSYM,dotify((yyvsp[0].symbol),FALSE),NULL);create_pps(cPUSHSTREAM,1);}
    break;

  case 621: /* inputbody: '#' tSYMBOL $@34 inputlist  */
                                                                                                                               {create_pps(cPOPSTREAM,0);}
    break;

  case 622: /* $@35: %empty  */
                {create_pushdbl(atoi((yyvsp[0].digits)));create_pps(cPUSHSTREAM,1);}
    break;

  case 623: /* inputbody: '#' tDIGITS $@35 inputlist  */
                                                                                {create_pps(cPOPSTREAM,0);}
    break;

  case 624: /* $@36: %empty  */
                           {create_pps(cPUSHSTREAM,1);}
    break;

  case 625: /* inputbody: '#' '(' expression ')' $@36 inputlist  */
                                                                  {create_pps(cPOPSTREAM,0);}
    break;

  case 626: /* $@37: %empty  */
                                          {add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 627: /* inputbody: tAT '(' expression ',' expression ')' $@37 prompt inputlist  */
                                                                                                                                        {create_pps(cPOPSTREAM,0);}
    break;

  case 628: /* $@38: %empty  */
                                                   {add_command(cMOVE);create_colour(1);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 629: /* inputbody: tREVERSE tAT '(' expression ',' expression ')' $@38 prompt inputlist  */
                                                                                                                                                                  {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 630: /* $@39: %empty  */
                                                                            {add_command(cMOVE);create_colour(2);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 631: /* inputbody: tCOLOUR '(' string_expression ')' tAT '(' expression ',' expression ')' $@39 prompt inputlist  */
                                                                                                                                                                                           {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 632: /* $@40: %empty  */
                                                                                                   {add_command(cMOVE);create_colour(3);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 633: /* inputbody: tCOLOUR '(' string_expression ',' string_expression ')' tAT '(' expression ',' expression ')' $@40 prompt inputlist  */
                                                                                                                                                                                                                  {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 634: /* $@41: %empty  */
                                      {create_colour(2);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 635: /* inputbody: tCOLOUR '(' string_expression ')' $@41 prompt inputlist  */
                                                                                                                                  {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 636: /* $@42: %empty  */
                                                             {create_colour(3);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 637: /* inputbody: tCOLOUR '(' string_expression ',' string_expression ')' $@42 prompt inputlist  */
                                                                                                                                                         {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 638: /* $@43: %empty  */
                                                   {create_colour(1);add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 639: /* inputbody: tAT '(' expression ',' expression ')' tREVERSE $@43 prompt inputlist  */
                                                                                                                                                                  {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 640: /* $@44: %empty  */
                                                                            {create_colour(2);add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 641: /* inputbody: tAT '(' expression ',' expression ')' tCOLOUR '(' string_expression ')' $@44 prompt inputlist  */
                                                                                                                                                                                           {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 642: /* $@45: %empty  */
                                                                                                   {create_colour(3);add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 643: /* inputbody: tAT '(' expression ',' expression ')' tCOLOUR '(' string_expression ',' string_expression ')' $@45 prompt inputlist  */
                                                                                                                                                                                                                  {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 644: /* $@46: %empty  */
    {create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 645: /* inputbody: $@46 prompt inputlist  */
                                                                               {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 646: /* prompt: %empty  */
                    {create_pushstr("?");create_print('s');}
    break;

  case 647: /* prompt: tSTRING  */
            {create_pushstr((yyvsp[0].string));create_print('s');}
    break;

  case 648: /* printintro: %empty  */
                               {create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 649: /* printintro: '#' tSYMBOL  */
                {add_command_with_sym_and_diag(cPUSHDBLSYM,dotify((yyvsp[0].symbol),FALSE),NULL);create_pps(cPUSHSTREAM,0);}
    break;

  case 650: /* printintro: '#' tDIGITS  */
                {create_pushdbl(atoi((yyvsp[0].digits)));create_pps(cPUSHSTREAM,0);}
    break;

  case 651: /* printintro: '#' '(' expression ')'  */
                           {create_pps(cPUSHSTREAM,0);}
    break;

  case 652: /* printintro: tREVERSE  */
             {create_colour(1);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 653: /* printintro: tCOLOUR '(' string_expression ')'  */
                                      {create_colour(2);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 654: /* printintro: tCOLOUR '(' string_expression ',' string_expression ')'  */
                                                            {create_colour(3);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 655: /* printintro: tAT '(' expression ',' expression ')'  */
                                          {add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 656: /* printintro: tREVERSE tAT '(' expression ',' expression ')'  */
                                                   {add_command(cMOVE);create_colour(1);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 657: /* printintro: tCOLOUR '(' string_expression ')' tAT '(' expression ',' expression ')'  */
                                                                            {add_command(cMOVE);create_colour(2);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 658: /* printintro: tCOLOUR '(' string_expression ',' string_expression ')' tAT '(' expression ',' expression ')'  */
                                                                                                  {add_command(cMOVE);create_colour(3);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 659: /* printintro: tAT '(' expression ',' expression ')' tREVERSE  */
                                                   {create_colour(1);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);add_command(cMOVE);}
    break;

  case 660: /* printintro: tAT '(' expression ',' expression ')' tCOLOUR '(' string_expression ')'  */
                                                                            {create_colour(2);add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 661: /* printintro: tAT '(' expression ',' expression ')' tCOLOUR '(' string_expression ',' string_expression ')'  */
                                                                                                  {create_colour(3);add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 664: /* goto_list: symbol_or_lineno  */
                            {create_goto((function_type!=ftNONE)?dotify((yyvsp[0].symbol),TRUE):(yyvsp[0].symbol));add_command(cFINDNOP);}
    break;

  case 665: /* goto_list: goto_list ',' symbol_or_lineno  */
                                   {create_goto((function_type!=ftNONE)?dotify((yyvsp[0].symbol),TRUE):(yyvsp[0].symbol));add_command(cFINDNOP);}
    break;

  case 666: /* gosub_list: symbol_or_lineno  */
                             {create_gosub((function_type!=ftNONE)?dotify((yyvsp[0].symbol),TRUE):(yyvsp[0].symbol));add_command(cFINDNOP);}
    break;

  case 667: /* gosub_list: gosub_list ',' symbol_or_lineno  */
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

