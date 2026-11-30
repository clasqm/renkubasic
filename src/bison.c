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
  YYSYMBOL_tTREEBOX = 147,                 /* tTREEBOX  */
  YYSYMBOL_tCOLUMNBOX = 148,               /* tCOLUMNBOX  */
  YYSYMBOL_tCALENDAR = 149,                /* tCALENDAR  */
  YYSYMBOL_tCOLORCONTROL = 150,            /* tCOLORCONTROL  */
  YYSYMBOL_tCOLUMN = 151,                  /* tCOLUMN  */
  YYSYMBOL_tSORT = 152,                    /* tSORT  */
  YYSYMBOL_tEXPAND = 153,                  /* tEXPAND  */
  YYSYMBOL_tCOLLAPSE = 154,                /* tCOLLAPSE  */
  YYSYMBOL_tSELECT = 155,                  /* tSELECT  */
  YYSYMBOL_tGETS = 156,                    /* tGETS  */
  YYSYMBOL_tMENU = 157,                    /* tMENU  */
  YYSYMBOL_tSUBMENU = 158,                 /* tSUBMENU  */
  YYSYMBOL_tSUBSUBMENU = 159,              /* tSUBSUBMENU  */
  YYSYMBOL_tCLIPBOARD = 160,               /* tCLIPBOARD  */
  YYSYMBOL_tCOPY = 161,                    /* tCOPY  */
  YYSYMBOL_tPASTE = 162,                   /* tPASTE  */
  YYSYMBOL_tTRANSLATE = 163,               /* tTRANSLATE  */
  YYSYMBOL_tMESSAGE = 164,                 /* tMESSAGE  */
  YYSYMBOL_tATTRIBUTE = 165,               /* tATTRIBUTE  */
  YYSYMBOL_tBITMAP = 166,                  /* tBITMAP  */
  YYSYMBOL_tALERT = 167,                   /* tALERT  */
  YYSYMBOL_tFILEPANEL = 168,               /* tFILEPANEL  */
  YYSYMBOL_tPOPUPMENU = 169,               /* tPOPUPMENU  */
  YYSYMBOL_tSOUND = 170,                   /* tSOUND  */
  YYSYMBOL_tMEDIASOUND = 171,              /* tMEDIASOUND  */
  YYSYMBOL_tLOUDNESS = 172,                /* tLOUDNESS  */
  YYSYMBOL_tPLAY = 173,                    /* tPLAY  */
  YYSYMBOL_tSTOP = 174,                    /* tSTOP  */
  YYSYMBOL_tSIN = 175,                     /* tSIN  */
  YYSYMBOL_tASIN = 176,                    /* tASIN  */
  YYSYMBOL_tCOS = 177,                     /* tCOS  */
  YYSYMBOL_tACOS = 178,                    /* tACOS  */
  YYSYMBOL_tTAN = 179,                     /* tTAN  */
  YYSYMBOL_tATAN = 180,                    /* tATAN  */
  YYSYMBOL_tEXP = 181,                     /* tEXP  */
  YYSYMBOL_tLOG = 182,                     /* tLOG  */
  YYSYMBOL_tSQRT = 183,                    /* tSQRT  */
  YYSYMBOL_tSQR = 184,                     /* tSQR  */
  YYSYMBOL_tMYEOF = 185,                   /* tMYEOF  */
  YYSYMBOL_tABS = 186,                     /* tABS  */
  YYSYMBOL_tSIG = 187,                     /* tSIG  */
  YYSYMBOL_tINT = 188,                     /* tINT  */
  YYSYMBOL_tCEIL = 189,                    /* tCEIL  */
  YYSYMBOL_tFLOOR = 190,                   /* tFLOOR  */
  YYSYMBOL_tFRAC = 191,                    /* tFRAC  */
  YYSYMBOL_tROUND = 192,                   /* tROUND  */
  YYSYMBOL_tMOD = 193,                     /* tMOD  */
  YYSYMBOL_tRAN = 194,                     /* tRAN  */
  YYSYMBOL_tVAL = 195,                     /* tVAL  */
  YYSYMBOL_tLEFT = 196,                    /* tLEFT  */
  YYSYMBOL_tRIGHT = 197,                   /* tRIGHT  */
  YYSYMBOL_tMID = 198,                     /* tMID  */
  YYSYMBOL_tLEN = 199,                     /* tLEN  */
  YYSYMBOL_tMIN = 200,                     /* tMIN  */
  YYSYMBOL_tMAX = 201,                     /* tMAX  */
  YYSYMBOL_tSTR = 202,                     /* tSTR  */
  YYSYMBOL_tINKEY = 203,                   /* tINKEY  */
  YYSYMBOL_tCHR = 204,                     /* tCHR  */
  YYSYMBOL_tASC = 205,                     /* tASC  */
  YYSYMBOL_tHEX = 206,                     /* tHEX  */
  YYSYMBOL_tDEC = 207,                     /* tDEC  */
  YYSYMBOL_tBIN = 208,                     /* tBIN  */
  YYSYMBOL_tUPPER = 209,                   /* tUPPER  */
  YYSYMBOL_tLOWER = 210,                   /* tLOWER  */
  YYSYMBOL_tMOUSEX = 211,                  /* tMOUSEX  */
  YYSYMBOL_tMOUSEY = 212,                  /* tMOUSEY  */
  YYSYMBOL_tMOUSEB = 213,                  /* tMOUSEB  */
  YYSYMBOL_tMOUSEMOD = 214,                /* tMOUSEMOD  */
  YYSYMBOL_tMOUSE = 215,                   /* tMOUSE  */
  YYSYMBOL_tKEYBOARD = 216,                /* tKEYBOARD  */
  YYSYMBOL_tTRIM = 217,                    /* tTRIM  */
  YYSYMBOL_tLTRIM = 218,                   /* tLTRIM  */
  YYSYMBOL_tRTRIM = 219,                   /* tRTRIM  */
  YYSYMBOL_tSTRING2 = 220,                 /* tSTRING2  */
  YYSYMBOL_tREPLACE = 221,                 /* tREPLACE  */
  YYSYMBOL_tINSTR = 222,                   /* tINSTR  */
  YYSYMBOL_tRINSTR = 223,                  /* tRINSTR  */
  YYSYMBOL_tCHOMP = 224,                   /* tCHOMP  */
  YYSYMBOL_tSYSTEM = 225,                  /* tSYSTEM  */
  YYSYMBOL_tSYSTEM2 = 226,                 /* tSYSTEM2  */
  YYSYMBOL_tPEEK = 227,                    /* tPEEK  */
  YYSYMBOL_tPEEK2 = 228,                   /* tPEEK2  */
  YYSYMBOL_tPOKE = 229,                    /* tPOKE  */
  YYSYMBOL_tFRNFN_CALL = 230,              /* tFRNFN_CALL  */
  YYSYMBOL_tFRNFN_CALL2 = 231,             /* tFRNFN_CALL2  */
  YYSYMBOL_tFRNFN_SIZE = 232,              /* tFRNFN_SIZE  */
  YYSYMBOL_tFRNBF_ALLOC = 233,             /* tFRNBF_ALLOC  */
  YYSYMBOL_tFRNBF_FREE = 234,              /* tFRNBF_FREE  */
  YYSYMBOL_tFRNBF_SIZE = 235,              /* tFRNBF_SIZE  */
  YYSYMBOL_tFRNBF_DUMP = 236,              /* tFRNBF_DUMP  */
  YYSYMBOL_tFRNBF_SET = 237,               /* tFRNBF_SET  */
  YYSYMBOL_tFRNBF_GET = 238,               /* tFRNBF_GET  */
  YYSYMBOL_tFRNBF_GET2 = 239,              /* tFRNBF_GET2  */
  YYSYMBOL_tFRNBF_GET_BUFFER = 240,        /* tFRNBF_GET_BUFFER  */
  YYSYMBOL_tFRNBF_SET_BUFFER = 241,        /* tFRNBF_SET_BUFFER  */
  YYSYMBOL_tDATE = 242,                    /* tDATE  */
  YYSYMBOL_tTIME = 243,                    /* tTIME  */
  YYSYMBOL_tTOKEN = 244,                   /* tTOKEN  */
  YYSYMBOL_tTOKENALT = 245,                /* tTOKENALT  */
  YYSYMBOL_tSPLIT = 246,                   /* tSPLIT  */
  YYSYMBOL_tSPLITALT = 247,                /* tSPLITALT  */
  YYSYMBOL_tGLOB = 248,                    /* tGLOB  */
  YYSYMBOL_tSTART_PROGRAM = 249,           /* tSTART_PROGRAM  */
  YYSYMBOL_tSTART_EXPRESSION = 250,        /* tSTART_EXPRESSION  */
  YYSYMBOL_tSTART_STRING_EXPRESSION = 251, /* tSTART_STRING_EXPRESSION  */
  YYSYMBOL_tSTART_ASSIGNMENT = 252,        /* tSTART_ASSIGNMENT  */
  YYSYMBOL_tSTART_FUNCTION_DEFINITION = 253, /* tSTART_FUNCTION_DEFINITION  */
  YYSYMBOL_tEVAL = 254,                    /* tEVAL  */
  YYSYMBOL_tEVAL2 = 255,                   /* tEVAL2  */
  YYSYMBOL_tARGUMENT = 256,                /* tARGUMENT  */
  YYSYMBOL_257_ = 257,                     /* '-'  */
  YYSYMBOL_258_ = 258,                     /* '+'  */
  YYSYMBOL_259_ = 259,                     /* '*'  */
  YYSYMBOL_260_ = 260,                     /* '/'  */
  YYSYMBOL_UMINUS = 261,                   /* UMINUS  */
  YYSYMBOL_262_ = 262,                     /* ';'  */
  YYSYMBOL_263_ = 263,                     /* ','  */
  YYSYMBOL_264_ = 264,                     /* '('  */
  YYSYMBOL_265_ = 265,                     /* ')'  */
  YYSYMBOL_266_ = 266,                     /* '#'  */
  YYSYMBOL_YYACCEPT = 267,                 /* $accept  */
  YYSYMBOL_program_or_expression = 268,    /* program_or_expression  */
  YYSYMBOL_program = 269,                  /* program  */
  YYSYMBOL_statement_list = 270,           /* statement_list  */
  YYSYMBOL_271_1 = 271,                    /* $@1  */
  YYSYMBOL_272_2 = 272,                    /* $@2  */
  YYSYMBOL_assignment = 273,               /* assignment  */
  YYSYMBOL_statement = 274,                /* statement  */
  YYSYMBOL_275_3 = 275,                    /* $@3  */
  YYSYMBOL_276_4 = 276,                    /* $@4  */
  YYSYMBOL_277_5 = 277,                    /* $@5  */
  YYSYMBOL_278_6 = 278,                    /* $@6  */
  YYSYMBOL_279_7 = 279,                    /* $@7  */
  YYSYMBOL_280_8 = 280,                    /* $@8  */
  YYSYMBOL_clear_fill_clause = 281,        /* clear_fill_clause  */
  YYSYMBOL_string_assignment = 282,        /* string_assignment  */
  YYSYMBOL_to = 283,                       /* to  */
  YYSYMBOL_open_clause = 284,              /* open_clause  */
  YYSYMBOL_seek_clause = 285,              /* seek_clause  */
  YYSYMBOL_string_scalar_or_array = 286,   /* string_scalar_or_array  */
  YYSYMBOL_string_expression = 287,        /* string_expression  */
  YYSYMBOL_string_function = 288,          /* string_function  */
  YYSYMBOL_number_assignment = 289,        /* number_assignment  */
  YYSYMBOL_expression = 290,               /* expression  */
  YYSYMBOL_291_9 = 291,                    /* $@9  */
  YYSYMBOL_292_10 = 292,                   /* $@10  */
  YYSYMBOL_arrayref = 293,                 /* arrayref  */
  YYSYMBOL_string_arrayref = 294,          /* string_arrayref  */
  YYSYMBOL_coordinates = 295,              /* coordinates  */
  YYSYMBOL_function = 296,                 /* function  */
  YYSYMBOL_const = 297,                    /* const  */
  YYSYMBOL_number = 298,                   /* number  */
  YYSYMBOL_symbol_or_lineno = 299,         /* symbol_or_lineno  */
  YYSYMBOL_dimlist = 300,                  /* dimlist  */
  YYSYMBOL_function_or_array = 301,        /* function_or_array  */
  YYSYMBOL_stringfunction_or_array = 302,  /* stringfunction_or_array  */
  YYSYMBOL_call_list = 303,                /* call_list  */
  YYSYMBOL_304_11 = 304,                   /* $@11  */
  YYSYMBOL_calls = 305,                    /* calls  */
  YYSYMBOL_call_item = 306,                /* call_item  */
  YYSYMBOL_function_definition = 307,      /* function_definition  */
  YYSYMBOL_308_12 = 308,                   /* $@12  */
  YYSYMBOL_309_13 = 309,                   /* $@13  */
  YYSYMBOL_310_14 = 310,                   /* $@14  */
  YYSYMBOL_endsub = 311,                   /* endsub  */
  YYSYMBOL_function_name = 312,            /* function_name  */
  YYSYMBOL_export = 313,                   /* export  */
  YYSYMBOL_local_list = 314,               /* local_list  */
  YYSYMBOL_local_item = 315,               /* local_item  */
  YYSYMBOL_static_list = 316,              /* static_list  */
  YYSYMBOL_static_item = 317,              /* static_item  */
  YYSYMBOL_paramlist = 318,                /* paramlist  */
  YYSYMBOL_paramitem = 319,                /* paramitem  */
  YYSYMBOL_for_loop = 320,                 /* for_loop  */
  YYSYMBOL_321_15 = 321,                   /* $@15  */
  YYSYMBOL_322_16 = 322,                   /* $@16  */
  YYSYMBOL_323_17 = 323,                   /* $@17  */
  YYSYMBOL_324_18 = 324,                   /* $@18  */
  YYSYMBOL_next = 325,                     /* next  */
  YYSYMBOL_step_part = 326,                /* step_part  */
  YYSYMBOL_next_symbol = 327,              /* next_symbol  */
  YYSYMBOL_switch_number_or_string = 328,  /* switch_number_or_string  */
  YYSYMBOL_329_19 = 329,                   /* $@19  */
  YYSYMBOL_sep_list = 330,                 /* sep_list  */
  YYSYMBOL_number_or_string = 331,         /* number_or_string  */
  YYSYMBOL_case_list = 332,                /* case_list  */
  YYSYMBOL_333_20 = 333,                   /* $@20  */
  YYSYMBOL_default = 334,                  /* default  */
  YYSYMBOL_335_21 = 335,                   /* $@21  */
  YYSYMBOL_do_loop = 336,                  /* do_loop  */
  YYSYMBOL_337_22 = 337,                   /* $@22  */
  YYSYMBOL_loop = 338,                     /* loop  */
  YYSYMBOL_while_loop = 339,               /* while_loop  */
  YYSYMBOL_340_23 = 340,                   /* $@23  */
  YYSYMBOL_341_24 = 341,                   /* $@24  */
  YYSYMBOL_wend = 342,                     /* wend  */
  YYSYMBOL_repeat_loop = 343,              /* repeat_loop  */
  YYSYMBOL_344_25 = 344,                   /* $@25  */
  YYSYMBOL_until = 345,                    /* until  */
  YYSYMBOL_if_clause = 346,                /* if_clause  */
  YYSYMBOL_347_26 = 347,                   /* $@26  */
  YYSYMBOL_348_27 = 348,                   /* $@27  */
  YYSYMBOL_349_28 = 349,                   /* $@28  */
  YYSYMBOL_350_29 = 350,                   /* $@29  */
  YYSYMBOL_endif = 351,                    /* endif  */
  YYSYMBOL_short_if = 352,                 /* short_if  */
  YYSYMBOL_353_30 = 353,                   /* $@30  */
  YYSYMBOL_end_of_if = 354,                /* end_of_if  */
  YYSYMBOL_else_part = 355,                /* else_part  */
  YYSYMBOL_elsif_part = 356,               /* elsif_part  */
  YYSYMBOL_357_31 = 357,                   /* $@31  */
  YYSYMBOL_358_32 = 358,                   /* $@32  */
  YYSYMBOL_maybe_then = 359,               /* maybe_then  */
  YYSYMBOL_inputlist = 360,                /* inputlist  */
  YYSYMBOL_361_33 = 361,                   /* $@33  */
  YYSYMBOL_input = 362,                    /* input  */
  YYSYMBOL_readlist = 363,                 /* readlist  */
  YYSYMBOL_readitem = 364,                 /* readitem  */
  YYSYMBOL_datalist = 365,                 /* datalist  */
  YYSYMBOL_printlist = 366,                /* printlist  */
  YYSYMBOL_using = 367,                    /* using  */
  YYSYMBOL_inputbody = 368,                /* inputbody  */
  YYSYMBOL_369_34 = 369,                   /* $@34  */
  YYSYMBOL_370_35 = 370,                   /* $@35  */
  YYSYMBOL_371_36 = 371,                   /* $@36  */
  YYSYMBOL_372_37 = 372,                   /* $@37  */
  YYSYMBOL_373_38 = 373,                   /* $@38  */
  YYSYMBOL_374_39 = 374,                   /* $@39  */
  YYSYMBOL_375_40 = 375,                   /* $@40  */
  YYSYMBOL_376_41 = 376,                   /* $@41  */
  YYSYMBOL_377_42 = 377,                   /* $@42  */
  YYSYMBOL_378_43 = 378,                   /* $@43  */
  YYSYMBOL_379_44 = 379,                   /* $@44  */
  YYSYMBOL_380_45 = 380,                   /* $@45  */
  YYSYMBOL_381_46 = 381,                   /* $@46  */
  YYSYMBOL_prompt = 382,                   /* prompt  */
  YYSYMBOL_printintro = 383,               /* printintro  */
  YYSYMBOL_hashed_number = 384,            /* hashed_number  */
  YYSYMBOL_goto_list = 385,                /* goto_list  */
  YYSYMBOL_gosub_list = 386                /* gosub_list  */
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
#define YYLAST   16547

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  267
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  120
/* YYNRULES -- Number of rules.  */
#define YYNRULES  664
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  2112

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   512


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
       2,     2,     2,     2,     2,   266,     2,     2,     2,     2,
     264,   265,   259,   258,   263,   257,     2,   260,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,   262,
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
     255,   256,   261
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
     365,   366,   367,   368,   369,   370,   371,   375,   376,   377,
     378,   379,   380,   381,   382,   383,   384,   385,   386,   387,
     388,   389,   390,   391,   392,   393,   394,   395,   396,   397,
     398,   399,   400,   401,   402,   403,   404,   405,   406,   407,
     408,   409,   410,   411,   412,   413,   414,   415,   416,   417,
     418,   419,   420,   421,   422,   423,   424,   425,   426,   427,
     431,   432,   433,   434,   435,   436,   437,   438,   439,   440,
     441,   442,   443,   444,   445,   446,   447,   448,   449,   450,
     451,   452,   453,   454,   455,   456,   457,   458,   459,   460,
     461,   462,   463,   464,   465,   466,   467,   468,   469,   470,
     471,   472,   473,   474,   475,   476,   477,   478,   479,   480,
     481,   482,   483,   484,   485,   486,   487,   488,   489,   490,
     491,   492,   494,   495,   496,   497,   498,   499,   500,   501,
     502,   503,   504,   505,   506,   510,   511,   512,   513,   514,
     518,   519,   520,   521,   522,   523,   526,   527,   530,   531,
     532,   533,   534,   537,   538,   541,   542,   545,   546,   547,
     548,   549,   550,   553,   554,   555,   556,   557,   558,   559,
     560,   561,   562,   563,   564,   565,   566,   567,   568,   569,
     570,   571,   572,   573,   574,   575,   576,   577,   578,   579,
     580,   581,   582,   585,   586,   589,   597,   601,   602,   603,
     604,   605,   606,   607,   608,   609,   610,   614,   619,   620,
     621,   622,   623,   624,   625,   626,   627,   628,   629,   630,
     631,   632,   633,   634,   637,   638,   641,   641,   642,   642,
     643,   644,   645,   646,   647,   648,   649,   650,   651,   652,
     653,   654,   655,   656,   657,   658,   659,   660,   661,   662,
     663,   664,   665,   666,   667,   668,   669,   670,   671,   672,
     673,   674,   677,   680,   683,   686,   687,   688,   689,   690,
     691,   692,   693,   694,   695,   696,   697,   698,   699,   700,
     701,   702,   703,   704,   705,   706,   707,   708,   709,   710,
     711,   712,   713,   714,   715,   716,   717,   718,   719,   720,
     721,   722,   723,   724,   725,   726,   727,   728,   729,   730,
     731,   732,   733,   734,   735,   736,   737,   738,   739,   740,
     741,   742,   743,   744,   745,   746,   747,   748,   749,   750,
     751,   752,   753,   754,   755,   756,   759,   760,   763,   767,
     768,   769,   772,   773,   774,   775,   776,   777,   778,   779,
     780,   781,   782,   783,   784,   785,   786,   787,   790,   791,
     792,   795,   796,   797,   798,   801,   802,   805,   806,   807,
     808,   811,   814,   817,   817,   820,   821,   822,   825,   826,
     829,   830,   833,   829,   838,   839,   842,   843,   846,   847,
     848,   849,   852,   853,   856,   857,   858,   859,   862,   863,
     866,   867,   868,   869,   872,   873,   874,   877,   878,   879,
     880,   883,   884,   889,   904,   883,   909,   910,   911,   912,
     913,   914,   917,   918,   921,   922,   927,   927,   931,   932,
     935,   936,   940,   942,   941,   946,   947,   947,   951,   951,
     957,   958,   959,   960,   961,   962,   966,   967,   966,   973,
     974,   978,   978,   983,   984,   985,   986,   987,   988,   991,
     992,   992,   994,   991,   998,   999,  1000,  1001,  1002,  1003,
    1006,  1006,  1011,  1012,  1015,  1016,  1019,  1021,  1023,  1020,
    1027,  1028,  1031,  1032,  1032,  1035,  1036,  1038,  1039,  1043,
    1044,  1047,  1048,  1050,  1051,  1055,  1056,  1057,  1058,  1061,
    1062,  1063,  1064,  1065,  1068,  1069,  1070,  1073,  1073,  1074,
    1074,  1075,  1075,  1076,  1076,  1077,  1077,  1078,  1078,  1079,
    1079,  1080,  1080,  1081,  1081,  1082,  1082,  1083,  1083,  1084,
    1084,  1085,  1085,  1088,  1089,  1092,  1093,  1094,  1095,  1096,
    1097,  1098,  1099,  1100,  1101,  1102,  1103,  1104,  1105,  1108,
    1109,  1111,  1112,  1115,  1116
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
  "tLISTBOX", "tDROPBOX", "tDROPZONE", "tTREEBOX", "tCOLUMNBOX",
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

#define YYPACT_NINF (-1651)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-570)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
     721, 13887, 11643, 13287,    89,   124,    71,   -51,   -50, -1651,
   -1651, -1651, -1651, -1651,    75,    75,    75,  8547, -1651, -1651,
   -1651, 13287, -1651, -1651, 13287,    13,    96, -1651, -1651, -1651,
   11643,   -38, -1651, 11643,   261, -1651, 11643, 11643, 11643,   320,
      37,    75,  3751,  2394,  4391,   201, 11643,  7257,  8805,    94,
      61, 11643, -1651,    38, 13287, 13287, 13287,    33,  7515,  2316,
   11643, 11643,  9063,  9321,  7773,  6225, 11643,  6741,  9579,  9837,
   12271, 13287, 13287,   -45,  6999, 10095, 10353, 10611, 11643, 11643,
    5967,  6483,  5451,  5709, 10869, 11127, 12398, 12528, 12655,   -39,
     -30,  8031, 13287,   -83,    -8,    80,   -61,   -53,   -20,    29,
      57,  4391, 13287, 13287, 13287, -1651,   217, -1651, -1651,   146,
   -1651, -1651, -1651, -1651,   194,   277, -1651,   348, -1651, -1651,
   -1651, -1651, -1651, -1651, -1651, -1651,   111,   117, -1651, -1651,
   -1651, -1651,   121,   125,   127,   129, 11643,   137,   139,   141,
     143,   154,   162,   439,   175,   177,   188,   249,   227,   274,
     -86,   -84,   337,   346,   363,   -76,   -25,   -17,    -2,   424,
     436,   377,   427,   278, -1651,   -35, 13287, 11643,   422,   446,
     485,   375,   385,   395,   421,   481,   493,   506,   521,   523,
     527,   563,   617,   620,   635,   643,   645,   647,   649,   651,
     653,   655,   659,   663,   672,   694,   695,   720,   727,   730,
     751,   758,   760,   761,   767,   768,   781,   791,   830,   854,
     855,   483,   549,   856,   862,   865,   875,   879,   888,   897,
     932,   958,   967,   968,   980,   981,   989,   996,   997,   998,
    1000,  1010,  1046,  1058,  1059,  1060,  1061,  1062,  1082,  1085,
    1094,  1103,  1111, 11643, 11643,   558, -1651,   393, -1651, -1651,
   -1651, -1651,   501,   575,   593,   621,   714, 13287,   -32,   912,
     194,   277,   990, -1651, 11643, -1651, 13287, -1651,  1045, 11643,
   13660, -1651, -1651, -1651, -1651, -1651,    27,   591,   520,   602,
     805, -1651, 11643, -1651,   805, -1651, -1651, 11643, 13660,   550,
    1113,  1012,  1123,     3, 11643,   -29,   558, 12771,  1127,  1129,
     809, 12771,   558,  2277,   558,  2615,  1135,  1139,   816, -1651,
   -1651,   179,   179, -1651, -1651,   849, -1651,  8289, 13287, 11643,
      53, 12771,   853,   439, -1651, -1651, -1651,   895, 11643, 13287,
   13287, 13287, 13287, 12132, -1651, 11643, -1651,     5, 13287,  1126,
   -1651, -1651, 11643, 11385, -1651, -1651, 12771, -1651, -1651,   805,
       1,     1, -1651, 13287, 13287,     5, 11643, 11643, 11643, 11643,
   11643, 11643, 11643, 13287, 13287, 11643, 11643, 11643, 11643, 11643,
       5,     5, 13287,  1156, 13287,  1157, 13287, 13287,     5, 13287,
   13287, 13287, 13287,     5,  1158, 13287, 13287, 13287,     5, 13287,
       5, 13287,  1185, 13287,   -46,   -10,    -1, 13287, 13287, 13287,
   13287, 13287,     5, 13287,     5, 13287,     5, 13287,     5,     5,
       5, 13287, 13287, 13287, 13287, 13287,     5, 13287, 13287, 13287,
   13287,     5, 13287, 13287, 13287, 13287, 13287, 13287, 13287,     5,
   13287, 13287, 13287, 12780, 13287, 13287,     5, 13287,  1186, 13287,
    1202, 13287,    90, 13287,   104, 13287,   256, 13287, 13287, 13287,
   13287, 13287, 12389,   264, 11643, 11643, 11643, 11643,  1152,  1152,
    1152,  4662, 13287,   270,  1203,   805,   328,   428, -1651,  1117,
   11643, 11643, 11643, 11643, 13287, -1651, -1651, -1651, 11643, 11643,
    2897, 11643, 11643, 11643, 11643,  4125,  4391, 13287, -1651,   613,
     613, 11643, 11643, 13287, 13287, 13287, 13287, 13287, 13287, 13287,
   13287, 13287, 13287, 13287, 13287, 13287, 13287, 13287, 13287, 13287,
   13287, 13287, 12907, 13287, 13287, 13287,  1204, -1651, 13287,  1217,
    1230,   467,  1227, 13287, 13287, -1651, 11643, 11643, 11643, 11643,
   11643, 11643, 11643, 11643, 11643, 11643,  4391, 11643, 11643, 11643,
   11643, 11643, 11643, 11643, 11643,  4925, 13287, 13287, 13287, 13287,
   13287, 11643, 11643, 11643,  5188, 11643, 13287, 11643, 13287, 11643,
   13287, 13287,  2859, 11889, 12014, 12141, 13287, 13287, 13287, 13287,
   13287, 11643, 13287, 13287, 13287, 13287, 13287, 13287,  4391, 13287,
   -1651, -1651, 13287, 11643, 13287, 13287, 13287, 13287, 13287,  1083,
    1254, 13287,  1152, 13287,  1152, 13287, 13287, 13287,  1390,   122,
     905, 13287, 13287, 13287, 13287, 13287, 13287, 13287, 13287, -1651,
   -1651, -1651, 11643, 11643, 11643, 11643, 11643, 11643, 11643, 11643,
   11643, 11643, 11643, 11643,  -161, -1651, -1651, -1651, 12771,  1266,
     805,  1268,  1468, 12771,   211, -1651, -1651, -1651, -1651,  1282,
    1289,  1299, -1651,  1302,  1308,  1311, -1651,   558, 12771,  1319,
   -1651,   558, 12771,  1540,   734,  1553, 13660, 11643,  1338, 13287,
   -1651, -1651, 11643,   558,   646,   315,  1342,  1564,  1359,     7,
   -1651,  1620, -1651, -1651,   669, 11643, 11643, -1651, -1651,   320,
   -1651, -1651,    51, 13023,   805, 12771,   625, 13032, 11643,     5,
     805,   805,   805,   471, 11643, -1651,   -29, -1651, -1651, 11643,
     513, 13287, -1651, 11643,     5, 11643, 11643,   805,   805, 11643,
    1368,     5,  1369,     5,  1371,     5,     5,   543,   805,  1380,
    1384,     5,     5, 13473, 11643, 11643,   608, 13287,   616, 13287,
     805,   622, 11643,   638,   805,   667,   668, 11643, 13287,   679,
     725,   729, 11643,   747, 11643,   753, 13287,   755, 11643, 13287,
   13287,   785,   788,   795,   804,   806, 11643,   808, 11643,   815,
   11643,   823, 11643, 11643, 11643,   805,   827,   834,   805,   835,
   11643,   805,   838,   845,   846, 11643,   805,   848,   852,   805,
     870,   872,   874, 11643,   878,   805,   893, 13287,   896,   909,
     911, 11643,   913, 13287,   915, 13287,   917, 13287,   924, 13287,
     930, 13287,   805,   936,   937,   939,   805, 11643, 13287, 12771,
   12771, 12771, 12771,  1393,  1391,  1403,  1404, -1651,  1195,  -153,
   11643, 11643, 11643, 11643, -1651,  1405,     5,     5, 12771,   805,
     754,  1426,  1435, 13803, 14030,  1220, 14109, 14228, 14250,  1446,
     105,  1406,  1450,   945,  1428,  1465,  1453,  1460,  1470,  1474,
       5, 14286,   946,  -124,   805,   805,   805,   805,   805,   947,
     805,   805,   805,   948,   805,   805,   954,   805,   805,   955,
     805, 13287,   805,   956,   805,   957, 13287,  -103, 13287, 13287,
   13287, 13287,   963,   805,  1242,  1257,  1280,  1521,  1565,   692,
    1600,   749,  1805,  1822,  1466,  1942,  2035,  2050,  2073,  2101,
    2591,  2634, 14307, -1651,  2671,   -16,   972,  1015,  1017,    12,
   14322, 14337,   134,   770, -1651,  2687,  2885,    23,  3062,   -18,
    3124,    40,    49, -1651,    65, -1651,   100, -1651,   185, -1651,
     196,   805,   805,   216,   258,   322, 14352,  1019,  1077,  1084,
     350,   351,   383,   148,  1487,    -7,  1490,  1499,   425,  3139,
     429,    15,  1101,  1108,  1116, -1651, -1651,  1118,  -133,  1125,
    -123,  1137,   430,   431, -1651, -1651,   805,   805,   805,   805,
     805,   805,   805, -1651, 11643, 11643,  2413,  1212,   412,   817,
     -27,    59,   -58, -1651,   -44,   -44,  1390,  1390, -1651, -1651,
   -1651, 13660, -1651, -1651, 11643, -1651, -1651, -1651, -1651,    75,
      75, -1651, -1651,   520, -1651, -1651,   602, 11643, -1651,  1724,
   -1651, -1651, -1651, -1651, -1651, -1651, -1651, -1651,   765, 14367,
   11643,   101,  3180, 13414, -1651, -1651, 11643, 11643,  1509, 13287,
   -1651, -1651, 11643, -1651,   799,  1522,  1530,  1510,  1532, 14382,
   14397,  1537,  1539, -1651, -1651, -1651, 11643,  1732,  1735, -1651,
    1143, 14426, 11643, 13287, 12771, -1651, -1651, 13287,  1144, -1651,
   11643, 14448, 14463,  1558, 13287, 11643, 11643, 11643, 13287, 11643,
   11643, 11643, 11643, 11643, 11643, 11643, 11643,  1568,  1572, 11643,
    1147, 11643,  1151, 11643,  1573, 13287, 13287, 13287,  1574,  1153,
   13287, 13287, 11643,  1575, 13287,  1576, 11643,  1154, 13287, 14484,
     805,   805, 13287, 13287, 11643, 13287, 11643,  1577, 13287,  1578,
   13287,  1580, 11643,  1581,  1582,  1583, 11643, 11643, 11643,  1584,
   13287, 11643, 11643,  1586, 13287, 11643, 13287, 13287, 11643,  1589,
   13287, 11643,  1155, 11643, 13287, 11643,  1591, 13287,  1165, 11643,
    1169, 11643,  1177, 13287,  1178, 13287,  1184, 13287, 13287, 13287,
   14595,  1187, -1651, 11643, 11643, 11643, -1651, -1651,   558, 12771,
     558, 12771, 14624, 14661, 13660, 11643, 11643, 11643, -1651, -1651,
   -1651, -1651, -1651, 11643, 11643, -1651, 11643, 11643, 11643, -1651,
   13287, -1651, 13162, -1651, 13287,  1596,  1597, -1651, -1651, 11643,
   11643, 11643, 11643, 13287, -1651, 13287, 11643, 11643, 11643,   805,
   11643, 13287,   449, -1651,  1188,  1198,  1199,  1200, 11643, -1651,
   -1651, -1651, -1651, -1651, 11643, -1651, -1651, 11643, -1651, -1651,
   -1651, -1651, -1651, -1651, -1651, -1651, -1651, -1651, -1651, 11643,
   -1651, -1651, 11643, 11643, 11643, -1651, 11643, 11643, -1651, 13287,
   -1651, -1651, -1651, -1651, -1651, 11643, -1651, -1651, -1651, -1651,
   -1651, -1651, -1651, -1651, -1651, -1651, -1651, 13287, 13287, 13287,
   13287, -1651, -1651, -1651, -1651, -1651, 13287, -1651, -1651, -1651,
   -1651, -1651, -1651, 11643, -1651, 11643, 11643, 11643,  1851, 13287,
   -1651,  1851, 13287, -1651, 13287, -1651, -1651,  2897,  1541, 11643,
      58, 12771, -1651,  1603, -1651,  1607,  1598,  1606, -1651,  1608,
    1609, -1651, -1651, -1651,   858, 13660, -1651, -1651, -1651, 11643,
   14682, 13287,  1825, -1651, 13287,   805,   558,   646, 14697, 11643,
     197,   799,   799,  3339,  1624,  1626, -1651,  1628, -1651, -1651,
   -1651, -1651, 11643, 11643, -1651, -1651, 14712,  4391,  4391, 13287,
   13287,  1637,  1201,   805, 13287, -1651, 11643, 11643, 13287,   805,
    1638, 14727,     5,  1224,  1639,     5,   558, 14742, 14757, 14772,
       5,  1640, 14793, 13287, 13287, 12771, 13287, 12771, 13287,   558,
   12771, 13287,  1225,   805,   805, 13287, 13287,  1226,  1234,   606,
   12771, 13287,  1235, 13287, 12771, 13287,  1245, 13287,  1246,  1247,
   12771,   805, 12771, 13287,  1248, 13287,  1255, 13287, 12771, 13287,
   13287, 13287,   558, 14822,   558, 12771, 12771, 13287,   805, 12771,
   12771, 13287,  1262,   666, 12771,   805,   805, 12771, 13287,  1263,
   14837, 11643, 12771,  1265, 12771, 13287,   805, 13287, 14859, 13287,
     966, 14970, 13287,  1269, 13287,  1271, 13287,   805,  1272,  1286,
   13287, 13287,  1644,  3419,  3537,   890, 13287, 13287, -1651, 12771,
       5, -1651,  1648,  3564,  3958,  3976,  3997,  4019,   450,  1649,
     214,   805, -1651, -1651,  4684,  4947,  1651,    74,  1294,   805,
   12771, 12771, 12771, 14991,   805, -1651, 13287, 13287, 13287, 13287,
   12771,  5210,  6763,  7021,  7279,  7537,   926,  8053,  8311,   215,
    8569,   486,  1296,   272,   276,   495,  8827, 15035, 15057,  9085,
      41,   496,    73,   514,   515,    97, -1651, -1651, -1651,    75,
      75, -1651, -1651, -1651, -1651, 11643,  1861,  1875,  1874,  9343,
   11643,   516,  1654,   291, -1651, 11643, 15072, 13287,  1862, -1651,
   -1651, -1651, -1651, -1651, -1651,  1656,  1657, 12771, 12771, 13287,
   -1651, -1651,   805,   805, 13287, 13287,  1297, 15087, 12771,  1298,
   13287, 13287, 11643, 13287, 13287, 11643, 11643, 11643, 11643, 11643,
   11643, 13287,   805,  1305,  1306,  1307,  1315, 11643,  1317,  1318,
   13287, 11643, 11643,  1361, 13287,  1362,  1363, 11643,   805, 11643,
   11643,  1386, 13287,  1387, 11643,  1388,  1395,  1397,  1398, 13287,
    1420,  1421, 11643, 13287,  1423, 11643, 11643, 12771, 11643,  1424,
    1427, 11643,   805, 13287, 13287,  1430, 11643,  1431, 13287,  1440,
   13287, 13287,   805,   805, -1651,  1853,  1854, 11643,  1855,  1441,
     805, 11643,   935, -1651, -1651, -1651, -1651, -1651, -1651, -1651,
   13287, -1651, -1651, -1651, -1651, 11643, 13287, 11643,   524,   528,
    1443,   805, -1651, -1651, -1651, -1651, -1651, 11643, -1651, -1651,
   -1651, 13287, -1651, -1651, -1651, 13287, 11643, -1651, 11643, -1651,
   -1651, -1651, 13287, 11643, -1651, 13287, -1651, -1651, 13287, -1651,
   -1651, -1651, 11643, -1651, -1651, -1651, -1651, -1651,  1878,   796,
    9601,  1876, 11643, 13287,  9859, 11643,   530,  1669,  1620,   799,
    1670,  1671,   799, -1651, -1651,   805,  1444,   805, 13287, 13287,
   13287,   805,   805,  1675,   805,   805,     5, 15102, 15117, 15132,
       5, 15147,  1451, 13287, 11643, 11643, 13287, 15168, 11643, 13287,
     805, 15189, 12771, 13287,  1454, 13287, 11643, 15204, 15233,   558,
   12771, 13287,   805, 13287, 15345, 11643, 11643, 13287, 13287,   805,
   11643, 13287,  1167, 12771,   805, 11643, 15366, 15402, 15431, 11643,
   13287, 15446,  1461,   805, 13287,  1176, 15461, 13287,  1463, 13287,
    1469,   805, 13287, 13287, 10117, 13287, 11643, -1651,  1677,  1679,
      84, -1651,   570, 15476,   805, 12771, -1651, -1651, 13287, 10375,
     571,   572, 10633, 10891,   573, 11149,   574,   594,    43, 13660,
   14114, 11643,  1892, -1651,  1680, -1651,  1681, 15491,   595,   886,
   11407,  1888, 11643,   799, -1651, -1651, -1651, -1651, 13287,   805,
     805,   805, 13287, 11643, 11643, 13287, 11643, 11643, 11643, 13287,
    1482, 15506, 15521,  1483, 11643, 15543,  1495, 11643,  1503, 11643,
    1505, 15564, 11643, 11643,  1507,  1513, 11643, 15579, 15600,   805,
     805, 15719,  1519, 11643, 15741, 11643, 11643, 11643, 15777,  1525,
   11643, 13287,   805, 13287, 13287,  1526, 11643,  1527, 13287,   805,
     805,  1872,   805, 12771,  1683,  1687,   935, -1651, -1651, 11643,
     805, -1651, -1651, -1651, -1651, -1651, -1651, -1651, -1651, -1651,
   11643, -1651,  1874,  1917,   629, 13660, -1651, 13287, 11643, 11643,
   -1651, -1651,  1693,  1620, -1651,  1695,  1620, 15798, -1651,   805,
     805,  1697, 15813,   805, 15828,  1698, 15843,  1545, 13287, 13287,
   13287, 13287, 15858, 13287, 13287, 15873, 11643, 12771, 13287, 11643,
   12771, 15888, 13287, 11643, 12771, 11643, 13287, 13287, 13287, 12771,
   13287, 15917, 15939, 15954, 13287, 13287, 12771,   805,  1548,   805,
   13287,  1228, 15975, 13287,   805, 13287, -1651, -1651, -1651, 13660,
   11665, 12771, 13660, -1651, -1651,  1874,   894,   379, 16086, 11890,
    1620, 13287,   799,  1620, 11643,   799, 11643, 13287, 13287, 11643,
   13287, 13287, 13287,   805,   805,   805,  1552, 11643,   805,   805,
   11643, 16115,  1555, 16152, 11643,   805, 16173, 16188,   805,   805,
     805,   805, 11643, 13287, 11643,  1556,   805, 13287,   805, 13287,
   13287,  1569,   805,    48, -1651,  1874, 13660, -1651, -1651, -1651,
   -1651, -1651, -1651, -1651, 13287, -1651, 11643, -1651,   799,   380,
   -1651,   799, 16203, -1651, 11908,   805,   805, 16218,   805,   805,
     805, 13287, 12771, 12771, 11643, 13287, 11643, 12771, 13287, 13287,
   12771,   805, 16233, 13287,   805,  1570,   805, 13287, -1651, -1651,
   -1651,  1003,  1874,   596, 11927, -1651, 13287, -1651, -1651, 11643,
   -1651, 13287,   805, 16248,   805, 16263,   805,   805, 11643,   805,
   13287,   805, -1651, -1651, -1651, -1651, -1651, -1651,  1959,  1878,
   -1651, -1651,   607,  1620, 12005,  1620,   805, 13287, 13287, 16284,
     805, -1651, -1651, -1651, -1651,   799, -1651,   799,  1571,   805,
   13287,  1620, -1651,  1620, -1651, 13287,   805,   799,   799,   805,
   -1651, -1651
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int16 yydefact[] =
{
       0,   245,     0,     0,     0,   498,     0,     0,     0,   239,
     521,   556,   561,    18,     0,     0,     0,     0,    31,    33,
     499,     0,   483,   483,     0,   500,    25,    27,   536,   548,
       0,   645,    55,    67,     0,   236,   237,     0,     0,     0,
       0,    65,     0,     0,     0,     0,     0,     0,     0,   246,
     247,     0,   227,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   228,
       0,     0,     0,     0,     0,     2,     9,    17,     8,     0,
      12,    46,    48,    14,    29,    30,    28,     0,    20,    21,
      24,    23,    22,    35,    36,   471,   356,   267,   472,   473,
     474,   270,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   317,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   281,
       0,     0,     0,     0,     0,     0,     0,   416,   419,   422,
     425,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   298,   300,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   268,     0,   370,   350,
     355,   269,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     1,     0,   483,     0,   483,     0,     0,
      16,   476,   475,    37,    38,    45,     0,     0,     0,     0,
      19,    50,   485,    51,    49,   501,    26,     0,    16,   580,
       0,   649,     0,     0,   609,   641,    69,    68,     0,     0,
      70,   238,    60,     0,    62,     0,   601,   603,    63,   599,
     605,     0,     0,   606,   468,    64,    66,     0,   223,     0,
       0,   660,     0,    92,   225,    86,    47,     0,     0,     0,
       0,     0,     0,     0,    74,     0,    57,    79,     0,     0,
      94,    93,     0,     0,   248,   249,   226,    13,    15,   240,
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
       0,     0,     0,     0,     0,   241,     0,     0,     7,     0,
       0,     0,     0,     0,     0,   490,   483,   483,     0,     0,
     340,     0,     0,     0,     0,     0,     0,     0,   446,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   316,     0,     0,
       0,     0,     0,     0,     0,   451,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     483,   483,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   362,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     3,
     338,   336,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     4,     5,     6,   334,     0,
     250,     0,     0,   557,     9,    39,    40,    41,    43,   504,
     505,    32,   502,   510,   511,    34,   508,   488,   489,   484,
     486,   541,   540,     0,     9,     0,    16,     0,     0,     0,
     646,   647,     0,   612,   614,    52,     0,     0,     0,     0,
      56,   643,   483,   483,     0,     0,     0,   483,   483,     0,
     470,   469,     0,     0,   224,   659,     0,     0,     0,     0,
      96,    73,    98,     0,     0,    78,   641,   257,   256,     0,
       0,     0,    75,     0,    81,     0,     0,   100,   101,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   115,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     134,     0,     0,     0,   138,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   176,     0,     0,   177,     0,
       0,   182,     0,     0,     0,     0,   191,     0,     0,   194,
       0,     0,     0,     0,     0,   201,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   216,     0,     0,     0,   221,     0,     0,   120,
     119,   121,   122,   265,     0,     0,     0,   229,     0,     0,
       0,     0,     0,     0,    10,     0,     0,     0,   335,   255,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   303,   307,   304,   308,   464,     0,
     463,   453,   452,     0,   455,   454,     0,   457,   456,     0,
     460,     0,   458,     0,   313,     0,     0,     0,     0,     0,
       0,     0,     0,   450,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   396,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   282,     0,     0,     0,     0,     0,
       0,     0,     0,   417,     0,   420,     0,   423,     0,   426,
       0,   318,   319,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   299,   301,     0,     0,     0,
       0,     0,     0,     0,   272,   371,   365,   367,   369,   366,
     368,   363,   364,   271,     0,     0,   343,   345,   347,   344,
     346,   341,   342,   361,   358,   357,   359,   360,   481,   482,
     522,    16,   568,   566,     0,   567,   563,   565,   562,     0,
       0,   483,   483,     0,   483,   483,     0,     0,   538,   542,
     555,   553,   554,   551,   550,   552,   549,   570,     9,     0,
       0,     0,     0,     0,   610,    53,    54,     0,     0,     0,
     617,   619,     0,   644,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   600,   607,   608,     0,     0,     0,   260,
     259,   263,     0,     0,   374,    58,    76,     0,    89,    80,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     117,   156,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   483,     0,     0,     0,   230,   231,   232,   233,
     234,   235,     0,     0,    16,     0,     0,     0,   496,   497,
     491,   438,   330,     0,     0,   429,     0,     0,     0,   439,
       0,   440,     0,   433,     0,     0,     0,   351,   352,     0,
       0,     0,     0,     0,   467,     0,     0,     0,     0,   459,
       0,     0,     0,   314,     0,     0,     0,     0,     0,   375,
     376,   377,   378,   379,     0,   380,   382,     0,   383,   385,
     386,   348,   392,   393,   387,   389,   390,   391,   388,     0,
     395,   400,     0,     0,     0,   399,     0,     0,   280,     0,
     277,   283,   284,   401,   328,     0,   402,   329,   285,   286,
     415,   418,   421,   424,   289,   287,   288,     0,     0,     0,
       0,   292,   408,   293,   414,   413,     0,   302,   409,   294,
     410,   295,   412,     0,   296,     0,     0,     0,     0,     0,
     323,     0,     0,   325,     0,   445,   333,   339,   337,     0,
       9,   564,   661,    42,   663,    44,     0,     0,   503,     0,
       0,   509,   487,   539,   545,    16,   582,   583,   581,     0,
       0,     0,   650,   648,     0,   615,   613,   614,     0,     0,
       0,     0,     0,     0,   595,   597,   642,   592,   477,   479,
     483,   483,     0,     0,   602,   604,    71,     0,     0,     0,
       0,     0,     0,   129,     0,    77,     0,     0,     0,   105,
       0,     0,     0,     0,     0,     0,   102,     0,     0,     0,
       0,     0,     0,     0,     0,   125,     0,   127,     0,   132,
     133,     0,     0,   137,   136,     0,     0,     0,     0,     0,
     145,     0,     0,     0,   152,     0,     0,     0,     0,     0,
     159,   158,   160,     0,     0,     0,     0,     0,   167,     0,
       0,     0,   171,     0,   173,   174,   175,     0,   179,   181,
     180,     0,   184,   187,   188,   192,   193,   190,     0,     0,
       0,     0,   198,     0,   200,     0,   204,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   218,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,    11,    87,
       0,    91,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   447,   372,   373,     0,     0,     0,     0,   465,   462,
     309,   310,   311,     0,   461,   315,     0,     0,     0,     0,
     449,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   560,   559,   558,     0,
       0,   506,   507,   512,   513,     0,     0,     0,   571,     0,
       0,     0,     0,     0,   611,     0,     0,     0,   631,   618,
     620,   621,   483,   483,   593,     0,     0,    59,    61,     0,
     261,   262,   258,   264,     0,     0,    90,    83,    84,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   116,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   146,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   199,     0,     0,
       0,     0,   205,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   219,   118,   266,     0,     0,     0,     0,   243,
     244,     0,   514,   427,   428,   430,   431,   432,   441,   442,
       0,   443,   353,   354,   326,     0,     0,     0,     0,     0,
       0,   305,   381,   384,   394,   273,   274,     0,   276,   397,
     398,     0,   278,   403,   290,     0,     0,   404,     0,   406,
     321,   297,     0,     0,   332,     0,   435,   322,     0,   437,
     324,   349,     0,   662,   664,   543,   546,   537,   586,   652,
       0,   651,     0,     0,     0,     0,     0,     0,   643,     0,
       0,     0,     0,   478,   480,    72,     0,    97,     0,     0,
       0,   106,   109,     0,   104,   107,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     142,     0,   143,     0,     0,     0,     0,   147,     0,   153,
     154,     0,   162,     0,   164,     0,     0,     0,     0,   172,
       0,     0,     0,   186,   189,     0,     0,     0,     0,     0,
       0,     0,     0,   208,     0,     0,     0,     0,     0,     0,
       0,   220,     0,     0,     0,     0,     0,    88,   517,   518,
       0,   515,     0,     0,   466,   312,   448,   320,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   532,    16,
     245,     0,   584,   656,     0,   653,     0,     0,     0,   623,
       0,   633,     0,     0,   622,   596,   598,   594,     0,   128,
      82,    99,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   168,
     169,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   207,     0,     0,     0,     0,     0,     0,   253,
     254,     0,   252,   242,     0,     0,     0,   492,   444,     0,
     306,   275,   279,   291,   405,   407,   411,   331,   434,   436,
       0,   523,   544,     9,   590,    16,   572,     0,     0,     0,
     616,   635,     0,   643,   625,     0,   643,     0,   632,    95,
     113,     0,     0,   110,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   150,     0,     0,
     148,     0,     0,     0,   165,     0,     0,     0,     0,   185,
       0,     0,     0,     0,     0,     0,   206,   209,     0,   211,
       0,     0,     0,     0,   217,     0,   519,   520,   516,    16,
       0,   533,    16,   591,   587,   585,     0,     0,     0,     0,
     643,     0,     0,   643,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   123,   124,   126,     0,     0,   135,   130,
       0,     0,     0,     0,     0,   157,     0,     0,   166,   170,
     178,   183,     0,     0,     0,     0,   203,     0,   210,     0,
       0,     0,   251,     9,   327,   524,    16,   579,   576,   577,
     578,   574,   575,   573,     0,   657,     0,   654,     0,     0,
     624,     0,     0,   634,     0,   112,   103,     0,   114,   108,
     222,     0,   139,   144,     0,     0,     0,   155,     0,     0,
     202,   197,     0,     0,   212,     0,   215,     0,   495,   494,
     493,     0,   588,     0,     0,   636,     0,   637,   626,     0,
     627,     0,   131,     0,   149,     0,   161,   163,     0,   195,
       0,   213,   527,   529,   530,   531,   526,   528,   534,   586,
     658,   655,     0,   643,     0,   643,   111,     0,     0,     0,
     214,   535,   525,   589,   639,     0,   629,     0,   140,   151,
       0,   643,   638,   643,   628,     0,   196,     0,     0,   141,
     640,   630
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
   -1651, -1651, -1651,  -180, -1651, -1651,  1962,   807, -1651, -1651,
   -1651, -1651, -1651, -1651, -1651,  1919,   512, -1651, -1651,  -295,
      -3, -1651,  1920,  1706, -1651, -1651,  1484,  -481,  3101, -1651,
    1295,   -36,   -14, -1651,     2,     4,    55, -1651, -1651,   969,
    1973, -1651, -1651, -1651, -1651, -1651, -1651, -1651,   977, -1651,
     975, -1651,   116, -1651, -1651, -1651, -1651, -1651, -1651, -1651,
   -1651, -1651, -1651, -1651,   468, -1651, -1651, -1651, -1651, -1651,
   -1651, -1651, -1651, -1651, -1651, -1651, -1651, -1651, -1651, -1651,
   -1651, -1651, -1651, -1651, -1651, -1651, -1651, -1651, -1651,   -95,
   -1651, -1651, -1651, -1163, -1651, -1651, -1651,  1310, -1651, -1651,
     670,  1290, -1651, -1651, -1651, -1651, -1651, -1651, -1651, -1651,
   -1651, -1651, -1651, -1651, -1651, -1650, -1651,    32, -1651, -1651
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
       0,     6,   105,   106,   469,  1164,   107,   108,   278,   279,
     999,  1000,   295,   696,   109,   110,   699,   111,   112,   814,
     245,   246,   113,   333,   975,   974,   846,   847,   334,   248,
     313,   249,   273,   300,   250,   251,   281,   282,   649,   650,
     116,   830,  1452,  1949,  2050,  1170,   117,   641,   642,   645,
     646,  1770,  1771,   118,   268,  1289,  1952,  2051,  2078,  1881,
    2092,   119,   287,  1009,   653,  1304,  1789,  1517,  1790,   120,
     288,  1016,   121,   269,   991,  1508,   122,   270,   998,   123,
     655,  1305,  1678,  1956,  2013,   124,   656,  1308,  1886,  1792,
    2006,  2079,  1954,  1326,  1692,  1327,   308,   309,   315,   665,
    1024,   670,  1321,  1322,  1689,  1893,  1963,  2085,  2103,  1688,
    1896,  1960,  2083,  2101,   671,  1034,   294,   322,  1293,  1295
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
     258,   274,   275,   114,   314,   115,   260,   660,   261,   849,
     661,  1030,   625,   697,  1031,   454,   397,   697,   280,   619,
     290,   284,   291,   292,   264,   266,   495,   316,   497,   666,
     296,   667,   668,   619,   302,   304,   502,   503,  1803,   320,
     125,   285,     7,     8,   128,   129,   130,   310,   617,   618,
     619,   349,   350,   351,   125,   260,  1880,   261,   128,   129,
     130,  1044,   635,   636,   686,   448,   398,   394,   395,   396,
     496,   263,   498,  2048,  1506,   326,   327,   519,   283,   271,
     504,   449,   272,   442,   444,   446,   697,   505,   506,   453,
     634,   455,  2049,     7,     8,   508,   509,   608,   463,   465,
     466,   467,  1507,   286,   964,   608,   610,   611,   654,  1672,
     511,   512,  1157,   612,   613,   614,   615,   616,   617,   618,
     619,   520,   447,   601,   602,   603,   604,   605,   606,   607,
    1279,   507,  1280,   464,   608,   618,   619,   610,   611,   510,
    1282,  1194,  1283,   352,   612,   613,   614,   615,   616,   617,
     618,   619,    20,   340,   513,   608,   345,    25,  1529,  1530,
     610,   611,  1203,   521,   815,   816,   456,   612,   613,   614,
     615,   616,   617,   618,   619,   601,   602,   603,   604,   605,
     606,   607,   125,   341,   342,   343,   128,   129,   130,    53,
     344,   457,   601,   602,   603,   604,   605,   606,   607,   620,
     621,   622,   623,   458,   601,   602,   603,   604,   605,   606,
     607,   459,   608,   265,   267,   622,   623,   748,   601,   602,
     603,   604,   605,   606,   607,   992,   608,   993,   293,   994,
     620,   621,   622,   623,    96,    97,    98,   669,   470,   471,
     608,   599,   608,  1962,   460,  1245,  1965,  1246,   608,  1231,
     472,   608,   995,   749,   624,   996,  1266,   608,  1267,   608,
     997,   468,   750,   630,   698,   298,   299,   662,   698,   473,
     608,  1032,   114,   608,   115,   680,   681,  1235,  1273,   647,
    1274,   608,   328,   329,   651,    96,    97,    98,  1243,   330,
     114,   663,   115,   461,   311,   312,   331,   958,   608,   960,
     620,   621,   622,   623,  1665,  1248,  1666,   608,   311,   312,
    2018,   608,   332,  2021,  1249,   684,   620,   621,   622,   623,
     629,   462,   631,   608,   306,   307,   690,   691,   692,   693,
    1250,   620,   621,   622,   623,   700,  1668,   698,  1669,   493,
     601,   602,   603,   604,   605,   606,   607,  1866,   608,  1867,
     707,   708,   474,   797,   620,   621,   622,   623,   608,   608,
     717,   718,   608,   608,  1311,  1251,  1312,   799,  1180,   726,
    1181,   728,   475,   730,   731,   265,   733,   734,   735,   736,
     608,   267,   739,   740,   741,   476,   743,   964,   745,   477,
     747,   478,   608,   479,   751,   752,   753,   754,   755,  1238,
     757,   481,   759,   482,   761,   483,   608,   484,   765,   766,
     767,   768,   769,  1264,   771,   772,   773,   774,   485,   776,
     777,   778,   779,   780,   781,   782,   486,   784,   785,   786,
     788,   789,   790,  2095,   792,  2097,   794,   609,   796,   489,
     798,   490,   800,   608,   802,   803,   804,   805,   806,   499,
    1252,  2107,   491,  2108,   608,   608,   610,   611,   500,   819,
    1527,  1253,  1528,   612,   613,   614,   615,   616,   617,   618,
     619,   829,   608,   608,   608,   501,  1018,  1630,  1651,  1631,
    1652,  1254,   840,   613,   843,   615,   616,   617,   618,   619,
     852,   853,   854,   855,   856,   857,   858,   859,   860,   861,
     862,   863,   864,   865,   866,   867,   868,   869,   870,   872,
     873,   874,   875,   492,   608,   877,   608,   841,   842,   801,
     882,   883,   608,  1255,   639,   640,  1804,   808,   608,  1807,
     608,   831,   832,   820,   608,  1656,   514,  1657,   494,  1658,
     516,  1659,   518,   905,   906,   907,   908,   909,   515,   608,
     912,   487,   488,   917,  1683,   919,   964,   921,   922,   924,
     926,   928,   930,   931,   932,   933,   934,   935,   894,   937,
     938,   939,   940,   941,   942,   943,   945,  1025,  1026,   948,
     608,   950,   951,   952,   953,   954,   608,  1256,   957,   517,
     959,   822,   961,   962,   963,   523,  -569,   525,   966,   967,
     968,   969,   970,   971,   972,   973,   643,   644,   608,   608,
     944,   637,   638,   610,   611,  1261,  1262,   844,   845,   524,
     612,   613,   614,   615,   616,   617,   618,   619,   601,   602,
     603,   604,   605,   606,   607,   946,   947,   608,   608,   526,
    1898,   608,  2014,  2056,  2015,  2057,   314,   566,  1263,   527,
     620,   621,   622,   623,   610,   611,  1021,   504,   114,   528,
     115,   612,   613,   614,   615,   616,   617,   618,   619,   620,
     621,   622,   623,  1037,  1038,  1953,   601,   602,   603,   604,
     605,   606,   607,   608,  1050,   529,   608,   608,   608,   608,
    1270,   823,   610,   611,  1272,  1285,  1286,  1023,  1058,   612,
     613,   614,   615,   616,   617,   618,   619,   608,   608,   610,
     611,  1047,  1048,   567,  1475,  1628,   612,   613,   614,   615,
     616,   617,   618,   619,  1080,   608,  1082,  1035,  1036,   608,
     880,   507,  1041,  1042,  1053,  1089,   601,   602,   603,   604,
     605,   606,   607,  1097,   608,   530,  1100,  1101,  1010,   510,
    1011,  1654,  1012,   608,   608,   610,   611,   531,  1168,  1169,
    1660,  1667,   612,   613,   614,   615,   616,   617,   618,   619,
     532,   608,   608,   608,   608,  1013,  1057,   513,  1014,  1670,
    1671,  1681,   608,  1015,  1132,   533,   608,   534,   608,  1776,
    1138,   535,  1140,  1777,  1142,  1801,  1144,  1500,  1146,  2020,
    1502,   608,  2023,  1324,  1325,  1151,  1071,   620,   621,   622,
     623,  1290,   610,   611,  1306,  1307,   608,  1158,  1160,   612,
     613,   614,   615,   616,   617,   618,   619,   536,   608,   608,
     608,   608,   608,   610,   611,  1868,  1872,  1873,  1876,  1878,
     612,   613,   614,   615,   616,   617,   618,   619,   620,   621,
     622,   623,   608,   608,   608,  2055,  1793,  1794,  2058,  1879,
    1890,  2080,   705,   706,   608,   608,   608,   709,  1199,  1572,
     520,  1079,  2094,  1202,   608,  1204,  1205,  1206,  1207,  1081,
     608,   537,   724,   725,   538,  1083,   620,   621,   622,   623,
     732,   616,   617,   618,   619,   737,   608,  1515,  1516,   539,
     742,  1085,   744,   620,   621,   622,   623,   540,  2007,   541,
    2008,   542,  2009,   543,   756,   544,   758,   545,   760,   546,
     762,   763,   764,   547,   608,   608,   608,   548,   770,  1593,
    1086,  1087,  2102,   775,  2104,  2010,   549,   608,  2011,  1768,
    1769,   783,  1090,  2012,  2110,  2111,  1891,  1892,   791,   620,
     621,   622,   623,   610,   611,  1214,   626,  1215,   550,   551,
     612,   613,   614,   615,   616,   617,   618,   619,   610,   611,
       1,     2,     3,     4,     5,   612,   613,   614,   615,   616,
     617,   618,   619,   608,   552,  1292,  1294,   608,  1091,   610,
     611,   553,  1092,   114,   554,   115,   612,   613,   614,   615,
     616,   617,   618,   619,   647,   608,   620,   621,   622,   623,
    1094,   608,  1217,   608,  1218,   555,  1096,  2072,  1098,  2073,
    1315,  2074,   556,  1316,   557,   558,  1320,   620,   621,   622,
     623,   559,   560,  1239,   627,  1240,   601,   602,   603,   604,
     605,   606,   607,   608,  2075,   561,   608,  2076,  1102,   632,
    1342,  1103,  2077,   608,  1343,   562,  1296,  1297,  1104,  1299,
    1300,  1349,   608,   608,   608,  1353,   608,  1105,  1356,  1106,
     658,  1108,   674,   608,   620,   621,   622,   623,  1110,   679,
    1369,   608,  1372,  1373,  1374,   608,  1112,  1377,  1378,  1379,
    1116,  1382,   608,   608,   563,  1386,   608,  1117,  1118,  1388,
    1389,  1120,  1391,   608,   608,  1394,   608,  1396,  1121,  1122,
     608,  1124,   682,  1402,  1404,  1125,   687,  1408,   564,   565,
     568,  1412,  1413,  1415,  1416,  1518,   569,  1419,   608,   570,
     608,  1423,   608,  1126,  1426,  1127,   608,  1128,  1430,   571,
    1433,  1130,  1435,   572,  1437,  1438,  1439,   620,   621,   622,
     623,   608,   573,  1617,   608,  1618,  1131,   813,   688,  1133,
     824,   574,   620,   621,   622,   623,   114,   608,   115,   608,
     965,   608,  1134,   608,  1135,   608,  1137,  1458,  1139,  1460,
    1141,  1461,   608,   620,   621,   622,   623,  1143,   608,  1647,
    1468,  1648,  1469,  1145,   608,   608,   575,   608,  1474,  1147,
    1148,  1052,  1149,   608,   608,   608,   608,  1442,  1184,  1193,
    1195,  1196,   608,   608,   608,   608,  1060,  1197,  1198,  1200,
    1201,   608,   576,  1065,   608,  1067,  1208,  1069,  1070,  1603,
     608,   577,   578,  1074,  1075,  1232,  1489,   601,   602,   603,
     604,   605,   606,   607,   579,   580,   601,   602,   603,   604,
     605,   606,   607,   581,  1491,  1492,  1493,  1494,   610,   611,
     582,   583,   584,  1495,   585,   612,   613,   614,   615,   616,
     617,   618,   619,   608,   586,   608,  1501,   608,  1233,  1503,
    1234,  1504,  1258,   610,   611,   615,   616,   617,   618,   619,
     612,   613,   614,   615,   616,   617,   618,   619,   601,   602,
     603,   604,   605,   606,   607,   610,   611,   114,  1521,   115,
     587,  1523,   612,   613,   614,   615,   616,   617,   618,   619,
     610,   611,   588,   589,   590,   591,   592,   612,   613,   614,
     615,   616,   617,   618,   619,   608,  1542,  1543,  1166,  1167,
    1259,  1546,   608,   610,   611,  1549,   593,  1260,   955,   594,
     612,   613,   614,   615,   616,   617,   618,   619,   595,   608,
    1562,  1563,  1191,  1564,  1275,  1565,   608,   596,  1566,  1540,
    1541,  1276,  1568,  1569,   608,   597,   608,   657,  1573,  1277,
    1575,  1278,  1576,   608,  1578,  1535,  1536,   659,  1281,   701,
    1581,   672,  1583,   673,  1585,   608,  1586,  1587,  1588,   677,
    1284,   608,   608,   678,  1590,   608,  1339,  1344,  1591,   608,
    1366,   608,   608,   608,  1368,  1594,  1376,  1385,  1421,   727,
     729,   738,  1599,   608,  1600,   608,  1602,   608,  1427,  1605,
    1843,  1607,  1429,  1609,   608,   608,   608,  1612,  1613,  1853,
    1432,  1434,   608,  1619,  1620,   608,   608,  1436,   746,   793,
    1441,  1476,   620,   621,   622,   623,   608,   608,   608,   608,
    1156,  1477,  1478,  1479,  1545,   795,   821,   619,   876,   620,
     621,   622,   623,  1638,  1639,  1640,  1641,   620,   621,   622,
     623,   878,   608,   608,   608,  1175,   608,  1553,  1567,  1570,
     881,  1999,   608,   608,   879,  1673,  1674,  1571,  1574,   620,
     621,   622,   623,   608,   608,   608,   608,  1209,  1577,  1579,
    1580,  1582,   651,   608,   620,   621,   622,   623,  1584,   956,
     608,   608,  1210,   608,  1686,  1592,  1595,   608,  1598,   608,
     608,   988,  1606,   989,  1608,  1610,  1695,   620,   621,   622,
     623,  1696,  1697,   990,   608,  1211,  1001,  1701,  1702,  1611,
    1704,  1705,   608,  1002,   608,   608,   608,  1636,  1712,  1655,
    1698,  1700,  1003,   608,   608,   608,  1004,  1720,  1713,  1714,
    1715,  1724,  1005,   608,  1006,   608,   608,  1729,  1716,  1732,
    1718,  1719,  1007,  1008,   610,   611,  1739,  1690,  1691,  1742,
    1744,   612,   613,   614,   615,   616,   617,   618,   619,  1017,
    1752,  1753,  1020,  1755,   610,  1758,  1027,  1760,  1761,  1882,
    1883,   612,   613,   614,   615,   616,   617,   618,   619,   608,
     608,   608,  1028,  1029,  1723,  1725,  1726,  1772,   610,   611,
    1033,  1064,  1066,  1774,  1068,   612,   613,   614,   615,   616,
     617,   618,   619,  1072,   608,   608,   608,  1073,  1780,  1731,
    1733,  1735,  1781,   608,  1153,   608,   608,  1152,  1736,  1784,
    1737,  1738,  1786,   610,   611,  1787,  1154,  1155,  1165,  1182,
     612,   613,   614,   615,   616,   617,   618,   619,   608,   608,
    1798,   608,   608,  1740,  1741,   608,  1745,  1749,   608,   608,
    1750,  1171,  1185,  1754,  1757,  1809,  1810,  1811,   608,   608,
    1172,   608,   608,  1759,  1766,  1955,  1778,  1808,   247,   608,
    1820,  1179,   608,  1823,  1819,  1183,  1826,  1829,  1187,   608,
    1828,   608,  1830,   277,  1851,  1188,  1856,   608,  1834,  1186,
    1835,  1221,  1858,  1189,  1839,  1840,   289,  1190,  1842,   297,
     608,   608,   301,   303,   305,  1908,  1911,  1849,   321,   321,
     321,  1852,  1265,   608,  1855,  1268,  1857,   346,  1914,  1859,
    1860,   608,  1862,   608,  1269,   608,  1916,  1303,  1918,  2003,
    1922,   608,  2005,  1319,  1330,  1870,  1923,   608,   620,   621,
     622,   623,  1928,   608,   608,   608,  1212,  1328,  1935,  1940,
    1943,   114,   114,   115,   115,  1329,  1331,   452,   620,   621,
     622,   623,  1334,   608,  1335,  1899,   608,   321,  1972,  1900,
     608,  1997,  1903,   608,   608,  2031,  1907,  1337,  2035,  2043,
    1338,  1348,   620,   621,   622,   623,  2052,   608,   608,   608,
    1213,  1363,  2047,  2070,  2105,  1364,  1371,  1375,  1381,  1383,
    1393,  1395,   480,  1397,  1399,  1400,  1401,  1407,  1937,  1411,
    1938,  1939,  1418,  1941,  1425,  1944,   845,   620,   621,   622,
     623,  1462,  1463,  1511,  1552,  1216,  1509,  1555,   610,   611,
    1510,  1512,  1559,  1513,  1514,   612,   613,   614,   615,   616,
     617,   618,   619,  1522,  1957,   610,   611,   114,  1532,   115,
    1533,  1534,   612,   613,   614,   615,   616,   617,   618,   619,
    1544,  1550,  1554,  1560,  1676,  1973,  1974,  1975,  1976,  1614,
    1978,  1979,  1622,  1677,  1629,  1982,  1634,    -9,  1682,  1985,
    1687,  1693,  1694,  1988,  1989,  1990,  1791,  1991,  1762,  1763,
    1765,  1995,  1996,  1802,  1796,  1805,  1806,  1998,  1812,  1885,
    2001,  1864,  2002,  1865,  1887,  1888,  1895,  1945,  1946,   598,
     600,   114,  1947,   115,   114,  -547,   115,  1961,  2019,  1964,
    1967,  1970,  1621,  2091,  2025,  2026,   259,  2028,  2029,  2030,
     628,  1448,   347,   348,   848,   633,  1302,  1045,   262,  1635,
    1298,  1301,  1948,  1675,  2093,     0,  1055,  1524,   648,  1043,
    2041,     0,     0,   652,  2044,     0,  2045,  2046,     0,     0,
     664,     0,     0,     0,     0,   610,   611,     0,   114,     0,
     115,  2053,   612,   613,   614,   615,   616,   617,   618,   619,
       0,     0,     0,   683,     0,   685,     0,     0,  2062,     0,
       0,     0,  2064,     0,     0,  2066,  2067,     0,     0,     0,
    2069,     0,     0,     0,  2071,     0,     0,     0,     0,     0,
       0,     0,     0,  2082,     0,     0,     0,     0,  2086,     0,
       0,     0,   620,   621,   622,   623,     0,  2090,     0,     0,
    1219,     0,     0,     0,     0,   723,     0,     0,     0,   620,
     621,   622,   623,     0,  2098,  2099,     0,  1220,     0,     0,
       0,     0,     0,     0,     0,     0,     0,  2106,   610,   611,
       0,     0,  2109,     0,     0,   612,   613,   614,   615,   616,
     617,   618,   619,   610,   611,     0,     0,     0,     0,     0,
     612,   613,   614,   615,   616,   617,   618,   619,     0,     0,
       0,     0,     0,     0,     0,     0,   610,   611,     0,     0,
       0,     0,     0,   612,   613,   614,   615,   616,   617,   618,
     619,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     809,   810,   811,   812,   610,   611,     0,   818,     0,     0,
       0,   612,   613,   614,   615,   616,   617,   618,   619,   828,
       0,     0,     0,     0,   833,   834,     0,   835,   836,   837,
     838,   321,   321,     0,     0,     0,     0,     0,   851,   620,
     621,   622,   623,     0,     0,     0,     0,  1222,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,  1813,     0,
       0,     0,  1817,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   884,   885,   886,   887,   888,   889,   890,   891,
     892,   893,   321,   895,   896,   897,   898,   899,   900,   901,
     902,   904,     0,     0,     0,     0,     0,   910,   911,   913,
     915,   916,     0,   918,     0,   920,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   936,     0,     0,
       0,     0,     0,     0,   321,     0,     0,     0,     0,   949,
       0,     0,   620,   621,   622,   623,     0,     0,     0,     0,
    1223,     0,     0,     0,     0,     0,     0,   620,   621,   622,
     623,     0,     0,     0,     0,  1224,     0,     0,   976,   977,
     978,   979,   980,   981,   982,   983,   984,   985,   986,   987,
     620,   621,   622,   623,     0,     0,     0,     0,  1225,     0,
     610,   611,     0,     0,     0,     0,     0,   612,   613,   614,
     615,   616,   617,   618,   619,     0,     0,     0,   620,   621,
     622,   623,     0,  1019,     0,     0,  1226,     0,  1022,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,  1039,  1040,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,  1051,     0,     0,   125,   126,   127,
    1054,   128,   129,   130,   131,     0,   356,   357,   358,   359,
     360,  1061,  1062,     0,     0,     0,     0,     0,     0,     0,
     361,     0,     0,     0,   132,   133,   362,   363,     0,     0,
       0,     0,   364,   365,   366,   367,   368,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,  1099,     0,     0,   134,   135,   136,
     137,   138,   139,   140,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   141,     0,     0,   142,     0,
       0,     0,   369,   323,   613,   614,   615,   616,   617,   618,
     619,   324,     0,     0,     0,   144,   145,     0,     0,   146,
       0,   147,     0,     0,   325,     0,     0,     0,     0,   148,
       0,     0,     0,  1150,     0,     0,   149,     0,     0,     0,
     150,   151,     0,     0,     0,     0,  1159,  1161,  1162,  1163,
     152,     0,   153,   154,   620,   621,   622,   623,   155,   156,
     675,   157,   158,   159,   160,     0,     0,     0,     0,     0,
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
       0,   243,     0,     0,   610,   611,     0,     0,   244,     0,
     319,   612,   613,   614,   615,   616,   617,   618,   619,     0,
     620,   621,   622,   623,     0,     0,     0,     0,   610,   611,
    1287,  1288,     0,     0,     0,   612,   613,   614,   615,   616,
     617,   618,   619,     0,     0,     0,     0,   610,   611,     0,
    1291,     0,     0,     0,   612,   613,   614,   615,   616,   617,
     618,   619,     0,   648,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,  1310,     0,     0,     0,
       0,     0,  1317,  1318,   610,   611,     0,     0,  1323,     0,
       0,   612,   613,   614,   615,   616,   617,   618,   619,     0,
     610,   611,  1336,     0,     0,     0,     0,   612,   613,   614,
     615,   616,   617,   618,   619,     0,     0,     0,     0,     0,
       0,     0,  1351,     0,     0,     0,     0,  1357,  1358,  1359,
       0,     0,  1362,     0,     0,  1365,     0,  1367,     0,  1370,
       0,     0,     0,     0,     0,     0,     0,     0,  1380,     0,
       0,     0,  1384,     0,     0,     0,     0,     0,     0,     0,
    1390,     0,  1392,     0,     0,     0,     0,     0,  1398,     0,
       0,     0,  1403,  1405,  1406,     0,     0,  1409,  1410,     0,
       0,  1414,     0,     0,  1417,     0,     0,  1420,     0,  1422,
       0,  1424,     0,     0,     0,  1428,     0,  1431,   620,   621,
     622,   623,     0,     0,     0,     0,  1227,     0,     0,  1443,
    1444,  1445,     0,     0,   127,     0,     0,     0,     0,   131,
       0,  1449,   620,   621,   622,   623,     0,     0,   676,  1453,
    1454,     0,  1455,  1456,  1457,     0,     0,     0,     0,     0,
     133,   620,   621,   622,   623,  1464,  1465,     0,  1467,  1228,
       0,     0,  1470,  1471,  1472,     0,  1473,     0,     0,     0,
       0,     0,     0,     0,  1480,     0,     0,     0,     0,     0,
    1481,     0,     0,  1482,     0,     0,     0,     0,   620,   621,
     622,   623,     0,     0,     0,  1483,  1230,     0,  1484,  1485,
    1486,     0,  1487,  1488,   620,   621,   622,   623,   610,   611,
       0,  1490,  1241,     0,     0,   612,   613,   614,   615,   616,
     617,   618,   619,     0,   146,     0,   147,   612,   613,   614,
     615,   616,   617,   618,   619,     0,     0,     0,     0,  1496,
       0,  1497,  1498,  1499,     0,   150,   151,     0,     0,     0,
       0,     0,     0,     0,     0,  1505,     0,     0,     0,     0,
       0,     0,     0,   252,   253,     0,   254,   255,   159,     0,
       0,     0,     0,     0,     0,  1519,   161,     0,     0,   162,
       0,     0,   163,   164,   256,  1526,     0,   166,   167,     0,
       0,     0,     0,     0,     0,     0,     0,     0,  1537,  1538,
       0,     0,     0,   321,   321,     0,     0,     0,     0,     0,
       0,     0,  1547,  1548,     0,   192,   193,   194,     0,     0,
       0,   198,   199,   200,     0,   202,     0,   204,   205,   206,
       0,     0,     0,     0,   211,   212,   213,   214,   215,   216,
     217,     0,     0,   220,     0,   222,     0,   224,     0,     0,
     226,     0,   228,     0,     0,   230,     0,     0,   232,   233,
       0,   234,   235,     0,   237,     0,   239,     0,     0,     0,
       0,     0,     0,     0,   242,     0,     0,     0,     0,     0,
       0,     0,     0,   257,   923,   610,   611,  1597,     0,     0,
       0,     0,   612,   613,   614,   615,   616,   617,   618,   619,
       0,     0,   620,   621,   622,   623,     0,     0,   337,   339,
    1242,     0,     0,     0,   620,   621,   622,   623,     0,   355,
       0,   370,   371,   373,   375,   378,   383,   384,   388,   390,
     392,     0,     0,     0,     0,   402,   404,   406,   408,   409,
     410,   416,   421,   429,   436,   438,   440,   610,   611,     0,
       0,     0,     0,     0,   612,   613,   614,   615,   616,   617,
     618,   619,   610,   611,     0,     0,     0,     0,     0,   612,
     613,   614,   615,   616,   617,   618,   619,     0,     0,     0,
       0,   652,     0,     0,     0,     0,  1680,     0,     0,     0,
       0,  1684,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   610,   611,     0,     0,     0,     0,     0,
     612,   613,   614,   615,   616,   617,   618,   619,     0,     0,
       0,     0,  1707,  1708,  1709,     0,  1711,     0,   522,     0,
       0,     0,     0,  1717,     0,     0,     0,  1721,  1722,     0,
       0,     0,     0,  1727,     0,  1728,  1730,     0,     0,     0,
    1734,     0,     0,     0,     0,     0,     0,     0,  1743,     0,
       0,  1746,  1747,     0,  1748,     0,     0,  1751,     0,     0,
       0,     0,  1756,     0,     0,     0,     0,     0,     0,   620,
     621,   622,   623,  1764,     0,     0,     0,  1244,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,  1773,     0,  1775,     0,     0,     0,     0,     0,     0,
       0,     0,     0,  1779,     0,     0,     0,     0,     0,     0,
       0,     0,  1782,     0,  1783,     0,     0,     0,     0,  1785,
       0,     0,     0,     0,     0,     0,     0,     0,  1788,     0,
       0,   620,   621,   622,   623,     0,     0,     0,  1797,  1247,
       0,  1800,     0,     0,     0,     0,   620,   621,   622,   623,
       0,     0,   610,   611,  1271,     0,     0,     0,     0,   612,
     613,   614,   615,   616,   617,   618,   619,     0,     0,     0,
    1821,  1822,     0,     0,  1825,     0,     0,     0,     0,   689,
       0,     0,  1831,     0,     0,     0,   695,   620,   621,   622,
     623,  1837,  1838,   702,   704,  1313,  1841,     0,     0,     0,
       0,  1844,     0,     0,     0,  1848,     0,   710,   711,   712,
     713,   714,   715,   716,     0,     0,   719,   720,   721,   722,
       0,     0,  1863,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   610,   611,     0,     0,     0,     0,     0,   612,
     613,   614,   615,   616,   617,   618,   619,  1884,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,  1897,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
    1902,     0,  1904,     0,  1906,     0,     0,     0,     0,     0,
    1912,     0,     0,  1915,     0,  1917,     0,     0,  1920,  1921,
       0,     0,  1924,     0,     0,     0,     0,     0,     0,  1929,
       0,  1931,  1932,  1933,     0,     0,  1936,     0,     0,     0,
       0,     0,  1942,     0,     0,     0,     0,     0,     0,     0,
       0,   825,   826,   827,     0,  1950,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,  1951,     0,     0,     0,
       0,     0,   850,     0,  1958,  1959,   620,   621,   622,   623,
     610,   611,     0,     0,  1531,     0,     0,   612,   613,   614,
     615,   616,   617,   618,   619,     0,     0,     0,     0,     0,
       0,     0,  1981,     0,     0,  1983,     0,   610,   611,  1986,
       0,  1987,     0,     0,   612,   613,   614,   615,   616,   617,
     618,   619,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
    2022,     0,  2024,     0,     0,  2027,   620,   621,   622,   623,
       0,     0,     0,  2032,  1615,     0,  2033,     0,     0,     0,
    2037,     0,     0,     0,     0,     0,     0,     0,  2040,     0,
    2042,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,  2054,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
    2063,     0,  2065,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   125,   126,   127,     0,   128,   129,
     130,   131,     0,     0,     0,  2084,     0,     0,     0,     0,
       0,     0,     0,     0,  2089,     0,     0,     0,     0,     0,
       0,   132,   133,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   620,   621,   622,   623,     0,     0,
    1056,     0,  1616,     0,  1059,     0,     0,     0,     0,     0,
    1063,     0,     0,     0,   134,   135,   136,   137,   138,   139,
     140,   620,   621,   622,   623,  1077,  1078,     0,     0,  1623,
       0,     0,   141,  1084,     0,   142,     0,     0,  1088,     0,
     317,     0,     0,  1093,     0,  1095,     0,     0,   318,     0,
       0,     0,   144,   145,     0,     0,   146,  1107,   147,  1109,
       0,  1111,     0,  1113,  1114,  1115,   148,     0,     0,     0,
       0,  1119,     0,   149,     0,     0,  1123,   150,   151,     0,
       0,     0,     0,     0,  1129,     0,     0,   152,     0,   153,
     154,     0,  1136,     0,     0,   155,   156,     0,   157,   158,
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
       0,     0,     0,     0,     0,   244,     0,   319,     0,     0,
       0,   610,   611,     0,     0,     0,     0,     0,   612,   613,
     614,   615,   616,   617,   618,   619,     0,     0,     0,   610,
     611,     0,     0,     0,     0,     0,   612,   613,   614,   615,
     616,   617,   618,   619,     0,     0,     0,     0,     0,     0,
     610,   611,     0,     0,     0,     0,     0,   612,   613,   614,
     615,   616,   617,   618,   619,     0,     0,     0,     0,     0,
       0,     0,   610,   611,     0,     0,     0,     0,     0,   612,
     613,   614,   615,   616,   617,   618,   619,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   125,   126,
     127,     0,   128,   129,   130,   131,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,  1341,     0,   132,   133,     0,     0,     0,
       0,  1345,     0,     0,     0,     0,  1350,     0,  1352,     0,
    1354,  1355,     0,     0,     0,  1360,  1361,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   134,   135,
     136,   137,   138,   139,   140,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   141,     0,     0,   142,
       0,     0,     0,     0,   143,   620,   621,   622,   623,     0,
       0,     0,   839,  1624,     0,     0,   144,   145,     0,     0,
     146,     0,   147,   620,   621,   622,   623,     0,     0,     0,
     148,  1625,     0,     0,     0,     0,     0,   149,     0,     0,
       0,   150,   151,     0,   620,   621,   622,   623,     0,     0,
       0,   152,  1626,   153,   154,     0,     0,  1450,  1451,   155,
     156,     0,   157,   158,   159,   160,   620,   621,   622,   623,
       0,     0,   161,     0,  1627,   162,     0,     0,   163,   164,
     165,     0,  1466,   166,   167,   168,   169,   170,     0,     0,
     171,   172,   173,   174,   175,   176,   177,   178,   179,   180,
     181,   182,   183,   184,   185,   186,   187,   188,   189,   190,
     191,   192,   193,   194,   195,   196,   197,   198,   199,   200,
     201,   202,   203,   204,   205,   206,   207,   208,   209,   210,
     211,   212,   213,   214,   215,   216,   217,   218,   219,   220,
     221,   222,   223,   224,     0,   225,   226,   227,   228,     0,
     229,   230,     0,   231,   232,   233,     0,   234,   235,   236,
     237,   238,   239,   240,     0,     0,     0,     0,     0,   241,
     242,     0,   243,     0,     0,     0,     0,     0,     0,   244,
       0,   319,     0,     0,   125,   126,   127,     0,   128,   129,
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
       0,     0,     0,     0,     0,     0,   148,     0,     0,     0,
       0,     0,     0,   149,     0,     0,     0,   150,   151,     0,
       0,     0,     0,     0,     0,     0,     0,   152,     0,   153,
     154,     0,     0,     0,     0,   155,   156,     0,   157,   158,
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
       0,     0,     0,  1703,     0,   244,  1706,   319,     0,     0,
    1710,     0,     0,     0,     0,   125,   126,   127,     0,   128,
     129,   130,   131,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   132,   133,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,  1767,     0,     0,   134,   135,   136,   137,   138,
     139,   140,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   141,     0,     0,   142,   610,   611,     0,
       0,   143,     0,     0,   612,   613,   614,   615,   616,   617,
     618,   619,     0,   144,   145,     0,     0,   146,     0,   147,
       0,     0,     0,     0,     0,     0,     0,   148,     0,     0,
       0,     0,     0,     0,   149,     0,     0,     0,   150,   151,
       0,     0,     0,     0,     0,     0,     0,     0,   152,     0,
     153,   154,     0,     0,     0,     0,   155,   156,     0,   157,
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
     240,     0,     0,     0,  1901,     0,   241,   242,  1905,   243,
       0,     0,     0,     0,     0,     0,   244,   817,   125,   126,
     127,     0,   128,   129,   130,   131,     0,     0,     0,     0,
       0,   620,   621,   622,   623,     0,     0,     0,     0,  1632,
       0,     0,     0,     0,     0,   132,   133,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   134,   135,
     136,   137,   138,   139,   140,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   141,     0,     0,   142,
     610,   611,     0,     0,   143,     0,     0,   612,   613,   614,
     615,   616,   617,   618,   619,     0,   144,   145,     0,     0,
     146,     0,   147,     0,     0,     0,     0,     0,     0,     0,
     148,     0,     0,     0,     0,     0,     0,   149,     0,     0,
       0,   150,   151,     0,     0,     0,     0,     0,     0,     0,
       0,   152,     0,   153,   154,     0,     0,     0,     0,   155,
     156,     0,   157,   158,   159,   160,     0,     0,     0,     0,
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
     242,     0,   243,     0,     0,     0,     0,     0,     0,   244,
     903,   125,   126,   127,     0,   128,   129,   130,   131,     0,
       0,     0,     0,     0,   620,   621,   622,   623,     0,     0,
       0,     0,  1633,     0,     0,     0,     0,     0,   132,   133,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   134,   135,   136,   137,   138,   139,   140,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   141,
       0,     0,   142,   610,   611,     0,     0,   143,     0,     0,
     612,   613,   614,   615,   616,   617,   618,   619,     0,   144,
     145,     0,     0,   146,     0,   147,     0,     0,     0,     0,
       0,     0,     0,   148,     0,     0,     0,     0,     0,     0,
     149,     0,     0,     0,   150,   151,     0,     0,     0,     0,
       0,     0,     0,     0,   152,     0,   153,   154,     0,     0,
       0,     0,   155,   156,     0,   157,   158,   159,   160,     0,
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
       0,     0,   244,   914,   125,   126,   127,     0,   128,   129,
     130,   131,     0,     0,     0,     0,     0,   620,   621,   622,
     623,     0,     0,     0,     0,  1642,     0,     0,     0,     0,
       0,   132,   133,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   134,   135,   136,   137,   138,   139,
     140,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   141,     0,     0,   142,     0,     0,     0,     0,
     143,     0,     0,     0,     0,     0,   422,     0,     0,     0,
       0,     0,   144,   145,     0,     0,   146,     0,   147,     0,
       0,     0,     0,     0,     0,     0,   148,     0,     0,     0,
       0,     0,     0,   149,     0,     0,     0,   150,   151,     0,
       0,     0,     0,     0,     0,     0,     0,   152,     0,   153,
     154,     0,     0,   423,   424,   155,   156,     0,   157,   158,
     159,   160,     0,   425,   426,   427,   428,     0,   161,     0,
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
     430,     0,   134,   135,   136,   137,   138,   139,   140,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     141,     0,     0,   142,     0,     0,     0,     0,   143,     0,
       0,     0,     0,     0,   431,     0,     0,     0,     0,     0,
     144,   145,     0,     0,   146,     0,   147,     0,     0,     0,
       0,     0,     0,     0,   148,     0,     0,     0,     0,     0,
       0,   149,     0,     0,     0,   150,   151,     0,     0,     0,
       0,     0,     0,     0,     0,   152,     0,   153,   154,     0,
       0,   432,   433,   155,   156,     0,   157,   158,   159,   160,
     434,     0,     0,     0,   435,     0,   161,     0,     0,   162,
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
       0,     0,   411,     0,     0,     0,     0,     0,   144,   145,
       0,     0,   146,     0,   147,     0,     0,     0,     0,     0,
       0,     0,   148,     0,     0,     0,     0,     0,     0,   149,
       0,     0,     0,   150,   151,     0,     0,     0,     0,     0,
       0,     0,     0,   152,     0,   153,   154,     0,     0,   412,
     413,   155,   156,     0,   157,   158,   159,   160,     0,   414,
       0,     0,   415,     0,   161,     0,     0,   162,     0,     0,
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
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   132,   133,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   379,     0,   134,   135,
     136,   137,   138,   139,   140,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   141,     0,     0,   142,
       0,     0,     0,     0,   143,     0,     0,     0,     0,     0,
     380,     0,     0,     0,     0,     0,   144,   145,     0,     0,
     146,     0,   147,     0,     0,     0,   381,     0,     0,     0,
     148,     0,     0,     0,     0,     0,     0,   149,     0,     0,
       0,   150,   151,     0,     0,     0,     0,     0,     0,     0,
       0,   152,     0,   153,   154,     0,     0,   382,     0,   155,
     156,     0,   157,   158,   159,   160,     0,     0,     0,     0,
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
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   132,   133,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   134,   135,   136,   137,
     138,   139,   140,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   141,     0,     0,   142,     0,     0,
       0,     0,   143,     0,     0,     0,     0,     0,   417,     0,
       0,     0,     0,     0,   144,   145,     0,     0,   146,     0,
     147,     0,     0,     0,     0,     0,     0,     0,   148,     0,
       0,     0,     0,     0,     0,   149,     0,     0,     0,   150,
     151,     0,     0,     0,     0,     0,     0,     0,     0,   152,
       0,   153,   154,     0,     0,   418,   419,   155,   156,     0,
     157,   158,   159,   160,     0,     0,     0,     0,   420,     0,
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
       0,     0,     0,   385,     0,     0,     0,     0,     0,     0,
       0,   132,   133,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   386,     0,   134,   135,   136,   137,   138,   139,
     140,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   141,     0,     0,   142,   610,   611,     0,     0,
     143,     0,     0,   612,   613,   614,   615,   616,   617,   618,
     619,     0,   144,   145,     0,     0,   146,     0,   147,     0,
       0,     0,   387,     0,     0,     0,   148,     0,     0,     0,
       0,     0,     0,   149,     0,     0,     0,   150,   151,     0,
       0,     0,     0,     0,     0,     0,     0,   152,     0,   153,
     154,     0,     0,     0,     0,   155,   156,     0,   157,   158,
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
     620,   621,   622,   623,     0,     0,     0,     0,  1643,   132,
     133,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   134,   135,   136,   137,   138,   139,   140,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     141,     0,     0,   142,   610,   611,     0,     0,   143,     0,
       0,   612,   613,   614,   615,   616,   617,   618,   619,     0,
     144,   145,     0,     0,   146,     0,   147,     0,     0,     0,
     399,     0,     0,     0,   148,     0,     0,     0,     0,     0,
       0,   149,     0,     0,     0,   150,   151,     0,     0,     0,
       0,     0,     0,     0,     0,   152,     0,   153,   154,     0,
       0,   400,   401,   155,   156,     0,   157,   158,   159,   160,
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
     125,   126,   127,   244,   128,   129,   130,   131,     0,   335,
       0,     0,     0,     0,     0,     0,     0,     0,   620,   621,
     622,   623,     0,     0,     0,     0,  1644,   132,   133,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     336,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     134,   135,   136,   137,   138,   139,   140,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   141,     0,
       0,   142,   610,   611,     0,     0,   143,     0,     0,   612,
     613,   614,   615,   616,   617,   618,   619,     0,   144,   145,
       0,     0,   146,     0,   147,     0,     0,     0,     0,     0,
       0,     0,   148,     0,     0,     0,     0,     0,     0,   149,
       0,     0,     0,   150,   151,     0,     0,     0,     0,     0,
       0,     0,     0,   152,     0,   153,   154,     0,     0,     0,
       0,   155,   156,     0,   157,   158,   159,   160,     0,     0,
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
       0,     0,     0,     0,     0,     0,   620,   621,   622,   623,
       0,     0,     0,     0,  1645,   132,   133,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   134,   135,
     136,   137,   138,   139,   140,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   141,     0,     0,   142,
     610,   611,     0,     0,   143,     0,     0,   612,   613,   614,
     615,   616,   617,   618,   619,     0,   144,   145,     0,     0,
     146,     0,   147,     0,     0,     0,     0,     0,     0,     0,
     148,     0,     0,     0,     0,     0,     0,   149,     0,     0,
       0,   150,   151,     0,     0,     0,     0,     0,     0,     0,
       0,   152,     0,   153,   154,     0,     0,     0,   353,   155,
     156,   354,   157,   158,   159,   160,     0,     0,     0,     0,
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
       0,     0,     0,     0,   620,   621,   622,   623,     0,     0,
       0,     0,  1646,   132,   133,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   134,   135,   136,   137,
     138,   139,   140,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   141,     0,     0,   142,     0,     0,
       0,     0,   143,     0,     0,     0,     0,     0,   376,     0,
       0,     0,     0,     0,   144,   145,     0,     0,   146,     0,
     147,     0,     0,     0,   377,     0,     0,     0,   148,     0,
       0,     0,     0,     0,     0,   149,     0,     0,     0,   150,
     151,     0,     0,     0,     0,     0,     0,     0,     0,   152,
       0,   153,   154,     0,     0,     0,     0,   155,   156,     0,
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
       0,     0,   141,     0,     0,   142,   610,   611,     0,     0,
     143,     0,     0,   612,   613,   614,   615,   616,   617,   618,
     619,     0,   144,   145,     0,     0,   146,     0,   147,     0,
       0,     0,     0,   450,     0,     0,   148,     0,     0,     0,
       0,     0,     0,   149,     0,     0,     0,   150,   151,     0,
       0,     0,     0,     0,     0,     0,     0,   152,     0,   153,
     154,     0,     0,     0,   451,   155,   156,     0,   157,   158,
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
     620,   621,   622,   623,     0,     0,     0,     0,  1649,   132,
     133,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   134,   135,   136,   137,   138,   139,   140,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     141,     0,     0,   142,   610,   611,     0,     0,   143,     0,
       0,   612,   613,   614,   615,   616,   617,   618,   619,     0,
     144,   145,     0,     0,   146,     0,   147,     0,     0,     0,
       0,   487,   488,     0,   148,     0,     0,     0,     0,     0,
       0,   149,     0,     0,     0,   150,   151,     0,     0,     0,
       0,     0,     0,     0,     0,   152,     0,   153,   154,     0,
       0,     0,     0,   155,   156,     0,   157,   158,   159,   160,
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
       0,     0,     0,     0,     0,     0,     0,     0,   620,   621,
     622,   623,     0,     0,     0,     0,  1650,   132,   133,     0,
       0,   276,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     134,   135,   136,   137,   138,   139,   140,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   141,     0,
       0,   142,   610,   611,     0,     0,   143,     0,     0,   612,
     613,   614,   615,   616,   617,   618,   619,     0,   144,   145,
       0,     0,   146,     0,   147,     0,     0,     0,     0,     0,
       0,     0,   148,     0,     0,     0,     0,     0,     0,   149,
       0,     0,     0,   150,   151,     0,     0,     0,     0,     0,
       0,     0,     0,   152,     0,   153,   154,     0,     0,     0,
       0,   155,   156,     0,   157,   158,   159,   160,     0,     0,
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
       0,     0,     0,     0,     0,     0,   620,   621,   622,   623,
       0,     0,     0,     0,  1653,   132,   133,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   134,   135,
     136,   137,   138,   139,   140,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   141,     0,     0,   142,
     610,   611,     0,     0,   143,     0,     0,   612,   613,   614,
     615,   616,   617,   618,   619,     0,   144,   145,     0,     0,
     146,     0,   147,     0,     0,     0,   338,     0,     0,     0,
     148,     0,     0,     0,     0,     0,     0,   149,     0,     0,
       0,   150,   151,     0,     0,     0,     0,     0,     0,     0,
       0,   152,     0,   153,   154,     0,     0,     0,     0,   155,
     156,     0,   157,   158,   159,   160,     0,     0,     0,     0,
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
       0,     0,     0,     0,   620,   621,   622,   623,     0,     0,
       0,     0,  1661,   132,   133,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   134,   135,   136,   137,
     138,   139,   140,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   141,     0,     0,   142,   610,   611,
       0,     0,   143,     0,     0,   612,   613,   614,   615,   616,
     617,   618,   619,     0,   144,   145,     0,     0,   146,     0,
     147,     0,     0,     0,   372,     0,     0,     0,   148,     0,
       0,     0,     0,     0,     0,   149,     0,     0,     0,   150,
     151,     0,     0,     0,     0,     0,     0,     0,     0,   152,
       0,   153,   154,     0,     0,     0,     0,   155,   156,     0,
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
       0,     0,   620,   621,   622,   623,     0,     0,     0,     0,
    1664,   132,   133,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   134,   135,   136,   137,   138,   139,
     140,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   141,     0,     0,   142,   610,   611,     0,     0,
     143,     0,     0,   612,   613,   614,   615,   616,   617,   618,
     619,     0,   144,   145,     0,     0,   146,     0,   147,     0,
       0,     0,   374,     0,     0,     0,   148,     0,     0,     0,
       0,     0,     0,   149,     0,     0,     0,   150,   151,     0,
       0,     0,     0,     0,     0,     0,     0,   152,     0,   153,
     154,     0,     0,     0,     0,   155,   156,     0,   157,   158,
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
     620,   621,   622,   623,     0,     0,     0,     0,  1679,   132,
     133,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   134,   135,   136,   137,   138,   139,   140,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     141,     0,     0,   142,   610,   611,     0,     0,   143,     0,
       0,   612,   613,   614,   615,   616,   617,   618,   619,     0,
     144,   145,     0,     0,   146,     0,   147,     0,     0,     0,
     389,     0,     0,     0,   148,     0,     0,     0,     0,     0,
       0,   149,     0,     0,     0,   150,   151,     0,     0,     0,
       0,     0,     0,     0,     0,   152,     0,   153,   154,     0,
       0,     0,     0,   155,   156,     0,   157,   158,   159,   160,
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
       0,     0,     0,     0,     0,     0,     0,     0,   620,   621,
     622,   623,     0,     0,     0,     0,  1795,   132,   133,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     134,   135,   136,   137,   138,   139,   140,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   141,     0,
       0,   142,   610,   611,     0,     0,   143,     0,     0,   612,
     613,   614,   615,   616,   617,   618,   619,     0,   144,   145,
       0,     0,   146,     0,   147,     0,     0,     0,   391,     0,
       0,     0,   148,     0,     0,     0,     0,     0,     0,   149,
       0,     0,     0,   150,   151,     0,     0,     0,     0,     0,
       0,     0,     0,   152,     0,   153,   154,     0,     0,     0,
       0,   155,   156,     0,   157,   158,   159,   160,     0,     0,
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
       0,     0,     0,     0,     0,     0,   620,   621,   622,   623,
       0,     0,     0,     0,  1799,   132,   133,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   134,   135,
     136,   137,   138,   139,   140,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   141,     0,     0,   142,
     610,   611,     0,     0,   143,     0,     0,   612,   613,   614,
     615,   616,   617,   618,   619,     0,   144,   145,     0,     0,
     146,     0,   147,     0,     0,     0,   403,     0,     0,     0,
     148,     0,     0,     0,     0,     0,     0,   149,     0,     0,
       0,   150,   151,     0,     0,     0,     0,     0,     0,     0,
       0,   152,     0,   153,   154,     0,     0,     0,     0,   155,
     156,     0,   157,   158,   159,   160,     0,     0,     0,     0,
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
       0,     0,     0,     0,   620,   621,   622,   623,     0,     0,
       0,     0,  1861,   132,   133,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   134,   135,   136,   137,
     138,   139,   140,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   141,     0,     0,   142,   610,   611,
       0,     0,   143,     0,     0,   612,   613,   614,   615,   616,
     617,   618,   619,     0,   144,   145,     0,     0,   146,     0,
     147,     0,     0,     0,   405,     0,     0,     0,   148,     0,
       0,     0,     0,     0,     0,   149,     0,     0,     0,   150,
     151,     0,     0,     0,     0,     0,     0,     0,     0,   152,
       0,   153,   154,     0,     0,     0,     0,   155,   156,     0,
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
       0,     0,   620,   621,   622,   623,     0,     0,     0,     0,
    1871,   132,   133,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   134,   135,   136,   137,   138,   139,
     140,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   141,     0,     0,   142,   610,   611,     0,     0,
     143,     0,     0,   612,   613,   614,   615,   616,   617,   618,
     619,     0,   144,   145,     0,     0,   146,     0,   147,     0,
       0,     0,   407,     0,     0,     0,   148,     0,     0,     0,
       0,     0,     0,   149,     0,     0,     0,   150,   151,     0,
       0,     0,     0,     0,     0,     0,     0,   152,     0,   153,
     154,     0,     0,     0,     0,   155,   156,     0,   157,   158,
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
     620,   621,   622,   623,     0,     0,     0,     0,  1874,   132,
     133,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   134,   135,   136,   137,   138,   139,   140,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     141,     0,     0,   142,   610,   611,     0,     0,   143,     0,
       0,   612,   613,   614,   615,   616,   617,   618,   619,     0,
     144,   145,     0,     0,   146,     0,   147,     0,     0,     0,
     437,     0,     0,     0,   148,     0,     0,     0,     0,     0,
       0,   149,     0,     0,     0,   150,   151,     0,     0,     0,
       0,     0,     0,     0,     0,   152,     0,   153,   154,     0,
       0,     0,     0,   155,   156,     0,   157,   158,   159,   160,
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
       0,     0,     0,     0,     0,     0,     0,     0,   620,   621,
     622,   623,     0,     0,     0,     0,  1875,   132,   133,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     134,   135,   136,   137,   138,   139,   140,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   141,     0,
       0,   142,   610,   611,     0,     0,   143,     0,     0,   612,
     613,   614,   615,   616,   617,   618,   619,     0,   144,   145,
       0,     0,   146,     0,   147,     0,     0,     0,   439,     0,
       0,     0,   148,     0,     0,     0,     0,     0,     0,   149,
       0,     0,     0,   150,   151,     0,     0,     0,     0,     0,
       0,     0,     0,   152,     0,   153,   154,     0,     0,     0,
       0,   155,   156,     0,   157,   158,   159,   160,     0,     0,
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
     127,   244,   128,   129,   130,   131,     0,   703,     0,     0,
       0,     0,     0,     0,     0,     0,   620,   621,   622,   623,
       0,     0,     0,     0,  1877,   132,   133,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   134,   135,
     136,   137,   138,   139,   140,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   141,     0,     0,   142,
     610,   611,     0,     0,   143,     0,     0,   612,   613,   614,
     615,   616,   617,   618,   619,     0,   144,   145,     0,     0,
     146,     0,   147,     0,     0,     0,     0,     0,     0,     0,
     148,     0,     0,     0,     0,     0,     0,   149,     0,     0,
       0,   150,   151,     0,     0,     0,     0,     0,     0,     0,
       0,   152,     0,   153,   154,     0,     0,     0,     0,   155,
     156,     0,   157,   158,   159,   160,     0,     0,     0,     0,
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
       0,     0,     0,     0,   620,   621,   622,   623,     0,     0,
       0,     0,  1894,   132,   133,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   134,   135,   136,   137,
     138,   139,   140,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   141,     0,     0,   142,   610,   611,
       0,     0,   143,     0,     0,   612,   613,   614,   615,   616,
     617,   618,   619,     0,   144,   145,     0,     0,   146,     0,
     147,     0,     0,     0,     0,     0,     0,     0,   148,     0,
       0,     0,     0,     0,     0,   149,     0,     0,     0,   150,
     151,     0,     0,     0,     0,     0,     0,     0,     0,   152,
       0,   153,   154,     0,     0,     0,     0,   155,   156,     0,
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
     239,   240,     0,     0,   127,     0,     0,   241,   242,   131,
     243,     0,     0,     0,     0,     0,     0,   244,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     133,     0,   620,   621,   622,   623,     0,     0,     0,     0,
    2004,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   610,   611,     0,     0,     0,     0,     0,
     612,   613,   614,   615,   616,   617,   618,   619,     0,     0,
       0,   610,   611,     0,     0,     0,     0,     0,   612,   613,
     614,   615,   616,   617,   618,   619,     0,     0,     0,     0,
     610,   611,     0,     0,   146,     0,   147,   612,   613,   614,
     615,   616,   617,   618,   619,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   150,   151,     0,     0,   127,
       0,     0,     0,     0,   131,     0,     0,     0,     0,     0,
       0,     0,     0,   252,   253,     0,   254,   255,   159,     0,
       0,     0,     0,     0,     0,   133,   161,     0,     0,   162,
       0,     0,   163,   164,   256,     0,     0,   166,   167,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   610,   611,
       0,     0,     0,     0,     0,   612,   613,   614,   615,   616,
     617,   618,   619,     0,     0,   192,   193,   194,     0,     0,
       0,   198,   199,   200,     0,   202,     0,   204,   205,   206,
       0,     0,     0,     0,   211,   212,   213,   214,   215,   216,
     217,     0,     0,   220,     0,   222,     0,   224,     0,   146,
     226,   147,   228,     0,     0,   230,     0,     0,   232,   233,
       0,   234,   235,     0,   237,     0,   239,     0,     0,     0,
     150,   151,     0,     0,   242,     0,   127,   620,   621,   622,
     623,   131,     0,   257,   925,  2017,     0,     0,   252,   253,
       0,   254,   255,   159,     0,   620,   621,   622,   623,     0,
       0,   161,   133,  2060,   162,     0,     0,   163,   164,   256,
       0,     0,   166,   167,   620,   621,   622,   623,     0,     0,
       0,     0,  2081,     0,     0,   610,   611,     0,     0,     0,
       0,     0,   612,   613,   614,   615,   616,   617,   618,   619,
     192,   193,   194,     0,     0,     0,   198,   199,   200,     0,
     202,     0,   204,   205,   206,     0,     0,     0,     0,   211,
     212,   213,   214,   215,   216,   217,     0,     0,   220,     0,
     222,     0,   224,     0,     0,   226,   146,   228,   147,     0,
     230,     0,     0,   232,   233,     0,   234,   235,     0,   237,
       0,   239,   620,   621,   622,   623,     0,   150,   151,   242,
    2096,     0,     0,     0,     0,     0,   127,     0,   257,   927,
       0,   131,     0,     0,     0,   252,   253,     0,   254,   255,
     159,     0,     0,     0,     0,     0,     0,     0,   161,     0,
       0,   162,   133,     0,   163,   164,   256,     0,     0,   166,
     167,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   192,   193,   194,
       0,     0,     0,   198,   199,   200,     0,   202,     0,   204,
     205,   206,     0,     0,     0,     0,   211,   212,   213,   214,
     215,   216,   217,     0,     0,   220,     0,   222,     0,   224,
       0,     0,   226,     0,   228,     0,   146,   230,   147,     0,
     232,   233,   393,   234,   235,     0,   237,     0,   239,   620,
     621,   622,   623,     0,     0,   694,   242,   150,   151,     0,
       0,     0,     0,   127,     0,   257,   929,     0,   131,     0,
       0,     0,     0,     0,     0,   252,   253,     0,   254,   255,
     159,     0,     0,     0,     0,     0,     0,     0,   161,   133,
       0,   162,     0,     0,   163,   164,   256,     0,     0,   166,
     167,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   610,   611,     0,     0,     0,     0,     0,   612,
     613,   614,   615,   616,   617,   618,   619,   192,   193,   194,
       0,     0,     0,   198,   199,   200,     0,   202,     0,   204,
     205,   206,     0,     0,     0,     0,   211,   212,   213,   214,
     215,   216,   217,     0,     0,   220,     0,   222,     0,   224,
       0,     0,   226,   146,   228,   147,     0,   230,     0,   441,
     232,   233,     0,   234,   235,     0,   237,     0,   239,     0,
       0,     0,     0,     0,   150,   151,   242,     0,     0,     0,
       0,     0,     0,   127,     0,   257,     0,     0,   131,     0,
       0,     0,   252,   253,     0,   254,   255,   159,     0,     0,
       0,     0,     0,     0,     0,   161,     0,     0,   162,   133,
       0,   163,   164,   256,     0,     0,   166,   167,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   192,   193,   194,     0,     0,     0,
     198,   199,   200,     0,   202,     0,   204,   205,   206,     0,
       0,     0,     0,   211,   212,   213,   214,   215,   216,   217,
       0,     0,   220,     0,   222,     0,   224,     0,     0,   226,
       0,   228,     0,   146,   230,   147,     0,   232,   233,   443,
     234,   235,     0,   237,     0,   239,   620,   621,   622,   623,
       0,     0,   807,   242,   150,   151,     0,     0,     0,     0,
     127,     0,   257,     0,     0,   131,     0,     0,     0,     0,
       0,     0,   252,   253,     0,   254,   255,   159,     0,     0,
       0,     0,     0,     0,     0,   161,   133,     0,   162,     0,
       0,   163,   164,   256,     0,     0,   166,   167,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   192,   193,   194,     0,     0,     0,
     198,   199,   200,     0,   202,     0,   204,   205,   206,     0,
       0,     0,     0,   211,   212,   213,   214,   215,   216,   217,
       0,     0,   220,     0,   222,     0,   224,     0,     0,   226,
     146,   228,   147,     0,   230,     0,   445,   232,   233,     0,
     234,   235,     0,   237,     0,   239,     0,     0,     0,     0,
       0,   150,   151,   242,     0,   127,     0,     0,     0,     0,
     131,     0,   257,     0,     0,     0,     0,     0,     0,   252,
     253,     0,   254,   255,   159,     0,     0,     0,     0,     0,
       0,   133,   161,     0,     0,   162,     0,     0,   163,   164,
     256,     0,     0,   166,   167,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   610,   611,     0,     0,     0,     0,
       0,   612,   613,   614,   615,   616,   617,   618,   619,     0,
       0,   192,   193,   194,     0,     0,     0,   198,   199,   200,
       0,   202,     0,   204,   205,   206,     0,     0,     0,     0,
     211,   212,   213,   214,   215,   216,   217,     0,     0,   220,
       0,   222,     0,   224,     0,   146,   226,   147,   228,     0,
       0,   230,     0,     0,   232,   233,     0,   234,   235,     0,
     237,     0,   239,     0,     0,     0,   150,   151,     0,     0,
     242,     0,   127,     0,     0,     0,     0,   131,     0,   257,
       0,     0,     0,     0,   252,   253,     0,   254,   255,   159,
       0,   787,     0,     0,     0,     0,     0,   161,   133,     0,
     162,     0,     0,   163,   164,   256,     0,     0,   166,   167,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   192,   193,   194,     0,
       0,     0,   198,   199,   200,     0,   202,     0,   204,   205,
     206,     0,     0,     0,     0,   211,   212,   213,   214,   215,
     216,   217,     0,     0,   220,     0,   222,     0,   224,     0,
       0,   226,   146,   228,   147,     0,   230,     0,     0,   232,
     233,     0,   234,   235,     0,   237,     0,   239,   620,   621,
     622,   623,     0,   150,   151,   242,     0,   127,     0,     0,
       0,     0,   131,     0,   257,     0,     0,     0,     0,     0,
       0,   252,   253,     0,   254,   255,   159,     0,   871,     0,
       0,     0,     0,   133,   161,     0,     0,   162,     0,     0,
     163,   164,   256,     0,     0,   166,   167,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   610,   611,     0,     0,
       0,     0,     0,   612,   613,   614,   615,   616,   617,   618,
     619,     0,     0,   192,   193,   194,     0,     0,     0,   198,
     199,   200,     0,   202,     0,   204,   205,   206,     0,     0,
       0,     0,   211,   212,   213,   214,   215,   216,   217,  1049,
       0,   220,     0,   222,     0,   224,     0,   146,   226,   147,
     228,     0,     0,   230,     0,     0,   232,   233,     0,   234,
     235,     0,   237,     0,   239,     0,     0,     0,   150,   151,
       0,     0,   242,     0,     0,     0,     0,   127,     0,     0,
       0,   257,   131,     0,     0,     0,   252,   253,     0,   254,
     255,   159,     0,     0,     0,     0,     0,     0,     0,   161,
       0,     0,   162,   133,     0,   163,   164,   256,     0,     0,
     166,   167,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   192,   193,
     194,     0,     0,     0,   198,   199,   200,     0,   202,     0,
     204,   205,   206,     0,     0,     0,     0,   211,   212,   213,
     214,   215,   216,   217,     0,     0,   220,     0,   222,  1459,
     224,     0,     0,   226,     0,   228,     0,   146,   230,   147,
       0,   232,   233,     0,   234,   235,     0,   237,     0,   239,
     620,   621,   622,   623,     0,     0,  1046,   242,   150,   151,
       0,     0,   127,     0,     0,     0,   257,   131,     0,     0,
       0,     0,     0,     0,     0,     0,   252,   253,     0,   254,
     255,   159,     0,     0,     0,     0,     0,     0,   133,   161,
       0,     0,   162,     0,     0,   163,   164,   256,     0,     0,
     166,   167,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   192,   193,
     194,     0,     0,     0,   198,   199,   200,     0,   202,     0,
     204,   205,   206,     0,     0,     0,     0,   211,   212,   213,
     214,   215,   216,   217,     0,     0,   220,     0,   222,     0,
     224,     0,   146,   226,   147,   228,     0,     0,   230,     0,
       0,   232,   233,     0,   234,   235,     0,   237,     0,   239,
       0,     0,     0,   150,   151,     0,     0,   242,     0,   127,
       0,     0,     0,     0,   131,     0,   257,     0,     0,     0,
       0,   252,   253,     0,   254,   255,   159,     0,     0,     0,
       0,     0,     0,     0,   161,   133,     0,   162,     0,     0,
     163,   164,   256,     0,     0,   166,   167,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   192,   193,   194,     0,     0,     0,   198,
     199,   200,     0,   202,     0,   204,   205,   206,     0,     0,
       0,     0,   211,   212,   213,   214,   215,   216,   217,     0,
       0,   220,     0,   222,     0,   224,     0,     0,   226,   146,
     228,   147,     0,   230,     0,     0,   232,   233,     0,   234,
     235,     0,   237,     0,   239,     0,   610,   611,     0,     0,
     150,   151,   242,   612,   613,   614,   615,   616,   617,   618,
     619,   257,     0,     0,     0,     0,     0,     0,   252,   253,
       0,   254,   255,   159,     0,     0,     0,     0,     0,     0,
       0,   161,     0,     0,   162,     0,     0,   163,   164,   256,
       0,     0,   166,   167,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     192,   193,   194,     0,     0,     0,   198,   199,   200,     0,
     202,     0,   204,   205,   206,     0,     0,     0,     0,   211,
     212,   213,   214,   215,   216,   217,     0,     0,   220,     0,
     222,     0,   224,     0,     0,   226,     0,   228,     0,     0,
     230,     0,     0,   232,   233,     0,   234,   235,     0,   237,
       0,   239,     0,     0,     7,     8,     9,     0,     0,   242,
       0,    10,     0,     0,     0,    11,     0,    12,  1314,    13,
      14,    15,    16,    17,  -498,     0,    18,    19,    20,    21,
      22,    23,    24,    25,     0,    26,    27,    28,     0,     0,
       0,     0,    29,     0,     0,    30,     0,     0,     0,     0,
       0,     0,    31,    32,    33,    34,    35,    36,     0,     0,
       0,    37,    38,     0,     0,     0,     0,     0,     0,     0,
     620,   621,   622,   623,     0,     0,  1076,     0,    39,    40,
      41,    42,    43,    44,     0,     0,     0,     0,     0,    45,
      46,    47,  -245,  -245,    48,    49,    50,     0,    51,    52,
      53,     0,     0,    54,  -245,     0,    55,     0,    56,    57,
       0,     0,     0,     0,    58,    59,     0,     0,     0,     0,
       0,    60,     0,    61,    62,    63,    64,    65,    66,    67,
      68,    69,    70,    71,    72,    73,    74,    75,    76,    77,
      78,    79,     0,     0,    80,    81,     0,    82,    83,    84,
      85,     0,     0,     0,     0,     0,     0,    86,    87,    88,
      89,     0,     0,     0,     0,    90,    91,    92,     0,     0,
      93,    94,    95,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,    96,    97,    98,     0,
       0,     0,     0,    99,     0,     0,   610,   611,     0,     0,
       0,     0,     0,   612,   613,   614,   615,   616,   617,   618,
     619,     0,     0,     0,     0,   100,     0,     0,     0,   101,
       0,     7,     8,     9,   102,     0,     0,   103,    10,     0,
       0,   104,    11,     0,    12,     0,    13,    14,    15,    16,
      17,  -498,     0,    18,    19,    20,    21,    22,    23,    24,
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
       0,    80,    81,     0,    82,    83,    84,    85,     0,     0,
       0,     0,     0,     0,    86,    87,    88,    89,     0,     0,
       0,     0,    90,    91,    92,     0,     0,    93,    94,    95,
     620,   621,   622,   623,     0,     0,  1173,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,    96,    97,    98,     0,     0,     0,     0,
      99,     0,     0,   610,   611,     0,     0,     0,     0,     0,
     612,   613,   614,   615,   616,   617,   618,   619,     0,     0,
       0,     0,   100,     0,     0,     0,   101,     0,     7,     8,
       9,   102,     0,     0,   103,    10,     0,     0,   104,    11,
       0,    12,     0,    13,    14,    15,    16,    17,  -498,     0,
      18,    19,    20,    21,    22,    23,    24,    25,     0,    26,
      27,    28,   -16,     0,     0,     0,    29,   -16,     0,    30,
       0,     0,     0,     0,     0,     0,    31,    32,    33,    34,
      35,    36,   610,   611,     0,    37,    38,     0,     0,   612,
     613,   614,   615,   616,   617,   618,   619,     0,     0,     0,
       0,     0,    39,    40,    41,    42,    43,    44,     0,     0,
       0,     0,     0,    45,    46,    47,     0,     0,    48,    49,
      50,     0,    51,    52,    53,     0,     0,    54,     0,     0,
      55,     0,    56,    57,     0,     0,     0,     0,    58,    59,
       0,     0,     0,     0,     0,    60,     0,    61,    62,    63,
      64,    65,    66,    67,    68,    69,    70,    71,    72,    73,
      74,    75,    76,    77,    78,    79,     0,     0,    80,    81,
       0,    82,    83,    84,    85,     0,     0,     0,     0,     0,
       0,    86,    87,    88,    89,     0,     0,     0,     0,    90,
      91,    92,     0,     0,    93,    94,    95,   620,   621,   622,
     623,   610,   611,  1174,     0,     0,     0,     0,   612,   613,
     614,   615,   616,   617,   618,   619,     0,     0,     0,     0,
      96,    97,    98,   610,   611,     0,     0,    99,     0,     0,
     612,   613,   614,   615,   616,   617,   618,   619,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   100,
       0,     0,     0,   101,     0,     0,     0,     0,   102,   610,
     611,   103,     0,     0,     0,   104,   612,   613,   614,   615,
     616,   617,   618,   619,     0,     0,   620,   621,   622,   623,
     610,   611,  1176,     0,     0,     0,     0,   612,   613,   614,
     615,   616,   617,   618,   619,   610,   611,     0,     0,     0,
       0,     0,   612,   613,   614,   615,   616,   617,   618,   619,
     610,   611,     0,     0,     0,     0,     0,   612,   613,   614,
     615,   616,   617,   618,   619,   610,   611,     0,     0,     0,
       0,     0,   612,   613,   614,   615,   616,   617,   618,   619,
     610,   611,     0,     0,     0,     0,     0,   612,   613,   614,
     615,   616,   617,   618,   619,   610,   611,     0,     0,     0,
       0,     0,   612,   613,   614,   615,   616,   617,   618,   619,
     610,   611,     0,     0,     0,     0,     0,   612,   613,   614,
     615,   616,   617,   618,   619,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   620,   621,   622,   623,   610,
     611,  1177,     0,     0,     0,     0,   612,   613,   614,   615,
     616,   617,   618,   619,     0,     0,     0,   620,   621,   622,
     623,   610,   611,  1178,     0,     0,     0,     0,   612,   613,
     614,   615,   616,   617,   618,   619,   610,   611,     0,     0,
       0,     0,     0,   612,   613,   614,   615,   616,   617,   618,
     619,     0,     0,   620,   621,   622,   623,   610,   611,  1192,
       0,     0,     0,     0,   612,   613,   614,   615,   616,   617,
     618,   619,     0,     0,   620,   621,   622,   623,     0,     0,
    1229,     0,     0,     0,     0,     0,     0,     0,     0,   620,
     621,   622,   623,     0,     0,  1236,     0,     0,     0,     0,
       0,     0,     0,     0,   620,   621,   622,   623,     0,     0,
    1237,     0,     0,     0,     0,     0,     0,     0,     0,   620,
     621,   622,   623,     0,     0,  1257,     0,     0,     0,     0,
       0,     0,     0,     0,   620,   621,   622,   623,     0,     0,
    1309,     0,     0,     0,     0,     0,     0,     0,     0,   620,
     621,   622,   623,     0,     0,  1332,     0,     0,     0,     0,
       0,     0,     0,     0,   620,   621,   622,   623,   610,   611,
    1333,     0,     0,     0,     0,   612,   613,   614,   615,   616,
     617,   618,   619,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   620,   621,   622,   623,   610,   611,  1340,
       0,     0,     0,     0,   612,   613,   614,   615,   616,   617,
     618,   619,     0,     0,     0,   620,   621,   622,   623,     0,
       0,  1346,     0,     0,     0,     0,     0,     0,     0,     0,
     620,   621,   622,   623,   610,   611,  1347,     0,     0,     0,
       0,   612,   613,   614,   615,   616,   617,   618,   619,     0,
       0,   620,   621,   622,   623,   610,   611,  1387,     0,     0,
       0,     0,   612,   613,   614,   615,   616,   617,   618,   619,
     610,   611,     0,     0,     0,     0,     0,   612,   613,   614,
     615,   616,   617,   618,   619,   610,   611,     0,     0,     0,
       0,     0,   612,   613,   614,   615,   616,   617,   618,   619,
     610,   611,     0,     0,     0,     0,     0,   612,   613,   614,
     615,   616,   617,   618,   619,   610,   611,     0,     0,     0,
       0,     0,   612,   613,   614,   615,   616,   617,   618,   619,
     610,   611,     0,     0,     0,     0,     0,   612,   613,   614,
     615,   616,   617,   618,   619,   610,   611,     0,     0,     0,
       0,     0,   612,   613,   614,   615,   616,   617,   618,   619,
       0,     0,   620,   621,   622,   623,   610,   611,  1440,     0,
       0,     0,     0,   612,   613,   614,   615,   616,   617,   618,
     619,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   620,   621,   622,   623,   610,   611,  1446,     0,     0,
       0,     0,   612,   613,   614,   615,   616,   617,   618,   619,
     610,   611,     0,     0,     0,     0,     0,   612,   613,   614,
     615,   616,   617,   618,   619,     0,     0,     0,   620,   621,
     622,   623,   610,   611,  1447,     0,     0,     0,     0,   612,
     613,   614,   615,   616,   617,   618,   619,     0,     0,   620,
     621,   622,   623,     0,     0,  1520,     0,     0,     0,     0,
       0,     0,     0,     0,   620,   621,   622,   623,     0,     0,
    1525,     0,     0,     0,     0,     0,     0,     0,     0,   620,
     621,   622,   623,     0,     0,  1539,     0,     0,     0,     0,
       0,     0,     0,     0,   620,   621,   622,   623,     0,     0,
    1551,     0,     0,     0,     0,     0,     0,     0,     0,   620,
     621,   622,   623,     0,     0,  1556,     0,     0,     0,     0,
       0,     0,     0,     0,   620,   621,   622,   623,     0,     0,
    1557,     0,     0,     0,     0,     0,     0,     0,     0,   620,
     621,   622,   623,   610,   611,  1558,     0,     0,     0,     0,
     612,   613,   614,   615,   616,   617,   618,   619,     0,     0,
     620,   621,   622,   623,   610,   611,  1561,     0,     0,     0,
       0,   612,   613,   614,   615,   616,   617,   618,   619,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   620,
     621,   622,   623,     0,     0,  1589,     0,     0,     0,     0,
       0,     0,     0,     0,   620,   621,   622,   623,   610,   611,
    1596,     0,     0,     0,     0,   612,   613,   614,   615,   616,
     617,   618,   619,     0,     0,     0,   620,   621,   622,   623,
     610,   611,  1601,     0,     0,     0,     0,   612,   613,   614,
     615,   616,   617,   618,   619,   610,   611,     0,     0,     0,
       0,     0,   612,   613,   614,   615,   616,   617,   618,   619,
     610,   611,     0,     0,     0,     0,     0,   612,   613,   614,
     615,   616,   617,   618,   619,   610,   611,     0,     0,     0,
       0,     0,   612,   613,   614,   615,   616,   617,   618,   619,
     610,   611,     0,     0,     0,     0,     0,   612,   613,   614,
     615,   616,   617,   618,   619,   610,   611,     0,     0,     0,
       0,     0,   612,   613,   614,   615,   616,   617,   618,   619,
     610,   611,     0,     0,     0,     0,     0,   612,   613,   614,
     615,   616,   617,   618,   619,     0,     0,   620,   621,   622,
     623,   610,   611,  1604,     0,     0,     0,     0,   612,   613,
     614,   615,   616,   617,   618,   619,     0,     0,   620,   621,
     622,   623,   610,   611,  1637,     0,     0,     0,     0,   612,
     613,   614,   615,   616,   617,   618,   619,   610,   611,     0,
       0,     0,     0,     0,   612,   613,   614,   615,   616,   617,
     618,   619,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   620,   621,   622,   623,   610,   611,  1662,     0,
       0,     0,     0,   612,   613,   614,   615,   616,   617,   618,
     619,     0,     0,     0,   620,   621,   622,   623,     0,     0,
    1663,     0,     0,     0,     0,     0,     0,     0,     0,   620,
     621,   622,   623,     0,     0,  1685,     0,     0,     0,     0,
       0,     0,     0,     0,   620,   621,   622,   623,     0,     0,
    1699,     0,     0,     0,     0,     0,     0,     0,     0,   620,
     621,   622,   623,     0,     0,  1814,     0,     0,     0,     0,
       0,     0,     0,     0,   620,   621,   622,   623,     0,     0,
    1815,     0,     0,     0,     0,     0,     0,     0,     0,   620,
     621,   622,   623,     0,     0,  1816,     0,     0,     0,     0,
       0,     0,     0,     0,   620,   621,   622,   623,   610,   611,
    1818,     0,     0,     0,     0,   612,   613,   614,   615,   616,
     617,   618,   619,     0,     0,   620,   621,   622,   623,   610,
     611,  1824,     0,     0,     0,     0,   612,   613,   614,   615,
     616,   617,   618,   619,     0,     0,   620,   621,   622,   623,
       0,     0,  1827,     0,     0,     0,     0,     0,     0,     0,
       0,   620,   621,   622,   623,   610,   611,  1832,     0,     0,
       0,     0,   612,   613,   614,   615,   616,   617,   618,   619,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     620,   621,   622,   623,   610,   611,  1833,     0,     0,     0,
       0,   612,   613,   614,   615,   616,   617,   618,   619,   610,
     611,     0,     0,     0,     0,     0,   612,   613,   614,   615,
     616,   617,   618,   619,   610,   611,     0,     0,     0,     0,
       0,   612,   613,   614,   615,   616,   617,   618,   619,   610,
     611,     0,     0,     0,     0,     0,   612,   613,   614,   615,
     616,   617,   618,   619,   610,   611,     0,     0,     0,     0,
       0,   612,   613,   614,   615,   616,   617,   618,   619,   610,
     611,     0,     0,     0,     0,     0,   612,   613,   614,   615,
     616,   617,   618,   619,   610,   611,     0,     0,     0,     0,
       0,   612,   613,   614,   615,   616,   617,   618,   619,     0,
       0,     0,   620,   621,   622,   623,   610,   611,  1836,     0,
       0,     0,     0,   612,   613,   614,   615,   616,   617,   618,
     619,     0,     0,   620,   621,   622,   623,   610,   611,  1845,
       0,     0,     0,     0,   612,   613,   614,   615,   616,   617,
     618,   619,   610,   611,     0,     0,     0,     0,     0,   612,
     613,   614,   615,   616,   617,   618,   619,     0,     0,   620,
     621,   622,   623,   610,   611,  1846,     0,     0,     0,     0,
     612,   613,   614,   615,   616,   617,   618,   619,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   620,   621,
     622,   623,     0,     0,  1847,     0,     0,     0,     0,     0,
       0,     0,     0,   620,   621,   622,   623,     0,     0,  1850,
       0,     0,     0,     0,     0,     0,     0,     0,   620,   621,
     622,   623,     0,     0,  1854,     0,     0,     0,     0,     0,
       0,     0,     0,   620,   621,   622,   623,     0,     0,  1869,
       0,     0,     0,     0,     0,     0,     0,     0,   620,   621,
     622,   623,     0,     0,  1889,     0,     0,     0,     0,     0,
       0,     0,     0,   620,   621,   622,   623,     0,     0,  1909,
       0,     0,     0,     0,     0,     0,     0,     0,   620,   621,
     622,   623,   610,   611,  1910,     0,     0,     0,     0,   612,
     613,   614,   615,   616,   617,   618,   619,     0,     0,     0,
     620,   621,   622,   623,   610,   611,  1913,     0,     0,     0,
       0,   612,   613,   614,   615,   616,   617,   618,   619,     0,
       0,   620,   621,   622,   623,     0,     0,  1919,     0,     0,
       0,     0,     0,     0,     0,     0,   620,   621,   622,   623,
     610,   611,  1925,     0,     0,     0,     0,   612,   613,   614,
     615,   616,   617,   618,   619,     0,     0,   620,   621,   622,
     623,   610,   611,  1926,     0,     0,     0,     0,   612,   613,
     614,   615,   616,   617,   618,   619,   610,   611,     0,     0,
       0,     0,     0,   612,   613,   614,   615,   616,   617,   618,
     619,   610,   611,     0,     0,     0,     0,     0,   612,   613,
     614,   615,   616,   617,   618,   619,   610,   611,     0,     0,
       0,     0,     0,   612,   613,   614,   615,   616,   617,   618,
     619,   610,   611,     0,     0,     0,     0,     0,   612,   613,
     614,   615,   616,   617,   618,   619,   610,   611,     0,     0,
       0,     0,     0,   612,   613,   614,   615,   616,   617,   618,
     619,   610,   611,     0,     0,     0,     0,     0,   612,   613,
     614,   615,   616,   617,   618,   619,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   620,   621,   622,   623,
     610,   611,  1927,     0,     0,     0,     0,   612,   613,   614,
     615,   616,   617,   618,   619,     0,     0,     0,   620,   621,
     622,   623,   610,   611,  1930,     0,     0,     0,     0,   612,
     613,   614,   615,   616,   617,   618,   619,   610,   611,     0,
       0,     0,     0,     0,   612,   613,   614,   615,   616,   617,
     618,   619,     0,     0,   620,   621,   622,   623,   610,   611,
    1934,     0,     0,     0,     0,   612,   613,   614,   615,   616,
     617,   618,   619,     0,     0,   620,   621,   622,   623,     0,
       0,  1966,     0,     0,     0,     0,     0,     0,     0,     0,
     620,   621,   622,   623,     0,     0,  1968,     0,     0,     0,
       0,     0,     0,     0,     0,   620,   621,   622,   623,     0,
       0,  1969,     0,     0,     0,     0,     0,     0,     0,     0,
     620,   621,   622,   623,     0,     0,  1971,     0,     0,     0,
       0,     0,     0,     0,     0,   620,   621,   622,   623,     0,
       0,  1977,     0,     0,     0,     0,     0,     0,     0,     0,
     620,   621,   622,   623,     0,     0,  1980,     0,     0,     0,
       0,     0,     0,     0,     0,   620,   621,   622,   623,   610,
     611,  1984,     0,     0,     0,     0,   612,   613,   614,   615,
     616,   617,   618,   619,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   620,   621,   622,   623,   610,   611,
    1992,     0,     0,     0,     0,   612,   613,   614,   615,   616,
     617,   618,   619,     0,     0,     0,   620,   621,   622,   623,
       0,     0,  1993,     0,     0,     0,     0,     0,     0,     0,
       0,   620,   621,   622,   623,   610,   611,  1994,     0,     0,
       0,     0,   612,   613,   614,   615,   616,   617,   618,   619,
       0,     0,   620,   621,   622,   623,   610,   611,  2000,     0,
       0,     0,     0,   612,   613,   614,   615,   616,   617,   618,
     619,   610,   611,     0,     0,     0,     0,     0,   612,   613,
     614,   615,   616,   617,   618,   619,   610,   611,     0,     0,
       0,     0,     0,   612,   613,   614,   615,   616,   617,   618,
     619,   610,   611,     0,     0,     0,     0,     0,   612,   613,
     614,   615,   616,   617,   618,   619,   610,   611,     0,     0,
       0,     0,     0,   612,   613,   614,   615,   616,   617,   618,
     619,   610,   611,     0,     0,     0,     0,     0,   612,   613,
     614,   615,   616,   617,   618,   619,   610,   611,     0,     0,
       0,     0,     0,   612,   613,   614,   615,   616,   617,   618,
     619,     0,     0,   620,   621,   622,   623,   610,   611,  2016,
       0,     0,     0,     0,   612,   613,   614,   615,   616,   617,
     618,   619,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   620,   621,   622,   623,     0,     0,  2034,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   620,
     621,   622,   623,     0,     0,  2036,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     620,   621,   622,   623,     0,     0,  2038,     0,     0,     0,
       0,     0,     0,     0,     0,   620,   621,   622,   623,     0,
       0,  2039,     0,     0,     0,     0,     0,     0,     0,     0,
     620,   621,   622,   623,     0,     0,  2059,     0,     0,     0,
       0,     0,     0,     0,     0,   620,   621,   622,   623,     0,
       0,  2061,     0,     0,     0,     0,     0,     0,     0,     0,
     620,   621,   622,   623,     0,     0,  2068,     0,     0,     0,
       0,     0,     0,     0,     0,   620,   621,   622,   623,     0,
       0,  2087,     0,     0,     0,     0,     0,     0,     0,     0,
     620,   621,   622,   623,     0,     0,  2088,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   620,   621,   622,   623,     0,     0,  2100
};

static const yytype_int16 yycheck[] =
{
       3,    15,    16,     1,    40,     1,     4,     4,     4,   490,
       7,     4,    44,    12,     7,    98,    61,    12,    21,    77,
      58,    24,    60,    61,    75,    75,   112,    41,   112,    58,
      33,    60,    61,    77,    37,    38,   112,   113,  1688,    42,
       3,    28,     4,     5,     7,     8,     9,    10,    75,    76,
      77,    54,    55,    56,     3,    53,    13,    53,     7,     8,
       9,    10,    35,    36,    11,    95,   111,    70,    71,    72,
     156,     0,   156,    25,    16,    43,    44,   112,    23,     4,
     156,   111,     7,    86,    87,    88,    12,   112,   113,    92,
     270,   174,    44,     4,     5,   112,   113,   258,   101,   102,
     103,   104,    44,     7,   265,   258,    63,    64,   288,    12,
     112,   113,   265,    70,    71,    72,    73,    74,    75,    76,
      77,   156,   161,    70,    71,    72,    73,    74,    75,    76,
     263,   156,   265,   101,   258,    76,    77,    63,    64,   156,
     263,   265,   265,   110,    70,    71,    72,    73,    74,    75,
      76,    77,    28,    59,   156,   258,    95,    33,  1321,  1322,
      63,    64,   265,   166,   459,   460,   174,    70,    71,    72,
      73,    74,    75,    76,    77,    70,    71,    72,    73,    74,
      75,    76,     3,    89,    90,    91,     7,     8,     9,   100,
      96,   111,    70,    71,    72,    73,    74,    75,    76,   257,
     258,   259,   260,   264,    70,    71,    72,    73,    74,    75,
      76,   264,   258,   264,   264,   259,   260,   263,    70,    71,
      72,    73,    74,    75,    76,    14,   258,    16,   266,    18,
     257,   258,   259,   260,   196,   197,   198,   266,    92,    93,
     258,   244,   258,  1893,   264,   263,  1896,   265,   258,   265,
     104,   258,    41,   263,   257,    44,   263,   258,   265,   258,
      49,    44,   263,   266,   263,     4,     5,   264,   263,    75,
     258,   264,   270,   258,   270,   311,   312,   265,   263,   282,
     265,   258,    81,    82,   287,   196,   197,   198,   265,    88,
     288,   294,   288,   264,   257,   258,    95,   592,   258,   594,
     257,   258,   259,   260,   263,   265,   265,   258,   257,   258,
    1960,   258,   111,  1963,   265,   318,   257,   258,   259,   260,
     265,   264,   267,   258,     4,     5,   329,   330,   331,   332,
     265,   257,   258,   259,   260,   338,   263,   263,   265,   112,
      70,    71,    72,    73,    74,    75,    76,   263,   258,   265,
     353,   354,    75,   263,   257,   258,   259,   260,   258,   258,
     363,   364,   258,   258,   263,   265,   265,   263,   263,   372,
     265,   374,    24,   376,   377,   264,   379,   380,   381,   382,
     258,   264,   385,   386,   387,   264,   389,   265,   391,   264,
     393,   264,   258,   264,   397,   398,   399,   400,   401,   265,
     403,   264,   405,   264,   407,   264,   258,   264,   411,   412,
     413,   414,   415,   265,   417,   418,   419,   420,   264,   422,
     423,   424,   425,   426,   427,   428,   264,   430,   431,   432,
     433,   434,   435,  2083,   437,  2085,   439,    44,   441,   264,
     443,   264,   445,   258,   447,   448,   449,   450,   451,   112,
     265,  2101,   264,  2103,   258,   258,    63,    64,   112,   462,
     263,   265,   265,    70,    71,    72,    73,    74,    75,    76,
      77,   474,   258,   258,   258,   112,   656,   263,   263,   265,
     265,   265,   485,    71,   487,    73,    74,    75,    76,    77,
     493,   494,   495,   496,   497,   498,   499,   500,   501,   502,
     503,   504,   505,   506,   507,   508,   509,   510,   511,   512,
     513,   514,   515,   264,   258,   518,   258,   485,   486,   263,
     523,   524,   258,   265,     4,     5,  1689,   263,   258,  1692,
     258,   476,   477,   263,   258,   263,   112,   265,   264,   263,
     163,   265,   264,   546,   547,   548,   549,   550,   112,   258,
     553,   112,   113,   556,   263,   558,   265,   560,   561,   562,
     563,   564,   565,   566,   567,   568,   569,   570,   536,   572,
     573,   574,   575,   576,   577,   578,   579,   262,   263,   582,
     258,   584,   585,   586,   587,   588,   258,   265,   591,   162,
     593,   263,   595,   596,   597,   173,    46,   112,   601,   602,
     603,   604,   605,   606,   607,   608,     4,     5,   258,   258,
     578,    20,    21,    63,    64,   265,   265,     4,     5,   173,
      70,    71,    72,    73,    74,    75,    76,    77,    70,    71,
      72,    73,    74,    75,    76,   580,   581,   258,   258,   264,
    1803,   258,   263,   263,   265,   265,   682,   164,   265,   264,
     257,   258,   259,   260,    63,    64,   659,   156,   656,   264,
     656,    70,    71,    72,    73,    74,    75,    76,    77,   257,
     258,   259,   260,     4,     5,    46,    70,    71,    72,    73,
      74,    75,    76,   258,   687,   264,   258,   258,   258,   258,
     265,   263,    63,    64,   265,   265,   265,    51,   701,    70,
      71,    72,    73,    74,    75,    76,    77,   258,   258,    63,
      64,    86,    87,   164,   265,   265,    70,    71,    72,    73,
      74,    75,    76,    77,   727,   258,   729,   672,   673,   258,
     263,   156,   677,   678,   263,   738,    70,    71,    72,    73,
      74,    75,    76,   746,   258,   264,   749,   750,    14,   156,
      16,   265,    18,   258,   258,    63,    64,   264,     4,     5,
     265,   265,    70,    71,    72,    73,    74,    75,    76,    77,
     264,   258,   258,   258,   258,    41,   263,   156,    44,   265,
     265,   265,   258,    49,   787,   264,   258,   264,   258,   265,
     793,   264,   795,   265,   797,   265,   799,  1278,   801,  1962,
    1281,   258,  1965,     4,     5,   808,   263,   257,   258,   259,
     260,   991,    63,    64,    49,    50,   258,   820,   821,    70,
      71,    72,    73,    74,    75,    76,    77,   264,   258,   258,
     258,   258,   258,    63,    64,   265,   265,   265,   265,   265,
      70,    71,    72,    73,    74,    75,    76,    77,   257,   258,
     259,   260,   258,   258,   258,  2018,    60,    61,  2021,   265,
     265,   265,   350,   351,   258,   258,   258,   355,   871,   263,
     156,   263,   265,   876,   258,   878,   879,   880,   881,   263,
     258,   264,   370,   371,   264,   263,   257,   258,   259,   260,
     378,    74,    75,    76,    77,   383,   258,    39,    40,   264,
     388,   263,   390,   257,   258,   259,   260,   264,    14,   264,
      16,   264,    18,   264,   402,   264,   404,   264,   406,   264,
     408,   409,   410,   264,   258,   258,   258,   264,   416,   263,
     263,   263,  2095,   421,  2097,    41,   264,   258,    44,     4,
       5,   429,   263,    49,  2107,  2108,    60,    61,   436,   257,
     258,   259,   260,    63,    64,   263,    44,   265,   264,   264,
      70,    71,    72,    73,    74,    75,    76,    77,    63,    64,
     249,   250,   251,   252,   253,    70,    71,    72,    73,    74,
      75,    76,    77,   258,   264,   999,  1000,   258,   263,    63,
      64,   264,   263,   991,   264,   991,    70,    71,    72,    73,
      74,    75,    76,    77,  1007,   258,   257,   258,   259,   260,
     263,   258,   263,   258,   265,   264,   263,    14,   263,    16,
    1023,    18,   264,  1026,   264,   264,  1029,   257,   258,   259,
     260,   264,   264,   263,    44,   265,    70,    71,    72,    73,
      74,    75,    76,   258,    41,   264,   258,    44,   263,     4,
    1053,   263,    49,   258,  1057,   264,  1001,  1002,   263,  1004,
    1005,  1064,   258,   258,   258,  1068,   258,   263,  1071,   263,
      58,   263,   263,   258,   257,   258,   259,   260,   263,   263,
    1083,   258,  1085,  1086,  1087,   258,   263,  1090,  1091,  1092,
     263,  1094,   258,   258,   264,  1098,   258,   263,   263,  1102,
    1103,   263,  1105,   258,   258,  1108,   258,  1110,   263,   263,
     258,   263,   263,  1116,  1117,   263,   263,  1120,   264,   264,
     264,  1124,  1125,  1126,  1127,  1305,   264,  1130,   258,   264,
     258,  1134,   258,   263,  1137,   263,   258,   263,  1141,   264,
    1143,   263,  1145,   264,  1147,  1148,  1149,   257,   258,   259,
     260,   258,   264,   263,   258,   265,   263,     5,   263,   263,
      43,   264,   257,   258,   259,   260,  1164,   258,  1164,   258,
     265,   258,   263,   258,   263,   258,   263,  1180,   263,  1182,
     263,  1184,   258,   257,   258,   259,   260,   263,   258,   263,
    1193,   265,  1195,   263,   258,   258,   264,   258,  1201,   263,
     263,   689,   263,   258,   258,   258,   258,  1152,   263,   263,
     263,   263,   258,   258,   258,   258,   704,   263,   263,   263,
     263,   258,   264,   711,   258,   713,   263,   715,   716,   263,
     258,   264,   264,   721,   722,   263,  1239,    70,    71,    72,
      73,    74,    75,    76,   264,   264,    70,    71,    72,    73,
      74,    75,    76,   264,  1257,  1258,  1259,  1260,    63,    64,
     264,   264,   264,  1266,   264,    70,    71,    72,    73,    74,
      75,    76,    77,   258,   264,   258,  1279,   258,   263,  1282,
     263,  1284,   263,    63,    64,    73,    74,    75,    76,    77,
      70,    71,    72,    73,    74,    75,    76,    77,    70,    71,
      72,    73,    74,    75,    76,    63,    64,  1305,  1311,  1305,
     264,  1314,    70,    71,    72,    73,    74,    75,    76,    77,
      63,    64,   264,   264,   264,   264,   264,    70,    71,    72,
      73,    74,    75,    76,    77,   258,  1339,  1340,   826,   827,
     263,  1344,   258,    63,    64,  1348,   264,   263,   265,   264,
      70,    71,    72,    73,    74,    75,    76,    77,   264,   258,
    1363,  1364,   850,  1366,   263,  1368,   258,   264,  1371,  1337,
    1338,   263,  1375,  1376,   258,   264,   258,   264,  1381,   263,
    1383,   263,  1385,   258,  1387,  1330,  1331,   264,   263,   263,
    1393,   264,  1395,   264,  1397,   258,  1399,  1400,  1401,   264,
     263,   258,   258,   264,  1407,   258,   263,   263,  1411,   258,
     263,   258,   258,   258,   263,  1418,   263,   263,   263,   263,
     263,   263,  1425,   258,  1427,   258,  1429,   258,   263,  1432,
     263,  1434,   263,  1436,   258,   258,   258,  1440,  1441,   263,
     263,   263,   258,  1446,  1447,   258,   258,   263,   263,   263,
     263,   263,   257,   258,   259,   260,   258,   258,   258,   258,
     265,   263,   263,   263,   263,   263,   263,    77,   264,   257,
     258,   259,   260,  1476,  1477,  1478,  1479,   257,   258,   259,
     260,   264,   258,   258,   258,   265,   258,   263,   263,   263,
     263,   263,   258,   258,   264,  1509,  1510,   263,   263,   257,
     258,   259,   260,   258,   258,   258,   258,   265,   263,   263,
     263,   263,  1515,   258,   257,   258,   259,   260,   263,   265,
     258,   258,   265,   258,  1527,   263,   263,   258,   263,   258,
     258,   265,   263,   265,   263,   263,  1539,   257,   258,   259,
     260,  1544,  1545,    75,   258,   265,   264,  1550,  1551,   263,
    1553,  1554,   258,   264,   258,   258,   258,   263,  1561,   263,
     263,   263,   263,   258,   258,   258,   264,  1570,   263,   263,
     263,  1574,   264,   258,   263,   258,   258,  1580,   263,  1582,
     263,   263,   263,    43,    63,    64,  1589,  1532,  1533,  1592,
    1593,    70,    71,    72,    73,    74,    75,    76,    77,    46,
    1603,  1604,   264,  1606,    63,  1608,   264,  1610,  1611,  1789,
    1790,    70,    71,    72,    73,    74,    75,    76,    77,   258,
     258,   258,    58,   264,   263,   263,   263,  1630,    63,    64,
      10,   263,   263,  1636,   263,    70,    71,    72,    73,    74,
      75,    76,    77,   263,   258,   258,   258,   263,  1651,   263,
     263,   263,  1655,   258,   263,   258,   258,   264,   263,  1662,
     263,   263,  1665,    63,    64,  1668,   263,   263,   263,   263,
      70,    71,    72,    73,    74,    75,    76,    77,   258,   258,
    1683,   258,   258,   263,   263,   258,   263,   263,   258,   258,
     263,   265,   264,   263,   263,  1698,  1699,  1700,   258,   258,
     265,   258,   258,   263,   263,  1885,   263,   263,     2,   258,
    1713,   265,   258,  1716,   263,   265,  1719,   263,   265,   258,
    1723,   258,  1725,    17,   263,   265,   263,   258,  1731,   264,
    1733,   265,   263,   263,  1737,  1738,    30,   263,  1741,    33,
     258,   258,    36,    37,    38,   263,   263,  1750,    42,    43,
      44,  1754,   265,   258,  1757,   265,  1759,    51,   263,  1762,
    1763,   258,  1765,   258,   265,   258,   263,    43,   263,  1949,
     263,   258,  1952,   264,   264,  1778,   263,   258,   257,   258,
     259,   260,   263,   258,   258,   258,   265,   265,   263,   263,
     263,  1789,  1790,  1789,  1790,   265,   264,    91,   257,   258,
     259,   260,   265,   258,   265,  1808,   258,   101,   263,  1812,
     258,   263,  1815,   258,   258,   263,  1819,    85,   263,   263,
      85,   263,   257,   258,   259,   260,  2006,   258,   258,   258,
     265,   263,   263,   263,   263,   263,   263,   263,   263,   263,
     263,   263,   136,   263,   263,   263,   263,   263,  1851,   263,
    1853,  1854,   263,  1856,   263,  1858,     5,   257,   258,   259,
     260,   265,   265,   265,  1352,   265,   263,  1355,    63,    64,
     263,   265,  1360,   265,   265,    70,    71,    72,    73,    74,
      75,    76,    77,    58,  1887,    63,    64,  1885,   264,  1885,
     264,   263,    70,    71,    72,    73,    74,    75,    76,    77,
     263,   263,   263,   263,    43,  1908,  1909,  1910,  1911,   265,
    1913,  1914,   264,    38,   265,  1918,   265,    43,   264,  1922,
      58,   265,   265,  1926,  1927,  1928,    48,  1930,    75,    75,
      75,  1934,  1935,   264,    58,   265,   265,  1940,   263,    47,
    1943,   264,  1945,   264,   264,   264,    58,    75,   265,   243,
     244,  1949,   265,  1949,  1952,    38,  1952,   264,  1961,   264,
     263,   263,  1450,     4,  1967,  1968,     4,  1970,  1971,  1972,
     264,  1164,    53,    53,   490,   269,  1007,   682,     5,  1467,
    1003,  1006,  1866,  1515,  2079,    -1,   696,  1317,   282,   679,
    1993,    -1,    -1,   287,  1997,    -1,  1999,  2000,    -1,    -1,
     294,    -1,    -1,    -1,    -1,    63,    64,    -1,  2006,    -1,
    2006,  2014,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,    -1,   317,    -1,   319,    -1,    -1,  2031,    -1,
      -1,    -1,  2035,    -1,    -1,  2038,  2039,    -1,    -1,    -1,
    2043,    -1,    -1,    -1,  2047,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,  2056,    -1,    -1,    -1,    -1,  2061,    -1,
      -1,    -1,   257,   258,   259,   260,    -1,  2070,    -1,    -1,
     265,    -1,    -1,    -1,    -1,   369,    -1,    -1,    -1,   257,
     258,   259,   260,    -1,  2087,  2088,    -1,   265,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,  2100,    63,    64,
      -1,    -1,  2105,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    63,    64,    -1,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    63,    64,    -1,    -1,
      -1,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     454,   455,   456,   457,    63,    64,    -1,   461,    -1,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,   473,
      -1,    -1,    -1,    -1,   478,   479,    -1,   481,   482,   483,
     484,   485,   486,    -1,    -1,    -1,    -1,    -1,   492,   257,
     258,   259,   260,    -1,    -1,    -1,    -1,   265,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,  1706,    -1,
      -1,    -1,  1710,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   526,   527,   528,   529,   530,   531,   532,   533,
     534,   535,   536,   537,   538,   539,   540,   541,   542,   543,
     544,   545,    -1,    -1,    -1,    -1,    -1,   551,   552,   553,
     554,   555,    -1,   557,    -1,   559,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   571,    -1,    -1,
      -1,    -1,    -1,    -1,   578,    -1,    -1,    -1,    -1,   583,
      -1,    -1,   257,   258,   259,   260,    -1,    -1,    -1,    -1,
     265,    -1,    -1,    -1,    -1,    -1,    -1,   257,   258,   259,
     260,    -1,    -1,    -1,    -1,   265,    -1,    -1,   612,   613,
     614,   615,   616,   617,   618,   619,   620,   621,   622,   623,
     257,   258,   259,   260,    -1,    -1,    -1,    -1,   265,    -1,
      63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,    -1,   257,   258,
     259,   260,    -1,   657,    -1,    -1,   265,    -1,   662,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   675,   676,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   688,    -1,    -1,     3,     4,     5,
     694,     7,     8,     9,    10,    -1,    90,    91,    92,    93,
      94,   705,   706,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     104,    -1,    -1,    -1,    30,    31,   110,   111,    -1,    -1,
      -1,    -1,   116,   117,   118,   119,   120,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   748,    -1,    -1,    63,    64,    65,
      66,    67,    68,    69,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    81,    -1,    -1,    84,    -1,
      -1,    -1,   166,    89,    71,    72,    73,    74,    75,    76,
      77,    97,    -1,    -1,    -1,   101,   102,    -1,    -1,   105,
      -1,   107,    -1,    -1,   110,    -1,    -1,    -1,    -1,   115,
      -1,    -1,    -1,   807,    -1,    -1,   122,    -1,    -1,    -1,
     126,   127,    -1,    -1,    -1,    -1,   820,   821,   822,   823,
     136,    -1,   138,   139,   257,   258,   259,   260,   144,   145,
     263,   147,   148,   149,   150,    -1,    -1,    -1,    -1,    -1,
      -1,   157,    -1,    -1,   160,    -1,    -1,   163,   164,   165,
      -1,    -1,   168,   169,   170,   171,   172,    -1,    -1,   175,
     176,   177,   178,   179,   180,   181,   182,   183,   184,   185,
     186,   187,   188,   189,   190,   191,   192,   193,   194,   195,
     196,   197,   198,   199,   200,   201,   202,   203,   204,   205,
     206,   207,   208,   209,   210,   211,   212,   213,   214,   215,
     216,   217,   218,   219,   220,   221,   222,   223,   224,   225,
     226,   227,   228,    -1,   230,   231,   232,   233,    -1,   235,
     236,    -1,   238,   239,   240,    -1,   242,   243,   244,   245,
     246,   247,   248,    -1,    -1,    -1,    -1,    -1,   254,   255,
      -1,   257,    -1,    -1,    63,    64,    -1,    -1,   264,    -1,
     266,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
     257,   258,   259,   260,    -1,    -1,    -1,    -1,    63,    64,
     974,   975,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,    -1,    -1,    -1,    63,    64,    -1,
     994,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,  1007,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,  1020,    -1,    -1,    -1,
      -1,    -1,  1026,  1027,    63,    64,    -1,    -1,  1032,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
      63,    64,  1046,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,  1066,    -1,    -1,    -1,    -1,  1071,  1072,  1073,
      -1,    -1,  1076,    -1,    -1,  1079,    -1,  1081,    -1,  1083,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,  1092,    -1,
      -1,    -1,  1096,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
    1104,    -1,  1106,    -1,    -1,    -1,    -1,    -1,  1112,    -1,
      -1,    -1,  1116,  1117,  1118,    -1,    -1,  1121,  1122,    -1,
      -1,  1125,    -1,    -1,  1128,    -1,    -1,  1131,    -1,  1133,
      -1,  1135,    -1,    -1,    -1,  1139,    -1,  1141,   257,   258,
     259,   260,    -1,    -1,    -1,    -1,   265,    -1,    -1,  1153,
    1154,  1155,    -1,    -1,     5,    -1,    -1,    -1,    -1,    10,
      -1,  1165,   257,   258,   259,   260,    -1,    -1,   263,  1173,
    1174,    -1,  1176,  1177,  1178,    -1,    -1,    -1,    -1,    -1,
      31,   257,   258,   259,   260,  1189,  1190,    -1,  1192,   265,
      -1,    -1,  1196,  1197,  1198,    -1,  1200,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,  1208,    -1,    -1,    -1,    -1,    -1,
    1214,    -1,    -1,  1217,    -1,    -1,    -1,    -1,   257,   258,
     259,   260,    -1,    -1,    -1,  1229,   265,    -1,  1232,  1233,
    1234,    -1,  1236,  1237,   257,   258,   259,   260,    63,    64,
      -1,  1245,   265,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,   105,    -1,   107,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,  1273,
      -1,  1275,  1276,  1277,    -1,   126,   127,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,  1289,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   144,   145,    -1,   147,   148,   149,    -1,
      -1,    -1,    -1,    -1,    -1,  1309,   157,    -1,    -1,   160,
      -1,    -1,   163,   164,   165,  1319,    -1,   168,   169,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,  1332,  1333,
      -1,    -1,    -1,  1337,  1338,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,  1346,  1347,    -1,   196,   197,   198,    -1,    -1,
      -1,   202,   203,   204,    -1,   206,    -1,   208,   209,   210,
      -1,    -1,    -1,    -1,   215,   216,   217,   218,   219,   220,
     221,    -1,    -1,   224,    -1,   226,    -1,   228,    -1,    -1,
     231,    -1,   233,    -1,    -1,   236,    -1,    -1,   239,   240,
      -1,   242,   243,    -1,   245,    -1,   247,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   255,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   264,   265,    63,    64,  1421,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,   257,   258,   259,   260,    -1,    -1,    47,    48,
     265,    -1,    -1,    -1,   257,   258,   259,   260,    -1,    58,
      -1,    60,    61,    62,    63,    64,    65,    66,    67,    68,
      69,    -1,    -1,    -1,    -1,    74,    75,    76,    77,    78,
      79,    80,    81,    82,    83,    84,    85,    63,    64,    -1,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,    -1,    -1,
      -1,  1515,    -1,    -1,    -1,    -1,  1520,    -1,    -1,    -1,
      -1,  1525,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    63,    64,    -1,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,    -1,
      -1,    -1,  1556,  1557,  1558,    -1,  1560,    -1,   167,    -1,
      -1,    -1,    -1,  1567,    -1,    -1,    -1,  1571,  1572,    -1,
      -1,    -1,    -1,  1577,    -1,  1579,  1580,    -1,    -1,    -1,
    1584,    -1,    -1,    -1,    -1,    -1,    -1,    -1,  1592,    -1,
      -1,  1595,  1596,    -1,  1598,    -1,    -1,  1601,    -1,    -1,
      -1,    -1,  1606,    -1,    -1,    -1,    -1,    -1,    -1,   257,
     258,   259,   260,  1617,    -1,    -1,    -1,   265,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,  1635,    -1,  1637,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,  1647,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,  1656,    -1,  1658,    -1,    -1,    -1,    -1,  1663,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,  1672,    -1,
      -1,   257,   258,   259,   260,    -1,    -1,    -1,  1682,   265,
      -1,  1685,    -1,    -1,    -1,    -1,   257,   258,   259,   260,
      -1,    -1,    63,    64,   265,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,    -1,    -1,
    1714,  1715,    -1,    -1,  1718,    -1,    -1,    -1,    -1,   328,
      -1,    -1,  1726,    -1,    -1,    -1,   335,   257,   258,   259,
     260,  1735,  1736,   342,   343,   265,  1740,    -1,    -1,    -1,
      -1,  1745,    -1,    -1,    -1,  1749,    -1,   356,   357,   358,
     359,   360,   361,   362,    -1,    -1,   365,   366,   367,   368,
      -1,    -1,  1766,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,  1791,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,  1802,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
    1814,    -1,  1816,    -1,  1818,    -1,    -1,    -1,    -1,    -1,
    1824,    -1,    -1,  1827,    -1,  1829,    -1,    -1,  1832,  1833,
      -1,    -1,  1836,    -1,    -1,    -1,    -1,    -1,    -1,  1843,
      -1,  1845,  1846,  1847,    -1,    -1,  1850,    -1,    -1,    -1,
      -1,    -1,  1856,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   470,   471,   472,    -1,  1869,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,  1880,    -1,    -1,    -1,
      -1,    -1,   491,    -1,  1888,  1889,   257,   258,   259,   260,
      63,    64,    -1,    -1,   265,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,  1916,    -1,    -1,  1919,    -1,    63,    64,  1923,
      -1,  1925,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
    1964,    -1,  1966,    -1,    -1,  1969,   257,   258,   259,   260,
      -1,    -1,    -1,  1977,   265,    -1,  1980,    -1,    -1,    -1,
    1984,    -1,    -1,    -1,    -1,    -1,    -1,    -1,  1992,    -1,
    1994,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,  2016,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
    2034,    -1,  2036,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,     3,     4,     5,    -1,     7,     8,
       9,    10,    -1,    -1,    -1,  2059,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,  2068,    -1,    -1,    -1,    -1,    -1,
      -1,    30,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   257,   258,   259,   260,    -1,    -1,
     699,    -1,   265,    -1,   703,    -1,    -1,    -1,    -1,    -1,
     709,    -1,    -1,    -1,    63,    64,    65,    66,    67,    68,
      69,   257,   258,   259,   260,   724,   725,    -1,    -1,   265,
      -1,    -1,    81,   732,    -1,    84,    -1,    -1,   737,    -1,
      89,    -1,    -1,   742,    -1,   744,    -1,    -1,    97,    -1,
      -1,    -1,   101,   102,    -1,    -1,   105,   756,   107,   758,
      -1,   760,    -1,   762,   763,   764,   115,    -1,    -1,    -1,
      -1,   770,    -1,   122,    -1,    -1,   775,   126,   127,    -1,
      -1,    -1,    -1,    -1,   783,    -1,    -1,   136,    -1,   138,
     139,    -1,   791,    -1,    -1,   144,   145,    -1,   147,   148,
     149,   150,    -1,    -1,    -1,    -1,    -1,    -1,   157,    -1,
      -1,   160,    -1,    -1,   163,   164,   165,    -1,    -1,   168,
     169,   170,   171,   172,    -1,    -1,   175,   176,   177,   178,
     179,   180,   181,   182,   183,   184,   185,   186,   187,   188,
     189,   190,   191,   192,   193,   194,   195,   196,   197,   198,
     199,   200,   201,   202,   203,   204,   205,   206,   207,   208,
     209,   210,   211,   212,   213,   214,   215,   216,   217,   218,
     219,   220,   221,   222,   223,   224,   225,   226,   227,   228,
      -1,   230,   231,   232,   233,    -1,   235,   236,    -1,   238,
     239,   240,    -1,   242,   243,   244,   245,   246,   247,   248,
      -1,    -1,    -1,    -1,    -1,   254,   255,    -1,   257,    -1,
      -1,    -1,    -1,    -1,    -1,   264,    -1,   266,    -1,    -1,
      -1,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,    -1,    -1,    63,
      64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,    -1,    -1,    -1,    -1,    -1,
      63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,     3,     4,
       5,    -1,     7,     8,     9,    10,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,  1052,    -1,    30,    31,    -1,    -1,    -1,
      -1,  1060,    -1,    -1,    -1,    -1,  1065,    -1,  1067,    -1,
    1069,  1070,    -1,    -1,    -1,  1074,  1075,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    63,    64,
      65,    66,    67,    68,    69,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    81,    -1,    -1,    84,
      -1,    -1,    -1,    -1,    89,   257,   258,   259,   260,    -1,
      -1,    -1,    97,   265,    -1,    -1,   101,   102,    -1,    -1,
     105,    -1,   107,   257,   258,   259,   260,    -1,    -1,    -1,
     115,   265,    -1,    -1,    -1,    -1,    -1,   122,    -1,    -1,
      -1,   126,   127,    -1,   257,   258,   259,   260,    -1,    -1,
      -1,   136,   265,   138,   139,    -1,    -1,  1166,  1167,   144,
     145,    -1,   147,   148,   149,   150,   257,   258,   259,   260,
      -1,    -1,   157,    -1,   265,   160,    -1,    -1,   163,   164,
     165,    -1,  1191,   168,   169,   170,   171,   172,    -1,    -1,
     175,   176,   177,   178,   179,   180,   181,   182,   183,   184,
     185,   186,   187,   188,   189,   190,   191,   192,   193,   194,
     195,   196,   197,   198,   199,   200,   201,   202,   203,   204,
     205,   206,   207,   208,   209,   210,   211,   212,   213,   214,
     215,   216,   217,   218,   219,   220,   221,   222,   223,   224,
     225,   226,   227,   228,    -1,   230,   231,   232,   233,    -1,
     235,   236,    -1,   238,   239,   240,    -1,   242,   243,   244,
     245,   246,   247,   248,    -1,    -1,    -1,    -1,    -1,   254,
     255,    -1,   257,    -1,    -1,    -1,    -1,    -1,    -1,   264,
      -1,   266,    -1,    -1,     3,     4,     5,    -1,     7,     8,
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
      -1,    -1,    -1,    -1,    -1,    -1,   115,    -1,    -1,    -1,
      -1,    -1,    -1,   122,    -1,    -1,    -1,   126,   127,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   136,    -1,   138,
     139,    -1,    -1,    -1,    -1,   144,   145,    -1,   147,   148,
     149,   150,    -1,    -1,    -1,    -1,    -1,    -1,   157,    -1,
      -1,   160,    -1,    -1,   163,   164,   165,    -1,    -1,   168,
     169,   170,   171,   172,    -1,    -1,   175,   176,   177,   178,
     179,   180,   181,   182,   183,   184,   185,   186,   187,   188,
     189,   190,   191,   192,   193,   194,   195,   196,   197,   198,
     199,   200,   201,   202,   203,   204,   205,   206,   207,   208,
     209,   210,   211,   212,   213,   214,   215,   216,   217,   218,
     219,   220,   221,   222,   223,   224,   225,   226,   227,   228,
      -1,   230,   231,   232,   233,    -1,   235,   236,    -1,   238,
     239,   240,    -1,   242,   243,   244,   245,   246,   247,   248,
      -1,    -1,    -1,    -1,    -1,   254,   255,    -1,   257,    -1,
      -1,    -1,    -1,  1552,    -1,   264,  1555,   266,    -1,    -1,
    1559,    -1,    -1,    -1,    -1,     3,     4,     5,    -1,     7,
       8,     9,    10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    30,    31,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,  1621,    -1,    -1,    63,    64,    65,    66,    67,
      68,    69,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    81,    -1,    -1,    84,    63,    64,    -1,
      -1,    89,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,   101,   102,    -1,    -1,   105,    -1,   107,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   115,    -1,    -1,
      -1,    -1,    -1,    -1,   122,    -1,    -1,    -1,   126,   127,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   136,    -1,
     138,   139,    -1,    -1,    -1,    -1,   144,   145,    -1,   147,
     148,   149,   150,    -1,    -1,    -1,    -1,    -1,    -1,   157,
      -1,    -1,   160,    -1,    -1,   163,   164,   165,    -1,    -1,
     168,   169,   170,   171,   172,    -1,    -1,   175,   176,   177,
     178,   179,   180,   181,   182,   183,   184,   185,   186,   187,
     188,   189,   190,   191,   192,   193,   194,   195,   196,   197,
     198,   199,   200,   201,   202,   203,   204,   205,   206,   207,
     208,   209,   210,   211,   212,   213,   214,   215,   216,   217,
     218,   219,   220,   221,   222,   223,   224,   225,   226,   227,
     228,    -1,   230,   231,   232,   233,    -1,   235,   236,    -1,
     238,   239,   240,    -1,   242,   243,   244,   245,   246,   247,
     248,    -1,    -1,    -1,  1813,    -1,   254,   255,  1817,   257,
      -1,    -1,    -1,    -1,    -1,    -1,   264,   265,     3,     4,
       5,    -1,     7,     8,     9,    10,    -1,    -1,    -1,    -1,
      -1,   257,   258,   259,   260,    -1,    -1,    -1,    -1,   265,
      -1,    -1,    -1,    -1,    -1,    30,    31,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    63,    64,
      65,    66,    67,    68,    69,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    81,    -1,    -1,    84,
      63,    64,    -1,    -1,    89,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,   101,   102,    -1,    -1,
     105,    -1,   107,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     115,    -1,    -1,    -1,    -1,    -1,    -1,   122,    -1,    -1,
      -1,   126,   127,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   136,    -1,   138,   139,    -1,    -1,    -1,    -1,   144,
     145,    -1,   147,   148,   149,   150,    -1,    -1,    -1,    -1,
      -1,    -1,   157,    -1,    -1,   160,    -1,    -1,   163,   164,
     165,    -1,    -1,   168,   169,   170,   171,   172,    -1,    -1,
     175,   176,   177,   178,   179,   180,   181,   182,   183,   184,
     185,   186,   187,   188,   189,   190,   191,   192,   193,   194,
     195,   196,   197,   198,   199,   200,   201,   202,   203,   204,
     205,   206,   207,   208,   209,   210,   211,   212,   213,   214,
     215,   216,   217,   218,   219,   220,   221,   222,   223,   224,
     225,   226,   227,   228,    -1,   230,   231,   232,   233,    -1,
     235,   236,    -1,   238,   239,   240,    -1,   242,   243,   244,
     245,   246,   247,   248,    -1,    -1,    -1,    -1,    -1,   254,
     255,    -1,   257,    -1,    -1,    -1,    -1,    -1,    -1,   264,
     265,     3,     4,     5,    -1,     7,     8,     9,    10,    -1,
      -1,    -1,    -1,    -1,   257,   258,   259,   260,    -1,    -1,
      -1,    -1,   265,    -1,    -1,    -1,    -1,    -1,    30,    31,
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
      -1,    -1,   144,   145,    -1,   147,   148,   149,   150,    -1,
      -1,    -1,    -1,    -1,    -1,   157,    -1,    -1,   160,    -1,
      -1,   163,   164,   165,    -1,    -1,   168,   169,   170,   171,
     172,    -1,    -1,   175,   176,   177,   178,   179,   180,   181,
     182,   183,   184,   185,   186,   187,   188,   189,   190,   191,
     192,   193,   194,   195,   196,   197,   198,   199,   200,   201,
     202,   203,   204,   205,   206,   207,   208,   209,   210,   211,
     212,   213,   214,   215,   216,   217,   218,   219,   220,   221,
     222,   223,   224,   225,   226,   227,   228,    -1,   230,   231,
     232,   233,    -1,   235,   236,    -1,   238,   239,   240,    -1,
     242,   243,   244,   245,   246,   247,   248,    -1,    -1,    -1,
      -1,    -1,   254,   255,    -1,   257,    -1,    -1,    -1,    -1,
      -1,    -1,   264,   265,     3,     4,     5,    -1,     7,     8,
       9,    10,    -1,    -1,    -1,    -1,    -1,   257,   258,   259,
     260,    -1,    -1,    -1,    -1,   265,    -1,    -1,    -1,    -1,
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
     139,    -1,    -1,   142,   143,   144,   145,    -1,   147,   148,
     149,   150,    -1,   152,   153,   154,   155,    -1,   157,    -1,
      -1,   160,    -1,    -1,   163,   164,   165,    -1,    -1,   168,
     169,   170,   171,   172,    -1,    -1,   175,   176,   177,   178,
     179,   180,   181,   182,   183,   184,   185,   186,   187,   188,
     189,   190,   191,   192,   193,   194,   195,   196,   197,   198,
     199,   200,   201,   202,   203,   204,   205,   206,   207,   208,
     209,   210,   211,   212,   213,   214,   215,   216,   217,   218,
     219,   220,   221,   222,   223,   224,   225,   226,   227,   228,
      -1,   230,   231,   232,   233,    -1,   235,   236,    -1,   238,
     239,   240,    -1,   242,   243,   244,   245,   246,   247,   248,
      -1,    -1,    -1,    -1,    -1,   254,   255,    -1,   257,    -1,
      -1,    -1,     3,     4,     5,   264,     7,     8,     9,    10,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    30,
      31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      61,    -1,    63,    64,    65,    66,    67,    68,    69,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      81,    -1,    -1,    84,    -1,    -1,    -1,    -1,    89,    -1,
      -1,    -1,    -1,    -1,    95,    -1,    -1,    -1,    -1,    -1,
     101,   102,    -1,    -1,   105,    -1,   107,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   115,    -1,    -1,    -1,    -1,    -1,
      -1,   122,    -1,    -1,    -1,   126,   127,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   136,    -1,   138,   139,    -1,
      -1,   142,   143,   144,   145,    -1,   147,   148,   149,   150,
     151,    -1,    -1,    -1,   155,    -1,   157,    -1,    -1,   160,
      -1,    -1,   163,   164,   165,    -1,    -1,   168,   169,   170,
     171,   172,    -1,    -1,   175,   176,   177,   178,   179,   180,
     181,   182,   183,   184,   185,   186,   187,   188,   189,   190,
     191,   192,   193,   194,   195,   196,   197,   198,   199,   200,
     201,   202,   203,   204,   205,   206,   207,   208,   209,   210,
     211,   212,   213,   214,   215,   216,   217,   218,   219,   220,
     221,   222,   223,   224,   225,   226,   227,   228,    -1,   230,
     231,   232,   233,    -1,   235,   236,    -1,   238,   239,   240,
      -1,   242,   243,   244,   245,   246,   247,   248,    -1,    -1,
      -1,    -1,    -1,   254,   255,    -1,   257,    -1,    -1,    -1,
       3,     4,     5,   264,     7,     8,     9,    10,    -1,    -1,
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
     143,   144,   145,    -1,   147,   148,   149,   150,    -1,   152,
      -1,    -1,   155,    -1,   157,    -1,    -1,   160,    -1,    -1,
     163,   164,   165,    -1,    -1,   168,   169,   170,   171,   172,
      -1,    -1,   175,   176,   177,   178,   179,   180,   181,   182,
     183,   184,   185,   186,   187,   188,   189,   190,   191,   192,
     193,   194,   195,   196,   197,   198,   199,   200,   201,   202,
     203,   204,   205,   206,   207,   208,   209,   210,   211,   212,
     213,   214,   215,   216,   217,   218,   219,   220,   221,   222,
     223,   224,   225,   226,   227,   228,    -1,   230,   231,   232,
     233,    -1,   235,   236,    -1,   238,   239,   240,    -1,   242,
     243,   244,   245,   246,   247,   248,    -1,    -1,    -1,    -1,
      -1,   254,   255,    -1,   257,    -1,    -1,    -1,     3,     4,
       5,   264,     7,     8,     9,    10,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    30,    31,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    61,    -1,    63,    64,
      65,    66,    67,    68,    69,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    81,    -1,    -1,    84,
      -1,    -1,    -1,    -1,    89,    -1,    -1,    -1,    -1,    -1,
      95,    -1,    -1,    -1,    -1,    -1,   101,   102,    -1,    -1,
     105,    -1,   107,    -1,    -1,    -1,   111,    -1,    -1,    -1,
     115,    -1,    -1,    -1,    -1,    -1,    -1,   122,    -1,    -1,
      -1,   126,   127,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   136,    -1,   138,   139,    -1,    -1,   142,    -1,   144,
     145,    -1,   147,   148,   149,   150,    -1,    -1,    -1,    -1,
      -1,    -1,   157,    -1,    -1,   160,    -1,    -1,   163,   164,
     165,    -1,    -1,   168,   169,   170,   171,   172,    -1,    -1,
     175,   176,   177,   178,   179,   180,   181,   182,   183,   184,
     185,   186,   187,   188,   189,   190,   191,   192,   193,   194,
     195,   196,   197,   198,   199,   200,   201,   202,   203,   204,
     205,   206,   207,   208,   209,   210,   211,   212,   213,   214,
     215,   216,   217,   218,   219,   220,   221,   222,   223,   224,
     225,   226,   227,   228,    -1,   230,   231,   232,   233,    -1,
     235,   236,    -1,   238,   239,   240,    -1,   242,   243,   244,
     245,   246,   247,   248,    -1,    -1,    -1,    -1,    -1,   254,
     255,    -1,   257,    -1,    -1,    -1,     3,     4,     5,   264,
       7,     8,     9,    10,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    30,    31,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    63,    64,    65,    66,
      67,    68,    69,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    81,    -1,    -1,    84,    -1,    -1,
      -1,    -1,    89,    -1,    -1,    -1,    -1,    -1,    95,    -1,
      -1,    -1,    -1,    -1,   101,   102,    -1,    -1,   105,    -1,
     107,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   115,    -1,
      -1,    -1,    -1,    -1,    -1,   122,    -1,    -1,    -1,   126,
     127,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   136,
      -1,   138,   139,    -1,    -1,   142,   143,   144,   145,    -1,
     147,   148,   149,   150,    -1,    -1,    -1,    -1,   155,    -1,
     157,    -1,    -1,   160,    -1,    -1,   163,   164,   165,    -1,
      -1,   168,   169,   170,   171,   172,    -1,    -1,   175,   176,
     177,   178,   179,   180,   181,   182,   183,   184,   185,   186,
     187,   188,   189,   190,   191,   192,   193,   194,   195,   196,
     197,   198,   199,   200,   201,   202,   203,   204,   205,   206,
     207,   208,   209,   210,   211,   212,   213,   214,   215,   216,
     217,   218,   219,   220,   221,   222,   223,   224,   225,   226,
     227,   228,    -1,   230,   231,   232,   233,    -1,   235,   236,
      -1,   238,   239,   240,    -1,   242,   243,   244,   245,   246,
     247,   248,    -1,    -1,    -1,    -1,    -1,   254,   255,    -1,
     257,    -1,    -1,    -1,     3,     4,     5,   264,     7,     8,
       9,    10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    22,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    30,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    61,    -1,    63,    64,    65,    66,    67,    68,
      69,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    81,    -1,    -1,    84,    63,    64,    -1,    -1,
      89,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,   101,   102,    -1,    -1,   105,    -1,   107,    -1,
      -1,    -1,   111,    -1,    -1,    -1,   115,    -1,    -1,    -1,
      -1,    -1,    -1,   122,    -1,    -1,    -1,   126,   127,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   136,    -1,   138,
     139,    -1,    -1,    -1,    -1,   144,   145,    -1,   147,   148,
     149,   150,    -1,    -1,    -1,    -1,    -1,    -1,   157,    -1,
      -1,   160,    -1,    -1,   163,   164,   165,    -1,    -1,   168,
     169,   170,   171,   172,    -1,    -1,   175,   176,   177,   178,
     179,   180,   181,   182,   183,   184,   185,   186,   187,   188,
     189,   190,   191,   192,   193,   194,   195,   196,   197,   198,
     199,   200,   201,   202,   203,   204,   205,   206,   207,   208,
     209,   210,   211,   212,   213,   214,   215,   216,   217,   218,
     219,   220,   221,   222,   223,   224,   225,   226,   227,   228,
      -1,   230,   231,   232,   233,    -1,   235,   236,    -1,   238,
     239,   240,    -1,   242,   243,   244,   245,   246,   247,   248,
      -1,    -1,    -1,    -1,    -1,   254,   255,    -1,   257,    -1,
      -1,    -1,     3,     4,     5,   264,     7,     8,     9,    10,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     257,   258,   259,   260,    -1,    -1,    -1,    -1,   265,    30,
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
      -1,   142,   143,   144,   145,    -1,   147,   148,   149,   150,
      -1,    -1,    -1,    -1,    -1,    -1,   157,    -1,    -1,   160,
      -1,    -1,   163,   164,   165,    -1,    -1,   168,   169,   170,
     171,   172,    -1,    -1,   175,   176,   177,   178,   179,   180,
     181,   182,   183,   184,   185,   186,   187,   188,   189,   190,
     191,   192,   193,   194,   195,   196,   197,   198,   199,   200,
     201,   202,   203,   204,   205,   206,   207,   208,   209,   210,
     211,   212,   213,   214,   215,   216,   217,   218,   219,   220,
     221,   222,   223,   224,   225,   226,   227,   228,    -1,   230,
     231,   232,   233,    -1,   235,   236,    -1,   238,   239,   240,
      -1,   242,   243,   244,   245,   246,   247,   248,    -1,    -1,
      -1,    -1,    -1,   254,   255,    -1,   257,    -1,    -1,    -1,
       3,     4,     5,   264,     7,     8,     9,    10,    -1,    12,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   257,   258,
     259,   260,    -1,    -1,    -1,    -1,   265,    30,    31,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      53,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      63,    64,    65,    66,    67,    68,    69,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    81,    -1,
      -1,    84,    63,    64,    -1,    -1,    89,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,   101,   102,
      -1,    -1,   105,    -1,   107,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   115,    -1,    -1,    -1,    -1,    -1,    -1,   122,
      -1,    -1,    -1,   126,   127,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   136,    -1,   138,   139,    -1,    -1,    -1,
      -1,   144,   145,    -1,   147,   148,   149,   150,    -1,    -1,
      -1,    -1,    -1,    -1,   157,    -1,    -1,   160,    -1,    -1,
     163,   164,   165,    -1,    -1,   168,   169,   170,   171,   172,
      -1,    -1,   175,   176,   177,   178,   179,   180,   181,   182,
     183,   184,   185,   186,   187,   188,   189,   190,   191,   192,
     193,   194,   195,   196,   197,   198,   199,   200,   201,   202,
     203,   204,   205,   206,   207,   208,   209,   210,   211,   212,
     213,   214,   215,   216,   217,   218,   219,   220,   221,   222,
     223,   224,   225,   226,   227,   228,    -1,   230,   231,   232,
     233,    -1,   235,   236,    -1,   238,   239,   240,    -1,   242,
     243,   244,   245,   246,   247,   248,    -1,    -1,    -1,    -1,
      -1,   254,   255,    -1,   257,    -1,    -1,    -1,     3,     4,
       5,   264,     7,     8,     9,    10,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   257,   258,   259,   260,
      -1,    -1,    -1,    -1,   265,    30,    31,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    63,    64,
      65,    66,    67,    68,    69,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    81,    -1,    -1,    84,
      63,    64,    -1,    -1,    89,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,   101,   102,    -1,    -1,
     105,    -1,   107,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     115,    -1,    -1,    -1,    -1,    -1,    -1,   122,    -1,    -1,
      -1,   126,   127,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   136,    -1,   138,   139,    -1,    -1,    -1,   143,   144,
     145,   146,   147,   148,   149,   150,    -1,    -1,    -1,    -1,
      -1,    -1,   157,    -1,    -1,   160,    -1,    -1,   163,   164,
     165,    -1,    -1,   168,   169,   170,   171,   172,    -1,    -1,
     175,   176,   177,   178,   179,   180,   181,   182,   183,   184,
     185,   186,   187,   188,   189,   190,   191,   192,   193,   194,
     195,   196,   197,   198,   199,   200,   201,   202,   203,   204,
     205,   206,   207,   208,   209,   210,   211,   212,   213,   214,
     215,   216,   217,   218,   219,   220,   221,   222,   223,   224,
     225,   226,   227,   228,    -1,   230,   231,   232,   233,    -1,
     235,   236,    -1,   238,   239,   240,    -1,   242,   243,   244,
     245,   246,   247,   248,    -1,    -1,    -1,    -1,    -1,   254,
     255,    -1,   257,    -1,    -1,    -1,     3,     4,     5,   264,
       7,     8,     9,    10,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   257,   258,   259,   260,    -1,    -1,
      -1,    -1,   265,    30,    31,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    63,    64,    65,    66,
      67,    68,    69,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    81,    -1,    -1,    84,    -1,    -1,
      -1,    -1,    89,    -1,    -1,    -1,    -1,    -1,    95,    -1,
      -1,    -1,    -1,    -1,   101,   102,    -1,    -1,   105,    -1,
     107,    -1,    -1,    -1,   111,    -1,    -1,    -1,   115,    -1,
      -1,    -1,    -1,    -1,    -1,   122,    -1,    -1,    -1,   126,
     127,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   136,
      -1,   138,   139,    -1,    -1,    -1,    -1,   144,   145,    -1,
     147,   148,   149,   150,    -1,    -1,    -1,    -1,    -1,    -1,
     157,    -1,    -1,   160,    -1,    -1,   163,   164,   165,    -1,
      -1,   168,   169,   170,   171,   172,    -1,    -1,   175,   176,
     177,   178,   179,   180,   181,   182,   183,   184,   185,   186,
     187,   188,   189,   190,   191,   192,   193,   194,   195,   196,
     197,   198,   199,   200,   201,   202,   203,   204,   205,   206,
     207,   208,   209,   210,   211,   212,   213,   214,   215,   216,
     217,   218,   219,   220,   221,   222,   223,   224,   225,   226,
     227,   228,    -1,   230,   231,   232,   233,    -1,   235,   236,
      -1,   238,   239,   240,    -1,   242,   243,   244,   245,   246,
     247,   248,    -1,    -1,    -1,    -1,    -1,   254,   255,    -1,
     257,    -1,    -1,    -1,     3,     4,     5,   264,     7,     8,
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
     139,    -1,    -1,    -1,   143,   144,   145,    -1,   147,   148,
     149,   150,    -1,    -1,    -1,    -1,    -1,    -1,   157,    -1,
      -1,   160,    -1,    -1,   163,   164,   165,    -1,    -1,   168,
     169,   170,   171,   172,    -1,    -1,   175,   176,   177,   178,
     179,   180,   181,   182,   183,   184,   185,   186,   187,   188,
     189,   190,   191,   192,   193,   194,   195,   196,   197,   198,
     199,   200,   201,   202,   203,   204,   205,   206,   207,   208,
     209,   210,   211,   212,   213,   214,   215,   216,   217,   218,
     219,   220,   221,   222,   223,   224,   225,   226,   227,   228,
      -1,   230,   231,   232,   233,    -1,   235,   236,    -1,   238,
     239,   240,    -1,   242,   243,   244,   245,   246,   247,   248,
      -1,    -1,    -1,    -1,    -1,   254,   255,    -1,   257,    -1,
      -1,    -1,     3,     4,     5,   264,     7,     8,     9,    10,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     257,   258,   259,   260,    -1,    -1,    -1,    -1,   265,    30,
      31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    63,    64,    65,    66,    67,    68,    69,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      81,    -1,    -1,    84,    63,    64,    -1,    -1,    89,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
     101,   102,    -1,    -1,   105,    -1,   107,    -1,    -1,    -1,
      -1,   112,   113,    -1,   115,    -1,    -1,    -1,    -1,    -1,
      -1,   122,    -1,    -1,    -1,   126,   127,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   136,    -1,   138,   139,    -1,
      -1,    -1,    -1,   144,   145,    -1,   147,   148,   149,   150,
      -1,    -1,    -1,    -1,    -1,    -1,   157,    -1,    -1,   160,
      -1,    -1,   163,   164,   165,    -1,    -1,   168,   169,   170,
     171,   172,    -1,    -1,   175,   176,   177,   178,   179,   180,
     181,   182,   183,   184,   185,   186,   187,   188,   189,   190,
     191,   192,   193,   194,   195,   196,   197,   198,   199,   200,
     201,   202,   203,   204,   205,   206,   207,   208,   209,   210,
     211,   212,   213,   214,   215,   216,   217,   218,   219,   220,
     221,   222,   223,   224,   225,   226,   227,   228,    -1,   230,
     231,   232,   233,    -1,   235,   236,    -1,   238,   239,   240,
      -1,   242,   243,   244,   245,   246,   247,   248,    -1,    -1,
      -1,    -1,    -1,   254,   255,    -1,   257,    -1,    -1,    -1,
       3,     4,     5,   264,     7,     8,     9,    10,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   257,   258,
     259,   260,    -1,    -1,    -1,    -1,   265,    30,    31,    -1,
      -1,    34,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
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
      -1,   144,   145,    -1,   147,   148,   149,   150,    -1,    -1,
      -1,    -1,    -1,    -1,   157,    -1,    -1,   160,    -1,    -1,
     163,   164,   165,    -1,    -1,   168,   169,   170,   171,   172,
      -1,    -1,   175,   176,   177,   178,   179,   180,   181,   182,
     183,   184,   185,   186,   187,   188,   189,   190,   191,   192,
     193,   194,   195,   196,   197,   198,   199,   200,   201,   202,
     203,   204,   205,   206,   207,   208,   209,   210,   211,   212,
     213,   214,   215,   216,   217,   218,   219,   220,   221,   222,
     223,   224,   225,   226,   227,   228,    -1,   230,   231,   232,
     233,    -1,   235,   236,    -1,   238,   239,   240,    -1,   242,
     243,   244,   245,   246,   247,   248,    -1,    -1,    -1,    -1,
      -1,   254,   255,    -1,   257,    -1,    -1,    -1,     3,     4,
       5,   264,     7,     8,     9,    10,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   257,   258,   259,   260,
      -1,    -1,    -1,    -1,   265,    30,    31,    -1,    -1,    -1,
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
     145,    -1,   147,   148,   149,   150,    -1,    -1,    -1,    -1,
      -1,    -1,   157,    -1,    -1,   160,    -1,    -1,   163,   164,
     165,    -1,    -1,   168,   169,   170,   171,   172,    -1,    -1,
     175,   176,   177,   178,   179,   180,   181,   182,   183,   184,
     185,   186,   187,   188,   189,   190,   191,   192,   193,   194,
     195,   196,   197,   198,   199,   200,   201,   202,   203,   204,
     205,   206,   207,   208,   209,   210,   211,   212,   213,   214,
     215,   216,   217,   218,   219,   220,   221,   222,   223,   224,
     225,   226,   227,   228,    -1,   230,   231,   232,   233,    -1,
     235,   236,    -1,   238,   239,   240,    -1,   242,   243,   244,
     245,   246,   247,   248,    -1,    -1,    -1,    -1,    -1,   254,
     255,    -1,   257,    -1,    -1,    -1,     3,     4,     5,   264,
       7,     8,     9,    10,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   257,   258,   259,   260,    -1,    -1,
      -1,    -1,   265,    30,    31,    -1,    -1,    -1,    -1,    -1,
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
     147,   148,   149,   150,    -1,    -1,    -1,    -1,    -1,    -1,
     157,    -1,    -1,   160,    -1,    -1,   163,   164,   165,    -1,
      -1,   168,   169,   170,   171,   172,    -1,    -1,   175,   176,
     177,   178,   179,   180,   181,   182,   183,   184,   185,   186,
     187,   188,   189,   190,   191,   192,   193,   194,   195,   196,
     197,   198,   199,   200,   201,   202,   203,   204,   205,   206,
     207,   208,   209,   210,   211,   212,   213,   214,   215,   216,
     217,   218,   219,   220,   221,   222,   223,   224,   225,   226,
     227,   228,    -1,   230,   231,   232,   233,    -1,   235,   236,
      -1,   238,   239,   240,    -1,   242,   243,   244,   245,   246,
     247,   248,    -1,    -1,    -1,    -1,    -1,   254,   255,    -1,
     257,    -1,    -1,    -1,     3,     4,     5,   264,     7,     8,
       9,    10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   257,   258,   259,   260,    -1,    -1,    -1,    -1,
     265,    30,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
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
     139,    -1,    -1,    -1,    -1,   144,   145,    -1,   147,   148,
     149,   150,    -1,    -1,    -1,    -1,    -1,    -1,   157,    -1,
      -1,   160,    -1,    -1,   163,   164,   165,    -1,    -1,   168,
     169,   170,   171,   172,    -1,    -1,   175,   176,   177,   178,
     179,   180,   181,   182,   183,   184,   185,   186,   187,   188,
     189,   190,   191,   192,   193,   194,   195,   196,   197,   198,
     199,   200,   201,   202,   203,   204,   205,   206,   207,   208,
     209,   210,   211,   212,   213,   214,   215,   216,   217,   218,
     219,   220,   221,   222,   223,   224,   225,   226,   227,   228,
      -1,   230,   231,   232,   233,    -1,   235,   236,    -1,   238,
     239,   240,    -1,   242,   243,   244,   245,   246,   247,   248,
      -1,    -1,    -1,    -1,    -1,   254,   255,    -1,   257,    -1,
      -1,    -1,     3,     4,     5,   264,     7,     8,     9,    10,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     257,   258,   259,   260,    -1,    -1,    -1,    -1,   265,    30,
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
      -1,    -1,    -1,   144,   145,    -1,   147,   148,   149,   150,
      -1,    -1,    -1,    -1,    -1,    -1,   157,    -1,    -1,   160,
      -1,    -1,   163,   164,   165,    -1,    -1,   168,   169,   170,
     171,   172,    -1,    -1,   175,   176,   177,   178,   179,   180,
     181,   182,   183,   184,   185,   186,   187,   188,   189,   190,
     191,   192,   193,   194,   195,   196,   197,   198,   199,   200,
     201,   202,   203,   204,   205,   206,   207,   208,   209,   210,
     211,   212,   213,   214,   215,   216,   217,   218,   219,   220,
     221,   222,   223,   224,   225,   226,   227,   228,    -1,   230,
     231,   232,   233,    -1,   235,   236,    -1,   238,   239,   240,
      -1,   242,   243,   244,   245,   246,   247,   248,    -1,    -1,
      -1,    -1,    -1,   254,   255,    -1,   257,    -1,    -1,    -1,
       3,     4,     5,   264,     7,     8,     9,    10,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   257,   258,
     259,   260,    -1,    -1,    -1,    -1,   265,    30,    31,    -1,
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
      -1,   144,   145,    -1,   147,   148,   149,   150,    -1,    -1,
      -1,    -1,    -1,    -1,   157,    -1,    -1,   160,    -1,    -1,
     163,   164,   165,    -1,    -1,   168,   169,   170,   171,   172,
      -1,    -1,   175,   176,   177,   178,   179,   180,   181,   182,
     183,   184,   185,   186,   187,   188,   189,   190,   191,   192,
     193,   194,   195,   196,   197,   198,   199,   200,   201,   202,
     203,   204,   205,   206,   207,   208,   209,   210,   211,   212,
     213,   214,   215,   216,   217,   218,   219,   220,   221,   222,
     223,   224,   225,   226,   227,   228,    -1,   230,   231,   232,
     233,    -1,   235,   236,    -1,   238,   239,   240,    -1,   242,
     243,   244,   245,   246,   247,   248,    -1,    -1,    -1,    -1,
      -1,   254,   255,    -1,   257,    -1,    -1,    -1,     3,     4,
       5,   264,     7,     8,     9,    10,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   257,   258,   259,   260,
      -1,    -1,    -1,    -1,   265,    30,    31,    -1,    -1,    -1,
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
     145,    -1,   147,   148,   149,   150,    -1,    -1,    -1,    -1,
      -1,    -1,   157,    -1,    -1,   160,    -1,    -1,   163,   164,
     165,    -1,    -1,   168,   169,   170,   171,   172,    -1,    -1,
     175,   176,   177,   178,   179,   180,   181,   182,   183,   184,
     185,   186,   187,   188,   189,   190,   191,   192,   193,   194,
     195,   196,   197,   198,   199,   200,   201,   202,   203,   204,
     205,   206,   207,   208,   209,   210,   211,   212,   213,   214,
     215,   216,   217,   218,   219,   220,   221,   222,   223,   224,
     225,   226,   227,   228,    -1,   230,   231,   232,   233,    -1,
     235,   236,    -1,   238,   239,   240,    -1,   242,   243,   244,
     245,   246,   247,   248,    -1,    -1,    -1,    -1,    -1,   254,
     255,    -1,   257,    -1,    -1,    -1,     3,     4,     5,   264,
       7,     8,     9,    10,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   257,   258,   259,   260,    -1,    -1,
      -1,    -1,   265,    30,    31,    -1,    -1,    -1,    -1,    -1,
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
     147,   148,   149,   150,    -1,    -1,    -1,    -1,    -1,    -1,
     157,    -1,    -1,   160,    -1,    -1,   163,   164,   165,    -1,
      -1,   168,   169,   170,   171,   172,    -1,    -1,   175,   176,
     177,   178,   179,   180,   181,   182,   183,   184,   185,   186,
     187,   188,   189,   190,   191,   192,   193,   194,   195,   196,
     197,   198,   199,   200,   201,   202,   203,   204,   205,   206,
     207,   208,   209,   210,   211,   212,   213,   214,   215,   216,
     217,   218,   219,   220,   221,   222,   223,   224,   225,   226,
     227,   228,    -1,   230,   231,   232,   233,    -1,   235,   236,
      -1,   238,   239,   240,    -1,   242,   243,   244,   245,   246,
     247,   248,    -1,    -1,    -1,    -1,    -1,   254,   255,    -1,
     257,    -1,    -1,    -1,     3,     4,     5,   264,     7,     8,
       9,    10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   257,   258,   259,   260,    -1,    -1,    -1,    -1,
     265,    30,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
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
     139,    -1,    -1,    -1,    -1,   144,   145,    -1,   147,   148,
     149,   150,    -1,    -1,    -1,    -1,    -1,    -1,   157,    -1,
      -1,   160,    -1,    -1,   163,   164,   165,    -1,    -1,   168,
     169,   170,   171,   172,    -1,    -1,   175,   176,   177,   178,
     179,   180,   181,   182,   183,   184,   185,   186,   187,   188,
     189,   190,   191,   192,   193,   194,   195,   196,   197,   198,
     199,   200,   201,   202,   203,   204,   205,   206,   207,   208,
     209,   210,   211,   212,   213,   214,   215,   216,   217,   218,
     219,   220,   221,   222,   223,   224,   225,   226,   227,   228,
      -1,   230,   231,   232,   233,    -1,   235,   236,    -1,   238,
     239,   240,    -1,   242,   243,   244,   245,   246,   247,   248,
      -1,    -1,    -1,    -1,    -1,   254,   255,    -1,   257,    -1,
      -1,    -1,     3,     4,     5,   264,     7,     8,     9,    10,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     257,   258,   259,   260,    -1,    -1,    -1,    -1,   265,    30,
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
      -1,    -1,    -1,   144,   145,    -1,   147,   148,   149,   150,
      -1,    -1,    -1,    -1,    -1,    -1,   157,    -1,    -1,   160,
      -1,    -1,   163,   164,   165,    -1,    -1,   168,   169,   170,
     171,   172,    -1,    -1,   175,   176,   177,   178,   179,   180,
     181,   182,   183,   184,   185,   186,   187,   188,   189,   190,
     191,   192,   193,   194,   195,   196,   197,   198,   199,   200,
     201,   202,   203,   204,   205,   206,   207,   208,   209,   210,
     211,   212,   213,   214,   215,   216,   217,   218,   219,   220,
     221,   222,   223,   224,   225,   226,   227,   228,    -1,   230,
     231,   232,   233,    -1,   235,   236,    -1,   238,   239,   240,
      -1,   242,   243,   244,   245,   246,   247,   248,    -1,    -1,
      -1,    -1,    -1,   254,   255,    -1,   257,    -1,    -1,    -1,
       3,     4,     5,   264,     7,     8,     9,    10,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   257,   258,
     259,   260,    -1,    -1,    -1,    -1,   265,    30,    31,    -1,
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
      -1,   144,   145,    -1,   147,   148,   149,   150,    -1,    -1,
      -1,    -1,    -1,    -1,   157,    -1,    -1,   160,    -1,    -1,
     163,   164,   165,    -1,    -1,   168,   169,   170,   171,   172,
      -1,    -1,   175,   176,   177,   178,   179,   180,   181,   182,
     183,   184,   185,   186,   187,   188,   189,   190,   191,   192,
     193,   194,   195,   196,   197,   198,   199,   200,   201,   202,
     203,   204,   205,   206,   207,   208,   209,   210,   211,   212,
     213,   214,   215,   216,   217,   218,   219,   220,   221,   222,
     223,   224,   225,   226,   227,   228,    -1,   230,   231,   232,
     233,    -1,   235,   236,    -1,   238,   239,   240,    -1,   242,
     243,   244,   245,   246,   247,   248,    -1,    -1,    -1,    -1,
      -1,   254,   255,    -1,   257,    -1,    -1,    -1,     3,     4,
       5,   264,     7,     8,     9,    10,    -1,    12,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   257,   258,   259,   260,
      -1,    -1,    -1,    -1,   265,    30,    31,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    63,    64,
      65,    66,    67,    68,    69,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    81,    -1,    -1,    84,
      63,    64,    -1,    -1,    89,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,   101,   102,    -1,    -1,
     105,    -1,   107,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     115,    -1,    -1,    -1,    -1,    -1,    -1,   122,    -1,    -1,
      -1,   126,   127,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   136,    -1,   138,   139,    -1,    -1,    -1,    -1,   144,
     145,    -1,   147,   148,   149,   150,    -1,    -1,    -1,    -1,
      -1,    -1,   157,    -1,    -1,   160,    -1,    -1,   163,   164,
     165,    -1,    -1,   168,   169,   170,   171,   172,    -1,    -1,
     175,   176,   177,   178,   179,   180,   181,   182,   183,   184,
     185,   186,   187,   188,   189,   190,   191,   192,   193,   194,
     195,   196,   197,   198,   199,   200,   201,   202,   203,   204,
     205,   206,   207,   208,   209,   210,   211,   212,   213,   214,
     215,   216,   217,   218,   219,   220,   221,   222,   223,   224,
     225,   226,   227,   228,    -1,   230,   231,   232,   233,    -1,
     235,   236,    -1,   238,   239,   240,    -1,   242,   243,   244,
     245,   246,   247,   248,    -1,    -1,    -1,    -1,    -1,   254,
     255,    -1,   257,    -1,    -1,    -1,     3,     4,     5,   264,
       7,     8,     9,    10,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   257,   258,   259,   260,    -1,    -1,
      -1,    -1,   265,    30,    31,    -1,    -1,    -1,    -1,    -1,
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
     147,   148,   149,   150,    -1,    -1,    -1,    -1,    -1,    -1,
     157,    -1,    -1,   160,    -1,    -1,   163,   164,   165,    -1,
      -1,   168,   169,   170,   171,   172,    -1,    -1,   175,   176,
     177,   178,   179,   180,   181,   182,   183,   184,   185,   186,
     187,   188,   189,   190,   191,   192,   193,   194,   195,   196,
     197,   198,   199,   200,   201,   202,   203,   204,   205,   206,
     207,   208,   209,   210,   211,   212,   213,   214,   215,   216,
     217,   218,   219,   220,   221,   222,   223,   224,   225,   226,
     227,   228,    -1,   230,   231,   232,   233,    -1,   235,   236,
      -1,   238,   239,   240,    -1,   242,   243,   244,   245,   246,
     247,   248,    -1,    -1,     5,    -1,    -1,   254,   255,    10,
     257,    -1,    -1,    -1,    -1,    -1,    -1,   264,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      31,    -1,   257,   258,   259,   260,    -1,    -1,    -1,    -1,
     265,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    63,    64,    -1,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,    -1,
      -1,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,
      63,    64,    -1,    -1,   105,    -1,   107,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   126,   127,    -1,    -1,     5,
      -1,    -1,    -1,    -1,    10,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   144,   145,    -1,   147,   148,   149,    -1,
      -1,    -1,    -1,    -1,    -1,    31,   157,    -1,    -1,   160,
      -1,    -1,   163,   164,   165,    -1,    -1,   168,   169,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    63,    64,
      -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,    -1,   196,   197,   198,    -1,    -1,
      -1,   202,   203,   204,    -1,   206,    -1,   208,   209,   210,
      -1,    -1,    -1,    -1,   215,   216,   217,   218,   219,   220,
     221,    -1,    -1,   224,    -1,   226,    -1,   228,    -1,   105,
     231,   107,   233,    -1,    -1,   236,    -1,    -1,   239,   240,
      -1,   242,   243,    -1,   245,    -1,   247,    -1,    -1,    -1,
     126,   127,    -1,    -1,   255,    -1,     5,   257,   258,   259,
     260,    10,    -1,   264,   265,   265,    -1,    -1,   144,   145,
      -1,   147,   148,   149,    -1,   257,   258,   259,   260,    -1,
      -1,   157,    31,   265,   160,    -1,    -1,   163,   164,   165,
      -1,    -1,   168,   169,   257,   258,   259,   260,    -1,    -1,
      -1,    -1,   265,    -1,    -1,    63,    64,    -1,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
     196,   197,   198,    -1,    -1,    -1,   202,   203,   204,    -1,
     206,    -1,   208,   209,   210,    -1,    -1,    -1,    -1,   215,
     216,   217,   218,   219,   220,   221,    -1,    -1,   224,    -1,
     226,    -1,   228,    -1,    -1,   231,   105,   233,   107,    -1,
     236,    -1,    -1,   239,   240,    -1,   242,   243,    -1,   245,
      -1,   247,   257,   258,   259,   260,    -1,   126,   127,   255,
     265,    -1,    -1,    -1,    -1,    -1,     5,    -1,   264,   265,
      -1,    10,    -1,    -1,    -1,   144,   145,    -1,   147,   148,
     149,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   157,    -1,
      -1,   160,    31,    -1,   163,   164,   165,    -1,    -1,   168,
     169,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   196,   197,   198,
      -1,    -1,    -1,   202,   203,   204,    -1,   206,    -1,   208,
     209,   210,    -1,    -1,    -1,    -1,   215,   216,   217,   218,
     219,   220,   221,    -1,    -1,   224,    -1,   226,    -1,   228,
      -1,    -1,   231,    -1,   233,    -1,   105,   236,   107,    -1,
     239,   240,   111,   242,   243,    -1,   245,    -1,   247,   257,
     258,   259,   260,    -1,    -1,   263,   255,   126,   127,    -1,
      -1,    -1,    -1,     5,    -1,   264,   265,    -1,    10,    -1,
      -1,    -1,    -1,    -1,    -1,   144,   145,    -1,   147,   148,
     149,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   157,    31,
      -1,   160,    -1,    -1,   163,   164,   165,    -1,    -1,   168,
     169,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,   196,   197,   198,
      -1,    -1,    -1,   202,   203,   204,    -1,   206,    -1,   208,
     209,   210,    -1,    -1,    -1,    -1,   215,   216,   217,   218,
     219,   220,   221,    -1,    -1,   224,    -1,   226,    -1,   228,
      -1,    -1,   231,   105,   233,   107,    -1,   236,    -1,   111,
     239,   240,    -1,   242,   243,    -1,   245,    -1,   247,    -1,
      -1,    -1,    -1,    -1,   126,   127,   255,    -1,    -1,    -1,
      -1,    -1,    -1,     5,    -1,   264,    -1,    -1,    10,    -1,
      -1,    -1,   144,   145,    -1,   147,   148,   149,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   157,    -1,    -1,   160,    31,
      -1,   163,   164,   165,    -1,    -1,   168,   169,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   196,   197,   198,    -1,    -1,    -1,
     202,   203,   204,    -1,   206,    -1,   208,   209,   210,    -1,
      -1,    -1,    -1,   215,   216,   217,   218,   219,   220,   221,
      -1,    -1,   224,    -1,   226,    -1,   228,    -1,    -1,   231,
      -1,   233,    -1,   105,   236,   107,    -1,   239,   240,   111,
     242,   243,    -1,   245,    -1,   247,   257,   258,   259,   260,
      -1,    -1,   263,   255,   126,   127,    -1,    -1,    -1,    -1,
       5,    -1,   264,    -1,    -1,    10,    -1,    -1,    -1,    -1,
      -1,    -1,   144,   145,    -1,   147,   148,   149,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   157,    31,    -1,   160,    -1,
      -1,   163,   164,   165,    -1,    -1,   168,   169,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   196,   197,   198,    -1,    -1,    -1,
     202,   203,   204,    -1,   206,    -1,   208,   209,   210,    -1,
      -1,    -1,    -1,   215,   216,   217,   218,   219,   220,   221,
      -1,    -1,   224,    -1,   226,    -1,   228,    -1,    -1,   231,
     105,   233,   107,    -1,   236,    -1,   111,   239,   240,    -1,
     242,   243,    -1,   245,    -1,   247,    -1,    -1,    -1,    -1,
      -1,   126,   127,   255,    -1,     5,    -1,    -1,    -1,    -1,
      10,    -1,   264,    -1,    -1,    -1,    -1,    -1,    -1,   144,
     145,    -1,   147,   148,   149,    -1,    -1,    -1,    -1,    -1,
      -1,    31,   157,    -1,    -1,   160,    -1,    -1,   163,   164,
     165,    -1,    -1,   168,   169,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    63,    64,    -1,    -1,    -1,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
      -1,   196,   197,   198,    -1,    -1,    -1,   202,   203,   204,
      -1,   206,    -1,   208,   209,   210,    -1,    -1,    -1,    -1,
     215,   216,   217,   218,   219,   220,   221,    -1,    -1,   224,
      -1,   226,    -1,   228,    -1,   105,   231,   107,   233,    -1,
      -1,   236,    -1,    -1,   239,   240,    -1,   242,   243,    -1,
     245,    -1,   247,    -1,    -1,    -1,   126,   127,    -1,    -1,
     255,    -1,     5,    -1,    -1,    -1,    -1,    10,    -1,   264,
      -1,    -1,    -1,    -1,   144,   145,    -1,   147,   148,   149,
      -1,   151,    -1,    -1,    -1,    -1,    -1,   157,    31,    -1,
     160,    -1,    -1,   163,   164,   165,    -1,    -1,   168,   169,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   196,   197,   198,    -1,
      -1,    -1,   202,   203,   204,    -1,   206,    -1,   208,   209,
     210,    -1,    -1,    -1,    -1,   215,   216,   217,   218,   219,
     220,   221,    -1,    -1,   224,    -1,   226,    -1,   228,    -1,
      -1,   231,   105,   233,   107,    -1,   236,    -1,    -1,   239,
     240,    -1,   242,   243,    -1,   245,    -1,   247,   257,   258,
     259,   260,    -1,   126,   127,   255,    -1,     5,    -1,    -1,
      -1,    -1,    10,    -1,   264,    -1,    -1,    -1,    -1,    -1,
      -1,   144,   145,    -1,   147,   148,   149,    -1,   151,    -1,
      -1,    -1,    -1,    31,   157,    -1,    -1,   160,    -1,    -1,
     163,   164,   165,    -1,    -1,   168,   169,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    63,    64,    -1,    -1,
      -1,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,    -1,   196,   197,   198,    -1,    -1,    -1,   202,
     203,   204,    -1,   206,    -1,   208,   209,   210,    -1,    -1,
      -1,    -1,   215,   216,   217,   218,   219,   220,   221,    97,
      -1,   224,    -1,   226,    -1,   228,    -1,   105,   231,   107,
     233,    -1,    -1,   236,    -1,    -1,   239,   240,    -1,   242,
     243,    -1,   245,    -1,   247,    -1,    -1,    -1,   126,   127,
      -1,    -1,   255,    -1,    -1,    -1,    -1,     5,    -1,    -1,
      -1,   264,    10,    -1,    -1,    -1,   144,   145,    -1,   147,
     148,   149,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   157,
      -1,    -1,   160,    31,    -1,   163,   164,   165,    -1,    -1,
     168,   169,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   196,   197,
     198,    -1,    -1,    -1,   202,   203,   204,    -1,   206,    -1,
     208,   209,   210,    -1,    -1,    -1,    -1,   215,   216,   217,
     218,   219,   220,   221,    -1,    -1,   224,    -1,   226,    97,
     228,    -1,    -1,   231,    -1,   233,    -1,   105,   236,   107,
      -1,   239,   240,    -1,   242,   243,    -1,   245,    -1,   247,
     257,   258,   259,   260,    -1,    -1,   263,   255,   126,   127,
      -1,    -1,     5,    -1,    -1,    -1,   264,    10,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   144,   145,    -1,   147,
     148,   149,    -1,    -1,    -1,    -1,    -1,    -1,    31,   157,
      -1,    -1,   160,    -1,    -1,   163,   164,   165,    -1,    -1,
     168,   169,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   196,   197,
     198,    -1,    -1,    -1,   202,   203,   204,    -1,   206,    -1,
     208,   209,   210,    -1,    -1,    -1,    -1,   215,   216,   217,
     218,   219,   220,   221,    -1,    -1,   224,    -1,   226,    -1,
     228,    -1,   105,   231,   107,   233,    -1,    -1,   236,    -1,
      -1,   239,   240,    -1,   242,   243,    -1,   245,    -1,   247,
      -1,    -1,    -1,   126,   127,    -1,    -1,   255,    -1,     5,
      -1,    -1,    -1,    -1,    10,    -1,   264,    -1,    -1,    -1,
      -1,   144,   145,    -1,   147,   148,   149,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   157,    31,    -1,   160,    -1,    -1,
     163,   164,   165,    -1,    -1,   168,   169,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   196,   197,   198,    -1,    -1,    -1,   202,
     203,   204,    -1,   206,    -1,   208,   209,   210,    -1,    -1,
      -1,    -1,   215,   216,   217,   218,   219,   220,   221,    -1,
      -1,   224,    -1,   226,    -1,   228,    -1,    -1,   231,   105,
     233,   107,    -1,   236,    -1,    -1,   239,   240,    -1,   242,
     243,    -1,   245,    -1,   247,    -1,    63,    64,    -1,    -1,
     126,   127,   255,    70,    71,    72,    73,    74,    75,    76,
      77,   264,    -1,    -1,    -1,    -1,    -1,    -1,   144,   145,
      -1,   147,   148,   149,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   157,    -1,    -1,   160,    -1,    -1,   163,   164,   165,
      -1,    -1,   168,   169,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     196,   197,   198,    -1,    -1,    -1,   202,   203,   204,    -1,
     206,    -1,   208,   209,   210,    -1,    -1,    -1,    -1,   215,
     216,   217,   218,   219,   220,   221,    -1,    -1,   224,    -1,
     226,    -1,   228,    -1,    -1,   231,    -1,   233,    -1,    -1,
     236,    -1,    -1,   239,   240,    -1,   242,   243,    -1,   245,
      -1,   247,    -1,    -1,     4,     5,     6,    -1,    -1,   255,
      -1,    11,    -1,    -1,    -1,    15,    -1,    17,   264,    19,
      20,    21,    22,    23,    24,    -1,    26,    27,    28,    29,
      30,    31,    32,    33,    -1,    35,    36,    37,    -1,    -1,
      -1,    -1,    42,    -1,    -1,    45,    -1,    -1,    -1,    -1,
      -1,    -1,    52,    53,    54,    55,    56,    57,    -1,    -1,
      -1,    61,    62,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     257,   258,   259,   260,    -1,    -1,   263,    -1,    78,    79,
      80,    81,    82,    83,    -1,    -1,    -1,    -1,    -1,    89,
      90,    91,    92,    93,    94,    95,    96,    -1,    98,    99,
     100,    -1,    -1,   103,   104,    -1,   106,    -1,   108,   109,
      -1,    -1,    -1,    -1,   114,   115,    -1,    -1,    -1,    -1,
      -1,   121,    -1,   123,   124,   125,   126,   127,   128,   129,
     130,   131,   132,   133,   134,   135,   136,   137,   138,   139,
     140,   141,    -1,    -1,   144,   145,    -1,   147,   148,   149,
     150,    -1,    -1,    -1,    -1,    -1,    -1,   157,   158,   159,
     160,    -1,    -1,    -1,    -1,   165,   166,   167,    -1,    -1,
     170,   171,   172,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   196,   197,   198,    -1,
      -1,    -1,    -1,   203,    -1,    -1,    63,    64,    -1,    -1,
      -1,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,    -1,    -1,    -1,   225,    -1,    -1,    -1,   229,
      -1,     4,     5,     6,   234,    -1,    -1,   237,    11,    -1,
      -1,   241,    15,    -1,    17,    -1,    19,    20,    21,    22,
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
      -1,   144,   145,    -1,   147,   148,   149,   150,    -1,    -1,
      -1,    -1,    -1,    -1,   157,   158,   159,   160,    -1,    -1,
      -1,    -1,   165,   166,   167,    -1,    -1,   170,   171,   172,
     257,   258,   259,   260,    -1,    -1,   263,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   196,   197,   198,    -1,    -1,    -1,    -1,
     203,    -1,    -1,    63,    64,    -1,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,    -1,
      -1,    -1,   225,    -1,    -1,    -1,   229,    -1,     4,     5,
       6,   234,    -1,    -1,   237,    11,    -1,    -1,   241,    15,
      -1,    17,    -1,    19,    20,    21,    22,    23,    24,    -1,
      26,    27,    28,    29,    30,    31,    32,    33,    -1,    35,
      36,    37,    38,    -1,    -1,    -1,    42,    43,    -1,    45,
      -1,    -1,    -1,    -1,    -1,    -1,    52,    53,    54,    55,
      56,    57,    63,    64,    -1,    61,    62,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,    -1,    -1,
      -1,    -1,    78,    79,    80,    81,    82,    83,    -1,    -1,
      -1,    -1,    -1,    89,    90,    91,    -1,    -1,    94,    95,
      96,    -1,    98,    99,   100,    -1,    -1,   103,    -1,    -1,
     106,    -1,   108,   109,    -1,    -1,    -1,    -1,   114,   115,
      -1,    -1,    -1,    -1,    -1,   121,    -1,   123,   124,   125,
     126,   127,   128,   129,   130,   131,   132,   133,   134,   135,
     136,   137,   138,   139,   140,   141,    -1,    -1,   144,   145,
      -1,   147,   148,   149,   150,    -1,    -1,    -1,    -1,    -1,
      -1,   157,   158,   159,   160,    -1,    -1,    -1,    -1,   165,
     166,   167,    -1,    -1,   170,   171,   172,   257,   258,   259,
     260,    63,    64,   263,    -1,    -1,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,
     196,   197,   198,    63,    64,    -1,    -1,   203,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   225,
      -1,    -1,    -1,   229,    -1,    -1,    -1,    -1,   234,    63,
      64,   237,    -1,    -1,    -1,   241,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,    -1,   257,   258,   259,   260,
      63,    64,   263,    -1,    -1,    -1,    -1,    70,    71,    72,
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
      -1,    -1,    -1,    -1,    -1,   257,   258,   259,   260,    63,
      64,   263,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,    -1,    -1,   257,   258,   259,
     260,    63,    64,   263,    -1,    -1,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    63,    64,    -1,    -1,
      -1,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,    -1,   257,   258,   259,   260,    63,    64,   263,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,    -1,   257,   258,   259,   260,    -1,    -1,
     263,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   257,
     258,   259,   260,    -1,    -1,   263,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   257,   258,   259,   260,    -1,    -1,
     263,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   257,
     258,   259,   260,    -1,    -1,   263,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   257,   258,   259,   260,    -1,    -1,
     263,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   257,
     258,   259,   260,    -1,    -1,   263,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   257,   258,   259,   260,    63,    64,
     263,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   257,   258,   259,   260,    63,    64,   263,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,    -1,    -1,   257,   258,   259,   260,    -1,
      -1,   263,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     257,   258,   259,   260,    63,    64,   263,    -1,    -1,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
      -1,   257,   258,   259,   260,    63,    64,   263,    -1,    -1,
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
      -1,    -1,   257,   258,   259,   260,    63,    64,   263,    -1,
      -1,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   257,   258,   259,   260,    63,    64,   263,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,    -1,   257,   258,
     259,   260,    63,    64,   263,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,    -1,   257,
     258,   259,   260,    -1,    -1,   263,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   257,   258,   259,   260,    -1,    -1,
     263,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   257,
     258,   259,   260,    -1,    -1,   263,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   257,   258,   259,   260,    -1,    -1,
     263,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   257,
     258,   259,   260,    -1,    -1,   263,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   257,   258,   259,   260,    -1,    -1,
     263,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   257,
     258,   259,   260,    63,    64,   263,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,    -1,
     257,   258,   259,   260,    63,    64,   263,    -1,    -1,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   257,
     258,   259,   260,    -1,    -1,   263,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   257,   258,   259,   260,    63,    64,
     263,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,    -1,    -1,   257,   258,   259,   260,
      63,    64,   263,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    63,    64,    -1,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    63,    64,    -1,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    63,    64,    -1,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,   257,   258,   259,
     260,    63,    64,   263,    -1,    -1,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,    -1,   257,   258,
     259,   260,    63,    64,   263,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    63,    64,    -1,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   257,   258,   259,   260,    63,    64,   263,    -1,
      -1,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,    -1,    -1,   257,   258,   259,   260,    -1,    -1,
     263,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   257,
     258,   259,   260,    -1,    -1,   263,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   257,   258,   259,   260,    -1,    -1,
     263,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   257,
     258,   259,   260,    -1,    -1,   263,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   257,   258,   259,   260,    -1,    -1,
     263,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   257,
     258,   259,   260,    -1,    -1,   263,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   257,   258,   259,   260,    63,    64,
     263,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,    -1,   257,   258,   259,   260,    63,
      64,   263,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,    -1,   257,   258,   259,   260,
      -1,    -1,   263,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   257,   258,   259,   260,    63,    64,   263,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     257,   258,   259,   260,    63,    64,   263,    -1,    -1,    -1,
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
      -1,    -1,   257,   258,   259,   260,    63,    64,   263,    -1,
      -1,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,    -1,   257,   258,   259,   260,    63,    64,   263,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,    -1,   257,
     258,   259,   260,    63,    64,   263,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   257,   258,
     259,   260,    -1,    -1,   263,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   257,   258,   259,   260,    -1,    -1,   263,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   257,   258,
     259,   260,    -1,    -1,   263,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   257,   258,   259,   260,    -1,    -1,   263,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   257,   258,
     259,   260,    -1,    -1,   263,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   257,   258,   259,   260,    -1,    -1,   263,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   257,   258,
     259,   260,    63,    64,   263,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,    -1,    -1,
     257,   258,   259,   260,    63,    64,   263,    -1,    -1,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
      -1,   257,   258,   259,   260,    -1,    -1,   263,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   257,   258,   259,   260,
      63,    64,   263,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,   257,   258,   259,
     260,    63,    64,   263,    -1,    -1,    -1,    -1,    70,    71,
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
      -1,    -1,    -1,    -1,    -1,    -1,   257,   258,   259,   260,
      63,    64,   263,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,    -1,   257,   258,
     259,   260,    63,    64,   263,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    63,    64,    -1,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,    -1,   257,   258,   259,   260,    63,    64,
     263,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,    -1,   257,   258,   259,   260,    -1,
      -1,   263,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     257,   258,   259,   260,    -1,    -1,   263,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   257,   258,   259,   260,    -1,
      -1,   263,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     257,   258,   259,   260,    -1,    -1,   263,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   257,   258,   259,   260,    -1,
      -1,   263,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     257,   258,   259,   260,    -1,    -1,   263,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   257,   258,   259,   260,    63,
      64,   263,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   257,   258,   259,   260,    63,    64,
     263,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,    -1,    -1,   257,   258,   259,   260,
      -1,    -1,   263,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   257,   258,   259,   260,    63,    64,   263,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,   257,   258,   259,   260,    63,    64,   263,    -1,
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
      77,    -1,    -1,   257,   258,   259,   260,    63,    64,   263,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   257,   258,   259,   260,    -1,    -1,   263,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   257,
     258,   259,   260,    -1,    -1,   263,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     257,   258,   259,   260,    -1,    -1,   263,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   257,   258,   259,   260,    -1,
      -1,   263,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     257,   258,   259,   260,    -1,    -1,   263,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   257,   258,   259,   260,    -1,
      -1,   263,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     257,   258,   259,   260,    -1,    -1,   263,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   257,   258,   259,   260,    -1,
      -1,   263,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     257,   258,   259,   260,    -1,    -1,   263,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   257,   258,   259,   260,    -1,    -1,   263
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int16 yystos[] =
{
       0,   249,   250,   251,   252,   253,   268,     4,     5,     6,
      11,    15,    17,    19,    20,    21,    22,    23,    26,    27,
      28,    29,    30,    31,    32,    33,    35,    36,    37,    42,
      45,    52,    53,    54,    55,    56,    57,    61,    62,    78,
      79,    80,    81,    82,    83,    89,    90,    91,    94,    95,
      96,    98,    99,   100,   103,   106,   108,   109,   114,   115,
     121,   123,   124,   125,   126,   127,   128,   129,   130,   131,
     132,   133,   134,   135,   136,   137,   138,   139,   140,   141,
     144,   145,   147,   148,   149,   150,   157,   158,   159,   160,
     165,   166,   167,   170,   171,   172,   196,   197,   198,   203,
     225,   229,   234,   237,   241,   269,   270,   273,   274,   281,
     282,   284,   285,   289,   301,   302,   307,   313,   320,   328,
     336,   339,   343,   346,   352,     3,     4,     5,     7,     8,
       9,    10,    30,    31,    63,    64,    65,    66,    67,    68,
      69,    81,    84,    89,   101,   102,   105,   107,   115,   122,
     126,   127,   136,   138,   139,   144,   145,   147,   148,   149,
     150,   157,   160,   163,   164,   165,   168,   169,   170,   171,
     172,   175,   176,   177,   178,   179,   180,   181,   182,   183,
     184,   185,   186,   187,   188,   189,   190,   191,   192,   193,
     194,   195,   196,   197,   198,   199,   200,   201,   202,   203,
     204,   205,   206,   207,   208,   209,   210,   211,   212,   213,
     214,   215,   216,   217,   218,   219,   220,   221,   222,   223,
     224,   225,   226,   227,   228,   230,   231,   232,   233,   235,
     236,   238,   239,   240,   242,   243,   244,   245,   246,   247,
     248,   254,   255,   257,   264,   287,   288,   290,   296,   298,
     301,   302,   144,   145,   147,   148,   165,   264,   287,   273,
     301,   302,   307,     0,    75,   264,    75,   264,   321,   340,
     344,     4,     7,   299,   299,   299,    34,   290,   275,   276,
     287,   303,   304,   303,   287,    28,     7,   329,   337,   290,
      58,    60,    61,   266,   383,   279,   287,   290,     4,     5,
     300,   290,   287,   290,   287,   290,     4,     5,   363,   364,
      10,   257,   258,   297,   298,   365,   299,    89,    97,   266,
     287,   290,   384,    89,    97,   110,   384,   384,    81,    82,
      88,    95,   111,   290,   295,    12,    53,   295,   111,   295,
      59,    89,    90,    91,    96,    95,   290,   282,   289,   287,
     287,   287,   110,   143,   146,   295,    90,    91,    92,    93,
      94,   104,   110,   111,   116,   117,   118,   119,   120,   166,
     295,   295,   111,   295,   111,   295,    95,   111,   295,    61,
      95,   111,   142,   295,   295,    22,    61,   111,   295,   111,
     295,   111,   295,   111,   287,   287,   287,    61,   111,   111,
     142,   143,   295,   111,   295,   111,   295,   111,   295,   295,
     295,    95,   142,   143,   152,   155,   295,    95,   142,   143,
     155,   295,    95,   142,   143,   152,   153,   154,   155,   295,
      61,    95,   142,   143,   151,   155,   295,   111,   295,   111,
     295,   111,   287,   111,   287,   111,   287,   161,    95,   111,
     112,   143,   290,   287,    98,   174,   174,   111,   264,   264,
     264,   264,   264,   287,   384,   287,   287,   287,    44,   271,
      92,    93,   104,    75,    75,    24,   264,   264,   264,   264,
     290,   264,   264,   264,   264,   264,   264,   112,   113,   264,
     264,   264,   264,   112,   264,   112,   156,   112,   156,   112,
     112,   112,   112,   113,   156,   112,   113,   156,   112,   113,
     156,   112,   113,   156,   112,   112,   163,   162,   264,   112,
     156,   287,   295,   173,   173,   112,   264,   264,   264,   264,
     264,   264,   264,   264,   264,   264,   264,   264,   264,   264,
     264,   264,   264,   264,   264,   264,   264,   264,   264,   264,
     264,   264,   264,   264,   264,   264,   264,   264,   264,   264,
     264,   264,   264,   264,   264,   264,   164,   164,   264,   264,
     264,   264,   264,   264,   264,   264,   264,   264,   264,   264,
     264,   264,   264,   264,   264,   264,   264,   264,   264,   264,
     264,   264,   264,   264,   264,   264,   264,   264,   290,   287,
     290,    70,    71,    72,    73,    74,    75,    76,   258,    44,
      63,    64,    70,    71,    72,    73,    74,    75,    76,    77,
     257,   258,   259,   260,   287,    44,    44,    44,   290,   303,
     287,   303,     4,   290,   270,    35,    36,    20,    21,     4,
       5,   314,   315,     4,     5,   316,   317,   287,   290,   305,
     306,   287,   290,   331,   270,   347,   353,   264,    58,   264,
       4,     7,   264,   287,   290,   366,    58,    60,    61,   266,
     368,   381,   264,   264,   263,   263,   263,   264,   264,   263,
     298,   298,   263,   290,   287,   290,    11,   263,   263,   295,
     287,   287,   287,   287,   263,   295,   280,    12,   263,   283,
     287,   263,   295,    12,   295,   283,   283,   287,   287,   283,
     295,   295,   295,   295,   295,   295,   295,   287,   287,   295,
     295,   295,   295,   290,   283,   283,   287,   263,   287,   263,
     287,   287,   283,   287,   287,   287,   287,   283,   263,   287,
     287,   287,   283,   287,   283,   287,   263,   287,   263,   263,
     263,   287,   287,   287,   287,   287,   283,   287,   283,   287,
     283,   287,   283,   283,   283,   287,   287,   287,   287,   287,
     283,   287,   287,   287,   287,   283,   287,   287,   287,   287,
     287,   287,   287,   283,   287,   287,   287,   151,   287,   287,
     287,   283,   287,   263,   287,   263,   287,   263,   287,   263,
     287,   263,   287,   287,   287,   287,   287,   263,   263,   290,
     290,   290,   290,     5,   286,   286,   286,   265,   290,   287,
     263,   263,   263,   263,    43,   295,   295,   295,   290,   287,
     308,   303,   303,   290,   290,   290,   290,   290,   290,    97,
     287,   384,   384,   287,     4,     5,   293,   294,   293,   294,
     295,   290,   287,   287,   287,   287,   287,   287,   287,   287,
     287,   287,   287,   287,   287,   287,   287,   287,   287,   287,
     287,   151,   287,   287,   287,   287,   264,   287,   264,   264,
     263,   263,   287,   287,   290,   290,   290,   290,   290,   290,
     290,   290,   290,   290,   384,   290,   290,   290,   290,   290,
     290,   290,   290,   265,   290,   287,   287,   287,   287,   287,
     290,   290,   287,   290,   265,   290,   290,   287,   290,   287,
     290,   287,   287,   265,   287,   265,   287,   265,   287,   265,
     287,   287,   287,   287,   287,   287,   290,   287,   287,   287,
     287,   287,   287,   287,   384,   287,   303,   303,   287,   290,
     287,   287,   287,   287,   287,   265,   265,   287,   286,   287,
     286,   287,   287,   287,   265,   265,   287,   287,   287,   287,
     287,   287,   287,   287,   292,   291,   290,   290,   290,   290,
     290,   290,   290,   290,   290,   290,   290,   290,   265,   265,
      75,   341,    14,    16,    18,    41,    44,    49,   345,   277,
     278,   264,   264,   263,   264,   264,   263,   263,    43,   330,
      14,    16,    18,    41,    44,    49,   338,    46,   270,   290,
     264,   287,   290,    51,   367,   262,   263,   264,    58,   264,
       4,     7,   264,    10,   382,   303,   303,     4,     5,   290,
     290,   303,   303,   364,    10,   297,   263,    86,    87,    97,
     287,   290,   283,   263,   290,   368,   295,   263,   287,   295,
     283,   290,   290,   295,   263,   283,   263,   283,   263,   283,
     283,   263,   263,   263,   283,   283,   263,   295,   295,   263,
     287,   263,   287,   263,   295,   263,   263,   263,   295,   287,
     263,   263,   263,   295,   263,   295,   263,   287,   263,   290,
     287,   287,   263,   263,   263,   263,   263,   295,   263,   295,
     263,   295,   263,   295,   295,   295,   263,   263,   263,   295,
     263,   263,   263,   295,   263,   263,   263,   263,   263,   295,
     263,   263,   287,   263,   263,   263,   295,   263,   287,   263,
     287,   263,   287,   263,   287,   263,   287,   263,   263,   263,
     290,   287,   264,   263,   263,   263,   265,   265,   287,   290,
     287,   290,   290,   290,   272,   263,   283,   283,     4,     5,
     312,   265,   265,   263,   263,   265,   263,   263,   263,   265,
     263,   265,   263,   265,   263,   264,   264,   265,   265,   263,
     263,   283,   263,   263,   265,   263,   263,   263,   263,   287,
     263,   263,   287,   265,   287,   287,   287,   287,   263,   265,
     265,   265,   265,   265,   263,   265,   265,   263,   265,   265,
     265,   265,   265,   265,   265,   265,   265,   265,   265,   263,
     265,   265,   263,   263,   263,   265,   263,   263,   265,   263,
     265,   265,   265,   265,   265,   263,   265,   265,   265,   265,
     265,   265,   265,   265,   265,   265,   265,   263,   263,   263,
     263,   265,   265,   265,   265,   265,   263,   265,   265,   265,
     265,   265,   265,   263,   265,   263,   263,   263,   263,   263,
     265,   263,   263,   265,   263,   265,   265,   290,   290,   322,
     270,   290,   299,   385,   299,   386,   303,   303,   315,   303,
     303,   317,   306,    43,   332,   348,    49,    50,   354,   263,
     290,   263,   265,   265,   264,   287,   287,   290,   290,   264,
     287,   369,   370,   290,     4,     5,   360,   362,   265,   265,
     264,   264,   263,   263,   265,   265,   290,    85,    85,   263,
     263,   295,   287,   287,   263,   295,   263,   263,   263,   287,
     295,   290,   295,   287,   295,   295,   287,   290,   290,   290,
     295,   295,   290,   263,   263,   290,   263,   290,   263,   287,
     290,   263,   287,   287,   287,   263,   263,   287,   287,   287,
     290,   263,   287,   263,   290,   263,   287,   263,   287,   287,
     290,   287,   290,   263,   287,   263,   287,   263,   290,   263,
     263,   263,   287,   290,   287,   290,   290,   263,   287,   290,
     290,   263,   287,   287,   290,   287,   287,   290,   263,   287,
     290,   263,   290,   287,   290,   263,   287,   263,   290,   263,
     287,   290,   263,   287,   263,   287,   263,   287,   287,   287,
     263,   263,   303,   290,   290,   290,   263,   263,   274,   290,
     295,   295,   309,   290,   290,   290,   290,   290,   287,    97,
     287,   287,   265,   265,   290,   290,   295,   290,   287,   287,
     290,   290,   290,   290,   287,   265,   263,   263,   263,   263,
     290,   290,   290,   290,   290,   290,   290,   290,   290,   287,
     290,   287,   287,   287,   287,   287,   290,   290,   290,   290,
     294,   287,   294,   287,   287,   290,    16,    44,   342,   263,
     263,   265,   265,   265,   265,    39,    40,   334,   270,   290,
     263,   287,    58,   287,   367,   263,   290,   263,   265,   360,
     360,   265,   264,   264,   263,   303,   303,   290,   290,   263,
     384,   384,   287,   287,   263,   263,   287,   290,   290,   287,
     263,   263,   283,   263,   263,   283,   263,   263,   263,   283,
     263,   263,   287,   287,   287,   287,   287,   263,   287,   287,
     263,   263,   263,   287,   263,   287,   287,   263,   287,   263,
     263,   287,   263,   287,   263,   287,   287,   287,   287,   263,
     287,   287,   263,   263,   287,   263,   263,   290,   263,   287,
     287,   263,   287,   263,   263,   287,   263,   287,   263,   287,
     263,   263,   287,   287,   265,   265,   265,   263,   265,   287,
     287,   283,   264,   265,   265,   265,   265,   265,   265,   265,
     263,   265,   265,   265,   265,   283,   263,   263,   287,   287,
     287,   287,   265,   265,   265,   265,   265,   263,   265,   265,
     265,   263,   265,   265,   265,   263,   263,   265,   263,   265,
     265,   265,   263,   263,   265,   263,   265,   265,   263,   265,
     265,   265,    12,   299,   299,   331,    43,    38,   349,   265,
     290,   265,   264,   263,   290,   263,   287,    58,   376,   371,
     303,   303,   361,   265,   265,   287,   287,   287,   263,   263,
     263,   287,   287,   295,   287,   287,   295,   290,   290,   290,
     295,   290,   287,   263,   263,   263,   263,   290,   263,   263,
     287,   290,   290,   263,   287,   263,   263,   290,   290,   287,
     290,   263,   287,   263,   290,   263,   263,   263,   263,   287,
     263,   263,   287,   290,   287,   263,   290,   290,   290,   263,
     263,   290,   287,   287,   263,   287,   290,   263,   287,   263,
     287,   287,    75,    75,   290,    75,   263,   295,     4,     5,
     318,   319,   287,   290,   287,   290,   265,   265,   263,   290,
     287,   287,   290,   290,   287,   290,   287,   287,   290,   333,
     335,    48,   356,    60,    61,   265,    58,   290,   287,   265,
     290,   265,   264,   382,   360,   265,   265,   360,   263,   287,
     287,   287,   263,   283,   263,   263,   263,   283,   263,   263,
     287,   290,   290,   287,   263,   290,   287,   263,   287,   263,
     287,   290,   263,   263,   287,   287,   263,   290,   290,   287,
     287,   290,   287,   263,   290,   263,   263,   263,   290,   287,
     263,   263,   287,   263,   263,   287,   263,   287,   263,   287,
     287,   265,   287,   290,   264,   264,   263,   265,   265,   263,
     287,   265,   265,   265,   265,   265,   265,   265,   265,   265,
      13,   326,   270,   270,   290,    47,   355,   264,   264,   263,
     265,    60,    61,   372,   265,    58,   377,   290,   360,   287,
     287,   295,   290,   287,   290,   295,   290,   287,   263,   263,
     263,   263,   290,   263,   263,   290,   263,   290,   263,   263,
     290,   290,   263,   263,   290,   263,   263,   263,   263,   290,
     263,   290,   290,   290,   263,   263,   290,   287,   287,   287,
     263,   287,   290,   263,   287,    75,   265,   265,   319,   310,
     290,   290,   323,    46,   359,   270,   350,   287,   290,   290,
     378,   264,   382,   373,   264,   382,   263,   263,   263,   263,
     263,   263,   263,   287,   287,   287,   287,   263,   287,   287,
     263,   290,   287,   290,   263,   287,   290,   290,   287,   287,
     287,   287,   263,   263,   263,   287,   287,   263,   287,   263,
     263,   287,   287,   270,   265,   270,   357,    14,    16,    18,
      41,    44,    49,   351,   263,   265,   263,   265,   382,   287,
     360,   382,   290,   360,   290,   287,   287,   290,   287,   287,
     287,   263,   290,   290,   263,   263,   263,   290,   263,   263,
     290,   287,   290,   263,   287,   287,   287,   263,    25,    44,
     311,   324,   270,   287,   290,   360,   263,   265,   360,   263,
     265,   263,   287,   290,   287,   290,   287,   287,   263,   287,
     263,   287,    14,    16,    18,    41,    44,    49,   325,   358,
     265,   265,   287,   379,   290,   374,   287,   263,   263,   290,
     287,     4,   327,   356,   265,   382,   265,   382,   287,   287,
     263,   380,   360,   375,   360,   263,   287,   382,   382,   287,
     360,   360
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int16 yyr1[] =
{
       0,   267,   268,   268,   268,   268,   268,   269,   270,   271,
     272,   270,   273,   273,   273,   273,   274,   274,   274,   274,
     274,   274,   274,   274,   274,   274,   274,   274,   274,   274,
     274,   275,   274,   276,   274,   274,   274,   274,   274,   274,
     274,   277,   274,   278,   274,   274,   274,   274,   274,   274,
     274,   274,   274,   274,   274,   279,   274,   280,   274,   274,
     274,   274,   274,   274,   274,   274,   274,   274,   274,   274,
     274,   274,   274,   274,   274,   274,   274,   274,   274,   274,
     274,   274,   274,   274,   274,   274,   274,   274,   274,   274,
     274,   274,   274,   274,   274,   274,   274,   274,   274,   274,
     274,   274,   274,   274,   274,   274,   274,   274,   274,   274,
     274,   274,   274,   274,   274,   274,   274,   274,   274,   274,
     274,   274,   274,   274,   274,   274,   274,   274,   274,   274,
     274,   274,   274,   274,   274,   274,   274,   274,   274,   274,
     274,   274,   274,   274,   274,   274,   274,   274,   274,   274,
     274,   274,   274,   274,   274,   274,   274,   274,   274,   274,
     274,   274,   274,   274,   274,   274,   274,   274,   274,   274,
     274,   274,   274,   274,   274,   274,   274,   274,   274,   274,
     274,   274,   274,   274,   274,   274,   274,   274,   274,   274,
     274,   274,   274,   274,   274,   274,   274,   274,   274,   274,
     274,   274,   274,   274,   274,   274,   274,   274,   274,   274,
     274,   274,   274,   274,   274,   274,   274,   274,   274,   274,
     274,   274,   274,   274,   274,   274,   274,   274,   274,   274,
     274,   274,   274,   274,   274,   274,   274,   274,   274,   274,
     274,   274,   274,   274,   274,   281,   281,   281,   281,   281,
     282,   282,   282,   282,   282,   282,   283,   283,   284,   284,
     284,   284,   284,   285,   285,   286,   286,   287,   287,   287,
     287,   287,   287,   288,   288,   288,   288,   288,   288,   288,
     288,   288,   288,   288,   288,   288,   288,   288,   288,   288,
     288,   288,   288,   288,   288,   288,   288,   288,   288,   288,
     288,   288,   288,   288,   288,   288,   288,   288,   288,   288,
     288,   288,   288,   288,   288,   288,   288,   288,   288,   288,
     288,   288,   288,   288,   288,   288,   288,   288,   288,   288,
     288,   288,   288,   288,   289,   289,   291,   290,   292,   290,
     290,   290,   290,   290,   290,   290,   290,   290,   290,   290,
     290,   290,   290,   290,   290,   290,   290,   290,   290,   290,
     290,   290,   290,   290,   290,   290,   290,   290,   290,   290,
     290,   290,   293,   294,   295,   296,   296,   296,   296,   296,
     296,   296,   296,   296,   296,   296,   296,   296,   296,   296,
     296,   296,   296,   296,   296,   296,   296,   296,   296,   296,
     296,   296,   296,   296,   296,   296,   296,   296,   296,   296,
     296,   296,   296,   296,   296,   296,   296,   296,   296,   296,
     296,   296,   296,   296,   296,   296,   296,   296,   296,   296,
     296,   296,   296,   296,   296,   296,   296,   296,   296,   296,
     296,   296,   296,   296,   296,   296,   296,   296,   296,   296,
     296,   296,   296,   296,   296,   296,   296,   296,   296,   296,
     296,   296,   296,   296,   296,   296,   296,   296,   297,   297,
     297,   298,   298,   298,   298,   299,   299,   300,   300,   300,
     300,   301,   302,   304,   303,   305,   305,   305,   306,   306,
     308,   309,   310,   307,   311,   311,   312,   312,   313,   313,
     313,   313,   314,   314,   315,   315,   315,   315,   316,   316,
     317,   317,   317,   317,   318,   318,   318,   319,   319,   319,
     319,   321,   322,   323,   324,   320,   325,   325,   325,   325,
     325,   325,   326,   326,   327,   327,   329,   328,   330,   330,
     331,   331,   332,   333,   332,   334,   335,   334,   337,   336,
     338,   338,   338,   338,   338,   338,   340,   341,   339,   342,
     342,   344,   343,   345,   345,   345,   345,   345,   345,   347,
     348,   349,   350,   346,   351,   351,   351,   351,   351,   351,
     353,   352,   354,   354,   355,   355,   356,   357,   358,   356,
     359,   359,   360,   361,   360,   362,   362,   362,   362,   363,
     363,   364,   364,   364,   364,   365,   365,   365,   365,   366,
     366,   366,   366,   366,   367,   367,   367,   369,   368,   370,
     368,   371,   368,   372,   368,   373,   368,   374,   368,   375,
     368,   376,   368,   377,   368,   378,   368,   379,   368,   380,
     368,   381,   368,   382,   382,   383,   383,   383,   383,   383,
     383,   383,   383,   383,   383,   383,   383,   383,   383,   384,
     384,   385,   385,   386,   386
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
       6,     5,     2,     2,     2,     9,     3,     7,     3,     8,
       3,     3,     5,    11,     7,     5,     7,     7,    11,     7,
       9,    13,    11,     9,    11,     3,     6,     4,     6,     3,
       3,     3,     3,    10,    10,     5,    10,     5,     8,     5,
      10,    12,     5,     5,     3,    10,     5,     5,     3,    11,
      14,    16,     7,     7,    11,     5,     6,     7,     9,    12,
       9,    14,     5,     7,     7,    11,     4,    10,     5,     5,
       5,    12,     7,    12,     7,     9,    10,     5,     8,     8,
      10,     5,     7,     5,     5,     5,     3,     3,    10,     5,
       5,     5,     3,    10,     5,     9,     7,     5,     5,     7,
       5,     3,     5,     5,     3,    12,    15,    11,     5,     6,
       5,     3,    11,    10,     5,     6,     9,     8,     7,     9,
      10,     9,    11,    12,    13,    11,     3,     9,     5,     6,
       7,     3,    11,     2,     3,     2,     2,     1,     1,     3,
       4,     4,     4,     4,     4,     4,     1,     1,     2,     1,
       2,     2,     8,     6,     6,     0,     1,     1,     2,     2,
       3,    10,     8,     8,     8,     3,     1,     1,     6,     4,
       4,     6,     6,     4,     6,     1,     4,     1,     1,     1,
       1,     3,     3,     6,     6,     8,     6,     4,     6,     8,
       4,     1,     3,     4,     4,     4,     4,     4,     4,     4,
       6,     8,     4,     4,     4,     4,     4,     6,     1,     3,
       1,     3,     4,     3,     3,     6,     8,     3,     3,     5,
       5,     5,     7,     3,     4,     5,     2,     1,     3,     3,
       7,     6,     6,     4,     6,     4,     6,    10,     4,     4,
       4,     8,     6,     4,     3,     3,     0,     4,     0,     4,
       2,     3,     3,     3,     3,     3,     3,     3,     4,     6,
       1,     4,     4,     6,     6,     1,     1,     3,     3,     3,
       3,     3,     2,     3,     3,     3,     3,     3,     3,     3,
       1,     3,     3,     3,     3,     4,     4,     4,     4,     4,
       4,     6,     4,     4,     6,     4,     4,     4,     4,     4,
       4,     4,     4,     4,     6,     4,     3,     6,     6,     4,
       4,     4,     4,     6,     6,     8,     6,     8,     4,     4,
       4,     8,     4,     4,     4,     4,     1,     3,     4,     1,
       3,     4,     1,     3,     4,     1,     3,     6,     6,     4,
       6,     6,     6,     4,     8,     6,     8,     6,     4,     4,
       4,     6,     6,     6,     8,     4,     2,     5,     7,     5,
       3,     2,     3,     3,     3,     3,     3,     3,     3,     4,
       3,     5,     5,     3,     3,     5,     7,     4,     1,     2,
       2,     1,     1,     1,     1,     1,     1,     4,     6,     4,
       6,     4,     4,     0,     2,     0,     1,     3,     1,     1,
       0,     0,     0,    11,     1,     1,     1,     1,     0,     1,
       1,     2,     1,     3,     1,     1,     4,     4,     1,     3,
       1,     1,     4,     4,     0,     1,     3,     1,     1,     3,
       3,     0,     0,     0,     0,    14,     1,     1,     1,     1,
       1,     1,     0,     2,     0,     1,     0,     7,     1,     2,
       1,     1,     0,     0,     5,     0,     0,     4,     0,     4,
       1,     1,     1,     1,     1,     1,     0,     0,     6,     1,
       1,     0,     4,     1,     2,     1,     1,     1,     1,     0,
       0,     0,     0,    11,     1,     1,     1,     1,     1,     1,
       0,     5,     1,     1,     0,     2,     0,     0,     0,     7,
       0,     1,     1,     0,     4,     1,     4,     1,     4,     1,
       3,     1,     4,     1,     4,     1,     1,     3,     3,     0,
       2,     4,     1,     3,     0,     2,     6,     0,     4,     0,
       4,     0,     6,     0,     9,     0,    10,     0,    13,     0,
      15,     0,     7,     0,     9,     0,    10,     0,    13,     0,
      15,     0,     3,     0,     1,     0,     2,     2,     4,     1,
       4,     6,     6,     7,    10,    12,     7,    10,    12,     2,
       1,     1,     3,     1,     3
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

  case 97: /* statement: tWINDOW tSET string_expression ',' string_expression ',' string_expression  */
                                                                               {add_command(cYABWINSET);}
    break;

  case 98: /* statement: tWINDOW tCLEAR string_expression  */
                                     {add_command(cYABWINCLEAR);}
    break;

  case 99: /* statement: tVIEW coordinates to coordinates ',' string_expression ',' string_expression  */
                                                                                 {add_command(cYABVIEW);}
    break;

  case 100: /* statement: tVIEW tREMOVE string_expression  */
                                    {add_command(cYABVIEWREMOVE);}
    break;

  case 101: /* statement: tVIEW tDROPZONE string_expression  */
                                      {add_command(cYABVIEWDROPZONE);}
    break;

  case 102: /* statement: tDRAW tSET string_expression ',' string_expression  */
                                                       {add_command(cYABDRAWSETTEXT);}
    break;

  case 103: /* statement: tDRAW tSET string_expression ',' expression ',' expression ',' expression ',' string_expression  */
                                                                                                    {add_command(cYABDRAWSETCOLOUR);}
    break;

  case 104: /* statement: tDRAW tTEXT coordinates ',' string_expression ',' string_expression  */
                                                                        {add_command(cYABDRAWTEXT);}
    break;

  case 105: /* statement: tDRAW tDOT coordinates ',' string_expression  */
                                                 {add_command(cYABDRAWDOT);}
    break;

  case 106: /* statement: tDRAW tLINE coordinates to coordinates ',' string_expression  */
                                                                 {add_command(cYABDRAWLINE);}
    break;

  case 107: /* statement: tDRAW tRECT coordinates to coordinates ',' string_expression  */
                                                                 {add_command(cYABDRAWRECT);}
    break;

  case 108: /* statement: tDRAW tROUNDRECT coordinates to coordinates ',' expression ',' expression ',' string_expression  */
                                                                                                    {add_command(cYABDRAWROUNDRECT);}
    break;

  case 109: /* statement: tDRAW tCIRCLE coordinates ',' expression ',' string_expression  */
                                                                   {add_command(cYABDRAWCIRCLE);}
    break;

  case 110: /* statement: tDRAW tELLIPSE coordinates ',' expression ',' expression ',' string_expression  */
                                                                                   {add_command(cYABDRAWELLIPSE);}
    break;

  case 111: /* statement: tDRAW tARC coordinates ',' expression ',' expression ',' expression ',' expression ',' string_expression  */
                                                                                                             {add_command(cYABDRAWARC);}
    break;

  case 112: /* statement: tDRAW tCURVE coordinates to coordinates to coordinates to coordinates ',' string_expression  */
                                                                                                {add_command(cYABDRAWCURVE);}
    break;

  case 113: /* statement: tDRAW tTRIANGLE coordinates to coordinates to coordinates ',' string_expression  */
                                                                                    {add_command(cYABDRAWTRIANGLE);}
    break;

  case 114: /* statement: tDRAW tPOLYGON coordinates to coordinates to coordinates to coordinates ',' string_expression  */
                                                                                                  {add_command(cYABDRAWPOLYGON);}
    break;

  case 115: /* statement: tDRAW tFLUSH string_expression  */
                                   {add_command(cYABDRAWFLUSH);}
    break;

  case 116: /* statement: tSCREENSHOT coordinates to coordinates ',' string_expression  */
                                                                 {add_command(cYABSCREENSHOT);}
    break;

  case 117: /* statement: tLAYOUT string_expression ',' string_expression  */
                                                    {add_command(cYABLAYOUT);}
    break;

  case 118: /* statement: tALERT string_expression ',' string_expression ',' string_expression  */
                                                                         {add_command(cYABALERT);}
    break;

  case 119: /* statement: tSOUND tSTOP expression  */
                            {add_command(cYABSOUNDSTOP);}
    break;

  case 120: /* statement: tSOUND tWAIT expression  */
                            {add_command(cYABSOUNDWAIT);}
    break;

  case 121: /* statement: tMEDIASOUND tSTOP expression  */
                                 {add_command(cYABMEDIASOUNDSTOP);}
    break;

  case 122: /* statement: tLOUDNESS tSET expression  */
                              {add_command(cYABLOUDNESSSET);}
    break;

  case 123: /* statement: tBUTTON coordinates to coordinates ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                         {add_command(cYABBUTTON);}
    break;

  case 124: /* statement: tCHECKBOX coordinates ',' string_expression ',' string_expression ',' expression ',' string_expression  */
                                                                                                           {add_command(cYABCHECKBOX);}
    break;

  case 125: /* statement: tCHECKBOX tSET string_expression ',' expression  */
                                                    {add_command(cYABCHECKBOXSET);}
    break;

  case 126: /* statement: tRADIOBUTTON coordinates ',' string_expression ',' string_expression ',' expression ',' string_expression  */
                                                                                                              {add_command(cYABRADIOBUTTON);}
    break;

  case 127: /* statement: tRADIOBUTTON tSET string_expression ',' expression  */
                                                       {add_command(cYABRADIOSET);}
    break;

  case 128: /* statement: tTEXT coordinates ',' string_expression ',' string_expression ',' string_expression  */
                                                                                        {add_command(cYABTEXT);}
    break;

  case 129: /* statement: tTEXT tSET string_expression ',' string_expression  */
                                                       {add_command(cYABTEXTALIGN);}
    break;

  case 130: /* statement: tTEXTURL coordinates ',' string_expression ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                                 {add_command(cYABTEXTURL);}
    break;

  case 131: /* statement: tTEXTCONTROL coordinates to coordinates ',' string_expression ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                                                    {add_command(cYABTEXTCONTROL);}
    break;

  case 132: /* statement: tTEXTCONTROL tSET string_expression ',' string_expression  */
                                                              {add_command(cYABTEXTCONTROLSET);}
    break;

  case 133: /* statement: tTEXTCONTROL tSET string_expression ',' expression  */
                                                       {add_command(cYABTEXTCONTROLMASK);}
    break;

  case 134: /* statement: tTEXTCONTROL tCLEAR string_expression  */
                                          {add_command(cYABTEXTCONTROLCLEAR);}
    break;

  case 135: /* statement: tTEXTEDIT coordinates to coordinates ',' string_expression ',' expression ',' string_expression  */
                                                                                                    {add_command(cYABTEXTEDIT);}
    break;

  case 136: /* statement: tTEXTEDIT tADD string_expression ',' string_expression  */
                                                           {add_command(cYABTEXTEDITADD);}
    break;

  case 137: /* statement: tTEXTEDIT tSET string_expression ',' string_expression  */
                                                           {add_command(cYABTEXTEDITSET);}
    break;

  case 138: /* statement: tTEXTEDIT tCLEAR string_expression  */
                                       {add_command(cYABTEXTEDITCLEAR);}
    break;

  case 139: /* statement: tTEXTEDIT tCOLOUR string_expression ',' string_expression ',' expression ',' expression ',' expression  */
                                                                                                           {add_command(cYABTEXTEDITCOLOUR);}
    break;

  case 140: /* statement: tSLIDER coordinates to coordinates ',' string_expression ',' string_expression ',' expression ',' expression ',' string_expression  */
                                                                                                                                       {add_command(cYABSLIDER);}
    break;

  case 141: /* statement: tSLIDER coordinates to coordinates ',' string_expression ',' string_expression ',' expression ',' expression ',' string_expression ',' string_expression  */
                                                                                                                                                             {add_command(cYABSLIDEROPT);}
    break;

  case 142: /* statement: tSLIDER tLABEL string_expression ',' string_expression ',' string_expression  */
                                                                                 {add_command(cYABSLIDERLABEL);}
    break;

  case 143: /* statement: tSLIDER tSET string_expression ',' string_expression ',' expression  */
                                                                        {add_command(cYABSLIDERMARKS);}
    break;

  case 144: /* statement: tSLIDER tCOLOUR string_expression ',' string_expression ',' expression ',' expression ',' expression  */
                                                                                                         {add_command(cYABSLIDERCOLOUR);}
    break;

  case 145: /* statement: tSLIDER tSET string_expression ',' expression  */
                                                  {add_command(cYABSLIDERSET);}
    break;

  case 146: /* statement: tSCROLLBAR string_expression ',' expression ',' string_expression  */
                                                                      {add_command(cYABSCROLLBAR);}
    break;

  case 147: /* statement: tSCROLLBAR tSET string_expression ',' string_expression ',' expression  */
                                                                           {add_command(cYABSCROLLBARSET);}
    break;

  case 148: /* statement: tSCROLLBAR tSET string_expression ',' string_expression ',' expression ',' expression  */
                                                                                          {add_command(cYABSCROLLBARRANGE);}
    break;

  case 149: /* statement: tSTATUSBAR coordinates to coordinates ',' string_expression ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                                                  {add_command(cYABSTATUSBAR);}
    break;

  case 150: /* statement: tSTATUSBAR tSET string_expression ',' string_expression ',' string_expression ',' expression  */
                                                                                                 {add_command(cYABSTATUSBARSET);}
    break;

  case 151: /* statement: tSPINCONTROL coordinates ',' string_expression ',' string_expression ',' expression ',' expression ',' expression ',' string_expression  */
                                                                                                                                            {add_command(cYABSPINCONTROL);}
    break;

  case 152: /* statement: tSPINCONTROL tSET string_expression ',' expression  */
                                                       {add_command(cYABSPINCONTROLSET);}
    break;

  case 153: /* statement: tOPTION tSET string_expression ',' string_expression ',' string_expression  */
                                                                               {add_command(cYABOPTIONTEXT);}
    break;

  case 154: /* statement: tOPTION tSET string_expression ',' string_expression ',' expression  */
                                                                        {add_command(cYABOPTIONNUMBER);}
    break;

  case 155: /* statement: tOPTION tCOLOUR string_expression ',' string_expression ',' expression ',' expression ',' expression  */
                                                                                                         {add_command(cYABOPTIONCOLOUR);}
    break;

  case 156: /* statement: tTOOLTIP string_expression ',' string_expression  */
                                                     {add_command(cYABTOOLTIP);}
    break;

  case 157: /* statement: tTABVIEW coordinates to coordinates ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                          {add_command(cYABTABVIEW);}
    break;

  case 158: /* statement: tTABVIEW tADD string_expression ',' string_expression  */
                                                          {add_command(cYABTABADD);}
    break;

  case 159: /* statement: tTABVIEW tSET string_expression ',' expression  */
                                                   {add_command(cYABTABSET);}
    break;

  case 160: /* statement: tTABVIEW tREMOVE string_expression ',' expression  */
                                                      {add_command(cYABTABREMOVE);}
    break;

  case 161: /* statement: tBOXVIEW coordinates to coordinates ',' string_expression ',' string_expression ',' expression ',' string_expression  */
                                                                                                                         {add_command(cYABBOXVIEW);}
    break;

  case 162: /* statement: tBOXVIEW tSET string_expression ',' string_expression ',' string_expression  */
                                                                                {add_command(cYABBOXVIEWSET);}
    break;

  case 163: /* statement: tSPLITVIEW coordinates to coordinates ',' string_expression ',' expression ',' expression ',' string_expression  */
                                                                                                                    {add_command(cYABSPLITVIEW);}
    break;

  case 164: /* statement: tSPLITVIEW tSET string_expression ',' string_expression ',' expression  */
                                                                           {add_command(cYABSPLITVIEWSET);}
    break;

  case 165: /* statement: tSPLITVIEW tSET string_expression ',' string_expression ',' expression ',' expression  */
                                                                                          {add_command(cYABSPLITVIEWMIN);}
    break;

  case 166: /* statement: tSTACKVIEW coordinates to coordinates ',' string_expression ',' expression ',' string_expression  */
                                                                                                     {add_command(cYABSTACKVIEW);}
    break;

  case 167: /* statement: tSTACKVIEW tSET string_expression ',' expression  */
                                                     {add_command(cYABSTACKVIEWSET);}
    break;

  case 168: /* statement: tCANVAS coordinates to coordinates ',' string_expression ',' string_expression  */
                                                                                   {add_command(cYABCANVAS);}
    break;

  case 169: /* statement: tREGION coordinates to coordinates ',' string_expression ',' string_expression  */
                                                                                   {add_command(cYABREGION);}
    break;

  case 170: /* statement: tLISTBOX coordinates to coordinates ',' string_expression ',' expression ',' string_expression  */
                                                                                                   {add_command(cYABLISTBOX);}
    break;

  case 171: /* statement: tLISTBOX tADD string_expression ',' string_expression  */
                                                          {add_command(cYABLISTBOXADD);}
    break;

  case 172: /* statement: tLISTBOX tADD string_expression ',' expression ',' string_expression  */
                                                                         {add_command(cYABLISTBOXADD2);}
    break;

  case 173: /* statement: tLISTBOX tREMOVE string_expression ',' string_expression  */
                                                             {add_command(cYABLISTBOXREMOVE);}
    break;

  case 174: /* statement: tLISTBOX tREMOVE string_expression ',' expression  */
                                                      {add_command(cYABLISTBOXREMOVE2);}
    break;

  case 175: /* statement: tLISTBOX tSELECT string_expression ',' expression  */
                                                      {add_command(cYABLISTBOXSELECT);}
    break;

  case 176: /* statement: tLISTBOX tCLEAR string_expression  */
                                      {add_command(cYABLISTBOXCLEAR);}
    break;

  case 177: /* statement: tLISTBOX tSORT string_expression  */
                                     {add_command(cYABLISTSORT);}
    break;

  case 178: /* statement: tDROPBOX coordinates to coordinates ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                          {add_command(cYABDROPBOX);}
    break;

  case 179: /* statement: tDROPBOX tADD string_expression ',' string_expression  */
                                                          {add_command(cYABDROPBOXADD);}
    break;

  case 180: /* statement: tDROPBOX tSELECT string_expression ',' expression  */
                                                      {add_command(cYABDROPBOXSELECT);}
    break;

  case 181: /* statement: tDROPBOX tREMOVE string_expression ',' expression  */
                                                      {add_command(cYABDROPBOXREMOVE);}
    break;

  case 182: /* statement: tDROPBOX tCLEAR string_expression  */
                                      {add_command(cYABDROPBOXCLEAR);}
    break;

  case 183: /* statement: tTREEBOX coordinates to coordinates ',' string_expression ',' expression ',' string_expression  */
                                                                                                   {add_command(cYABTREEBOX);}
    break;

  case 184: /* statement: tTREEBOX tADD string_expression ',' string_expression  */
                                                          {add_command(cYABTREEADD);}
    break;

  case 185: /* statement: tTREEBOX tADD string_expression ',' string_expression ',' string_expression ',' expression  */
                                                                                               {add_command(cYABTREEADDCHILD);}
    break;

  case 186: /* statement: tTREEBOX tADD string_expression ',' string_expression ',' expression  */
                                                                         {add_command(cYABTREEADDAT);}
    break;

  case 187: /* statement: tTREEBOX tREMOVE string_expression ',' string_expression  */
                                                             {add_command(cYABTREEREMOVE);}
    break;

  case 188: /* statement: tTREEBOX tREMOVE string_expression ',' expression  */
                                                      {add_command(cYABTREEREMOVE2);}
    break;

  case 189: /* statement: tTREEBOX tREMOVE string_expression ',' string_expression ',' string_expression  */
                                                                                   {add_command(cYABTREEREMOVECHILD);}
    break;

  case 190: /* statement: tTREEBOX tSELECT string_expression ',' expression  */
                                                      {add_command(cYABTREESELECT);}
    break;

  case 191: /* statement: tTREEBOX tCLEAR string_expression  */
                                      {add_command(cYABTREECLEAR);}
    break;

  case 192: /* statement: tTREEBOX tEXPAND string_expression ',' string_expression  */
                                                             {add_command(cYABTREEEXPAND);}
    break;

  case 193: /* statement: tTREEBOX tCOLLAPSE string_expression ',' string_expression  */
                                                               {add_command(cYABTREECOLLAPSE);}
    break;

  case 194: /* statement: tTREEBOX tSORT string_expression  */
                                     {add_command(cYABTREESORT);}
    break;

  case 195: /* statement: tCOLUMNBOX coordinates to coordinates ',' string_expression ',' expression ',' string_expression ',' string_expression  */
                                                                                                                           {add_command(cYABCOLUMNBOX);}
    break;

  case 196: /* statement: tCOLUMNBOX tCOLUMN string_expression ',' string_expression ',' expression ',' expression ',' expression ',' expression ',' string_expression  */
                                                                                                                                                 {add_command(cYABCOLUMNBOXCOLUMN);}
    break;

  case 197: /* statement: tCOLUMNBOX tADD string_expression ',' expression ',' expression ',' expression ',' string_expression  */
                                                                                                         {add_command(cYABCOLUMNBOXADD);}
    break;

  case 198: /* statement: tCOLUMNBOX tREMOVE string_expression ',' expression  */
                                                        {add_command(cYABCOLUMNBOXREMOVE);}
    break;

  case 199: /* statement: tCOLUMNBOX tREMOVE tCOLUMN string_expression ',' expression  */
                                                                {add_command(cYABCOLUMNBOXREMOVECOLUMN);}
    break;

  case 200: /* statement: tCOLUMNBOX tSELECT string_expression ',' expression  */
                                                        {add_command(cYABCOLUMNBOXSELECT);}
    break;

  case 201: /* statement: tCOLUMNBOX tCLEAR string_expression  */
                                        {add_command(cYABCOLUMNBOXCLEAR);}
    break;

  case 202: /* statement: tCOLUMNBOX tCOLOUR string_expression ',' string_expression ',' expression ',' expression ',' expression  */
                                                                                                            {add_command(cYABCOLUMNBOXCOLOUR);}
    break;

  case 203: /* statement: tCALENDAR coordinates ',' string_expression ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                                  {add_command(cYABCALENDAR);}
    break;

  case 204: /* statement: tCALENDAR tSET string_expression ',' string_expression  */
                                                           {add_command(cYABCALENDARSET);}
    break;

  case 205: /* statement: tCOLORCONTROL coordinates ',' string_expression ',' string_expression  */
                                                                          {add_command(cYABCOLORCONTROL);}
    break;

  case 206: /* statement: tCOLORCONTROL tSET string_expression ',' expression ',' expression ',' expression  */
                                                                                      {add_command(cYABCOLORCONTROLSET);}
    break;

  case 207: /* statement: tMENU string_expression ',' string_expression ',' string_expression ',' string_expression  */
                                                                                              {add_command(cYABMENU);}
    break;

  case 208: /* statement: tMENU tSET string_expression ',' expression ',' string_expression  */
                                                                      {add_command(cYABMENURADIO);}
    break;

  case 209: /* statement: tMENU tSET string_expression ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                   {add_command(cYABMENUOPTION);}
    break;

  case 210: /* statement: tSUBMENU string_expression ',' string_expression ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                                       {add_command(cYABSUBMENU);}
    break;

  case 211: /* statement: tSUBMENU tSET string_expression ',' string_expression ',' expression ',' string_expression  */
                                                                                               {add_command(cYABSUBMENURADIO);}
    break;

  case 212: /* statement: tSUBMENU tSET string_expression ',' string_expression ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                                            {add_command(cYABSUBMENUOPTION);}
    break;

  case 213: /* statement: tSUBSUBMENU string_expression ',' string_expression ',' string_expression ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                                                                {add_command(cYABSUBSUBMENU);}
    break;

  case 214: /* statement: tSUBSUBMENU tSET string_expression ',' string_expression ',' string_expression ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                                                                     {add_command(cYABSUBSUBMENUOPTION);}
    break;

  case 215: /* statement: tSUBSUBMENU tSET string_expression ',' string_expression ',' string_expression ',' expression ',' string_expression  */
                                                                                                                        {add_command(cYABSUBSUBMENURADIO);}
    break;

  case 216: /* statement: tCLIPBOARD tCOPY string_expression  */
                                       {add_command(cYABCLIPBOARDCOPY);}
    break;

  case 217: /* statement: tATTRIBUTE tSET string_expression ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                        {add_command(cYABATTRIBUTESET);}
    break;

  case 218: /* statement: tATTRIBUTE tCLEAR string_expression ',' string_expression  */
                                                              {add_command(cYABATTRIBUTECLEAR);}
    break;

  case 219: /* statement: tBITMAP expression ',' expression ',' string_expression  */
                                                            {add_command(cYABBITMAP);}
    break;

  case 220: /* statement: tBITMAP tGET string_expression ',' string_expression ',' string_expression  */
                                                                               {add_command(cYABBITMAPGET);}
    break;

  case 221: /* statement: tBITMAP tREMOVE string_expression  */
                                      {add_command(cYABBITMAPREMOVE);}
    break;

  case 222: /* statement: tDRAW tBITMAP expression ',' expression ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                              {add_command(cYABBITMAPDRAW);}
    break;

  case 223: /* statement: tOPEN tPRINTER  */
                   {create_openprinter(0);}
    break;

  case 224: /* statement: tOPEN tPRINTER string_expression  */
                                     {create_openprinter(1);}
    break;

  case 225: /* statement: tCLOSE tPRINTER  */
                    {add_command(cCLOSEPRN);}
    break;

  case 226: /* statement: tWAIT expression  */
                     {add_command(cWAIT);}
    break;

  case 227: /* statement: tBELL  */
          {add_command(cBELL);}
    break;

  case 228: /* statement: tINKEY  */
           {create_pushdbl(-1);create_function(fINKEY);add_command(cPOP);}
    break;

  case 229: /* statement: tINKEY '(' ')'  */
                   {create_pushdbl(-1);create_function(fINKEY);add_command(cPOP);}
    break;

  case 230: /* statement: tINKEY '(' expression ')'  */
                              {create_function(fINKEY);add_command(cPOP);}
    break;

  case 231: /* statement: tSYSTEM '(' string_expression ')'  */
                                      {create_function(fSYSTEM);
	add_command(cPOP);}
    break;

  case 232: /* statement: tPOKE string_expression ',' string_expression  */
                                                  {create_poke('s');}
    break;

  case 233: /* statement: tPOKE string_expression ',' expression  */
                                           {create_poke('d');}
    break;

  case 234: /* statement: tPOKE hashed_number ',' string_expression  */
                                              {create_poke('S');}
    break;

  case 235: /* statement: tPOKE hashed_number ',' expression  */
                                       {create_poke('D');}
    break;

  case 236: /* statement: tEND  */
         {add_command(cEND);}
    break;

  case 237: /* statement: tEXIT  */
          {create_pushdbl(0);add_command(cEXIT);}
    break;

  case 238: /* statement: tEXIT expression  */
                     {add_command(cEXIT);}
    break;

  case 239: /* statement: tDOCU  */
          {create_docu((yyvsp[0].symbol));}
    break;

  case 240: /* statement: tBIND string_expression  */
                            {add_command(cBIND);}
    break;

  case 241: /* statement: tFRNBF_FREE string_expression  */
                                  {add_command(cFRNBF_FREE);}
    break;

  case 242: /* statement: tFRNBF_SET string_expression ',' expression ',' string_expression ',' expression  */
                                                                                     {add_command(cFRNBF_SET_NUMBER);}
    break;

  case 243: /* statement: tFRNBF_SET string_expression ',' expression ',' string_expression  */
                                                                      {add_command(cFRNBF_SET_STRING);}
    break;

  case 244: /* statement: tFRNBF_SET_BUFFER string_expression ',' expression ',' string_expression  */
                                                                             {add_command(cFRNBF_SET_BUFFER);}
    break;

  case 245: /* clear_fill_clause: %empty  */
                               {drawmode=0;}
    break;

  case 246: /* clear_fill_clause: tCLEAR  */
           {drawmode=dmCLEAR;}
    break;

  case 247: /* clear_fill_clause: tFILL  */
          {drawmode=dmFILL;}
    break;

  case 248: /* clear_fill_clause: tCLEAR tFILL  */
                 {drawmode=dmFILL+dmCLEAR;}
    break;

  case 249: /* clear_fill_clause: tFILL tCLEAR  */
                 {drawmode=dmFILL+dmCLEAR;}
    break;

  case 250: /* string_assignment: tSTRSYM tEQU string_expression  */
                                                  {add_command_with_sym_and_diag(cPOPSTRSYM,dotify((yyvsp[-2].symbol),FALSE),NULL);}
    break;

  case 251: /* string_assignment: tMID '(' string_scalar_or_array ',' expression ',' expression ')' tEQU string_expression  */
                                                                                             {create_changestring(fMID);}
    break;

  case 252: /* string_assignment: tMID '(' string_scalar_or_array ',' expression ')' tEQU string_expression  */
                                                                              {create_changestring(fMID2);}
    break;

  case 253: /* string_assignment: tLEFT '(' string_scalar_or_array ',' expression ')' tEQU string_expression  */
                                                                               {create_changestring(fLEFT);}
    break;

  case 254: /* string_assignment: tRIGHT '(' string_scalar_or_array ',' expression ')' tEQU string_expression  */
                                                                                {create_changestring(fRIGHT);}
    break;

  case 255: /* string_assignment: stringfunction_or_array tEQU string_expression  */
                                                   {create_doarray(dotify((yyvsp[-2].symbol),FALSE),ASSIGNSTRINGARRAY);}
    break;

  case 258: /* open_clause: tOPEN hashed_number ',' string_expression ',' string_expression  */
                                                                             {create_myopen(OPEN_HAS_STREAM+OPEN_HAS_MODE);}
    break;

  case 259: /* open_clause: tOPEN hashed_number ',' string_expression  */
                                              {create_myopen(OPEN_HAS_STREAM);}
    break;

  case 260: /* open_clause: tOPEN hashed_number ',' tPRINTER  */
                                     {create_myopen(OPEN_HAS_STREAM+OPEN_PRINTER);}
    break;

  case 261: /* open_clause: tOPEN string_expression tFOR tREADING tAS hashed_number  */
                                                            {add_command(cSWAP);create_pushstr("r");create_myopen(OPEN_HAS_STREAM+OPEN_HAS_MODE);}
    break;

  case 262: /* open_clause: tOPEN string_expression tFOR tWRITING tAS hashed_number  */
                                                            {add_command(cSWAP);create_pushstr("w");create_myopen(OPEN_HAS_STREAM+OPEN_HAS_MODE);}
    break;

  case 263: /* seek_clause: tSEEK hashed_number ',' expression  */
                                                {add_command(cSEEK);}
    break;

  case 264: /* seek_clause: tSEEK hashed_number ',' expression ',' string_expression  */
                                                             {add_command(cSEEK2);}
    break;

  case 265: /* string_scalar_or_array: tSTRSYM  */
                                {add_command_with_sym_and_diag(cPUSHSTRPTR,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 266: /* string_scalar_or_array: tSTRSYM '(' call_list ')'  */
                              {create_doarray(dotify((yyvsp[-3].symbol),FALSE),GETSTRINGPOINTER);}
    break;

  case 267: /* string_expression: tSTRSYM  */
                           {add_command_with_sym_and_diag(cPUSHSTRSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 269: /* string_expression: stringfunction_or_array  */
                            {add_command_with_sym_and_diag(cSTRINGFUNCTION_OR_ARRAY,(yyvsp[0].symbol),NULL);}
    break;

  case 270: /* string_expression: tSTRING  */
            {if ((yyvsp[0].string)==NULL) {lyyerror(sERROR,"String not terminated");create_pushstr("");} else {create_pushstr((yyvsp[0].string));}}
    break;

  case 271: /* string_expression: string_expression '+' string_expression  */
                                            {add_command(cCONCAT);}
    break;

  case 273: /* string_function: tLEFT '(' string_expression ',' expression ')'  */
                                                                {create_function(fLEFT);}
    break;

  case 274: /* string_function: tRIGHT '(' string_expression ',' expression ')'  */
                                                    {create_function(fRIGHT);}
    break;

  case 275: /* string_function: tMID '(' string_expression ',' expression ',' expression ')'  */
                                                                 {create_function(fMID);}
    break;

  case 276: /* string_function: tMID '(' string_expression ',' expression ')'  */
                                                  {create_function(fMID2);}
    break;

  case 277: /* string_function: tSTR '(' expression ')'  */
                            {create_function(fSTR);}
    break;

  case 278: /* string_function: tSTR '(' expression ',' string_expression ')'  */
                                                  {create_function(fSTR2);}
    break;

  case 279: /* string_function: tSTR '(' expression ',' string_expression ',' string_expression ')'  */
                                                                        {create_function(fSTR3);}
    break;

  case 280: /* string_function: tSTR '(' string_expression ')'  */
                                   {create_function(fSTR4);}
    break;

  case 281: /* string_function: tINKEY  */
           {create_pushdbl(-1);create_function(fINKEY);}
    break;

  case 282: /* string_function: tINKEY '(' ')'  */
                   {create_pushdbl(-1);create_function(fINKEY);}
    break;

  case 283: /* string_function: tINKEY '(' expression ')'  */
                              {create_function(fINKEY);}
    break;

  case 284: /* string_function: tCHR '(' expression ')'  */
                            {create_function(fCHR);}
    break;

  case 285: /* string_function: tUPPER '(' string_expression ')'  */
                                     {create_function(fUPPER);}
    break;

  case 286: /* string_function: tLOWER '(' string_expression ')'  */
                                     {create_function(fLOWER);}
    break;

  case 287: /* string_function: tLTRIM '(' string_expression ')'  */
                                     {create_function(fLTRIM);}
    break;

  case 288: /* string_function: tRTRIM '(' string_expression ')'  */
                                     {create_function(fRTRIM);}
    break;

  case 289: /* string_function: tTRIM '(' string_expression ')'  */
                                    {create_function(fTRIM);}
    break;

  case 290: /* string_function: tSTRING2 '(' expression ',' string_expression ')'  */
                                                      {create_function(fSTRING);}
    break;

  case 291: /* string_function: tREPLACE '(' string_expression ',' string_expression ',' string_expression ')'  */
                                                                                    {create_function(fREPLACE);}
    break;

  case 292: /* string_function: tCHOMP '(' string_expression ')'  */
                                     {create_function(fCHOMP);}
    break;

  case 293: /* string_function: tSYSTEM2 '(' string_expression ')'  */
                                       {create_function(fSYSTEM2);}
    break;

  case 294: /* string_function: tFRNFN_CALL2 '(' call_list ')'  */
                                   {create_function(fFRNFN_CALL2);}
    break;

  case 295: /* string_function: tFRNBF_ALLOC '(' expression ')'  */
                                    {create_function(fFRNBF_ALLOC);}
    break;

  case 296: /* string_function: tFRNBF_DUMP '(' string_expression ')'  */
                                          {create_function(fFRNBF_DUMP);}
    break;

  case 297: /* string_function: tFRNBF_DUMP '(' string_expression ',' expression ')'  */
                                                         {create_function(fFRNBF_DUMP2);}
    break;

  case 298: /* string_function: tDATE  */
          {create_function(fDATE);}
    break;

  case 299: /* string_function: tDATE '(' ')'  */
                  {create_function(fDATE);}
    break;

  case 300: /* string_function: tTIME  */
          {create_function(fTIME);}
    break;

  case 301: /* string_function: tTIME '(' ')'  */
                  {create_function(fTIME);}
    break;

  case 302: /* string_function: tPEEK2 '(' string_expression ')'  */
                                     {create_function(fPEEK2);}
    break;

  case 303: /* string_function: tTEXTCONTROL tGET string_expression  */
                                        {create_function(fYABTEXTCONTROLGET);}
    break;

  case 304: /* string_function: tTEXTEDIT tGET string_expression  */
                                     {create_function(fYABTEXTEDITGET);}
    break;

  case 305: /* string_function: tPOPUPMENU coordinates ',' string_expression ',' string_expression  */
                                                                                       {create_function(fYABPOPUPMENU);}
    break;

  case 306: /* string_function: tFILEPANEL string_expression ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                                   {create_function(fYABFILEPANEL);}
    break;

  case 307: /* string_function: tTEXTCONTROL tGETS string_expression  */
                                                         {create_function(fYABTEXTCONTROLGET);}
    break;

  case 308: /* string_function: tTEXTEDIT tGETS string_expression  */
                                                      {create_function(fYABTEXTEDITGET);}
    break;

  case 309: /* string_function: tLISTBOX tGETS string_expression ',' expression  */
                                                                    {create_function(fYABLISTBOXGET);}
    break;

  case 310: /* string_function: tDROPBOX tGETS string_expression ',' expression  */
                                                                    {create_function(fYABDROPBOXGET);}
    break;

  case 311: /* string_function: tTREEBOX tGETS string_expression ',' expression  */
                                                                    {create_function(fYABTREEBOXGET);}
    break;

  case 312: /* string_function: tCOLUMNBOX tGETS string_expression ',' expression ',' expression  */
                                                                                     {create_function(fYABCOLUMNBOXGET);}
    break;

  case 313: /* string_function: tCALENDAR tGET string_expression  */
                                                     {create_function(fYABCALENDARGET);}
    break;

  case 314: /* string_function: tTRANSLATE '(' string_expression ')'  */
                                         {create_function(fYABTRANSLATE);}
    break;

  case 315: /* string_function: tMENU tTRANSLATE '(' string_expression ')'  */
                                               {create_function(fYABMENUTRANSLATE);}
    break;

  case 316: /* string_function: tCLIPBOARD tPASTE  */
                      {create_function(fYABCLIPBOARDPASTE);}
    break;

  case 317: /* string_function: tMESSAGE  */
             {create_function(fYABMESSAGE);}
    break;

  case 318: /* string_function: tMOUSE tMESSAGE string_expression  */
                                                      {create_function(fYABMOUSEMESSAGE);}
    break;

  case 319: /* string_function: tKEYBOARD tMESSAGE string_expression  */
                                                         {create_function(fYABKEYBOARDMESSAGE);}
    break;

  case 320: /* string_function: tATTRIBUTE tGETS '(' string_expression ',' string_expression ')'  */
                                                                     {create_function(fYABATTRIBUTEGET);}
    break;

  case 321: /* string_function: tPEEK2 '(' string_expression ',' string_expression ')'  */
                                                           {create_function(fPEEK3);}
    break;

  case 322: /* string_function: tTOKENALT '(' string_scalar_or_array ',' string_expression ')'  */
                                                                   {add_command(cTOKENALT2);}
    break;

  case 323: /* string_function: tTOKENALT '(' string_scalar_or_array ')'  */
                                             {add_command(cTOKENALT);}
    break;

  case 324: /* string_function: tSPLITALT '(' string_scalar_or_array ',' string_expression ')'  */
                                                                   {add_command(cSPLITALT2);}
    break;

  case 325: /* string_function: tSPLITALT '(' string_scalar_or_array ')'  */
                                             {add_command(cSPLITALT);}
    break;

  case 326: /* string_function: tGETBIT '(' coordinates to coordinates ')'  */
                                               {create_function(fGETBIT);}
    break;

  case 327: /* string_function: tGETCHAR '(' expression ',' expression to expression ',' expression ')'  */
                                                                            {create_function(fGETCHAR);}
    break;

  case 328: /* string_function: tHEX '(' expression ')'  */
                            {create_function(fHEX);}
    break;

  case 329: /* string_function: tBIN '(' expression ')'  */
                            {create_function(fBIN);}
    break;

  case 330: /* string_function: tEXECUTE2 '(' call_list ')'  */
                                {create_execute(1);add_command(cSWAP);add_command(cPOP);}
    break;

  case 331: /* string_function: tFRNBF_GET2 '(' string_expression ',' expression ',' expression ')'  */
                                                                        {create_function(fFRNBF_GET_STRING);}
    break;

  case 332: /* string_function: tFRNBF_GET_BUFFER '(' string_expression ',' expression ')'  */
                                                               {create_function(fFRNBF_GET_BUFFER);}
    break;

  case 333: /* string_function: tEVAL2 '(' string_expression ')'  */
                                     {create_eval(evSTRING);}
    break;

  case 334: /* number_assignment: tSYMBOL tEQU expression  */
                                           {add_command_with_sym_and_diag(cPOPDBLSYM,dotify((yyvsp[-2].symbol),FALSE),NULL);}
    break;

  case 335: /* number_assignment: function_or_array tEQU expression  */
                                      {create_doarray((yyvsp[-2].symbol),ASSIGNARRAY);}
    break;

  case 336: /* $@9: %empty  */
                           {add_command(cORSHORT);pushlabel();}
    break;

  case 337: /* expression: expression tOR $@9 expression  */
                                                                           {poplabel();create_boole('|');}
    break;

  case 338: /* $@10: %empty  */
                    {add_command(cANDSHORT);pushlabel();}
    break;

  case 339: /* expression: expression tAND $@10 expression  */
                                                                     {poplabel();create_boole('&');}
    break;

  case 340: /* expression: tNOT expression  */
                    {create_boole('!');}
    break;

  case 341: /* expression: expression tEQU expression  */
                               {create_dblrelop('=');}
    break;

  case 342: /* expression: expression tEQU2 expression  */
                                {create_dblrelop('=');}
    break;

  case 343: /* expression: expression tNEQ expression  */
                               {create_dblrelop('!');}
    break;

  case 344: /* expression: expression tLTN expression  */
                               {create_dblrelop('<');}
    break;

  case 345: /* expression: expression tLEQ expression  */
                               {create_dblrelop('{');}
    break;

  case 346: /* expression: expression tGTN expression  */
                               {create_dblrelop('>');}
    break;

  case 347: /* expression: expression tGEQ expression  */
                               {create_dblrelop('}');}
    break;

  case 348: /* expression: tMYEOF '(' hashed_number ')'  */
                                 {add_command(cTESTEOF);}
    break;

  case 349: /* expression: tGLOB '(' string_expression ',' string_expression ')'  */
                                                          {add_command(cGLOB);}
    break;

  case 350: /* expression: number  */
           {create_pushdbl((yyvsp[0].fnum));}
    break;

  case 351: /* expression: tARDIM '(' arrayref ')'  */
                            {add_command_with_sym_and_diag(cARDIM,"",NULL);}
    break;

  case 352: /* expression: tARDIM '(' string_arrayref ')'  */
                                   {add_command_with_sym_and_diag(cARDIM,"",NULL);}
    break;

  case 353: /* expression: tARSIZE '(' arrayref ',' expression ')'  */
                                            {add_command_with_sym_and_diag(cARSIZE,"",NULL);}
    break;

  case 354: /* expression: tARSIZE '(' string_arrayref ',' expression ')'  */
                                                   {add_command_with_sym_and_diag(cARSIZE,"",NULL);}
    break;

  case 355: /* expression: function_or_array  */
                      {add_command_with_sym_and_diag(cFUNCTION_OR_ARRAY,(yyvsp[0].symbol),NULL);}
    break;

  case 356: /* expression: tSYMBOL  */
            {add_command_with_sym_and_diag(cPUSHDBLSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 357: /* expression: expression '+' expression  */
                              {create_dblbin('+');}
    break;

  case 358: /* expression: expression '-' expression  */
                              {create_dblbin('-');}
    break;

  case 359: /* expression: expression '*' expression  */
                              {create_dblbin('*');}
    break;

  case 360: /* expression: expression '/' expression  */
                              {create_dblbin('/');}
    break;

  case 361: /* expression: expression tPOW expression  */
                               {create_dblbin('^');}
    break;

  case 362: /* expression: '-' expression  */
                                {add_command(cNEGATE);}
    break;

  case 363: /* expression: string_expression tEQU string_expression  */
                                             {create_strrelop('=');}
    break;

  case 364: /* expression: string_expression tEQU2 string_expression  */
                                              {create_strrelop('=');}
    break;

  case 365: /* expression: string_expression tNEQ string_expression  */
                                             {create_strrelop('!');}
    break;

  case 366: /* expression: string_expression tLTN string_expression  */
                                             {create_strrelop('<');}
    break;

  case 367: /* expression: string_expression tLEQ string_expression  */
                                             {create_strrelop('{');}
    break;

  case 368: /* expression: string_expression tGTN string_expression  */
                                             {create_strrelop('>');}
    break;

  case 369: /* expression: string_expression tGEQ string_expression  */
                                             {create_strrelop('}');}
    break;

  case 372: /* arrayref: tSYMBOL '(' ')'  */
                          {create_pusharrayref(dotify((yyvsp[-2].symbol),FALSE),stNUMBERARRAYREF);}
    break;

  case 373: /* string_arrayref: tSTRSYM '(' ')'  */
                                 {create_pusharrayref(dotify((yyvsp[-2].symbol),FALSE),stSTRINGARRAYREF);}
    break;

  case 375: /* function: tSIN '(' expression ')'  */
                                  {create_function(fSIN);}
    break;

  case 376: /* function: tASIN '(' expression ')'  */
                             {create_function(fASIN);}
    break;

  case 377: /* function: tCOS '(' expression ')'  */
                            {create_function(fCOS);}
    break;

  case 378: /* function: tACOS '(' expression ')'  */
                             {create_function(fACOS);}
    break;

  case 379: /* function: tTAN '(' expression ')'  */
                            {create_function(fTAN);}
    break;

  case 380: /* function: tATAN '(' expression ')'  */
                             {create_function(fATAN);}
    break;

  case 381: /* function: tATAN '(' expression ',' expression ')'  */
                                             {create_function(fATAN2);}
    break;

  case 382: /* function: tEXP '(' expression ')'  */
                            {create_function(fEXP);}
    break;

  case 383: /* function: tLOG '(' expression ')'  */
                            {create_function(fLOG);}
    break;

  case 384: /* function: tLOG '(' expression ',' expression ')'  */
                                           {create_function(fLOG2);}
    break;

  case 385: /* function: tSQRT '(' expression ')'  */
                             {create_function(fSQRT);}
    break;

  case 386: /* function: tSQR '(' expression ')'  */
                            {create_function(fSQR);}
    break;

  case 387: /* function: tINT '(' expression ')'  */
                            {create_function(fINT);}
    break;

  case 388: /* function: tROUND '(' expression ')'  */
                              {create_function(fROUND);}
    break;

  case 389: /* function: tCEIL '(' expression ')'  */
                             {create_function(fCEIL);}
    break;

  case 390: /* function: tFLOOR '(' expression ')'  */
                              {create_function(fFLOOR);}
    break;

  case 391: /* function: tFRAC '(' expression ')'  */
                             {create_function(fFRAC);}
    break;

  case 392: /* function: tABS '(' expression ')'  */
                            {create_function(fABS);}
    break;

  case 393: /* function: tSIG '(' expression ')'  */
                            {create_function(fSIG);}
    break;

  case 394: /* function: tMOD '(' expression ',' expression ')'  */
                                           {create_function(fMOD);}
    break;

  case 395: /* function: tRAN '(' expression ')'  */
                            {create_function(fRAN);}
    break;

  case 396: /* function: tRAN '(' ')'  */
                 {create_function(fRAN2);}
    break;

  case 397: /* function: tMIN '(' expression ',' expression ')'  */
                                           {create_function(fMIN);}
    break;

  case 398: /* function: tMAX '(' expression ',' expression ')'  */
                                           {create_function(fMAX);}
    break;

  case 399: /* function: tLEN '(' string_expression ')'  */
                                   {create_function(fLEN);}
    break;

  case 400: /* function: tVAL '(' string_expression ')'  */
                                   {create_function(fVAL);}
    break;

  case 401: /* function: tASC '(' string_expression ')'  */
                                   {create_function(fASC);}
    break;

  case 402: /* function: tDEC '(' string_expression ')'  */
                                   {create_function(fDEC);}
    break;

  case 403: /* function: tDEC '(' string_expression ',' expression ')'  */
                                                  {create_function(fDEC2);}
    break;

  case 404: /* function: tINSTR '(' string_expression ',' string_expression ')'  */
                                                           {if (check_compat) lyyerror(sWARNING,"instr() has changed in version 2.712"); create_function(fINSTR);}
    break;

  case 405: /* function: tINSTR '(' string_expression ',' string_expression ',' expression ')'  */
                                                                          {create_function(fINSTR2);}
    break;

  case 406: /* function: tRINSTR '(' string_expression ',' string_expression ')'  */
                                                            {create_function(fRINSTR);}
    break;

  case 407: /* function: tRINSTR '(' string_expression ',' string_expression ',' expression ')'  */
                                                                            {create_function(fRINSTR2);}
    break;

  case 408: /* function: tSYSTEM '(' string_expression ')'  */
                                      {create_function(fSYSTEM);}
    break;

  case 409: /* function: tFRNFN_CALL '(' call_list ')'  */
                                  {create_function(fFRNFN_CALL);}
    break;

  case 410: /* function: tFRNFN_SIZE '(' string_expression ')'  */
                                          {create_function(fFRNFN_SIZE);}
    break;

  case 411: /* function: tFRNBF_GET '(' string_expression ',' expression ',' string_expression ')'  */
                                                                              {create_function(fFRNBF_GET_NUMBER);}
    break;

  case 412: /* function: tFRNBF_SIZE '(' string_expression ')'  */
                                          {create_function(fFRNBF_SIZE);}
    break;

  case 413: /* function: tPEEK '(' hashed_number ')'  */
                                {create_function(fPEEK4);}
    break;

  case 414: /* function: tPEEK '(' string_expression ')'  */
                                    {create_function(fPEEK);}
    break;

  case 415: /* function: tMOUSEX '(' string_expression ')'  */
                                      {create_function(fMOUSEX);}
    break;

  case 416: /* function: tMOUSEX  */
            {create_pushstr("");create_function(fMOUSEX);}
    break;

  case 417: /* function: tMOUSEX '(' ')'  */
                    {create_pushstr("");create_function(fMOUSEX);}
    break;

  case 418: /* function: tMOUSEY '(' string_expression ')'  */
                                      {create_function(fMOUSEY);}
    break;

  case 419: /* function: tMOUSEY  */
            {create_pushstr("");create_function(fMOUSEY);}
    break;

  case 420: /* function: tMOUSEY '(' ')'  */
                    {create_pushstr("");create_function(fMOUSEY);}
    break;

  case 421: /* function: tMOUSEB '(' string_expression ')'  */
                                      {create_function(fMOUSEB);}
    break;

  case 422: /* function: tMOUSEB  */
            {create_pushstr("");create_function(fMOUSEB);}
    break;

  case 423: /* function: tMOUSEB '(' ')'  */
                    {create_pushstr("");create_function(fMOUSEB);}
    break;

  case 424: /* function: tMOUSEMOD '(' string_expression ')'  */
                                        {create_function(fMOUSEMOD);}
    break;

  case 425: /* function: tMOUSEMOD  */
              {create_pushstr("");create_function(fMOUSEMOD);}
    break;

  case 426: /* function: tMOUSEMOD '(' ')'  */
                      {create_pushstr("");create_function(fMOUSEMOD);}
    break;

  case 427: /* function: tAND '(' expression ',' expression ')'  */
                                           {create_function(fAND);}
    break;

  case 428: /* function: tOR '(' expression ',' expression ')'  */
                                          {create_function(fOR);}
    break;

  case 429: /* function: tBITNOT '(' expression ')'  */
                               {create_function(fBITNOT);}
    break;

  case 430: /* function: tEOR '(' expression ',' expression ')'  */
                                           {create_function(fEOR);}
    break;

  case 431: /* function: tSHL '(' expression ',' expression ')'  */
                                           {create_function(fSHL);}
    break;

  case 432: /* function: tSHR '(' expression ',' expression ')'  */
                                           {create_function(fSHR);}
    break;

  case 433: /* function: tTELL '(' hashed_number ')'  */
                                {create_function(fTELL);}
    break;

  case 434: /* function: tTOKEN '(' string_expression ',' string_arrayref ',' string_expression ')'  */
                                                                               {add_command(cTOKEN2);}
    break;

  case 435: /* function: tTOKEN '(' string_expression ',' string_arrayref ')'  */
                                                         {add_command(cTOKEN);}
    break;

  case 436: /* function: tSPLIT '(' string_expression ',' string_arrayref ',' string_expression ')'  */
                                                                               {add_command(cSPLIT2);}
    break;

  case 437: /* function: tSPLIT '(' string_expression ',' string_arrayref ')'  */
                                                         {add_command(cSPLIT);}
    break;

  case 438: /* function: tEXECUTE '(' call_list ')'  */
                               {create_execute(0);add_command(cSWAP);add_command(cPOP);}
    break;

  case 439: /* function: tOPEN '(' tPRINTER ')'  */
                           {create_myopen(OPEN_PRINTER);}
    break;

  case 440: /* function: tOPEN '(' string_expression ')'  */
                                    {create_myopen(0);}
    break;

  case 441: /* function: tOPEN '(' string_expression ',' string_expression ')'  */
                                                          {create_myopen(OPEN_HAS_MODE);}
    break;

  case 442: /* function: tOPEN '(' hashed_number ',' tPRINTER ')'  */
                                             {create_myopen(OPEN_PRINTER+OPEN_HAS_STREAM);}
    break;

  case 443: /* function: tOPEN '(' hashed_number ',' string_expression ')'  */
                                                      {create_myopen(OPEN_HAS_STREAM);}
    break;

  case 444: /* function: tOPEN '(' hashed_number ',' string_expression ',' string_expression ')'  */
                                                                            {create_myopen(OPEN_HAS_STREAM+OPEN_HAS_MODE);}
    break;

  case 445: /* function: tEVAL '(' string_expression ')'  */
                                    {create_eval(evNUMBER);}
    break;

  case 446: /* function: tWINDOW tCOUNT  */
                   {create_function(fYABNUMWINDOWS);}
    break;

  case 447: /* function: tWINDOW tGET string_expression ',' string_expression  */
                                                         {create_function(fYABWINDOWGET);}
    break;

  case 448: /* function: tATTRIBUTE tGET '(' string_expression ',' string_expression ')'  */
                                                                    {create_function(fYABATTRIBUTEGETNUM);}
    break;

  case 449: /* function: tSOUND tPLAY string_expression ',' expression  */
                                                                  {create_function(fYABSOUNDPLAY);}
    break;

  case 450: /* function: tMEDIASOUND tPLAY string_expression  */
                                                        {create_function(fYABMEDIASOUNDPLAY);}
    break;

  case 451: /* function: tLOUDNESS tGET  */
                   {create_function(fYABLOUDNESSGET);}
    break;

  case 452: /* function: tLISTBOX tCOUNT string_expression  */
                                                      {create_function(fYABLISTBOXCOUNT);}
    break;

  case 453: /* function: tLISTBOX tGET string_expression  */
                                                    {create_function(fYABLISTBOXSELECTED);}
    break;

  case 454: /* function: tDROPBOX tCOUNT string_expression  */
                                                      {create_function(fYABDROPBOXCOUNT);}
    break;

  case 455: /* function: tDROPBOX tGET string_expression  */
                                                    {create_function(fYABDROPBOXSELECTED);}
    break;

  case 456: /* function: tTREEBOX tCOUNT string_expression  */
                                                      {create_function(fYABTREEBOXCOUNT);}
    break;

  case 457: /* function: tTREEBOX tGET string_expression  */
                                                    {create_function(fYABTREEBOXSELECTED);}
    break;

  case 458: /* function: tCOLUMNBOX tCOUNT string_expression  */
                                                        {create_function(fYABCOLUMNBOXCOUNT);}
    break;

  case 459: /* function: tCOLUMNBOX tCOUNT tCOLUMN string_expression  */
                                                                {create_function(fYABCOLUMNBOXCOUNTCOLUMNS);}
    break;

  case 460: /* function: tCOLUMNBOX tGET string_expression  */
                                                      {create_function(fYABCOLUMNBOXSELECTED);}
    break;

  case 461: /* function: tCOLORCONTROL tGET string_expression ',' string_expression  */
                                                                               {create_function(fYABCOLORCONTROLGET);}
    break;

  case 462: /* function: tSPLITVIEW tGET string_expression ',' string_expression  */
                                                                            {create_function(fYABSPLITVIEWGET);}
    break;

  case 463: /* function: tSTACKVIEW tGET string_expression  */
                                                      {create_function(fYABSTACKVIEWGET);}
    break;

  case 464: /* function: tTABVIEW tGET string_expression  */
                                                    {create_function(fYABTABVIEWGET);}
    break;

  case 465: /* function: tDRAW tGET string_expression ',' string_expression  */
                                                       {create_function(fYABDRAWGET);}
    break;

  case 466: /* function: tDRAW tGET string_expression ',' string_expression ',' string_expression  */
                                                                             {create_function(fYABDRAWGETTEXT);}
    break;

  case 467: /* function: tBFILESIZE '(' string_expression ')'  */
                                         {create_function(fYABBFILESIZE);}
    break;

  case 468: /* const: number  */
              {(yyval.fnum)=(yyvsp[0].fnum);}
    break;

  case 469: /* const: '+' number  */
               {(yyval.fnum)=(yyvsp[0].fnum);}
    break;

  case 470: /* const: '-' number  */
               {(yyval.fnum)=-(yyvsp[0].fnum);}
    break;

  case 471: /* number: tFNUM  */
              {(yyval.fnum)=(yyvsp[0].fnum);}
    break;

  case 472: /* number: tDIGITS  */
            {(yyval.fnum)=strtod((yyvsp[0].digits),NULL);}
    break;

  case 473: /* number: tHEXDIGITS  */
               {(yyval.fnum)=(double)strtoul((yyvsp[0].digits),NULL,16);}
    break;

  case 474: /* number: tBINDIGITS  */
               {(yyval.fnum)=(double)strtoul((yyvsp[0].digits),NULL,2);}
    break;

  case 475: /* symbol_or_lineno: tDIGITS  */
                          {(yyval.symbol)=my_strdup(dotify((yyvsp[0].digits),FALSE));}
    break;

  case 476: /* symbol_or_lineno: tSYMBOL  */
            {(yyval.symbol)=my_strdup(dotify((yyvsp[0].symbol),FALSE));}
    break;

  case 477: /* dimlist: tSYMBOL '(' call_list ')'  */
                                   {create_dim(dotify((yyvsp[-3].symbol),FALSE),'D');}
    break;

  case 478: /* dimlist: dimlist ',' tSYMBOL '(' call_list ')'  */
                                          {create_dim(dotify((yyvsp[-3].symbol),FALSE),'D');}
    break;

  case 479: /* dimlist: tSTRSYM '(' call_list ')'  */
                              {create_dim(dotify((yyvsp[-3].symbol),FALSE),'S');}
    break;

  case 480: /* dimlist: dimlist ',' tSTRSYM '(' call_list ')'  */
                                          {create_dim(dotify((yyvsp[-3].symbol),FALSE),'S');}
    break;

  case 481: /* function_or_array: tSYMBOL '(' call_list ')'  */
                                             {(yyval.symbol)=my_strdup(dotify((yyvsp[-3].symbol),FALSE));}
    break;

  case 482: /* stringfunction_or_array: tSTRSYM '(' call_list ')'  */
                                                   {(yyval.symbol)=my_strdup(dotify((yyvsp[-3].symbol),FALSE));}
    break;

  case 483: /* $@11: %empty  */
           {add_command(cPUSHFREE);}
    break;

  case 490: /* $@12: %empty  */
                                 {missing_endsub++;missing_endsub_line=yylineno;pushlabel();report_if_missing("can not define a function in a loop or an if-statement",FALSE);if (function_type!=ftNONE) {lyyerror(sERROR,"nested functions not allowed");YYABORT;}}
    break;

  case 491: /* $@13: %empty  */
                      {if (exported) create_subr_link((yyvsp[0].symbol)); create_label((yyvsp[0].symbol),cUSER_FUNCTION);
	               add_command(cPUSHSYMLIST);add_command(cCLEARSYMREFS);start_symref_chain();
		       create_count_params();}
    break;

  case 492: /* $@14: %empty  */
                          {create_require(stFREE);add_command(cPOP);}
    break;

  case 493: /* function_definition: export tSUB $@12 function_name $@13 '(' paramlist ')' $@14 statement_list endsub  */
               {add_command(cCLEARSYMREFS);end_symref_chain();add_command(cPOPSYMLIST);create_check_return_value(ftNONE,function_type);function_type=ftNONE;add_command(cRETURN_FROM_CALL);create_endfunction();poplabel();}
    break;

  case 494: /* endsub: tEOPROG  */
                {if (missing_endsub) {sprintf(string,"subroutine starting at line %d has seen no 'end sub' at end of program",missing_endsub_line);error_without_position(sERROR,string);} YYABORT;}
    break;

  case 495: /* endsub: tENDSUB  */
            {missing_endsub--;}
    break;

  case 496: /* function_name: tSYMBOL  */
                       {function_type=ftNUMBER;current_function=my_strdup(dotify((yyvsp[0].symbol),FALSE));(yyval.symbol)=my_strdup(dotify((yyvsp[0].symbol),FALSE));}
    break;

  case 497: /* function_name: tSTRSYM  */
            {function_type=ftSTRING;current_function=my_strdup(dotify((yyvsp[0].symbol),FALSE));(yyval.symbol)=my_strdup(dotify((yyvsp[0].symbol),FALSE));}
    break;

  case 498: /* export: %empty  */
                    {exported=FALSE;}
    break;

  case 499: /* export: tEXPORT  */
            {exported=TRUE;}
    break;

  case 500: /* export: tRUNTIME_CREATED_SUB  */
                         {exported=FALSE;}
    break;

  case 501: /* export: tRUNTIME_CREATED_SUB tEXPORT  */
                                 {exported=TRUE;}
    break;

  case 504: /* local_item: tSYMBOL  */
                    {create_makelocal(dotify((yyvsp[0].symbol),FALSE),syNUMBER);}
    break;

  case 505: /* local_item: tSTRSYM  */
            {create_makelocal(dotify((yyvsp[0].symbol),FALSE),sySTRING);}
    break;

  case 506: /* local_item: tSYMBOL '(' call_list ')'  */
                              {create_makelocal(dotify((yyvsp[-3].symbol),FALSE),syARRAY);create_dim(dotify((yyvsp[-3].symbol),FALSE),'d');}
    break;

  case 507: /* local_item: tSTRSYM '(' call_list ')'  */
                              {create_makelocal(dotify((yyvsp[-3].symbol),FALSE),syARRAY);create_dim(dotify((yyvsp[-3].symbol),FALSE),'s');}
    break;

  case 510: /* static_item: tSYMBOL  */
                     {create_makestatic(dotify((yyvsp[0].symbol),TRUE),syNUMBER);}
    break;

  case 511: /* static_item: tSTRSYM  */
            {create_makestatic(dotify((yyvsp[0].symbol),TRUE),sySTRING);}
    break;

  case 512: /* static_item: tSYMBOL '(' call_list ')'  */
                              {create_makestatic(dotify((yyvsp[-3].symbol),TRUE),syARRAY);create_dim(dotify((yyvsp[-3].symbol),TRUE),'D');}
    break;

  case 513: /* static_item: tSTRSYM '(' call_list ')'  */
                              {create_makestatic(dotify((yyvsp[-3].symbol),TRUE),syARRAY);create_dim(dotify((yyvsp[-3].symbol),TRUE),'S');}
    break;

  case 517: /* paramitem: tSYMBOL  */
                   {create_require(stNUMBER);create_makelocal(dotify((yyvsp[0].symbol),FALSE),syNUMBER);add_command_with_sym_and_diag(cPOPDBLSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 518: /* paramitem: tSTRSYM  */
            {create_require(stSTRING);create_makelocal(dotify((yyvsp[0].symbol),FALSE),sySTRING);add_command_with_sym_and_diag(cPOPSTRSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 519: /* paramitem: tSYMBOL '(' ')'  */
                    {create_require(stNUMBERARRAYREF);create_arraylink(dotify((yyvsp[-2].symbol),FALSE),stNUMBERARRAYREF);}
    break;

  case 520: /* paramitem: tSTRSYM '(' ')'  */
                    {create_require(stSTRINGARRAYREF);create_arraylink(dotify((yyvsp[-2].symbol),FALSE),stSTRINGARRAYREF);}
    break;

  case 521: /* $@15: %empty  */
               {loop_nesting++;add_command(cBEGIN_LOOP_MARK);missing_next++;missing_next_line=yylineno;}
    break;

  case 522: /* $@16: %empty  */
            {pushname(dotify((yyvsp[-1].symbol),FALSE)); /* will be used by next_symbol to check equality,NULL */
	     add_command(cRESETSKIPONCE);
	     add_command(cRESETSKIPONCE2);
	     pushgoto();add_command_with_switch_state(cCONTINUE_HERE);}
    break;

  case 523: /* $@17: %empty  */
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

  case 524: /* $@18: %empty  */
                         {
             swap();popgoto();poplabel();}
    break;

  case 525: /* for_loop: tFOR $@15 tSYMBOL tEQU $@16 expression tTO expression step_part $@17 statement_list $@18 next next_symbol  */
                           {add_command(cBREAK_HERE);add_command(cEND_LOOP_MARK);loop_nesting--;}
    break;

  case 526: /* next: tEOPROG  */
              {if (missing_next) {sprintf(string,"for-loop starting at line %d has seen no 'next' at end of program",missing_next_line);error_without_position(sERROR,string);} YYABORT;}
    break;

  case 527: /* next: tNEXT  */
          {missing_next--;}
    break;

  case 528: /* next: tENDIF  */
           {report_conflicting_close("a closing next is expected before endif",'e');}
    break;

  case 529: /* next: tWEND  */
          {report_conflicting_close("a closing next is expected before wend",'w');}
    break;

  case 530: /* next: tUNTIL  */
           {report_conflicting_close("a closing next is expected before until",'l');}
    break;

  case 531: /* next: tLOOP  */
          {report_conflicting_close("a closing next is expected before loop",'l');}
    break;

  case 532: /* step_part: %empty  */
           {create_pushdbl(1);}
    break;

  case 534: /* next_symbol: %empty  */
              {pop(stSTRING);}
    break;

  case 535: /* next_symbol: tSYMBOL  */
            {if (strcmp(pop(stSTRING)->pointer,dotify((yyvsp[0].symbol),FALSE))) 
             {lyyerror(sERROR,"'for' and 'next' do not match"); YYABORT;}
           }
    break;

  case 536: /* $@19: %empty  */
                                 {push_switch_id();add_command(cBEGIN_SWITCH_MARK);}
    break;

  case 537: /* switch_number_or_string: tSWITCH $@19 number_or_string sep_list case_list default tSEND  */
                                                                  {add_command(cBREAK_HERE);add_command(cPOP);add_command(cEND_SWITCH_MARK);pop_switch_id();}
    break;

  case 543: /* $@20: %empty  */
      {add_command(cSWITCH_COMPARE);add_command(cDECIDE);add_command(cNEXT_CASE);}
    break;

  case 544: /* case_list: case_list tCASE number_or_string $@20 statement_list  */
                                                                                                  {add_command(cNEXT_CASE_HERE);}
    break;

  case 546: /* $@21: %empty  */
                  {add_command(cNEXT_CASE_HERE);}
    break;

  case 548: /* $@22: %empty  */
             {loop_nesting++;add_command(cBEGIN_LOOP_MARK);add_command_with_switch_state(cCONTINUE_HERE);missing_loop++;missing_loop_line=yylineno;pushgoto();}
    break;

  case 550: /* loop: tEOPROG  */
              {if (missing_loop) {sprintf(string,"do-loop starting at at line %d has seen no 'loop' at end of program",missing_loop_line);error_without_position(sERROR,string);} YYABORT;}
    break;

  case 551: /* loop: tLOOP  */
          {missing_loop--;popgoto();add_command(cBREAK_HERE);add_command(cEND_LOOP_MARK);loop_nesting--;}
    break;

  case 552: /* loop: tENDIF  */
           {report_conflicting_close("a closing loop is expected before endif",'e');}
    break;

  case 553: /* loop: tWEND  */
          {report_conflicting_close("a closing loop is expected before wend",'w');}
    break;

  case 554: /* loop: tUNTIL  */
           {report_conflicting_close("a closing loop is expected before until",'l');}
    break;

  case 555: /* loop: tNEXT  */
          {report_conflicting_close("a closing loop is expected before next",'n');}
    break;

  case 556: /* $@23: %empty  */
                   {loop_nesting++;add_command(cBEGIN_LOOP_MARK);add_command_with_switch_state(cCONTINUE_HERE);missing_wend++;missing_wend_line=yylineno;pushgoto();}
    break;

  case 557: /* $@24: %empty  */
              {add_command(cDECIDE);
	      pushlabel();}
    break;

  case 559: /* wend: tEOPROG  */
              {if (missing_wend) {sprintf(string,"while-loop starting at line %d has seen no 'wend' at end of program",missing_wend_line);error_without_position(sERROR,string);} YYABORT;}
    break;

  case 560: /* wend: tWEND  */
          {missing_wend--;swap();popgoto();poplabel();add_command(cBREAK_HERE);add_command(cEND_LOOP_MARK);loop_nesting--;}
    break;

  case 561: /* $@25: %empty  */
                     {loop_nesting++;add_command(cBEGIN_LOOP_MARK);add_command_with_switch_state(cCONTINUE_HERE);missing_until++;missing_until_line=yylineno;pushgoto();}
    break;

  case 563: /* until: tEOPROG  */
               {if (missing_until) {sprintf(string,"repeat-loop starting at line %d has seen no 'until' at end of program",missing_until_line);error_without_position(sERROR,string);} YYABORT;}
    break;

  case 564: /* until: tUNTIL expression  */
                      {missing_until--;add_command(cDECIDE);popgoto();add_command(cBREAK_HERE);add_command(cEND_LOOP_MARK);loop_nesting--;}
    break;

  case 565: /* until: tENDIF  */
           {report_conflicting_close("a closing until is expected before endif",'e');}
    break;

  case 566: /* until: tWEND  */
          {report_conflicting_close("a closing until is expected before wend",'w');}
    break;

  case 567: /* until: tLOOP  */
          {report_conflicting_close("a closing until is expected before loop",'l');}
    break;

  case 568: /* until: tNEXT  */
          {report_conflicting_close("a closing until is expected before next",'n');}
    break;

  case 569: /* $@26: %empty  */
                          {add_command(cDECIDE);storelabel();pushlabel();}
    break;

  case 570: /* $@27: %empty  */
                 {missing_endif++;missing_endif_line=yylineno;}
    break;

  case 571: /* $@28: %empty  */
                                                                               {swap();matchgoto();swap();poplabel();}
    break;

  case 572: /* $@29: %empty  */
                     {poplabel();}
    break;

  case 574: /* endif: tEOPROG  */
               {if (missing_endif) {sprintf(string,"if-clause starting at line %d has seen no 'endif' (or 'fi') at end of program",missing_endif_line);error_without_position(sERROR,string);} YYABORT;}
    break;

  case 575: /* endif: tENDIF  */
           {missing_endif--;}
    break;

  case 576: /* endif: tWEND  */
          {report_conflicting_close("a closing endif is expected before wend",'w');}
    break;

  case 577: /* endif: tUNTIL  */
           {report_conflicting_close("a closing endif is expected before until",'l');}
    break;

  case 578: /* endif: tLOOP  */
          {report_conflicting_close("a closing endif is expected before loop",'l');}
    break;

  case 579: /* endif: tNEXT  */
          {report_conflicting_close("a closing endif is expected before next",'n');}
    break;

  case 580: /* $@30: %empty  */
                         {in_short_if++;add_command(cDECIDE);pushlabel();}
    break;

  case 582: /* end_of_if: tENDIF  */
                  {error(sERROR,"short if-statement (i.e. without 'then') does not allow 'endif'");}
    break;

  case 583: /* end_of_if: tIMPLICITENDIF  */
                   {poplabel();}
    break;

  case 587: /* $@31: %empty  */
        {add_command(cDECIDE);pushlabel();}
    break;

  case 588: /* $@32: %empty  */
        {swap();matchgoto();swap();poplabel();}
    break;

  case 593: /* $@33: %empty  */
              {add_command(cCHKPROMPT);}
    break;

  case 595: /* input: tSYMBOL  */
               {create_myread('d',tileol);add_command_with_sym_and_diag(cPOPDBLSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 596: /* input: tSYMBOL '(' call_list ')'  */
        {create_myread('d',tileol);create_doarray(dotify((yyvsp[-3].symbol),FALSE),ASSIGNARRAY);}
    break;

  case 597: /* input: tSTRSYM  */
            {create_myread('s',tileol);add_command_with_sym_and_diag(cPOPSTRSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 598: /* input: tSTRSYM '(' call_list ')'  */
        {create_myread('s',tileol);create_doarray(dotify((yyvsp[-3].symbol),FALSE),ASSIGNSTRINGARRAY);}
    break;

  case 601: /* readitem: tSYMBOL  */
                  {create_readdata('d');add_command_with_sym_and_diag(cPOPDBLSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 602: /* readitem: tSYMBOL '(' call_list ')'  */
    {create_readdata('d');create_doarray(dotify((yyvsp[-3].symbol),FALSE),ASSIGNARRAY);}
    break;

  case 603: /* readitem: tSTRSYM  */
            {create_readdata('s');add_command_with_sym_and_diag(cPOPSTRSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 604: /* readitem: tSTRSYM '(' call_list ')'  */
    {create_readdata('s');create_doarray(dotify((yyvsp[-3].symbol),FALSE),ASSIGNSTRINGARRAY);}
    break;

  case 605: /* datalist: tSTRING  */
                  {create_strdata((yyvsp[0].string));}
    break;

  case 606: /* datalist: const  */
          {create_dbldata((yyvsp[0].fnum));}
    break;

  case 607: /* datalist: datalist ',' tSTRING  */
                          {create_strdata((yyvsp[0].string));}
    break;

  case 608: /* datalist: datalist ',' const  */
                       {create_dbldata((yyvsp[0].fnum));}
    break;

  case 612: /* printlist: string_expression  */
                      {create_print('s');}
    break;

  case 613: /* printlist: printlist ',' string_expression  */
                                    {create_print('s');}
    break;

  case 614: /* using: %empty  */
       {create_print('d');}
    break;

  case 615: /* using: tUSING string_expression  */
                             {create_print('u');}
    break;

  case 616: /* using: tUSING '(' string_expression ',' string_expression ')'  */
                                                           {create_print('U');}
    break;

  case 617: /* $@34: %empty  */
                       {add_command_with_sym_and_diag(cPUSHDBLSYM,dotify((yyvsp[0].symbol),FALSE),NULL);create_pps(cPUSHSTREAM,1);}
    break;

  case 618: /* inputbody: '#' tSYMBOL $@34 inputlist  */
                                                                                                                               {create_pps(cPOPSTREAM,0);}
    break;

  case 619: /* $@35: %empty  */
                {create_pushdbl(atoi((yyvsp[0].digits)));create_pps(cPUSHSTREAM,1);}
    break;

  case 620: /* inputbody: '#' tDIGITS $@35 inputlist  */
                                                                                {create_pps(cPOPSTREAM,0);}
    break;

  case 621: /* $@36: %empty  */
                           {create_pps(cPUSHSTREAM,1);}
    break;

  case 622: /* inputbody: '#' '(' expression ')' $@36 inputlist  */
                                                                  {create_pps(cPOPSTREAM,0);}
    break;

  case 623: /* $@37: %empty  */
                                          {add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 624: /* inputbody: tAT '(' expression ',' expression ')' $@37 prompt inputlist  */
                                                                                                                                        {create_pps(cPOPSTREAM,0);}
    break;

  case 625: /* $@38: %empty  */
                                                   {add_command(cMOVE);create_colour(1);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 626: /* inputbody: tREVERSE tAT '(' expression ',' expression ')' $@38 prompt inputlist  */
                                                                                                                                                                  {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 627: /* $@39: %empty  */
                                                                            {add_command(cMOVE);create_colour(2);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 628: /* inputbody: tCOLOUR '(' string_expression ')' tAT '(' expression ',' expression ')' $@39 prompt inputlist  */
                                                                                                                                                                                           {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 629: /* $@40: %empty  */
                                                                                                   {add_command(cMOVE);create_colour(3);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 630: /* inputbody: tCOLOUR '(' string_expression ',' string_expression ')' tAT '(' expression ',' expression ')' $@40 prompt inputlist  */
                                                                                                                                                                                                                  {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 631: /* $@41: %empty  */
                                      {create_colour(2);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 632: /* inputbody: tCOLOUR '(' string_expression ')' $@41 prompt inputlist  */
                                                                                                                                  {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 633: /* $@42: %empty  */
                                                             {create_colour(3);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 634: /* inputbody: tCOLOUR '(' string_expression ',' string_expression ')' $@42 prompt inputlist  */
                                                                                                                                                         {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 635: /* $@43: %empty  */
                                                   {create_colour(1);add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 636: /* inputbody: tAT '(' expression ',' expression ')' tREVERSE $@43 prompt inputlist  */
                                                                                                                                                                  {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 637: /* $@44: %empty  */
                                                                            {create_colour(2);add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 638: /* inputbody: tAT '(' expression ',' expression ')' tCOLOUR '(' string_expression ')' $@44 prompt inputlist  */
                                                                                                                                                                                           {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 639: /* $@45: %empty  */
                                                                                                   {create_colour(3);add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 640: /* inputbody: tAT '(' expression ',' expression ')' tCOLOUR '(' string_expression ',' string_expression ')' $@45 prompt inputlist  */
                                                                                                                                                                                                                  {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 641: /* $@46: %empty  */
    {create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 642: /* inputbody: $@46 prompt inputlist  */
                                                                               {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 643: /* prompt: %empty  */
                    {create_pushstr("?");create_print('s');}
    break;

  case 644: /* prompt: tSTRING  */
            {create_pushstr((yyvsp[0].string));create_print('s');}
    break;

  case 645: /* printintro: %empty  */
                               {create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 646: /* printintro: '#' tSYMBOL  */
                {add_command_with_sym_and_diag(cPUSHDBLSYM,dotify((yyvsp[0].symbol),FALSE),NULL);create_pps(cPUSHSTREAM,0);}
    break;

  case 647: /* printintro: '#' tDIGITS  */
                {create_pushdbl(atoi((yyvsp[0].digits)));create_pps(cPUSHSTREAM,0);}
    break;

  case 648: /* printintro: '#' '(' expression ')'  */
                           {create_pps(cPUSHSTREAM,0);}
    break;

  case 649: /* printintro: tREVERSE  */
             {create_colour(1);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 650: /* printintro: tCOLOUR '(' string_expression ')'  */
                                      {create_colour(2);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 651: /* printintro: tCOLOUR '(' string_expression ',' string_expression ')'  */
                                                            {create_colour(3);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 652: /* printintro: tAT '(' expression ',' expression ')'  */
                                          {add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 653: /* printintro: tREVERSE tAT '(' expression ',' expression ')'  */
                                                   {add_command(cMOVE);create_colour(1);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 654: /* printintro: tCOLOUR '(' string_expression ')' tAT '(' expression ',' expression ')'  */
                                                                            {add_command(cMOVE);create_colour(2);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 655: /* printintro: tCOLOUR '(' string_expression ',' string_expression ')' tAT '(' expression ',' expression ')'  */
                                                                                                  {add_command(cMOVE);create_colour(3);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 656: /* printintro: tAT '(' expression ',' expression ')' tREVERSE  */
                                                   {create_colour(1);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);add_command(cMOVE);}
    break;

  case 657: /* printintro: tAT '(' expression ',' expression ')' tCOLOUR '(' string_expression ')'  */
                                                                            {create_colour(2);add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 658: /* printintro: tAT '(' expression ',' expression ')' tCOLOUR '(' string_expression ',' string_expression ')'  */
                                                                                                  {create_colour(3);add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 661: /* goto_list: symbol_or_lineno  */
                            {create_goto((function_type!=ftNONE)?dotify((yyvsp[0].symbol),TRUE):(yyvsp[0].symbol));add_command(cFINDNOP);}
    break;

  case 662: /* goto_list: goto_list ',' symbol_or_lineno  */
                                   {create_goto((function_type!=ftNONE)?dotify((yyvsp[0].symbol),TRUE):(yyvsp[0].symbol));add_command(cFINDNOP);}
    break;

  case 663: /* gosub_list: symbol_or_lineno  */
                             {create_gosub((function_type!=ftNONE)?dotify((yyvsp[0].symbol),TRUE):(yyvsp[0].symbol));add_command(cFINDNOP);}
    break;

  case 664: /* gosub_list: gosub_list ',' symbol_or_lineno  */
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

