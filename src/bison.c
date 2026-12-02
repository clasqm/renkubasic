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
  YYSYMBOL_tARRAYERASE = 103,              /* tARRAYERASE  */
  YYSYMBOL_tBIND = 104,                    /* tBIND  */
  YYSYMBOL_tRECT = 105,                    /* tRECT  */
  YYSYMBOL_tGETBIT = 106,                  /* tGETBIT  */
  YYSYMBOL_tPUTBIT = 107,                  /* tPUTBIT  */
  YYSYMBOL_tGETCHAR = 108,                 /* tGETCHAR  */
  YYSYMBOL_tPUTCHAR = 109,                 /* tPUTCHAR  */
  YYSYMBOL_tNEW = 110,                     /* tNEW  */
  YYSYMBOL_tCURVE = 111,                   /* tCURVE  */
  YYSYMBOL_tSET = 112,                     /* tSET  */
  YYSYMBOL_tGET = 113,                     /* tGET  */
  YYSYMBOL_tCOUNT = 114,                   /* tCOUNT  */
  YYSYMBOL_tVIEW = 115,                    /* tVIEW  */
  YYSYMBOL_tDRAW = 116,                    /* tDRAW  */
  YYSYMBOL_tFLUSH = 117,                   /* tFLUSH  */
  YYSYMBOL_tELLIPSE = 118,                 /* tELLIPSE  */
  YYSYMBOL_tARC = 119,                     /* tARC  */
  YYSYMBOL_tPOLYGON = 120,                 /* tPOLYGON  */
  YYSYMBOL_tPOLYGON2 = 121,                /* tPOLYGON2  */
  YYSYMBOL_tROUNDRECT = 122,               /* tROUNDRECT  */
  YYSYMBOL_tSCREENSHOT = 123,              /* tSCREENSHOT  */
  YYSYMBOL_tBFILESIZE = 124,               /* tBFILESIZE  */
  YYSYMBOL_tBUTTON = 125,                  /* tBUTTON  */
  YYSYMBOL_tCHECKBOX = 126,                /* tCHECKBOX  */
  YYSYMBOL_tRADIOBUTTON = 127,             /* tRADIOBUTTON  */
  YYSYMBOL_tTEXTCONTROL = 128,             /* tTEXTCONTROL  */
  YYSYMBOL_tTEXTEDIT = 129,                /* tTEXTEDIT  */
  YYSYMBOL_tTEXTURL = 130,                 /* tTEXTURL  */
  YYSYMBOL_tSLIDER = 131,                  /* tSLIDER  */
  YYSYMBOL_tSTATUSBAR = 132,               /* tSTATUSBAR  */
  YYSYMBOL_tSPINCONTROL = 133,             /* tSPINCONTROL  */
  YYSYMBOL_tSCROLLBAR = 134,               /* tSCROLLBAR  */
  YYSYMBOL_tLAYOUT = 135,                  /* tLAYOUT  */
  YYSYMBOL_tTOOLTIP = 136,                 /* tTOOLTIP  */
  YYSYMBOL_tOPTION = 137,                  /* tOPTION  */
  YYSYMBOL_tTABVIEW = 138,                 /* tTABVIEW  */
  YYSYMBOL_tBOXVIEW = 139,                 /* tBOXVIEW  */
  YYSYMBOL_tSPLITVIEW = 140,               /* tSPLITVIEW  */
  YYSYMBOL_tSTACKVIEW = 141,               /* tSTACKVIEW  */
  YYSYMBOL_tCANVAS = 142,                  /* tCANVAS  */
  YYSYMBOL_tREGION = 143,                  /* tREGION  */
  YYSYMBOL_tADD = 144,                     /* tADD  */
  YYSYMBOL_tREMOVE = 145,                  /* tREMOVE  */
  YYSYMBOL_tLISTBOX = 146,                 /* tLISTBOX  */
  YYSYMBOL_tDROPBOX = 147,                 /* tDROPBOX  */
  YYSYMBOL_tDROPZONE = 148,                /* tDROPZONE  */
  YYSYMBOL_tSCALE = 149,                   /* tSCALE  */
  YYSYMBOL_tTREEBOX = 150,                 /* tTREEBOX  */
  YYSYMBOL_tCOLUMNBOX = 151,               /* tCOLUMNBOX  */
  YYSYMBOL_tCALENDAR = 152,                /* tCALENDAR  */
  YYSYMBOL_tCOLORCONTROL = 153,            /* tCOLORCONTROL  */
  YYSYMBOL_tCOLUMN = 154,                  /* tCOLUMN  */
  YYSYMBOL_tSORT = 155,                    /* tSORT  */
  YYSYMBOL_tEXPAND = 156,                  /* tEXPAND  */
  YYSYMBOL_tCOLLAPSE = 157,                /* tCOLLAPSE  */
  YYSYMBOL_tSELECT = 158,                  /* tSELECT  */
  YYSYMBOL_tGETS = 159,                    /* tGETS  */
  YYSYMBOL_tMENU = 160,                    /* tMENU  */
  YYSYMBOL_tSUBMENU = 161,                 /* tSUBMENU  */
  YYSYMBOL_tSUBSUBMENU = 162,              /* tSUBSUBMENU  */
  YYSYMBOL_tCLIPBOARD = 163,               /* tCLIPBOARD  */
  YYSYMBOL_tCOPY = 164,                    /* tCOPY  */
  YYSYMBOL_tPASTE = 165,                   /* tPASTE  */
  YYSYMBOL_tTRANSLATE = 166,               /* tTRANSLATE  */
  YYSYMBOL_tMESSAGE = 167,                 /* tMESSAGE  */
  YYSYMBOL_tATTRIBUTE = 168,               /* tATTRIBUTE  */
  YYSYMBOL_tBITMAP = 169,                  /* tBITMAP  */
  YYSYMBOL_tIMAGE = 170,                   /* tIMAGE  */
  YYSYMBOL_tALERT = 171,                   /* tALERT  */
  YYSYMBOL_tFILEPANEL = 172,               /* tFILEPANEL  */
  YYSYMBOL_tPOPUPMENU = 173,               /* tPOPUPMENU  */
  YYSYMBOL_tLOCALIZE = 174,                /* tLOCALIZE  */
  YYSYMBOL_tLAUNCH = 175,                  /* tLAUNCH  */
  YYSYMBOL_tSHORTCUT = 176,                /* tSHORTCUT  */
  YYSYMBOL_tSOUND = 177,                   /* tSOUND  */
  YYSYMBOL_tMEDIASOUND = 178,              /* tMEDIASOUND  */
  YYSYMBOL_tLOUDNESS = 179,                /* tLOUDNESS  */
  YYSYMBOL_tPLAY = 180,                    /* tPLAY  */
  YYSYMBOL_tSTOP = 181,                    /* tSTOP  */
  YYSYMBOL_tPCWORKSPACES = 182,            /* tPCWORKSPACES  */
  YYSYMBOL_tSIN = 183,                     /* tSIN  */
  YYSYMBOL_tASIN = 184,                    /* tASIN  */
  YYSYMBOL_tCOS = 185,                     /* tCOS  */
  YYSYMBOL_tACOS = 186,                    /* tACOS  */
  YYSYMBOL_tTAN = 187,                     /* tTAN  */
  YYSYMBOL_tATAN = 188,                    /* tATAN  */
  YYSYMBOL_tEXP = 189,                     /* tEXP  */
  YYSYMBOL_tLOG = 190,                     /* tLOG  */
  YYSYMBOL_tSQRT = 191,                    /* tSQRT  */
  YYSYMBOL_tSQR = 192,                     /* tSQR  */
  YYSYMBOL_tMYEOF = 193,                   /* tMYEOF  */
  YYSYMBOL_tABS = 194,                     /* tABS  */
  YYSYMBOL_tSIG = 195,                     /* tSIG  */
  YYSYMBOL_tINT = 196,                     /* tINT  */
  YYSYMBOL_tCEIL = 197,                    /* tCEIL  */
  YYSYMBOL_tFLOOR = 198,                   /* tFLOOR  */
  YYSYMBOL_tFRAC = 199,                    /* tFRAC  */
  YYSYMBOL_tROUND = 200,                   /* tROUND  */
  YYSYMBOL_tMOD = 201,                     /* tMOD  */
  YYSYMBOL_tRAN = 202,                     /* tRAN  */
  YYSYMBOL_tVAL = 203,                     /* tVAL  */
  YYSYMBOL_tLEFT = 204,                    /* tLEFT  */
  YYSYMBOL_tRIGHT = 205,                   /* tRIGHT  */
  YYSYMBOL_tMID = 206,                     /* tMID  */
  YYSYMBOL_tLEN = 207,                     /* tLEN  */
  YYSYMBOL_tMIN = 208,                     /* tMIN  */
  YYSYMBOL_tMAX = 209,                     /* tMAX  */
  YYSYMBOL_tSTR = 210,                     /* tSTR  */
  YYSYMBOL_tINKEY = 211,                   /* tINKEY  */
  YYSYMBOL_tCHR = 212,                     /* tCHR  */
  YYSYMBOL_tASC = 213,                     /* tASC  */
  YYSYMBOL_tHEX = 214,                     /* tHEX  */
  YYSYMBOL_tDEC = 215,                     /* tDEC  */
  YYSYMBOL_tBIN = 216,                     /* tBIN  */
  YYSYMBOL_tUPPER = 217,                   /* tUPPER  */
  YYSYMBOL_tLOWER = 218,                   /* tLOWER  */
  YYSYMBOL_tMOUSEX = 219,                  /* tMOUSEX  */
  YYSYMBOL_tMOUSEY = 220,                  /* tMOUSEY  */
  YYSYMBOL_tMOUSEB = 221,                  /* tMOUSEB  */
  YYSYMBOL_tMOUSEMOD = 222,                /* tMOUSEMOD  */
  YYSYMBOL_tMOUSE = 223,                   /* tMOUSE  */
  YYSYMBOL_tKEYBOARD = 224,                /* tKEYBOARD  */
  YYSYMBOL_tISMOUSEIN = 225,               /* tISMOUSEIN  */
  YYSYMBOL_tISCOMPUTERON = 226,            /* tISCOMPUTERON  */
  YYSYMBOL_tLANGUAGEAVAILABLE = 227,       /* tLANGUAGEAVAILABLE  */
  YYSYMBOL_tTIMEZONESAVAILABLE = 228,      /* tTIMEZONESAVAILABLE  */
  YYSYMBOL_tDEFAULTTIMEZONE = 229,         /* tDEFAULTTIMEZONE  */
  YYSYMBOL_tTRIM = 230,                    /* tTRIM  */
  YYSYMBOL_tLTRIM = 231,                   /* tLTRIM  */
  YYSYMBOL_tRTRIM = 232,                   /* tRTRIM  */
  YYSYMBOL_tSTRING2 = 233,                 /* tSTRING2  */
  YYSYMBOL_tREPLACE = 234,                 /* tREPLACE  */
  YYSYMBOL_tSTR_REPLACE = 235,             /* tSTR_REPLACE  */
  YYSYMBOL_tINSTR = 236,                   /* tINSTR  */
  YYSYMBOL_tRINSTR = 237,                  /* tRINSTR  */
  YYSYMBOL_tCHOMP = 238,                   /* tCHOMP  */
  YYSYMBOL_tSYSTEM = 239,                  /* tSYSTEM  */
  YYSYMBOL_tSYSTEM2 = 240,                 /* tSYSTEM2  */
  YYSYMBOL_tPEEK = 241,                    /* tPEEK  */
  YYSYMBOL_tPEEK2 = 242,                   /* tPEEK2  */
  YYSYMBOL_tPOKE = 243,                    /* tPOKE  */
  YYSYMBOL_tFRNFN_CALL = 244,              /* tFRNFN_CALL  */
  YYSYMBOL_tFRNFN_CALL2 = 245,             /* tFRNFN_CALL2  */
  YYSYMBOL_tFRNFN_SIZE = 246,              /* tFRNFN_SIZE  */
  YYSYMBOL_tFRNBF_ALLOC = 247,             /* tFRNBF_ALLOC  */
  YYSYMBOL_tFRNBF_FREE = 248,              /* tFRNBF_FREE  */
  YYSYMBOL_tFRNBF_SIZE = 249,              /* tFRNBF_SIZE  */
  YYSYMBOL_tFRNBF_DUMP = 250,              /* tFRNBF_DUMP  */
  YYSYMBOL_tFRNBF_SET = 251,               /* tFRNBF_SET  */
  YYSYMBOL_tFRNBF_GET = 252,               /* tFRNBF_GET  */
  YYSYMBOL_tFRNBF_GET2 = 253,              /* tFRNBF_GET2  */
  YYSYMBOL_tFRNBF_GET_BUFFER = 254,        /* tFRNBF_GET_BUFFER  */
  YYSYMBOL_tFRNBF_SET_BUFFER = 255,        /* tFRNBF_SET_BUFFER  */
  YYSYMBOL_tDATE = 256,                    /* tDATE  */
  YYSYMBOL_tTIME = 257,                    /* tTIME  */
  YYSYMBOL_tTOKEN = 258,                   /* tTOKEN  */
  YYSYMBOL_tTOKENALT = 259,                /* tTOKENALT  */
  YYSYMBOL_tSPLIT = 260,                   /* tSPLIT  */
  YYSYMBOL_tSPLITALT = 261,                /* tSPLITALT  */
  YYSYMBOL_tGLOB = 262,                    /* tGLOB  */
  YYSYMBOL_tSTART_PROGRAM = 263,           /* tSTART_PROGRAM  */
  YYSYMBOL_tSTART_EXPRESSION = 264,        /* tSTART_EXPRESSION  */
  YYSYMBOL_tSTART_STRING_EXPRESSION = 265, /* tSTART_STRING_EXPRESSION  */
  YYSYMBOL_tSTART_ASSIGNMENT = 266,        /* tSTART_ASSIGNMENT  */
  YYSYMBOL_tSTART_FUNCTION_DEFINITION = 267, /* tSTART_FUNCTION_DEFINITION  */
  YYSYMBOL_tEVAL = 268,                    /* tEVAL  */
  YYSYMBOL_tEVAL2 = 269,                   /* tEVAL2  */
  YYSYMBOL_tARGUMENT = 270,                /* tARGUMENT  */
  YYSYMBOL_271_ = 271,                     /* '-'  */
  YYSYMBOL_272_ = 272,                     /* '+'  */
  YYSYMBOL_273_ = 273,                     /* '*'  */
  YYSYMBOL_274_ = 274,                     /* '/'  */
  YYSYMBOL_UMINUS = 275,                   /* UMINUS  */
  YYSYMBOL_276_ = 276,                     /* ';'  */
  YYSYMBOL_277_ = 277,                     /* ','  */
  YYSYMBOL_278_ = 278,                     /* '('  */
  YYSYMBOL_279_ = 279,                     /* ')'  */
  YYSYMBOL_280_ = 280,                     /* '#'  */
  YYSYMBOL_YYACCEPT = 281,                 /* $accept  */
  YYSYMBOL_program_or_expression = 282,    /* program_or_expression  */
  YYSYMBOL_program = 283,                  /* program  */
  YYSYMBOL_statement_list = 284,           /* statement_list  */
  YYSYMBOL_285_1 = 285,                    /* $@1  */
  YYSYMBOL_286_2 = 286,                    /* $@2  */
  YYSYMBOL_assignment = 287,               /* assignment  */
  YYSYMBOL_statement = 288,                /* statement  */
  YYSYMBOL_289_3 = 289,                    /* $@3  */
  YYSYMBOL_290_4 = 290,                    /* $@4  */
  YYSYMBOL_291_5 = 291,                    /* $@5  */
  YYSYMBOL_292_6 = 292,                    /* $@6  */
  YYSYMBOL_293_7 = 293,                    /* $@7  */
  YYSYMBOL_294_8 = 294,                    /* $@8  */
  YYSYMBOL_clear_fill_clause = 295,        /* clear_fill_clause  */
  YYSYMBOL_string_assignment = 296,        /* string_assignment  */
  YYSYMBOL_to = 297,                       /* to  */
  YYSYMBOL_open_clause = 298,              /* open_clause  */
  YYSYMBOL_seek_clause = 299,              /* seek_clause  */
  YYSYMBOL_string_scalar_or_array = 300,   /* string_scalar_or_array  */
  YYSYMBOL_string_expression = 301,        /* string_expression  */
  YYSYMBOL_string_function = 302,          /* string_function  */
  YYSYMBOL_number_assignment = 303,        /* number_assignment  */
  YYSYMBOL_expression = 304,               /* expression  */
  YYSYMBOL_305_9 = 305,                    /* $@9  */
  YYSYMBOL_306_10 = 306,                   /* $@10  */
  YYSYMBOL_arrayref = 307,                 /* arrayref  */
  YYSYMBOL_string_arrayref = 308,          /* string_arrayref  */
  YYSYMBOL_image_rect = 309,               /* image_rect  */
  YYSYMBOL_coordinates = 310,              /* coordinates  */
  YYSYMBOL_function = 311,                 /* function  */
  YYSYMBOL_const = 312,                    /* const  */
  YYSYMBOL_number = 313,                   /* number  */
  YYSYMBOL_symbol_or_lineno = 314,         /* symbol_or_lineno  */
  YYSYMBOL_dimlist = 315,                  /* dimlist  */
  YYSYMBOL_function_or_array = 316,        /* function_or_array  */
  YYSYMBOL_stringfunction_or_array = 317,  /* stringfunction_or_array  */
  YYSYMBOL_call_list = 318,                /* call_list  */
  YYSYMBOL_319_11 = 319,                   /* $@11  */
  YYSYMBOL_calls = 320,                    /* calls  */
  YYSYMBOL_call_item = 321,                /* call_item  */
  YYSYMBOL_function_definition = 322,      /* function_definition  */
  YYSYMBOL_323_12 = 323,                   /* $@12  */
  YYSYMBOL_324_13 = 324,                   /* $@13  */
  YYSYMBOL_325_14 = 325,                   /* $@14  */
  YYSYMBOL_endsub = 326,                   /* endsub  */
  YYSYMBOL_function_name = 327,            /* function_name  */
  YYSYMBOL_export = 328,                   /* export  */
  YYSYMBOL_local_list = 329,               /* local_list  */
  YYSYMBOL_local_item = 330,               /* local_item  */
  YYSYMBOL_static_list = 331,              /* static_list  */
  YYSYMBOL_static_item = 332,              /* static_item  */
  YYSYMBOL_paramlist = 333,                /* paramlist  */
  YYSYMBOL_paramitem = 334,                /* paramitem  */
  YYSYMBOL_for_loop = 335,                 /* for_loop  */
  YYSYMBOL_336_15 = 336,                   /* $@15  */
  YYSYMBOL_337_16 = 337,                   /* $@16  */
  YYSYMBOL_338_17 = 338,                   /* $@17  */
  YYSYMBOL_339_18 = 339,                   /* $@18  */
  YYSYMBOL_next = 340,                     /* next  */
  YYSYMBOL_step_part = 341,                /* step_part  */
  YYSYMBOL_next_symbol = 342,              /* next_symbol  */
  YYSYMBOL_switch_number_or_string = 343,  /* switch_number_or_string  */
  YYSYMBOL_344_19 = 344,                   /* $@19  */
  YYSYMBOL_sep_list = 345,                 /* sep_list  */
  YYSYMBOL_number_or_string = 346,         /* number_or_string  */
  YYSYMBOL_case_list = 347,                /* case_list  */
  YYSYMBOL_348_20 = 348,                   /* $@20  */
  YYSYMBOL_default = 349,                  /* default  */
  YYSYMBOL_350_21 = 350,                   /* $@21  */
  YYSYMBOL_do_loop = 351,                  /* do_loop  */
  YYSYMBOL_352_22 = 352,                   /* $@22  */
  YYSYMBOL_loop = 353,                     /* loop  */
  YYSYMBOL_while_loop = 354,               /* while_loop  */
  YYSYMBOL_355_23 = 355,                   /* $@23  */
  YYSYMBOL_356_24 = 356,                   /* $@24  */
  YYSYMBOL_wend = 357,                     /* wend  */
  YYSYMBOL_repeat_loop = 358,              /* repeat_loop  */
  YYSYMBOL_359_25 = 359,                   /* $@25  */
  YYSYMBOL_until = 360,                    /* until  */
  YYSYMBOL_if_clause = 361,                /* if_clause  */
  YYSYMBOL_362_26 = 362,                   /* $@26  */
  YYSYMBOL_363_27 = 363,                   /* $@27  */
  YYSYMBOL_364_28 = 364,                   /* $@28  */
  YYSYMBOL_365_29 = 365,                   /* $@29  */
  YYSYMBOL_endif = 366,                    /* endif  */
  YYSYMBOL_short_if = 367,                 /* short_if  */
  YYSYMBOL_368_30 = 368,                   /* $@30  */
  YYSYMBOL_end_of_if = 369,                /* end_of_if  */
  YYSYMBOL_else_part = 370,                /* else_part  */
  YYSYMBOL_elsif_part = 371,               /* elsif_part  */
  YYSYMBOL_372_31 = 372,                   /* $@31  */
  YYSYMBOL_373_32 = 373,                   /* $@32  */
  YYSYMBOL_maybe_then = 374,               /* maybe_then  */
  YYSYMBOL_inputlist = 375,                /* inputlist  */
  YYSYMBOL_376_33 = 376,                   /* $@33  */
  YYSYMBOL_input = 377,                    /* input  */
  YYSYMBOL_readlist = 378,                 /* readlist  */
  YYSYMBOL_readitem = 379,                 /* readitem  */
  YYSYMBOL_datalist = 380,                 /* datalist  */
  YYSYMBOL_printlist = 381,                /* printlist  */
  YYSYMBOL_using = 382,                    /* using  */
  YYSYMBOL_inputbody = 383,                /* inputbody  */
  YYSYMBOL_384_34 = 384,                   /* $@34  */
  YYSYMBOL_385_35 = 385,                   /* $@35  */
  YYSYMBOL_386_36 = 386,                   /* $@36  */
  YYSYMBOL_387_37 = 387,                   /* $@37  */
  YYSYMBOL_388_38 = 388,                   /* $@38  */
  YYSYMBOL_389_39 = 389,                   /* $@39  */
  YYSYMBOL_390_40 = 390,                   /* $@40  */
  YYSYMBOL_391_41 = 391,                   /* $@41  */
  YYSYMBOL_392_42 = 392,                   /* $@42  */
  YYSYMBOL_393_43 = 393,                   /* $@43  */
  YYSYMBOL_394_44 = 394,                   /* $@44  */
  YYSYMBOL_395_45 = 395,                   /* $@45  */
  YYSYMBOL_396_46 = 396,                   /* $@46  */
  YYSYMBOL_prompt = 397,                   /* prompt  */
  YYSYMBOL_printintro = 398,               /* printintro  */
  YYSYMBOL_hashed_number = 399,            /* hashed_number  */
  YYSYMBOL_goto_list = 400,                /* goto_list  */
  YYSYMBOL_gosub_list = 401                /* gosub_list  */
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
#define YYFINAL  275
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   17520

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  281
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  121
/* YYNRULES -- Number of rules.  */
#define YYNRULES  691
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  2208

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   526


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
       2,     2,     2,     2,     2,   280,     2,     2,     2,     2,
     278,   279,   273,   272,   277,   271,     2,   274,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,   276,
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
     255,   256,   257,   258,   259,   260,   261,   262,   263,   264,
     265,   266,   267,   268,   269,   270,   275
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,   257,   257,   258,   259,   260,   261,   264,   267,   268,
     268,   268,   271,   272,   273,   274,   277,   278,   279,   280,
     281,   282,   283,   284,   285,   286,   287,   288,   289,   290,
     291,   292,   292,   293,   293,   294,   295,   296,   297,   298,
     299,   300,   300,   302,   302,   304,   305,   306,   307,   308,
     309,   310,   311,   312,   313,   314,   314,   315,   315,   316,
     317,   318,   319,   320,   321,   322,   323,   324,   332,   333,
     334,   335,   336,   337,   338,   340,   341,   342,   343,   344,
     345,   346,   347,   348,   349,   350,   351,   352,   353,   354,
     355,   356,   357,   358,   359,   360,   361,   366,   367,   368,
     369,   370,   371,   372,   373,   374,   375,   376,   377,   378,
     379,   380,   381,   382,   383,   384,   385,   386,   387,   388,
     389,   390,   391,   395,   396,   400,   401,   402,   403,   404,
     405,   406,   407,   408,   409,   410,   411,   412,   413,   414,
     415,   416,   417,   418,   419,   420,   421,   422,   423,   424,
     425,   426,   427,   428,   429,   430,   431,   432,   433,   434,
     435,   436,   437,   438,   439,   440,   441,   442,   443,   444,
     445,   446,   447,   448,   449,   450,   451,   452,   453,   454,
     455,   459,   460,   461,   462,   463,   464,   465,   466,   467,
     468,   469,   470,   471,   472,   473,   474,   475,   476,   477,
     478,   479,   480,   481,   482,   483,   484,   485,   486,   487,
     488,   489,   490,   491,   492,   493,   494,   495,   496,   497,
     498,   499,   500,   501,   502,   503,   504,   505,   506,   507,
     508,   509,   510,   511,   512,   513,   514,   515,   516,   517,
     518,   519,   520,   521,   522,   523,   525,   526,   527,   528,
     529,   530,   531,   532,   533,   534,   535,   536,   537,   541,
     542,   543,   544,   545,   549,   550,   551,   552,   553,   554,
     557,   558,   561,   562,   563,   564,   565,   568,   569,   572,
     573,   576,   577,   578,   579,   580,   581,   584,   585,   586,
     587,   588,   589,   590,   591,   592,   593,   594,   595,   596,
     597,   598,   599,   600,   601,   602,   603,   604,   605,   606,
     607,   608,   609,   610,   611,   612,   613,   614,   617,   618,
     621,   629,   633,   634,   635,   636,   637,   638,   639,   640,
     641,   642,   646,   651,   652,   656,   657,   658,   659,   660,
     661,   662,   663,   664,   665,   666,   667,   668,   669,   670,
     671,   672,   675,   676,   679,   679,   680,   680,   681,   682,
     683,   684,   685,   686,   687,   688,   689,   690,   691,   692,
     693,   694,   695,   696,   697,   698,   699,   700,   701,   702,
     703,   704,   705,   706,   707,   708,   709,   710,   711,   712,
     715,   718,   726,   728,   731,   732,   733,   734,   735,   736,
     737,   738,   739,   740,   741,   742,   743,   744,   745,   746,
     747,   748,   749,   750,   751,   752,   753,   754,   755,   756,
     757,   758,   759,   760,   761,   762,   763,   764,   765,   766,
     767,   768,   769,   770,   771,   772,   773,   774,   775,   776,
     777,   778,   779,   780,   781,   782,   783,   784,   785,   786,
     787,   788,   789,   790,   791,   792,   793,   794,   795,   796,
     797,   798,   799,   800,   801,   804,   805,   806,   809,   813,
     814,   815,   816,   821,   822,   828,   829,   832,   833,   834,
     835,   836,   837,   838,   839,   840,   841,   842,   843,   844,
     845,   846,   847,   848,   849,   852,   853,   854,   857,   858,
     859,   860,   863,   864,   867,   868,   869,   870,   873,   876,
     879,   879,   882,   883,   884,   887,   888,   891,   892,   895,
     891,   900,   901,   904,   905,   908,   909,   910,   911,   914,
     915,   918,   919,   920,   921,   924,   925,   928,   929,   930,
     931,   934,   935,   936,   939,   940,   941,   942,   945,   946,
     951,   966,   945,   971,   972,   973,   974,   975,   976,   979,
     980,   983,   984,   989,   989,   993,   994,   997,   998,  1002,
    1004,  1003,  1008,  1009,  1009,  1013,  1013,  1019,  1020,  1021,
    1022,  1023,  1024,  1028,  1029,  1028,  1035,  1036,  1040,  1040,
    1045,  1046,  1047,  1048,  1049,  1050,  1053,  1054,  1054,  1056,
    1053,  1060,  1061,  1062,  1063,  1064,  1065,  1068,  1068,  1073,
    1074,  1077,  1078,  1081,  1083,  1085,  1082,  1089,  1090,  1093,
    1094,  1094,  1097,  1098,  1100,  1101,  1105,  1106,  1109,  1110,
    1112,  1113,  1117,  1118,  1119,  1120,  1123,  1124,  1125,  1126,
    1127,  1130,  1131,  1132,  1135,  1135,  1136,  1136,  1137,  1137,
    1138,  1138,  1139,  1139,  1140,  1140,  1141,  1141,  1142,  1142,
    1143,  1143,  1144,  1144,  1145,  1145,  1146,  1146,  1147,  1147,
    1150,  1151,  1154,  1155,  1156,  1157,  1158,  1159,  1160,  1161,
    1162,  1163,  1164,  1165,  1166,  1167,  1170,  1171,  1173,  1174,
    1177,  1178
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
  "tARRAYERASE", "tBIND", "tRECT", "tGETBIT", "tPUTBIT", "tGETCHAR",
  "tPUTCHAR", "tNEW", "tCURVE", "tSET", "tGET", "tCOUNT", "tVIEW", "tDRAW",
  "tFLUSH", "tELLIPSE", "tARC", "tPOLYGON", "tPOLYGON2", "tROUNDRECT",
  "tSCREENSHOT", "tBFILESIZE", "tBUTTON", "tCHECKBOX", "tRADIOBUTTON",
  "tTEXTCONTROL", "tTEXTEDIT", "tTEXTURL", "tSLIDER", "tSTATUSBAR",
  "tSPINCONTROL", "tSCROLLBAR", "tLAYOUT", "tTOOLTIP", "tOPTION",
  "tTABVIEW", "tBOXVIEW", "tSPLITVIEW", "tSTACKVIEW", "tCANVAS", "tREGION",
  "tADD", "tREMOVE", "tLISTBOX", "tDROPBOX", "tDROPZONE", "tSCALE",
  "tTREEBOX", "tCOLUMNBOX", "tCALENDAR", "tCOLORCONTROL", "tCOLUMN",
  "tSORT", "tEXPAND", "tCOLLAPSE", "tSELECT", "tGETS", "tMENU", "tSUBMENU",
  "tSUBSUBMENU", "tCLIPBOARD", "tCOPY", "tPASTE", "tTRANSLATE", "tMESSAGE",
  "tATTRIBUTE", "tBITMAP", "tIMAGE", "tALERT", "tFILEPANEL", "tPOPUPMENU",
  "tLOCALIZE", "tLAUNCH", "tSHORTCUT", "tSOUND", "tMEDIASOUND",
  "tLOUDNESS", "tPLAY", "tSTOP", "tPCWORKSPACES", "tSIN", "tASIN", "tCOS",
  "tACOS", "tTAN", "tATAN", "tEXP", "tLOG", "tSQRT", "tSQR", "tMYEOF",
  "tABS", "tSIG", "tINT", "tCEIL", "tFLOOR", "tFRAC", "tROUND", "tMOD",
  "tRAN", "tVAL", "tLEFT", "tRIGHT", "tMID", "tLEN", "tMIN", "tMAX",
  "tSTR", "tINKEY", "tCHR", "tASC", "tHEX", "tDEC", "tBIN", "tUPPER",
  "tLOWER", "tMOUSEX", "tMOUSEY", "tMOUSEB", "tMOUSEMOD", "tMOUSE",
  "tKEYBOARD", "tISMOUSEIN", "tISCOMPUTERON", "tLANGUAGEAVAILABLE",
  "tTIMEZONESAVAILABLE", "tDEFAULTTIMEZONE", "tTRIM", "tLTRIM", "tRTRIM",
  "tSTRING2", "tREPLACE", "tSTR_REPLACE", "tINSTR", "tRINSTR", "tCHOMP",
  "tSYSTEM", "tSYSTEM2", "tPEEK", "tPEEK2", "tPOKE", "tFRNFN_CALL",
  "tFRNFN_CALL2", "tFRNFN_SIZE", "tFRNBF_ALLOC", "tFRNBF_FREE",
  "tFRNBF_SIZE", "tFRNBF_DUMP", "tFRNBF_SET", "tFRNBF_GET", "tFRNBF_GET2",
  "tFRNBF_GET_BUFFER", "tFRNBF_SET_BUFFER", "tDATE", "tTIME", "tTOKEN",
  "tTOKENALT", "tSPLIT", "tSPLITALT", "tGLOB", "tSTART_PROGRAM",
  "tSTART_EXPRESSION", "tSTART_STRING_EXPRESSION", "tSTART_ASSIGNMENT",
  "tSTART_FUNCTION_DEFINITION", "tEVAL", "tEVAL2", "tARGUMENT", "'-'",
  "'+'", "'*'", "'/'", "UMINUS", "';'", "','", "'('", "')'", "'#'",
  "$accept", "program_or_expression", "program", "statement_list", "$@1",
  "$@2", "assignment", "statement", "$@3", "$@4", "$@5", "$@6", "$@7",
  "$@8", "clear_fill_clause", "string_assignment", "to", "open_clause",
  "seek_clause", "string_scalar_or_array", "string_expression",
  "string_function", "number_assignment", "expression", "$@9", "$@10",
  "arrayref", "string_arrayref", "image_rect", "coordinates", "function",
  "const", "number", "symbol_or_lineno", "dimlist", "function_or_array",
  "stringfunction_or_array", "call_list", "$@11", "calls", "call_item",
  "function_definition", "$@12", "$@13", "$@14", "endsub", "function_name",
  "export", "local_list", "local_item", "static_list", "static_item",
  "paramlist", "paramitem", "for_loop", "$@15", "$@16", "$@17", "$@18",
  "next", "step_part", "next_symbol", "switch_number_or_string", "$@19",
  "sep_list", "number_or_string", "case_list", "$@20", "default", "$@21",
  "do_loop", "$@22", "loop", "while_loop", "$@23", "$@24", "wend",
  "repeat_loop", "$@25", "until", "if_clause", "$@26", "$@27", "$@28",
  "$@29", "endif", "short_if", "$@30", "end_of_if", "else_part",
  "elsif_part", "$@31", "$@32", "maybe_then", "inputlist", "$@33", "input",
  "readlist", "readitem", "datalist", "printlist", "using", "inputbody",
  "$@34", "$@35", "$@36", "$@37", "$@38", "$@39", "$@40", "$@41", "$@42",
  "$@43", "$@44", "$@45", "$@46", "prompt", "printintro", "hashed_number",
  "goto_list", "gosub_list", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-1699)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-597)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
     369, 15065, 12462, 14426,    41,   248,    51,   -63,   -48, -1699,
   -1699, -1699, -1699, -1699,   133,   133,   133,  9198, -1699, -1699,
   -1699, 14426, -1699, -1699, 14426,    46,    58, -1699, -1699, -1699,
   12462,   -36, -1699, 12462,    84, -1699, 12462, 12462, 12462,   112,
      34,   133,  4269,  3990,  4825,   247, 12462,  8110,  9470,   167,
      30, 12462, -1699,    45,  -126, 14426, 14426, 14426,    94,  7294,
    2711, 12462, 12462,  9742, 10014,  8382,  6750, 12462,  7566, 10286,
   10558, 13141, 14426, 14426,   -25,  7838, 10830, 11102, 11374, 12462,
   12462,  6478,  7022,  5934,  6206, 11646, 11918, 13284, 13427, 13570,
      67,    33,  8654, 14426, 13708, 14426, 14426,     3,    62,   150,
     -60,    23,    56,    71,    95,  4825, 14426, 14426, 14426, -1699,
     245, -1699, -1699,    22, -1699, -1699, -1699, -1699,   251,   262,
   -1699,   299, -1699, -1699, -1699, -1699, -1699, -1699, -1699, -1699,
     126,   130, -1699, -1699, -1699, -1699,   136,   138,   140,   142,
   12462,   144,   155,   172,   174,   189,   205,    25,   209,   218,
     227,   230,   269,   -94,   273,   -15,    54,   293,   450,   473,
     -17,    37,    48,    52,   491,   508,   457,   503,   396, -1699,
      79, 14426, 12462,   496,   517,   599, -1699,   461,   462,   475,
     487,   488,   545,   557,   571,   579,   595,   603,   604,   605,
     606,   618,   628,   631,   645,   646,   660,   662,   674,   676,
     687,   700,   704,   707,   708,   716,   719,   720,   735,   737,
     738,   739,   749,   751,   766,   767,   776,   584,   634, 14426,
   -1699,   779,   792,   793,   800,   812,   813,   814,   816,   826,
     829,   853,   861,   863,   879,   885,   886,   896,   906,   917,
     918,   919,   920,   936,   952,   953,   955,   963,   965,   974,
     983,   987,   991,  1001,  1007, 12462, 12462,     7, -1699,   659,
   -1699, -1699, -1699, -1699,   688,   701,   809,   817,   855, 14426,
     -43,   802,   251,   262,   881, -1699, 12462, -1699, 14426, -1699,
     745, 12462, 14824, -1699, -1699, -1699, -1699, -1699,   219,   617,
     260,   307,   770, -1699, 12462, -1699,   770, -1699, -1699, 12462,
   14824,   717,  1013,  1006,  1024,     0, 12462,   -32,     7,  1331,
    1032,  1033,   796,  1331,     7,  1308,     7,  1665,  1034,  1036,
     843, -1699, -1699,   233,   233, -1699, -1699,   847, -1699,  8926,
   14426, 12462,   115,  1331,   894,    25, -1699, -1699, -1699,   940,
   12462, 14426, 14426, 14426, 14426,  2408, -1699, 12462, -1699,     5,
   14426,   968, -1699, -1699, 12462, 12190, -1699, -1699,  1331, -1699,
   -1699,   391,   770,    11,    11, -1699, 14426, 14426, 14426,     5,
   12462, 12462, 12462, 12462, 12462, 12462, 12462, 14426, 14426, 12462,
   12462, 12462,  1075, 12462, 12462,     5,     5, 14426,  1016, 14426,
    1046, 14426, 14426,     5, 14426, 14426, 14426, 14426,     5,  1047,
   14426, 14426, 14426,     5, 14426,     5, 14426,  1055, 14426,  -213,
      81,    90, 14426, 14426, 14426, 14426, 14426,     5, 14426,     5,
   14426,     5, 14426,     5,     5,     5, 14426, 14426, 14426, 14426,
   14426,     5, 14426, 14426, 14426, 14426,     5, 14426, 14426, 14426,
   14426, 14426, 14426, 14426,     5, 14426, 14426, 14426, 13846, 14426,
   14426,     5, 14426,  1056, 14426,  1067, 14426,   113, 14426,   214,
   14426,   234, 14426, 14426, 14426, 12462, 14426,  3002,   340, -1699,
     770,   770,   374, 12462, 12462, 12462, 12462,  1263,  1263,  1263,
    5103, 14426,   698,  1068,   770,   375,   471, -1699,  1258, 12462,
   12462, 12462, 12462, 14426, -1699, -1699, -1699, 12462, 12462,  1880,
   12462, 12462, 12462, 12462,  4547,  4825, 14426, -1699,   391,   391,
   12462, 12462, 14426, 14426, 12462, 14426, 14426, 14426, 14426, 14426,
   14426, 14426, 14426, 14426, 14426, 14426, 14426, 14426, 14426, 14426,
   14426, 14426, 14426, 13984, 14426, 14426, 14426,  1069, -1699, 14426,
    1070,  1082,   559,  1096, 14426, 14426, -1699, 12462, 12462, 12462,
   12462, 12462, 12462, 12462, 12462, 12462, 12462,  4825, 12462, 12462,
   12462, 12462, 12462, 12462, 12462, 12462,  5380, 14426, 14426, 14426,
   14426, 14426, 12462, 12462, 12462,  5657, 12462, 14426, 12462, 14426,
   12462, 14426, 14426,  2460, 12722, 12860, 12998, 14426, 14426,   770,
   14426,  1110,  1111, 14426, 14426, 14426, 12462, 14426, 14426, 14426,
   14426, 14426, 14426, 14426,  4825, 14426, -1699, -1699, 14426, 12462,
   14426, 14426, 14426, 14426, 14426,  1113,  1120, 14426,  1263, 14426,
    1263, 14426, 14426, 14426,  1323,   128,  1245, 14426, 14426, 14426,
   14426, 14426, 14426, 14426, 14426, -1699, -1699, -1699, 12462, 12462,
   12462, 12462, 12462, 12462, 12462, 12462, 12462, 12462, 12462, 12462,
     -62, -1699, -1699, -1699,  1331,  1130,   770,  1131,  1271,  1331,
     440, -1699, -1699, -1699, -1699,  1134,  1135,  1144, -1699,  1151,
    1153,  1162, -1699,     7,  1331,  1164, -1699,     7,  1331,  1400,
     458,  1401, 14824, 12462,  1171, 14426, -1699, -1699, 12462,     7,
     644,   188,  1175,  1409,  1204,     9, -1699,  1478, -1699, -1699,
     530, 12462, 12462, -1699, -1699,   112, -1699, -1699,    53,  3452,
     770,  1331,   474, 14136, 12462,     5,   770,   770,   770,   665,
   12462, -1699,   -32, -1699, -1699, 12462,   702, 14426, -1699, 12462,
       5,  1213,  1214,  1211,  1219, 12462, 12462,   770,   770,   754,
   12462,  1222,     5,  1225,     5,  1234,     5,     5,   756,   770,
    1235,  1236,     5,  1237,     5, 12484, 12462, 12462,   758, 14426,
     764, 14426,   770,   783, 12462,   784,   770,   786,   805, 12462,
   14426,   808,   834,   836, 12462,   838, 12462,   842, 14426,   845,
   12462, 14426, 14426,   846,   849,   858,   865,   866, 12462,   876,
   12462,   877, 12462,   883, 12462, 12462, 12462,   770,   884,   893,
     770,   901, 12462,   770,   903,   905,   909, 12462,   770,   916,
     922,   770,   932,   933,   935, 12462,   939,   770,   946, 14426,
     957,   960,   967, 12462,   990, 14426,  1009, 14426,  1015, 14426,
    1017, 14426,  1023, 14426,   770,  1053,  1097,   804, 12713,   770,
   12462, 14426, 14426,  1331,  1331,  1331,  1331,  1281,  1252,  1286,
    1289, -1699,  1264,   -20, 12462, 12462, 12462, 12462, -1699,  1307,
       5,     5,  1331,   770,   568,  1317,  1318, 12742, 12763,  1279,
   12782, 13060, 13208,  1319,   483,  1322,  1327,  1098,  1370,  1384,
    1346,  1356,     5, 13351,  1116,  1139, 13494,  1390,   169,   770,
     770,   770,   770,   770,  1148,   770,   770,   770,  1156,   770,
     770,  1158,   770,   770,  1165,   770, 14426,   770,  1168,   770,
    1187, 14426,   194, 14426, 14426, 14426, 14426,  1188,   770,  1433,
    1582,  1830,  1909,  1996,   795,  2132,   929,  2147,  2162,  1407,
    2185,  2251,  2324,  2499,  2677,  2723,  2784, 13770, -1699,  2822,
     213,  1189,  1191,  1198,   216, 13908, 14196,   149,   948, -1699,
    2837,  2865,   225,  2940,    13,  3049,   265,   290, -1699,   334,
   -1699,   343, -1699,   376, -1699,   426,   770,   770,   430, -1699,
   -1699,   465,   466,   480, 14336,  1209,  1212,  1243,  1249,   482,
     485,   504,   569,  1423,    21,  1431,  1452,   505,  3077,   523,
      42,  1250,  1251,  1253, -1699, -1699,  1267,   -82,  1268,   -71,
    1269,   524,   525, -1699, -1699,   770,   770,   770,   770,   770,
     770,   770, -1699, 12462, 12462,  1957,    98,  1183,   582,    44,
      72,   -39, -1699,   -46,   -46,  1323,  1323, -1699, -1699, -1699,
   14824, -1699, -1699, 12462, -1699, -1699, -1699, -1699,   133,   133,
   -1699, -1699,   260, -1699, -1699,   307, 12462, -1699,  1505, -1699,
   -1699, -1699, -1699, -1699, -1699, -1699, -1699,   539, 14488, 12462,
      89,  3096, 14564, -1699, -1699, 12462, 12462,  1414, 14426, -1699,
   -1699, 12462, -1699,   696,  1453,  1455,  1447,  1465, 14671, 14974,
    1480,  1490, -1699, -1699, -1699, 12462,  1610,  1639, -1699,  1270,
   15215, 12462, 14426,  1331, -1699, -1699, 14426,  1277, -1699, 12462,
    1497,  1503, -1699, -1699, 15301, 15427, 14426,  1476, 14426, 12462,
   12462, 12462, 14426, 12462, 12462, 12462, 12462, 12462, 12462, 14426,
   12462, 12462,  1509,  1519, 12462,  1283, 12462,  1284, 12462,  1523,
   14426, 14426, 14426,  1527,  1285, 14426, 14426, 12462,  1536, 14426,
    1543, 12462,  1293, 14426, 15450,   770,   770, 14426, 14426, 12462,
   14426, 12462,  1551, 14426,  1553, 14426,  1554, 12462,  1560,  1561,
    1589, 12462, 12462, 12462,  1598, 14426, 12462, 12462,  1619, 14426,
   12462, 14426, 14426, 12462,  1622, 14426, 12462,  1337, 12462, 14426,
   12462,  1631, 14426,  1340, 12462,  1341, 12462,  1343, 14426,  1344,
   14426,  1350, 14426, 14426, 14426, 12462, 15465,  1352,  1353, -1699,
   12462, 12462, 12462, -1699, -1699,     7,  1331,     7,  1331, 15492,
   15513, 14824, 12462, 12462, 12462, -1699, -1699, -1699, -1699, -1699,
   12462, 12462, -1699, 12462, 12462, 12462, -1699, 14426, -1699, 14288,
   -1699, 14426, -1699, -1699, 12462, 12462, 12462, 12462, 14426, 14426,
   12462, 14426, -1699, 14426, 12462, 12462, 12462,   770, 12462, 14426,
     526, -1699,  1354,  1364,  1365,  1367, 12462, -1699, -1699, -1699,
   -1699, -1699, 12462, -1699, -1699, 12462, -1699, -1699, -1699, -1699,
   -1699, -1699, -1699, -1699, -1699, -1699, -1699, 12462, -1699, -1699,
   12462, 12462, 12462, -1699, 12462, 12462, -1699, 14426, -1699, -1699,
   -1699, -1699, -1699, 12462, -1699, -1699, -1699, -1699, -1699, -1699,
   -1699, -1699, -1699, -1699, -1699, -1699, 14426, 14426, 14426, 14426,
   14426, -1699, -1699, -1699, -1699, -1699, 14426, -1699, -1699, -1699,
   -1699, -1699, -1699, 12462, -1699, 12462, 12462, 12462,  1904, 14426,
   -1699,  1904, 14426, -1699, 14426, -1699, -1699,  1880,  1025, 12462,
      31,  1331, -1699,  1633, -1699,  1645,  1652,  1654, -1699,  1666,
    1682, -1699, -1699, -1699,   686, 14824, -1699, -1699, -1699, 12462,
   15528, 14426,  1910, -1699, 14426,   770,     7,   644, 15543, 12462,
     104,   696,   696,  3224,  1696,  1699, -1699,  1701, -1699, -1699,
   -1699, -1699, 12462, 12462, -1699, -1699, 15558,  4825,  4825, 14426,
   14426,  1710,  1371,   770, 14426, -1699, -1699, -1699, 12462, 12462,
    1388, 14426,   770,  1721, 15573,     5,  1413,  1727,     5,     7,
   15588, 15603, 15618,     5,   770,  1729,    36, 14426, 14426,  1331,
   14426,  1331, 14426,     7,  1331, 14426,  1416,   770,   770, 14426,
   14426,  1417,  1424,   874,  1331, 14426,  1426, 14426,  1331, 14426,
    1436, 14426,  1437,  1439,  1331,   770,  1331, 14426,  1445, 14426,
    1446, 14426,  1331, 14426, 14426, 14426,     7, 15639,     7,  1331,
    1331, 14426,   770,  1331,  1331, 14426,  1449,  1292,  1331,   770,
     770,  1331, 14426,  1472, 15677, 12462,  1331,  1473,  1331, 14426,
     770, 14426, 15704, 14426,  1502, 15830, 14426,  1474, 14426,  1475,
   14426,   770,  1483,  1484,  1518,   106, 14426, 14426, 14426,  1697,
    3240,  3262,   976, 14426, 14426, -1699,  1331,     5, -1699,  1732,
    3325,  3500,  3557,  3576,  3592,   542,  1743,   203,   770,  3675,
    3690,  1744,    59,   770,  1485,    83,  1491,   770,  1331,  1331,
    1331, 15851,   770, -1699, 14426, 14426, 14426, 14426,  1331,  3717,
    3769,  3850,  4847,  5125,  1200,  5402,  5679,   268,  7588,   546,
    1494,  1498,   271,   298,   548,  7860, 15866, 15889,  8132,   -40,
     565,    20,   613,   614,   197, -1699, -1699, -1699,   133,   133,
   -1699, -1699, -1699, -1699, 12462,  1983,  1997,  1994,  8676, 12462,
     615,  1761,   398, -1699, 12462, 15916, 14426,  1987, -1699, -1699,
   -1699, -1699, -1699, -1699,  1770,  1778,  1331,  1331, 14426, -1699,
   -1699,   770,   770, 14426, 12462,  1500, 15931,  1331, 12462,  1501,
   14426, 14426, 12462, 14426, 14426, 12462, 12462, 12462, 12462, 12462,
   12462, 12462, 14426,   770,  1508,  1511,  1517,  1520, 12462,  1526,
    1530, 14426, 12462, 12462,  1538, 14426,  1539,  1540, 12462,   770,
   12462, 12462,  1547, 14426,  1549, 12462,  1557,  1568,  1569,  1575,
   14426,  1586,  1587, 12462, 14426,  1588, 12462, 12462,  1331, 12462,
    1590,  1600, 12462,   770, 14426, 14426,  1602, 12462,  1604, 14426,
    1611, 14426, 14426, 14426, 12462,   770,   770,   770, -1699,  1973,
    1988, 12462,  1989,  1612,   770, 12462,   723, -1699, -1699, -1699,
   -1699, -1699, -1699, -1699, 14426, -1699, -1699, -1699, -1699, 12462,
   14426, 12462, 14426, 14426, 12462,   623,   625,  1614,   770, -1699,
   -1699, -1699, -1699, -1699, 12462, -1699, -1699, -1699, 14426, -1699,
   -1699, -1699, 14426, 14426, 12462, -1699, 12462, -1699, -1699, -1699,
   14426, 12462, -1699, 14426, -1699, -1699, 14426, -1699, -1699, -1699,
   12462, -1699, -1699, -1699, -1699, -1699,  2017,   725,  8948,  2018,
   12462, 14426,  9220, 12462,   635,  1800,  1478,   696,  1812,  1828,
     696, -1699, -1699,   770,  1620,     7, 15946, 14426, 14426,  1331,
   14426,   770,   770,  1818,   770,   770,     5, 15961, 15976, 15991,
       5, 16006, 16021,  1647, 14426, 12462, 12462, 14426, 16042, 12462,
   14426,   770, 16078,  1331, 14426,  1648, 14426, 12462, 16101, 16233,
       7,  1331, 14426,   770, 14426, 16254, 12462, 12462, 14426, 14426,
     770, 12462, 14426,  1601,  1331,   770, 12462, 16269, 16290, 16313,
   12462, 14426, 16328,  1649,   770, 14426,  1608, 16343, 14426,  1651,
   14426,  1663,   770,   770, 16358, 14426, 14426,  9492, 14426, 12462,
   -1699,  1832,  1835,    73, -1699,   647, 16373,   770, -1699,  1671,
     770,  1331, -1699, -1699, 14426,  9764,   648,   656,   664, 10036,
   10308,   679, 10580,   684,   690,   590, 14824, 15306, 12462,  2061,
   -1699,  1837, -1699,  1838, 16388,   692,   773, 10852,  2060, 12462,
     696, -1699, -1699, -1699, -1699, 14426, 12462,   770,   770,   770,
   14426, 12462, 12462, 14426, 12462, 12462, 12462, 12462, 14426,  1686,
   16403, 16418,  1687, 12462, 16445,  1688, 12462,  1690, 12462,  1698,
   16481, 12462, 12462,  1716,  1724, 12462, 16502, 16630,   770,   770,
   16657,  1725, 12462, 16672, 12462, 12462, 12462, 16693,  1728, 12462,
   14426,   770, 14426, 14426,  1740, 12462,  1741, 14426, 12462,   770,
     770,  2045,   770,  1331,  1843,  1844,   723, -1699, -1699, 12462,
   14426,   770, -1699, -1699, -1699, -1699, -1699, -1699, -1699, -1699,
   -1699, -1699, 12462, -1699,  1994,  2088,   736, 14824, -1699, 14426,
   12462, 12462, -1699, -1699,  1849,  1478, -1699,  1850,  1478, 16714,
   -1699,   770,  1331,   770,  1853, 16729,   770, 16744,  1854, 16759,
   16774,  1742, 14426, 14426, 14426, 14426, 16789, 14426, 14426, 16804,
   12462,  1331, 14426, 12462,  1331, 16819, 14426, 12462,  1331, 12462,
   14426, 14426, 14426,  1331, 14426, 16842, 16884, 16905, 14426, 14426,
    1331,   770,  1748,   770, 14426,  1842, 17031, 14426,   770, 17054,
   14426, -1699, -1699, -1699, 14824, 11124,   770,  1331, 14824, -1699,
   -1699,  1994,   655,   406, 17069, 11396,  1478, 14426,   696,  1478,
   12462,   696, 12462, 14426, 14426, 12462, 14426, 14426, 14426, 14426,
     770,   770,   770,  1769, 12462,   770,   770, 12462, 17096,  1775,
   17117, 12462,   770, 17132, 17147,   770,   770,   770,   770, 12462,
   14426, 12462,  1802,   770, 14426,   770, 14426, 14426,  1803, 14426,
     770,    99, -1699,  1994, 14824, -1699, -1699, -1699, -1699, -1699,
   -1699, -1699, 14426, -1699, 12462, -1699,   696,   434, -1699,   696,
   17162, -1699, 11668,   770,   770, 17177,   770,   770,  1813,   770,
   14426,  1331,  1331, 12462, 14426, 12462,  1331, 14426, 14426,  1331,
     770, 17192, 14426,   770,  1816,   770, 14426,  1817, -1699, -1699,
   -1699,   801,  1994,   694, 11940, -1699, 14426, -1699, -1699, 12462,
   -1699, 14426, 14426,   770, 17207,   770, 17222,   770,   770, 12462,
     770, 14426,   770, 14426, -1699, -1699, -1699, -1699, -1699, -1699,
    2128,  2017, -1699, -1699,   705,  1478, 12212,  1478,   770,  1820,
   14426, 14426, 17243,   770,   770, -1699, -1699, -1699, -1699,   696,
   -1699,   696, 14426,  1834,   770, 14426,  1478, -1699,  1478, -1699,
     770, 14426,   770,   696,   696,   770, -1699, -1699
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int16 yydefact[] =
{
       0,   259,     0,     0,     0,   525,     0,     0,     0,   253,
     548,   583,   588,    18,     0,     0,     0,     0,    31,    33,
     526,     0,   510,   510,     0,   527,    25,    27,   563,   575,
       0,   672,    55,    67,     0,   250,   251,     0,     0,     0,
       0,    65,     0,     0,     0,     0,     0,     0,     0,   260,
     261,     0,   241,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   125,     0,     0,     0,     0,     0,
       0,     0,     0,   242,     0,     0,     0,     0,     0,     2,
       9,    17,     8,     0,    12,    46,    48,    14,    29,    30,
      28,     0,    20,    21,    24,    23,    22,    35,    36,   498,
     374,   281,   499,   500,   501,   284,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   332,
       0,     0,     0,     0,     0,     0,   472,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   295,     0,     0,     0,     0,
       0,     0,     0,   435,   438,   441,   444,     0,     0,     0,
     474,     0,   336,   475,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   313,   315,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   282,     0,
     388,   368,   373,   283,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     1,     0,   510,     0,   510,
       0,     0,    16,   503,   502,    37,    38,    45,     0,     0,
       0,     0,    19,    50,   512,    51,    49,   528,    26,     0,
      16,   607,     0,   676,     0,     0,   636,   668,    69,    68,
       0,     0,    70,   252,    60,     0,    62,     0,   628,   630,
      63,   626,   632,     0,     0,   633,   495,    64,    66,     0,
     237,     0,     0,   687,     0,    94,   239,    88,    47,     0,
       0,     0,     0,     0,     0,     0,    76,     0,    57,    81,
       0,     0,    96,    95,     0,     0,   262,   263,   240,    13,
      15,     0,   254,     0,     0,    87,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   127,
     126,   128,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   255,     0,     0,     7,     0,     0,
       0,     0,     0,     0,   517,   510,   510,     0,     0,   358,
       0,     0,     0,     0,     0,     0,     0,   465,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   331,     0,
       0,     0,     0,     0,     0,     0,   471,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   473,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   510,   510,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   380,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     3,   356,   354,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     4,     5,     6,   352,     0,   264,     0,     0,   584,
       9,    39,    40,    41,    43,   531,   532,    32,   529,   537,
     538,    34,   535,   515,   516,   511,   513,   568,   567,     0,
       9,     0,    16,     0,     0,     0,   673,   674,     0,   639,
     641,    52,     0,     0,     0,     0,    56,   670,   510,   510,
       0,     0,     0,   510,   510,     0,   497,   496,     0,     0,
     238,   686,     0,     0,     0,     0,    98,    75,   102,     0,
       0,    80,   668,   271,   270,     0,     0,     0,    77,     0,
      83,     0,     0,     0,     0,     0,     0,   104,   105,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   121,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   145,     0,     0,     0,   149,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   187,     0,     0,
     188,     0,     0,   193,     0,     0,     0,     0,   202,     0,
       0,   205,     0,     0,     0,     0,     0,   212,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   227,     0,     0,     0,     0,   234,
       0,     0,     0,   131,   130,   132,   133,   279,     0,     0,
       0,   243,     0,     0,     0,     0,     0,     0,    10,     0,
       0,     0,   353,   269,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   318,
     322,   319,   323,   489,     0,   488,   478,   477,     0,   480,
     479,     0,   482,   481,     0,   485,     0,   483,     0,   328,
       0,     0,     0,     0,     0,     0,     0,     0,   470,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   415,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   296,
       0,     0,     0,     0,     0,     0,     0,     0,   436,     0,
     439,     0,   442,     0,   445,     0,   333,   334,     0,   337,
     476,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   314,   316,     0,     0,     0,     0,
       0,     0,     0,   286,   389,   383,   385,   387,   384,   386,
     381,   382,   285,     0,     0,   361,   363,   365,   362,   364,
     359,   360,   379,   376,   375,   377,   378,   508,   509,   549,
      16,   595,   593,     0,   594,   590,   592,   589,     0,     0,
     510,   510,     0,   510,   510,     0,     0,   565,   569,   582,
     580,   581,   578,   577,   579,   576,   597,     9,     0,     0,
       0,     0,     0,   637,    53,    54,     0,     0,     0,   644,
     646,     0,   671,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   627,   634,   635,     0,     0,     0,   274,   273,
     277,     0,     0,   393,    58,    78,     0,    91,    82,     0,
       0,     0,    71,    72,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   123,   167,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   510,
       0,     0,     0,   244,   245,   246,   247,   248,   249,     0,
       0,    16,     0,     0,     0,   523,   524,   518,   457,   348,
       0,     0,   448,     0,     0,     0,   458,     0,   459,     0,
     452,     0,   369,   370,     0,     0,     0,     0,     0,     0,
       0,     0,   494,     0,     0,     0,     0,   484,     0,     0,
       0,   329,     0,     0,     0,     0,     0,   394,   395,   396,
     397,   398,     0,   399,   401,     0,   402,   404,   405,   366,
     411,   412,   406,   408,   409,   410,   407,     0,   414,   419,
       0,     0,     0,   418,     0,     0,   294,     0,   291,   297,
     298,   420,   346,     0,   421,   347,   299,   300,   434,   437,
     440,   443,   335,   303,   301,   302,     0,     0,     0,     0,
       0,   307,   427,   308,   433,   432,     0,   317,   428,   309,
     429,   310,   431,     0,   311,     0,     0,     0,     0,     0,
     341,     0,     0,   343,     0,   464,   351,   357,   355,     0,
       9,   591,   688,    42,   690,    44,     0,     0,   530,     0,
       0,   536,   514,   566,   572,    16,   609,   610,   608,     0,
       0,     0,   677,   675,     0,   642,   640,   641,     0,     0,
       0,     0,     0,     0,   622,   624,   669,   619,   504,   506,
     510,   510,     0,     0,   629,   631,    73,     0,     0,     0,
       0,     0,    99,   140,     0,    79,   390,   391,     0,     0,
       0,     0,   110,     0,     0,     0,     0,     0,     0,   107,
       0,     0,     0,     0,   120,     0,     0,     0,     0,   136,
       0,   138,     0,   143,   144,     0,     0,   148,   147,     0,
       0,     0,     0,     0,   156,     0,     0,     0,   163,     0,
       0,     0,     0,     0,   170,   169,   171,     0,     0,     0,
       0,     0,   178,     0,     0,     0,   182,     0,   184,   185,
     186,     0,   190,   192,   191,     0,   195,   198,   199,   203,
     204,   201,     0,     0,     0,     0,   209,     0,   211,     0,
     215,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   229,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,    11,    89,     0,    93,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   466,     0,
       0,     0,     0,   467,   490,     0,     0,   487,   324,   325,
     326,     0,   486,   330,     0,     0,     0,     0,   469,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   587,   586,   585,     0,     0,
     533,   534,   539,   540,     0,     0,     0,   598,     0,     0,
       0,     0,     0,   638,     0,     0,     0,   658,   645,   647,
     648,   510,   510,   620,     0,     0,    59,    61,     0,   275,
     276,   272,   278,     0,     0,    92,    85,    86,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   122,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   157,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   210,     0,
       0,     0,     0,   216,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   230,   124,   129,   280,     0,
       0,     0,     0,   257,   258,     0,   541,   446,   447,   449,
     450,   451,   460,   461,     0,   462,   371,   372,   344,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   320,   400,
     403,   413,   287,   288,     0,   290,   416,   417,     0,   292,
     422,   304,     0,     0,     0,   423,     0,   425,   339,   312,
       0,     0,   350,     0,   454,   340,     0,   456,   342,   367,
       0,   689,   691,   570,   573,   564,   613,   679,     0,   678,
       0,     0,     0,     0,     0,     0,   670,     0,     0,     0,
       0,   505,   507,    74,     0,   100,     0,     0,     0,   106,
       0,   111,   114,     0,   109,   112,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   153,     0,   154,     0,     0,     0,     0,   158,     0,
     164,   165,     0,   173,     0,   175,     0,     0,     0,     0,
     183,     0,     0,     0,   197,   200,     0,     0,     0,     0,
       0,     0,     0,     0,   219,     0,     0,     0,     0,     0,
       0,     0,   231,   232,     0,     0,     0,     0,     0,     0,
      90,   544,   545,     0,   542,     0,     0,   491,   392,     0,
     493,   327,   468,   338,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   559,    16,   259,     0,   611,
     683,     0,   680,     0,     0,     0,   650,     0,   660,     0,
       0,   649,   623,   625,   621,     0,     0,   139,    84,   103,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   179,   180,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   218,     0,     0,     0,     0,     0,     0,     0,   267,
     268,     0,   266,   256,     0,     0,     0,   519,   463,     0,
       0,   321,   289,   293,   305,   306,   424,   426,   430,   349,
     453,   455,     0,   550,   571,     9,   617,    16,   599,     0,
       0,     0,   643,   662,     0,   670,   652,     0,   670,     0,
     659,    97,   101,   118,     0,     0,   115,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   161,     0,     0,   159,     0,     0,     0,   176,     0,
       0,     0,     0,   196,     0,     0,     0,     0,     0,     0,
     217,   220,     0,   222,     0,     0,     0,     0,   228,     0,
       0,   546,   547,   543,    16,     0,   492,   560,    16,   618,
     614,   612,     0,     0,     0,     0,   670,     0,     0,   670,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     134,   135,   137,     0,     0,   146,   141,     0,     0,     0,
       0,     0,   168,     0,     0,   177,   181,   189,   194,     0,
       0,     0,     0,   214,     0,   221,     0,     0,     0,     0,
     265,     9,   345,   551,    16,   606,   603,   604,   605,   601,
     602,   600,     0,   684,     0,   681,     0,     0,   651,     0,
       0,   661,     0,   117,   108,     0,   119,   113,     0,   235,
       0,   150,   155,     0,     0,     0,   166,     0,     0,   213,
     208,     0,     0,   223,     0,   226,     0,     0,   522,   521,
     520,     0,   615,     0,     0,   663,     0,   664,   653,     0,
     654,     0,     0,   142,     0,   160,     0,   172,   174,     0,
     206,     0,   224,     0,   554,   556,   557,   558,   553,   555,
     561,   613,   685,   682,     0,   670,     0,   670,   116,     0,
       0,     0,     0,   225,   233,   562,   552,   616,   666,     0,
     656,     0,     0,   151,   162,     0,   670,   665,   670,   655,
     236,     0,   207,     0,     0,   152,   667,   657
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
   -1699, -1699, -1699,  -280, -1699, -1699,  2130,   925, -1699, -1699,
   -1699, -1699, -1699, -1699, -1699,  2085,   536, -1699, -1699,  -406,
      -3, -1699,  2086,  1806, -1699, -1699,  -315,  -499, -1699,  2470,
   -1699,  1432,   -29,    -1, -1699,     2,     4,    43, -1699, -1699,
    1095,  2137, -1699, -1699, -1699, -1699, -1699, -1699, -1699,  1102,
   -1699,  1100, -1699,   200, -1699, -1699, -1699, -1699, -1699, -1699,
   -1699, -1699, -1699, -1699, -1699,   573, -1699, -1699, -1699, -1699,
   -1699, -1699, -1699, -1699, -1699, -1699, -1699, -1699, -1699, -1699,
   -1699, -1699, -1699, -1699, -1699, -1699, -1699, -1699, -1699, -1699,
     -21, -1699, -1699, -1699, -1208, -1699, -1699, -1699,  1450, -1699,
   -1699,   789,  1435, -1699, -1699, -1699, -1699, -1699, -1699, -1699,
   -1699, -1699, -1699, -1699, -1699, -1699, -1698, -1699,   -11, -1699,
   -1699
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
       0,     6,   109,   110,   488,  1211,   111,   112,   290,   291,
    1038,  1039,   307,   722,   113,   114,   725,   115,   116,   848,
     257,   258,   117,   345,  1014,  1013,   733,   734,   887,   346,
     260,   325,   261,   285,   312,   262,   263,   293,   294,   675,
     676,   120,   864,  1509,  2034,  2140,  1217,   121,   667,   668,
     671,   672,  1843,  1844,   122,   280,  1339,  2038,  2141,  2170,
    1963,  2186,   123,   299,  1048,   679,  1354,  1866,  1576,  1867,
     124,   300,  1055,   125,   281,  1030,  1567,   126,   282,  1037,
     127,   681,  1355,  1746,  2042,  2101,   128,   682,  1358,  1968,
    1869,  2094,  2171,  2040,  1376,  1760,  1377,   320,   321,   327,
     691,  1063,   696,  1371,  1372,  1757,  1975,  2049,  2177,  2198,
    1756,  1978,  2046,  2175,  2196,   697,  1073,   306,   334,  1343,
    1345
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
     270,   651,   660,   118,   686,   119,   272,   687,   273,   879,
     881,   326,   276,  1069,   286,   287,  1070,   723,   292,   513,
     680,   296,   302,   723,   303,   304,   692,   278,   693,   694,
     308,   645,   338,   339,   314,   316,   412,   129,   645,   332,
     328,   132,   133,   134,   322,     7,     8,  1565,  1621,     7,
       8,   275,   362,   363,   364,   272,   129,   273,  1880,   634,
     132,   133,   134,  1083,   780,   298,   295,   753,   409,   410,
     411,   723,   849,   850,   297,  1566,   514,   627,   628,   629,
     630,   631,   632,   633,   457,   459,   461,   413,   310,   311,
     468,   470,   471,   472,   483,  1701,   523,   524,   516,   636,
     637,   473,   482,   484,   485,   486,   638,   639,   640,   641,
     642,   643,   644,   645,   489,   490,   318,   319,  1674,   643,
     644,   645,   636,   637,  2138,   357,   712,   491,   463,   638,
     639,   640,   641,   642,   643,   644,   645,   283,   506,   507,
     284,    53,   525,  2139,   517,   464,   636,   637,   644,   645,
     526,   527,   361,   638,   639,   640,   641,   642,   643,   644,
     645,   529,   530,  1588,  1589,   532,   533,   518,   542,   636,
     637,   641,   642,   643,   644,   645,   638,   639,   640,   641,
     642,   643,   644,   645,   474,   627,   628,   629,   630,   631,
     632,   633,   540,   878,   880,  1329,   528,  1330,   627,   628,
     629,   630,   631,   632,   633,   365,  1332,   531,  1333,  1740,
     634,   534,   997,   519,   999,   277,   589,  1003,   477,   627,
     628,   629,   630,   631,   632,   633,   352,   648,   649,   634,
     279,   462,   646,   647,   648,   649,   129,  1733,   541,  1734,
     132,   133,   134,   475,   305,   100,   101,   102,   695,   100,
     101,   102,   634,   625,   661,   662,   353,   354,   355,  1204,
     636,   637,   476,   356,   665,   666,   650,   638,   639,   640,
     641,   642,   643,   644,   645,   656,    20,  2048,   688,   634,
    2051,    25,   724,   634,   118,   634,   119,  1071,   724,   487,
    1293,   673,  1294,   634,   706,   707,   677,  1736,  1316,  1737,
    1317,   478,   118,   689,   119,   323,   324,   646,   647,   648,
     649,   669,   670,  1622,   634,   646,   647,   648,   649,  1323,
     655,  1324,   657,   494,   323,   324,   492,   710,   340,   341,
     646,   647,   648,   649,   479,   342,   724,   493,   716,   717,
     718,   719,   343,   646,   647,   648,   649,   726,  2106,   480,
    1946,  2109,  1947,   634,   646,   647,   648,   649,   781,   344,
    1702,   634,   634,   737,   738,   739,  1361,   782,  1362,   646,
     647,   648,   649,   481,   748,   749,   634,   646,   647,   648,
     649,  1586,   512,  1587,   758,   634,   760,   634,   762,   763,
     829,   765,   766,   767,   768,   731,   732,   771,   772,   773,
     634,   775,  1057,   777,   277,   779,   520,  1003,   279,   783,
     784,   785,   786,   787,   495,   789,   496,   791,   497,   793,
     498,   634,   500,   797,   798,   799,   800,   801,  1286,   803,
     804,   805,   806,   501,   808,   809,   810,   811,   812,   813,
     814,   634,   816,   817,   818,   820,   821,   822,  1242,   824,
     502,   826,   503,   828,  1031,   830,  1032,   832,  1033,   834,
     835,   836,   837,   839,  1064,  1065,   634,   504,   646,   647,
     648,   649,  1049,  1251,  1050,   634,  1051,  2189,   853,  2191,
    1694,  1034,  1695,   505,  1035,   634,   634,   508,   634,  1036,
     863,   831,  1279,   875,   876,  1283,   509,   634,  2203,  1052,
    2204,   874,  1053,   877,  1291,   510,   634,  1054,   511,   884,
     885,   833,   888,   889,   890,   891,   892,   893,   894,   895,
     896,   897,   898,   899,   900,   901,   902,   903,   904,   905,
     907,   908,   909,   910,  1076,  1077,   912,   634,   865,   866,
     634,   917,   918,   634,  1296,  1718,   929,  1719,  1724,  1881,
    1725,   515,  1884,   627,   628,   629,   630,   631,   632,   633,
    1086,  1087,   634,   521,   940,   941,   942,   943,   944,  1297,
     634,   947,  1215,  1216,   952,  1726,   954,  1727,   956,   957,
     959,   961,   963,   965,   966,   967,   522,   968,  1356,  1357,
     971,   972,   973,   983,   975,   976,   977,   978,   979,   980,
     981,   982,   984,  1962,   535,   987,   634,   989,   990,   991,
     992,   993,   634,  1298,   996,   634,   998,   841,  1000,  1001,
    1002,   536,  1299,   537,  1005,  1006,  1007,  1008,  1009,  1010,
    1011,  1012,     1,     2,     3,     4,     5,   663,   664,   627,
     628,   629,   630,   631,   632,   633,   634,   634,   634,   985,
     986,   842,   856,   636,   637,  1300,   642,   643,   644,   645,
     638,   639,   640,   641,   642,   643,   644,   645,   538,  2095,
     634,  2096,  1980,  2097,   539,  1751,   544,  1003,   634,   326,
     636,   637,  1060,  2102,   118,  2103,   119,   638,   639,   640,
     641,   642,   643,   644,   645,  1062,  2098,   545,   634,  2099,
    1374,  1375,   634,   635,  2100,  1301,   634,   636,   637,  1302,
    1089,  2146,   546,  2147,   638,   639,   640,   641,   642,   643,
     644,   645,   636,   637,  1097,  1574,  1575,  1841,  1842,   638,
     639,   640,   641,   642,   643,   644,   645,   634,   634,   547,
     548,  1074,  1075,   634,  1303,  1304,  1080,  1081,   857,   658,
    1340,   587,   634,   549,   634,   634,  1125,   634,  1127,  1305,
    1227,  1311,  1228,  -596,  1312,   550,   551,  1134,   627,   628,
     629,   630,   631,   632,   633,  1142,   634,   634,  1145,  1146,
     636,   637,  2039,  1313,  1320,  1870,  1871,   638,   639,   640,
     641,   642,   643,   644,   645,   634,   634,   634,   634,   636,
     637,   588,  1322,  1335,  1336,  1533,   638,   639,   640,   641,
     642,   643,   644,   645,   634,  2164,  1177,  2165,   634,  2166,
     634,  1692,  1183,   552,  1185,  1721,  1187,  1728,  1189,  1559,
    1191,   634,  1561,  1973,  1974,   553,   915,   634,  1197,  1198,
    2108,   634,  2167,  2111,  1735,  2168,   652,   525,  1314,   554,
    2169,  1205,  1207,   646,   647,   648,   649,   555,   636,   637,
     528,   646,   647,   648,   649,   638,   639,   640,   641,   642,
     643,   644,   645,   556,   627,   628,   629,   630,   631,   632,
     633,   557,   558,   559,   560,   634,   634,   634,   646,   647,
     648,   649,  1738,  1739,  1749,   634,   561,   634,  2145,   735,
     736,  2148,  1852,  1247,  1853,   740,   562,   634,  1250,   563,
    1252,  1253,  1254,  1255,  1878,   646,   647,   648,   649,   634,
     634,   756,   757,   564,   565,   653,  1948,  1953,   634,   764,
     646,   647,   648,   649,   769,  1954,   634,   634,   566,   774,
     567,   776,  1092,  1955,   627,   628,   629,   630,   631,   632,
     633,   634,   568,   788,   569,   790,   634,   792,  1958,   794,
     795,   796,   634,  1960,   634,   570,   634,   802,   531,  1961,
     634,  1972,   807,  2172,   634,   854,   534,   634,   571,  1096,
     815,  2197,   572,  2199,  2188,   573,   574,   823,   646,   647,
     648,   649,   636,   637,   575,  2206,  2207,   576,   577,   638,
     639,   640,   641,   642,   643,   644,   645,   646,   647,   648,
     649,   636,   637,   578,   541,   579,   580,   581,   638,   639,
     640,   641,   642,   643,   644,   645,   634,   582,   634,   583,
     634,  1106,   118,  1115,   119,  1124,   634,  1342,  1344,   636,
     637,  1126,   634,   673,   584,   585,   638,   639,   640,   641,
     642,   643,   644,   645,   586,   634,   634,   590,   634,  1365,
    1128,  1130,  1366,  1131,   684,  1370,   646,   647,   648,   649,
     591,   592,  1262,   700,  1263,  1577,   634,   634,   593,   731,
     634,  1194,  1132,  1346,  1347,  1135,  1349,  1350,   636,  1392,
     594,   595,   596,  1393,   597,   638,   639,   640,   641,   642,
     643,   644,   645,  1400,   598,  1402,   634,   599,   634,  1406,
     634,  1136,  1409,  1137,   634,  1139,  1414,   634,   634,  1141,
     705,   634,  1143,  1147,   708,  1423,  1148,  1426,  1427,  1428,
     634,   600,  1431,  1432,  1433,  1149,  1436,   634,   634,   601,
    1440,   602,  1150,  1151,  1442,  1443,   634,  1445,   634,   634,
    1448,  1633,  1450,  1153,  1155,   634,   634,   603,  1456,  1458,
    1157,  1161,  1462,   604,   605,   634,  1466,  1467,  1469,  1470,
    1162,   713,  1473,   634,   606,   634,  1477,   634,  1163,  1480,
    1165,   634,  1166,  1484,   607,  1487,  1167,  1489,   634,  1491,
    1492,  1493,  1494,  1169,   634,   608,   609,   610,   611,  1170,
     646,   647,   648,   649,   634,   634,  1265,   634,  1266,  1171,
    1172,   634,  1173,   118,   612,   119,  1175,   714,   634,   646,
     647,   648,   649,  1176,  1515,  1287,  1517,  1288,  1518,   634,
     613,   614,   634,   615,  1178,  1523,  1524,  1179,  1526,   634,
    1527,   616,  1499,   617,  1180,   727,  1532,   646,   647,   648,
     649,  1091,   618,  1681,   639,  1682,   641,   642,   643,   644,
     645,   619,   634,   636,   637,   620,  1099,  1182,   847,   621,
     638,   639,   640,   641,   642,   643,   644,   645,  1109,   622,
    1111,   634,  1113,  1114,  1547,   623,  1184,   634,  1118,   634,
    1120,   683,  1186,   759,  1188,   634,   646,   647,   648,   649,
    1190,   858,   685,  1549,  1550,  1551,  1552,  1553,   636,   637,
     698,   699,   703,  1554,   704,   638,   639,   640,   641,   642,
     643,   644,   645,   761,   770,   634,  1560,   636,   637,  1562,
    1192,  1563,   778,   825,   638,   639,   640,   641,   642,   643,
     644,   645,   636,   637,   827,   855,  1029,   911,   913,   638,
     639,   640,   641,   642,   643,   644,   645,   118,  1580,   119,
     914,  1582,   627,   628,   629,   630,   631,   632,   633,   634,
     634,   636,   637,   916,  1193,  1231,  1599,  1600,   638,   639,
     640,   641,   642,   643,   644,   645,  1601,  1602,   634,   969,
     970,  1605,   994,  1238,   636,   637,  1213,  1214,  1609,   995,
     645,   638,   639,   640,   641,   642,   643,   644,   645,  1027,
    1028,   634,  1040,  1041,  1623,  1624,  1239,  1625,  1236,  1626,
     634,  1042,  1627,  1594,  1595,  1243,  1629,  1630,   634,  1043,
     634,  1044,  1634,  1244,  1636,  1245,  1637,   634,  1639,  1045,
     634,  1046,  1246,  1047,  1642,  1248,  1644,  1056,  1646,  1059,
    1647,  1648,  1649,  1066,   646,   647,   648,   649,  1651,   634,
     634,   634,  1652,   634,  1249,  1256,  1280,  1067,  1281,  1655,
     634,   646,   647,   648,   649,  1282,  1660,  1714,  1661,  1715,
    1663,   634,  1068,  1666,   634,  1668,  1307,  1670,  1072,  1308,
    1102,  1100,  1101,  1675,  1676,  1677,   636,   637,  1103,  1108,
    1683,  1684,  1110,   638,   639,   640,   641,   642,   643,   644,
     645,  1112,  1116,  1117,  1119,   634,   646,   647,   648,   649,
    1309,   634,   634,   634,  1004,   634,  1310,  1325,  1326,  1200,
    1327,  1705,  1706,  1707,  1708,   646,   647,   648,   649,   634,
     634,   634,   634,  1203,  1328,  1331,  1334,  1389,  1353,   634,
     646,   647,   648,   649,  1394,   634,   634,   634,  1222,  1199,
    1420,  1422,  1430,  1201,   634,   634,  1202,  1741,  1742,  1654,
    1439,   677,   627,   628,   629,   630,   631,   632,   633,   646,
     647,   648,   649,  1754,  1212,   701,  1964,  1965,   627,   628,
     629,   630,   631,   632,   633,  1763,  1218,  1219,  1226,  1229,
    1764,  1765,   646,   647,   648,   649,  1230,  1771,  1772,   634,
    1774,  1775,   634,   634,  1475,   634,   634,  1481,  1483,  1783,
    1486,  1488,   634,  1234,   634,   634,   634,  1490,  1791,  1497,
    1498,  1534,  1795,  1235,  1758,  1759,   634,   634,  1800,   634,
    1803,  1535,  1536,   634,  1537,   636,   637,  1810,  1604,  1232,
    1813,  1815,   638,   639,   640,   641,   642,   643,   644,   645,
     634,  1823,  1824,  1233,  1826,  1608,  1829,  1241,  1831,  1832,
    1833,   627,   628,   629,   630,   631,   632,   633,   627,   628,
     629,   630,   631,   632,   633,   634,  1269,  2041,   634,   634,
    1613,  1845,  1369,  1628,  1631,  1387,   634,  1847,   634,  1849,
    1850,  1632,  1315,  1635,   646,   647,   648,   649,   634,   634,
    1318,   634,  1257,  1638,  1640,  1856,  1641,   634,   634,  1857,
    1858,   634,  1643,  1645,  1388,  1380,  1653,  1861,   636,   637,
    1863,  1319,  1378,  1864,  1379,   638,   639,   640,   641,   642,
     643,   644,   645,  1381,   634,   634,   634,   634,  1875,  1656,
    1659,  1667,  1669,  1401,  2091,   634,   634,   634,  2093,  1384,
    1671,  1672,  1700,   634,  1887,  1888,   634,  1889,  1703,  1385,
     634,  1722,   634,   634,   634,  1723,  1396,  1767,  1770,  1664,
     634,  1899,  1397,   634,  1902,  1784,  1417,  1905,  1785,   634,
     634,  1907,   634,  1909,  1786,  1673,  1418,  1787,   634,  1913,
    1425,  1914,   634,  1789,  1429,  1918,  1919,  1790,   259,  1921,
     634,   634,   634,  1435,  2142,  1794,  1796,  1797,  1928,   634,
    1437,   634,  1931,   289,  1802,  1934,  1804,  1936,  1447,   634,
    1449,  1451,  1939,  1940,  1806,  1942,   301,  1453,  1454,   309,
     634,   634,   313,   315,   317,  1807,  1808,   634,   333,   333,
     333,  1951,  1809,   646,   647,   648,   649,   358,   634,   634,
     634,  1258,   634,  1811,  1812,  1816,  1455,  1820,   118,   118,
     119,   119,   634,   634,   634,  1461,   634,  1821,  1922,  1825,
     634,  1828,  1981,   634,   634,  1932,   634,  1983,  1830,  1839,
    1986,  1854,   634,   636,   637,  1991,  1465,  1885,   467,  1472,
     638,   639,   640,   641,   642,   643,   644,   645,  1479,   732,
    1568,   333,   627,   628,   629,   630,   631,   632,   633,   634,
     634,   634,  1569,   634,  1898,  1908,  1930,  2021,  1935,  2022,
    2023,  1570,  2025,  1571,  2028,   634,   646,   647,   648,   649,
    1937,  1612,   702,   634,  1615,  1572,   499,  2036,  1950,  1619,
     638,   639,   640,   641,   642,   643,   644,   645,   634,   634,
     634,  1573,   634,  1992,  1995,  1998,  2043,  2000,  1581,   118,
     634,   119,   636,   637,  1591,  2002,  1678,  1592,  1593,   638,
     639,   640,   641,   642,   643,   644,   645,  1603,   634,  2060,
    2061,  2062,  2063,  2006,  2065,  2066,   634,   634,  1610,  2069,
     634,  2007,  2012,  2072,  1614,  2019,  1620,  2075,  2076,  2077,
    1686,  2078,   634,   634,   634,  2082,  2083,  2024,  2027,  2059,
     634,  2085,  1693,  1698,  2088,  2084,  1744,  2090,   639,   640,
     641,   642,   643,   644,   645,  1745,   118,    -9,   119,  1750,
     118,   634,   119,  1685,  2107,  1755,  2120,   634,  1835,  1761,
    2113,  2114,  2124,  2116,  2117,  2118,  2119,  1762,  1699,   636,
     637,   624,   626,  1836,  1838,  1868,   638,   639,   640,   641,
     642,   643,   644,   645,   634,   634,  1873,  2130,  1879,  2132,
    2136,  2133,   654,  2134,  2135,   634,  2137,   659,   634,   634,
    2152,  1882,   634,  2161,  2163,  1890,   118,  2192,   119,  2143,
     674,   646,   647,   648,   649,   678,   634,  1883,  1967,  1259,
    1944,  2201,   690,  1945,   634,  1969,  1970,  2153,  1977,  2086,
    2030,  2155,  2031,  2032,  2157,  2158,  -574,  2047,  2050,  2160,
    2053,  2056,  2185,  2162,   271,   709,  1505,   711,   359,   360,
    1084,  1352,   274,  2174,  1348,  1351,  2033,  1743,  2178,  2179,
    2187,   646,   647,   648,   649,  1082,  1583,  1094,  2183,     0,
    2184,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,  2193,  2194,     0,
     646,   647,   648,   649,     0,     0,     0,     0,  1260,  2200,
     755,     0,  2202,     0,     0,   636,   637,     0,  2205,     0,
       0,     0,   638,   639,   640,   641,   642,   643,   644,   645,
     636,   637,     0,     0,     0,     0,     0,   638,   639,   640,
     641,   642,   643,   644,   645,   636,   637,     0,   646,   647,
     648,   649,   638,   639,   640,   641,   642,   643,   644,   645,
       0,     0,     0,     0,     0,     0,     0,     0,   636,   637,
       0,     0,     0,     0,     0,   638,   639,   640,   641,   642,
     643,   644,   645,     0,     0,     0,     0,   646,   647,   648,
     649,   838,     0,     0,     0,  1261,     0,     0,     0,   843,
     844,   845,   846,     0,     0,     0,   852,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   862,     0,
       0,     0,     0,   867,   868,     0,   869,   870,   871,   872,
     333,   333,  1891,     0,   636,   637,  1895,   883,     0,     0,
     886,   638,   639,   640,   641,   642,   643,   644,   645,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   919,   920,   921,   922,   923,   924,   925,
     926,   927,   928,   333,   930,   931,   932,   933,   934,   935,
     936,   937,   939,     0,     0,     0,     0,     0,   945,   946,
     948,   950,   951,     0,   953,     0,   955,   636,   637,     0,
       0,     0,     0,     0,   638,   639,   640,   641,   642,   643,
     644,   645,   974,   646,   647,   648,   649,     0,     0,     0,
     333,  1264,     0,     0,     0,   988,     0,     0,   646,   647,
     648,   649,     0,     0,     0,     0,  1267,     0,     0,     0,
       0,     0,     0,   646,   647,   648,   649,     0,     0,     0,
       0,  1268,     0,     0,  1015,  1016,  1017,  1018,  1019,  1020,
    1021,  1022,  1023,  1024,  1025,  1026,   646,   647,   648,   649,
       0,     0,     0,     0,  1270,   131,     0,     0,     0,     0,
     135,   636,   637,     0,     0,     0,     0,     0,   638,   639,
     640,   641,   642,   643,   644,   645,     0,     0,     0,  1058,
       0,   137,     0,     0,  1061,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,  1078,  1079,     0,
       0,     0,     0,     0,     0,     0,     0,   349,   351,     0,
    1090,     0,   646,   647,   648,   649,  1093,     0,     0,   369,
    1271,   385,   386,   388,   390,   393,   398,   399,   403,   405,
     407,  1104,  1105,     0,     0,   417,   419,   421,   423,   424,
     425,   431,   436,   444,   451,   453,   455,     0,     0,     0,
       0,     0,   636,   637,     0,     0,   150,     0,   151,   638,
     639,   640,   641,   642,   643,   644,   645,     0,     0,     0,
       0,     0,     0,     0,     0,     0,  1144,     0,   155,   156,
       0,     0,     0,     0,     0,   646,   647,   648,   649,     0,
       0,     0,     0,  1272,     0,     0,   264,   265,     0,     0,
     266,   267,   164,     0,     0,     0,     0,     0,     0,     0,
     166,     0,     0,   167,     0,     0,   168,   169,   268,     0,
       0,     0,   171,   172,     0,     0,     0,     0,     0,     0,
       0,     0,   543,     0,     0,     0,  1196,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
    1206,  1208,  1209,  1210,   198,   199,   200,     0,     0,     0,
     204,   205,   206,     0,   208,     0,   210,   211,   212,   646,
     647,   648,   649,   217,   218,   720,     0,   221,   222,     0,
     224,   225,   226,   227,   228,   229,     0,     0,   232,     0,
     234,     0,   236,     0,     0,   238,     0,   240,     0,     0,
     242,     0,     0,   244,   245,     0,   246,   247,     0,   249,
       0,   251,     0,     0,     0,     0,     0,     0,     0,   254,
       0,     0,     0,     0,     0,     0,     0,     0,   269,   958,
     636,   637,     0,     0,     0,     0,     0,   638,   639,   640,
     641,   642,   643,   644,   645,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     646,   647,   648,   649,     0,     0,     0,     0,  1273,     0,
       0,     0,     0,     0,     0,     0,   636,   637,     0,     0,
       0,     0,     0,   638,   639,   640,   641,   642,   643,   644,
     645,   370,   371,   372,   373,   374,     0,     0,     0,     0,
     715,     0,     0,     0,     0,     0,   375,   721,     0,  1337,
    1338,     0,   376,   377,   728,   730,     0,     0,   378,   379,
     380,   381,   382,   383,     0,     0,     0,     0,     0,  1341,
     741,   742,   743,   744,   745,   746,   747,   636,   637,   750,
     751,   752,   674,   754,   638,   639,   640,   641,   642,   643,
     644,   645,     0,     0,     0,  1360,     0,     0,     0,     0,
       0,  1367,  1368,     0,     0,     0,     0,  1373,     0,     0,
     384,     0,     0,     0,     0,   636,   637,     0,     0,     0,
       0,  1386,   638,   639,   640,   641,   642,   643,   644,   645,
     636,   637,     0,     0,     0,     0,     0,   638,   639,   640,
     641,   642,   643,   644,   645,     0,  1404,     0,     0,     0,
       0,  1410,  1411,  1412,     0,     0,     0,  1416,   636,   637,
    1419,     0,  1421,     0,  1424,   638,   639,   640,   641,   642,
     643,   644,   645,  1434,     0,     0,     0,  1438,   646,   647,
     648,   649,     0,     0,     0,  1444,  1274,  1446,     0,   859,
     860,   861,     0,  1452,     0,     0,     0,  1457,  1459,  1460,
       0,     0,  1463,  1464,     0,     0,  1468,     0,     0,  1471,
     882,     0,  1474,     0,  1476,     0,  1478,     0,     0,     0,
    1482,     0,  1485,     0,   646,   647,   648,   649,     0,     0,
       0,  1495,  1275,   636,   637,     0,  1500,  1501,  1502,     0,
     638,   639,   640,   641,   642,   643,   644,   645,  1506,     0,
       0,     0,     0,     0,     0,     0,  1510,  1511,     0,  1512,
    1513,  1514,     0,     0,     0,     0,     0,     0,     0,     0,
    1519,  1520,     0,  1522,     0,     0,  1525,     0,     0,     0,
    1528,  1529,  1530,     0,  1531,   646,   647,   648,   649,     0,
       0,     0,  1538,  1276,     0,   636,   637,     0,  1539,     0,
       0,  1540,   638,   639,   640,   641,   642,   643,   644,   645,
       0,     0,     0,  1541,     0,     0,  1542,  1543,  1544,     0,
    1545,  1546,     0,   646,   647,   648,   649,     0,     0,  1548,
       0,  1278,     0,     0,     0,     0,     0,     0,   646,   647,
     648,   649,   636,   637,     0,     0,  1289,     0,     0,   638,
     639,   640,   641,   642,   643,   644,   645,     0,     0,  1555,
       0,  1556,  1557,  1558,     0,     0,   646,   647,   648,   649,
     636,   637,     0,     0,  1290,  1564,     0,   638,   639,   640,
     641,   642,   643,   644,   645,     0,     0,     0,     0,   636,
     637,     0,     0,     0,     0,  1578,   638,   639,   640,   641,
     642,   643,   644,   645,     0,  1585,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,  1596,  1597,
       0,     0,     0,   333,   333,  1095,     0,     0,     0,  1098,
       0,     0,     0,     0,  1606,  1607,     0,     0,     0,     0,
    1107,   646,   647,   648,   649,     0,     0,     0,     0,  1292,
       0,     0,     0,     0,     0,     0,  1122,  1123,     0,     0,
       0,     0,     0,     0,  1129,     0,     0,     0,     0,  1133,
       0,     0,     0,     0,  1138,     0,  1140,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,  1152,     0,
    1154,     0,  1156,     0,  1158,  1159,  1160,     0,     0,     0,
       0,     0,  1164,   646,   647,   648,   649,  1168,     0,   840,
       0,  1658,     0,     0,     0,  1174,     0,   636,   637,     0,
       0,     0,     0,  1181,   638,   639,   640,   641,   642,   643,
     644,   645,     0,   636,   637,     0,     0,     0,     0,     0,
     638,   639,   640,   641,   642,   643,   644,   645,     0,     0,
     646,   647,   648,   649,     0,   636,   637,     0,  1295,     0,
       0,     0,   638,   639,   640,   641,   642,   643,   644,   645,
       0,     0,     0,     0,     0,     0,     0,     0,   646,   647,
     648,   649,     0,     0,     0,     0,  1321,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   646,   647,   648,
     649,     0,     0,     0,     0,  1363,     0,     0,     0,     0,
     678,     0,     0,     0,     0,  1748,     0,     0,   636,   637,
    1752,     0,     0,     0,     0,   638,   639,   640,   641,   642,
     643,   644,   645,     0,     0,     0,     0,     0,     0,     0,
    1766,     0,     0,     0,  1769,     0,     0,     0,     0,     0,
       0,     0,  1777,  1778,  1779,     0,  1781,  1782,     0,     0,
       0,     0,     0,     0,  1788,     0,     0,     0,  1792,  1793,
       0,     0,     0,     0,  1798,     0,  1799,  1801,     0,     0,
       0,  1805,     0,     0,     0,     0,     0,     0,     0,  1814,
       0,     0,  1817,  1818,     0,  1819,     0,     0,  1822,     0,
       0,     0,     0,  1827,     0,     0,     0,     0,     0,     0,
    1834,     0,     0,     0,     0,     0,     0,  1837,     0,     0,
       0,     0,     0,     0,     0,   646,   647,   648,   649,     0,
       0,     0,     0,  1590,     0,  1846,     0,     0,     0,     0,
    1851,   646,   647,   648,   649,   636,   637,     0,     0,  1679,
    1855,     0,   638,   639,   640,   641,   642,   643,   644,   645,
    1859,     0,  1860,   646,   647,   648,   649,  1862,     0,     0,
       0,  1680,     0,     0,     0,     0,  1865,     0,     0,     0,
       0,     0,     0,     0,     0,     0,  1874,     0,     0,  1877,
       0,  1391,     0,   636,   637,     0,     0,     0,     0,  1395,
     638,   639,   640,   641,   642,   643,   644,   645,     0,  1403,
       0,  1405,     0,  1407,  1408,     0,     0,     0,  1413,     0,
    1415,  1900,  1901,     0,     0,  1904,   646,   647,   648,   649,
       0,     0,     0,  1910,  1687,     0,     0,     0,     0,     0,
       0,     0,  1916,  1917,     0,     0,     0,  1920,     0,     0,
     636,   637,  1923,     0,     0,     0,  1927,   638,   639,   640,
     641,   642,   643,   644,   645,     0,     0,     0,     0,   636,
     637,     0,     0,     0,     0,  1943,   638,   639,   640,   641,
     642,   643,   644,   645,     0,   636,   637,     0,     0,     0,
       0,     0,   638,   639,   640,   641,   642,   643,   644,   645,
       0,     0,     0,     0,  1966,     0,     0,     0,     0,     0,
       0,     0,     0,  1507,  1508,  1979,     0,     0,     0,     0,
       0,     0,  1982,     0,     0,     0,     0,     0,  1985,     0,
    1987,     0,  1989,  1990,     0,     0,  1521,     0,     0,  1996,
       0,     0,  1999,     0,  2001,     0,     0,  2004,  2005,     0,
       0,  2008,     0,   646,   647,   648,   649,     0,  2013,  1085,
    2015,  2016,  2017,     0,     0,  2020,     0,     0,   636,   637,
       0,  2026,     0,     0,  2029,   638,   639,   640,   641,   642,
     643,   644,   645,   636,   637,  2035,     0,     0,     0,     0,
     638,   639,   640,   641,   642,   643,   644,   645,  2037,     0,
       0,   646,   647,   648,   649,     0,  2044,  2045,     0,  1688,
     636,   637,     0,     0,     0,     0,     0,   638,   639,   640,
     641,   642,   643,   644,   645,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,  2068,     0,     0,  2070,
       0,     0,     0,  2073,     0,  2074,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   646,   647,
     648,   649,   636,   637,     0,     0,  1689,     0,     0,   638,
     639,   640,   641,   642,   643,   644,   645,   646,   647,   648,
     649,     0,     0,     0,     0,  1690,  2110,     0,  2112,     0,
       0,  2115,     0,   646,   647,   648,   649,     0,     0,     0,
    2121,  1691,     0,  2122,     0,     0,     0,  2126,     0,     0,
       0,     0,     0,     0,     0,  2129,     0,  2131,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
    2144,     0,     0,   636,   637,     0,     0,     0,     0,     0,
     638,   639,   640,   641,   642,   643,   644,   645,     0,  2154,
       0,  2156,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   646,   647,   648,   649,
       0,     0,     0,     0,  1696,  2176,     0,     0,     0,     0,
       0,   646,   647,   648,   649,  2182,     0,     0,     0,  1697,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   646,   647,
     648,   649,     0,   129,   130,   131,  1709,   132,   133,   134,
     135,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     136,   137,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     646,   647,   648,   649,     0,     0,     0,     0,  1710,     0,
       0,     0,     0,   138,   139,   140,   141,   142,   143,   144,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   145,     0,     0,   146,     0,     0,     0,     0,   335,
       0,     0,  1773,     0,     0,  1776,     0,   336,     0,  1780,
       0,   148,   149,     0,     0,     0,   150,     0,   151,     0,
       0,   337,     0,     0,     0,   152,   153,     0,     0,     0,
       0,     0,     0,     0,   154,     0,     0,     0,   155,   156,
       0,   646,   647,   648,   649,     0,     0,     0,   157,  1711,
     158,   159,     0,     0,     0,     0,   160,   161,     0,     0,
     162,   163,   164,   165,     0,     0,     0,     0,     0,     0,
     166,     0,     0,   167,     0,  1840,   168,   169,   170,     0,
       0,     0,   171,   172,     0,     0,     0,   173,   174,   175,
       0,  1848,   176,   177,   178,   179,   180,   181,   182,   183,
     184,   185,   186,   187,   188,   189,   190,   191,   192,   193,
     194,   195,   196,   197,   198,   199,   200,   201,   202,   203,
     204,   205,   206,   207,   208,   209,   210,   211,   212,   213,
     214,   215,   216,   217,   218,   219,   220,   221,   222,   223,
     224,   225,   226,   227,   228,   229,   230,   231,   232,   233,
     234,   235,   236,     0,   237,   238,   239,   240,     0,   241,
     242,     0,   243,   244,   245,     0,   246,   247,   248,   249,
     250,   251,   252,     0,     0,     0,     0,     0,   253,   254,
       0,   255,     0,     0,     0,     0,     0,     0,   256,     0,
     331,     0,   129,   130,   131,     0,   132,   133,   134,   135,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   136,
     137,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   138,   139,   140,   141,   142,   143,   144,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     145,     0,     0,   146,     0,     0,     0,     0,   329,     0,
       0,  1984,     0,     0,     0,  1988,   330,     0,     0,     0,
     148,   149,     0,     0,     0,   150,     0,   151,     0,     0,
       0,     0,     0,     0,   152,   153,     0,     0,     0,     0,
       0,     0,     0,   154,     0,     0,     0,   155,   156,     0,
       0,     0,     0,     0,     0,     0,     0,   157,     0,   158,
     159,     0,     0,     0,     0,   160,   161,     0,     0,   162,
     163,   164,   165,     0,     0,     0,     0,     0,     0,   166,
       0,     0,   167,     0,     0,   168,   169,   170,     0,     0,
       0,   171,   172,     0,     0,     0,   173,   174,   175,     0,
       0,   176,   177,   178,   179,   180,   181,   182,   183,   184,
     185,   186,   187,   188,   189,   190,   191,   192,   193,   194,
     195,   196,   197,   198,   199,   200,   201,   202,   203,   204,
     205,   206,   207,   208,   209,   210,   211,   212,   213,   214,
     215,   216,   217,   218,   219,   220,   221,   222,   223,   224,
     225,   226,   227,   228,   229,   230,   231,   232,   233,   234,
     235,   236,     0,   237,   238,   239,   240,     0,   241,   242,
       0,   243,   244,   245,     0,   246,   247,   248,   249,   250,
     251,   252,     0,     0,     0,     0,     0,   253,   254,     0,
     255,     0,     0,     0,     0,     0,     0,   256,     0,   331,
     129,   130,   131,     0,   132,   133,   134,   135,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   136,   137,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     138,   139,   140,   141,   142,   143,   144,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   145,     0,
       0,   146,     0,     0,     0,     0,   147,     0,     0,     0,
       0,     0,     0,     0,   873,     0,     0,     0,   148,   149,
       0,     0,     0,   150,     0,   151,     0,     0,     0,     0,
       0,     0,   152,   153,     0,     0,     0,     0,     0,     0,
       0,   154,     0,     0,     0,   155,   156,     0,     0,     0,
       0,     0,     0,     0,     0,   157,     0,   158,   159,     0,
       0,     0,     0,   160,   161,     0,     0,   162,   163,   164,
     165,     0,     0,     0,     0,     0,     0,   166,     0,     0,
     167,     0,     0,   168,   169,   170,     0,     0,     0,   171,
     172,     0,     0,     0,   173,   174,   175,     0,     0,   176,
     177,   178,   179,   180,   181,   182,   183,   184,   185,   186,
     187,   188,   189,   190,   191,   192,   193,   194,   195,   196,
     197,   198,   199,   200,   201,   202,   203,   204,   205,   206,
     207,   208,   209,   210,   211,   212,   213,   214,   215,   216,
     217,   218,   219,   220,   221,   222,   223,   224,   225,   226,
     227,   228,   229,   230,   231,   232,   233,   234,   235,   236,
       0,   237,   238,   239,   240,     0,   241,   242,     0,   243,
     244,   245,     0,   246,   247,   248,   249,   250,   251,   252,
       0,     0,     0,     0,     0,   253,   254,     0,   255,     0,
       0,     0,     0,     0,     0,   256,     0,   331,   129,   130,
     131,     0,   132,   133,   134,   135,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   136,   137,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   138,   139,
     140,   141,   142,   143,   144,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   145,     0,     0,   146,
     636,   637,     0,     0,   147,     0,     0,   638,   639,   640,
     641,   642,   643,   644,   645,     0,   148,   149,     0,     0,
       0,   150,     0,   151,     0,     0,     0,     0,     0,     0,
     152,   153,     0,     0,     0,     0,     0,     0,     0,   154,
       0,     0,     0,   155,   156,     0,     0,     0,     0,     0,
       0,     0,     0,   157,     0,   158,   159,     0,     0,     0,
       0,   160,   161,     0,     0,   162,   163,   164,   165,     0,
       0,     0,     0,     0,     0,   166,     0,     0,   167,     0,
       0,   168,   169,   170,     0,     0,     0,   171,   172,     0,
       0,     0,   173,   174,   175,     0,     0,   176,   177,   178,
     179,   180,   181,   182,   183,   184,   185,   186,   187,   188,
     189,   190,   191,   192,   193,   194,   195,   196,   197,   198,
     199,   200,   201,   202,   203,   204,   205,   206,   207,   208,
     209,   210,   211,   212,   213,   214,   215,   216,   217,   218,
     219,   220,   221,   222,   223,   224,   225,   226,   227,   228,
     229,   230,   231,   232,   233,   234,   235,   236,     0,   237,
     238,   239,   240,     0,   241,   242,     0,   243,   244,   245,
       0,   246,   247,   248,   249,   250,   251,   252,     0,     0,
       0,     0,     0,   253,   254,     0,   255,     0,     0,     0,
       0,     0,     0,   256,     0,   331,   129,   130,   131,     0,
     132,   133,   134,   135,     0,     0,     0,     0,   646,   647,
     648,   649,     0,     0,     0,     0,  1712,     0,     0,     0,
       0,     0,     0,   136,   137,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   138,   139,   140,   141,
     142,   143,   144,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   145,     0,     0,   146,   636,   637,
       0,     0,   147,     0,     0,   638,   639,   640,   641,   642,
     643,   644,   645,     0,   148,   149,     0,     0,     0,   150,
       0,   151,     0,     0,     0,     0,     0,     0,   152,   153,
       0,     0,     0,     0,     0,     0,     0,   154,     0,     0,
       0,   155,   156,     0,     0,     0,     0,     0,     0,     0,
       0,   157,     0,   158,   159,     0,     0,     0,     0,   160,
     161,     0,     0,   162,   163,   164,   165,     0,     0,     0,
       0,     0,     0,   166,     0,     0,   167,     0,     0,   168,
     169,   170,     0,     0,     0,   171,   172,     0,     0,     0,
     173,   174,   175,     0,     0,   176,   177,   178,   179,   180,
     181,   182,   183,   184,   185,   186,   187,   188,   189,   190,
     191,   192,   193,   194,   195,   196,   197,   198,   199,   200,
     201,   202,   203,   204,   205,   206,   207,   208,   209,   210,
     211,   212,   213,   214,   215,   216,   217,   218,   219,   220,
     221,   222,   223,   224,   225,   226,   227,   228,   229,   230,
     231,   232,   233,   234,   235,   236,     0,   237,   238,   239,
     240,     0,   241,   242,     0,   243,   244,   245,     0,   246,
     247,   248,   249,   250,   251,   252,     0,     0,     0,     0,
       0,   253,   254,     0,   255,     0,     0,     0,     0,     0,
       0,   256,   851,   129,   130,   131,     0,   132,   133,   134,
     135,     0,     0,     0,     0,     0,   646,   647,   648,   649,
       0,     0,     0,     0,  1713,     0,     0,     0,     0,     0,
     136,   137,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   138,   139,   140,   141,   142,   143,   144,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   145,     0,     0,   146,   636,   637,     0,     0,   147,
       0,     0,   638,   639,   640,   641,   642,   643,   644,   645,
       0,   148,   149,     0,     0,     0,   150,     0,   151,     0,
       0,     0,     0,     0,     0,   152,   153,     0,     0,     0,
       0,     0,     0,     0,   154,     0,     0,     0,   155,   156,
       0,     0,     0,     0,     0,     0,     0,     0,   157,     0,
     158,   159,     0,     0,     0,     0,   160,   161,     0,     0,
     162,   163,   164,   165,     0,     0,     0,     0,     0,     0,
     166,     0,     0,   167,     0,     0,   168,   169,   170,     0,
       0,     0,   171,   172,     0,     0,     0,   173,   174,   175,
       0,     0,   176,   177,   178,   179,   180,   181,   182,   183,
     184,   185,   186,   187,   188,   189,   190,   191,   192,   193,
     194,   195,   196,   197,   198,   199,   200,   201,   202,   203,
     204,   205,   206,   207,   208,   209,   210,   211,   212,   213,
     214,   215,   216,   217,   218,   219,   220,   221,   222,   223,
     224,   225,   226,   227,   228,   229,   230,   231,   232,   233,
     234,   235,   236,     0,   237,   238,   239,   240,     0,   241,
     242,     0,   243,   244,   245,     0,   246,   247,   248,   249,
     250,   251,   252,     0,     0,     0,     0,     0,   253,   254,
       0,   255,     0,     0,     0,     0,     0,     0,   256,   938,
     129,   130,   131,     0,   132,   133,   134,   135,     0,     0,
       0,     0,     0,   646,   647,   648,   649,     0,     0,     0,
       0,  1716,     0,     0,     0,     0,     0,   136,   137,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     138,   139,   140,   141,   142,   143,   144,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   145,     0,
       0,   146,   636,   637,     0,     0,   147,     0,     0,   638,
     639,   640,   641,   642,   643,   644,   645,     0,   148,   149,
       0,     0,     0,   150,     0,   151,     0,     0,     0,     0,
       0,     0,   152,   153,     0,     0,     0,     0,     0,     0,
       0,   154,     0,     0,     0,   155,   156,     0,     0,     0,
       0,     0,     0,     0,     0,   157,     0,   158,   159,     0,
       0,     0,     0,   160,   161,     0,     0,   162,   163,   164,
     165,     0,     0,     0,     0,     0,     0,   166,     0,     0,
     167,     0,     0,   168,   169,   170,     0,     0,     0,   171,
     172,     0,     0,     0,   173,   174,   175,     0,     0,   176,
     177,   178,   179,   180,   181,   182,   183,   184,   185,   186,
     187,   188,   189,   190,   191,   192,   193,   194,   195,   196,
     197,   198,   199,   200,   201,   202,   203,   204,   205,   206,
     207,   208,   209,   210,   211,   212,   213,   214,   215,   216,
     217,   218,   219,   220,   221,   222,   223,   224,   225,   226,
     227,   228,   229,   230,   231,   232,   233,   234,   235,   236,
       0,   237,   238,   239,   240,     0,   241,   242,     0,   243,
     244,   245,     0,   246,   247,   248,   249,   250,   251,   252,
       0,     0,     0,     0,     0,   253,   254,     0,   255,     0,
       0,     0,     0,     0,     0,   256,   949,   129,   130,   131,
       0,   132,   133,   134,   135,     0,     0,     0,     0,     0,
     646,   647,   648,   649,     0,     0,     0,     0,  1717,     0,
       0,     0,     0,     0,   136,   137,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   138,   139,   140,
     141,   142,   143,   144,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   145,     0,     0,   146,     0,
       0,     0,     0,   147,     0,     0,     0,     0,     0,   437,
       0,     0,     0,     0,     0,   148,   149,     0,     0,     0,
     150,     0,   151,     0,     0,     0,     0,     0,     0,   152,
     153,     0,     0,     0,     0,     0,     0,     0,   154,     0,
       0,     0,   155,   156,     0,     0,     0,     0,     0,     0,
       0,     0,   157,     0,   158,   159,     0,     0,   438,   439,
     160,   161,     0,     0,   162,   163,   164,   165,     0,   440,
     441,   442,   443,     0,   166,     0,     0,   167,     0,     0,
     168,   169,   170,     0,     0,     0,   171,   172,     0,     0,
       0,   173,   174,   175,     0,     0,   176,   177,   178,   179,
     180,   181,   182,   183,   184,   185,   186,   187,   188,   189,
     190,   191,   192,   193,   194,   195,   196,   197,   198,   199,
     200,   201,   202,   203,   204,   205,   206,   207,   208,   209,
     210,   211,   212,   213,   214,   215,   216,   217,   218,   219,
     220,   221,   222,   223,   224,   225,   226,   227,   228,   229,
     230,   231,   232,   233,   234,   235,   236,     0,   237,   238,
     239,   240,     0,   241,   242,     0,   243,   244,   245,     0,
     246,   247,   248,   249,   250,   251,   252,     0,     0,     0,
       0,     0,   253,   254,     0,   255,     0,     0,     0,   129,
     130,   131,   256,   132,   133,   134,   135,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   136,   137,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   445,     0,   138,
     139,   140,   141,   142,   143,   144,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   145,     0,     0,
     146,     0,     0,     0,     0,   147,     0,     0,     0,     0,
       0,   446,     0,     0,     0,     0,     0,   148,   149,     0,
       0,     0,   150,     0,   151,     0,     0,     0,     0,     0,
       0,   152,   153,     0,     0,     0,     0,     0,     0,     0,
     154,     0,     0,     0,   155,   156,     0,     0,     0,     0,
       0,     0,     0,     0,   157,     0,   158,   159,     0,     0,
     447,   448,   160,   161,     0,     0,   162,   163,   164,   165,
     449,     0,     0,     0,   450,     0,   166,     0,     0,   167,
       0,     0,   168,   169,   170,     0,     0,     0,   171,   172,
       0,     0,     0,   173,   174,   175,     0,     0,   176,   177,
     178,   179,   180,   181,   182,   183,   184,   185,   186,   187,
     188,   189,   190,   191,   192,   193,   194,   195,   196,   197,
     198,   199,   200,   201,   202,   203,   204,   205,   206,   207,
     208,   209,   210,   211,   212,   213,   214,   215,   216,   217,
     218,   219,   220,   221,   222,   223,   224,   225,   226,   227,
     228,   229,   230,   231,   232,   233,   234,   235,   236,     0,
     237,   238,   239,   240,     0,   241,   242,     0,   243,   244,
     245,     0,   246,   247,   248,   249,   250,   251,   252,     0,
       0,     0,     0,     0,   253,   254,     0,   255,     0,     0,
       0,   129,   130,   131,   256,   132,   133,   134,   135,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   136,   137,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   138,   139,   140,   141,   142,   143,   144,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   145,
       0,     0,   146,     0,     0,     0,     0,   147,     0,     0,
       0,     0,     0,   426,     0,     0,     0,     0,     0,   148,
     149,     0,     0,     0,   150,     0,   151,     0,     0,     0,
       0,     0,     0,   152,   153,     0,     0,     0,     0,     0,
       0,     0,   154,     0,     0,     0,   155,   156,     0,     0,
       0,     0,     0,     0,     0,     0,   157,     0,   158,   159,
       0,     0,   427,   428,   160,   161,     0,     0,   162,   163,
     164,   165,     0,   429,     0,     0,   430,     0,   166,     0,
       0,   167,     0,     0,   168,   169,   170,     0,     0,     0,
     171,   172,     0,     0,     0,   173,   174,   175,     0,     0,
     176,   177,   178,   179,   180,   181,   182,   183,   184,   185,
     186,   187,   188,   189,   190,   191,   192,   193,   194,   195,
     196,   197,   198,   199,   200,   201,   202,   203,   204,   205,
     206,   207,   208,   209,   210,   211,   212,   213,   214,   215,
     216,   217,   218,   219,   220,   221,   222,   223,   224,   225,
     226,   227,   228,   229,   230,   231,   232,   233,   234,   235,
     236,     0,   237,   238,   239,   240,     0,   241,   242,     0,
     243,   244,   245,     0,   246,   247,   248,   249,   250,   251,
     252,     0,     0,     0,     0,     0,   253,   254,     0,   255,
       0,     0,     0,   129,   130,   131,   256,   132,   133,   134,
     135,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     136,   137,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   394,     0,   138,   139,   140,   141,   142,   143,   144,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   145,     0,     0,   146,     0,     0,     0,     0,   147,
       0,     0,     0,     0,     0,   395,     0,     0,     0,     0,
       0,   148,   149,     0,     0,     0,   150,     0,   151,     0,
       0,     0,   396,     0,     0,   152,   153,     0,     0,     0,
       0,     0,     0,     0,   154,     0,     0,     0,   155,   156,
       0,     0,     0,     0,     0,     0,     0,     0,   157,     0,
     158,   159,     0,     0,   397,     0,   160,   161,     0,     0,
     162,   163,   164,   165,     0,     0,     0,     0,     0,     0,
     166,     0,     0,   167,     0,     0,   168,   169,   170,     0,
       0,     0,   171,   172,     0,     0,     0,   173,   174,   175,
       0,     0,   176,   177,   178,   179,   180,   181,   182,   183,
     184,   185,   186,   187,   188,   189,   190,   191,   192,   193,
     194,   195,   196,   197,   198,   199,   200,   201,   202,   203,
     204,   205,   206,   207,   208,   209,   210,   211,   212,   213,
     214,   215,   216,   217,   218,   219,   220,   221,   222,   223,
     224,   225,   226,   227,   228,   229,   230,   231,   232,   233,
     234,   235,   236,     0,   237,   238,   239,   240,     0,   241,
     242,     0,   243,   244,   245,     0,   246,   247,   248,   249,
     250,   251,   252,     0,     0,     0,     0,     0,   253,   254,
       0,   255,     0,     0,     0,   129,   130,   131,   256,   132,
     133,   134,   135,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   136,   137,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   138,   139,   140,   141,   142,
     143,   144,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   145,     0,     0,   146,     0,     0,     0,
       0,   147,     0,     0,     0,     0,     0,   432,     0,     0,
       0,     0,     0,   148,   149,     0,     0,     0,   150,     0,
     151,     0,     0,     0,     0,     0,     0,   152,   153,     0,
       0,     0,     0,     0,     0,     0,   154,     0,     0,     0,
     155,   156,     0,     0,     0,     0,     0,     0,     0,     0,
     157,     0,   158,   159,     0,     0,   433,   434,   160,   161,
       0,     0,   162,   163,   164,   165,     0,     0,     0,     0,
     435,     0,   166,     0,     0,   167,     0,     0,   168,   169,
     170,     0,     0,     0,   171,   172,     0,     0,     0,   173,
     174,   175,     0,     0,   176,   177,   178,   179,   180,   181,
     182,   183,   184,   185,   186,   187,   188,   189,   190,   191,
     192,   193,   194,   195,   196,   197,   198,   199,   200,   201,
     202,   203,   204,   205,   206,   207,   208,   209,   210,   211,
     212,   213,   214,   215,   216,   217,   218,   219,   220,   221,
     222,   223,   224,   225,   226,   227,   228,   229,   230,   231,
     232,   233,   234,   235,   236,     0,   237,   238,   239,   240,
       0,   241,   242,     0,   243,   244,   245,     0,   246,   247,
     248,   249,   250,   251,   252,     0,     0,     0,     0,     0,
     253,   254,     0,   255,     0,     0,     0,   129,   130,   131,
     256,   132,   133,   134,   135,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   136,   137,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   138,   139,   140,
     141,   142,   143,   144,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   145,     0,     0,   146,     0,
       0,     0,     0,   147,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   148,   149,     0,     0,     0,
     150,     0,   151,     0,     0,     0,     0,     0,     0,   152,
     153,     0,     0,     0,     0,     0,     0,     0,   154,     0,
       0,     0,   155,   156,     0,     0,     0,     0,     0,     0,
       0,     0,   157,     0,   158,   159,     0,     0,     0,   366,
     160,   161,   367,   368,   162,   163,   164,   165,     0,     0,
       0,     0,     0,     0,   166,     0,     0,   167,     0,     0,
     168,   169,   170,     0,     0,     0,   171,   172,     0,     0,
       0,   173,   174,   175,     0,     0,   176,   177,   178,   179,
     180,   181,   182,   183,   184,   185,   186,   187,   188,   189,
     190,   191,   192,   193,   194,   195,   196,   197,   198,   199,
     200,   201,   202,   203,   204,   205,   206,   207,   208,   209,
     210,   211,   212,   213,   214,   215,   216,   217,   218,   219,
     220,   221,   222,   223,   224,   225,   226,   227,   228,   229,
     230,   231,   232,   233,   234,   235,   236,     0,   237,   238,
     239,   240,     0,   241,   242,     0,   243,   244,   245,     0,
     246,   247,   248,   249,   250,   251,   252,     0,     0,     0,
       0,     0,   253,   254,     0,   255,     0,     0,     0,   129,
     130,   131,   256,   132,   133,   134,   135,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   400,     0,
       0,     0,     0,     0,     0,     0,   136,   137,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   401,     0,   138,
     139,   140,   141,   142,   143,   144,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   145,     0,     0,
     146,   636,   637,     0,     0,   147,     0,     0,   638,   639,
     640,   641,   642,   643,   644,   645,     0,   148,   149,     0,
       0,     0,   150,     0,   151,     0,     0,     0,   402,     0,
       0,   152,   153,     0,     0,     0,     0,     0,     0,     0,
     154,     0,     0,     0,   155,   156,     0,     0,     0,     0,
       0,     0,     0,     0,   157,     0,   158,   159,     0,     0,
       0,     0,   160,   161,     0,     0,   162,   163,   164,   165,
       0,     0,     0,     0,     0,     0,   166,     0,     0,   167,
       0,     0,   168,   169,   170,     0,     0,     0,   171,   172,
       0,     0,     0,   173,   174,   175,     0,     0,   176,   177,
     178,   179,   180,   181,   182,   183,   184,   185,   186,   187,
     188,   189,   190,   191,   192,   193,   194,   195,   196,   197,
     198,   199,   200,   201,   202,   203,   204,   205,   206,   207,
     208,   209,   210,   211,   212,   213,   214,   215,   216,   217,
     218,   219,   220,   221,   222,   223,   224,   225,   226,   227,
     228,   229,   230,   231,   232,   233,   234,   235,   236,     0,
     237,   238,   239,   240,     0,   241,   242,     0,   243,   244,
     245,     0,   246,   247,   248,   249,   250,   251,   252,     0,
       0,     0,     0,     0,   253,   254,     0,   255,     0,     0,
       0,   129,   130,   131,   256,   132,   133,   134,   135,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   646,
     647,   648,   649,     0,     0,     0,     0,  1720,   136,   137,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   138,   139,   140,   141,   142,   143,   144,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   145,
       0,     0,   146,   636,   637,     0,     0,   147,     0,     0,
     638,   639,   640,   641,   642,   643,   644,   645,     0,   148,
     149,     0,     0,     0,   150,     0,   151,     0,     0,     0,
     414,     0,     0,   152,   153,     0,     0,     0,     0,     0,
       0,     0,   154,     0,     0,     0,   155,   156,     0,     0,
       0,     0,     0,     0,     0,     0,   157,     0,   158,   159,
       0,     0,   415,   416,   160,   161,     0,     0,   162,   163,
     164,   165,     0,     0,     0,     0,     0,     0,   166,     0,
       0,   167,     0,     0,   168,   169,   170,     0,     0,     0,
     171,   172,     0,     0,     0,   173,   174,   175,     0,     0,
     176,   177,   178,   179,   180,   181,   182,   183,   184,   185,
     186,   187,   188,   189,   190,   191,   192,   193,   194,   195,
     196,   197,   198,   199,   200,   201,   202,   203,   204,   205,
     206,   207,   208,   209,   210,   211,   212,   213,   214,   215,
     216,   217,   218,   219,   220,   221,   222,   223,   224,   225,
     226,   227,   228,   229,   230,   231,   232,   233,   234,   235,
     236,     0,   237,   238,   239,   240,     0,   241,   242,     0,
     243,   244,   245,     0,   246,   247,   248,   249,   250,   251,
     252,     0,     0,     0,     0,     0,   253,   254,     0,   255,
       0,     0,     0,   129,   130,   131,   256,   132,   133,   134,
     135,     0,   347,     0,     0,     0,     0,     0,     0,     0,
       0,   646,   647,   648,   649,     0,     0,     0,     0,  1729,
     136,   137,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   348,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   138,   139,   140,   141,   142,   143,   144,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   145,     0,     0,   146,   636,   637,     0,     0,   147,
       0,     0,   638,   639,   640,   641,   642,   643,   644,   645,
       0,   148,   149,     0,     0,     0,   150,     0,   151,     0,
       0,     0,     0,     0,     0,   152,   153,     0,     0,     0,
       0,     0,     0,     0,   154,     0,     0,     0,   155,   156,
       0,     0,     0,     0,     0,     0,     0,     0,   157,     0,
     158,   159,     0,     0,     0,     0,   160,   161,     0,     0,
     162,   163,   164,   165,     0,     0,     0,     0,     0,     0,
     166,     0,     0,   167,     0,     0,   168,   169,   170,     0,
       0,     0,   171,   172,     0,     0,     0,   173,   174,   175,
       0,     0,   176,   177,   178,   179,   180,   181,   182,   183,
     184,   185,   186,   187,   188,   189,   190,   191,   192,   193,
     194,   195,   196,   197,   198,   199,   200,   201,   202,   203,
     204,   205,   206,   207,   208,   209,   210,   211,   212,   213,
     214,   215,   216,   217,   218,   219,   220,   221,   222,   223,
     224,   225,   226,   227,   228,   229,   230,   231,   232,   233,
     234,   235,   236,     0,   237,   238,   239,   240,     0,   241,
     242,     0,   243,   244,   245,     0,   246,   247,   248,   249,
     250,   251,   252,     0,     0,     0,     0,     0,   253,   254,
       0,   255,     0,     0,     0,   129,   130,   131,   256,   132,
     133,   134,   135,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   646,   647,   648,   649,     0,     0,     0,
       0,  1732,   136,   137,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   138,   139,   140,   141,   142,
     143,   144,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   145,     0,     0,   146,     0,     0,     0,
       0,   147,     0,     0,     0,     0,     0,   391,     0,     0,
       0,     0,     0,   148,   149,     0,     0,     0,   150,     0,
     151,     0,     0,     0,   392,     0,     0,   152,   153,     0,
       0,     0,     0,     0,     0,     0,   154,     0,     0,     0,
     155,   156,     0,     0,     0,     0,     0,     0,     0,     0,
     157,     0,   158,   159,     0,     0,     0,     0,   160,   161,
       0,     0,   162,   163,   164,   165,     0,     0,     0,     0,
       0,     0,   166,     0,     0,   167,     0,     0,   168,   169,
     170,     0,     0,     0,   171,   172,     0,     0,     0,   173,
     174,   175,     0,     0,   176,   177,   178,   179,   180,   181,
     182,   183,   184,   185,   186,   187,   188,   189,   190,   191,
     192,   193,   194,   195,   196,   197,   198,   199,   200,   201,
     202,   203,   204,   205,   206,   207,   208,   209,   210,   211,
     212,   213,   214,   215,   216,   217,   218,   219,   220,   221,
     222,   223,   224,   225,   226,   227,   228,   229,   230,   231,
     232,   233,   234,   235,   236,     0,   237,   238,   239,   240,
       0,   241,   242,     0,   243,   244,   245,     0,   246,   247,
     248,   249,   250,   251,   252,     0,     0,     0,     0,     0,
     253,   254,     0,   255,     0,     0,     0,   129,   130,   131,
     256,   132,   133,   134,   135,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   136,   137,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   138,   139,   140,
     141,   142,   143,   144,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   145,     0,     0,   146,   636,
     637,     0,     0,   147,     0,     0,   638,   639,   640,   641,
     642,   643,   644,   645,     0,   148,   149,     0,     0,     0,
     150,     0,   151,     0,     0,     0,     0,   465,     0,   152,
     153,     0,     0,     0,     0,     0,     0,     0,   154,     0,
       0,     0,   155,   156,     0,     0,     0,     0,     0,     0,
       0,     0,   157,     0,   158,   159,     0,     0,     0,   466,
     160,   161,     0,     0,   162,   163,   164,   165,     0,     0,
       0,     0,     0,     0,   166,     0,     0,   167,     0,     0,
     168,   169,   170,     0,     0,     0,   171,   172,     0,     0,
       0,   173,   174,   175,     0,     0,   176,   177,   178,   179,
     180,   181,   182,   183,   184,   185,   186,   187,   188,   189,
     190,   191,   192,   193,   194,   195,   196,   197,   198,   199,
     200,   201,   202,   203,   204,   205,   206,   207,   208,   209,
     210,   211,   212,   213,   214,   215,   216,   217,   218,   219,
     220,   221,   222,   223,   224,   225,   226,   227,   228,   229,
     230,   231,   232,   233,   234,   235,   236,     0,   237,   238,
     239,   240,     0,   241,   242,     0,   243,   244,   245,     0,
     246,   247,   248,   249,   250,   251,   252,     0,     0,     0,
       0,     0,   253,   254,     0,   255,     0,     0,     0,   129,
     130,   131,   256,   132,   133,   134,   135,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   646,   647,   648,
     649,     0,     0,     0,     0,  1747,   136,   137,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   138,
     139,   140,   141,   142,   143,   144,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   145,     0,     0,
     146,   636,   637,     0,     0,   147,     0,     0,   638,   639,
     640,   641,   642,   643,   644,   645,     0,   148,   149,     0,
       0,     0,   150,     0,   151,     0,     0,     0,     0,   506,
     507,   152,   153,     0,     0,     0,     0,     0,     0,     0,
     154,     0,     0,     0,   155,   156,     0,     0,     0,     0,
       0,     0,     0,     0,   157,     0,   158,   159,     0,     0,
       0,     0,   160,   161,     0,     0,   162,   163,   164,   165,
       0,     0,     0,     0,     0,     0,   166,     0,     0,   167,
       0,     0,   168,   169,   170,     0,     0,     0,   171,   172,
       0,     0,     0,   173,   174,   175,     0,     0,   176,   177,
     178,   179,   180,   181,   182,   183,   184,   185,   186,   187,
     188,   189,   190,   191,   192,   193,   194,   195,   196,   197,
     198,   199,   200,   201,   202,   203,   204,   205,   206,   207,
     208,   209,   210,   211,   212,   213,   214,   215,   216,   217,
     218,   219,   220,   221,   222,   223,   224,   225,   226,   227,
     228,   229,   230,   231,   232,   233,   234,   235,   236,     0,
     237,   238,   239,   240,     0,   241,   242,     0,   243,   244,
     245,     0,   246,   247,   248,   249,   250,   251,   252,     0,
       0,     0,     0,     0,   253,   254,     0,   255,     0,     0,
       0,   129,   130,   131,   256,   132,   133,   134,   135,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   646,
     647,   648,   649,     0,     0,     0,     0,  1872,   136,   137,
       0,     0,   288,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   138,   139,   140,   141,   142,   143,   144,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   145,
       0,     0,   146,   636,   637,     0,     0,   147,     0,     0,
     638,   639,   640,   641,   642,   643,   644,   645,     0,   148,
     149,     0,     0,     0,   150,     0,   151,     0,     0,     0,
       0,     0,     0,   152,   153,     0,     0,     0,     0,     0,
       0,     0,   154,     0,     0,     0,   155,   156,     0,     0,
       0,     0,     0,     0,     0,     0,   157,     0,   158,   159,
       0,     0,     0,     0,   160,   161,     0,     0,   162,   163,
     164,   165,     0,     0,     0,     0,     0,     0,   166,     0,
       0,   167,     0,     0,   168,   169,   170,     0,     0,     0,
     171,   172,     0,     0,     0,   173,   174,   175,     0,     0,
     176,   177,   178,   179,   180,   181,   182,   183,   184,   185,
     186,   187,   188,   189,   190,   191,   192,   193,   194,   195,
     196,   197,   198,   199,   200,   201,   202,   203,   204,   205,
     206,   207,   208,   209,   210,   211,   212,   213,   214,   215,
     216,   217,   218,   219,   220,   221,   222,   223,   224,   225,
     226,   227,   228,   229,   230,   231,   232,   233,   234,   235,
     236,     0,   237,   238,   239,   240,     0,   241,   242,     0,
     243,   244,   245,     0,   246,   247,   248,   249,   250,   251,
     252,     0,     0,     0,     0,     0,   253,   254,     0,   255,
       0,     0,     0,   129,   130,   131,   256,   132,   133,   134,
     135,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   646,   647,   648,   649,     0,     0,     0,     0,  1876,
     136,   137,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   138,   139,   140,   141,   142,   143,   144,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   145,     0,     0,   146,   636,   637,     0,     0,   147,
       0,     0,   638,   639,   640,   641,   642,   643,   644,   645,
       0,   148,   149,     0,     0,     0,   150,     0,   151,     0,
       0,     0,   350,     0,     0,   152,   153,     0,     0,     0,
       0,     0,     0,     0,   154,     0,     0,     0,   155,   156,
       0,     0,     0,     0,     0,     0,     0,     0,   157,     0,
     158,   159,     0,     0,     0,     0,   160,   161,     0,     0,
     162,   163,   164,   165,     0,     0,     0,     0,     0,     0,
     166,     0,     0,   167,     0,     0,   168,   169,   170,     0,
       0,     0,   171,   172,     0,     0,     0,   173,   174,   175,
       0,     0,   176,   177,   178,   179,   180,   181,   182,   183,
     184,   185,   186,   187,   188,   189,   190,   191,   192,   193,
     194,   195,   196,   197,   198,   199,   200,   201,   202,   203,
     204,   205,   206,   207,   208,   209,   210,   211,   212,   213,
     214,   215,   216,   217,   218,   219,   220,   221,   222,   223,
     224,   225,   226,   227,   228,   229,   230,   231,   232,   233,
     234,   235,   236,     0,   237,   238,   239,   240,     0,   241,
     242,     0,   243,   244,   245,     0,   246,   247,   248,   249,
     250,   251,   252,     0,     0,     0,     0,     0,   253,   254,
       0,   255,     0,     0,     0,   129,   130,   131,   256,   132,
     133,   134,   135,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   646,   647,   648,   649,     0,     0,     0,
       0,  1941,   136,   137,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   138,   139,   140,   141,   142,
     143,   144,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   145,     0,     0,   146,   636,   637,     0,
       0,   147,     0,     0,   638,   639,   640,   641,   642,   643,
     644,   645,     0,   148,   149,     0,     0,     0,   150,     0,
     151,     0,     0,     0,   387,     0,     0,   152,   153,     0,
       0,     0,     0,     0,     0,     0,   154,     0,     0,     0,
     155,   156,     0,     0,     0,     0,     0,     0,     0,     0,
     157,     0,   158,   159,     0,     0,     0,     0,   160,   161,
       0,     0,   162,   163,   164,   165,     0,     0,     0,     0,
       0,     0,   166,     0,     0,   167,     0,     0,   168,   169,
     170,     0,     0,     0,   171,   172,     0,     0,     0,   173,
     174,   175,     0,     0,   176,   177,   178,   179,   180,   181,
     182,   183,   184,   185,   186,   187,   188,   189,   190,   191,
     192,   193,   194,   195,   196,   197,   198,   199,   200,   201,
     202,   203,   204,   205,   206,   207,   208,   209,   210,   211,
     212,   213,   214,   215,   216,   217,   218,   219,   220,   221,
     222,   223,   224,   225,   226,   227,   228,   229,   230,   231,
     232,   233,   234,   235,   236,     0,   237,   238,   239,   240,
       0,   241,   242,     0,   243,   244,   245,     0,   246,   247,
     248,   249,   250,   251,   252,     0,     0,     0,     0,     0,
     253,   254,     0,   255,     0,     0,     0,   129,   130,   131,
     256,   132,   133,   134,   135,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   646,   647,   648,   649,     0,
       0,     0,     0,  1952,   136,   137,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   138,   139,   140,
     141,   142,   143,   144,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   145,     0,     0,   146,   636,
     637,     0,     0,   147,     0,     0,   638,   639,   640,   641,
     642,   643,   644,   645,     0,   148,   149,     0,     0,     0,
     150,     0,   151,     0,     0,     0,   389,     0,     0,   152,
     153,     0,     0,     0,     0,     0,     0,     0,   154,     0,
       0,     0,   155,   156,     0,     0,     0,     0,     0,     0,
       0,     0,   157,     0,   158,   159,     0,     0,     0,     0,
     160,   161,     0,     0,   162,   163,   164,   165,     0,     0,
       0,     0,     0,     0,   166,     0,     0,   167,     0,     0,
     168,   169,   170,     0,     0,     0,   171,   172,     0,     0,
       0,   173,   174,   175,     0,     0,   176,   177,   178,   179,
     180,   181,   182,   183,   184,   185,   186,   187,   188,   189,
     190,   191,   192,   193,   194,   195,   196,   197,   198,   199,
     200,   201,   202,   203,   204,   205,   206,   207,   208,   209,
     210,   211,   212,   213,   214,   215,   216,   217,   218,   219,
     220,   221,   222,   223,   224,   225,   226,   227,   228,   229,
     230,   231,   232,   233,   234,   235,   236,     0,   237,   238,
     239,   240,     0,   241,   242,     0,   243,   244,   245,     0,
     246,   247,   248,   249,   250,   251,   252,     0,     0,     0,
       0,     0,   253,   254,     0,   255,     0,     0,     0,   129,
     130,   131,   256,   132,   133,   134,   135,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   646,   647,   648,
     649,     0,     0,     0,     0,  1956,   136,   137,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   138,
     139,   140,   141,   142,   143,   144,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   145,     0,     0,
     146,   636,   637,     0,     0,   147,     0,     0,   638,   639,
     640,   641,   642,   643,   644,   645,     0,   148,   149,     0,
       0,     0,   150,     0,   151,     0,     0,     0,   404,     0,
       0,   152,   153,     0,     0,     0,     0,     0,     0,     0,
     154,     0,     0,     0,   155,   156,     0,     0,     0,     0,
       0,     0,     0,     0,   157,     0,   158,   159,     0,     0,
       0,     0,   160,   161,     0,     0,   162,   163,   164,   165,
       0,     0,     0,     0,     0,     0,   166,     0,     0,   167,
       0,     0,   168,   169,   170,     0,     0,     0,   171,   172,
       0,     0,     0,   173,   174,   175,     0,     0,   176,   177,
     178,   179,   180,   181,   182,   183,   184,   185,   186,   187,
     188,   189,   190,   191,   192,   193,   194,   195,   196,   197,
     198,   199,   200,   201,   202,   203,   204,   205,   206,   207,
     208,   209,   210,   211,   212,   213,   214,   215,   216,   217,
     218,   219,   220,   221,   222,   223,   224,   225,   226,   227,
     228,   229,   230,   231,   232,   233,   234,   235,   236,     0,
     237,   238,   239,   240,     0,   241,   242,     0,   243,   244,
     245,     0,   246,   247,   248,   249,   250,   251,   252,     0,
       0,     0,     0,     0,   253,   254,     0,   255,     0,     0,
       0,   129,   130,   131,   256,   132,   133,   134,   135,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   646,
     647,   648,   649,     0,     0,     0,     0,  1957,   136,   137,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   138,   139,   140,   141,   142,   143,   144,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   145,
       0,     0,   146,   636,   637,     0,     0,   147,     0,     0,
     638,   639,   640,   641,   642,   643,   644,   645,     0,   148,
     149,     0,     0,     0,   150,     0,   151,     0,     0,     0,
     406,     0,     0,   152,   153,     0,     0,     0,     0,     0,
       0,     0,   154,     0,     0,     0,   155,   156,     0,     0,
       0,     0,     0,     0,     0,     0,   157,     0,   158,   159,
       0,     0,     0,     0,   160,   161,     0,     0,   162,   163,
     164,   165,     0,     0,     0,     0,     0,     0,   166,     0,
       0,   167,     0,     0,   168,   169,   170,     0,     0,     0,
     171,   172,     0,     0,     0,   173,   174,   175,     0,     0,
     176,   177,   178,   179,   180,   181,   182,   183,   184,   185,
     186,   187,   188,   189,   190,   191,   192,   193,   194,   195,
     196,   197,   198,   199,   200,   201,   202,   203,   204,   205,
     206,   207,   208,   209,   210,   211,   212,   213,   214,   215,
     216,   217,   218,   219,   220,   221,   222,   223,   224,   225,
     226,   227,   228,   229,   230,   231,   232,   233,   234,   235,
     236,     0,   237,   238,   239,   240,     0,   241,   242,     0,
     243,   244,   245,     0,   246,   247,   248,   249,   250,   251,
     252,     0,     0,     0,     0,     0,   253,   254,     0,   255,
       0,     0,     0,   129,   130,   131,   256,   132,   133,   134,
     135,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   646,   647,   648,   649,     0,     0,     0,     0,  1959,
     136,   137,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   138,   139,   140,   141,   142,   143,   144,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   145,     0,     0,   146,   636,   637,     0,     0,   147,
       0,     0,   638,   639,   640,   641,   642,   643,   644,   645,
       0,   148,   149,     0,     0,     0,   150,     0,   151,     0,
       0,     0,   418,     0,     0,   152,   153,     0,     0,     0,
       0,     0,     0,     0,   154,     0,     0,     0,   155,   156,
       0,     0,     0,     0,     0,     0,     0,     0,   157,     0,
     158,   159,     0,     0,     0,     0,   160,   161,     0,     0,
     162,   163,   164,   165,     0,     0,     0,     0,     0,     0,
     166,     0,     0,   167,     0,     0,   168,   169,   170,     0,
       0,     0,   171,   172,     0,     0,     0,   173,   174,   175,
       0,     0,   176,   177,   178,   179,   180,   181,   182,   183,
     184,   185,   186,   187,   188,   189,   190,   191,   192,   193,
     194,   195,   196,   197,   198,   199,   200,   201,   202,   203,
     204,   205,   206,   207,   208,   209,   210,   211,   212,   213,
     214,   215,   216,   217,   218,   219,   220,   221,   222,   223,
     224,   225,   226,   227,   228,   229,   230,   231,   232,   233,
     234,   235,   236,     0,   237,   238,   239,   240,     0,   241,
     242,     0,   243,   244,   245,     0,   246,   247,   248,   249,
     250,   251,   252,     0,     0,     0,     0,     0,   253,   254,
       0,   255,     0,     0,     0,   129,   130,   131,   256,   132,
     133,   134,   135,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   646,   647,   648,   649,     0,     0,     0,
       0,  1976,   136,   137,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   138,   139,   140,   141,   142,
     143,   144,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   145,     0,     0,   146,   636,   637,     0,
       0,   147,     0,     0,   638,   639,   640,   641,   642,   643,
     644,   645,     0,   148,   149,     0,     0,     0,   150,     0,
     151,     0,     0,     0,   420,     0,     0,   152,   153,     0,
       0,     0,     0,     0,     0,     0,   154,     0,     0,     0,
     155,   156,     0,     0,     0,     0,     0,     0,     0,     0,
     157,     0,   158,   159,     0,     0,     0,     0,   160,   161,
       0,     0,   162,   163,   164,   165,     0,     0,     0,     0,
       0,     0,   166,     0,     0,   167,     0,     0,   168,   169,
     170,     0,     0,     0,   171,   172,     0,     0,     0,   173,
     174,   175,     0,     0,   176,   177,   178,   179,   180,   181,
     182,   183,   184,   185,   186,   187,   188,   189,   190,   191,
     192,   193,   194,   195,   196,   197,   198,   199,   200,   201,
     202,   203,   204,   205,   206,   207,   208,   209,   210,   211,
     212,   213,   214,   215,   216,   217,   218,   219,   220,   221,
     222,   223,   224,   225,   226,   227,   228,   229,   230,   231,
     232,   233,   234,   235,   236,     0,   237,   238,   239,   240,
       0,   241,   242,     0,   243,   244,   245,     0,   246,   247,
     248,   249,   250,   251,   252,     0,     0,     0,     0,     0,
     253,   254,     0,   255,     0,     0,     0,   129,   130,   131,
     256,   132,   133,   134,   135,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   646,   647,   648,   649,     0,
       0,     0,     0,  2092,   136,   137,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   138,   139,   140,
     141,   142,   143,   144,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   145,     0,     0,   146,   636,
     637,     0,     0,   147,     0,     0,   638,   639,   640,   641,
     642,   643,   644,   645,     0,   148,   149,     0,     0,     0,
     150,     0,   151,     0,     0,     0,   422,     0,     0,   152,
     153,     0,     0,     0,     0,     0,     0,     0,   154,     0,
       0,     0,   155,   156,     0,     0,     0,     0,     0,     0,
       0,     0,   157,     0,   158,   159,     0,     0,     0,     0,
     160,   161,     0,     0,   162,   163,   164,   165,     0,     0,
       0,     0,     0,     0,   166,     0,     0,   167,     0,     0,
     168,   169,   170,     0,     0,     0,   171,   172,     0,     0,
       0,   173,   174,   175,     0,     0,   176,   177,   178,   179,
     180,   181,   182,   183,   184,   185,   186,   187,   188,   189,
     190,   191,   192,   193,   194,   195,   196,   197,   198,   199,
     200,   201,   202,   203,   204,   205,   206,   207,   208,   209,
     210,   211,   212,   213,   214,   215,   216,   217,   218,   219,
     220,   221,   222,   223,   224,   225,   226,   227,   228,   229,
     230,   231,   232,   233,   234,   235,   236,     0,   237,   238,
     239,   240,     0,   241,   242,     0,   243,   244,   245,     0,
     246,   247,   248,   249,   250,   251,   252,     0,     0,     0,
       0,     0,   253,   254,     0,   255,     0,     0,     0,   129,
     130,   131,   256,   132,   133,   134,   135,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   646,   647,   648,
     649,     0,     0,     0,     0,  2105,   136,   137,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   138,
     139,   140,   141,   142,   143,   144,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   145,     0,     0,
     146,   636,   637,     0,     0,   147,     0,     0,   638,   639,
     640,   641,   642,   643,   644,   645,     0,   148,   149,     0,
       0,     0,   150,     0,   151,     0,     0,     0,   452,     0,
       0,   152,   153,     0,     0,     0,     0,     0,     0,     0,
     154,     0,     0,     0,   155,   156,     0,     0,     0,     0,
       0,     0,     0,     0,   157,     0,   158,   159,     0,     0,
       0,     0,   160,   161,     0,     0,   162,   163,   164,   165,
       0,     0,     0,     0,     0,     0,   166,     0,     0,   167,
       0,     0,   168,   169,   170,     0,     0,     0,   171,   172,
       0,     0,     0,   173,   174,   175,     0,     0,   176,   177,
     178,   179,   180,   181,   182,   183,   184,   185,   186,   187,
     188,   189,   190,   191,   192,   193,   194,   195,   196,   197,
     198,   199,   200,   201,   202,   203,   204,   205,   206,   207,
     208,   209,   210,   211,   212,   213,   214,   215,   216,   217,
     218,   219,   220,   221,   222,   223,   224,   225,   226,   227,
     228,   229,   230,   231,   232,   233,   234,   235,   236,     0,
     237,   238,   239,   240,     0,   241,   242,     0,   243,   244,
     245,     0,   246,   247,   248,   249,   250,   251,   252,     0,
       0,     0,     0,     0,   253,   254,     0,   255,     0,     0,
       0,   129,   130,   131,   256,   132,   133,   134,   135,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   646,
     647,   648,   649,     0,     0,     0,     0,  2150,   136,   137,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   138,   139,   140,   141,   142,   143,   144,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   145,
       0,     0,   146,   636,   637,     0,     0,   147,     0,     0,
     638,   639,   640,   641,   642,   643,   644,   645,     0,   148,
     149,     0,     0,     0,   150,     0,   151,     0,     0,     0,
     454,     0,     0,   152,   153,     0,     0,     0,     0,     0,
       0,     0,   154,     0,     0,     0,   155,   156,     0,     0,
       0,     0,     0,     0,     0,     0,   157,     0,   158,   159,
       0,     0,     0,     0,   160,   161,     0,     0,   162,   163,
     164,   165,     0,     0,     0,     0,     0,     0,   166,     0,
       0,   167,     0,     0,   168,   169,   170,     0,     0,     0,
     171,   172,     0,     0,     0,   173,   174,   175,     0,     0,
     176,   177,   178,   179,   180,   181,   182,   183,   184,   185,
     186,   187,   188,   189,   190,   191,   192,   193,   194,   195,
     196,   197,   198,   199,   200,   201,   202,   203,   204,   205,
     206,   207,   208,   209,   210,   211,   212,   213,   214,   215,
     216,   217,   218,   219,   220,   221,   222,   223,   224,   225,
     226,   227,   228,   229,   230,   231,   232,   233,   234,   235,
     236,     0,   237,   238,   239,   240,     0,   241,   242,     0,
     243,   244,   245,     0,   246,   247,   248,   249,   250,   251,
     252,     0,     0,     0,     0,     0,   253,   254,     0,   255,
       0,     0,     0,   129,   130,   131,   256,   132,   133,   134,
     135,     0,   729,     0,     0,     0,     0,     0,     0,     0,
       0,   646,   647,   648,   649,     0,     0,     0,     0,  2173,
     136,   137,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   138,   139,   140,   141,   142,   143,   144,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   145,     0,     0,   146,   636,   637,     0,     0,   147,
       0,     0,   638,   639,   640,   641,   642,   643,   644,   645,
       0,   148,   149,     0,     0,     0,   150,     0,   151,     0,
       0,     0,     0,     0,     0,   152,   153,     0,     0,     0,
       0,     0,     0,     0,   154,     0,     0,     0,   155,   156,
       0,     0,     0,     0,     0,     0,     0,     0,   157,     0,
     158,   159,     0,     0,     0,     0,   160,   161,     0,     0,
     162,   163,   164,   165,     0,     0,     0,     0,     0,     0,
     166,     0,     0,   167,     0,     0,   168,   169,   170,     0,
       0,     0,   171,   172,     0,     0,     0,   173,   174,   175,
       0,     0,   176,   177,   178,   179,   180,   181,   182,   183,
     184,   185,   186,   187,   188,   189,   190,   191,   192,   193,
     194,   195,   196,   197,   198,   199,   200,   201,   202,   203,
     204,   205,   206,   207,   208,   209,   210,   211,   212,   213,
     214,   215,   216,   217,   218,   219,   220,   221,   222,   223,
     224,   225,   226,   227,   228,   229,   230,   231,   232,   233,
     234,   235,   236,     0,   237,   238,   239,   240,     0,   241,
     242,     0,   243,   244,   245,     0,   246,   247,   248,   249,
     250,   251,   252,     0,     0,     0,     0,     0,   253,   254,
       0,   255,     0,     0,     0,   129,   130,   131,   256,   132,
     133,   134,   135,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   646,   647,   648,   649,     0,     0,     0,
       0,  2190,   136,   137,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   138,   139,   140,   141,   142,
     143,   144,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   145,     0,     0,   146,   636,   637,     0,
       0,   147,     0,     0,   638,   639,   640,   641,   642,   643,
     644,   645,     0,   148,   149,     0,     0,     0,   150,     0,
     151,     0,     0,     0,     0,     0,     0,   152,   153,     0,
       0,     0,     0,     0,     0,     0,   154,     0,     0,     0,
     155,   156,     0,     0,     0,     0,     0,     0,     0,     0,
     157,     0,   158,   159,     0,     0,     0,     0,   160,   161,
       0,     0,   162,   163,   164,   165,     0,     0,     0,     0,
       0,     0,   166,     0,     0,   167,     0,     0,   168,   169,
     170,     0,     0,     0,   171,   172,     0,     0,     0,   173,
     174,   175,     0,     0,   176,   177,   178,   179,   180,   181,
     182,   183,   184,   185,   186,   187,   188,   189,   190,   191,
     192,   193,   194,   195,   196,   197,   198,   199,   200,   201,
     202,   203,   204,   205,   206,   207,   208,   209,   210,   211,
     212,   213,   214,   215,   216,   217,   218,   219,   220,   221,
     222,   223,   224,   225,   226,   227,   228,   229,   230,   231,
     232,   233,   234,   235,   236,     0,   237,   238,   239,   240,
       0,   241,   242,     0,   243,   244,   245,     0,   246,   247,
     248,   249,   250,   251,   252,     0,     0,   131,     0,     0,
     253,   254,   135,   255,     0,     0,     0,     0,     0,     0,
     256,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   137,     0,   646,   647,   648,   649,     0,
       0,  1121,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   636,   637,     0,     0,
       0,     0,     0,   638,   639,   640,   641,   642,   643,   644,
     645,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   636,   637,     0,     0,     0,
       0,     0,   638,   639,   640,   641,   642,   643,   644,   645,
       0,     0,     0,     0,     0,     0,   636,   637,   150,     0,
     151,     0,     0,   638,   639,   640,   641,   642,   643,   644,
     645,     0,     0,     0,     0,   636,   637,     0,     0,     0,
     155,   156,   638,   639,   640,   641,   642,   643,   644,   645,
       0,     0,     0,     0,     0,   131,     0,     0,   264,   265,
     135,     0,   266,   267,   164,     0,     0,     0,     0,     0,
       0,     0,   166,     0,     0,   167,     0,     0,   168,   169,
     268,   137,     0,     0,   171,   172,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   198,   199,   200,     0,
       0,     0,   204,   205,   206,     0,   208,     0,   210,   211,
     212,     0,     0,     0,     0,   217,   218,     0,     0,   221,
     222,     0,   224,   225,   226,   227,   228,   229,     0,     0,
     232,     0,   234,     0,   236,     0,   150,   238,   151,   240,
       0,     0,   242,     0,     0,   244,   245,     0,   246,   247,
       0,   249,     0,   251,   646,   647,   648,   649,   155,   156,
    1195,   254,     0,     0,     0,     0,     0,     0,     0,     0,
     269,   960,     0,   131,     0,     0,   264,   265,   135,     0,
     266,   267,   164,   646,   647,   648,   649,     0,     0,  1220,
     166,     0,     0,   167,     0,     0,   168,   169,   268,   137,
       0,     0,   171,   172,   646,   647,   648,   649,     0,     0,
    1221,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   646,   647,   648,   649,     0,     0,  1223,
       0,     0,     0,     0,   198,   199,   200,     0,     0,     0,
     204,   205,   206,     0,   208,     0,   210,   211,   212,     0,
       0,     0,     0,   217,   218,     0,     0,   221,   222,     0,
     224,   225,   226,   227,   228,   229,     0,     0,   232,     0,
     234,     0,   236,     0,   150,   238,   151,   240,     0,     0,
     242,     0,     0,   244,   245,     0,   246,   247,     0,   249,
       0,   251,     0,   636,   637,     0,   155,   156,     0,   254,
     638,   639,   640,   641,   642,   643,   644,   645,   269,   962,
       0,     0,     0,     0,   264,   265,   131,     0,   266,   267,
     164,   135,     0,     0,     0,     0,     0,     0,   166,     0,
       0,   167,     0,     0,   168,   169,   268,     0,     0,     0,
     171,   172,   137,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   198,   199,   200,     0,     0,     0,   204,   205,
     206,     0,   208,     0,   210,   211,   212,     0,     0,     0,
       0,   217,   218,     0,     0,   221,   222,     0,   224,   225,
     226,   227,   228,   229,     0,     0,   232,     0,   234,     0,
     236,     0,     0,   238,     0,   240,     0,   150,   242,   151,
       0,   244,   245,   408,   246,   247,     0,   249,     0,   251,
       0,     0,     0,     0,     0,     0,     0,   254,     0,   155,
     156,   636,   637,     0,     0,     0,   269,   964,   638,   639,
     640,   641,   642,   643,   644,   645,     0,   264,   265,   131,
       0,   266,   267,   164,   135,     0,     0,     0,     0,     0,
       0,   166,     0,     0,   167,     0,     0,   168,   169,   268,
       0,     0,     0,   171,   172,   137,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   646,   647,   648,   649,     0,     0,  1224,     0,     0,
       0,     0,     0,     0,     0,   198,   199,   200,     0,     0,
       0,   204,   205,   206,     0,   208,     0,   210,   211,   212,
       0,     0,     0,     0,   217,   218,     0,     0,   221,   222,
       0,   224,   225,   226,   227,   228,   229,     0,     0,   232,
       0,   234,     0,   236,     0,     0,   238,     0,   240,     0,
     150,   242,   151,     0,   244,   245,   456,   246,   247,     0,
     249,     0,   251,     0,     0,     0,     0,     0,     0,     0,
     254,     0,   155,   156,   636,   637,     0,     0,     0,   269,
       0,   638,   639,   640,   641,   642,   643,   644,   645,     0,
     264,   265,   131,     0,   266,   267,   164,   135,     0,     0,
       0,     0,     0,     0,   166,     0,     0,   167,     0,     0,
     168,   169,   268,     0,     0,     0,   171,   172,   137,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   646,
     647,   648,   649,     0,     0,  1225,     0,     0,   198,   199,
     200,     0,     0,     0,   204,   205,   206,     0,   208,     0,
     210,   211,   212,     0,     0,     0,     0,   217,   218,     0,
       0,   221,   222,     0,   224,   225,   226,   227,   228,   229,
       0,     0,   232,     0,   234,     0,   236,     0,     0,   238,
       0,   240,     0,   150,   242,   151,     0,   244,   245,   458,
     246,   247,     0,   249,     0,   251,     0,     0,     0,     0,
       0,     0,     0,   254,     0,   155,   156,   636,   637,     0,
       0,     0,   269,     0,   638,   639,   640,   641,   642,   643,
     644,   645,     0,   264,   265,   131,     0,   266,   267,   164,
     135,     0,     0,     0,     0,     0,     0,   166,     0,     0,
     167,     0,     0,   168,   169,   268,     0,     0,     0,   171,
     172,   137,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   646,   647,   648,   649,     0,     0,  1237,     0,
       0,   198,   199,   200,     0,     0,     0,   204,   205,   206,
       0,   208,     0,   210,   211,   212,     0,     0,     0,     0,
     217,   218,     0,     0,   221,   222,     0,   224,   225,   226,
     227,   228,   229,     0,     0,   232,     0,   234,     0,   236,
       0,     0,   238,     0,   240,     0,   150,   242,   151,     0,
     244,   245,   460,   246,   247,     0,   249,     0,   251,     0,
       0,     0,     0,     0,     0,     0,   254,     0,   155,   156,
       0,     0,     0,     0,     0,   269,     0,     0,     0,     0,
       0,     0,     0,   131,     0,     0,   264,   265,   135,     0,
     266,   267,   164,     0,     0,     0,     0,     0,     0,     0,
     166,     0,     0,   167,     0,     0,   168,   169,   268,   137,
       0,     0,   171,   172,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   646,   647,   648,   649,     0,
       0,  1240,     0,     0,   198,   199,   200,     0,     0,     0,
     204,   205,   206,     0,   208,     0,   210,   211,   212,     0,
       0,     0,     0,   217,   218,     0,     0,   221,   222,     0,
     224,   225,   226,   227,   228,   229,     0,     0,   232,     0,
     234,     0,   236,     0,   150,   238,   151,   240,     0,     0,
     242,     0,     0,   244,   245,     0,   246,   247,     0,   249,
       0,   251,     0,   636,   637,     0,   155,   156,     0,   254,
     638,   639,   640,   641,   642,   643,   644,   645,   269,     0,
       0,   131,     0,     0,   264,   265,   135,     0,   266,   267,
     164,     0,     0,     0,     0,     0,     0,     0,   166,     0,
       0,   167,     0,     0,   168,   169,   268,   137,     0,     0,
     171,   172,     0,     0,     0,     0,     0,     0,     0,   469,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   198,   199,   200,     0,     0,     0,   204,   205,
     206,     0,   208,     0,   210,   211,   212,     0,     0,     0,
       0,   217,   218,     0,     0,   221,   222,     0,   224,   225,
     226,   227,   228,   229,     0,     0,   232,     0,   234,     0,
     236,     0,   150,   238,   151,   240,     0,     0,   242,     0,
       0,   244,   245,     0,   246,   247,     0,   249,     0,   251,
       0,   636,   637,     0,   155,   156,     0,   254,   638,   639,
     640,   641,   642,   643,   644,   645,   269,     0,     0,   131,
       0,     0,   264,   265,   135,     0,   266,   267,   164,     0,
     819,     0,     0,     0,     0,     0,   166,     0,     0,   167,
       0,     0,   168,   169,   268,   137,     0,     0,   171,   172,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   646,   647,   648,   649,     0,     0,  1277,     0,     0,
     198,   199,   200,     0,     0,     0,   204,   205,   206,     0,
     208,     0,   210,   211,   212,     0,     0,     0,     0,   217,
     218,     0,     0,   221,   222,     0,   224,   225,   226,   227,
     228,   229,     0,     0,   232,     0,   234,     0,   236,     0,
     150,   238,   151,   240,     0,     0,   242,     0,     0,   244,
     245,     0,   246,   247,     0,   249,     0,   251,     0,     0,
       0,     0,   155,   156,     0,   254,     0,     0,     0,     0,
       0,     0,     0,     0,   269,     0,     0,     0,     0,     0,
     264,   265,     0,     0,   266,   267,   164,     0,   906,     0,
       0,   131,     0,     0,   166,     0,   135,   167,     0,     0,
     168,   169,   268,     0,     0,     0,   171,   172,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   137,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   646,
     647,   648,   649,     0,     0,  1284,     0,     0,   198,   199,
     200,     0,     0,     0,   204,   205,   206,     0,   208,     0,
     210,   211,   212,     0,     0,     0,     0,   217,   218,     0,
       0,   221,   222,     0,   224,   225,   226,   227,   228,   229,
       0,     0,   232,     0,   234,     0,   236,     0,     0,   238,
       0,   240,     0,  1088,   242,     0,     0,   244,   245,     0,
     246,   247,   150,   249,   151,   251,     0,     0,     0,     0,
       0,     0,     0,   254,     0,     0,     0,     0,     0,   636,
     637,     0,   269,     0,   155,   156,   638,   639,   640,   641,
     642,   643,   644,   645,     0,     0,     0,     0,     0,     0,
       0,     0,   264,   265,     0,     0,   266,   267,   164,     0,
       0,     0,     0,   131,     0,     0,   166,     0,   135,   167,
       0,     0,   168,   169,   268,     0,     0,     0,   171,   172,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   137,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     198,   199,   200,     0,     0,     0,   204,   205,   206,     0,
     208,     0,   210,   211,   212,     0,     0,     0,     0,   217,
     218,     0,     0,   221,   222,     0,   224,   225,   226,   227,
     228,   229,     0,     0,   232,     0,   234,     0,   236,     0,
       0,   238,     0,   240,     0,  1516,   242,     0,     0,   244,
     245,     0,   246,   247,   150,   249,   151,   251,     0,   636,
     637,     0,     0,     0,     0,   254,   638,   639,   640,   641,
     642,   643,   644,   645,   269,     0,   155,   156,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   131,     0,     0,   264,   265,   135,     0,   266,   267,
     164,     0,     0,     0,     0,     0,     0,     0,   166,     0,
       0,   167,     0,     0,   168,   169,   268,   137,     0,     0,
     171,   172,     0,     0,     0,     0,     0,   646,   647,   648,
     649,     0,     0,  1285,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   198,   199,   200,     0,     0,     0,   204,   205,
     206,     0,   208,     0,   210,   211,   212,     0,     0,     0,
       0,   217,   218,     0,     0,   221,   222,     0,   224,   225,
     226,   227,   228,   229,     0,     0,   232,     0,   234,     0,
     236,     0,   150,   238,   151,   240,     0,     0,   242,     0,
       0,   244,   245,     0,   246,   247,     0,   249,     0,   251,
       0,   636,   637,     0,   155,   156,     0,   254,   638,   639,
     640,   641,   642,   643,   644,   645,   269,     0,     0,   131,
       0,     0,   264,   265,   135,     0,   266,   267,   164,     0,
       0,     0,     0,     0,     0,     0,   166,     0,     0,   167,
       0,     0,   168,   169,   268,   137,     0,     0,   171,   172,
       0,     0,     0,     0,     0,     0,     0,   646,   647,   648,
     649,     0,     0,  1306,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     198,   199,   200,     0,     0,     0,   204,   205,   206,     0,
     208,     0,   210,   211,   212,     0,     0,     0,     0,   217,
     218,     0,     0,   221,   222,     0,   224,   225,   226,   227,
     228,   229,     0,     0,   232,     0,   234,     0,   236,     0,
     150,   238,   151,   240,     0,     0,   242,     0,     0,   244,
     245,     0,   246,   247,     0,   249,     0,   251,     0,     0,
       0,     0,   155,   156,     0,   254,     0,     0,     0,     0,
       0,     0,     0,     0,   269,     0,     0,     0,     0,     0,
     264,   265,     0,     0,   266,   267,   164,     0,     0,     0,
       0,     0,     0,     0,   166,     0,     0,   167,     0,     0,
     168,   169,   268,     0,   636,   637,   171,   172,     0,     0,
       0,   638,   639,   640,   641,   642,   643,   644,   645,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   646,
     647,   648,   649,     0,     0,  1359,     0,     0,   198,   199,
     200,     0,     0,     0,   204,   205,   206,     0,   208,     0,
     210,   211,   212,     0,     0,     0,     0,   217,   218,     0,
       0,   221,   222,     0,   224,   225,   226,   227,   228,   229,
       0,     0,   232,     0,   234,     0,   236,     0,     0,   238,
       0,   240,     0,     0,   242,     0,     0,   244,   245,     0,
     246,   247,     0,   249,     0,   251,     0,     0,     7,     8,
       9,     0,     0,   254,     0,    10,     0,     0,     0,    11,
       0,    12,  1364,    13,    14,    15,    16,    17,  -525,     0,
      18,    19,    20,    21,    22,    23,    24,    25,     0,    26,
      27,    28,     0,     0,     0,     0,    29,     0,     0,    30,
       0,     0,     0,     0,     0,     0,    31,    32,    33,    34,
      35,    36,     0,     0,     0,    37,    38,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,    39,    40,    41,    42,    43,    44,     0,     0,
       0,     0,     0,    45,    46,    47,  -259,  -259,    48,    49,
      50,     0,    51,    52,    53,     0,     0,    54,    55,  -259,
       0,    56,     0,    57,    58,     0,     0,     0,     0,    59,
      60,     0,   646,   647,   648,   649,     0,    61,  1382,    62,
      63,    64,    65,    66,    67,    68,    69,    70,    71,    72,
      73,    74,    75,    76,    77,    78,    79,    80,     0,     0,
      81,    82,     0,     0,    83,    84,    85,    86,     0,     0,
       0,     0,     0,     0,    87,    88,    89,    90,     0,     0,
       0,     0,    91,    92,     0,    93,     0,     0,    94,    95,
      96,    97,    98,    99,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   100,   101,
     102,     0,     0,     0,     0,   103,     0,   636,   637,     0,
       0,     0,     0,     0,   638,   639,   640,   641,   642,   643,
     644,   645,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   104,     0,     0,     0,   105,     0,     7,
       8,     9,   106,     0,     0,   107,    10,     0,     0,   108,
      11,     0,    12,     0,    13,    14,    15,    16,    17,  -525,
       0,    18,    19,    20,    21,    22,    23,    24,    25,     0,
      26,    27,    28,     0,     0,     0,     0,    29,   -16,   -16,
      30,     0,     0,     0,     0,     0,     0,    31,    32,    33,
      34,    35,    36,     0,     0,     0,    37,    38,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,    39,    40,    41,    42,    43,    44,     0,
       0,     0,     0,     0,    45,    46,    47,     0,     0,    48,
      49,    50,     0,    51,    52,    53,     0,     0,    54,    55,
       0,     0,    56,     0,    57,    58,     0,     0,     0,     0,
      59,    60,     0,     0,     0,     0,     0,     0,    61,     0,
      62,    63,    64,    65,    66,    67,    68,    69,    70,    71,
      72,    73,    74,    75,    76,    77,    78,    79,    80,     0,
       0,    81,    82,     0,     0,    83,    84,    85,    86,     0,
       0,     0,     0,     0,     0,    87,    88,    89,    90,     0,
       0,     0,     0,    91,    92,     0,    93,     0,     0,    94,
      95,    96,    97,    98,    99,   646,   647,   648,   649,     0,
       0,  1383,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   100,
     101,   102,     0,     0,     0,     0,   103,     0,   636,   637,
       0,     0,     0,     0,     0,   638,   639,   640,   641,   642,
     643,   644,   645,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   104,     0,     0,     0,   105,     0,
       7,     8,     9,   106,     0,     0,   107,    10,     0,     0,
     108,    11,     0,    12,     0,    13,    14,    15,    16,    17,
    -525,     0,    18,    19,    20,    21,    22,    23,    24,    25,
       0,    26,    27,    28,   -16,     0,     0,     0,    29,   -16,
       0,    30,     0,     0,     0,     0,     0,     0,    31,    32,
      33,    34,    35,    36,   636,   637,     0,    37,    38,     0,
       0,   638,   639,   640,   641,   642,   643,   644,   645,     0,
       0,     0,     0,     0,    39,    40,    41,    42,    43,    44,
       0,     0,     0,     0,     0,    45,    46,    47,     0,     0,
      48,    49,    50,     0,    51,    52,    53,     0,     0,    54,
      55,     0,     0,    56,     0,    57,    58,     0,     0,     0,
       0,    59,    60,     0,     0,     0,     0,     0,     0,    61,
       0,    62,    63,    64,    65,    66,    67,    68,    69,    70,
      71,    72,    73,    74,    75,    76,    77,    78,    79,    80,
       0,     0,    81,    82,     0,     0,    83,    84,    85,    86,
       0,     0,     0,     0,     0,     0,    87,    88,    89,    90,
       0,     0,     0,     0,    91,    92,     0,    93,     0,     0,
      94,    95,    96,    97,    98,    99,   646,   647,   648,   649,
     636,   637,  1390,     0,     0,     0,     0,   638,   639,   640,
     641,   642,   643,   644,   645,     0,     0,     0,     0,     0,
     100,   101,   102,   636,   637,     0,     0,   103,     0,     0,
     638,   639,   640,   641,   642,   643,   644,   645,   636,   637,
       0,     0,     0,     0,     0,   638,   639,   640,   641,   642,
     643,   644,   645,     0,     0,   104,     0,     0,     0,   105,
       0,     0,     0,     0,   106,   636,   637,   107,     0,     0,
       0,   108,   638,   639,   640,   641,   642,   643,   644,   645,
       0,     0,   646,   647,   648,   649,   636,   637,  1398,     0,
       0,     0,     0,   638,   639,   640,   641,   642,   643,   644,
     645,   636,   637,     0,     0,     0,     0,     0,   638,   639,
     640,   641,   642,   643,   644,   645,   636,   637,     0,     0,
       0,     0,     0,   638,   639,   640,   641,   642,   643,   644,
     645,   636,   637,     0,     0,     0,     0,     0,   638,   639,
     640,   641,   642,   643,   644,   645,   636,   637,     0,     0,
       0,     0,     0,   638,   639,   640,   641,   642,   643,   644,
     645,   636,   637,     0,     0,     0,     0,     0,   638,   639,
     640,   641,   642,   643,   644,   645,   636,   637,     0,     0,
       0,     0,     0,   638,   639,   640,   641,   642,   643,   644,
     645,   636,   637,     0,     0,     0,     0,     0,   638,   639,
     640,   641,   642,   643,   644,   645,     0,     0,   646,   647,
     648,   649,   636,   637,  1399,     0,     0,     0,     0,   638,
     639,   640,   641,   642,   643,   644,   645,     0,     0,     0,
       0,   646,   647,   648,   649,     0,     0,  1441,     0,     0,
       0,     0,     0,     0,     0,     0,   646,   647,   648,   649,
     636,   637,  1496,     0,     0,     0,     0,   638,   639,   640,
     641,   642,   643,   644,   645,     0,     0,     0,     0,     0,
       0,     0,     0,   646,   647,   648,   649,   636,   637,  1503,
       0,     0,     0,     0,   638,   639,   640,   641,   642,   643,
     644,   645,     0,     0,   646,   647,   648,   649,     0,     0,
    1504,     0,     0,     0,     0,     0,     0,     0,     0,   646,
     647,   648,   649,     0,     0,  1579,     0,     0,     0,     0,
       0,     0,     0,     0,   646,   647,   648,   649,     0,     0,
    1584,     0,     0,     0,     0,     0,     0,     0,     0,   646,
     647,   648,   649,     0,     0,  1598,     0,     0,     0,     0,
       0,     0,     0,     0,   646,   647,   648,   649,     0,     0,
    1611,     0,     0,     0,     0,     0,     0,     0,     0,   646,
     647,   648,   649,     0,     0,  1616,     0,     0,     0,     0,
       0,     0,     0,     0,   646,   647,   648,   649,     0,     0,
    1617,     0,     0,     0,     0,     0,     0,     0,     0,   646,
     647,   648,   649,   636,   637,  1618,     0,     0,     0,     0,
     638,   639,   640,   641,   642,   643,   644,   645,     0,     0,
     646,   647,   648,   649,   636,   637,  1650,     0,     0,     0,
       0,   638,   639,   640,   641,   642,   643,   644,   645,   636,
     637,     0,     0,     0,     0,     0,   638,   639,   640,   641,
     642,   643,   644,   645,     0,     0,     0,     0,   646,   647,
     648,   649,   636,   637,  1657,     0,     0,     0,     0,   638,
     639,   640,   641,   642,   643,   644,   645,     0,     0,     0,
       0,     0,     0,     0,     0,   646,   647,   648,   649,   636,
     637,  1662,     0,     0,     0,     0,   638,   639,   640,   641,
     642,   643,   644,   645,   636,   637,     0,     0,     0,     0,
       0,   638,   639,   640,   641,   642,   643,   644,   645,   636,
     637,     0,     0,     0,     0,     0,   638,   639,   640,   641,
     642,   643,   644,   645,   636,   637,     0,     0,     0,     0,
       0,   638,   639,   640,   641,   642,   643,   644,   645,   636,
     637,     0,     0,     0,     0,     0,   638,   639,   640,   641,
     642,   643,   644,   645,   636,   637,     0,     0,     0,     0,
       0,   638,   639,   640,   641,   642,   643,   644,   645,   636,
     637,     0,     0,     0,     0,     0,   638,   639,   640,   641,
     642,   643,   644,   645,   636,   637,     0,     0,     0,     0,
       0,   638,   639,   640,   641,   642,   643,   644,   645,     0,
       0,   646,   647,   648,   649,   636,   637,  1665,     0,     0,
       0,     0,   638,   639,   640,   641,   642,   643,   644,   645,
       0,     0,   646,   647,   648,   649,     0,     0,  1704,     0,
       0,     0,     0,     0,     0,     0,     0,   646,   647,   648,
     649,   636,   637,  1730,     0,     0,     0,     0,   638,   639,
     640,   641,   642,   643,   644,   645,     0,     0,     0,     0,
     646,   647,   648,   649,   636,   637,  1731,     0,     0,     0,
       0,   638,   639,   640,   641,   642,   643,   644,   645,     0,
       0,     0,     0,     0,     0,     0,     0,   646,   647,   648,
     649,     0,     0,  1753,     0,     0,     0,     0,     0,     0,
       0,     0,   646,   647,   648,   649,     0,     0,  1768,     0,
       0,     0,     0,     0,     0,     0,     0,   646,   647,   648,
     649,     0,     0,  1886,     0,     0,     0,     0,     0,     0,
       0,     0,   646,   647,   648,   649,     0,     0,  1892,     0,
       0,     0,     0,     0,     0,     0,     0,   646,   647,   648,
     649,     0,     0,  1893,     0,     0,     0,     0,     0,     0,
       0,     0,   646,   647,   648,   649,     0,     0,  1894,     0,
       0,     0,     0,     0,     0,     0,     0,   646,   647,   648,
     649,     0,     0,  1896,     0,     0,     0,     0,     0,     0,
       0,     0,   646,   647,   648,   649,   636,   637,  1897,     0,
       0,     0,     0,   638,   639,   640,   641,   642,   643,   644,
     645,     0,     0,   646,   647,   648,   649,   636,   637,  1903,
       0,     0,     0,     0,   638,   639,   640,   641,   642,   643,
     644,   645,   636,   637,     0,     0,     0,     0,     0,   638,
     639,   640,   641,   642,   643,   644,   645,     0,     0,   646,
     647,   648,   649,   636,   637,  1906,     0,     0,     0,     0,
     638,   639,   640,   641,   642,   643,   644,   645,     0,     0,
       0,     0,   646,   647,   648,   649,   636,   637,  1911,     0,
       0,     0,     0,   638,   639,   640,   641,   642,   643,   644,
     645,   636,   637,     0,     0,     0,     0,     0,   638,   639,
     640,   641,   642,   643,   644,   645,   636,   637,     0,     0,
       0,     0,     0,   638,   639,   640,   641,   642,   643,   644,
     645,   636,   637,     0,     0,     0,     0,     0,   638,   639,
     640,   641,   642,   643,   644,   645,   636,   637,     0,     0,
       0,     0,     0,   638,   639,   640,   641,   642,   643,   644,
     645,   636,   637,     0,     0,     0,     0,     0,   638,   639,
     640,   641,   642,   643,   644,   645,   636,   637,     0,     0,
       0,     0,     0,   638,   639,   640,   641,   642,   643,   644,
     645,   636,   637,     0,     0,     0,     0,     0,   638,   639,
     640,   641,   642,   643,   644,   645,     0,     0,     0,     0,
       0,     0,     0,     0,   646,   647,   648,   649,   636,   637,
    1912,     0,     0,     0,     0,   638,   639,   640,   641,   642,
     643,   644,   645,     0,     0,   646,   647,   648,   649,     0,
       0,  1915,     0,     0,     0,     0,     0,     0,     0,     0,
     646,   647,   648,   649,   636,   637,  1924,     0,     0,     0,
       0,   638,   639,   640,   641,   642,   643,   644,   645,     0,
       0,   646,   647,   648,   649,   636,   637,  1925,     0,     0,
       0,     0,   638,   639,   640,   641,   642,   643,   644,   645,
       0,     0,     0,     0,   646,   647,   648,   649,     0,     0,
    1926,     0,     0,     0,     0,     0,     0,     0,     0,   646,
     647,   648,   649,     0,     0,  1929,     0,     0,     0,     0,
       0,     0,     0,     0,   646,   647,   648,   649,     0,     0,
    1933,     0,     0,     0,     0,     0,     0,     0,     0,   646,
     647,   648,   649,     0,     0,  1938,     0,     0,     0,     0,
       0,     0,     0,     0,   646,   647,   648,   649,     0,     0,
    1949,     0,     0,     0,     0,     0,     0,     0,     0,   646,
     647,   648,   649,     0,     0,  1971,     0,     0,     0,     0,
       0,     0,     0,     0,   646,   647,   648,   649,     0,     0,
    1993,     0,     0,     0,     0,     0,     0,     0,     0,   646,
     647,   648,   649,   636,   637,  1994,     0,     0,     0,     0,
     638,   639,   640,   641,   642,   643,   644,   645,     0,     0,
       0,     0,     0,     0,     0,     0,   646,   647,   648,   649,
     636,   637,  1997,     0,     0,     0,     0,   638,   639,   640,
     641,   642,   643,   644,   645,   636,   637,     0,     0,     0,
       0,     0,   638,   639,   640,   641,   642,   643,   644,   645,
       0,     0,   646,   647,   648,   649,   636,   637,  2003,     0,
       0,     0,     0,   638,   639,   640,   641,   642,   643,   644,
     645,     0,     0,   646,   647,   648,   649,   636,   637,  2009,
       0,     0,     0,     0,   638,   639,   640,   641,   642,   643,
     644,   645,   636,   637,     0,     0,     0,     0,     0,   638,
     639,   640,   641,   642,   643,   644,   645,   636,   637,     0,
       0,     0,     0,     0,   638,   639,   640,   641,   642,   643,
     644,   645,   636,   637,     0,     0,     0,     0,     0,   638,
     639,   640,   641,   642,   643,   644,   645,   636,   637,     0,
       0,     0,     0,     0,   638,   639,   640,   641,   642,   643,
     644,   645,   636,   637,     0,     0,     0,     0,     0,   638,
     639,   640,   641,   642,   643,   644,   645,   636,   637,     0,
       0,     0,     0,     0,   638,   639,   640,   641,   642,   643,
     644,   645,   636,   637,     0,     0,     0,     0,     0,   638,
     639,   640,   641,   642,   643,   644,   645,     0,     0,     0,
       0,   646,   647,   648,   649,   636,   637,  2010,     0,     0,
       0,     0,   638,   639,   640,   641,   642,   643,   644,   645,
       0,     0,     0,     0,     0,     0,     0,     0,   646,   647,
     648,   649,     0,     0,  2011,     0,     0,     0,     0,     0,
       0,     0,     0,   646,   647,   648,   649,   636,   637,  2014,
       0,     0,     0,     0,   638,   639,   640,   641,   642,   643,
     644,   645,     0,     0,   646,   647,   648,   649,   636,   637,
    2018,     0,     0,     0,     0,   638,   639,   640,   641,   642,
     643,   644,   645,     0,     0,   646,   647,   648,   649,     0,
       0,  2052,     0,     0,     0,     0,     0,     0,     0,     0,
     646,   647,   648,   649,     0,     0,  2054,     0,     0,     0,
       0,     0,     0,     0,     0,   646,   647,   648,   649,     0,
       0,  2055,     0,     0,     0,     0,     0,     0,     0,     0,
     646,   647,   648,   649,     0,     0,  2057,     0,     0,     0,
       0,     0,     0,     0,     0,   646,   647,   648,   649,     0,
       0,  2058,     0,     0,     0,     0,     0,     0,     0,     0,
     646,   647,   648,   649,     0,     0,  2064,     0,     0,     0,
       0,     0,     0,     0,     0,   646,   647,   648,   649,     0,
       0,  2067,     0,     0,     0,     0,     0,     0,     0,     0,
     646,   647,   648,   649,   636,   637,  2071,     0,     0,     0,
       0,   638,   639,   640,   641,   642,   643,   644,   645,     0,
       0,     0,     0,   646,   647,   648,   649,   636,   637,  2079,
       0,     0,     0,     0,   638,   639,   640,   641,   642,   643,
     644,   645,   636,   637,     0,     0,     0,     0,     0,   638,
     639,   640,   641,   642,   643,   644,   645,     0,     0,     0,
       0,     0,     0,     0,     0,   646,   647,   648,   649,   636,
     637,  2080,     0,     0,     0,     0,   638,   639,   640,   641,
     642,   643,   644,   645,     0,     0,   646,   647,   648,   649,
     636,   637,  2081,     0,     0,     0,     0,   638,   639,   640,
     641,   642,   643,   644,   645,   636,   637,     0,     0,     0,
       0,     0,   638,   639,   640,   641,   642,   643,   644,   645,
     636,   637,     0,     0,     0,     0,     0,   638,   639,   640,
     641,   642,   643,   644,   645,   636,   637,     0,     0,     0,
       0,     0,   638,   639,   640,   641,   642,   643,   644,   645,
     636,   637,     0,     0,     0,     0,     0,   638,   639,   640,
     641,   642,   643,   644,   645,   636,   637,     0,     0,     0,
       0,     0,   638,   639,   640,   641,   642,   643,   644,   645,
     636,   637,     0,     0,     0,     0,     0,   638,   639,   640,
     641,   642,   643,   644,   645,   636,   637,     0,     0,     0,
       0,     0,   638,   639,   640,   641,   642,   643,   644,   645,
       0,     0,   646,   647,   648,   649,   636,   637,  2087,     0,
       0,     0,     0,   638,   639,   640,   641,   642,   643,   644,
     645,     0,     0,     0,     0,   646,   647,   648,   649,     0,
       0,  2089,     0,     0,     0,     0,     0,     0,     0,     0,
     646,   647,   648,   649,     0,     0,  2104,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   646,   647,   648,
     649,     0,     0,  2123,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   646,   647,
     648,   649,     0,     0,  2125,     0,     0,     0,     0,     0,
       0,     0,     0,   646,   647,   648,   649,     0,     0,  2127,
       0,     0,     0,     0,     0,     0,     0,     0,   646,   647,
     648,   649,     0,     0,  2128,     0,     0,     0,     0,     0,
       0,     0,     0,   646,   647,   648,   649,     0,     0,  2149,
       0,     0,     0,     0,     0,     0,     0,     0,   646,   647,
     648,   649,     0,     0,  2151,     0,     0,     0,     0,     0,
       0,     0,     0,   646,   647,   648,   649,     0,     0,  2159,
       0,     0,     0,     0,     0,     0,     0,     0,   646,   647,
     648,   649,     0,     0,  2180,     0,     0,     0,     0,     0,
       0,     0,     0,   646,   647,   648,   649,     0,     0,  2181,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   646,   647,   648,   649,     0,     0,
    2195
};

static const yytype_int16 yycheck[] =
{
       3,    44,   282,     1,     4,     1,     4,     7,     4,   508,
     509,    40,    75,     4,    15,    16,     7,    12,    21,   113,
     300,    24,    58,    12,    60,    61,    58,    75,    60,    61,
      33,    77,    43,    44,    37,    38,    61,     3,    77,    42,
      41,     7,     8,     9,    10,     4,     5,    16,    12,     4,
       5,     0,    55,    56,    57,    53,     3,    53,  1756,   272,
       7,     8,     9,    10,   277,     7,    23,   382,    71,    72,
      73,    12,   478,   479,    28,    44,   170,    70,    71,    72,
      73,    74,    75,    76,    87,    88,    89,   112,     4,     5,
      93,    94,    95,    96,   105,    12,   113,   114,   113,    63,
      64,    98,   105,   106,   107,   108,    70,    71,    72,    73,
      74,    75,    76,    77,    92,    93,     4,     5,    12,    75,
      76,    77,    63,    64,    25,    95,    11,   105,    95,    70,
      71,    72,    73,    74,    75,    76,    77,     4,   113,   114,
       7,   100,   159,    44,   159,   112,    63,    64,    76,    77,
     113,   114,   278,    70,    71,    72,    73,    74,    75,    76,
      77,   113,   114,  1371,  1372,   113,   114,   113,   171,    63,
      64,    73,    74,    75,    76,    77,    70,    71,    72,    73,
      74,    75,    76,    77,   181,    70,    71,    72,    73,    74,
      75,    76,   113,   508,   509,   277,   159,   279,    70,    71,
      72,    73,    74,    75,    76,   111,   277,   159,   279,    12,
     272,   159,   618,   159,   620,   278,   219,   279,   278,    70,
      71,    72,    73,    74,    75,    76,    59,   273,   274,   272,
     278,   164,   271,   272,   273,   274,     3,   277,   159,   279,
       7,     8,     9,   181,   280,   204,   205,   206,   280,   204,
     205,   206,   272,   256,    35,    36,    89,    90,    91,   279,
      63,    64,   112,    96,     4,     5,   269,    70,    71,    72,
      73,    74,    75,    76,    77,   278,    28,  1975,   278,   272,
    1978,    33,   277,   272,   282,   272,   282,   278,   277,    44,
     277,   294,   279,   272,   323,   324,   299,   277,   277,   279,
     279,   278,   300,   306,   300,   271,   272,   271,   272,   273,
     274,     4,     5,   277,   272,   271,   272,   273,   274,   277,
     277,   279,   279,    24,   271,   272,    75,   330,    81,    82,
     271,   272,   273,   274,   278,    88,   277,    75,   341,   342,
     343,   344,    95,   271,   272,   273,   274,   350,  2046,   278,
     277,  2049,   279,   272,   271,   272,   273,   274,   277,   112,
     277,   272,   272,   366,   367,   368,   277,   277,   279,   271,
     272,   273,   274,   278,   377,   378,   272,   271,   272,   273,
     274,   277,   113,   279,   387,   272,   389,   272,   391,   392,
     277,   394,   395,   396,   397,     4,     5,   400,   401,   402,
     272,   404,   682,   406,   278,   408,   113,   279,   278,   412,
     413,   414,   415,   416,   278,   418,   278,   420,   278,   422,
     278,   272,   278,   426,   427,   428,   429,   430,   279,   432,
     433,   434,   435,   278,   437,   438,   439,   440,   441,   442,
     443,   272,   445,   446,   447,   448,   449,   450,   279,   452,
     278,   454,   278,   456,    14,   458,    16,   460,    18,   462,
     463,   464,   465,   466,   276,   277,   272,   278,   271,   272,
     273,   274,    14,   279,    16,   272,    18,  2175,   481,  2177,
     277,    41,   279,   278,    44,   272,   272,   278,   272,    49,
     493,   277,   279,   504,   505,   279,   278,   272,  2196,    41,
    2198,   504,    44,   506,   279,   278,   272,    49,   278,   512,
     513,   277,   515,   516,   517,   518,   519,   520,   521,   522,
     523,   524,   525,   526,   527,   528,   529,   530,   531,   532,
     533,   534,   535,   536,     4,     5,   539,   272,   495,   496,
     272,   544,   545,   272,   279,   277,   557,   279,   277,  1757,
     279,   278,  1760,    70,    71,    72,    73,    74,    75,    76,
      86,    87,   272,   113,   567,   568,   569,   570,   571,   279,
     272,   574,     4,     5,   577,   277,   579,   279,   581,   582,
     583,   584,   585,   586,   587,   588,   113,   590,    49,    50,
     593,   594,   595,   604,   597,   598,   599,   600,   601,   602,
     603,   604,   605,    13,   113,   608,   272,   610,   611,   612,
     613,   614,   272,   279,   617,   272,   619,   277,   621,   622,
     623,   113,   279,   166,   627,   628,   629,   630,   631,   632,
     633,   634,   263,   264,   265,   266,   267,    20,    21,    70,
      71,    72,    73,    74,    75,    76,   272,   272,   272,   606,
     607,   277,   277,    63,    64,   279,    74,    75,    76,    77,
      70,    71,    72,    73,    74,    75,    76,    77,   165,    14,
     272,    16,  1880,    18,   278,   277,   180,   279,   272,   708,
      63,    64,   685,   277,   682,   279,   682,    70,    71,    72,
      73,    74,    75,    76,    77,    51,    41,   180,   272,    44,
       4,     5,   272,    44,    49,   279,   272,    63,    64,   279,
     713,   277,   113,   279,    70,    71,    72,    73,    74,    75,
      76,    77,    63,    64,   727,    39,    40,     4,     5,    70,
      71,    72,    73,    74,    75,    76,    77,   272,   272,   278,
     278,   698,   699,   272,   279,   279,   703,   704,   277,     4,
    1030,   167,   272,   278,   272,   272,   759,   272,   761,   279,
     277,   279,   279,    46,   279,   278,   278,   770,    70,    71,
      72,    73,    74,    75,    76,   778,   272,   272,   781,   782,
      63,    64,    46,   279,   279,    60,    61,    70,    71,    72,
      73,    74,    75,    76,    77,   272,   272,   272,   272,    63,
      64,   167,   279,   279,   279,   279,    70,    71,    72,    73,
      74,    75,    76,    77,   272,    14,   819,    16,   272,    18,
     272,   279,   825,   278,   827,   279,   829,   279,   831,  1328,
     833,   272,  1331,    60,    61,   278,   277,   272,   841,   842,
    2048,   272,    41,  2051,   279,    44,    44,   159,   279,   278,
      49,   854,   855,   271,   272,   273,   274,   278,    63,    64,
     159,   271,   272,   273,   274,    70,    71,    72,    73,    74,
      75,    76,    77,   278,    70,    71,    72,    73,    74,    75,
      76,   278,   278,   278,   278,   272,   272,   272,   271,   272,
     273,   274,   279,   279,   279,   272,   278,   272,  2106,   363,
     364,  2109,   279,   906,   279,   369,   278,   272,   911,   278,
     913,   914,   915,   916,   279,   271,   272,   273,   274,   272,
     272,   385,   386,   278,   278,    44,   279,   279,   272,   393,
     271,   272,   273,   274,   398,   279,   272,   272,   278,   403,
     278,   405,   277,   279,    70,    71,    72,    73,    74,    75,
      76,   272,   278,   417,   278,   419,   272,   421,   279,   423,
     424,   425,   272,   279,   272,   278,   272,   431,   159,   279,
     272,   279,   436,   279,   272,   277,   159,   272,   278,   277,
     444,  2189,   278,  2191,   279,   278,   278,   451,   271,   272,
     273,   274,    63,    64,   278,  2203,  2204,   278,   278,    70,
      71,    72,    73,    74,    75,    76,    77,   271,   272,   273,
     274,    63,    64,   278,   159,   278,   278,   278,    70,    71,
      72,    73,    74,    75,    76,    77,   272,   278,   272,   278,
     272,   277,  1030,   277,  1030,   277,   272,  1038,  1039,    63,
      64,   277,   272,  1046,   278,   278,    70,    71,    72,    73,
      74,    75,    76,    77,   278,   272,   272,   278,   272,  1062,
     277,   277,  1065,   277,    58,  1068,   271,   272,   273,   274,
     278,   278,   277,   277,   279,  1355,   272,   272,   278,     4,
     272,   277,   277,  1040,  1041,   277,  1043,  1044,    63,  1092,
     278,   278,   278,  1096,   278,    70,    71,    72,    73,    74,
      75,    76,    77,  1106,   278,  1108,   272,   278,   272,  1112,
     272,   277,  1115,   277,   272,   277,  1119,   272,   272,   277,
     277,   272,   277,   277,   277,  1128,   277,  1130,  1131,  1132,
     272,   278,  1135,  1136,  1137,   277,  1139,   272,   272,   278,
    1143,   278,   277,   277,  1147,  1148,   272,  1150,   272,   272,
    1153,   277,  1155,   277,   277,   272,   272,   278,  1161,  1162,
     277,   277,  1165,   278,   278,   272,  1169,  1170,  1171,  1172,
     277,   277,  1175,   272,   278,   272,  1179,   272,   277,  1182,
     277,   272,   277,  1186,   278,  1188,   277,  1190,   272,  1192,
    1193,  1194,  1195,   277,   272,   278,   278,   278,   278,   277,
     271,   272,   273,   274,   272,   272,   277,   272,   279,   277,
     277,   272,   277,  1211,   278,  1211,   277,   277,   272,   271,
     272,   273,   274,   277,  1227,   277,  1229,   279,  1231,   272,
     278,   278,   272,   278,   277,  1238,  1239,   277,  1241,   272,
    1243,   278,  1199,   278,   277,   277,  1249,   271,   272,   273,
     274,   715,   278,   277,    71,   279,    73,    74,    75,    76,
      77,   278,   272,    63,    64,   278,   730,   277,     5,   278,
      70,    71,    72,    73,    74,    75,    76,    77,   742,   278,
     744,   272,   746,   747,  1287,   278,   277,   272,   752,   272,
     754,   278,   277,   277,   277,   272,   271,   272,   273,   274,
     277,    43,   278,  1306,  1307,  1308,  1309,  1310,    63,    64,
     278,   278,   278,  1316,   278,    70,    71,    72,    73,    74,
      75,    76,    77,   277,   277,   272,  1329,    63,    64,  1332,
     277,  1334,   277,   277,    70,    71,    72,    73,    74,    75,
      76,    77,    63,    64,   277,   277,    75,   278,   278,    70,
      71,    72,    73,    74,    75,    76,    77,  1355,  1361,  1355,
     278,  1364,    70,    71,    72,    73,    74,    75,    76,   272,
     272,    63,    64,   277,   277,   277,  1387,  1388,    70,    71,
      72,    73,    74,    75,    76,    77,  1389,  1390,   272,   279,
     279,  1394,   279,   277,    63,    64,   860,   861,  1401,   279,
      77,    70,    71,    72,    73,    74,    75,    76,    77,   279,
     279,   272,   278,   278,  1417,  1418,   277,  1420,   882,  1422,
     272,   277,  1425,  1380,  1381,   277,  1429,  1430,   272,   278,
     272,   278,  1435,   277,  1437,   277,  1439,   272,  1441,   277,
     272,   277,   277,    43,  1447,   277,  1449,    46,  1451,   278,
    1453,  1454,  1455,   278,   271,   272,   273,   274,  1461,   272,
     272,   272,  1465,   272,   277,   277,   277,    58,   277,  1472,
     272,   271,   272,   273,   274,   277,  1479,   277,  1481,   279,
    1483,   272,   278,  1486,   272,  1488,   277,  1490,    10,   277,
     279,   278,   278,  1496,  1497,  1498,    63,    64,   279,   277,
    1503,  1504,   277,    70,    71,    72,    73,    74,    75,    76,
      77,   277,   277,   277,   277,   272,   271,   272,   273,   274,
     277,   272,   272,   272,   279,   272,   277,   277,   277,   277,
     277,  1534,  1535,  1536,  1537,   271,   272,   273,   274,   272,
     272,   272,   272,   279,   277,   277,   277,   277,    43,   272,
     271,   272,   273,   274,   277,   272,   272,   272,   279,   278,
     277,   277,   277,   277,   272,   272,   277,  1568,  1569,   277,
     277,  1574,    70,    71,    72,    73,    74,    75,    76,   271,
     272,   273,   274,  1586,   277,   277,  1866,  1867,    70,    71,
      72,    73,    74,    75,    76,  1598,   279,   279,   279,   277,
    1603,  1604,   271,   272,   273,   274,   279,  1610,  1611,   272,
    1613,  1614,   272,   272,   277,   272,   272,   277,   277,  1622,
     277,   277,   272,   277,   272,   272,   272,   277,  1631,   277,
     277,   277,  1635,   277,  1591,  1592,   272,   272,  1641,   272,
    1643,   277,   277,   272,   277,    63,    64,  1650,   277,   279,
    1653,  1654,    70,    71,    72,    73,    74,    75,    76,    77,
     272,  1664,  1665,   279,  1667,   277,  1669,   277,  1671,  1672,
    1673,    70,    71,    72,    73,    74,    75,    76,    70,    71,
      72,    73,    74,    75,    76,   272,   279,  1967,   272,   272,
     277,  1694,   278,   277,   277,    85,   272,  1700,   272,  1702,
    1703,   277,   279,   277,   271,   272,   273,   274,   272,   272,
     279,   272,   279,   277,   277,  1718,   277,   272,   272,  1722,
    1723,   272,   277,   277,    85,   278,   277,  1730,    63,    64,
    1733,   279,   279,  1736,   279,    70,    71,    72,    73,    74,
      75,    76,    77,   278,   272,   272,   272,   272,  1751,   277,
     277,   277,   277,   277,  2034,   272,   272,   272,  2038,   279,
     277,   277,   277,   272,  1767,  1768,   272,  1770,   277,   279,
     272,   277,   272,   272,   272,   277,   279,   277,   277,   277,
     272,  1784,   279,   272,  1787,   277,   277,  1790,   277,   272,
     272,  1794,   272,  1796,   277,   277,   277,   277,   272,  1802,
     277,  1804,   272,   277,   277,  1808,  1809,   277,     2,  1812,
     272,   272,   272,   277,  2094,   277,   277,   277,  1821,   272,
     277,   272,  1825,    17,   277,  1828,   277,  1830,   277,   272,
     277,   277,  1835,  1836,   277,  1838,    30,   277,   277,    33,
     272,   272,    36,    37,    38,   277,   277,   272,    42,    43,
      44,  1854,   277,   271,   272,   273,   274,    51,   272,   272,
     272,   279,   272,   277,   277,   277,   277,   277,  1866,  1867,
    1866,  1867,   272,   272,   272,   277,   272,   277,   277,   277,
     272,   277,  1885,   272,   272,   277,   272,  1890,   277,   277,
    1893,   277,   272,    63,    64,  1898,   277,   277,    92,   277,
      70,    71,    72,    73,    74,    75,    76,    77,   277,     5,
     277,   105,    70,    71,    72,    73,    74,    75,    76,   272,
     272,   272,   277,   272,   277,   277,   277,  1930,   277,  1932,
    1933,   279,  1935,   279,  1937,   272,   271,   272,   273,   274,
     277,  1405,   277,   272,  1408,   279,   140,  1950,   277,  1413,
      70,    71,    72,    73,    74,    75,    76,    77,   272,   272,
     272,   279,   272,   277,   277,   277,  1969,   277,    58,  1967,
     272,  1967,    63,    64,   278,   277,   279,   278,   277,    70,
      71,    72,    73,    74,    75,    76,    77,   277,   272,  1992,
    1993,  1994,  1995,   277,  1997,  1998,   272,   272,   277,  2002,
     272,   277,   277,  2006,   277,   277,   277,  2010,  2011,  2012,
     278,  2014,   272,   272,   272,  2018,  2019,   277,   277,   277,
     272,  2024,   279,   279,  2027,   277,    43,  2030,    71,    72,
      73,    74,    75,    76,    77,    38,  2034,    43,  2034,   278,
    2038,   272,  2038,  1507,  2047,    58,   277,   272,    75,   279,
    2053,  2054,   277,  2056,  2057,  2058,  2059,   279,  1522,    63,
      64,   255,   256,    75,    75,    48,    70,    71,    72,    73,
      74,    75,    76,    77,   272,   272,    58,  2080,   278,   277,
     277,  2084,   276,  2086,  2087,   272,  2089,   281,   272,   272,
     277,   279,   272,   277,   277,   277,  2094,   277,  2094,  2102,
     294,   271,   272,   273,   274,   299,   272,   279,    47,   279,
     278,   277,   306,   278,   272,   278,   278,  2120,    58,   277,
      75,  2124,   279,   279,  2127,  2128,    38,   278,   278,  2132,
     277,   277,     4,  2136,     4,   329,  1211,   331,    53,    53,
     708,  1046,     5,  2146,  1042,  1045,  1946,  1574,  2151,  2152,
    2171,   271,   272,   273,   274,   705,  1367,   722,  2161,    -1,
    2163,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,  2180,  2181,    -1,
     271,   272,   273,   274,    -1,    -1,    -1,    -1,   279,  2192,
     384,    -1,  2195,    -1,    -1,    63,    64,    -1,  2201,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    63,    64,    -1,   271,   272,
     273,   274,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    63,    64,
      -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,    -1,    -1,    -1,   271,   272,   273,
     274,   465,    -1,    -1,    -1,   279,    -1,    -1,    -1,   473,
     474,   475,   476,    -1,    -1,    -1,   480,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   492,    -1,
      -1,    -1,    -1,   497,   498,    -1,   500,   501,   502,   503,
     504,   505,  1776,    -1,    63,    64,  1780,   511,    -1,    -1,
     514,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   547,   548,   549,   550,   551,   552,   553,
     554,   555,   556,   557,   558,   559,   560,   561,   562,   563,
     564,   565,   566,    -1,    -1,    -1,    -1,    -1,   572,   573,
     574,   575,   576,    -1,   578,    -1,   580,    63,    64,    -1,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,   596,   271,   272,   273,   274,    -1,    -1,    -1,
     604,   279,    -1,    -1,    -1,   609,    -1,    -1,   271,   272,
     273,   274,    -1,    -1,    -1,    -1,   279,    -1,    -1,    -1,
      -1,    -1,    -1,   271,   272,   273,   274,    -1,    -1,    -1,
      -1,   279,    -1,    -1,   638,   639,   640,   641,   642,   643,
     644,   645,   646,   647,   648,   649,   271,   272,   273,   274,
      -1,    -1,    -1,    -1,   279,     5,    -1,    -1,    -1,    -1,
      10,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,    -1,    -1,   683,
      -1,    31,    -1,    -1,   688,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   701,   702,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    47,    48,    -1,
     714,    -1,   271,   272,   273,   274,   720,    -1,    -1,    59,
     279,    61,    62,    63,    64,    65,    66,    67,    68,    69,
      70,   735,   736,    -1,    -1,    75,    76,    77,    78,    79,
      80,    81,    82,    83,    84,    85,    86,    -1,    -1,    -1,
      -1,    -1,    63,    64,    -1,    -1,   106,    -1,   108,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   780,    -1,   128,   129,
      -1,    -1,    -1,    -1,    -1,   271,   272,   273,   274,    -1,
      -1,    -1,    -1,   279,    -1,    -1,   146,   147,    -1,    -1,
     150,   151,   152,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     160,    -1,    -1,   163,    -1,    -1,   166,   167,   168,    -1,
      -1,    -1,   172,   173,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   172,    -1,    -1,    -1,   840,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     854,   855,   856,   857,   204,   205,   206,    -1,    -1,    -1,
     210,   211,   212,    -1,   214,    -1,   216,   217,   218,   271,
     272,   273,   274,   223,   224,   277,    -1,   227,   228,    -1,
     230,   231,   232,   233,   234,   235,    -1,    -1,   238,    -1,
     240,    -1,   242,    -1,    -1,   245,    -1,   247,    -1,    -1,
     250,    -1,    -1,   253,   254,    -1,   256,   257,    -1,   259,
      -1,   261,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   269,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   278,   279,
      63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     271,   272,   273,   274,    -1,    -1,    -1,    -1,   279,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    63,    64,    -1,    -1,
      -1,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    90,    91,    92,    93,    94,    -1,    -1,    -1,    -1,
     340,    -1,    -1,    -1,    -1,    -1,   105,   347,    -1,  1013,
    1014,    -1,   111,   112,   354,   355,    -1,    -1,   117,   118,
     119,   120,   121,   122,    -1,    -1,    -1,    -1,    -1,  1033,
     370,   371,   372,   373,   374,   375,   376,    63,    64,   379,
     380,   381,  1046,   383,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,    -1,    -1,  1059,    -1,    -1,    -1,    -1,
      -1,  1065,  1066,    -1,    -1,    -1,    -1,  1071,    -1,    -1,
     169,    -1,    -1,    -1,    -1,    63,    64,    -1,    -1,    -1,
      -1,  1085,    70,    71,    72,    73,    74,    75,    76,    77,
      63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,  1110,    -1,    -1,    -1,
      -1,  1115,  1116,  1117,    -1,    -1,    -1,  1121,    63,    64,
    1124,    -1,  1126,    -1,  1128,    70,    71,    72,    73,    74,
      75,    76,    77,  1137,    -1,    -1,    -1,  1141,   271,   272,
     273,   274,    -1,    -1,    -1,  1149,   279,  1151,    -1,   489,
     490,   491,    -1,  1157,    -1,    -1,    -1,  1161,  1162,  1163,
      -1,    -1,  1166,  1167,    -1,    -1,  1170,    -1,    -1,  1173,
     510,    -1,  1176,    -1,  1178,    -1,  1180,    -1,    -1,    -1,
    1184,    -1,  1186,    -1,   271,   272,   273,   274,    -1,    -1,
      -1,  1195,   279,    63,    64,    -1,  1200,  1201,  1202,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,  1212,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,  1220,  1221,    -1,  1223,
    1224,  1225,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
    1234,  1235,    -1,  1237,    -1,    -1,  1240,    -1,    -1,    -1,
    1244,  1245,  1246,    -1,  1248,   271,   272,   273,   274,    -1,
      -1,    -1,  1256,   279,    -1,    63,    64,    -1,  1262,    -1,
      -1,  1265,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,    -1,  1277,    -1,    -1,  1280,  1281,  1282,    -1,
    1284,  1285,    -1,   271,   272,   273,   274,    -1,    -1,  1293,
      -1,   279,    -1,    -1,    -1,    -1,    -1,    -1,   271,   272,
     273,   274,    63,    64,    -1,    -1,   279,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,    -1,  1323,
      -1,  1325,  1326,  1327,    -1,    -1,   271,   272,   273,   274,
      63,    64,    -1,    -1,   279,  1339,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,    63,
      64,    -1,    -1,    -1,    -1,  1359,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,  1369,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,  1382,  1383,
      -1,    -1,    -1,  1387,  1388,   725,    -1,    -1,    -1,   729,
      -1,    -1,    -1,    -1,  1398,  1399,    -1,    -1,    -1,    -1,
     740,   271,   272,   273,   274,    -1,    -1,    -1,    -1,   279,
      -1,    -1,    -1,    -1,    -1,    -1,   756,   757,    -1,    -1,
      -1,    -1,    -1,    -1,   764,    -1,    -1,    -1,    -1,   769,
      -1,    -1,    -1,    -1,   774,    -1,   776,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   788,    -1,
     790,    -1,   792,    -1,   794,   795,   796,    -1,    -1,    -1,
      -1,    -1,   802,   271,   272,   273,   274,   807,    -1,   277,
      -1,  1475,    -1,    -1,    -1,   815,    -1,    63,    64,    -1,
      -1,    -1,    -1,   823,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,    63,    64,    -1,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,    -1,
     271,   272,   273,   274,    -1,    63,    64,    -1,   279,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   271,   272,
     273,   274,    -1,    -1,    -1,    -1,   279,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   271,   272,   273,
     274,    -1,    -1,    -1,    -1,   279,    -1,    -1,    -1,    -1,
    1574,    -1,    -1,    -1,    -1,  1579,    -1,    -1,    63,    64,
    1584,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
    1604,    -1,    -1,    -1,  1608,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,  1616,  1617,  1618,    -1,  1620,  1621,    -1,    -1,
      -1,    -1,    -1,    -1,  1628,    -1,    -1,    -1,  1632,  1633,
      -1,    -1,    -1,    -1,  1638,    -1,  1640,  1641,    -1,    -1,
      -1,  1645,    -1,    -1,    -1,    -1,    -1,    -1,    -1,  1653,
      -1,    -1,  1656,  1657,    -1,  1659,    -1,    -1,  1662,    -1,
      -1,    -1,    -1,  1667,    -1,    -1,    -1,    -1,    -1,    -1,
    1674,    -1,    -1,    -1,    -1,    -1,    -1,  1681,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   271,   272,   273,   274,    -1,
      -1,    -1,    -1,   279,    -1,  1699,    -1,    -1,    -1,    -1,
    1704,   271,   272,   273,   274,    63,    64,    -1,    -1,   279,
    1714,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
    1724,    -1,  1726,   271,   272,   273,   274,  1731,    -1,    -1,
      -1,   279,    -1,    -1,    -1,    -1,  1740,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,  1750,    -1,    -1,  1753,
      -1,  1091,    -1,    63,    64,    -1,    -1,    -1,    -1,  1099,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,  1109,
      -1,  1111,    -1,  1113,  1114,    -1,    -1,    -1,  1118,    -1,
    1120,  1785,  1786,    -1,    -1,  1789,   271,   272,   273,   274,
      -1,    -1,    -1,  1797,   279,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,  1806,  1807,    -1,    -1,    -1,  1811,    -1,    -1,
      63,    64,  1816,    -1,    -1,    -1,  1820,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,    63,
      64,    -1,    -1,    -1,    -1,  1839,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,    63,    64,    -1,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,    -1,    -1,  1868,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,  1213,  1214,  1879,    -1,    -1,    -1,    -1,
      -1,    -1,  1886,    -1,    -1,    -1,    -1,    -1,  1892,    -1,
    1894,    -1,  1896,  1897,    -1,    -1,  1236,    -1,    -1,  1903,
      -1,    -1,  1906,    -1,  1908,    -1,    -1,  1911,  1912,    -1,
      -1,  1915,    -1,   271,   272,   273,   274,    -1,  1922,   277,
    1924,  1925,  1926,    -1,    -1,  1929,    -1,    -1,    63,    64,
      -1,  1935,    -1,    -1,  1938,    70,    71,    72,    73,    74,
      75,    76,    77,    63,    64,  1949,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,  1962,    -1,
      -1,   271,   272,   273,   274,    -1,  1970,  1971,    -1,   279,
      63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,  2000,    -1,    -1,  2003,
      -1,    -1,    -1,  2007,    -1,  2009,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   271,   272,
     273,   274,    63,    64,    -1,    -1,   279,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,   271,   272,   273,
     274,    -1,    -1,    -1,    -1,   279,  2050,    -1,  2052,    -1,
      -1,  2055,    -1,   271,   272,   273,   274,    -1,    -1,    -1,
    2064,   279,    -1,  2067,    -1,    -1,    -1,  2071,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,  2079,    -1,  2081,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
    2104,    -1,    -1,    63,    64,    -1,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,  2123,
      -1,  2125,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   271,   272,   273,   274,
      -1,    -1,    -1,    -1,   279,  2149,    -1,    -1,    -1,    -1,
      -1,   271,   272,   273,   274,  2159,    -1,    -1,    -1,   279,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   271,   272,
     273,   274,    -1,     3,     4,     5,   279,     7,     8,     9,
      10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      30,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     271,   272,   273,   274,    -1,    -1,    -1,    -1,   279,    -1,
      -1,    -1,    -1,    63,    64,    65,    66,    67,    68,    69,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    81,    -1,    -1,    84,    -1,    -1,    -1,    -1,    89,
      -1,    -1,  1612,    -1,    -1,  1615,    -1,    97,    -1,  1619,
      -1,   101,   102,    -1,    -1,    -1,   106,    -1,   108,    -1,
      -1,   111,    -1,    -1,    -1,   115,   116,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   124,    -1,    -1,    -1,   128,   129,
      -1,   271,   272,   273,   274,    -1,    -1,    -1,   138,   279,
     140,   141,    -1,    -1,    -1,    -1,   146,   147,    -1,    -1,
     150,   151,   152,   153,    -1,    -1,    -1,    -1,    -1,    -1,
     160,    -1,    -1,   163,    -1,  1685,   166,   167,   168,    -1,
      -1,    -1,   172,   173,    -1,    -1,    -1,   177,   178,   179,
      -1,  1701,   182,   183,   184,   185,   186,   187,   188,   189,
     190,   191,   192,   193,   194,   195,   196,   197,   198,   199,
     200,   201,   202,   203,   204,   205,   206,   207,   208,   209,
     210,   211,   212,   213,   214,   215,   216,   217,   218,   219,
     220,   221,   222,   223,   224,   225,   226,   227,   228,   229,
     230,   231,   232,   233,   234,   235,   236,   237,   238,   239,
     240,   241,   242,    -1,   244,   245,   246,   247,    -1,   249,
     250,    -1,   252,   253,   254,    -1,   256,   257,   258,   259,
     260,   261,   262,    -1,    -1,    -1,    -1,    -1,   268,   269,
      -1,   271,    -1,    -1,    -1,    -1,    -1,    -1,   278,    -1,
     280,    -1,     3,     4,     5,    -1,     7,     8,     9,    10,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    30,
      31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    63,    64,    65,    66,    67,    68,    69,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      81,    -1,    -1,    84,    -1,    -1,    -1,    -1,    89,    -1,
      -1,  1891,    -1,    -1,    -1,  1895,    97,    -1,    -1,    -1,
     101,   102,    -1,    -1,    -1,   106,    -1,   108,    -1,    -1,
      -1,    -1,    -1,    -1,   115,   116,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   124,    -1,    -1,    -1,   128,   129,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   138,    -1,   140,
     141,    -1,    -1,    -1,    -1,   146,   147,    -1,    -1,   150,
     151,   152,   153,    -1,    -1,    -1,    -1,    -1,    -1,   160,
      -1,    -1,   163,    -1,    -1,   166,   167,   168,    -1,    -1,
      -1,   172,   173,    -1,    -1,    -1,   177,   178,   179,    -1,
      -1,   182,   183,   184,   185,   186,   187,   188,   189,   190,
     191,   192,   193,   194,   195,   196,   197,   198,   199,   200,
     201,   202,   203,   204,   205,   206,   207,   208,   209,   210,
     211,   212,   213,   214,   215,   216,   217,   218,   219,   220,
     221,   222,   223,   224,   225,   226,   227,   228,   229,   230,
     231,   232,   233,   234,   235,   236,   237,   238,   239,   240,
     241,   242,    -1,   244,   245,   246,   247,    -1,   249,   250,
      -1,   252,   253,   254,    -1,   256,   257,   258,   259,   260,
     261,   262,    -1,    -1,    -1,    -1,    -1,   268,   269,    -1,
     271,    -1,    -1,    -1,    -1,    -1,    -1,   278,    -1,   280,
       3,     4,     5,    -1,     7,     8,     9,    10,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    30,    31,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      63,    64,    65,    66,    67,    68,    69,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    81,    -1,
      -1,    84,    -1,    -1,    -1,    -1,    89,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    97,    -1,    -1,    -1,   101,   102,
      -1,    -1,    -1,   106,    -1,   108,    -1,    -1,    -1,    -1,
      -1,    -1,   115,   116,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   124,    -1,    -1,    -1,   128,   129,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   138,    -1,   140,   141,    -1,
      -1,    -1,    -1,   146,   147,    -1,    -1,   150,   151,   152,
     153,    -1,    -1,    -1,    -1,    -1,    -1,   160,    -1,    -1,
     163,    -1,    -1,   166,   167,   168,    -1,    -1,    -1,   172,
     173,    -1,    -1,    -1,   177,   178,   179,    -1,    -1,   182,
     183,   184,   185,   186,   187,   188,   189,   190,   191,   192,
     193,   194,   195,   196,   197,   198,   199,   200,   201,   202,
     203,   204,   205,   206,   207,   208,   209,   210,   211,   212,
     213,   214,   215,   216,   217,   218,   219,   220,   221,   222,
     223,   224,   225,   226,   227,   228,   229,   230,   231,   232,
     233,   234,   235,   236,   237,   238,   239,   240,   241,   242,
      -1,   244,   245,   246,   247,    -1,   249,   250,    -1,   252,
     253,   254,    -1,   256,   257,   258,   259,   260,   261,   262,
      -1,    -1,    -1,    -1,    -1,   268,   269,    -1,   271,    -1,
      -1,    -1,    -1,    -1,    -1,   278,    -1,   280,     3,     4,
       5,    -1,     7,     8,     9,    10,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    30,    31,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    63,    64,
      65,    66,    67,    68,    69,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    81,    -1,    -1,    84,
      63,    64,    -1,    -1,    89,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,   101,   102,    -1,    -1,
      -1,   106,    -1,   108,    -1,    -1,    -1,    -1,    -1,    -1,
     115,   116,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   124,
      -1,    -1,    -1,   128,   129,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   138,    -1,   140,   141,    -1,    -1,    -1,
      -1,   146,   147,    -1,    -1,   150,   151,   152,   153,    -1,
      -1,    -1,    -1,    -1,    -1,   160,    -1,    -1,   163,    -1,
      -1,   166,   167,   168,    -1,    -1,    -1,   172,   173,    -1,
      -1,    -1,   177,   178,   179,    -1,    -1,   182,   183,   184,
     185,   186,   187,   188,   189,   190,   191,   192,   193,   194,
     195,   196,   197,   198,   199,   200,   201,   202,   203,   204,
     205,   206,   207,   208,   209,   210,   211,   212,   213,   214,
     215,   216,   217,   218,   219,   220,   221,   222,   223,   224,
     225,   226,   227,   228,   229,   230,   231,   232,   233,   234,
     235,   236,   237,   238,   239,   240,   241,   242,    -1,   244,
     245,   246,   247,    -1,   249,   250,    -1,   252,   253,   254,
      -1,   256,   257,   258,   259,   260,   261,   262,    -1,    -1,
      -1,    -1,    -1,   268,   269,    -1,   271,    -1,    -1,    -1,
      -1,    -1,    -1,   278,    -1,   280,     3,     4,     5,    -1,
       7,     8,     9,    10,    -1,    -1,    -1,    -1,   271,   272,
     273,   274,    -1,    -1,    -1,    -1,   279,    -1,    -1,    -1,
      -1,    -1,    -1,    30,    31,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    63,    64,    65,    66,
      67,    68,    69,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    81,    -1,    -1,    84,    63,    64,
      -1,    -1,    89,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,   101,   102,    -1,    -1,    -1,   106,
      -1,   108,    -1,    -1,    -1,    -1,    -1,    -1,   115,   116,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   124,    -1,    -1,
      -1,   128,   129,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   138,    -1,   140,   141,    -1,    -1,    -1,    -1,   146,
     147,    -1,    -1,   150,   151,   152,   153,    -1,    -1,    -1,
      -1,    -1,    -1,   160,    -1,    -1,   163,    -1,    -1,   166,
     167,   168,    -1,    -1,    -1,   172,   173,    -1,    -1,    -1,
     177,   178,   179,    -1,    -1,   182,   183,   184,   185,   186,
     187,   188,   189,   190,   191,   192,   193,   194,   195,   196,
     197,   198,   199,   200,   201,   202,   203,   204,   205,   206,
     207,   208,   209,   210,   211,   212,   213,   214,   215,   216,
     217,   218,   219,   220,   221,   222,   223,   224,   225,   226,
     227,   228,   229,   230,   231,   232,   233,   234,   235,   236,
     237,   238,   239,   240,   241,   242,    -1,   244,   245,   246,
     247,    -1,   249,   250,    -1,   252,   253,   254,    -1,   256,
     257,   258,   259,   260,   261,   262,    -1,    -1,    -1,    -1,
      -1,   268,   269,    -1,   271,    -1,    -1,    -1,    -1,    -1,
      -1,   278,   279,     3,     4,     5,    -1,     7,     8,     9,
      10,    -1,    -1,    -1,    -1,    -1,   271,   272,   273,   274,
      -1,    -1,    -1,    -1,   279,    -1,    -1,    -1,    -1,    -1,
      30,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    63,    64,    65,    66,    67,    68,    69,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    81,    -1,    -1,    84,    63,    64,    -1,    -1,    89,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,   101,   102,    -1,    -1,    -1,   106,    -1,   108,    -1,
      -1,    -1,    -1,    -1,    -1,   115,   116,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   124,    -1,    -1,    -1,   128,   129,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   138,    -1,
     140,   141,    -1,    -1,    -1,    -1,   146,   147,    -1,    -1,
     150,   151,   152,   153,    -1,    -1,    -1,    -1,    -1,    -1,
     160,    -1,    -1,   163,    -1,    -1,   166,   167,   168,    -1,
      -1,    -1,   172,   173,    -1,    -1,    -1,   177,   178,   179,
      -1,    -1,   182,   183,   184,   185,   186,   187,   188,   189,
     190,   191,   192,   193,   194,   195,   196,   197,   198,   199,
     200,   201,   202,   203,   204,   205,   206,   207,   208,   209,
     210,   211,   212,   213,   214,   215,   216,   217,   218,   219,
     220,   221,   222,   223,   224,   225,   226,   227,   228,   229,
     230,   231,   232,   233,   234,   235,   236,   237,   238,   239,
     240,   241,   242,    -1,   244,   245,   246,   247,    -1,   249,
     250,    -1,   252,   253,   254,    -1,   256,   257,   258,   259,
     260,   261,   262,    -1,    -1,    -1,    -1,    -1,   268,   269,
      -1,   271,    -1,    -1,    -1,    -1,    -1,    -1,   278,   279,
       3,     4,     5,    -1,     7,     8,     9,    10,    -1,    -1,
      -1,    -1,    -1,   271,   272,   273,   274,    -1,    -1,    -1,
      -1,   279,    -1,    -1,    -1,    -1,    -1,    30,    31,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      63,    64,    65,    66,    67,    68,    69,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    81,    -1,
      -1,    84,    63,    64,    -1,    -1,    89,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,   101,   102,
      -1,    -1,    -1,   106,    -1,   108,    -1,    -1,    -1,    -1,
      -1,    -1,   115,   116,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   124,    -1,    -1,    -1,   128,   129,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   138,    -1,   140,   141,    -1,
      -1,    -1,    -1,   146,   147,    -1,    -1,   150,   151,   152,
     153,    -1,    -1,    -1,    -1,    -1,    -1,   160,    -1,    -1,
     163,    -1,    -1,   166,   167,   168,    -1,    -1,    -1,   172,
     173,    -1,    -1,    -1,   177,   178,   179,    -1,    -1,   182,
     183,   184,   185,   186,   187,   188,   189,   190,   191,   192,
     193,   194,   195,   196,   197,   198,   199,   200,   201,   202,
     203,   204,   205,   206,   207,   208,   209,   210,   211,   212,
     213,   214,   215,   216,   217,   218,   219,   220,   221,   222,
     223,   224,   225,   226,   227,   228,   229,   230,   231,   232,
     233,   234,   235,   236,   237,   238,   239,   240,   241,   242,
      -1,   244,   245,   246,   247,    -1,   249,   250,    -1,   252,
     253,   254,    -1,   256,   257,   258,   259,   260,   261,   262,
      -1,    -1,    -1,    -1,    -1,   268,   269,    -1,   271,    -1,
      -1,    -1,    -1,    -1,    -1,   278,   279,     3,     4,     5,
      -1,     7,     8,     9,    10,    -1,    -1,    -1,    -1,    -1,
     271,   272,   273,   274,    -1,    -1,    -1,    -1,   279,    -1,
      -1,    -1,    -1,    -1,    30,    31,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    63,    64,    65,
      66,    67,    68,    69,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    81,    -1,    -1,    84,    -1,
      -1,    -1,    -1,    89,    -1,    -1,    -1,    -1,    -1,    95,
      -1,    -1,    -1,    -1,    -1,   101,   102,    -1,    -1,    -1,
     106,    -1,   108,    -1,    -1,    -1,    -1,    -1,    -1,   115,
     116,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   124,    -1,
      -1,    -1,   128,   129,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   138,    -1,   140,   141,    -1,    -1,   144,   145,
     146,   147,    -1,    -1,   150,   151,   152,   153,    -1,   155,
     156,   157,   158,    -1,   160,    -1,    -1,   163,    -1,    -1,
     166,   167,   168,    -1,    -1,    -1,   172,   173,    -1,    -1,
      -1,   177,   178,   179,    -1,    -1,   182,   183,   184,   185,
     186,   187,   188,   189,   190,   191,   192,   193,   194,   195,
     196,   197,   198,   199,   200,   201,   202,   203,   204,   205,
     206,   207,   208,   209,   210,   211,   212,   213,   214,   215,
     216,   217,   218,   219,   220,   221,   222,   223,   224,   225,
     226,   227,   228,   229,   230,   231,   232,   233,   234,   235,
     236,   237,   238,   239,   240,   241,   242,    -1,   244,   245,
     246,   247,    -1,   249,   250,    -1,   252,   253,   254,    -1,
     256,   257,   258,   259,   260,   261,   262,    -1,    -1,    -1,
      -1,    -1,   268,   269,    -1,   271,    -1,    -1,    -1,     3,
       4,     5,   278,     7,     8,     9,    10,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    30,    31,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    61,    -1,    63,
      64,    65,    66,    67,    68,    69,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    81,    -1,    -1,
      84,    -1,    -1,    -1,    -1,    89,    -1,    -1,    -1,    -1,
      -1,    95,    -1,    -1,    -1,    -1,    -1,   101,   102,    -1,
      -1,    -1,   106,    -1,   108,    -1,    -1,    -1,    -1,    -1,
      -1,   115,   116,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     124,    -1,    -1,    -1,   128,   129,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   138,    -1,   140,   141,    -1,    -1,
     144,   145,   146,   147,    -1,    -1,   150,   151,   152,   153,
     154,    -1,    -1,    -1,   158,    -1,   160,    -1,    -1,   163,
      -1,    -1,   166,   167,   168,    -1,    -1,    -1,   172,   173,
      -1,    -1,    -1,   177,   178,   179,    -1,    -1,   182,   183,
     184,   185,   186,   187,   188,   189,   190,   191,   192,   193,
     194,   195,   196,   197,   198,   199,   200,   201,   202,   203,
     204,   205,   206,   207,   208,   209,   210,   211,   212,   213,
     214,   215,   216,   217,   218,   219,   220,   221,   222,   223,
     224,   225,   226,   227,   228,   229,   230,   231,   232,   233,
     234,   235,   236,   237,   238,   239,   240,   241,   242,    -1,
     244,   245,   246,   247,    -1,   249,   250,    -1,   252,   253,
     254,    -1,   256,   257,   258,   259,   260,   261,   262,    -1,
      -1,    -1,    -1,    -1,   268,   269,    -1,   271,    -1,    -1,
      -1,     3,     4,     5,   278,     7,     8,     9,    10,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    30,    31,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    63,    64,    65,    66,    67,    68,    69,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    81,
      -1,    -1,    84,    -1,    -1,    -1,    -1,    89,    -1,    -1,
      -1,    -1,    -1,    95,    -1,    -1,    -1,    -1,    -1,   101,
     102,    -1,    -1,    -1,   106,    -1,   108,    -1,    -1,    -1,
      -1,    -1,    -1,   115,   116,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   124,    -1,    -1,    -1,   128,   129,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   138,    -1,   140,   141,
      -1,    -1,   144,   145,   146,   147,    -1,    -1,   150,   151,
     152,   153,    -1,   155,    -1,    -1,   158,    -1,   160,    -1,
      -1,   163,    -1,    -1,   166,   167,   168,    -1,    -1,    -1,
     172,   173,    -1,    -1,    -1,   177,   178,   179,    -1,    -1,
     182,   183,   184,   185,   186,   187,   188,   189,   190,   191,
     192,   193,   194,   195,   196,   197,   198,   199,   200,   201,
     202,   203,   204,   205,   206,   207,   208,   209,   210,   211,
     212,   213,   214,   215,   216,   217,   218,   219,   220,   221,
     222,   223,   224,   225,   226,   227,   228,   229,   230,   231,
     232,   233,   234,   235,   236,   237,   238,   239,   240,   241,
     242,    -1,   244,   245,   246,   247,    -1,   249,   250,    -1,
     252,   253,   254,    -1,   256,   257,   258,   259,   260,   261,
     262,    -1,    -1,    -1,    -1,    -1,   268,   269,    -1,   271,
      -1,    -1,    -1,     3,     4,     5,   278,     7,     8,     9,
      10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      30,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    61,    -1,    63,    64,    65,    66,    67,    68,    69,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    81,    -1,    -1,    84,    -1,    -1,    -1,    -1,    89,
      -1,    -1,    -1,    -1,    -1,    95,    -1,    -1,    -1,    -1,
      -1,   101,   102,    -1,    -1,    -1,   106,    -1,   108,    -1,
      -1,    -1,   112,    -1,    -1,   115,   116,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   124,    -1,    -1,    -1,   128,   129,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   138,    -1,
     140,   141,    -1,    -1,   144,    -1,   146,   147,    -1,    -1,
     150,   151,   152,   153,    -1,    -1,    -1,    -1,    -1,    -1,
     160,    -1,    -1,   163,    -1,    -1,   166,   167,   168,    -1,
      -1,    -1,   172,   173,    -1,    -1,    -1,   177,   178,   179,
      -1,    -1,   182,   183,   184,   185,   186,   187,   188,   189,
     190,   191,   192,   193,   194,   195,   196,   197,   198,   199,
     200,   201,   202,   203,   204,   205,   206,   207,   208,   209,
     210,   211,   212,   213,   214,   215,   216,   217,   218,   219,
     220,   221,   222,   223,   224,   225,   226,   227,   228,   229,
     230,   231,   232,   233,   234,   235,   236,   237,   238,   239,
     240,   241,   242,    -1,   244,   245,   246,   247,    -1,   249,
     250,    -1,   252,   253,   254,    -1,   256,   257,   258,   259,
     260,   261,   262,    -1,    -1,    -1,    -1,    -1,   268,   269,
      -1,   271,    -1,    -1,    -1,     3,     4,     5,   278,     7,
       8,     9,    10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    30,    31,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    63,    64,    65,    66,    67,
      68,    69,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    81,    -1,    -1,    84,    -1,    -1,    -1,
      -1,    89,    -1,    -1,    -1,    -1,    -1,    95,    -1,    -1,
      -1,    -1,    -1,   101,   102,    -1,    -1,    -1,   106,    -1,
     108,    -1,    -1,    -1,    -1,    -1,    -1,   115,   116,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   124,    -1,    -1,    -1,
     128,   129,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     138,    -1,   140,   141,    -1,    -1,   144,   145,   146,   147,
      -1,    -1,   150,   151,   152,   153,    -1,    -1,    -1,    -1,
     158,    -1,   160,    -1,    -1,   163,    -1,    -1,   166,   167,
     168,    -1,    -1,    -1,   172,   173,    -1,    -1,    -1,   177,
     178,   179,    -1,    -1,   182,   183,   184,   185,   186,   187,
     188,   189,   190,   191,   192,   193,   194,   195,   196,   197,
     198,   199,   200,   201,   202,   203,   204,   205,   206,   207,
     208,   209,   210,   211,   212,   213,   214,   215,   216,   217,
     218,   219,   220,   221,   222,   223,   224,   225,   226,   227,
     228,   229,   230,   231,   232,   233,   234,   235,   236,   237,
     238,   239,   240,   241,   242,    -1,   244,   245,   246,   247,
      -1,   249,   250,    -1,   252,   253,   254,    -1,   256,   257,
     258,   259,   260,   261,   262,    -1,    -1,    -1,    -1,    -1,
     268,   269,    -1,   271,    -1,    -1,    -1,     3,     4,     5,
     278,     7,     8,     9,    10,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    30,    31,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    63,    64,    65,
      66,    67,    68,    69,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    81,    -1,    -1,    84,    -1,
      -1,    -1,    -1,    89,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   101,   102,    -1,    -1,    -1,
     106,    -1,   108,    -1,    -1,    -1,    -1,    -1,    -1,   115,
     116,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   124,    -1,
      -1,    -1,   128,   129,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   138,    -1,   140,   141,    -1,    -1,    -1,   145,
     146,   147,   148,   149,   150,   151,   152,   153,    -1,    -1,
      -1,    -1,    -1,    -1,   160,    -1,    -1,   163,    -1,    -1,
     166,   167,   168,    -1,    -1,    -1,   172,   173,    -1,    -1,
      -1,   177,   178,   179,    -1,    -1,   182,   183,   184,   185,
     186,   187,   188,   189,   190,   191,   192,   193,   194,   195,
     196,   197,   198,   199,   200,   201,   202,   203,   204,   205,
     206,   207,   208,   209,   210,   211,   212,   213,   214,   215,
     216,   217,   218,   219,   220,   221,   222,   223,   224,   225,
     226,   227,   228,   229,   230,   231,   232,   233,   234,   235,
     236,   237,   238,   239,   240,   241,   242,    -1,   244,   245,
     246,   247,    -1,   249,   250,    -1,   252,   253,   254,    -1,
     256,   257,   258,   259,   260,   261,   262,    -1,    -1,    -1,
      -1,    -1,   268,   269,    -1,   271,    -1,    -1,    -1,     3,
       4,     5,   278,     7,     8,     9,    10,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    22,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    30,    31,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    61,    -1,    63,
      64,    65,    66,    67,    68,    69,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    81,    -1,    -1,
      84,    63,    64,    -1,    -1,    89,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,   101,   102,    -1,
      -1,    -1,   106,    -1,   108,    -1,    -1,    -1,   112,    -1,
      -1,   115,   116,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     124,    -1,    -1,    -1,   128,   129,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   138,    -1,   140,   141,    -1,    -1,
      -1,    -1,   146,   147,    -1,    -1,   150,   151,   152,   153,
      -1,    -1,    -1,    -1,    -1,    -1,   160,    -1,    -1,   163,
      -1,    -1,   166,   167,   168,    -1,    -1,    -1,   172,   173,
      -1,    -1,    -1,   177,   178,   179,    -1,    -1,   182,   183,
     184,   185,   186,   187,   188,   189,   190,   191,   192,   193,
     194,   195,   196,   197,   198,   199,   200,   201,   202,   203,
     204,   205,   206,   207,   208,   209,   210,   211,   212,   213,
     214,   215,   216,   217,   218,   219,   220,   221,   222,   223,
     224,   225,   226,   227,   228,   229,   230,   231,   232,   233,
     234,   235,   236,   237,   238,   239,   240,   241,   242,    -1,
     244,   245,   246,   247,    -1,   249,   250,    -1,   252,   253,
     254,    -1,   256,   257,   258,   259,   260,   261,   262,    -1,
      -1,    -1,    -1,    -1,   268,   269,    -1,   271,    -1,    -1,
      -1,     3,     4,     5,   278,     7,     8,     9,    10,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   271,
     272,   273,   274,    -1,    -1,    -1,    -1,   279,    30,    31,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    63,    64,    65,    66,    67,    68,    69,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    81,
      -1,    -1,    84,    63,    64,    -1,    -1,    89,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,   101,
     102,    -1,    -1,    -1,   106,    -1,   108,    -1,    -1,    -1,
     112,    -1,    -1,   115,   116,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   124,    -1,    -1,    -1,   128,   129,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   138,    -1,   140,   141,
      -1,    -1,   144,   145,   146,   147,    -1,    -1,   150,   151,
     152,   153,    -1,    -1,    -1,    -1,    -1,    -1,   160,    -1,
      -1,   163,    -1,    -1,   166,   167,   168,    -1,    -1,    -1,
     172,   173,    -1,    -1,    -1,   177,   178,   179,    -1,    -1,
     182,   183,   184,   185,   186,   187,   188,   189,   190,   191,
     192,   193,   194,   195,   196,   197,   198,   199,   200,   201,
     202,   203,   204,   205,   206,   207,   208,   209,   210,   211,
     212,   213,   214,   215,   216,   217,   218,   219,   220,   221,
     222,   223,   224,   225,   226,   227,   228,   229,   230,   231,
     232,   233,   234,   235,   236,   237,   238,   239,   240,   241,
     242,    -1,   244,   245,   246,   247,    -1,   249,   250,    -1,
     252,   253,   254,    -1,   256,   257,   258,   259,   260,   261,
     262,    -1,    -1,    -1,    -1,    -1,   268,   269,    -1,   271,
      -1,    -1,    -1,     3,     4,     5,   278,     7,     8,     9,
      10,    -1,    12,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   271,   272,   273,   274,    -1,    -1,    -1,    -1,   279,
      30,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    53,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    63,    64,    65,    66,    67,    68,    69,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    81,    -1,    -1,    84,    63,    64,    -1,    -1,    89,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,   101,   102,    -1,    -1,    -1,   106,    -1,   108,    -1,
      -1,    -1,    -1,    -1,    -1,   115,   116,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   124,    -1,    -1,    -1,   128,   129,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   138,    -1,
     140,   141,    -1,    -1,    -1,    -1,   146,   147,    -1,    -1,
     150,   151,   152,   153,    -1,    -1,    -1,    -1,    -1,    -1,
     160,    -1,    -1,   163,    -1,    -1,   166,   167,   168,    -1,
      -1,    -1,   172,   173,    -1,    -1,    -1,   177,   178,   179,
      -1,    -1,   182,   183,   184,   185,   186,   187,   188,   189,
     190,   191,   192,   193,   194,   195,   196,   197,   198,   199,
     200,   201,   202,   203,   204,   205,   206,   207,   208,   209,
     210,   211,   212,   213,   214,   215,   216,   217,   218,   219,
     220,   221,   222,   223,   224,   225,   226,   227,   228,   229,
     230,   231,   232,   233,   234,   235,   236,   237,   238,   239,
     240,   241,   242,    -1,   244,   245,   246,   247,    -1,   249,
     250,    -1,   252,   253,   254,    -1,   256,   257,   258,   259,
     260,   261,   262,    -1,    -1,    -1,    -1,    -1,   268,   269,
      -1,   271,    -1,    -1,    -1,     3,     4,     5,   278,     7,
       8,     9,    10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   271,   272,   273,   274,    -1,    -1,    -1,
      -1,   279,    30,    31,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    63,    64,    65,    66,    67,
      68,    69,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    81,    -1,    -1,    84,    -1,    -1,    -1,
      -1,    89,    -1,    -1,    -1,    -1,    -1,    95,    -1,    -1,
      -1,    -1,    -1,   101,   102,    -1,    -1,    -1,   106,    -1,
     108,    -1,    -1,    -1,   112,    -1,    -1,   115,   116,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   124,    -1,    -1,    -1,
     128,   129,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     138,    -1,   140,   141,    -1,    -1,    -1,    -1,   146,   147,
      -1,    -1,   150,   151,   152,   153,    -1,    -1,    -1,    -1,
      -1,    -1,   160,    -1,    -1,   163,    -1,    -1,   166,   167,
     168,    -1,    -1,    -1,   172,   173,    -1,    -1,    -1,   177,
     178,   179,    -1,    -1,   182,   183,   184,   185,   186,   187,
     188,   189,   190,   191,   192,   193,   194,   195,   196,   197,
     198,   199,   200,   201,   202,   203,   204,   205,   206,   207,
     208,   209,   210,   211,   212,   213,   214,   215,   216,   217,
     218,   219,   220,   221,   222,   223,   224,   225,   226,   227,
     228,   229,   230,   231,   232,   233,   234,   235,   236,   237,
     238,   239,   240,   241,   242,    -1,   244,   245,   246,   247,
      -1,   249,   250,    -1,   252,   253,   254,    -1,   256,   257,
     258,   259,   260,   261,   262,    -1,    -1,    -1,    -1,    -1,
     268,   269,    -1,   271,    -1,    -1,    -1,     3,     4,     5,
     278,     7,     8,     9,    10,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    30,    31,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    63,    64,    65,
      66,    67,    68,    69,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    81,    -1,    -1,    84,    63,
      64,    -1,    -1,    89,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,   101,   102,    -1,    -1,    -1,
     106,    -1,   108,    -1,    -1,    -1,    -1,   113,    -1,   115,
     116,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   124,    -1,
      -1,    -1,   128,   129,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   138,    -1,   140,   141,    -1,    -1,    -1,   145,
     146,   147,    -1,    -1,   150,   151,   152,   153,    -1,    -1,
      -1,    -1,    -1,    -1,   160,    -1,    -1,   163,    -1,    -1,
     166,   167,   168,    -1,    -1,    -1,   172,   173,    -1,    -1,
      -1,   177,   178,   179,    -1,    -1,   182,   183,   184,   185,
     186,   187,   188,   189,   190,   191,   192,   193,   194,   195,
     196,   197,   198,   199,   200,   201,   202,   203,   204,   205,
     206,   207,   208,   209,   210,   211,   212,   213,   214,   215,
     216,   217,   218,   219,   220,   221,   222,   223,   224,   225,
     226,   227,   228,   229,   230,   231,   232,   233,   234,   235,
     236,   237,   238,   239,   240,   241,   242,    -1,   244,   245,
     246,   247,    -1,   249,   250,    -1,   252,   253,   254,    -1,
     256,   257,   258,   259,   260,   261,   262,    -1,    -1,    -1,
      -1,    -1,   268,   269,    -1,   271,    -1,    -1,    -1,     3,
       4,     5,   278,     7,     8,     9,    10,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   271,   272,   273,
     274,    -1,    -1,    -1,    -1,   279,    30,    31,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    63,
      64,    65,    66,    67,    68,    69,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    81,    -1,    -1,
      84,    63,    64,    -1,    -1,    89,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,   101,   102,    -1,
      -1,    -1,   106,    -1,   108,    -1,    -1,    -1,    -1,   113,
     114,   115,   116,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     124,    -1,    -1,    -1,   128,   129,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   138,    -1,   140,   141,    -1,    -1,
      -1,    -1,   146,   147,    -1,    -1,   150,   151,   152,   153,
      -1,    -1,    -1,    -1,    -1,    -1,   160,    -1,    -1,   163,
      -1,    -1,   166,   167,   168,    -1,    -1,    -1,   172,   173,
      -1,    -1,    -1,   177,   178,   179,    -1,    -1,   182,   183,
     184,   185,   186,   187,   188,   189,   190,   191,   192,   193,
     194,   195,   196,   197,   198,   199,   200,   201,   202,   203,
     204,   205,   206,   207,   208,   209,   210,   211,   212,   213,
     214,   215,   216,   217,   218,   219,   220,   221,   222,   223,
     224,   225,   226,   227,   228,   229,   230,   231,   232,   233,
     234,   235,   236,   237,   238,   239,   240,   241,   242,    -1,
     244,   245,   246,   247,    -1,   249,   250,    -1,   252,   253,
     254,    -1,   256,   257,   258,   259,   260,   261,   262,    -1,
      -1,    -1,    -1,    -1,   268,   269,    -1,   271,    -1,    -1,
      -1,     3,     4,     5,   278,     7,     8,     9,    10,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   271,
     272,   273,   274,    -1,    -1,    -1,    -1,   279,    30,    31,
      -1,    -1,    34,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    63,    64,    65,    66,    67,    68,    69,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    81,
      -1,    -1,    84,    63,    64,    -1,    -1,    89,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,   101,
     102,    -1,    -1,    -1,   106,    -1,   108,    -1,    -1,    -1,
      -1,    -1,    -1,   115,   116,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   124,    -1,    -1,    -1,   128,   129,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   138,    -1,   140,   141,
      -1,    -1,    -1,    -1,   146,   147,    -1,    -1,   150,   151,
     152,   153,    -1,    -1,    -1,    -1,    -1,    -1,   160,    -1,
      -1,   163,    -1,    -1,   166,   167,   168,    -1,    -1,    -1,
     172,   173,    -1,    -1,    -1,   177,   178,   179,    -1,    -1,
     182,   183,   184,   185,   186,   187,   188,   189,   190,   191,
     192,   193,   194,   195,   196,   197,   198,   199,   200,   201,
     202,   203,   204,   205,   206,   207,   208,   209,   210,   211,
     212,   213,   214,   215,   216,   217,   218,   219,   220,   221,
     222,   223,   224,   225,   226,   227,   228,   229,   230,   231,
     232,   233,   234,   235,   236,   237,   238,   239,   240,   241,
     242,    -1,   244,   245,   246,   247,    -1,   249,   250,    -1,
     252,   253,   254,    -1,   256,   257,   258,   259,   260,   261,
     262,    -1,    -1,    -1,    -1,    -1,   268,   269,    -1,   271,
      -1,    -1,    -1,     3,     4,     5,   278,     7,     8,     9,
      10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   271,   272,   273,   274,    -1,    -1,    -1,    -1,   279,
      30,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    63,    64,    65,    66,    67,    68,    69,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    81,    -1,    -1,    84,    63,    64,    -1,    -1,    89,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,   101,   102,    -1,    -1,    -1,   106,    -1,   108,    -1,
      -1,    -1,   112,    -1,    -1,   115,   116,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   124,    -1,    -1,    -1,   128,   129,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   138,    -1,
     140,   141,    -1,    -1,    -1,    -1,   146,   147,    -1,    -1,
     150,   151,   152,   153,    -1,    -1,    -1,    -1,    -1,    -1,
     160,    -1,    -1,   163,    -1,    -1,   166,   167,   168,    -1,
      -1,    -1,   172,   173,    -1,    -1,    -1,   177,   178,   179,
      -1,    -1,   182,   183,   184,   185,   186,   187,   188,   189,
     190,   191,   192,   193,   194,   195,   196,   197,   198,   199,
     200,   201,   202,   203,   204,   205,   206,   207,   208,   209,
     210,   211,   212,   213,   214,   215,   216,   217,   218,   219,
     220,   221,   222,   223,   224,   225,   226,   227,   228,   229,
     230,   231,   232,   233,   234,   235,   236,   237,   238,   239,
     240,   241,   242,    -1,   244,   245,   246,   247,    -1,   249,
     250,    -1,   252,   253,   254,    -1,   256,   257,   258,   259,
     260,   261,   262,    -1,    -1,    -1,    -1,    -1,   268,   269,
      -1,   271,    -1,    -1,    -1,     3,     4,     5,   278,     7,
       8,     9,    10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   271,   272,   273,   274,    -1,    -1,    -1,
      -1,   279,    30,    31,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    63,    64,    65,    66,    67,
      68,    69,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    81,    -1,    -1,    84,    63,    64,    -1,
      -1,    89,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,   101,   102,    -1,    -1,    -1,   106,    -1,
     108,    -1,    -1,    -1,   112,    -1,    -1,   115,   116,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   124,    -1,    -1,    -1,
     128,   129,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     138,    -1,   140,   141,    -1,    -1,    -1,    -1,   146,   147,
      -1,    -1,   150,   151,   152,   153,    -1,    -1,    -1,    -1,
      -1,    -1,   160,    -1,    -1,   163,    -1,    -1,   166,   167,
     168,    -1,    -1,    -1,   172,   173,    -1,    -1,    -1,   177,
     178,   179,    -1,    -1,   182,   183,   184,   185,   186,   187,
     188,   189,   190,   191,   192,   193,   194,   195,   196,   197,
     198,   199,   200,   201,   202,   203,   204,   205,   206,   207,
     208,   209,   210,   211,   212,   213,   214,   215,   216,   217,
     218,   219,   220,   221,   222,   223,   224,   225,   226,   227,
     228,   229,   230,   231,   232,   233,   234,   235,   236,   237,
     238,   239,   240,   241,   242,    -1,   244,   245,   246,   247,
      -1,   249,   250,    -1,   252,   253,   254,    -1,   256,   257,
     258,   259,   260,   261,   262,    -1,    -1,    -1,    -1,    -1,
     268,   269,    -1,   271,    -1,    -1,    -1,     3,     4,     5,
     278,     7,     8,     9,    10,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   271,   272,   273,   274,    -1,
      -1,    -1,    -1,   279,    30,    31,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    63,    64,    65,
      66,    67,    68,    69,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    81,    -1,    -1,    84,    63,
      64,    -1,    -1,    89,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,   101,   102,    -1,    -1,    -1,
     106,    -1,   108,    -1,    -1,    -1,   112,    -1,    -1,   115,
     116,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   124,    -1,
      -1,    -1,   128,   129,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   138,    -1,   140,   141,    -1,    -1,    -1,    -1,
     146,   147,    -1,    -1,   150,   151,   152,   153,    -1,    -1,
      -1,    -1,    -1,    -1,   160,    -1,    -1,   163,    -1,    -1,
     166,   167,   168,    -1,    -1,    -1,   172,   173,    -1,    -1,
      -1,   177,   178,   179,    -1,    -1,   182,   183,   184,   185,
     186,   187,   188,   189,   190,   191,   192,   193,   194,   195,
     196,   197,   198,   199,   200,   201,   202,   203,   204,   205,
     206,   207,   208,   209,   210,   211,   212,   213,   214,   215,
     216,   217,   218,   219,   220,   221,   222,   223,   224,   225,
     226,   227,   228,   229,   230,   231,   232,   233,   234,   235,
     236,   237,   238,   239,   240,   241,   242,    -1,   244,   245,
     246,   247,    -1,   249,   250,    -1,   252,   253,   254,    -1,
     256,   257,   258,   259,   260,   261,   262,    -1,    -1,    -1,
      -1,    -1,   268,   269,    -1,   271,    -1,    -1,    -1,     3,
       4,     5,   278,     7,     8,     9,    10,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   271,   272,   273,
     274,    -1,    -1,    -1,    -1,   279,    30,    31,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    63,
      64,    65,    66,    67,    68,    69,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    81,    -1,    -1,
      84,    63,    64,    -1,    -1,    89,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,   101,   102,    -1,
      -1,    -1,   106,    -1,   108,    -1,    -1,    -1,   112,    -1,
      -1,   115,   116,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     124,    -1,    -1,    -1,   128,   129,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   138,    -1,   140,   141,    -1,    -1,
      -1,    -1,   146,   147,    -1,    -1,   150,   151,   152,   153,
      -1,    -1,    -1,    -1,    -1,    -1,   160,    -1,    -1,   163,
      -1,    -1,   166,   167,   168,    -1,    -1,    -1,   172,   173,
      -1,    -1,    -1,   177,   178,   179,    -1,    -1,   182,   183,
     184,   185,   186,   187,   188,   189,   190,   191,   192,   193,
     194,   195,   196,   197,   198,   199,   200,   201,   202,   203,
     204,   205,   206,   207,   208,   209,   210,   211,   212,   213,
     214,   215,   216,   217,   218,   219,   220,   221,   222,   223,
     224,   225,   226,   227,   228,   229,   230,   231,   232,   233,
     234,   235,   236,   237,   238,   239,   240,   241,   242,    -1,
     244,   245,   246,   247,    -1,   249,   250,    -1,   252,   253,
     254,    -1,   256,   257,   258,   259,   260,   261,   262,    -1,
      -1,    -1,    -1,    -1,   268,   269,    -1,   271,    -1,    -1,
      -1,     3,     4,     5,   278,     7,     8,     9,    10,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   271,
     272,   273,   274,    -1,    -1,    -1,    -1,   279,    30,    31,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    63,    64,    65,    66,    67,    68,    69,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    81,
      -1,    -1,    84,    63,    64,    -1,    -1,    89,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,   101,
     102,    -1,    -1,    -1,   106,    -1,   108,    -1,    -1,    -1,
     112,    -1,    -1,   115,   116,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   124,    -1,    -1,    -1,   128,   129,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   138,    -1,   140,   141,
      -1,    -1,    -1,    -1,   146,   147,    -1,    -1,   150,   151,
     152,   153,    -1,    -1,    -1,    -1,    -1,    -1,   160,    -1,
      -1,   163,    -1,    -1,   166,   167,   168,    -1,    -1,    -1,
     172,   173,    -1,    -1,    -1,   177,   178,   179,    -1,    -1,
     182,   183,   184,   185,   186,   187,   188,   189,   190,   191,
     192,   193,   194,   195,   196,   197,   198,   199,   200,   201,
     202,   203,   204,   205,   206,   207,   208,   209,   210,   211,
     212,   213,   214,   215,   216,   217,   218,   219,   220,   221,
     222,   223,   224,   225,   226,   227,   228,   229,   230,   231,
     232,   233,   234,   235,   236,   237,   238,   239,   240,   241,
     242,    -1,   244,   245,   246,   247,    -1,   249,   250,    -1,
     252,   253,   254,    -1,   256,   257,   258,   259,   260,   261,
     262,    -1,    -1,    -1,    -1,    -1,   268,   269,    -1,   271,
      -1,    -1,    -1,     3,     4,     5,   278,     7,     8,     9,
      10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   271,   272,   273,   274,    -1,    -1,    -1,    -1,   279,
      30,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    63,    64,    65,    66,    67,    68,    69,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    81,    -1,    -1,    84,    63,    64,    -1,    -1,    89,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,   101,   102,    -1,    -1,    -1,   106,    -1,   108,    -1,
      -1,    -1,   112,    -1,    -1,   115,   116,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   124,    -1,    -1,    -1,   128,   129,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   138,    -1,
     140,   141,    -1,    -1,    -1,    -1,   146,   147,    -1,    -1,
     150,   151,   152,   153,    -1,    -1,    -1,    -1,    -1,    -1,
     160,    -1,    -1,   163,    -1,    -1,   166,   167,   168,    -1,
      -1,    -1,   172,   173,    -1,    -1,    -1,   177,   178,   179,
      -1,    -1,   182,   183,   184,   185,   186,   187,   188,   189,
     190,   191,   192,   193,   194,   195,   196,   197,   198,   199,
     200,   201,   202,   203,   204,   205,   206,   207,   208,   209,
     210,   211,   212,   213,   214,   215,   216,   217,   218,   219,
     220,   221,   222,   223,   224,   225,   226,   227,   228,   229,
     230,   231,   232,   233,   234,   235,   236,   237,   238,   239,
     240,   241,   242,    -1,   244,   245,   246,   247,    -1,   249,
     250,    -1,   252,   253,   254,    -1,   256,   257,   258,   259,
     260,   261,   262,    -1,    -1,    -1,    -1,    -1,   268,   269,
      -1,   271,    -1,    -1,    -1,     3,     4,     5,   278,     7,
       8,     9,    10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   271,   272,   273,   274,    -1,    -1,    -1,
      -1,   279,    30,    31,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    63,    64,    65,    66,    67,
      68,    69,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    81,    -1,    -1,    84,    63,    64,    -1,
      -1,    89,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,   101,   102,    -1,    -1,    -1,   106,    -1,
     108,    -1,    -1,    -1,   112,    -1,    -1,   115,   116,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   124,    -1,    -1,    -1,
     128,   129,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     138,    -1,   140,   141,    -1,    -1,    -1,    -1,   146,   147,
      -1,    -1,   150,   151,   152,   153,    -1,    -1,    -1,    -1,
      -1,    -1,   160,    -1,    -1,   163,    -1,    -1,   166,   167,
     168,    -1,    -1,    -1,   172,   173,    -1,    -1,    -1,   177,
     178,   179,    -1,    -1,   182,   183,   184,   185,   186,   187,
     188,   189,   190,   191,   192,   193,   194,   195,   196,   197,
     198,   199,   200,   201,   202,   203,   204,   205,   206,   207,
     208,   209,   210,   211,   212,   213,   214,   215,   216,   217,
     218,   219,   220,   221,   222,   223,   224,   225,   226,   227,
     228,   229,   230,   231,   232,   233,   234,   235,   236,   237,
     238,   239,   240,   241,   242,    -1,   244,   245,   246,   247,
      -1,   249,   250,    -1,   252,   253,   254,    -1,   256,   257,
     258,   259,   260,   261,   262,    -1,    -1,    -1,    -1,    -1,
     268,   269,    -1,   271,    -1,    -1,    -1,     3,     4,     5,
     278,     7,     8,     9,    10,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   271,   272,   273,   274,    -1,
      -1,    -1,    -1,   279,    30,    31,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    63,    64,    65,
      66,    67,    68,    69,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    81,    -1,    -1,    84,    63,
      64,    -1,    -1,    89,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,   101,   102,    -1,    -1,    -1,
     106,    -1,   108,    -1,    -1,    -1,   112,    -1,    -1,   115,
     116,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   124,    -1,
      -1,    -1,   128,   129,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   138,    -1,   140,   141,    -1,    -1,    -1,    -1,
     146,   147,    -1,    -1,   150,   151,   152,   153,    -1,    -1,
      -1,    -1,    -1,    -1,   160,    -1,    -1,   163,    -1,    -1,
     166,   167,   168,    -1,    -1,    -1,   172,   173,    -1,    -1,
      -1,   177,   178,   179,    -1,    -1,   182,   183,   184,   185,
     186,   187,   188,   189,   190,   191,   192,   193,   194,   195,
     196,   197,   198,   199,   200,   201,   202,   203,   204,   205,
     206,   207,   208,   209,   210,   211,   212,   213,   214,   215,
     216,   217,   218,   219,   220,   221,   222,   223,   224,   225,
     226,   227,   228,   229,   230,   231,   232,   233,   234,   235,
     236,   237,   238,   239,   240,   241,   242,    -1,   244,   245,
     246,   247,    -1,   249,   250,    -1,   252,   253,   254,    -1,
     256,   257,   258,   259,   260,   261,   262,    -1,    -1,    -1,
      -1,    -1,   268,   269,    -1,   271,    -1,    -1,    -1,     3,
       4,     5,   278,     7,     8,     9,    10,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   271,   272,   273,
     274,    -1,    -1,    -1,    -1,   279,    30,    31,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    63,
      64,    65,    66,    67,    68,    69,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    81,    -1,    -1,
      84,    63,    64,    -1,    -1,    89,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,   101,   102,    -1,
      -1,    -1,   106,    -1,   108,    -1,    -1,    -1,   112,    -1,
      -1,   115,   116,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     124,    -1,    -1,    -1,   128,   129,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   138,    -1,   140,   141,    -1,    -1,
      -1,    -1,   146,   147,    -1,    -1,   150,   151,   152,   153,
      -1,    -1,    -1,    -1,    -1,    -1,   160,    -1,    -1,   163,
      -1,    -1,   166,   167,   168,    -1,    -1,    -1,   172,   173,
      -1,    -1,    -1,   177,   178,   179,    -1,    -1,   182,   183,
     184,   185,   186,   187,   188,   189,   190,   191,   192,   193,
     194,   195,   196,   197,   198,   199,   200,   201,   202,   203,
     204,   205,   206,   207,   208,   209,   210,   211,   212,   213,
     214,   215,   216,   217,   218,   219,   220,   221,   222,   223,
     224,   225,   226,   227,   228,   229,   230,   231,   232,   233,
     234,   235,   236,   237,   238,   239,   240,   241,   242,    -1,
     244,   245,   246,   247,    -1,   249,   250,    -1,   252,   253,
     254,    -1,   256,   257,   258,   259,   260,   261,   262,    -1,
      -1,    -1,    -1,    -1,   268,   269,    -1,   271,    -1,    -1,
      -1,     3,     4,     5,   278,     7,     8,     9,    10,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   271,
     272,   273,   274,    -1,    -1,    -1,    -1,   279,    30,    31,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    63,    64,    65,    66,    67,    68,    69,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    81,
      -1,    -1,    84,    63,    64,    -1,    -1,    89,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,   101,
     102,    -1,    -1,    -1,   106,    -1,   108,    -1,    -1,    -1,
     112,    -1,    -1,   115,   116,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   124,    -1,    -1,    -1,   128,   129,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   138,    -1,   140,   141,
      -1,    -1,    -1,    -1,   146,   147,    -1,    -1,   150,   151,
     152,   153,    -1,    -1,    -1,    -1,    -1,    -1,   160,    -1,
      -1,   163,    -1,    -1,   166,   167,   168,    -1,    -1,    -1,
     172,   173,    -1,    -1,    -1,   177,   178,   179,    -1,    -1,
     182,   183,   184,   185,   186,   187,   188,   189,   190,   191,
     192,   193,   194,   195,   196,   197,   198,   199,   200,   201,
     202,   203,   204,   205,   206,   207,   208,   209,   210,   211,
     212,   213,   214,   215,   216,   217,   218,   219,   220,   221,
     222,   223,   224,   225,   226,   227,   228,   229,   230,   231,
     232,   233,   234,   235,   236,   237,   238,   239,   240,   241,
     242,    -1,   244,   245,   246,   247,    -1,   249,   250,    -1,
     252,   253,   254,    -1,   256,   257,   258,   259,   260,   261,
     262,    -1,    -1,    -1,    -1,    -1,   268,   269,    -1,   271,
      -1,    -1,    -1,     3,     4,     5,   278,     7,     8,     9,
      10,    -1,    12,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   271,   272,   273,   274,    -1,    -1,    -1,    -1,   279,
      30,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    63,    64,    65,    66,    67,    68,    69,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    81,    -1,    -1,    84,    63,    64,    -1,    -1,    89,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,   101,   102,    -1,    -1,    -1,   106,    -1,   108,    -1,
      -1,    -1,    -1,    -1,    -1,   115,   116,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   124,    -1,    -1,    -1,   128,   129,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   138,    -1,
     140,   141,    -1,    -1,    -1,    -1,   146,   147,    -1,    -1,
     150,   151,   152,   153,    -1,    -1,    -1,    -1,    -1,    -1,
     160,    -1,    -1,   163,    -1,    -1,   166,   167,   168,    -1,
      -1,    -1,   172,   173,    -1,    -1,    -1,   177,   178,   179,
      -1,    -1,   182,   183,   184,   185,   186,   187,   188,   189,
     190,   191,   192,   193,   194,   195,   196,   197,   198,   199,
     200,   201,   202,   203,   204,   205,   206,   207,   208,   209,
     210,   211,   212,   213,   214,   215,   216,   217,   218,   219,
     220,   221,   222,   223,   224,   225,   226,   227,   228,   229,
     230,   231,   232,   233,   234,   235,   236,   237,   238,   239,
     240,   241,   242,    -1,   244,   245,   246,   247,    -1,   249,
     250,    -1,   252,   253,   254,    -1,   256,   257,   258,   259,
     260,   261,   262,    -1,    -1,    -1,    -1,    -1,   268,   269,
      -1,   271,    -1,    -1,    -1,     3,     4,     5,   278,     7,
       8,     9,    10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   271,   272,   273,   274,    -1,    -1,    -1,
      -1,   279,    30,    31,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    63,    64,    65,    66,    67,
      68,    69,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    81,    -1,    -1,    84,    63,    64,    -1,
      -1,    89,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,   101,   102,    -1,    -1,    -1,   106,    -1,
     108,    -1,    -1,    -1,    -1,    -1,    -1,   115,   116,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   124,    -1,    -1,    -1,
     128,   129,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     138,    -1,   140,   141,    -1,    -1,    -1,    -1,   146,   147,
      -1,    -1,   150,   151,   152,   153,    -1,    -1,    -1,    -1,
      -1,    -1,   160,    -1,    -1,   163,    -1,    -1,   166,   167,
     168,    -1,    -1,    -1,   172,   173,    -1,    -1,    -1,   177,
     178,   179,    -1,    -1,   182,   183,   184,   185,   186,   187,
     188,   189,   190,   191,   192,   193,   194,   195,   196,   197,
     198,   199,   200,   201,   202,   203,   204,   205,   206,   207,
     208,   209,   210,   211,   212,   213,   214,   215,   216,   217,
     218,   219,   220,   221,   222,   223,   224,   225,   226,   227,
     228,   229,   230,   231,   232,   233,   234,   235,   236,   237,
     238,   239,   240,   241,   242,    -1,   244,   245,   246,   247,
      -1,   249,   250,    -1,   252,   253,   254,    -1,   256,   257,
     258,   259,   260,   261,   262,    -1,    -1,     5,    -1,    -1,
     268,   269,    10,   271,    -1,    -1,    -1,    -1,    -1,    -1,
     278,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    31,    -1,   271,   272,   273,   274,    -1,
      -1,   277,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    63,    64,    -1,    -1,
      -1,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    63,    64,    -1,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,    -1,    -1,    -1,    -1,    63,    64,   106,    -1,
     108,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,    -1,    -1,    -1,    63,    64,    -1,    -1,    -1,
     128,   129,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,    -1,    -1,    -1,     5,    -1,    -1,   146,   147,
      10,    -1,   150,   151,   152,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   160,    -1,    -1,   163,    -1,    -1,   166,   167,
     168,    31,    -1,    -1,   172,   173,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   204,   205,   206,    -1,
      -1,    -1,   210,   211,   212,    -1,   214,    -1,   216,   217,
     218,    -1,    -1,    -1,    -1,   223,   224,    -1,    -1,   227,
     228,    -1,   230,   231,   232,   233,   234,   235,    -1,    -1,
     238,    -1,   240,    -1,   242,    -1,   106,   245,   108,   247,
      -1,    -1,   250,    -1,    -1,   253,   254,    -1,   256,   257,
      -1,   259,    -1,   261,   271,   272,   273,   274,   128,   129,
     277,   269,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     278,   279,    -1,     5,    -1,    -1,   146,   147,    10,    -1,
     150,   151,   152,   271,   272,   273,   274,    -1,    -1,   277,
     160,    -1,    -1,   163,    -1,    -1,   166,   167,   168,    31,
      -1,    -1,   172,   173,   271,   272,   273,   274,    -1,    -1,
     277,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   271,   272,   273,   274,    -1,    -1,   277,
      -1,    -1,    -1,    -1,   204,   205,   206,    -1,    -1,    -1,
     210,   211,   212,    -1,   214,    -1,   216,   217,   218,    -1,
      -1,    -1,    -1,   223,   224,    -1,    -1,   227,   228,    -1,
     230,   231,   232,   233,   234,   235,    -1,    -1,   238,    -1,
     240,    -1,   242,    -1,   106,   245,   108,   247,    -1,    -1,
     250,    -1,    -1,   253,   254,    -1,   256,   257,    -1,   259,
      -1,   261,    -1,    63,    64,    -1,   128,   129,    -1,   269,
      70,    71,    72,    73,    74,    75,    76,    77,   278,   279,
      -1,    -1,    -1,    -1,   146,   147,     5,    -1,   150,   151,
     152,    10,    -1,    -1,    -1,    -1,    -1,    -1,   160,    -1,
      -1,   163,    -1,    -1,   166,   167,   168,    -1,    -1,    -1,
     172,   173,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   204,   205,   206,    -1,    -1,    -1,   210,   211,
     212,    -1,   214,    -1,   216,   217,   218,    -1,    -1,    -1,
      -1,   223,   224,    -1,    -1,   227,   228,    -1,   230,   231,
     232,   233,   234,   235,    -1,    -1,   238,    -1,   240,    -1,
     242,    -1,    -1,   245,    -1,   247,    -1,   106,   250,   108,
      -1,   253,   254,   112,   256,   257,    -1,   259,    -1,   261,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   269,    -1,   128,
     129,    63,    64,    -1,    -1,    -1,   278,   279,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,   146,   147,     5,
      -1,   150,   151,   152,    10,    -1,    -1,    -1,    -1,    -1,
      -1,   160,    -1,    -1,   163,    -1,    -1,   166,   167,   168,
      -1,    -1,    -1,   172,   173,    31,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   271,   272,   273,   274,    -1,    -1,   277,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   204,   205,   206,    -1,    -1,
      -1,   210,   211,   212,    -1,   214,    -1,   216,   217,   218,
      -1,    -1,    -1,    -1,   223,   224,    -1,    -1,   227,   228,
      -1,   230,   231,   232,   233,   234,   235,    -1,    -1,   238,
      -1,   240,    -1,   242,    -1,    -1,   245,    -1,   247,    -1,
     106,   250,   108,    -1,   253,   254,   112,   256,   257,    -1,
     259,    -1,   261,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     269,    -1,   128,   129,    63,    64,    -1,    -1,    -1,   278,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
     146,   147,     5,    -1,   150,   151,   152,    10,    -1,    -1,
      -1,    -1,    -1,    -1,   160,    -1,    -1,   163,    -1,    -1,
     166,   167,   168,    -1,    -1,    -1,   172,   173,    31,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   271,
     272,   273,   274,    -1,    -1,   277,    -1,    -1,   204,   205,
     206,    -1,    -1,    -1,   210,   211,   212,    -1,   214,    -1,
     216,   217,   218,    -1,    -1,    -1,    -1,   223,   224,    -1,
      -1,   227,   228,    -1,   230,   231,   232,   233,   234,   235,
      -1,    -1,   238,    -1,   240,    -1,   242,    -1,    -1,   245,
      -1,   247,    -1,   106,   250,   108,    -1,   253,   254,   112,
     256,   257,    -1,   259,    -1,   261,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   269,    -1,   128,   129,    63,    64,    -1,
      -1,    -1,   278,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,   146,   147,     5,    -1,   150,   151,   152,
      10,    -1,    -1,    -1,    -1,    -1,    -1,   160,    -1,    -1,
     163,    -1,    -1,   166,   167,   168,    -1,    -1,    -1,   172,
     173,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   271,   272,   273,   274,    -1,    -1,   277,    -1,
      -1,   204,   205,   206,    -1,    -1,    -1,   210,   211,   212,
      -1,   214,    -1,   216,   217,   218,    -1,    -1,    -1,    -1,
     223,   224,    -1,    -1,   227,   228,    -1,   230,   231,   232,
     233,   234,   235,    -1,    -1,   238,    -1,   240,    -1,   242,
      -1,    -1,   245,    -1,   247,    -1,   106,   250,   108,    -1,
     253,   254,   112,   256,   257,    -1,   259,    -1,   261,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   269,    -1,   128,   129,
      -1,    -1,    -1,    -1,    -1,   278,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,     5,    -1,    -1,   146,   147,    10,    -1,
     150,   151,   152,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     160,    -1,    -1,   163,    -1,    -1,   166,   167,   168,    31,
      -1,    -1,   172,   173,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   271,   272,   273,   274,    -1,
      -1,   277,    -1,    -1,   204,   205,   206,    -1,    -1,    -1,
     210,   211,   212,    -1,   214,    -1,   216,   217,   218,    -1,
      -1,    -1,    -1,   223,   224,    -1,    -1,   227,   228,    -1,
     230,   231,   232,   233,   234,   235,    -1,    -1,   238,    -1,
     240,    -1,   242,    -1,   106,   245,   108,   247,    -1,    -1,
     250,    -1,    -1,   253,   254,    -1,   256,   257,    -1,   259,
      -1,   261,    -1,    63,    64,    -1,   128,   129,    -1,   269,
      70,    71,    72,    73,    74,    75,    76,    77,   278,    -1,
      -1,     5,    -1,    -1,   146,   147,    10,    -1,   150,   151,
     152,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   160,    -1,
      -1,   163,    -1,    -1,   166,   167,   168,    31,    -1,    -1,
     172,   173,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   181,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   204,   205,   206,    -1,    -1,    -1,   210,   211,
     212,    -1,   214,    -1,   216,   217,   218,    -1,    -1,    -1,
      -1,   223,   224,    -1,    -1,   227,   228,    -1,   230,   231,
     232,   233,   234,   235,    -1,    -1,   238,    -1,   240,    -1,
     242,    -1,   106,   245,   108,   247,    -1,    -1,   250,    -1,
      -1,   253,   254,    -1,   256,   257,    -1,   259,    -1,   261,
      -1,    63,    64,    -1,   128,   129,    -1,   269,    70,    71,
      72,    73,    74,    75,    76,    77,   278,    -1,    -1,     5,
      -1,    -1,   146,   147,    10,    -1,   150,   151,   152,    -1,
     154,    -1,    -1,    -1,    -1,    -1,   160,    -1,    -1,   163,
      -1,    -1,   166,   167,   168,    31,    -1,    -1,   172,   173,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   271,   272,   273,   274,    -1,    -1,   277,    -1,    -1,
     204,   205,   206,    -1,    -1,    -1,   210,   211,   212,    -1,
     214,    -1,   216,   217,   218,    -1,    -1,    -1,    -1,   223,
     224,    -1,    -1,   227,   228,    -1,   230,   231,   232,   233,
     234,   235,    -1,    -1,   238,    -1,   240,    -1,   242,    -1,
     106,   245,   108,   247,    -1,    -1,   250,    -1,    -1,   253,
     254,    -1,   256,   257,    -1,   259,    -1,   261,    -1,    -1,
      -1,    -1,   128,   129,    -1,   269,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   278,    -1,    -1,    -1,    -1,    -1,
     146,   147,    -1,    -1,   150,   151,   152,    -1,   154,    -1,
      -1,     5,    -1,    -1,   160,    -1,    10,   163,    -1,    -1,
     166,   167,   168,    -1,    -1,    -1,   172,   173,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    31,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   271,
     272,   273,   274,    -1,    -1,   277,    -1,    -1,   204,   205,
     206,    -1,    -1,    -1,   210,   211,   212,    -1,   214,    -1,
     216,   217,   218,    -1,    -1,    -1,    -1,   223,   224,    -1,
      -1,   227,   228,    -1,   230,   231,   232,   233,   234,   235,
      -1,    -1,   238,    -1,   240,    -1,   242,    -1,    -1,   245,
      -1,   247,    -1,    97,   250,    -1,    -1,   253,   254,    -1,
     256,   257,   106,   259,   108,   261,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   269,    -1,    -1,    -1,    -1,    -1,    63,
      64,    -1,   278,    -1,   128,   129,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   146,   147,    -1,    -1,   150,   151,   152,    -1,
      -1,    -1,    -1,     5,    -1,    -1,   160,    -1,    10,   163,
      -1,    -1,   166,   167,   168,    -1,    -1,    -1,   172,   173,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    31,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     204,   205,   206,    -1,    -1,    -1,   210,   211,   212,    -1,
     214,    -1,   216,   217,   218,    -1,    -1,    -1,    -1,   223,
     224,    -1,    -1,   227,   228,    -1,   230,   231,   232,   233,
     234,   235,    -1,    -1,   238,    -1,   240,    -1,   242,    -1,
      -1,   245,    -1,   247,    -1,    97,   250,    -1,    -1,   253,
     254,    -1,   256,   257,   106,   259,   108,   261,    -1,    63,
      64,    -1,    -1,    -1,    -1,   269,    70,    71,    72,    73,
      74,    75,    76,    77,   278,    -1,   128,   129,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,     5,    -1,    -1,   146,   147,    10,    -1,   150,   151,
     152,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   160,    -1,
      -1,   163,    -1,    -1,   166,   167,   168,    31,    -1,    -1,
     172,   173,    -1,    -1,    -1,    -1,    -1,   271,   272,   273,
     274,    -1,    -1,   277,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   204,   205,   206,    -1,    -1,    -1,   210,   211,
     212,    -1,   214,    -1,   216,   217,   218,    -1,    -1,    -1,
      -1,   223,   224,    -1,    -1,   227,   228,    -1,   230,   231,
     232,   233,   234,   235,    -1,    -1,   238,    -1,   240,    -1,
     242,    -1,   106,   245,   108,   247,    -1,    -1,   250,    -1,
      -1,   253,   254,    -1,   256,   257,    -1,   259,    -1,   261,
      -1,    63,    64,    -1,   128,   129,    -1,   269,    70,    71,
      72,    73,    74,    75,    76,    77,   278,    -1,    -1,     5,
      -1,    -1,   146,   147,    10,    -1,   150,   151,   152,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   160,    -1,    -1,   163,
      -1,    -1,   166,   167,   168,    31,    -1,    -1,   172,   173,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   271,   272,   273,
     274,    -1,    -1,   277,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     204,   205,   206,    -1,    -1,    -1,   210,   211,   212,    -1,
     214,    -1,   216,   217,   218,    -1,    -1,    -1,    -1,   223,
     224,    -1,    -1,   227,   228,    -1,   230,   231,   232,   233,
     234,   235,    -1,    -1,   238,    -1,   240,    -1,   242,    -1,
     106,   245,   108,   247,    -1,    -1,   250,    -1,    -1,   253,
     254,    -1,   256,   257,    -1,   259,    -1,   261,    -1,    -1,
      -1,    -1,   128,   129,    -1,   269,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   278,    -1,    -1,    -1,    -1,    -1,
     146,   147,    -1,    -1,   150,   151,   152,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   160,    -1,    -1,   163,    -1,    -1,
     166,   167,   168,    -1,    63,    64,   172,   173,    -1,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   271,
     272,   273,   274,    -1,    -1,   277,    -1,    -1,   204,   205,
     206,    -1,    -1,    -1,   210,   211,   212,    -1,   214,    -1,
     216,   217,   218,    -1,    -1,    -1,    -1,   223,   224,    -1,
      -1,   227,   228,    -1,   230,   231,   232,   233,   234,   235,
      -1,    -1,   238,    -1,   240,    -1,   242,    -1,    -1,   245,
      -1,   247,    -1,    -1,   250,    -1,    -1,   253,   254,    -1,
     256,   257,    -1,   259,    -1,   261,    -1,    -1,     4,     5,
       6,    -1,    -1,   269,    -1,    11,    -1,    -1,    -1,    15,
      -1,    17,   278,    19,    20,    21,    22,    23,    24,    -1,
      26,    27,    28,    29,    30,    31,    32,    33,    -1,    35,
      36,    37,    -1,    -1,    -1,    -1,    42,    -1,    -1,    45,
      -1,    -1,    -1,    -1,    -1,    -1,    52,    53,    54,    55,
      56,    57,    -1,    -1,    -1,    61,    62,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    78,    79,    80,    81,    82,    83,    -1,    -1,
      -1,    -1,    -1,    89,    90,    91,    92,    93,    94,    95,
      96,    -1,    98,    99,   100,    -1,    -1,   103,   104,   105,
      -1,   107,    -1,   109,   110,    -1,    -1,    -1,    -1,   115,
     116,    -1,   271,   272,   273,   274,    -1,   123,   277,   125,
     126,   127,   128,   129,   130,   131,   132,   133,   134,   135,
     136,   137,   138,   139,   140,   141,   142,   143,    -1,    -1,
     146,   147,    -1,    -1,   150,   151,   152,   153,    -1,    -1,
      -1,    -1,    -1,    -1,   160,   161,   162,   163,    -1,    -1,
      -1,    -1,   168,   169,    -1,   171,    -1,    -1,   174,   175,
     176,   177,   178,   179,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   204,   205,
     206,    -1,    -1,    -1,    -1,   211,    -1,    63,    64,    -1,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   239,    -1,    -1,    -1,   243,    -1,     4,
       5,     6,   248,    -1,    -1,   251,    11,    -1,    -1,   255,
      15,    -1,    17,    -1,    19,    20,    21,    22,    23,    24,
      -1,    26,    27,    28,    29,    30,    31,    32,    33,    -1,
      35,    36,    37,    -1,    -1,    -1,    -1,    42,    43,    44,
      45,    -1,    -1,    -1,    -1,    -1,    -1,    52,    53,    54,
      55,    56,    57,    -1,    -1,    -1,    61,    62,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    78,    79,    80,    81,    82,    83,    -1,
      -1,    -1,    -1,    -1,    89,    90,    91,    -1,    -1,    94,
      95,    96,    -1,    98,    99,   100,    -1,    -1,   103,   104,
      -1,    -1,   107,    -1,   109,   110,    -1,    -1,    -1,    -1,
     115,   116,    -1,    -1,    -1,    -1,    -1,    -1,   123,    -1,
     125,   126,   127,   128,   129,   130,   131,   132,   133,   134,
     135,   136,   137,   138,   139,   140,   141,   142,   143,    -1,
      -1,   146,   147,    -1,    -1,   150,   151,   152,   153,    -1,
      -1,    -1,    -1,    -1,    -1,   160,   161,   162,   163,    -1,
      -1,    -1,    -1,   168,   169,    -1,   171,    -1,    -1,   174,
     175,   176,   177,   178,   179,   271,   272,   273,   274,    -1,
      -1,   277,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   204,
     205,   206,    -1,    -1,    -1,    -1,   211,    -1,    63,    64,
      -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   239,    -1,    -1,    -1,   243,    -1,
       4,     5,     6,   248,    -1,    -1,   251,    11,    -1,    -1,
     255,    15,    -1,    17,    -1,    19,    20,    21,    22,    23,
      24,    -1,    26,    27,    28,    29,    30,    31,    32,    33,
      -1,    35,    36,    37,    38,    -1,    -1,    -1,    42,    43,
      -1,    45,    -1,    -1,    -1,    -1,    -1,    -1,    52,    53,
      54,    55,    56,    57,    63,    64,    -1,    61,    62,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
      -1,    -1,    -1,    -1,    78,    79,    80,    81,    82,    83,
      -1,    -1,    -1,    -1,    -1,    89,    90,    91,    -1,    -1,
      94,    95,    96,    -1,    98,    99,   100,    -1,    -1,   103,
     104,    -1,    -1,   107,    -1,   109,   110,    -1,    -1,    -1,
      -1,   115,   116,    -1,    -1,    -1,    -1,    -1,    -1,   123,
      -1,   125,   126,   127,   128,   129,   130,   131,   132,   133,
     134,   135,   136,   137,   138,   139,   140,   141,   142,   143,
      -1,    -1,   146,   147,    -1,    -1,   150,   151,   152,   153,
      -1,    -1,    -1,    -1,    -1,    -1,   160,   161,   162,   163,
      -1,    -1,    -1,    -1,   168,   169,    -1,   171,    -1,    -1,
     174,   175,   176,   177,   178,   179,   271,   272,   273,   274,
      63,    64,   277,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,    -1,
     204,   205,   206,    63,    64,    -1,    -1,   211,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    63,    64,
      -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,    -1,   239,    -1,    -1,    -1,   243,
      -1,    -1,    -1,    -1,   248,    63,    64,   251,    -1,    -1,
      -1,   255,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,   271,   272,   273,   274,    63,    64,   277,    -1,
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
      77,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,    -1,   271,   272,
     273,   274,    63,    64,   277,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,    -1,    -1,
      -1,   271,   272,   273,   274,    -1,    -1,   277,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   271,   272,   273,   274,
      63,    64,   277,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   271,   272,   273,   274,    63,    64,   277,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,    -1,   271,   272,   273,   274,    -1,    -1,
     277,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   271,
     272,   273,   274,    -1,    -1,   277,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   271,   272,   273,   274,    -1,    -1,
     277,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   271,
     272,   273,   274,    -1,    -1,   277,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   271,   272,   273,   274,    -1,    -1,
     277,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   271,
     272,   273,   274,    -1,    -1,   277,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   271,   272,   273,   274,    -1,    -1,
     277,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   271,
     272,   273,   274,    63,    64,   277,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,    -1,
     271,   272,   273,   274,    63,    64,   277,    -1,    -1,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    63,
      64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,    -1,    -1,    -1,   271,   272,
     273,   274,    63,    64,   277,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   271,   272,   273,   274,    63,
      64,   277,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    63,    64,    -1,    -1,    -1,    -1,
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
      -1,   271,   272,   273,   274,    63,    64,   277,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,   271,   272,   273,   274,    -1,    -1,   277,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   271,   272,   273,
     274,    63,    64,   277,    -1,    -1,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,
     271,   272,   273,   274,    63,    64,   277,    -1,    -1,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   271,   272,   273,
     274,    -1,    -1,   277,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   271,   272,   273,   274,    -1,    -1,   277,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   271,   272,   273,
     274,    -1,    -1,   277,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   271,   272,   273,   274,    -1,    -1,   277,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   271,   272,   273,
     274,    -1,    -1,   277,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   271,   272,   273,   274,    -1,    -1,   277,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   271,   272,   273,
     274,    -1,    -1,   277,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   271,   272,   273,   274,    63,    64,   277,    -1,
      -1,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,    -1,   271,   272,   273,   274,    63,    64,   277,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,    -1,   271,
     272,   273,   274,    63,    64,   277,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,    -1,
      -1,    -1,   271,   272,   273,   274,    63,    64,   277,    -1,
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
      77,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   271,   272,   273,   274,    63,    64,
     277,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,    -1,   271,   272,   273,   274,    -1,
      -1,   277,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     271,   272,   273,   274,    63,    64,   277,    -1,    -1,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
      -1,   271,   272,   273,   274,    63,    64,   277,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,    -1,    -1,   271,   272,   273,   274,    -1,    -1,
     277,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   271,
     272,   273,   274,    -1,    -1,   277,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   271,   272,   273,   274,    -1,    -1,
     277,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   271,
     272,   273,   274,    -1,    -1,   277,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   271,   272,   273,   274,    -1,    -1,
     277,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   271,
     272,   273,   274,    -1,    -1,   277,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   271,   272,   273,   274,    -1,    -1,
     277,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   271,
     272,   273,   274,    63,    64,   277,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   271,   272,   273,   274,
      63,    64,   277,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    63,    64,    -1,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,   271,   272,   273,   274,    63,    64,   277,    -1,
      -1,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,    -1,   271,   272,   273,   274,    63,    64,   277,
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
      76,    77,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,    -1,    -1,
      -1,   271,   272,   273,   274,    63,    64,   277,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   271,   272,
     273,   274,    -1,    -1,   277,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   271,   272,   273,   274,    63,    64,   277,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,    -1,   271,   272,   273,   274,    63,    64,
     277,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,    -1,   271,   272,   273,   274,    -1,
      -1,   277,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     271,   272,   273,   274,    -1,    -1,   277,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   271,   272,   273,   274,    -1,
      -1,   277,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     271,   272,   273,   274,    -1,    -1,   277,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   271,   272,   273,   274,    -1,
      -1,   277,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     271,   272,   273,   274,    -1,    -1,   277,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   271,   272,   273,   274,    -1,
      -1,   277,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     271,   272,   273,   274,    63,    64,   277,    -1,    -1,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
      -1,    -1,    -1,   271,   272,   273,   274,    63,    64,   277,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   271,   272,   273,   274,    63,
      64,   277,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,    -1,   271,   272,   273,   274,
      63,    64,   277,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    63,    64,    -1,    -1,    -1,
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
      -1,    -1,   271,   272,   273,   274,    63,    64,   277,    -1,
      -1,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,    -1,    -1,    -1,   271,   272,   273,   274,    -1,
      -1,   277,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     271,   272,   273,   274,    -1,    -1,   277,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   271,   272,   273,
     274,    -1,    -1,   277,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   271,   272,
     273,   274,    -1,    -1,   277,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   271,   272,   273,   274,    -1,    -1,   277,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   271,   272,
     273,   274,    -1,    -1,   277,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   271,   272,   273,   274,    -1,    -1,   277,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   271,   272,
     273,   274,    -1,    -1,   277,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   271,   272,   273,   274,    -1,    -1,   277,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   271,   272,
     273,   274,    -1,    -1,   277,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   271,   272,   273,   274,    -1,    -1,   277,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   271,   272,   273,   274,    -1,    -1,
     277
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int16 yystos[] =
{
       0,   263,   264,   265,   266,   267,   282,     4,     5,     6,
      11,    15,    17,    19,    20,    21,    22,    23,    26,    27,
      28,    29,    30,    31,    32,    33,    35,    36,    37,    42,
      45,    52,    53,    54,    55,    56,    57,    61,    62,    78,
      79,    80,    81,    82,    83,    89,    90,    91,    94,    95,
      96,    98,    99,   100,   103,   104,   107,   109,   110,   115,
     116,   123,   125,   126,   127,   128,   129,   130,   131,   132,
     133,   134,   135,   136,   137,   138,   139,   140,   141,   142,
     143,   146,   147,   150,   151,   152,   153,   160,   161,   162,
     163,   168,   169,   171,   174,   175,   176,   177,   178,   179,
     204,   205,   206,   211,   239,   243,   248,   251,   255,   283,
     284,   287,   288,   295,   296,   298,   299,   303,   316,   317,
     322,   328,   335,   343,   351,   354,   358,   361,   367,     3,
       4,     5,     7,     8,     9,    10,    30,    31,    63,    64,
      65,    66,    67,    68,    69,    81,    84,    89,   101,   102,
     106,   108,   115,   116,   124,   128,   129,   138,   140,   141,
     146,   147,   150,   151,   152,   153,   160,   163,   166,   167,
     168,   172,   173,   177,   178,   179,   182,   183,   184,   185,
     186,   187,   188,   189,   190,   191,   192,   193,   194,   195,
     196,   197,   198,   199,   200,   201,   202,   203,   204,   205,
     206,   207,   208,   209,   210,   211,   212,   213,   214,   215,
     216,   217,   218,   219,   220,   221,   222,   223,   224,   225,
     226,   227,   228,   229,   230,   231,   232,   233,   234,   235,
     236,   237,   238,   239,   240,   241,   242,   244,   245,   246,
     247,   249,   250,   252,   253,   254,   256,   257,   258,   259,
     260,   261,   262,   268,   269,   271,   278,   301,   302,   304,
     311,   313,   316,   317,   146,   147,   150,   151,   168,   278,
     301,   287,   316,   317,   322,     0,    75,   278,    75,   278,
     336,   355,   359,     4,     7,   314,   314,   314,    34,   304,
     289,   290,   301,   318,   319,   318,   301,    28,     7,   344,
     352,   304,    58,    60,    61,   280,   398,   293,   301,   304,
       4,     5,   315,   304,   301,   304,   301,   304,     4,     5,
     378,   379,    10,   271,   272,   312,   313,   380,   314,    89,
      97,   280,   301,   304,   399,    89,    97,   111,   399,   399,
      81,    82,    88,    95,   112,   304,   310,    12,    53,   310,
     112,   310,    59,    89,    90,    91,    96,    95,   304,   296,
     303,   278,   301,   301,   301,   111,   145,   148,   149,   310,
      90,    91,    92,    93,    94,   105,   111,   112,   117,   118,
     119,   120,   121,   122,   169,   310,   310,   112,   310,   112,
     310,    95,   112,   310,    61,    95,   112,   144,   310,   310,
      22,    61,   112,   310,   112,   310,   112,   310,   112,   301,
     301,   301,    61,   112,   112,   144,   145,   310,   112,   310,
     112,   310,   112,   310,   310,   310,    95,   144,   145,   155,
     158,   310,    95,   144,   145,   158,   310,    95,   144,   145,
     155,   156,   157,   158,   310,    61,    95,   144,   145,   154,
     158,   310,   112,   310,   112,   310,   112,   301,   112,   301,
     112,   301,   164,    95,   112,   113,   145,   304,   301,   181,
     301,   301,   301,    98,   181,   181,   112,   278,   278,   278,
     278,   278,   301,   399,   301,   301,   301,    44,   285,    92,
      93,   105,    75,    75,    24,   278,   278,   278,   278,   304,
     278,   278,   278,   278,   278,   278,   113,   114,   278,   278,
     278,   278,   113,   113,   170,   278,   113,   159,   113,   159,
     113,   113,   113,   113,   114,   159,   113,   114,   159,   113,
     114,   159,   113,   114,   159,   113,   113,   166,   165,   278,
     113,   159,   301,   310,   180,   180,   113,   278,   278,   278,
     278,   278,   278,   278,   278,   278,   278,   278,   278,   278,
     278,   278,   278,   278,   278,   278,   278,   278,   278,   278,
     278,   278,   278,   278,   278,   278,   278,   278,   278,   278,
     278,   278,   278,   278,   278,   278,   278,   167,   167,   301,
     278,   278,   278,   278,   278,   278,   278,   278,   278,   278,
     278,   278,   278,   278,   278,   278,   278,   278,   278,   278,
     278,   278,   278,   278,   278,   278,   278,   278,   278,   278,
     278,   278,   278,   278,   304,   301,   304,    70,    71,    72,
      73,    74,    75,    76,   272,    44,    63,    64,    70,    71,
      72,    73,    74,    75,    76,    77,   271,   272,   273,   274,
     301,    44,    44,    44,   304,   318,   301,   318,     4,   304,
     284,    35,    36,    20,    21,     4,     5,   329,   330,     4,
       5,   331,   332,   301,   304,   320,   321,   301,   304,   346,
     284,   362,   368,   278,    58,   278,     4,     7,   278,   301,
     304,   381,    58,    60,    61,   280,   383,   396,   278,   278,
     277,   277,   277,   278,   278,   277,   313,   313,   277,   304,
     301,   304,    11,   277,   277,   310,   301,   301,   301,   301,
     277,   310,   294,    12,   277,   297,   301,   277,   310,    12,
     310,     4,     5,   307,   308,   297,   297,   301,   301,   301,
     297,   310,   310,   310,   310,   310,   310,   310,   301,   301,
     310,   310,   310,   307,   310,   304,   297,   297,   301,   277,
     301,   277,   301,   301,   297,   301,   301,   301,   301,   297,
     277,   301,   301,   301,   297,   301,   297,   301,   277,   301,
     277,   277,   277,   301,   301,   301,   301,   301,   297,   301,
     297,   301,   297,   301,   297,   297,   297,   301,   301,   301,
     301,   301,   297,   301,   301,   301,   301,   297,   301,   301,
     301,   301,   301,   301,   301,   297,   301,   301,   301,   154,
     301,   301,   301,   297,   301,   277,   301,   277,   301,   277,
     301,   277,   301,   277,   301,   301,   301,   301,   304,   301,
     277,   277,   277,   304,   304,   304,   304,     5,   300,   300,
     300,   279,   304,   301,   277,   277,   277,   277,    43,   310,
     310,   310,   304,   301,   323,   318,   318,   304,   304,   304,
     304,   304,   304,    97,   301,   399,   399,   301,   307,   308,
     307,   308,   310,   304,   301,   301,   304,   309,   301,   301,
     301,   301,   301,   301,   301,   301,   301,   301,   301,   301,
     301,   301,   301,   301,   301,   301,   154,   301,   301,   301,
     301,   278,   301,   278,   278,   277,   277,   301,   301,   304,
     304,   304,   304,   304,   304,   304,   304,   304,   304,   399,
     304,   304,   304,   304,   304,   304,   304,   304,   279,   304,
     301,   301,   301,   301,   301,   304,   304,   301,   304,   279,
     304,   304,   301,   304,   301,   304,   301,   301,   279,   301,
     279,   301,   279,   301,   279,   301,   301,   301,   301,   279,
     279,   301,   301,   301,   304,   301,   301,   301,   301,   301,
     301,   301,   301,   399,   301,   318,   318,   301,   304,   301,
     301,   301,   301,   301,   279,   279,   301,   300,   301,   300,
     301,   301,   301,   279,   279,   301,   301,   301,   301,   301,
     301,   301,   301,   306,   305,   304,   304,   304,   304,   304,
     304,   304,   304,   304,   304,   304,   304,   279,   279,    75,
     356,    14,    16,    18,    41,    44,    49,   360,   291,   292,
     278,   278,   277,   278,   278,   277,   277,    43,   345,    14,
      16,    18,    41,    44,    49,   353,    46,   284,   304,   278,
     301,   304,    51,   382,   276,   277,   278,    58,   278,     4,
       7,   278,    10,   397,   318,   318,     4,     5,   304,   304,
     318,   318,   379,    10,   312,   277,    86,    87,    97,   301,
     304,   297,   277,   304,   383,   310,   277,   301,   310,   297,
     278,   278,   279,   279,   304,   304,   277,   310,   277,   297,
     277,   297,   277,   297,   297,   277,   277,   277,   297,   277,
     297,   277,   310,   310,   277,   301,   277,   301,   277,   310,
     277,   277,   277,   310,   301,   277,   277,   277,   310,   277,
     310,   277,   301,   277,   304,   301,   301,   277,   277,   277,
     277,   277,   310,   277,   310,   277,   310,   277,   310,   310,
     310,   277,   277,   277,   310,   277,   277,   277,   310,   277,
     277,   277,   277,   277,   310,   277,   277,   301,   277,   277,
     277,   310,   277,   301,   277,   301,   277,   301,   277,   301,
     277,   301,   277,   277,   277,   277,   304,   301,   301,   278,
     277,   277,   277,   279,   279,   301,   304,   301,   304,   304,
     304,   286,   277,   297,   297,     4,     5,   327,   279,   279,
     277,   277,   279,   277,   277,   277,   279,   277,   279,   277,
     279,   277,   279,   279,   277,   277,   297,   277,   277,   277,
     277,   277,   279,   277,   277,   277,   277,   301,   277,   277,
     301,   279,   301,   301,   301,   301,   277,   279,   279,   279,
     279,   279,   277,   279,   279,   277,   279,   279,   279,   279,
     279,   279,   279,   279,   279,   279,   279,   277,   279,   279,
     277,   277,   277,   279,   277,   277,   279,   277,   279,   279,
     279,   279,   279,   277,   279,   279,   279,   279,   279,   279,
     279,   279,   279,   279,   279,   279,   277,   277,   277,   277,
     277,   279,   279,   279,   279,   279,   277,   279,   279,   279,
     279,   279,   279,   277,   279,   277,   277,   277,   277,   277,
     279,   277,   277,   279,   277,   279,   279,   304,   304,   337,
     284,   304,   314,   400,   314,   401,   318,   318,   330,   318,
     318,   332,   321,    43,   347,   363,    49,    50,   369,   277,
     304,   277,   279,   279,   278,   301,   301,   304,   304,   278,
     301,   384,   385,   304,     4,     5,   375,   377,   279,   279,
     278,   278,   277,   277,   279,   279,   304,    85,    85,   277,
     277,   310,   301,   301,   277,   310,   279,   279,   277,   277,
     301,   277,   301,   310,   304,   310,   301,   310,   310,   301,
     304,   304,   304,   310,   301,   310,   304,   277,   277,   304,
     277,   304,   277,   301,   304,   277,   301,   301,   301,   277,
     277,   301,   301,   301,   304,   277,   301,   277,   304,   277,
     301,   277,   301,   301,   304,   301,   304,   277,   301,   277,
     301,   277,   304,   277,   277,   277,   301,   304,   301,   304,
     304,   277,   301,   304,   304,   277,   301,   301,   304,   301,
     301,   304,   277,   301,   304,   277,   304,   301,   304,   277,
     301,   277,   304,   277,   301,   304,   277,   301,   277,   301,
     277,   301,   301,   301,   301,   304,   277,   277,   277,   318,
     304,   304,   304,   277,   277,   288,   304,   310,   310,   324,
     304,   304,   304,   304,   304,   301,    97,   301,   301,   304,
     304,   310,   304,   301,   301,   304,   301,   301,   304,   304,
     304,   304,   301,   279,   277,   277,   277,   277,   304,   304,
     304,   304,   304,   304,   304,   304,   304,   301,   304,   301,
     301,   301,   301,   301,   301,   304,   304,   304,   304,   308,
     301,   308,   301,   301,   304,    16,    44,   357,   277,   277,
     279,   279,   279,   279,    39,    40,   349,   284,   304,   277,
     301,    58,   301,   382,   277,   304,   277,   279,   375,   375,
     279,   278,   278,   277,   318,   318,   304,   304,   277,   399,
     399,   301,   301,   277,   277,   301,   304,   304,   277,   301,
     277,   277,   297,   277,   277,   297,   277,   277,   277,   297,
     277,    12,   277,   301,   301,   301,   301,   301,   277,   301,
     301,   277,   277,   277,   301,   277,   301,   301,   277,   301,
     277,   277,   301,   277,   301,   277,   301,   301,   301,   301,
     277,   301,   301,   277,   277,   301,   277,   277,   304,   277,
     301,   301,   277,   301,   277,   277,   301,   277,   301,   277,
     301,   277,   277,   277,    12,   301,   301,   301,   279,   279,
     279,   277,   279,   301,   301,   297,   278,   279,   279,   279,
     279,   279,   279,   279,   277,   279,   279,   279,   279,   297,
     277,    12,   277,   277,   277,   301,   301,   301,   301,   279,
     279,   279,   279,   279,   277,   279,   279,   279,   277,   279,
     279,   279,   277,   277,   277,   279,   277,   279,   279,   279,
     277,   277,   279,   277,   279,   279,   277,   279,   279,   279,
      12,   314,   314,   346,    43,    38,   364,   279,   304,   279,
     278,   277,   304,   277,   301,    58,   391,   386,   318,   318,
     376,   279,   279,   301,   301,   301,   304,   277,   277,   304,
     277,   301,   301,   310,   301,   301,   310,   304,   304,   304,
     310,   304,   304,   301,   277,   277,   277,   277,   304,   277,
     277,   301,   304,   304,   277,   301,   277,   277,   304,   304,
     301,   304,   277,   301,   277,   304,   277,   277,   277,   277,
     301,   277,   277,   301,   304,   301,   277,   304,   304,   304,
     277,   277,   304,   301,   301,   277,   301,   304,   277,   301,
     277,   301,   301,   301,   304,    75,    75,   304,    75,   277,
     310,     4,     5,   333,   334,   301,   304,   301,   310,   301,
     301,   304,   279,   279,   277,   304,   301,   301,   301,   304,
     304,   301,   304,   301,   301,   304,   348,   350,    48,   371,
      60,    61,   279,    58,   304,   301,   279,   304,   279,   278,
     397,   375,   279,   279,   375,   277,   277,   301,   301,   301,
     277,   297,   277,   277,   277,   297,   277,   277,   277,   301,
     304,   304,   301,   277,   304,   301,   277,   301,   277,   301,
     304,   277,   277,   301,   301,   277,   304,   304,   301,   301,
     304,   301,   277,   304,   277,   277,   277,   304,   301,   277,
     277,   301,   277,   277,   301,   277,   301,   277,   277,   301,
     301,   279,   301,   304,   278,   278,   277,   279,   279,   277,
     277,   301,   279,   279,   279,   279,   279,   279,   279,   279,
     279,   279,    13,   341,   284,   284,   304,    47,   370,   278,
     278,   277,   279,    60,    61,   387,   279,    58,   392,   304,
     375,   301,   304,   301,   310,   304,   301,   304,   310,   304,
     304,   301,   277,   277,   277,   277,   304,   277,   277,   304,
     277,   304,   277,   277,   304,   304,   277,   277,   304,   277,
     277,   277,   277,   304,   277,   304,   304,   304,   277,   277,
     304,   301,   301,   301,   277,   301,   304,   277,   301,   304,
      75,   279,   279,   334,   325,   304,   301,   304,   338,    46,
     374,   284,   365,   301,   304,   304,   393,   278,   397,   388,
     278,   397,   277,   277,   277,   277,   277,   277,   277,   277,
     301,   301,   301,   301,   277,   301,   301,   277,   304,   301,
     304,   277,   301,   304,   304,   301,   301,   301,   301,   277,
     277,   277,   301,   301,   277,   301,   277,   277,   301,   277,
     301,   284,   279,   284,   372,    14,    16,    18,    41,    44,
      49,   366,   277,   279,   277,   279,   397,   301,   375,   397,
     304,   375,   304,   301,   301,   304,   301,   301,   301,   301,
     277,   304,   304,   277,   277,   277,   304,   277,   277,   304,
     301,   304,   277,   301,   301,   301,   277,   301,    25,    44,
     326,   339,   284,   301,   304,   375,   277,   279,   375,   277,
     279,   277,   277,   301,   304,   301,   304,   301,   301,   277,
     301,   277,   301,   277,    14,    16,    18,    41,    44,    49,
     340,   373,   279,   279,   301,   394,   304,   389,   301,   301,
     277,   277,   304,   301,   301,     4,   342,   371,   279,   397,
     279,   397,   277,   301,   301,   277,   395,   375,   390,   375,
     301,   277,   301,   397,   397,   301,   375,   375
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int16 yyr1[] =
{
       0,   281,   282,   282,   282,   282,   282,   283,   284,   285,
     286,   284,   287,   287,   287,   287,   288,   288,   288,   288,
     288,   288,   288,   288,   288,   288,   288,   288,   288,   288,
     288,   289,   288,   290,   288,   288,   288,   288,   288,   288,
     288,   291,   288,   292,   288,   288,   288,   288,   288,   288,
     288,   288,   288,   288,   288,   293,   288,   294,   288,   288,
     288,   288,   288,   288,   288,   288,   288,   288,   288,   288,
     288,   288,   288,   288,   288,   288,   288,   288,   288,   288,
     288,   288,   288,   288,   288,   288,   288,   288,   288,   288,
     288,   288,   288,   288,   288,   288,   288,   288,   288,   288,
     288,   288,   288,   288,   288,   288,   288,   288,   288,   288,
     288,   288,   288,   288,   288,   288,   288,   288,   288,   288,
     288,   288,   288,   288,   288,   288,   288,   288,   288,   288,
     288,   288,   288,   288,   288,   288,   288,   288,   288,   288,
     288,   288,   288,   288,   288,   288,   288,   288,   288,   288,
     288,   288,   288,   288,   288,   288,   288,   288,   288,   288,
     288,   288,   288,   288,   288,   288,   288,   288,   288,   288,
     288,   288,   288,   288,   288,   288,   288,   288,   288,   288,
     288,   288,   288,   288,   288,   288,   288,   288,   288,   288,
     288,   288,   288,   288,   288,   288,   288,   288,   288,   288,
     288,   288,   288,   288,   288,   288,   288,   288,   288,   288,
     288,   288,   288,   288,   288,   288,   288,   288,   288,   288,
     288,   288,   288,   288,   288,   288,   288,   288,   288,   288,
     288,   288,   288,   288,   288,   288,   288,   288,   288,   288,
     288,   288,   288,   288,   288,   288,   288,   288,   288,   288,
     288,   288,   288,   288,   288,   288,   288,   288,   288,   295,
     295,   295,   295,   295,   296,   296,   296,   296,   296,   296,
     297,   297,   298,   298,   298,   298,   298,   299,   299,   300,
     300,   301,   301,   301,   301,   301,   301,   302,   302,   302,
     302,   302,   302,   302,   302,   302,   302,   302,   302,   302,
     302,   302,   302,   302,   302,   302,   302,   302,   302,   302,
     302,   302,   302,   302,   302,   302,   302,   302,   302,   302,
     302,   302,   302,   302,   302,   302,   302,   302,   302,   302,
     302,   302,   302,   302,   302,   302,   302,   302,   302,   302,
     302,   302,   302,   302,   302,   302,   302,   302,   302,   302,
     302,   302,   303,   303,   305,   304,   306,   304,   304,   304,
     304,   304,   304,   304,   304,   304,   304,   304,   304,   304,
     304,   304,   304,   304,   304,   304,   304,   304,   304,   304,
     304,   304,   304,   304,   304,   304,   304,   304,   304,   304,
     307,   308,   309,   310,   311,   311,   311,   311,   311,   311,
     311,   311,   311,   311,   311,   311,   311,   311,   311,   311,
     311,   311,   311,   311,   311,   311,   311,   311,   311,   311,
     311,   311,   311,   311,   311,   311,   311,   311,   311,   311,
     311,   311,   311,   311,   311,   311,   311,   311,   311,   311,
     311,   311,   311,   311,   311,   311,   311,   311,   311,   311,
     311,   311,   311,   311,   311,   311,   311,   311,   311,   311,
     311,   311,   311,   311,   311,   311,   311,   311,   311,   311,
     311,   311,   311,   311,   311,   311,   311,   311,   311,   311,
     311,   311,   311,   311,   311,   311,   311,   311,   311,   311,
     311,   311,   311,   311,   311,   312,   312,   312,   313,   313,
     313,   313,   314,   314,   315,   315,   315,   315,   316,   317,
     319,   318,   320,   320,   320,   321,   321,   323,   324,   325,
     322,   326,   326,   327,   327,   328,   328,   328,   328,   329,
     329,   330,   330,   330,   330,   331,   331,   332,   332,   332,
     332,   333,   333,   333,   334,   334,   334,   334,   336,   337,
     338,   339,   335,   340,   340,   340,   340,   340,   340,   341,
     341,   342,   342,   344,   343,   345,   345,   346,   346,   347,
     348,   347,   349,   350,   349,   352,   351,   353,   353,   353,
     353,   353,   353,   355,   356,   354,   357,   357,   359,   358,
     360,   360,   360,   360,   360,   360,   362,   363,   364,   365,
     361,   366,   366,   366,   366,   366,   366,   368,   367,   369,
     369,   370,   370,   371,   372,   373,   371,   374,   374,   375,
     376,   375,   377,   377,   377,   377,   378,   378,   379,   379,
     379,   379,   380,   380,   380,   380,   381,   381,   381,   381,
     381,   382,   382,   382,   384,   383,   385,   383,   386,   383,
     387,   383,   388,   383,   389,   383,   390,   383,   391,   383,
     392,   383,   393,   383,   394,   383,   395,   383,   396,   383,
     397,   397,   398,   398,   398,   398,   398,   398,   398,   398,
     398,   398,   398,   398,   398,   398,   399,   399,   400,   400,
     401,   401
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
       2,     4,     4,     5,     7,     3,     2,     3,     4,     5,
       3,     2,     4,     3,     8,     6,     6,     2,     2,     5,
       7,     4,     6,     5,     2,     2,     2,     9,     3,     5,
       7,     9,     3,     8,     3,     3,     7,     5,    11,     7,
       5,     7,     7,    11,     7,     9,    13,    11,     9,    11,
       5,     3,     6,     4,     6,     1,     2,     2,     2,     6,
       3,     3,     3,     3,    10,    10,     5,    10,     5,     8,
       5,    10,    12,     5,     5,     3,    10,     5,     5,     3,
      11,    14,    16,     7,     7,    11,     5,     6,     7,     9,
      12,     9,    14,     5,     7,     7,    11,     4,    10,     5,
       5,     5,    12,     7,    12,     7,     9,    10,     5,     8,
       8,    10,     5,     7,     5,     5,     5,     3,     3,    10,
       5,     5,     5,     3,    10,     5,     9,     7,     5,     5,
       7,     5,     3,     5,     5,     3,    12,    15,    11,     5,
       6,     5,     3,    11,    10,     5,     6,     9,     8,     7,
       9,    10,     9,    11,    12,    13,    11,     3,     9,     5,
       6,     7,     7,    13,     3,    11,    15,     2,     3,     2,
       2,     1,     1,     3,     4,     4,     4,     4,     4,     4,
       1,     1,     2,     1,     2,     2,     8,     6,     6,     0,
       1,     1,     2,     2,     3,    10,     8,     8,     8,     3,
       1,     1,     6,     4,     4,     6,     6,     4,     6,     1,
       4,     1,     1,     1,     1,     3,     3,     6,     6,     8,
       6,     4,     6,     8,     4,     1,     3,     4,     4,     4,
       4,     4,     4,     4,     6,     8,     8,     4,     4,     4,
       4,     4,     6,     1,     3,     1,     3,     4,     3,     3,
       6,     8,     3,     3,     5,     5,     5,     7,     3,     4,
       5,     2,     1,     3,     3,     4,     1,     3,     7,     6,
       6,     4,     6,     4,     6,    10,     4,     4,     4,     8,
       6,     4,     3,     3,     0,     4,     0,     4,     2,     3,
       3,     3,     3,     3,     3,     3,     4,     6,     1,     4,
       4,     6,     6,     1,     1,     3,     3,     3,     3,     3,
       2,     3,     3,     3,     3,     3,     3,     3,     1,     3,
       3,     3,     5,     3,     4,     4,     4,     4,     4,     4,
       6,     4,     4,     6,     4,     4,     4,     4,     4,     4,
       4,     4,     4,     6,     4,     3,     6,     6,     4,     4,
       4,     4,     6,     6,     8,     6,     8,     4,     4,     4,
       8,     4,     4,     4,     4,     1,     3,     4,     1,     3,
       4,     1,     3,     4,     1,     3,     6,     6,     4,     6,
       6,     6,     4,     8,     6,     8,     6,     4,     4,     4,
       6,     6,     6,     8,     4,     2,     5,     5,     7,     5,
       3,     2,     1,     2,     1,     1,     3,     3,     3,     3,
       3,     3,     3,     3,     4,     3,     5,     5,     3,     3,
       5,     7,     9,     7,     4,     1,     2,     2,     1,     1,
       1,     1,     1,     1,     4,     6,     4,     6,     4,     4,
       0,     2,     0,     1,     3,     1,     1,     0,     0,     0,
      11,     1,     1,     1,     1,     0,     1,     1,     2,     1,
       3,     1,     1,     4,     4,     1,     3,     1,     1,     4,
       4,     0,     1,     3,     1,     1,     3,     3,     0,     0,
       0,     0,    14,     1,     1,     1,     1,     1,     1,     0,
       2,     0,     1,     0,     7,     1,     2,     1,     1,     0,
       0,     5,     0,     0,     4,     0,     4,     1,     1,     1,
       1,     1,     1,     0,     0,     6,     1,     1,     0,     4,
       1,     2,     1,     1,     1,     1,     0,     0,     0,     0,
      11,     1,     1,     1,     1,     1,     1,     0,     5,     1,
       1,     0,     2,     0,     0,     0,     7,     0,     1,     1,
       0,     4,     1,     4,     1,     4,     1,     3,     1,     4,
       1,     4,     1,     1,     3,     3,     0,     2,     4,     1,
       3,     0,     2,     6,     0,     4,     0,     4,     0,     6,
       0,     9,     0,    10,     0,    13,     0,    15,     0,     7,
       0,     9,     0,    10,     0,    13,     0,    15,     0,     3,
       0,     1,     0,     2,     2,     4,     1,     4,     6,     6,
       7,    10,    12,     7,    10,    12,     2,     1,     1,     3,
       1,     3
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

  case 71: /* statement: tARRAYERASE '(' arrayref ')'  */
                                 {add_command(cARRAYERASE);}
    break;

  case 72: /* statement: tARRAYERASE '(' string_arrayref ')'  */
                                        {add_command(cARRAYERASE);}
    break;

  case 73: /* statement: tOPEN tWINDOW expression ',' expression  */
                                            {create_openwin(FALSE);}
    break;

  case 74: /* statement: tOPEN tWINDOW expression ',' expression ',' string_expression  */
         {create_openwin(TRUE);}
    break;

  case 75: /* statement: tWINDOW tORIGIN string_expression  */
                                      {add_command(cMOVEORIGIN);}
    break;

  case 76: /* statement: tDOT coordinates  */
                     {add_command(cDOT);}
    break;

  case 77: /* statement: tCLEAR tDOT coordinates  */
                            {add_command(cDOT);putindrawmode(dmCLEAR);}
    break;

  case 78: /* statement: tLINE coordinates to coordinates  */
                                     {create_line(2);}
    break;

  case 79: /* statement: tCLEAR tLINE coordinates to coordinates  */
                                            {create_line(2);putindrawmode(dmCLEAR);}
    break;

  case 80: /* statement: tLINE tTO coordinates  */
                          {create_line(1);}
    break;

  case 81: /* statement: tLINE coordinates  */
                      {create_line(1);}
    break;

  case 82: /* statement: tCLEAR tLINE tTO coordinates  */
                                 {create_line(1);putindrawmode(dmCLEAR);}
    break;

  case 83: /* statement: tCLEAR tLINE coordinates  */
                             {create_line(1);putindrawmode(dmCLEAR);}
    break;

  case 84: /* statement: tPUTBIT string_expression to expression ',' expression ',' string_expression  */
                                                                                 {add_command(cPUTBIT);}
    break;

  case 85: /* statement: tPUTBIT string_expression to expression ',' expression  */
                                                           {create_pushstr("solid"); add_command(cPUTBIT);}
    break;

  case 86: /* statement: tPUTCHAR string_expression to expression ',' expression  */
                                                            {add_command(cPUTCHAR);}
    break;

  case 87: /* statement: tNEW tCURVE  */
                {create_line(-1);}
    break;

  case 88: /* statement: tCLOSE tCURVE  */
                  {create_line(0);}
    break;

  case 89: /* statement: clear_fill_clause tCIRCLE coordinates ',' expression  */
                                                         {add_command(cCIRCLE);putindrawmode(0);}
    break;

  case 90: /* statement: clear_fill_clause tTRIANGLE coordinates to coordinates to coordinates  */
                                                                          {add_command(cTRIANGLE);putindrawmode(0);}
    break;

  case 91: /* statement: tTEXT coordinates ',' string_expression  */
                                            {add_command(cTEXT1);}
    break;

  case 92: /* statement: tTEXT coordinates ',' string_expression ',' string_expression  */
                                                                  {add_command(cTEXT2);}
    break;

  case 93: /* statement: clear_fill_clause tRECT coordinates to coordinates  */
                                                       {add_command(cRECT);putindrawmode(0);}
    break;

  case 94: /* statement: tCLOSE tWINDOW  */
                   {add_command(cCLOSEWIN);}
    break;

  case 95: /* statement: tCLEAR tWINDOW  */
                   {add_command(cCLEARWIN);}
    break;

  case 96: /* statement: tCLEAR tSCREEN  */
                   {add_command(cCLEARSCR);}
    break;

  case 97: /* statement: tWINDOW tOPEN coordinates to coordinates ',' string_expression ',' string_expression  */
                                                                                         {add_command(cYABOPENWIN);}
    break;

  case 98: /* statement: tWINDOW tCLOSE string_expression  */
                                     {add_command(cYABCLOSEWIN);}
    break;

  case 99: /* statement: tWINDOW tSET string_expression ',' string_expression  */
                                                         {add_command(cYABWINSETACTION);}
    break;

  case 100: /* statement: tWINDOW tSET string_expression ',' string_expression ',' string_expression  */
                                                                               {add_command(cYABWINSET);}
    break;

  case 101: /* statement: tWINDOW tSET string_expression ',' string_expression ',' expression ',' expression  */
                                                                                       {add_command(cYABWINSETPAIR);}
    break;

  case 102: /* statement: tWINDOW tCLEAR string_expression  */
                                     {add_command(cYABWINCLEAR);}
    break;

  case 103: /* statement: tVIEW coordinates to coordinates ',' string_expression ',' string_expression  */
                                                                                 {add_command(cYABVIEW);}
    break;

  case 104: /* statement: tVIEW tREMOVE string_expression  */
                                    {add_command(cYABVIEWREMOVE);}
    break;

  case 105: /* statement: tVIEW tDROPZONE string_expression  */
                                      {add_command(cYABVIEWDROPZONE);}
    break;

  case 106: /* statement: tVIEW tSCALE string_expression ',' string_expression ',' expression  */
                                                                        {add_command(cYABVIEWSCALE);}
    break;

  case 107: /* statement: tDRAW tSET string_expression ',' string_expression  */
                                                       {add_command(cYABDRAWSETTEXT);}
    break;

  case 108: /* statement: tDRAW tSET string_expression ',' expression ',' expression ',' expression ',' string_expression  */
                                                                                                    {add_command(cYABDRAWSETCOLOUR);}
    break;

  case 109: /* statement: tDRAW tTEXT coordinates ',' string_expression ',' string_expression  */
                                                                        {add_command(cYABDRAWTEXT);}
    break;

  case 110: /* statement: tDRAW tDOT coordinates ',' string_expression  */
                                                 {add_command(cYABDRAWDOT);}
    break;

  case 111: /* statement: tDRAW tLINE coordinates to coordinates ',' string_expression  */
                                                                 {add_command(cYABDRAWLINE);}
    break;

  case 112: /* statement: tDRAW tRECT coordinates to coordinates ',' string_expression  */
                                                                 {add_command(cYABDRAWRECT);}
    break;

  case 113: /* statement: tDRAW tROUNDRECT coordinates to coordinates ',' expression ',' expression ',' string_expression  */
                                                                                                    {add_command(cYABDRAWROUNDRECT);}
    break;

  case 114: /* statement: tDRAW tCIRCLE coordinates ',' expression ',' string_expression  */
                                                                   {add_command(cYABDRAWCIRCLE);}
    break;

  case 115: /* statement: tDRAW tELLIPSE coordinates ',' expression ',' expression ',' string_expression  */
                                                                                   {add_command(cYABDRAWELLIPSE);}
    break;

  case 116: /* statement: tDRAW tARC coordinates ',' expression ',' expression ',' expression ',' expression ',' string_expression  */
                                                                                                             {add_command(cYABDRAWARC);}
    break;

  case 117: /* statement: tDRAW tCURVE coordinates to coordinates to coordinates to coordinates ',' string_expression  */
                                                                                                {add_command(cYABDRAWCURVE);}
    break;

  case 118: /* statement: tDRAW tTRIANGLE coordinates to coordinates to coordinates ',' string_expression  */
                                                                                    {add_command(cYABDRAWTRIANGLE);}
    break;

  case 119: /* statement: tDRAW tPOLYGON coordinates to coordinates to coordinates to coordinates ',' string_expression  */
                                                                                                  {add_command(cYABDRAWPOLYGON);}
    break;

  case 120: /* statement: tDRAW tPOLYGON2 arrayref ',' string_expression  */
                                                   {add_command(cYABDRAWPOLYGON2);}
    break;

  case 121: /* statement: tDRAW tFLUSH string_expression  */
                                   {add_command(cYABDRAWFLUSH);}
    break;

  case 122: /* statement: tSCREENSHOT coordinates to coordinates ',' string_expression  */
                                                                 {add_command(cYABSCREENSHOT);}
    break;

  case 123: /* statement: tLAYOUT string_expression ',' string_expression  */
                                                    {add_command(cYABLAYOUT);}
    break;

  case 124: /* statement: tALERT string_expression ',' string_expression ',' string_expression  */
                                                                         {add_command(cYABALERT);}
    break;

  case 125: /* statement: tLOCALIZE  */
              {add_command(cYABLOCALIZE);}
    break;

  case 126: /* statement: tLOCALIZE string_expression  */
                                {add_command(cYABLOCALIZEON);}
    break;

  case 127: /* statement: tLOCALIZE tSTOP  */
                    {add_command(cYABLOCALIZESTOP);}
    break;

  case 128: /* statement: tLAUNCH string_expression  */
                              {add_command(cYABLAUNCH);}
    break;

  case 129: /* statement: tSHORTCUT string_expression ',' string_expression ',' string_expression  */
                                                                            {add_command(cYABSHORTCUT);}
    break;

  case 130: /* statement: tSOUND tSTOP expression  */
                            {add_command(cYABSOUNDSTOP);}
    break;

  case 131: /* statement: tSOUND tWAIT expression  */
                            {add_command(cYABSOUNDWAIT);}
    break;

  case 132: /* statement: tMEDIASOUND tSTOP expression  */
                                 {add_command(cYABMEDIASOUNDSTOP);}
    break;

  case 133: /* statement: tLOUDNESS tSET expression  */
                              {add_command(cYABLOUDNESSSET);}
    break;

  case 134: /* statement: tBUTTON coordinates to coordinates ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                         {add_command(cYABBUTTON);}
    break;

  case 135: /* statement: tCHECKBOX coordinates ',' string_expression ',' string_expression ',' expression ',' string_expression  */
                                                                                                           {add_command(cYABCHECKBOX);}
    break;

  case 136: /* statement: tCHECKBOX tSET string_expression ',' expression  */
                                                    {add_command(cYABCHECKBOXSET);}
    break;

  case 137: /* statement: tRADIOBUTTON coordinates ',' string_expression ',' string_expression ',' expression ',' string_expression  */
                                                                                                              {add_command(cYABRADIOBUTTON);}
    break;

  case 138: /* statement: tRADIOBUTTON tSET string_expression ',' expression  */
                                                       {add_command(cYABRADIOSET);}
    break;

  case 139: /* statement: tTEXT coordinates ',' string_expression ',' string_expression ',' string_expression  */
                                                                                        {add_command(cYABTEXT);}
    break;

  case 140: /* statement: tTEXT tSET string_expression ',' string_expression  */
                                                       {add_command(cYABTEXTALIGN);}
    break;

  case 141: /* statement: tTEXTURL coordinates ',' string_expression ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                                 {add_command(cYABTEXTURL);}
    break;

  case 142: /* statement: tTEXTCONTROL coordinates to coordinates ',' string_expression ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                                                    {add_command(cYABTEXTCONTROL);}
    break;

  case 143: /* statement: tTEXTCONTROL tSET string_expression ',' string_expression  */
                                                              {add_command(cYABTEXTCONTROLSET);}
    break;

  case 144: /* statement: tTEXTCONTROL tSET string_expression ',' expression  */
                                                       {add_command(cYABTEXTCONTROLMASK);}
    break;

  case 145: /* statement: tTEXTCONTROL tCLEAR string_expression  */
                                          {add_command(cYABTEXTCONTROLCLEAR);}
    break;

  case 146: /* statement: tTEXTEDIT coordinates to coordinates ',' string_expression ',' expression ',' string_expression  */
                                                                                                    {add_command(cYABTEXTEDIT);}
    break;

  case 147: /* statement: tTEXTEDIT tADD string_expression ',' string_expression  */
                                                           {add_command(cYABTEXTEDITADD);}
    break;

  case 148: /* statement: tTEXTEDIT tSET string_expression ',' string_expression  */
                                                           {add_command(cYABTEXTEDITSET);}
    break;

  case 149: /* statement: tTEXTEDIT tCLEAR string_expression  */
                                       {add_command(cYABTEXTEDITCLEAR);}
    break;

  case 150: /* statement: tTEXTEDIT tCOLOUR string_expression ',' string_expression ',' expression ',' expression ',' expression  */
                                                                                                           {add_command(cYABTEXTEDITCOLOUR);}
    break;

  case 151: /* statement: tSLIDER coordinates to coordinates ',' string_expression ',' string_expression ',' expression ',' expression ',' string_expression  */
                                                                                                                                       {add_command(cYABSLIDER);}
    break;

  case 152: /* statement: tSLIDER coordinates to coordinates ',' string_expression ',' string_expression ',' expression ',' expression ',' string_expression ',' string_expression  */
                                                                                                                                                             {add_command(cYABSLIDEROPT);}
    break;

  case 153: /* statement: tSLIDER tLABEL string_expression ',' string_expression ',' string_expression  */
                                                                                 {add_command(cYABSLIDERLABEL);}
    break;

  case 154: /* statement: tSLIDER tSET string_expression ',' string_expression ',' expression  */
                                                                        {add_command(cYABSLIDERMARKS);}
    break;

  case 155: /* statement: tSLIDER tCOLOUR string_expression ',' string_expression ',' expression ',' expression ',' expression  */
                                                                                                         {add_command(cYABSLIDERCOLOUR);}
    break;

  case 156: /* statement: tSLIDER tSET string_expression ',' expression  */
                                                  {add_command(cYABSLIDERSET);}
    break;

  case 157: /* statement: tSCROLLBAR string_expression ',' expression ',' string_expression  */
                                                                      {add_command(cYABSCROLLBAR);}
    break;

  case 158: /* statement: tSCROLLBAR tSET string_expression ',' string_expression ',' expression  */
                                                                           {add_command(cYABSCROLLBARSET);}
    break;

  case 159: /* statement: tSCROLLBAR tSET string_expression ',' string_expression ',' expression ',' expression  */
                                                                                          {add_command(cYABSCROLLBARRANGE);}
    break;

  case 160: /* statement: tSTATUSBAR coordinates to coordinates ',' string_expression ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                                                  {add_command(cYABSTATUSBAR);}
    break;

  case 161: /* statement: tSTATUSBAR tSET string_expression ',' string_expression ',' string_expression ',' expression  */
                                                                                                 {add_command(cYABSTATUSBARSET);}
    break;

  case 162: /* statement: tSPINCONTROL coordinates ',' string_expression ',' string_expression ',' expression ',' expression ',' expression ',' string_expression  */
                                                                                                                                            {add_command(cYABSPINCONTROL);}
    break;

  case 163: /* statement: tSPINCONTROL tSET string_expression ',' expression  */
                                                       {add_command(cYABSPINCONTROLSET);}
    break;

  case 164: /* statement: tOPTION tSET string_expression ',' string_expression ',' string_expression  */
                                                                               {add_command(cYABOPTIONTEXT);}
    break;

  case 165: /* statement: tOPTION tSET string_expression ',' string_expression ',' expression  */
                                                                        {add_command(cYABOPTIONNUMBER);}
    break;

  case 166: /* statement: tOPTION tCOLOUR string_expression ',' string_expression ',' expression ',' expression ',' expression  */
                                                                                                         {add_command(cYABOPTIONCOLOUR);}
    break;

  case 167: /* statement: tTOOLTIP string_expression ',' string_expression  */
                                                     {add_command(cYABTOOLTIP);}
    break;

  case 168: /* statement: tTABVIEW coordinates to coordinates ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                          {add_command(cYABTABVIEW);}
    break;

  case 169: /* statement: tTABVIEW tADD string_expression ',' string_expression  */
                                                          {add_command(cYABTABADD);}
    break;

  case 170: /* statement: tTABVIEW tSET string_expression ',' expression  */
                                                   {add_command(cYABTABSET);}
    break;

  case 171: /* statement: tTABVIEW tREMOVE string_expression ',' expression  */
                                                      {add_command(cYABTABREMOVE);}
    break;

  case 172: /* statement: tBOXVIEW coordinates to coordinates ',' string_expression ',' string_expression ',' expression ',' string_expression  */
                                                                                                                         {add_command(cYABBOXVIEW);}
    break;

  case 173: /* statement: tBOXVIEW tSET string_expression ',' string_expression ',' string_expression  */
                                                                                {add_command(cYABBOXVIEWSET);}
    break;

  case 174: /* statement: tSPLITVIEW coordinates to coordinates ',' string_expression ',' expression ',' expression ',' string_expression  */
                                                                                                                    {add_command(cYABSPLITVIEW);}
    break;

  case 175: /* statement: tSPLITVIEW tSET string_expression ',' string_expression ',' expression  */
                                                                           {add_command(cYABSPLITVIEWSET);}
    break;

  case 176: /* statement: tSPLITVIEW tSET string_expression ',' string_expression ',' expression ',' expression  */
                                                                                          {add_command(cYABSPLITVIEWMIN);}
    break;

  case 177: /* statement: tSTACKVIEW coordinates to coordinates ',' string_expression ',' expression ',' string_expression  */
                                                                                                     {add_command(cYABSTACKVIEW);}
    break;

  case 178: /* statement: tSTACKVIEW tSET string_expression ',' expression  */
                                                     {add_command(cYABSTACKVIEWSET);}
    break;

  case 179: /* statement: tCANVAS coordinates to coordinates ',' string_expression ',' string_expression  */
                                                                                   {add_command(cYABCANVAS);}
    break;

  case 180: /* statement: tREGION coordinates to coordinates ',' string_expression ',' string_expression  */
                                                                                   {add_command(cYABREGION);}
    break;

  case 181: /* statement: tLISTBOX coordinates to coordinates ',' string_expression ',' expression ',' string_expression  */
                                                                                                   {add_command(cYABLISTBOX);}
    break;

  case 182: /* statement: tLISTBOX tADD string_expression ',' string_expression  */
                                                          {add_command(cYABLISTBOXADD);}
    break;

  case 183: /* statement: tLISTBOX tADD string_expression ',' expression ',' string_expression  */
                                                                         {add_command(cYABLISTBOXADD2);}
    break;

  case 184: /* statement: tLISTBOX tREMOVE string_expression ',' string_expression  */
                                                             {add_command(cYABLISTBOXREMOVE);}
    break;

  case 185: /* statement: tLISTBOX tREMOVE string_expression ',' expression  */
                                                      {add_command(cYABLISTBOXREMOVE2);}
    break;

  case 186: /* statement: tLISTBOX tSELECT string_expression ',' expression  */
                                                      {add_command(cYABLISTBOXSELECT);}
    break;

  case 187: /* statement: tLISTBOX tCLEAR string_expression  */
                                      {add_command(cYABLISTBOXCLEAR);}
    break;

  case 188: /* statement: tLISTBOX tSORT string_expression  */
                                     {add_command(cYABLISTSORT);}
    break;

  case 189: /* statement: tDROPBOX coordinates to coordinates ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                          {add_command(cYABDROPBOX);}
    break;

  case 190: /* statement: tDROPBOX tADD string_expression ',' string_expression  */
                                                          {add_command(cYABDROPBOXADD);}
    break;

  case 191: /* statement: tDROPBOX tSELECT string_expression ',' expression  */
                                                      {add_command(cYABDROPBOXSELECT);}
    break;

  case 192: /* statement: tDROPBOX tREMOVE string_expression ',' expression  */
                                                      {add_command(cYABDROPBOXREMOVE);}
    break;

  case 193: /* statement: tDROPBOX tCLEAR string_expression  */
                                      {add_command(cYABDROPBOXCLEAR);}
    break;

  case 194: /* statement: tTREEBOX coordinates to coordinates ',' string_expression ',' expression ',' string_expression  */
                                                                                                   {add_command(cYABTREEBOX);}
    break;

  case 195: /* statement: tTREEBOX tADD string_expression ',' string_expression  */
                                                          {add_command(cYABTREEADD);}
    break;

  case 196: /* statement: tTREEBOX tADD string_expression ',' string_expression ',' string_expression ',' expression  */
                                                                                               {add_command(cYABTREEADDCHILD);}
    break;

  case 197: /* statement: tTREEBOX tADD string_expression ',' string_expression ',' expression  */
                                                                         {add_command(cYABTREEADDAT);}
    break;

  case 198: /* statement: tTREEBOX tREMOVE string_expression ',' string_expression  */
                                                             {add_command(cYABTREEREMOVE);}
    break;

  case 199: /* statement: tTREEBOX tREMOVE string_expression ',' expression  */
                                                      {add_command(cYABTREEREMOVE2);}
    break;

  case 200: /* statement: tTREEBOX tREMOVE string_expression ',' string_expression ',' string_expression  */
                                                                                   {add_command(cYABTREEREMOVECHILD);}
    break;

  case 201: /* statement: tTREEBOX tSELECT string_expression ',' expression  */
                                                      {add_command(cYABTREESELECT);}
    break;

  case 202: /* statement: tTREEBOX tCLEAR string_expression  */
                                      {add_command(cYABTREECLEAR);}
    break;

  case 203: /* statement: tTREEBOX tEXPAND string_expression ',' string_expression  */
                                                             {add_command(cYABTREEEXPAND);}
    break;

  case 204: /* statement: tTREEBOX tCOLLAPSE string_expression ',' string_expression  */
                                                               {add_command(cYABTREECOLLAPSE);}
    break;

  case 205: /* statement: tTREEBOX tSORT string_expression  */
                                     {add_command(cYABTREESORT);}
    break;

  case 206: /* statement: tCOLUMNBOX coordinates to coordinates ',' string_expression ',' expression ',' string_expression ',' string_expression  */
                                                                                                                           {add_command(cYABCOLUMNBOX);}
    break;

  case 207: /* statement: tCOLUMNBOX tCOLUMN string_expression ',' string_expression ',' expression ',' expression ',' expression ',' expression ',' string_expression  */
                                                                                                                                                 {add_command(cYABCOLUMNBOXCOLUMN);}
    break;

  case 208: /* statement: tCOLUMNBOX tADD string_expression ',' expression ',' expression ',' expression ',' string_expression  */
                                                                                                         {add_command(cYABCOLUMNBOXADD);}
    break;

  case 209: /* statement: tCOLUMNBOX tREMOVE string_expression ',' expression  */
                                                        {add_command(cYABCOLUMNBOXREMOVE);}
    break;

  case 210: /* statement: tCOLUMNBOX tREMOVE tCOLUMN string_expression ',' expression  */
                                                                {add_command(cYABCOLUMNBOXREMOVECOLUMN);}
    break;

  case 211: /* statement: tCOLUMNBOX tSELECT string_expression ',' expression  */
                                                        {add_command(cYABCOLUMNBOXSELECT);}
    break;

  case 212: /* statement: tCOLUMNBOX tCLEAR string_expression  */
                                        {add_command(cYABCOLUMNBOXCLEAR);}
    break;

  case 213: /* statement: tCOLUMNBOX tCOLOUR string_expression ',' string_expression ',' expression ',' expression ',' expression  */
                                                                                                            {add_command(cYABCOLUMNBOXCOLOUR);}
    break;

  case 214: /* statement: tCALENDAR coordinates ',' string_expression ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                                  {add_command(cYABCALENDAR);}
    break;

  case 215: /* statement: tCALENDAR tSET string_expression ',' string_expression  */
                                                           {add_command(cYABCALENDARSET);}
    break;

  case 216: /* statement: tCOLORCONTROL coordinates ',' string_expression ',' string_expression  */
                                                                          {add_command(cYABCOLORCONTROL);}
    break;

  case 217: /* statement: tCOLORCONTROL tSET string_expression ',' expression ',' expression ',' expression  */
                                                                                      {add_command(cYABCOLORCONTROLSET);}
    break;

  case 218: /* statement: tMENU string_expression ',' string_expression ',' string_expression ',' string_expression  */
                                                                                              {add_command(cYABMENU);}
    break;

  case 219: /* statement: tMENU tSET string_expression ',' expression ',' string_expression  */
                                                                      {add_command(cYABMENURADIO);}
    break;

  case 220: /* statement: tMENU tSET string_expression ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                   {add_command(cYABMENUOPTION);}
    break;

  case 221: /* statement: tSUBMENU string_expression ',' string_expression ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                                       {add_command(cYABSUBMENU);}
    break;

  case 222: /* statement: tSUBMENU tSET string_expression ',' string_expression ',' expression ',' string_expression  */
                                                                                               {add_command(cYABSUBMENURADIO);}
    break;

  case 223: /* statement: tSUBMENU tSET string_expression ',' string_expression ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                                            {add_command(cYABSUBMENUOPTION);}
    break;

  case 224: /* statement: tSUBSUBMENU string_expression ',' string_expression ',' string_expression ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                                                                {add_command(cYABSUBSUBMENU);}
    break;

  case 225: /* statement: tSUBSUBMENU tSET string_expression ',' string_expression ',' string_expression ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                                                                     {add_command(cYABSUBSUBMENUOPTION);}
    break;

  case 226: /* statement: tSUBSUBMENU tSET string_expression ',' string_expression ',' string_expression ',' expression ',' string_expression  */
                                                                                                                        {add_command(cYABSUBSUBMENURADIO);}
    break;

  case 227: /* statement: tCLIPBOARD tCOPY string_expression  */
                                       {add_command(cYABCLIPBOARDCOPY);}
    break;

  case 228: /* statement: tATTRIBUTE tSET string_expression ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                        {add_command(cYABATTRIBUTESET);}
    break;

  case 229: /* statement: tATTRIBUTE tCLEAR string_expression ',' string_expression  */
                                                              {add_command(cYABATTRIBUTECLEAR);}
    break;

  case 230: /* statement: tBITMAP expression ',' expression ',' string_expression  */
                                                            {add_command(cYABBITMAP);}
    break;

  case 231: /* statement: tBITMAP tGET string_expression ',' string_expression ',' string_expression  */
                                                                               {add_command(cYABBITMAPGET);}
    break;

  case 232: /* statement: tBITMAP tGET expression ',' string_expression ',' string_expression  */
                                                                        {add_command(cYABBITMAPGETSIZE);}
    break;

  case 233: /* statement: tBITMAP tGET expression ',' expression tTO expression ',' expression ',' string_expression ',' string_expression  */
                                                                                                                     {add_command(cYABBITMAPGETAREA);}
    break;

  case 234: /* statement: tBITMAP tREMOVE string_expression  */
                                      {add_command(cYABBITMAPREMOVE);}
    break;

  case 235: /* statement: tDRAW tBITMAP expression ',' expression ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                              {add_command(cYABBITMAPDRAW);}
    break;

  case 236: /* statement: tDRAW tBITMAP expression ',' expression tTO expression ',' expression ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                                                            {add_command(cYABBITMAPDRAW2);}
    break;

  case 237: /* statement: tOPEN tPRINTER  */
                   {create_openprinter(0);}
    break;

  case 238: /* statement: tOPEN tPRINTER string_expression  */
                                     {create_openprinter(1);}
    break;

  case 239: /* statement: tCLOSE tPRINTER  */
                    {add_command(cCLOSEPRN);}
    break;

  case 240: /* statement: tWAIT expression  */
                     {add_command(cWAIT);}
    break;

  case 241: /* statement: tBELL  */
          {add_command(cBELL);}
    break;

  case 242: /* statement: tINKEY  */
           {create_pushdbl(-1);create_function(fINKEY);add_command(cPOP);}
    break;

  case 243: /* statement: tINKEY '(' ')'  */
                   {create_pushdbl(-1);create_function(fINKEY);add_command(cPOP);}
    break;

  case 244: /* statement: tINKEY '(' expression ')'  */
                              {create_function(fINKEY);add_command(cPOP);}
    break;

  case 245: /* statement: tSYSTEM '(' string_expression ')'  */
                                      {create_function(fSYSTEM);
	add_command(cPOP);}
    break;

  case 246: /* statement: tPOKE string_expression ',' string_expression  */
                                                  {create_poke('s');}
    break;

  case 247: /* statement: tPOKE string_expression ',' expression  */
                                           {create_poke('d');}
    break;

  case 248: /* statement: tPOKE hashed_number ',' string_expression  */
                                              {create_poke('S');}
    break;

  case 249: /* statement: tPOKE hashed_number ',' expression  */
                                       {create_poke('D');}
    break;

  case 250: /* statement: tEND  */
         {add_command(cEND);}
    break;

  case 251: /* statement: tEXIT  */
          {create_pushdbl(0);add_command(cEXIT);}
    break;

  case 252: /* statement: tEXIT expression  */
                     {add_command(cEXIT);}
    break;

  case 253: /* statement: tDOCU  */
          {create_docu((yyvsp[0].symbol));}
    break;

  case 254: /* statement: tBIND string_expression  */
                            {add_command(cBIND);}
    break;

  case 255: /* statement: tFRNBF_FREE string_expression  */
                                  {add_command(cFRNBF_FREE);}
    break;

  case 256: /* statement: tFRNBF_SET string_expression ',' expression ',' string_expression ',' expression  */
                                                                                     {add_command(cFRNBF_SET_NUMBER);}
    break;

  case 257: /* statement: tFRNBF_SET string_expression ',' expression ',' string_expression  */
                                                                      {add_command(cFRNBF_SET_STRING);}
    break;

  case 258: /* statement: tFRNBF_SET_BUFFER string_expression ',' expression ',' string_expression  */
                                                                             {add_command(cFRNBF_SET_BUFFER);}
    break;

  case 259: /* clear_fill_clause: %empty  */
                               {drawmode=0;}
    break;

  case 260: /* clear_fill_clause: tCLEAR  */
           {drawmode=dmCLEAR;}
    break;

  case 261: /* clear_fill_clause: tFILL  */
          {drawmode=dmFILL;}
    break;

  case 262: /* clear_fill_clause: tCLEAR tFILL  */
                 {drawmode=dmFILL+dmCLEAR;}
    break;

  case 263: /* clear_fill_clause: tFILL tCLEAR  */
                 {drawmode=dmFILL+dmCLEAR;}
    break;

  case 264: /* string_assignment: tSTRSYM tEQU string_expression  */
                                                  {add_command_with_sym_and_diag(cPOPSTRSYM,dotify((yyvsp[-2].symbol),FALSE),NULL);}
    break;

  case 265: /* string_assignment: tMID '(' string_scalar_or_array ',' expression ',' expression ')' tEQU string_expression  */
                                                                                             {create_changestring(fMID);}
    break;

  case 266: /* string_assignment: tMID '(' string_scalar_or_array ',' expression ')' tEQU string_expression  */
                                                                              {create_changestring(fMID2);}
    break;

  case 267: /* string_assignment: tLEFT '(' string_scalar_or_array ',' expression ')' tEQU string_expression  */
                                                                               {create_changestring(fLEFT);}
    break;

  case 268: /* string_assignment: tRIGHT '(' string_scalar_or_array ',' expression ')' tEQU string_expression  */
                                                                                {create_changestring(fRIGHT);}
    break;

  case 269: /* string_assignment: stringfunction_or_array tEQU string_expression  */
                                                   {create_doarray(dotify((yyvsp[-2].symbol),FALSE),ASSIGNSTRINGARRAY);}
    break;

  case 272: /* open_clause: tOPEN hashed_number ',' string_expression ',' string_expression  */
                                                                             {create_myopen(OPEN_HAS_STREAM+OPEN_HAS_MODE);}
    break;

  case 273: /* open_clause: tOPEN hashed_number ',' string_expression  */
                                              {create_myopen(OPEN_HAS_STREAM);}
    break;

  case 274: /* open_clause: tOPEN hashed_number ',' tPRINTER  */
                                     {create_myopen(OPEN_HAS_STREAM+OPEN_PRINTER);}
    break;

  case 275: /* open_clause: tOPEN string_expression tFOR tREADING tAS hashed_number  */
                                                            {add_command(cSWAP);create_pushstr("r");create_myopen(OPEN_HAS_STREAM+OPEN_HAS_MODE);}
    break;

  case 276: /* open_clause: tOPEN string_expression tFOR tWRITING tAS hashed_number  */
                                                            {add_command(cSWAP);create_pushstr("w");create_myopen(OPEN_HAS_STREAM+OPEN_HAS_MODE);}
    break;

  case 277: /* seek_clause: tSEEK hashed_number ',' expression  */
                                                {add_command(cSEEK);}
    break;

  case 278: /* seek_clause: tSEEK hashed_number ',' expression ',' string_expression  */
                                                             {add_command(cSEEK2);}
    break;

  case 279: /* string_scalar_or_array: tSTRSYM  */
                                {add_command_with_sym_and_diag(cPUSHSTRPTR,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 280: /* string_scalar_or_array: tSTRSYM '(' call_list ')'  */
                              {create_doarray(dotify((yyvsp[-3].symbol),FALSE),GETSTRINGPOINTER);}
    break;

  case 281: /* string_expression: tSTRSYM  */
                           {add_command_with_sym_and_diag(cPUSHSTRSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 283: /* string_expression: stringfunction_or_array  */
                            {add_command_with_sym_and_diag(cSTRINGFUNCTION_OR_ARRAY,(yyvsp[0].symbol),NULL);}
    break;

  case 284: /* string_expression: tSTRING  */
            {if ((yyvsp[0].string)==NULL) {lyyerror(sERROR,"String not terminated");create_pushstr("");} else {create_pushstr((yyvsp[0].string));}}
    break;

  case 285: /* string_expression: string_expression '+' string_expression  */
                                            {add_command(cCONCAT);}
    break;

  case 287: /* string_function: tLEFT '(' string_expression ',' expression ')'  */
                                                                {create_function(fLEFT);}
    break;

  case 288: /* string_function: tRIGHT '(' string_expression ',' expression ')'  */
                                                    {create_function(fRIGHT);}
    break;

  case 289: /* string_function: tMID '(' string_expression ',' expression ',' expression ')'  */
                                                                 {create_function(fMID);}
    break;

  case 290: /* string_function: tMID '(' string_expression ',' expression ')'  */
                                                  {create_function(fMID2);}
    break;

  case 291: /* string_function: tSTR '(' expression ')'  */
                            {create_function(fSTR);}
    break;

  case 292: /* string_function: tSTR '(' expression ',' string_expression ')'  */
                                                  {create_function(fSTR2);}
    break;

  case 293: /* string_function: tSTR '(' expression ',' string_expression ',' string_expression ')'  */
                                                                        {create_function(fSTR3);}
    break;

  case 294: /* string_function: tSTR '(' string_expression ')'  */
                                   {create_function(fSTR4);}
    break;

  case 295: /* string_function: tINKEY  */
           {create_pushdbl(-1);create_function(fINKEY);}
    break;

  case 296: /* string_function: tINKEY '(' ')'  */
                   {create_pushdbl(-1);create_function(fINKEY);}
    break;

  case 297: /* string_function: tINKEY '(' expression ')'  */
                              {create_function(fINKEY);}
    break;

  case 298: /* string_function: tCHR '(' expression ')'  */
                            {create_function(fCHR);}
    break;

  case 299: /* string_function: tUPPER '(' string_expression ')'  */
                                     {create_function(fUPPER);}
    break;

  case 300: /* string_function: tLOWER '(' string_expression ')'  */
                                     {create_function(fLOWER);}
    break;

  case 301: /* string_function: tLTRIM '(' string_expression ')'  */
                                     {create_function(fLTRIM);}
    break;

  case 302: /* string_function: tRTRIM '(' string_expression ')'  */
                                     {create_function(fRTRIM);}
    break;

  case 303: /* string_function: tTRIM '(' string_expression ')'  */
                                    {create_function(fTRIM);}
    break;

  case 304: /* string_function: tSTRING2 '(' expression ',' string_expression ')'  */
                                                      {create_function(fSTRING);}
    break;

  case 305: /* string_function: tREPLACE '(' string_expression ',' string_expression ',' string_expression ')'  */
                                                                                    {create_function(fREPLACE);}
    break;

  case 306: /* string_function: tSTR_REPLACE '(' string_expression ',' string_expression ',' string_expression ')'  */
                                                                                        {create_function(fSTR_REPLACE);}
    break;

  case 307: /* string_function: tCHOMP '(' string_expression ')'  */
                                     {create_function(fCHOMP);}
    break;

  case 308: /* string_function: tSYSTEM2 '(' string_expression ')'  */
                                       {create_function(fSYSTEM2);}
    break;

  case 309: /* string_function: tFRNFN_CALL2 '(' call_list ')'  */
                                   {create_function(fFRNFN_CALL2);}
    break;

  case 310: /* string_function: tFRNBF_ALLOC '(' expression ')'  */
                                    {create_function(fFRNBF_ALLOC);}
    break;

  case 311: /* string_function: tFRNBF_DUMP '(' string_expression ')'  */
                                          {create_function(fFRNBF_DUMP);}
    break;

  case 312: /* string_function: tFRNBF_DUMP '(' string_expression ',' expression ')'  */
                                                         {create_function(fFRNBF_DUMP2);}
    break;

  case 313: /* string_function: tDATE  */
          {create_function(fDATE);}
    break;

  case 314: /* string_function: tDATE '(' ')'  */
                  {create_function(fDATE);}
    break;

  case 315: /* string_function: tTIME  */
          {create_function(fTIME);}
    break;

  case 316: /* string_function: tTIME '(' ')'  */
                  {create_function(fTIME);}
    break;

  case 317: /* string_function: tPEEK2 '(' string_expression ')'  */
                                     {create_function(fPEEK2);}
    break;

  case 318: /* string_function: tTEXTCONTROL tGET string_expression  */
                                        {create_function(fYABTEXTCONTROLGET);}
    break;

  case 319: /* string_function: tTEXTEDIT tGET string_expression  */
                                     {create_function(fYABTEXTEDITGET);}
    break;

  case 320: /* string_function: tPOPUPMENU coordinates ',' string_expression ',' string_expression  */
                                                                                       {create_function(fYABPOPUPMENU);}
    break;

  case 321: /* string_function: tFILEPANEL string_expression ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                                   {create_function(fYABFILEPANEL);}
    break;

  case 322: /* string_function: tTEXTCONTROL tGETS string_expression  */
                                                         {create_function(fYABTEXTCONTROLGET);}
    break;

  case 323: /* string_function: tTEXTEDIT tGETS string_expression  */
                                                      {create_function(fYABTEXTEDITGET);}
    break;

  case 324: /* string_function: tLISTBOX tGETS string_expression ',' expression  */
                                                                    {create_function(fYABLISTBOXGET);}
    break;

  case 325: /* string_function: tDROPBOX tGETS string_expression ',' expression  */
                                                                    {create_function(fYABDROPBOXGET);}
    break;

  case 326: /* string_function: tTREEBOX tGETS string_expression ',' expression  */
                                                                    {create_function(fYABTREEBOXGET);}
    break;

  case 327: /* string_function: tCOLUMNBOX tGETS string_expression ',' expression ',' expression  */
                                                                                     {create_function(fYABCOLUMNBOXGET);}
    break;

  case 328: /* string_function: tCALENDAR tGET string_expression  */
                                                     {create_function(fYABCALENDARGET);}
    break;

  case 329: /* string_function: tTRANSLATE '(' string_expression ')'  */
                                         {create_function(fYABTRANSLATE);}
    break;

  case 330: /* string_function: tMENU tTRANSLATE '(' string_expression ')'  */
                                               {create_function(fYABMENUTRANSLATE);}
    break;

  case 331: /* string_function: tCLIPBOARD tPASTE  */
                      {create_function(fYABCLIPBOARDPASTE);}
    break;

  case 332: /* string_function: tMESSAGE  */
             {create_function(fYABMESSAGE);}
    break;

  case 333: /* string_function: tMOUSE tMESSAGE string_expression  */
                                                      {create_function(fYABMOUSEMESSAGE);}
    break;

  case 334: /* string_function: tKEYBOARD tMESSAGE string_expression  */
                                                         {create_function(fYABKEYBOARDMESSAGE);}
    break;

  case 335: /* string_function: tLANGUAGEAVAILABLE '(' string_expression ')'  */
                                                 {create_function(fYABLANGUAGEAVAILABLE);}
    break;

  case 336: /* string_function: tTIMEZONESAVAILABLE  */
                        {create_function(fYABTIMEZONESAVAILABLE);}
    break;

  case 337: /* string_function: tTIMEZONESAVAILABLE '(' ')'  */
                                {create_function(fYABTIMEZONESAVAILABLE);}
    break;

  case 338: /* string_function: tATTRIBUTE tGETS '(' string_expression ',' string_expression ')'  */
                                                                     {create_function(fYABATTRIBUTEGET);}
    break;

  case 339: /* string_function: tPEEK2 '(' string_expression ',' string_expression ')'  */
                                                           {create_function(fPEEK3);}
    break;

  case 340: /* string_function: tTOKENALT '(' string_scalar_or_array ',' string_expression ')'  */
                                                                   {add_command(cTOKENALT2);}
    break;

  case 341: /* string_function: tTOKENALT '(' string_scalar_or_array ')'  */
                                             {add_command(cTOKENALT);}
    break;

  case 342: /* string_function: tSPLITALT '(' string_scalar_or_array ',' string_expression ')'  */
                                                                   {add_command(cSPLITALT2);}
    break;

  case 343: /* string_function: tSPLITALT '(' string_scalar_or_array ')'  */
                                             {add_command(cSPLITALT);}
    break;

  case 344: /* string_function: tGETBIT '(' coordinates to coordinates ')'  */
                                               {create_function(fGETBIT);}
    break;

  case 345: /* string_function: tGETCHAR '(' expression ',' expression to expression ',' expression ')'  */
                                                                            {create_function(fGETCHAR);}
    break;

  case 346: /* string_function: tHEX '(' expression ')'  */
                            {create_function(fHEX);}
    break;

  case 347: /* string_function: tBIN '(' expression ')'  */
                            {create_function(fBIN);}
    break;

  case 348: /* string_function: tEXECUTE2 '(' call_list ')'  */
                                {create_execute(1);add_command(cSWAP);add_command(cPOP);}
    break;

  case 349: /* string_function: tFRNBF_GET2 '(' string_expression ',' expression ',' expression ')'  */
                                                                        {create_function(fFRNBF_GET_STRING);}
    break;

  case 350: /* string_function: tFRNBF_GET_BUFFER '(' string_expression ',' expression ')'  */
                                                               {create_function(fFRNBF_GET_BUFFER);}
    break;

  case 351: /* string_function: tEVAL2 '(' string_expression ')'  */
                                     {create_eval(evSTRING);}
    break;

  case 352: /* number_assignment: tSYMBOL tEQU expression  */
                                           {add_command_with_sym_and_diag(cPOPDBLSYM,dotify((yyvsp[-2].symbol),FALSE),NULL);}
    break;

  case 353: /* number_assignment: function_or_array tEQU expression  */
                                      {create_doarray((yyvsp[-2].symbol),ASSIGNARRAY);}
    break;

  case 354: /* $@9: %empty  */
                           {add_command(cORSHORT);pushlabel();}
    break;

  case 355: /* expression: expression tOR $@9 expression  */
                                                                           {poplabel();create_boole('|');}
    break;

  case 356: /* $@10: %empty  */
                    {add_command(cANDSHORT);pushlabel();}
    break;

  case 357: /* expression: expression tAND $@10 expression  */
                                                                     {poplabel();create_boole('&');}
    break;

  case 358: /* expression: tNOT expression  */
                    {create_boole('!');}
    break;

  case 359: /* expression: expression tEQU expression  */
                               {create_dblrelop('=');}
    break;

  case 360: /* expression: expression tEQU2 expression  */
                                {create_dblrelop('=');}
    break;

  case 361: /* expression: expression tNEQ expression  */
                               {create_dblrelop('!');}
    break;

  case 362: /* expression: expression tLTN expression  */
                               {create_dblrelop('<');}
    break;

  case 363: /* expression: expression tLEQ expression  */
                               {create_dblrelop('{');}
    break;

  case 364: /* expression: expression tGTN expression  */
                               {create_dblrelop('>');}
    break;

  case 365: /* expression: expression tGEQ expression  */
                               {create_dblrelop('}');}
    break;

  case 366: /* expression: tMYEOF '(' hashed_number ')'  */
                                 {add_command(cTESTEOF);}
    break;

  case 367: /* expression: tGLOB '(' string_expression ',' string_expression ')'  */
                                                          {add_command(cGLOB);}
    break;

  case 368: /* expression: number  */
           {create_pushdbl((yyvsp[0].fnum));}
    break;

  case 369: /* expression: tARDIM '(' arrayref ')'  */
                            {add_command_with_sym_and_diag(cARDIM,"",NULL);}
    break;

  case 370: /* expression: tARDIM '(' string_arrayref ')'  */
                                   {add_command_with_sym_and_diag(cARDIM,"",NULL);}
    break;

  case 371: /* expression: tARSIZE '(' arrayref ',' expression ')'  */
                                            {add_command_with_sym_and_diag(cARSIZE,"",NULL);}
    break;

  case 372: /* expression: tARSIZE '(' string_arrayref ',' expression ')'  */
                                                   {add_command_with_sym_and_diag(cARSIZE,"",NULL);}
    break;

  case 373: /* expression: function_or_array  */
                      {add_command_with_sym_and_diag(cFUNCTION_OR_ARRAY,(yyvsp[0].symbol),NULL);}
    break;

  case 374: /* expression: tSYMBOL  */
            {add_command_with_sym_and_diag(cPUSHDBLSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 375: /* expression: expression '+' expression  */
                              {create_dblbin('+');}
    break;

  case 376: /* expression: expression '-' expression  */
                              {create_dblbin('-');}
    break;

  case 377: /* expression: expression '*' expression  */
                              {create_dblbin('*');}
    break;

  case 378: /* expression: expression '/' expression  */
                              {create_dblbin('/');}
    break;

  case 379: /* expression: expression tPOW expression  */
                               {create_dblbin('^');}
    break;

  case 380: /* expression: '-' expression  */
                                {add_command(cNEGATE);}
    break;

  case 381: /* expression: string_expression tEQU string_expression  */
                                             {create_strrelop('=');}
    break;

  case 382: /* expression: string_expression tEQU2 string_expression  */
                                              {create_strrelop('=');}
    break;

  case 383: /* expression: string_expression tNEQ string_expression  */
                                             {create_strrelop('!');}
    break;

  case 384: /* expression: string_expression tLTN string_expression  */
                                             {create_strrelop('<');}
    break;

  case 385: /* expression: string_expression tLEQ string_expression  */
                                             {create_strrelop('{');}
    break;

  case 386: /* expression: string_expression tGTN string_expression  */
                                             {create_strrelop('>');}
    break;

  case 387: /* expression: string_expression tGEQ string_expression  */
                                             {create_strrelop('}');}
    break;

  case 390: /* arrayref: tSYMBOL '(' ')'  */
                          {create_pusharrayref(dotify((yyvsp[-2].symbol),FALSE),stNUMBERARRAYREF);}
    break;

  case 391: /* string_arrayref: tSTRSYM '(' ')'  */
                                 {create_pusharrayref(dotify((yyvsp[-2].symbol),FALSE),stSTRINGARRAYREF);}
    break;

  case 394: /* function: tSIN '(' expression ')'  */
                                  {create_function(fSIN);}
    break;

  case 395: /* function: tASIN '(' expression ')'  */
                             {create_function(fASIN);}
    break;

  case 396: /* function: tCOS '(' expression ')'  */
                            {create_function(fCOS);}
    break;

  case 397: /* function: tACOS '(' expression ')'  */
                             {create_function(fACOS);}
    break;

  case 398: /* function: tTAN '(' expression ')'  */
                            {create_function(fTAN);}
    break;

  case 399: /* function: tATAN '(' expression ')'  */
                             {create_function(fATAN);}
    break;

  case 400: /* function: tATAN '(' expression ',' expression ')'  */
                                             {create_function(fATAN2);}
    break;

  case 401: /* function: tEXP '(' expression ')'  */
                            {create_function(fEXP);}
    break;

  case 402: /* function: tLOG '(' expression ')'  */
                            {create_function(fLOG);}
    break;

  case 403: /* function: tLOG '(' expression ',' expression ')'  */
                                           {create_function(fLOG2);}
    break;

  case 404: /* function: tSQRT '(' expression ')'  */
                             {create_function(fSQRT);}
    break;

  case 405: /* function: tSQR '(' expression ')'  */
                            {create_function(fSQR);}
    break;

  case 406: /* function: tINT '(' expression ')'  */
                            {create_function(fINT);}
    break;

  case 407: /* function: tROUND '(' expression ')'  */
                              {create_function(fROUND);}
    break;

  case 408: /* function: tCEIL '(' expression ')'  */
                             {create_function(fCEIL);}
    break;

  case 409: /* function: tFLOOR '(' expression ')'  */
                              {create_function(fFLOOR);}
    break;

  case 410: /* function: tFRAC '(' expression ')'  */
                             {create_function(fFRAC);}
    break;

  case 411: /* function: tABS '(' expression ')'  */
                            {create_function(fABS);}
    break;

  case 412: /* function: tSIG '(' expression ')'  */
                            {create_function(fSIG);}
    break;

  case 413: /* function: tMOD '(' expression ',' expression ')'  */
                                           {create_function(fMOD);}
    break;

  case 414: /* function: tRAN '(' expression ')'  */
                            {create_function(fRAN);}
    break;

  case 415: /* function: tRAN '(' ')'  */
                 {create_function(fRAN2);}
    break;

  case 416: /* function: tMIN '(' expression ',' expression ')'  */
                                           {create_function(fMIN);}
    break;

  case 417: /* function: tMAX '(' expression ',' expression ')'  */
                                           {create_function(fMAX);}
    break;

  case 418: /* function: tLEN '(' string_expression ')'  */
                                   {create_function(fLEN);}
    break;

  case 419: /* function: tVAL '(' string_expression ')'  */
                                   {create_function(fVAL);}
    break;

  case 420: /* function: tASC '(' string_expression ')'  */
                                   {create_function(fASC);}
    break;

  case 421: /* function: tDEC '(' string_expression ')'  */
                                   {create_function(fDEC);}
    break;

  case 422: /* function: tDEC '(' string_expression ',' expression ')'  */
                                                  {create_function(fDEC2);}
    break;

  case 423: /* function: tINSTR '(' string_expression ',' string_expression ')'  */
                                                           {if (check_compat) lyyerror(sWARNING,"instr() has changed in version 2.712"); create_function(fINSTR);}
    break;

  case 424: /* function: tINSTR '(' string_expression ',' string_expression ',' expression ')'  */
                                                                          {create_function(fINSTR2);}
    break;

  case 425: /* function: tRINSTR '(' string_expression ',' string_expression ')'  */
                                                            {create_function(fRINSTR);}
    break;

  case 426: /* function: tRINSTR '(' string_expression ',' string_expression ',' expression ')'  */
                                                                            {create_function(fRINSTR2);}
    break;

  case 427: /* function: tSYSTEM '(' string_expression ')'  */
                                      {create_function(fSYSTEM);}
    break;

  case 428: /* function: tFRNFN_CALL '(' call_list ')'  */
                                  {create_function(fFRNFN_CALL);}
    break;

  case 429: /* function: tFRNFN_SIZE '(' string_expression ')'  */
                                          {create_function(fFRNFN_SIZE);}
    break;

  case 430: /* function: tFRNBF_GET '(' string_expression ',' expression ',' string_expression ')'  */
                                                                              {create_function(fFRNBF_GET_NUMBER);}
    break;

  case 431: /* function: tFRNBF_SIZE '(' string_expression ')'  */
                                          {create_function(fFRNBF_SIZE);}
    break;

  case 432: /* function: tPEEK '(' hashed_number ')'  */
                                {create_function(fPEEK4);}
    break;

  case 433: /* function: tPEEK '(' string_expression ')'  */
                                    {create_function(fPEEK);}
    break;

  case 434: /* function: tMOUSEX '(' string_expression ')'  */
                                      {create_function(fMOUSEX);}
    break;

  case 435: /* function: tMOUSEX  */
            {create_pushstr("");create_function(fMOUSEX);}
    break;

  case 436: /* function: tMOUSEX '(' ')'  */
                    {create_pushstr("");create_function(fMOUSEX);}
    break;

  case 437: /* function: tMOUSEY '(' string_expression ')'  */
                                      {create_function(fMOUSEY);}
    break;

  case 438: /* function: tMOUSEY  */
            {create_pushstr("");create_function(fMOUSEY);}
    break;

  case 439: /* function: tMOUSEY '(' ')'  */
                    {create_pushstr("");create_function(fMOUSEY);}
    break;

  case 440: /* function: tMOUSEB '(' string_expression ')'  */
                                      {create_function(fMOUSEB);}
    break;

  case 441: /* function: tMOUSEB  */
            {create_pushstr("");create_function(fMOUSEB);}
    break;

  case 442: /* function: tMOUSEB '(' ')'  */
                    {create_pushstr("");create_function(fMOUSEB);}
    break;

  case 443: /* function: tMOUSEMOD '(' string_expression ')'  */
                                        {create_function(fMOUSEMOD);}
    break;

  case 444: /* function: tMOUSEMOD  */
              {create_pushstr("");create_function(fMOUSEMOD);}
    break;

  case 445: /* function: tMOUSEMOD '(' ')'  */
                      {create_pushstr("");create_function(fMOUSEMOD);}
    break;

  case 446: /* function: tAND '(' expression ',' expression ')'  */
                                           {create_function(fAND);}
    break;

  case 447: /* function: tOR '(' expression ',' expression ')'  */
                                          {create_function(fOR);}
    break;

  case 448: /* function: tBITNOT '(' expression ')'  */
                               {create_function(fBITNOT);}
    break;

  case 449: /* function: tEOR '(' expression ',' expression ')'  */
                                           {create_function(fEOR);}
    break;

  case 450: /* function: tSHL '(' expression ',' expression ')'  */
                                           {create_function(fSHL);}
    break;

  case 451: /* function: tSHR '(' expression ',' expression ')'  */
                                           {create_function(fSHR);}
    break;

  case 452: /* function: tTELL '(' hashed_number ')'  */
                                {create_function(fTELL);}
    break;

  case 453: /* function: tTOKEN '(' string_expression ',' string_arrayref ',' string_expression ')'  */
                                                                               {add_command(cTOKEN2);}
    break;

  case 454: /* function: tTOKEN '(' string_expression ',' string_arrayref ')'  */
                                                         {add_command(cTOKEN);}
    break;

  case 455: /* function: tSPLIT '(' string_expression ',' string_arrayref ',' string_expression ')'  */
                                                                               {add_command(cSPLIT2);}
    break;

  case 456: /* function: tSPLIT '(' string_expression ',' string_arrayref ')'  */
                                                         {add_command(cSPLIT);}
    break;

  case 457: /* function: tEXECUTE '(' call_list ')'  */
                               {create_execute(0);add_command(cSWAP);add_command(cPOP);}
    break;

  case 458: /* function: tOPEN '(' tPRINTER ')'  */
                           {create_myopen(OPEN_PRINTER);}
    break;

  case 459: /* function: tOPEN '(' string_expression ')'  */
                                    {create_myopen(0);}
    break;

  case 460: /* function: tOPEN '(' string_expression ',' string_expression ')'  */
                                                          {create_myopen(OPEN_HAS_MODE);}
    break;

  case 461: /* function: tOPEN '(' hashed_number ',' tPRINTER ')'  */
                                             {create_myopen(OPEN_PRINTER+OPEN_HAS_STREAM);}
    break;

  case 462: /* function: tOPEN '(' hashed_number ',' string_expression ')'  */
                                                      {create_myopen(OPEN_HAS_STREAM);}
    break;

  case 463: /* function: tOPEN '(' hashed_number ',' string_expression ',' string_expression ')'  */
                                                                            {create_myopen(OPEN_HAS_STREAM+OPEN_HAS_MODE);}
    break;

  case 464: /* function: tEVAL '(' string_expression ')'  */
                                    {create_eval(evNUMBER);}
    break;

  case 465: /* function: tWINDOW tCOUNT  */
                   {create_function(fYABNUMWINDOWS);}
    break;

  case 466: /* function: tWINDOW tGET string_expression ',' string_expression  */
                                                         {create_function(fYABWINDOWGET);}
    break;

  case 467: /* function: tVIEW tGET string_expression ',' string_expression  */
                                                                       {create_function(fYABVIEWGET);}
    break;

  case 468: /* function: tATTRIBUTE tGET '(' string_expression ',' string_expression ')'  */
                                                                    {create_function(fYABATTRIBUTEGETNUM);}
    break;

  case 469: /* function: tSOUND tPLAY string_expression ',' expression  */
                                                                  {create_function(fYABSOUNDPLAY);}
    break;

  case 470: /* function: tMEDIASOUND tPLAY string_expression  */
                                                        {create_function(fYABMEDIASOUNDPLAY);}
    break;

  case 471: /* function: tLOUDNESS tGET  */
                   {create_function(fYABLOUDNESSGET);}
    break;

  case 472: /* function: tPCWORKSPACES  */
                  {create_function(fYABWORKSPACECOUNT);}
    break;

  case 473: /* function: tISMOUSEIN string_expression  */
                                                 {create_function(fYABISMOUSEIN);}
    break;

  case 474: /* function: tISCOMPUTERON  */
                  {create_function(fYABISCOMPUTERON);}
    break;

  case 475: /* function: tDEFAULTTIMEZONE  */
                     {create_function(fYABDEFAULTTIMEZONE);}
    break;

  case 476: /* function: tDEFAULTTIMEZONE '(' ')'  */
                             {create_function(fYABDEFAULTTIMEZONE);}
    break;

  case 477: /* function: tLISTBOX tCOUNT string_expression  */
                                                      {create_function(fYABLISTBOXCOUNT);}
    break;

  case 478: /* function: tLISTBOX tGET string_expression  */
                                                    {create_function(fYABLISTBOXSELECTED);}
    break;

  case 479: /* function: tDROPBOX tCOUNT string_expression  */
                                                      {create_function(fYABDROPBOXCOUNT);}
    break;

  case 480: /* function: tDROPBOX tGET string_expression  */
                                                    {create_function(fYABDROPBOXSELECTED);}
    break;

  case 481: /* function: tTREEBOX tCOUNT string_expression  */
                                                      {create_function(fYABTREEBOXCOUNT);}
    break;

  case 482: /* function: tTREEBOX tGET string_expression  */
                                                    {create_function(fYABTREEBOXSELECTED);}
    break;

  case 483: /* function: tCOLUMNBOX tCOUNT string_expression  */
                                                        {create_function(fYABCOLUMNBOXCOUNT);}
    break;

  case 484: /* function: tCOLUMNBOX tCOUNT tCOLUMN string_expression  */
                                                                {create_function(fYABCOLUMNBOXCOUNTCOLUMNS);}
    break;

  case 485: /* function: tCOLUMNBOX tGET string_expression  */
                                                      {create_function(fYABCOLUMNBOXSELECTED);}
    break;

  case 486: /* function: tCOLORCONTROL tGET string_expression ',' string_expression  */
                                                                               {create_function(fYABCOLORCONTROLGET);}
    break;

  case 487: /* function: tSPLITVIEW tGET string_expression ',' string_expression  */
                                                                            {create_function(fYABSPLITVIEWGET);}
    break;

  case 488: /* function: tSTACKVIEW tGET string_expression  */
                                                      {create_function(fYABSTACKVIEWGET);}
    break;

  case 489: /* function: tTABVIEW tGET string_expression  */
                                                    {create_function(fYABTABVIEWGET);}
    break;

  case 490: /* function: tDRAW tGET string_expression ',' string_expression  */
                                                       {create_function(fYABDRAWGET);}
    break;

  case 491: /* function: tDRAW tGET string_expression ',' string_expression ',' string_expression  */
                                                                             {create_function(fYABDRAWGETTEXT);}
    break;

  case 492: /* function: tDRAW tIMAGE expression ',' expression ',' string_expression ',' string_expression  */
                                                                                                       {create_function(fYABDRAWIMAGE);}
    break;

  case 493: /* function: tDRAW tIMAGE image_rect ',' string_expression ',' string_expression  */
                                                                                        {create_function(fYABDRAWIMAGE2);}
    break;

  case 494: /* function: tBFILESIZE '(' string_expression ')'  */
                                         {create_function(fYABBFILESIZE);}
    break;

  case 495: /* const: number  */
              {(yyval.fnum)=(yyvsp[0].fnum);}
    break;

  case 496: /* const: '+' number  */
               {(yyval.fnum)=(yyvsp[0].fnum);}
    break;

  case 497: /* const: '-' number  */
               {(yyval.fnum)=-(yyvsp[0].fnum);}
    break;

  case 498: /* number: tFNUM  */
              {(yyval.fnum)=(yyvsp[0].fnum);}
    break;

  case 499: /* number: tDIGITS  */
            {(yyval.fnum)=strtod((yyvsp[0].digits),NULL);}
    break;

  case 500: /* number: tHEXDIGITS  */
               {(yyval.fnum)=(double)strtoul((yyvsp[0].digits),NULL,16);}
    break;

  case 501: /* number: tBINDIGITS  */
               {(yyval.fnum)=(double)strtoul((yyvsp[0].digits),NULL,2);}
    break;

  case 502: /* symbol_or_lineno: tDIGITS  */
                          {(yyval.symbol)=my_strdup(dotify((yyvsp[0].digits),FALSE));}
    break;

  case 503: /* symbol_or_lineno: tSYMBOL  */
            {(yyval.symbol)=my_strdup(dotify((yyvsp[0].symbol),FALSE));}
    break;

  case 504: /* dimlist: tSYMBOL '(' call_list ')'  */
                                   {create_dim(dotify((yyvsp[-3].symbol),FALSE),'D');}
    break;

  case 505: /* dimlist: dimlist ',' tSYMBOL '(' call_list ')'  */
                                          {create_dim(dotify((yyvsp[-3].symbol),FALSE),'D');}
    break;

  case 506: /* dimlist: tSTRSYM '(' call_list ')'  */
                              {create_dim(dotify((yyvsp[-3].symbol),FALSE),'S');}
    break;

  case 507: /* dimlist: dimlist ',' tSTRSYM '(' call_list ')'  */
                                          {create_dim(dotify((yyvsp[-3].symbol),FALSE),'S');}
    break;

  case 508: /* function_or_array: tSYMBOL '(' call_list ')'  */
                                             {(yyval.symbol)=my_strdup(dotify((yyvsp[-3].symbol),FALSE));}
    break;

  case 509: /* stringfunction_or_array: tSTRSYM '(' call_list ')'  */
                                                   {(yyval.symbol)=my_strdup(dotify((yyvsp[-3].symbol),FALSE));}
    break;

  case 510: /* $@11: %empty  */
           {add_command(cPUSHFREE);}
    break;

  case 517: /* $@12: %empty  */
                                 {missing_endsub++;missing_endsub_line=yylineno;pushlabel();report_if_missing("can not define a function in a loop or an if-statement",FALSE);if (function_type!=ftNONE) {lyyerror(sERROR,"nested functions not allowed");YYABORT;}}
    break;

  case 518: /* $@13: %empty  */
                      {if (exported) create_subr_link((yyvsp[0].symbol)); create_label((yyvsp[0].symbol),cUSER_FUNCTION);
	               add_command(cPUSHSYMLIST);add_command(cCLEARSYMREFS);start_symref_chain();
		       create_count_params();}
    break;

  case 519: /* $@14: %empty  */
                          {create_require(stFREE);add_command(cPOP);}
    break;

  case 520: /* function_definition: export tSUB $@12 function_name $@13 '(' paramlist ')' $@14 statement_list endsub  */
               {add_command(cCLEARSYMREFS);end_symref_chain();add_command(cPOPSYMLIST);create_check_return_value(ftNONE,function_type);function_type=ftNONE;add_command(cRETURN_FROM_CALL);create_endfunction();poplabel();}
    break;

  case 521: /* endsub: tEOPROG  */
                {if (missing_endsub) {sprintf(string,"subroutine starting at line %d has seen no 'end sub' at end of program",missing_endsub_line);error_without_position(sERROR,string);} YYABORT;}
    break;

  case 522: /* endsub: tENDSUB  */
            {missing_endsub--;}
    break;

  case 523: /* function_name: tSYMBOL  */
                       {function_type=ftNUMBER;current_function=my_strdup(dotify((yyvsp[0].symbol),FALSE));(yyval.symbol)=my_strdup(dotify((yyvsp[0].symbol),FALSE));}
    break;

  case 524: /* function_name: tSTRSYM  */
            {function_type=ftSTRING;current_function=my_strdup(dotify((yyvsp[0].symbol),FALSE));(yyval.symbol)=my_strdup(dotify((yyvsp[0].symbol),FALSE));}
    break;

  case 525: /* export: %empty  */
                    {exported=FALSE;}
    break;

  case 526: /* export: tEXPORT  */
            {exported=TRUE;}
    break;

  case 527: /* export: tRUNTIME_CREATED_SUB  */
                         {exported=FALSE;}
    break;

  case 528: /* export: tRUNTIME_CREATED_SUB tEXPORT  */
                                 {exported=TRUE;}
    break;

  case 531: /* local_item: tSYMBOL  */
                    {create_makelocal(dotify((yyvsp[0].symbol),FALSE),syNUMBER);}
    break;

  case 532: /* local_item: tSTRSYM  */
            {create_makelocal(dotify((yyvsp[0].symbol),FALSE),sySTRING);}
    break;

  case 533: /* local_item: tSYMBOL '(' call_list ')'  */
                              {create_makelocal(dotify((yyvsp[-3].symbol),FALSE),syARRAY);create_dim(dotify((yyvsp[-3].symbol),FALSE),'d');}
    break;

  case 534: /* local_item: tSTRSYM '(' call_list ')'  */
                              {create_makelocal(dotify((yyvsp[-3].symbol),FALSE),syARRAY);create_dim(dotify((yyvsp[-3].symbol),FALSE),'s');}
    break;

  case 537: /* static_item: tSYMBOL  */
                     {create_makestatic(dotify((yyvsp[0].symbol),TRUE),syNUMBER);}
    break;

  case 538: /* static_item: tSTRSYM  */
            {create_makestatic(dotify((yyvsp[0].symbol),TRUE),sySTRING);}
    break;

  case 539: /* static_item: tSYMBOL '(' call_list ')'  */
                              {create_makestatic(dotify((yyvsp[-3].symbol),TRUE),syARRAY);create_dim(dotify((yyvsp[-3].symbol),TRUE),'D');}
    break;

  case 540: /* static_item: tSTRSYM '(' call_list ')'  */
                              {create_makestatic(dotify((yyvsp[-3].symbol),TRUE),syARRAY);create_dim(dotify((yyvsp[-3].symbol),TRUE),'S');}
    break;

  case 544: /* paramitem: tSYMBOL  */
                   {create_require(stNUMBER);create_makelocal(dotify((yyvsp[0].symbol),FALSE),syNUMBER);add_command_with_sym_and_diag(cPOPDBLSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 545: /* paramitem: tSTRSYM  */
            {create_require(stSTRING);create_makelocal(dotify((yyvsp[0].symbol),FALSE),sySTRING);add_command_with_sym_and_diag(cPOPSTRSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 546: /* paramitem: tSYMBOL '(' ')'  */
                    {create_require(stNUMBERARRAYREF);create_arraylink(dotify((yyvsp[-2].symbol),FALSE),stNUMBERARRAYREF);}
    break;

  case 547: /* paramitem: tSTRSYM '(' ')'  */
                    {create_require(stSTRINGARRAYREF);create_arraylink(dotify((yyvsp[-2].symbol),FALSE),stSTRINGARRAYREF);}
    break;

  case 548: /* $@15: %empty  */
               {loop_nesting++;add_command(cBEGIN_LOOP_MARK);missing_next++;missing_next_line=yylineno;}
    break;

  case 549: /* $@16: %empty  */
            {pushname(dotify((yyvsp[-1].symbol),FALSE)); /* will be used by next_symbol to check equality,NULL */
	     add_command(cRESETSKIPONCE);
	     add_command(cRESETSKIPONCE2);
	     pushgoto();add_command_with_switch_state(cCONTINUE_HERE);}
    break;

  case 550: /* $@17: %empty  */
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

  case 551: /* $@18: %empty  */
                         {
             swap();popgoto();poplabel();}
    break;

  case 552: /* for_loop: tFOR $@15 tSYMBOL tEQU $@16 expression tTO expression step_part $@17 statement_list $@18 next next_symbol  */
                           {add_command(cBREAK_HERE);add_command(cEND_LOOP_MARK);loop_nesting--;}
    break;

  case 553: /* next: tEOPROG  */
              {if (missing_next) {sprintf(string,"for-loop starting at line %d has seen no 'next' at end of program",missing_next_line);error_without_position(sERROR,string);} YYABORT;}
    break;

  case 554: /* next: tNEXT  */
          {missing_next--;}
    break;

  case 555: /* next: tENDIF  */
           {report_conflicting_close("a closing next is expected before endif",'e');}
    break;

  case 556: /* next: tWEND  */
          {report_conflicting_close("a closing next is expected before wend",'w');}
    break;

  case 557: /* next: tUNTIL  */
           {report_conflicting_close("a closing next is expected before until",'l');}
    break;

  case 558: /* next: tLOOP  */
          {report_conflicting_close("a closing next is expected before loop",'l');}
    break;

  case 559: /* step_part: %empty  */
           {create_pushdbl(1);}
    break;

  case 561: /* next_symbol: %empty  */
              {pop(stSTRING);}
    break;

  case 562: /* next_symbol: tSYMBOL  */
            {if (strcmp(pop(stSTRING)->pointer,dotify((yyvsp[0].symbol),FALSE))) 
             {lyyerror(sERROR,"'for' and 'next' do not match"); YYABORT;}
           }
    break;

  case 563: /* $@19: %empty  */
                                 {push_switch_id();add_command(cBEGIN_SWITCH_MARK);}
    break;

  case 564: /* switch_number_or_string: tSWITCH $@19 number_or_string sep_list case_list default tSEND  */
                                                                  {add_command(cBREAK_HERE);add_command(cPOP);add_command(cEND_SWITCH_MARK);pop_switch_id();}
    break;

  case 570: /* $@20: %empty  */
      {add_command(cSWITCH_COMPARE);add_command(cDECIDE);add_command(cNEXT_CASE);}
    break;

  case 571: /* case_list: case_list tCASE number_or_string $@20 statement_list  */
                                                                                                  {add_command(cNEXT_CASE_HERE);}
    break;

  case 573: /* $@21: %empty  */
                  {add_command(cNEXT_CASE_HERE);}
    break;

  case 575: /* $@22: %empty  */
             {loop_nesting++;add_command(cBEGIN_LOOP_MARK);add_command_with_switch_state(cCONTINUE_HERE);missing_loop++;missing_loop_line=yylineno;pushgoto();}
    break;

  case 577: /* loop: tEOPROG  */
              {if (missing_loop) {sprintf(string,"do-loop starting at at line %d has seen no 'loop' at end of program",missing_loop_line);error_without_position(sERROR,string);} YYABORT;}
    break;

  case 578: /* loop: tLOOP  */
          {missing_loop--;popgoto();add_command(cBREAK_HERE);add_command(cEND_LOOP_MARK);loop_nesting--;}
    break;

  case 579: /* loop: tENDIF  */
           {report_conflicting_close("a closing loop is expected before endif",'e');}
    break;

  case 580: /* loop: tWEND  */
          {report_conflicting_close("a closing loop is expected before wend",'w');}
    break;

  case 581: /* loop: tUNTIL  */
           {report_conflicting_close("a closing loop is expected before until",'l');}
    break;

  case 582: /* loop: tNEXT  */
          {report_conflicting_close("a closing loop is expected before next",'n');}
    break;

  case 583: /* $@23: %empty  */
                   {loop_nesting++;add_command(cBEGIN_LOOP_MARK);add_command_with_switch_state(cCONTINUE_HERE);missing_wend++;missing_wend_line=yylineno;pushgoto();}
    break;

  case 584: /* $@24: %empty  */
              {add_command(cDECIDE);
	      pushlabel();}
    break;

  case 586: /* wend: tEOPROG  */
              {if (missing_wend) {sprintf(string,"while-loop starting at line %d has seen no 'wend' at end of program",missing_wend_line);error_without_position(sERROR,string);} YYABORT;}
    break;

  case 587: /* wend: tWEND  */
          {missing_wend--;swap();popgoto();poplabel();add_command(cBREAK_HERE);add_command(cEND_LOOP_MARK);loop_nesting--;}
    break;

  case 588: /* $@25: %empty  */
                     {loop_nesting++;add_command(cBEGIN_LOOP_MARK);add_command_with_switch_state(cCONTINUE_HERE);missing_until++;missing_until_line=yylineno;pushgoto();}
    break;

  case 590: /* until: tEOPROG  */
               {if (missing_until) {sprintf(string,"repeat-loop starting at line %d has seen no 'until' at end of program",missing_until_line);error_without_position(sERROR,string);} YYABORT;}
    break;

  case 591: /* until: tUNTIL expression  */
                      {missing_until--;add_command(cDECIDE);popgoto();add_command(cBREAK_HERE);add_command(cEND_LOOP_MARK);loop_nesting--;}
    break;

  case 592: /* until: tENDIF  */
           {report_conflicting_close("a closing until is expected before endif",'e');}
    break;

  case 593: /* until: tWEND  */
          {report_conflicting_close("a closing until is expected before wend",'w');}
    break;

  case 594: /* until: tLOOP  */
          {report_conflicting_close("a closing until is expected before loop",'l');}
    break;

  case 595: /* until: tNEXT  */
          {report_conflicting_close("a closing until is expected before next",'n');}
    break;

  case 596: /* $@26: %empty  */
                          {add_command(cDECIDE);storelabel();pushlabel();}
    break;

  case 597: /* $@27: %empty  */
                 {missing_endif++;missing_endif_line=yylineno;}
    break;

  case 598: /* $@28: %empty  */
                                                                               {swap();matchgoto();swap();poplabel();}
    break;

  case 599: /* $@29: %empty  */
                     {poplabel();}
    break;

  case 601: /* endif: tEOPROG  */
               {if (missing_endif) {sprintf(string,"if-clause starting at line %d has seen no 'endif' (or 'fi') at end of program",missing_endif_line);error_without_position(sERROR,string);} YYABORT;}
    break;

  case 602: /* endif: tENDIF  */
           {missing_endif--;}
    break;

  case 603: /* endif: tWEND  */
          {report_conflicting_close("a closing endif is expected before wend",'w');}
    break;

  case 604: /* endif: tUNTIL  */
           {report_conflicting_close("a closing endif is expected before until",'l');}
    break;

  case 605: /* endif: tLOOP  */
          {report_conflicting_close("a closing endif is expected before loop",'l');}
    break;

  case 606: /* endif: tNEXT  */
          {report_conflicting_close("a closing endif is expected before next",'n');}
    break;

  case 607: /* $@30: %empty  */
                         {in_short_if++;add_command(cDECIDE);pushlabel();}
    break;

  case 609: /* end_of_if: tENDIF  */
                  {error(sERROR,"short if-statement (i.e. without 'then') does not allow 'endif'");}
    break;

  case 610: /* end_of_if: tIMPLICITENDIF  */
                   {poplabel();}
    break;

  case 614: /* $@31: %empty  */
        {add_command(cDECIDE);pushlabel();}
    break;

  case 615: /* $@32: %empty  */
        {swap();matchgoto();swap();poplabel();}
    break;

  case 620: /* $@33: %empty  */
              {add_command(cCHKPROMPT);}
    break;

  case 622: /* input: tSYMBOL  */
               {create_myread('d',tileol);add_command_with_sym_and_diag(cPOPDBLSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 623: /* input: tSYMBOL '(' call_list ')'  */
        {create_myread('d',tileol);create_doarray(dotify((yyvsp[-3].symbol),FALSE),ASSIGNARRAY);}
    break;

  case 624: /* input: tSTRSYM  */
            {create_myread('s',tileol);add_command_with_sym_and_diag(cPOPSTRSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 625: /* input: tSTRSYM '(' call_list ')'  */
        {create_myread('s',tileol);create_doarray(dotify((yyvsp[-3].symbol),FALSE),ASSIGNSTRINGARRAY);}
    break;

  case 628: /* readitem: tSYMBOL  */
                  {create_readdata('d');add_command_with_sym_and_diag(cPOPDBLSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 629: /* readitem: tSYMBOL '(' call_list ')'  */
    {create_readdata('d');create_doarray(dotify((yyvsp[-3].symbol),FALSE),ASSIGNARRAY);}
    break;

  case 630: /* readitem: tSTRSYM  */
            {create_readdata('s');add_command_with_sym_and_diag(cPOPSTRSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 631: /* readitem: tSTRSYM '(' call_list ')'  */
    {create_readdata('s');create_doarray(dotify((yyvsp[-3].symbol),FALSE),ASSIGNSTRINGARRAY);}
    break;

  case 632: /* datalist: tSTRING  */
                  {create_strdata((yyvsp[0].string));}
    break;

  case 633: /* datalist: const  */
          {create_dbldata((yyvsp[0].fnum));}
    break;

  case 634: /* datalist: datalist ',' tSTRING  */
                          {create_strdata((yyvsp[0].string));}
    break;

  case 635: /* datalist: datalist ',' const  */
                       {create_dbldata((yyvsp[0].fnum));}
    break;

  case 639: /* printlist: string_expression  */
                      {create_print('s');}
    break;

  case 640: /* printlist: printlist ',' string_expression  */
                                    {create_print('s');}
    break;

  case 641: /* using: %empty  */
       {create_print('d');}
    break;

  case 642: /* using: tUSING string_expression  */
                             {create_print('u');}
    break;

  case 643: /* using: tUSING '(' string_expression ',' string_expression ')'  */
                                                           {create_print('U');}
    break;

  case 644: /* $@34: %empty  */
                       {add_command_with_sym_and_diag(cPUSHDBLSYM,dotify((yyvsp[0].symbol),FALSE),NULL);create_pps(cPUSHSTREAM,1);}
    break;

  case 645: /* inputbody: '#' tSYMBOL $@34 inputlist  */
                                                                                                                               {create_pps(cPOPSTREAM,0);}
    break;

  case 646: /* $@35: %empty  */
                {create_pushdbl(atoi((yyvsp[0].digits)));create_pps(cPUSHSTREAM,1);}
    break;

  case 647: /* inputbody: '#' tDIGITS $@35 inputlist  */
                                                                                {create_pps(cPOPSTREAM,0);}
    break;

  case 648: /* $@36: %empty  */
                           {create_pps(cPUSHSTREAM,1);}
    break;

  case 649: /* inputbody: '#' '(' expression ')' $@36 inputlist  */
                                                                  {create_pps(cPOPSTREAM,0);}
    break;

  case 650: /* $@37: %empty  */
                                          {add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 651: /* inputbody: tAT '(' expression ',' expression ')' $@37 prompt inputlist  */
                                                                                                                                        {create_pps(cPOPSTREAM,0);}
    break;

  case 652: /* $@38: %empty  */
                                                   {add_command(cMOVE);create_colour(1);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 653: /* inputbody: tREVERSE tAT '(' expression ',' expression ')' $@38 prompt inputlist  */
                                                                                                                                                                  {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 654: /* $@39: %empty  */
                                                                            {add_command(cMOVE);create_colour(2);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 655: /* inputbody: tCOLOUR '(' string_expression ')' tAT '(' expression ',' expression ')' $@39 prompt inputlist  */
                                                                                                                                                                                           {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 656: /* $@40: %empty  */
                                                                                                   {add_command(cMOVE);create_colour(3);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 657: /* inputbody: tCOLOUR '(' string_expression ',' string_expression ')' tAT '(' expression ',' expression ')' $@40 prompt inputlist  */
                                                                                                                                                                                                                  {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 658: /* $@41: %empty  */
                                      {create_colour(2);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 659: /* inputbody: tCOLOUR '(' string_expression ')' $@41 prompt inputlist  */
                                                                                                                                  {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 660: /* $@42: %empty  */
                                                             {create_colour(3);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 661: /* inputbody: tCOLOUR '(' string_expression ',' string_expression ')' $@42 prompt inputlist  */
                                                                                                                                                         {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 662: /* $@43: %empty  */
                                                   {create_colour(1);add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 663: /* inputbody: tAT '(' expression ',' expression ')' tREVERSE $@43 prompt inputlist  */
                                                                                                                                                                  {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 664: /* $@44: %empty  */
                                                                            {create_colour(2);add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 665: /* inputbody: tAT '(' expression ',' expression ')' tCOLOUR '(' string_expression ')' $@44 prompt inputlist  */
                                                                                                                                                                                           {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 666: /* $@45: %empty  */
                                                                                                   {create_colour(3);add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 667: /* inputbody: tAT '(' expression ',' expression ')' tCOLOUR '(' string_expression ',' string_expression ')' $@45 prompt inputlist  */
                                                                                                                                                                                                                  {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 668: /* $@46: %empty  */
    {create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 669: /* inputbody: $@46 prompt inputlist  */
                                                                               {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 670: /* prompt: %empty  */
                    {create_pushstr("?");create_print('s');}
    break;

  case 671: /* prompt: tSTRING  */
            {create_pushstr((yyvsp[0].string));create_print('s');}
    break;

  case 672: /* printintro: %empty  */
                               {create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 673: /* printintro: '#' tSYMBOL  */
                {add_command_with_sym_and_diag(cPUSHDBLSYM,dotify((yyvsp[0].symbol),FALSE),NULL);create_pps(cPUSHSTREAM,0);}
    break;

  case 674: /* printintro: '#' tDIGITS  */
                {create_pushdbl(atoi((yyvsp[0].digits)));create_pps(cPUSHSTREAM,0);}
    break;

  case 675: /* printintro: '#' '(' expression ')'  */
                           {create_pps(cPUSHSTREAM,0);}
    break;

  case 676: /* printintro: tREVERSE  */
             {create_colour(1);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 677: /* printintro: tCOLOUR '(' string_expression ')'  */
                                      {create_colour(2);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 678: /* printintro: tCOLOUR '(' string_expression ',' string_expression ')'  */
                                                            {create_colour(3);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 679: /* printintro: tAT '(' expression ',' expression ')'  */
                                          {add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 680: /* printintro: tREVERSE tAT '(' expression ',' expression ')'  */
                                                   {add_command(cMOVE);create_colour(1);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 681: /* printintro: tCOLOUR '(' string_expression ')' tAT '(' expression ',' expression ')'  */
                                                                            {add_command(cMOVE);create_colour(2);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 682: /* printintro: tCOLOUR '(' string_expression ',' string_expression ')' tAT '(' expression ',' expression ')'  */
                                                                                                  {add_command(cMOVE);create_colour(3);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 683: /* printintro: tAT '(' expression ',' expression ')' tREVERSE  */
                                                   {create_colour(1);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);add_command(cMOVE);}
    break;

  case 684: /* printintro: tAT '(' expression ',' expression ')' tCOLOUR '(' string_expression ')'  */
                                                                            {create_colour(2);add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 685: /* printintro: tAT '(' expression ',' expression ')' tCOLOUR '(' string_expression ',' string_expression ')'  */
                                                                                                  {create_colour(3);add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 688: /* goto_list: symbol_or_lineno  */
                            {create_goto((function_type!=ftNONE)?dotify((yyvsp[0].symbol),TRUE):(yyvsp[0].symbol));add_command(cFINDNOP);}
    break;

  case 689: /* goto_list: goto_list ',' symbol_or_lineno  */
                                   {create_goto((function_type!=ftNONE)?dotify((yyvsp[0].symbol),TRUE):(yyvsp[0].symbol));add_command(cFINDNOP);}
    break;

  case 690: /* gosub_list: symbol_or_lineno  */
                             {create_gosub((function_type!=ftNONE)?dotify((yyvsp[0].symbol),TRUE):(yyvsp[0].symbol));add_command(cFINDNOP);}
    break;

  case 691: /* gosub_list: gosub_list ',' symbol_or_lineno  */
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

