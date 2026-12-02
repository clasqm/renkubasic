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
  YYSYMBOL_coordinates = 309,              /* coordinates  */
  YYSYMBOL_function = 310,                 /* function  */
  YYSYMBOL_const = 311,                    /* const  */
  YYSYMBOL_number = 312,                   /* number  */
  YYSYMBOL_symbol_or_lineno = 313,         /* symbol_or_lineno  */
  YYSYMBOL_dimlist = 314,                  /* dimlist  */
  YYSYMBOL_function_or_array = 315,        /* function_or_array  */
  YYSYMBOL_stringfunction_or_array = 316,  /* stringfunction_or_array  */
  YYSYMBOL_call_list = 317,                /* call_list  */
  YYSYMBOL_318_11 = 318,                   /* $@11  */
  YYSYMBOL_calls = 319,                    /* calls  */
  YYSYMBOL_call_item = 320,                /* call_item  */
  YYSYMBOL_function_definition = 321,      /* function_definition  */
  YYSYMBOL_322_12 = 322,                   /* $@12  */
  YYSYMBOL_323_13 = 323,                   /* $@13  */
  YYSYMBOL_324_14 = 324,                   /* $@14  */
  YYSYMBOL_endsub = 325,                   /* endsub  */
  YYSYMBOL_function_name = 326,            /* function_name  */
  YYSYMBOL_export = 327,                   /* export  */
  YYSYMBOL_local_list = 328,               /* local_list  */
  YYSYMBOL_local_item = 329,               /* local_item  */
  YYSYMBOL_static_list = 330,              /* static_list  */
  YYSYMBOL_static_item = 331,              /* static_item  */
  YYSYMBOL_paramlist = 332,                /* paramlist  */
  YYSYMBOL_paramitem = 333,                /* paramitem  */
  YYSYMBOL_for_loop = 334,                 /* for_loop  */
  YYSYMBOL_335_15 = 335,                   /* $@15  */
  YYSYMBOL_336_16 = 336,                   /* $@16  */
  YYSYMBOL_337_17 = 337,                   /* $@17  */
  YYSYMBOL_338_18 = 338,                   /* $@18  */
  YYSYMBOL_next = 339,                     /* next  */
  YYSYMBOL_step_part = 340,                /* step_part  */
  YYSYMBOL_next_symbol = 341,              /* next_symbol  */
  YYSYMBOL_switch_number_or_string = 342,  /* switch_number_or_string  */
  YYSYMBOL_343_19 = 343,                   /* $@19  */
  YYSYMBOL_sep_list = 344,                 /* sep_list  */
  YYSYMBOL_number_or_string = 345,         /* number_or_string  */
  YYSYMBOL_case_list = 346,                /* case_list  */
  YYSYMBOL_347_20 = 347,                   /* $@20  */
  YYSYMBOL_default = 348,                  /* default  */
  YYSYMBOL_349_21 = 349,                   /* $@21  */
  YYSYMBOL_do_loop = 350,                  /* do_loop  */
  YYSYMBOL_351_22 = 351,                   /* $@22  */
  YYSYMBOL_loop = 352,                     /* loop  */
  YYSYMBOL_while_loop = 353,               /* while_loop  */
  YYSYMBOL_354_23 = 354,                   /* $@23  */
  YYSYMBOL_355_24 = 355,                   /* $@24  */
  YYSYMBOL_wend = 356,                     /* wend  */
  YYSYMBOL_repeat_loop = 357,              /* repeat_loop  */
  YYSYMBOL_358_25 = 358,                   /* $@25  */
  YYSYMBOL_until = 359,                    /* until  */
  YYSYMBOL_if_clause = 360,                /* if_clause  */
  YYSYMBOL_361_26 = 361,                   /* $@26  */
  YYSYMBOL_362_27 = 362,                   /* $@27  */
  YYSYMBOL_363_28 = 363,                   /* $@28  */
  YYSYMBOL_364_29 = 364,                   /* $@29  */
  YYSYMBOL_endif = 365,                    /* endif  */
  YYSYMBOL_short_if = 366,                 /* short_if  */
  YYSYMBOL_367_30 = 367,                   /* $@30  */
  YYSYMBOL_end_of_if = 368,                /* end_of_if  */
  YYSYMBOL_else_part = 369,                /* else_part  */
  YYSYMBOL_elsif_part = 370,               /* elsif_part  */
  YYSYMBOL_371_31 = 371,                   /* $@31  */
  YYSYMBOL_372_32 = 372,                   /* $@32  */
  YYSYMBOL_maybe_then = 373,               /* maybe_then  */
  YYSYMBOL_inputlist = 374,                /* inputlist  */
  YYSYMBOL_375_33 = 375,                   /* $@33  */
  YYSYMBOL_input = 376,                    /* input  */
  YYSYMBOL_readlist = 377,                 /* readlist  */
  YYSYMBOL_readitem = 378,                 /* readitem  */
  YYSYMBOL_datalist = 379,                 /* datalist  */
  YYSYMBOL_printlist = 380,                /* printlist  */
  YYSYMBOL_using = 381,                    /* using  */
  YYSYMBOL_inputbody = 382,                /* inputbody  */
  YYSYMBOL_383_34 = 383,                   /* $@34  */
  YYSYMBOL_384_35 = 384,                   /* $@35  */
  YYSYMBOL_385_36 = 385,                   /* $@36  */
  YYSYMBOL_386_37 = 386,                   /* $@37  */
  YYSYMBOL_387_38 = 387,                   /* $@38  */
  YYSYMBOL_388_39 = 388,                   /* $@39  */
  YYSYMBOL_389_40 = 389,                   /* $@40  */
  YYSYMBOL_390_41 = 390,                   /* $@41  */
  YYSYMBOL_391_42 = 391,                   /* $@42  */
  YYSYMBOL_392_43 = 392,                   /* $@43  */
  YYSYMBOL_393_44 = 393,                   /* $@44  */
  YYSYMBOL_394_45 = 394,                   /* $@45  */
  YYSYMBOL_395_46 = 395,                   /* $@46  */
  YYSYMBOL_prompt = 396,                   /* prompt  */
  YYSYMBOL_printintro = 397,               /* printintro  */
  YYSYMBOL_hashed_number = 398,            /* hashed_number  */
  YYSYMBOL_goto_list = 399,                /* goto_list  */
  YYSYMBOL_gosub_list = 400                /* gosub_list  */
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
#define YYLAST   17656

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  281
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  120
/* YYNRULES -- Number of rules.  */
#define YYNRULES  688
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  2192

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
     518,   519,   520,   521,   522,   524,   525,   526,   527,   528,
     529,   530,   531,   532,   533,   534,   535,   536,   540,   541,
     542,   543,   544,   548,   549,   550,   551,   552,   553,   556,
     557,   560,   561,   562,   563,   564,   567,   568,   571,   572,
     575,   576,   577,   578,   579,   580,   583,   584,   585,   586,
     587,   588,   589,   590,   591,   592,   593,   594,   595,   596,
     597,   598,   599,   600,   601,   602,   603,   604,   605,   606,
     607,   608,   609,   610,   611,   612,   613,   616,   617,   620,
     628,   632,   633,   634,   635,   636,   637,   638,   639,   640,
     641,   645,   650,   651,   655,   656,   657,   658,   659,   660,
     661,   662,   663,   664,   665,   666,   667,   668,   669,   670,
     671,   674,   675,   678,   678,   679,   679,   680,   681,   682,
     683,   684,   685,   686,   687,   688,   689,   690,   691,   692,
     693,   694,   695,   696,   697,   698,   699,   700,   701,   702,
     703,   704,   705,   706,   707,   708,   709,   710,   711,   714,
     717,   720,   723,   724,   725,   726,   727,   728,   729,   730,
     731,   732,   733,   734,   735,   736,   737,   738,   739,   740,
     741,   742,   743,   744,   745,   746,   747,   748,   749,   750,
     751,   752,   753,   754,   755,   756,   757,   758,   759,   760,
     761,   762,   763,   764,   765,   766,   767,   768,   769,   770,
     771,   772,   773,   774,   775,   776,   777,   778,   779,   780,
     781,   782,   783,   784,   785,   786,   787,   788,   789,   790,
     791,   792,   793,   796,   797,   798,   801,   805,   806,   807,
     808,   813,   814,   820,   821,   824,   825,   826,   827,   828,
     829,   830,   831,   832,   833,   834,   835,   836,   837,   838,
     839,   840,   843,   844,   845,   848,   849,   850,   851,   854,
     855,   858,   859,   860,   861,   864,   867,   870,   870,   873,
     874,   875,   878,   879,   882,   883,   886,   882,   891,   892,
     895,   896,   899,   900,   901,   902,   905,   906,   909,   910,
     911,   912,   915,   916,   919,   920,   921,   922,   925,   926,
     927,   930,   931,   932,   933,   936,   937,   942,   957,   936,
     962,   963,   964,   965,   966,   967,   970,   971,   974,   975,
     980,   980,   984,   985,   988,   989,   993,   995,   994,   999,
    1000,  1000,  1004,  1004,  1010,  1011,  1012,  1013,  1014,  1015,
    1019,  1020,  1019,  1026,  1027,  1031,  1031,  1036,  1037,  1038,
    1039,  1040,  1041,  1044,  1045,  1045,  1047,  1044,  1051,  1052,
    1053,  1054,  1055,  1056,  1059,  1059,  1064,  1065,  1068,  1069,
    1072,  1074,  1076,  1073,  1080,  1081,  1084,  1085,  1085,  1088,
    1089,  1091,  1092,  1096,  1097,  1100,  1101,  1103,  1104,  1108,
    1109,  1110,  1111,  1114,  1115,  1116,  1117,  1118,  1121,  1122,
    1123,  1126,  1126,  1127,  1127,  1128,  1128,  1129,  1129,  1130,
    1130,  1131,  1131,  1132,  1132,  1133,  1133,  1134,  1134,  1135,
    1135,  1136,  1136,  1137,  1137,  1138,  1138,  1141,  1142,  1145,
    1146,  1147,  1148,  1149,  1150,  1151,  1152,  1153,  1154,  1155,
    1156,  1157,  1158,  1161,  1162,  1164,  1165,  1168,  1169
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
  "arrayref", "string_arrayref", "coordinates", "function", "const",
  "number", "symbol_or_lineno", "dimlist", "function_or_array",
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

#define YYPACT_NINF (-1709)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-594)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
    1024, 14909, 12306, 14270,    42,    93,    28,   -58,   -53, -1709,
   -1709, -1709, -1709, -1709,   162,   162,   162,  9042, -1709, -1709,
   -1709, 14270, -1709, -1709, 14270,    21,    48, -1709, -1709, -1709,
   12306,   -10, -1709, 12306,   182, -1709, 12306, 12306, 12306,   330,
      16,   162,  4113,  3834,  4669,   656, 12306,  7954,  9314,   209,
     -28, 12306, -1709,    56,  -190, 14270, 14270, 14270,     4,  7138,
    2469, 12306, 12306,  9586,  9858,  8226,  6594, 12306,  7410, 10130,
   10402, 12985, 14270, 14270,   -25,  7682, 10674, 10946, 11218, 12306,
   12306,  6322,  6866,  5778,  6050, 11490, 11762, 13128, 13271, 13414,
      50,   -55,  8498, 14270, 13552, 14270, 14270,   -67,   -57,    44,
    -141,     8,    14,    32,   109,  4669, 14270, 14270, 14270, -1709,
     239, -1709, -1709,    72, -1709, -1709, -1709, -1709,   238,   249,
   -1709,   319, -1709, -1709, -1709, -1709, -1709, -1709, -1709, -1709,
     138,   140, -1709, -1709, -1709, -1709,   144,   163,   172,   178,
   12306,   189,   195,   199,   211,   221,   233,   254,   295,   297,
     308,   326,   264,   -51,   345,   -41,    84,   307,   351,   374,
     -31,    82,   104,   122,   430,   448,   230,   404,   354, -1709,
      92, 14270, 12306,   441,   477,   499, -1709,   390,   392,   394,
     396,   414,   416,   467,   470,   476,   479,   515,   531,   537,
     545,   549,   551,   555,   604,   610,   616,   626,   637,   639,
     643,   646,   704,   706,   723,   737,   738,   757,   761,   765,
     775,   778,   784,   785,   791,   809,   825,   701,   827, 14270,
   -1709,   836,   860,   869,   870,   872,   878,   882,   884,   885,
     892,   895,   901,   925,   926,   942,   944,   955,   961,   962,
     964,   965,   971,   972,   978,   981,   982,   992,   993,   994,
     995,  1002,  1022,  1028,  1048, 12306, 12306,   136, -1709,   655,
   -1709, -1709, -1709, -1709,   739,   788,   913,   938,   954, 14270,
     -34,  1214,   238,   249,  1278, -1709, 12306, -1709, 14270, -1709,
    1179, 12306, 14668, -1709, -1709, -1709, -1709, -1709,   440,   613,
     530,   584,  1056, -1709, 12306, -1709,  1056, -1709, -1709, 12306,
   14668,   689,  1057,  1287,  1058,     1, 12306,    -2,   136,  2878,
    1091,  1100,  1094,  2878,   136,  1328,   136,  1498,  1102,  1108,
    1110, -1709, -1709,   688,   688, -1709, -1709,  1117, -1709,  8770,
   14270, 12306,     5,  2878,  1120,   254, -1709, -1709, -1709,  1130,
   12306, 14270, 14270, 14270, 14270,  2774, -1709, 12306, -1709,    -1,
   14270,  1131, -1709, -1709, 12306, 12034, -1709, -1709,  2878, -1709,
   -1709,   651,  1056,    -5,    -5, -1709, 14270, 14270, 14270,    -1,
   12306, 12306, 12306, 12306, 12306, 12306, 12306, 14270, 14270, 12306,
   12306, 12306,  1330, 12306, 12306,    -1,    -1, 14270,  1133, 14270,
    1142, 14270, 14270,    -1, 14270, 14270, 14270, 14270,    -1,  1149,
   14270, 14270, 14270,    -1, 14270,    -1, 14270,  1150, 14270,   -23,
      18,   300, 14270, 14270, 14270, 14270, 14270,    -1, 14270,    -1,
   14270,    -1, 14270,    -1,    -1,    -1, 14270, 14270, 14270, 14270,
   14270,    -1, 14270, 14270, 14270, 14270,    -1, 14270, 14270, 14270,
   14270, 14270, 14270, 14270,    -1, 14270, 14270, 14270, 13690, 14270,
   14270,    -1, 14270,  1151, 14270,  1152, 14270,   462, 14270,   573,
   14270,   628, 14270, 14270, 14270, 12306, 14270,  3194,   629, -1709,
    1056,  1056,   642, 12306, 12306, 12306, 12306,  1436,  1436,  1436,
    4947, 14270,   118,  1160,  1056,   653,   659, -1709,  1396, 12306,
   12306, 12306, 12306, 14270, -1709, -1709, -1709, 12306, 12306,  1276,
   12306, 12306, 12306, 12306,  4391,  4669, 14270, -1709,   651,   651,
   12306, 12306, 14270, 14270, 12306, 14270, 14270, 14270, 14270, 14270,
   14270, 14270, 14270, 14270, 14270, 14270, 14270, 14270, 14270, 14270,
   14270, 14270, 14270, 13828, 14270, 14270, 14270,  1173, -1709, 14270,
    1177,  1193,   661,  1176, 14270, 14270, -1709, 12306, 12306, 12306,
   12306, 12306, 12306, 12306, 12306, 12306, 12306,  4669, 12306, 12306,
   12306, 12306, 12306, 12306, 12306, 12306,  5224, 14270, 14270, 14270,
   14270, 14270, 12306, 12306, 12306,  5501, 12306, 14270, 12306, 14270,
   12306, 14270, 14270,  2533, 12566, 12704, 12842, 14270, 14270,  1056,
   14270,  1178,  1190, 14270, 14270, 14270, 12306, 14270, 14270, 14270,
   14270, 14270, 14270, 14270,  4669, 14270, -1709, -1709, 14270, 12306,
   14270, 14270, 14270, 14270, 14270,  1194,  1209, 14270,  1436, 14270,
    1436, 14270, 14270, 14270,  1409,    36,   957, 14270, 14270, 14270,
   14270, 14270, 14270, 14270, 14270, -1709, -1709, -1709, 12306, 12306,
   12306, 12306, 12306, 12306, 12306, 12306, 12306, 12306, 12306, 12306,
    -133, -1709, -1709, -1709,  2878,  1243,  1056,  1245,  1414,  2878,
     657, -1709, -1709, -1709, -1709,  1255,  1256,  1246, -1709,  1257,
    1258,  1265, -1709,   136,  2878,  1266, -1709,   136,  2878,  1502,
     973,  1518, 14668, 12306,  1288, 14270, -1709, -1709, 12306,   136,
     881,   432,  1314,  1486,  1320,     2, -1709,  1547, -1709, -1709,
     716, 12306, 12306, -1709, -1709,   330, -1709, -1709,    35, 13338,
    1056,  2878,   636, 13980, 12306,    -1,  1056,  1056,  1056,   665,
   12306, -1709,    -2, -1709, -1709, 12306,   669, 14270, -1709, 12306,
      -1,  1332,  1341,  1315,  1362, 12306, 12306,  1056,  1056,   671,
   12306,  1352,    -1,  1375,    -1,  1378,    -1,    -1,   687,  1056,
    1382,  1384,    -1,  1394,    -1, 13614, 12306, 12306,   709, 14270,
     711, 14270,  1056,   713, 12306,   746,  1056,   747,   764, 12306,
   14270,   780,   782,   783, 12306,   793, 12306,   794, 14270,   812,
   12306, 14270, 14270,   818,   819,   821,   822,   828, 12306,   829,
   12306,   835, 12306,   853, 12306, 12306, 12306,  1056,   857,   864,
    1056,   865, 12306,  1056,   868,   887,   900, 12306,  1056,   908,
     920,  1056,   921,   922,   924, 12306,   928,  1056,   934, 14270,
     940,   960,   980, 12306,   997, 14270,  1007, 14270,  1035, 14270,
    1036, 14270,  1037, 14270,  1056,  1038,  1044,   156, 13752,  1056,
   12306, 14270, 14270,  2878,  2878,  2878,  2878,  1364,  1404,  1406,
    1412, -1709,  1222,   -14, 12306, 12306, 12306, 12306, -1709,  1413,
      -1,    -1,  2878,  1056,   767,  1424,  1437, 14040, 14180,  1267,
   14332, 14515, 14818,  1438,    25,  1441,  1445,  1083,  1446,  1448,
    1459,  1460,    -1, 15059,  1085,  1086, 15145,    10,  1056,  1056,
    1056,  1056,  1056,  1089,  1056,  1056,  1056,  1093,  1056,  1056,
    1095,  1056,  1056,  1096,  1056, 14270,  1056,  1105,  1056,  1116,
   14270,    22, 14270, 14270, 14270, 14270,  1118,  1056,  1624,  1658,
    1691,  1954,  1982,   936,  2082,   974,  2135,  2199,  1470,  2273,
    2363,  2378,  2416,  2441,  2456,  2595, 15271, -1709,  2743,    49,
    1139,  1146,  1166,    73, 15294, 15309,    87,  1004, -1709,  2835,
    3053,    74,  3092,  -134,  3108,    97,   142, -1709,   186, -1709,
     207, -1709,   213, -1709,   216,  1056,  1056,   265, -1709, -1709,
     291,   334,   343, 15336,  1168,  1175,  1182,  1200,   379,   380,
     428,   128,  1471,   -35,  1480,  1500,   461,  3156,   464,   -27,
    1203,  1207,  1210, -1709, -1709,  1227,  -214,  1228,   -22,  1230,
     497,   501, -1709, -1709,  1056,  1056,  1056,  1056,  1056,  1056,
    1056, -1709, 12306, 12306,   731,   407,   431,    99,   285,   197,
     -50, -1709,   -40,   -40,  1409,  1409, -1709, -1709, -1709, 14668,
   -1709, -1709, 12306, -1709, -1709, -1709, -1709,   162,   162, -1709,
   -1709,   530, -1709, -1709,   584, 12306, -1709,  1522, -1709, -1709,
   -1709, -1709, -1709, -1709, -1709, -1709,   741, 15357, 12306,    -8,
    3179, 14408, -1709, -1709, 12306, 12306,  1515, 14270, -1709, -1709,
   12306, -1709,   851,  1527,  1534,  1539,  1581, 15372, 15387,  1553,
    1573, -1709, -1709, -1709, 12306,  1606,  1704, -1709,  1231, 15402,
   12306, 14270,  2878, -1709, -1709, 14270,  1234, -1709, 12306,  1594,
    1603, -1709, -1709, 15417, 15432, 14270,  1520, 14270, 12306, 12306,
   12306, 14270, 12306, 12306, 12306, 12306, 12306, 12306, 14270, 12306,
   12306,  1559,  1607, 12306,  1237, 12306,  1238, 12306,  1637, 14270,
   14270, 14270,  1650,  1240, 14270, 14270, 12306,  1657, 14270,  1661,
   12306,  1241, 14270, 15447,  1056,  1056, 14270, 14270, 12306, 14270,
   12306,  1662, 14270,  1663, 14270,  1664, 12306,  1665,  1666,  1667,
   12306, 12306, 12306,  1668, 14270, 12306, 12306,  1669, 14270, 12306,
   14270, 14270, 12306,  1670, 14270, 12306,  1244, 12306, 14270, 12306,
    1671, 14270,  1248, 12306,  1254, 12306,  1260, 14270,  1279, 14270,
    1282, 14270, 14270, 14270, 14270, 15462,  1283,  1286, -1709, 12306,
   12306, 12306, -1709, -1709,   136,  2878,   136,  2878, 15483, 15521,
   14668, 12306, 12306, 12306, -1709, -1709, -1709, -1709, -1709, 12306,
   12306, -1709, 12306, 12306, 12306, -1709, 14270, -1709, 14132, -1709,
   14270, -1709, -1709, 12306, 12306, 12306, 12306, 14270, 14270, 12306,
   -1709, 14270, 12306, 12306, 12306,  1056, 12306, 14270,   502, -1709,
    1306,  1308,  1309,  1310, 12306, -1709, -1709, -1709, -1709, -1709,
   12306, -1709, -1709, 12306, -1709, -1709, -1709, -1709, -1709, -1709,
   -1709, -1709, -1709, -1709, -1709, 12306, -1709, -1709, 12306, 12306,
   12306, -1709, 12306, 12306, -1709, 14270, -1709, -1709, -1709, -1709,
   -1709, 12306, -1709, -1709, -1709, -1709, -1709, -1709, -1709, -1709,
   -1709, -1709, -1709, -1709, 14270, 14270, 14270, 14270, 14270, -1709,
   -1709, -1709, -1709, -1709, 14270, -1709, -1709, -1709, -1709, -1709,
   -1709, 12306, -1709, 12306, 12306, 12306,  1710, 14270, -1709,  1710,
   14270, -1709, 14270, -1709, -1709,  1276,  1816, 12306,   111,  2878,
   -1709,  1672, -1709,  1673,  1674,  1675, -1709,  1677,  1678, -1709,
   -1709, -1709,   910, 14668, -1709, -1709, -1709, 12306, 15548, 14270,
    1877, -1709, 14270,  1056,   136,   881, 15674, 12306,    37,   851,
     851,  3333,  1680,  1681, -1709,  1684, -1709, -1709, -1709, -1709,
   12306, 12306, -1709, -1709, 15695,  4669,  4669, 14270, 14270,  1689,
    1312,  1056, 14270, -1709, -1709, -1709, 12306, 12306,  1316, 14270,
    1056,  1692, 15710,    -1,  1318,  1694,    -1,   136, 15733, 15760,
   15775,    -1,  1056,  1695,    59, 14270, 14270,  2878, 14270,  2878,
   14270,   136,  2878, 14270,  1336,  1056,  1056, 14270, 14270,  1337,
    1339,   478,  2878, 14270,  1340, 14270,  2878, 14270,  1346, 14270,
    1348,  1349,  2878,  1056,  2878, 14270,  1350, 14270,  1360, 14270,
    2878, 14270, 14270, 14270,   136, 15790,   136,  2878,  2878, 14270,
    1056,  2878,  2878, 14270,  1361,   565,  2878,  1056,  1056,  2878,
   14270,  1363, 15805, 12306,  2878,  1367,  2878, 14270,  1056, 14270,
   15820, 14270,   572, 15835, 14270,  1373, 14270,  1376, 14270,  1056,
    1377,  1379,  1391, 14270, 14270, 14270,  1696,  3504,  3519,  1046,
   14270, 14270, -1709,  2878,    -1, -1709,  1690,  3609,  3680,  4691,
    4969,  5246,   505,  1698,    40,  1056,  5523,  7432,  1703,    77,
    1056,  1395, 15850,  1056,  2878,  2878,  2878, 15865,  1056, -1709,
   14270, 14270, 14270, 14270,  2878,  7704,  7976,  8520,  8792,  9064,
    1191,  9336,  9608,    46,  9880,   510,  1397,  1398,    65,   106,
     513, 10152, 15886, 15922, 10424,    78,   538,    79,   539,   540,
     108, -1709, -1709, -1709,   162,   162, -1709, -1709, -1709, -1709,
   12306,  1908,  1914,  1930, 10696, 12306,   541,  1707,   219, -1709,
   12306, 15945, 14270,  1916, -1709, -1709, -1709, -1709, -1709, -1709,
    1708,  1711,  2878,  2878, 14270, -1709, -1709,  1056,  1056, 14270,
   12306,  1401, 16077,  2878, 12306,  1405, 14270, 14270, 12306, 14270,
   14270, 12306, 12306, 12306, 12306, 12306, 12306, 12306, 14270,  1056,
    1407,  1408,  1430,  1432, 12306,  1433,  1434, 14270, 12306, 12306,
    1442, 14270,  1466,  1467, 12306,  1056, 12306, 12306,  1468, 14270,
    1475, 12306,  1476,  1479,  1501,  1504, 14270,  1510,  1511, 12306,
   14270,  1513, 12306, 12306,  2878, 12306,  1519,  1523, 12306,  1056,
   14270, 14270,  1531, 12306,  1532, 14270,  1533, 14270, 14270, 14270,
    1056,  1056,  1056, -1709,  1911,  1918, 12306,  1919,  1535,  1056,
   12306,   935, -1709, -1709, -1709, -1709, -1709, -1709, -1709, 14270,
   -1709, -1709, -1709, -1709, 12306, 14270, 14270, 12306,   542,   553,
    1542,  1056, -1709, -1709, -1709, -1709, -1709, 12306, -1709, -1709,
   -1709, 14270, -1709, -1709, -1709, 14270, 14270, 12306, -1709, 12306,
   -1709, -1709, -1709, 14270, 12306, -1709, 14270, -1709, -1709, 14270,
   -1709, -1709, -1709, 12306, -1709, -1709, -1709, -1709, -1709,  1941,
     905, 10968,  1937, 12306, 14270, 11240, 12306,   574,  1721,  1547,
     851,  1722,  1723,   851, -1709, -1709,  1056,  1544,   136, 16098,
   14270, 14270,  2878, 14270,  1056,  1056,  1726,  1056,  1056,    -1,
   16113, 16134, 16157,    -1, 16172, 16187,  1551, 14270, 12306, 12306,
   14270, 16202, 12306, 14270,  1056, 16217,  2878, 14270,  1554, 14270,
   12306, 16232, 16247,   136,  2878, 14270,  1056, 14270, 16262, 12306,
   12306, 14270, 14270,  1056, 12306, 14270,   641,  2878,  1056, 12306,
   16289, 16325, 16346, 12306, 14270, 16474,  1557,  1056, 14270,   897,
   16501, 14270,  1558, 14270,  1561,  1056,  1056, 14270, 14270, 11512,
   14270, 12306, -1709,  1728,  1729,   127, -1709,   575, 16516,  1056,
    1567,  2878, -1709, -1709, 14270, 11784,   587,   588,   597, 12056,
   12328,   599, 12557,   600,   601,   590, 14668, 15150, 12306,  1961,
   -1709,  1731, -1709,  1733, 16537,   602,   932, 12586,  1956, 12306,
     851, -1709, -1709, -1709, -1709, 14270, 12306,  1056,  1056,  1056,
   14270, 12306, 12306, 14270, 12306, 12306, 12306, 12306, 14270,  1568,
   16558, 16573,  1570, 12306, 16588,  1571, 12306,  1574, 12306,  1577,
   16603, 12306, 12306,  1583,  1589, 12306, 16618, 16633,  1056,  1056,
   16648,  1593, 12306, 16663, 12306, 12306, 12306, 16686,  1597, 12306,
   14270,  1056, 14270, 14270,  1604, 12306,  1622, 14270,  1056,  1056,
    1944,  1056,  2878,  1737,  1741,   935, -1709, -1709, 12306, 14270,
    1056, -1709, -1709, -1709, -1709, -1709, -1709, -1709, -1709, -1709,
   -1709, 12306, -1709,  1930,  1974,   724, 14668, -1709, 14270, 12306,
   12306, -1709, -1709,  1743,  1547, -1709,  1756,  1547, 16728, -1709,
    1056,  2878,  1056,  1758, 16749,  1056, 16875,  1759, 16898, 16913,
    1628, 14270, 14270, 14270, 14270, 16940, 14270, 14270, 16961, 12306,
    2878, 14270, 12306,  2878, 16976, 14270, 12306,  2878, 12306, 14270,
   14270, 14270,  2878, 14270, 16991, 17006, 17021, 14270, 14270,  2878,
    1056,  1629,  1056, 14270,   904, 17036, 14270,  1056, 14270, -1709,
   -1709, -1709, 14668, 12607,  1056,  2878, 14668, -1709, -1709,  1930,
    1365,   268, 17051, 12626,  1547, 14270,   851,  1547, 12306,   851,
   12306, 14270, 14270, 12306, 14270, 14270, 14270, 14270,  1056,  1056,
    1056,  1630, 12306,  1056,  1056, 12306, 17066,  1632, 17087, 12306,
    1056, 17125, 17152,  1056,  1056,  1056,  1056, 12306, 14270, 12306,
    1636,  1056, 14270,  1056, 14270, 14270,  1638,  1056,   100, -1709,
    1930, 14668, -1709, -1709, -1709, -1709, -1709, -1709, -1709, 14270,
   -1709, 12306, -1709,   851,   283, -1709,   851, 17278, -1709, 12904,
    1056,  1056, 17299,  1056,  1056,  1639,  1056, 14270,  2878,  2878,
   12306, 14270, 12306,  2878, 14270, 14270,  2878,  1056, 17314, 14270,
    1056,  1646,  1056, 14270, -1709, -1709, -1709,  1417,  1930,   611,
   13052, -1709, 14270, -1709, -1709, 12306, -1709, 14270, 14270,  1056,
   17337,  1056, 17364,  1056,  1056, 12306,  1056, 14270,  1056, -1709,
   -1709, -1709, -1709, -1709, -1709,  2036,  1941, -1709, -1709,   620,
    1547, 13195,  1547,  1056,  1649, 14270, 14270, 17379,  1056, -1709,
   -1709, -1709, -1709,   851, -1709,   851, 14270,  1656,  1056, 14270,
    1547, -1709,  1547, -1709,  1056, 14270,  1056,   851,   851,  1056,
   -1709, -1709
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int16 yydefact[] =
{
       0,   258,     0,     0,     0,   522,     0,     0,     0,   252,
     545,   580,   585,    18,     0,     0,     0,     0,    31,    33,
     523,     0,   507,   507,     0,   524,    25,    27,   560,   572,
       0,   669,    55,    67,     0,   249,   250,     0,     0,     0,
       0,    65,     0,     0,     0,     0,     0,     0,     0,   259,
     260,     0,   240,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   125,     0,     0,     0,     0,     0,
       0,     0,     0,   241,     0,     0,     0,     0,     0,     2,
       9,    17,     8,     0,    12,    46,    48,    14,    29,    30,
      28,     0,    20,    21,    24,    23,    22,    35,    36,   495,
     373,   280,   496,   497,   498,   283,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   331,
       0,     0,     0,     0,     0,     0,   470,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   294,     0,     0,     0,     0,
       0,     0,     0,   433,   436,   439,   442,     0,     0,     0,
     472,     0,   335,   473,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   312,   314,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   281,     0,
     387,   367,   372,   282,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     1,     0,   507,     0,   507,
       0,     0,    16,   500,   499,    37,    38,    45,     0,     0,
       0,     0,    19,    50,   509,    51,    49,   525,    26,     0,
      16,   604,     0,   673,     0,     0,   633,   665,    69,    68,
       0,     0,    70,   251,    60,     0,    62,     0,   625,   627,
      63,   623,   629,     0,     0,   630,   492,    64,    66,     0,
     236,     0,     0,   684,     0,    94,   238,    88,    47,     0,
       0,     0,     0,     0,     0,     0,    76,     0,    57,    81,
       0,     0,    96,    95,     0,     0,   261,   262,   239,    13,
      15,     0,   253,     0,     0,    87,     0,     0,     0,     0,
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
       0,     0,     0,     0,   254,     0,     0,     7,     0,     0,
       0,     0,     0,     0,   514,   507,   507,     0,     0,   357,
       0,     0,     0,     0,     0,     0,     0,   463,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   330,     0,
       0,     0,     0,     0,     0,     0,   469,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   471,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   507,   507,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   379,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     3,   355,   353,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     4,     5,     6,   351,     0,   263,     0,     0,   581,
       9,    39,    40,    41,    43,   528,   529,    32,   526,   534,
     535,    34,   532,   512,   513,   508,   510,   565,   564,     0,
       9,     0,    16,     0,     0,     0,   670,   671,     0,   636,
     638,    52,     0,     0,     0,     0,    56,   667,   507,   507,
       0,     0,     0,   507,   507,     0,   494,   493,     0,     0,
     237,   683,     0,     0,     0,     0,    98,    75,   102,     0,
       0,    80,   665,   270,   269,     0,     0,     0,    77,     0,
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
       0,     0,     0,     0,   227,     0,     0,     0,     0,   233,
       0,     0,     0,   131,   130,   132,   133,   278,     0,     0,
       0,   242,     0,     0,     0,     0,     0,     0,    10,     0,
       0,     0,   352,   268,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   317,   321,
     318,   322,   487,     0,   486,   476,   475,     0,   478,   477,
       0,   480,   479,     0,   483,     0,   481,     0,   327,     0,
       0,     0,     0,     0,     0,     0,     0,   468,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   413,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   295,     0,
       0,     0,     0,     0,     0,     0,     0,   434,     0,   437,
       0,   440,     0,   443,     0,   332,   333,     0,   336,   474,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   313,   315,     0,     0,     0,     0,     0,
       0,     0,   285,   388,   382,   384,   386,   383,   385,   380,
     381,   284,     0,     0,   360,   362,   364,   361,   363,   358,
     359,   378,   375,   374,   376,   377,   505,   506,   546,    16,
     592,   590,     0,   591,   587,   589,   586,     0,     0,   507,
     507,     0,   507,   507,     0,     0,   562,   566,   579,   577,
     578,   575,   574,   576,   573,   594,     9,     0,     0,     0,
       0,     0,   634,    53,    54,     0,     0,     0,   641,   643,
       0,   668,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   624,   631,   632,     0,     0,     0,   273,   272,   276,
       0,     0,   391,    58,    78,     0,    91,    82,     0,     0,
       0,    71,    72,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   123,   167,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   507,     0,
       0,     0,   243,   244,   245,   246,   247,   248,     0,     0,
      16,     0,     0,     0,   520,   521,   515,   455,   347,     0,
       0,   446,     0,     0,     0,   456,     0,   457,     0,   450,
       0,   368,   369,     0,     0,     0,     0,     0,     0,     0,
     491,     0,     0,     0,     0,   482,     0,     0,     0,   328,
       0,     0,     0,     0,     0,   392,   393,   394,   395,   396,
       0,   397,   399,     0,   400,   402,   403,   365,   409,   410,
     404,   406,   407,   408,   405,     0,   412,   417,     0,     0,
       0,   416,     0,     0,   293,     0,   290,   296,   297,   418,
     345,     0,   419,   346,   298,   299,   432,   435,   438,   441,
     334,   302,   300,   301,     0,     0,     0,     0,     0,   306,
     425,   307,   431,   430,     0,   316,   426,   308,   427,   309,
     429,     0,   310,     0,     0,     0,     0,     0,   340,     0,
       0,   342,     0,   462,   350,   356,   354,     0,     9,   588,
     685,    42,   687,    44,     0,     0,   527,     0,     0,   533,
     511,   563,   569,    16,   606,   607,   605,     0,     0,     0,
     674,   672,     0,   639,   637,   638,     0,     0,     0,     0,
       0,     0,   619,   621,   666,   616,   501,   503,   507,   507,
       0,     0,   626,   628,    73,     0,     0,     0,     0,     0,
      99,   140,     0,    79,   389,   390,     0,     0,     0,     0,
     110,     0,     0,     0,     0,     0,     0,   107,     0,     0,
       0,     0,   120,     0,     0,     0,     0,   136,     0,   138,
       0,   143,   144,     0,     0,   148,   147,     0,     0,     0,
       0,     0,   156,     0,     0,     0,   163,     0,     0,     0,
       0,     0,   170,   169,   171,     0,     0,     0,     0,     0,
     178,     0,     0,     0,   182,     0,   184,   185,   186,     0,
     190,   192,   191,     0,   195,   198,   199,   203,   204,   201,
       0,     0,     0,     0,   209,     0,   211,     0,   215,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   229,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,    11,    89,     0,    93,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   464,     0,     0,     0,     0,
     465,   488,     0,   485,   323,   324,   325,     0,   484,   329,
       0,     0,     0,     0,   467,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   584,   583,   582,     0,     0,   530,   531,   536,   537,
       0,     0,     0,   595,     0,     0,     0,     0,     0,   635,
       0,     0,     0,   655,   642,   644,   645,   507,   507,   617,
       0,     0,    59,    61,     0,   274,   275,   271,   277,     0,
       0,    92,    85,    86,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   122,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   157,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   210,     0,     0,     0,     0,   216,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     230,   124,   129,   279,     0,     0,     0,     0,   256,   257,
       0,   538,   444,   445,   447,   448,   449,   458,   459,     0,
     460,   370,   371,   343,     0,     0,     0,     0,     0,     0,
       0,   319,   398,   401,   411,   286,   287,     0,   289,   414,
     415,     0,   291,   420,   303,     0,     0,     0,   421,     0,
     423,   338,   311,     0,     0,   349,     0,   452,   339,     0,
     454,   341,   366,     0,   686,   688,   567,   570,   561,   610,
     676,     0,   675,     0,     0,     0,     0,     0,     0,   667,
       0,     0,     0,     0,   502,   504,    74,     0,   100,     0,
       0,     0,   106,     0,   111,   114,     0,   109,   112,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   153,     0,   154,     0,     0,     0,
       0,   158,     0,   164,   165,     0,   173,     0,   175,     0,
       0,     0,     0,   183,     0,     0,     0,   197,   200,     0,
       0,     0,     0,     0,     0,     0,     0,   219,     0,     0,
       0,     0,     0,     0,     0,   231,   232,     0,     0,     0,
       0,     0,    90,   541,   542,     0,   539,     0,     0,   489,
       0,   326,   466,   337,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   556,    16,   258,     0,   608,
     680,     0,   677,     0,     0,     0,   647,     0,   657,     0,
       0,   646,   620,   622,   618,     0,     0,   139,    84,   103,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   179,   180,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   218,     0,     0,     0,     0,     0,     0,   266,   267,
       0,   265,   255,     0,     0,     0,   516,   461,     0,     0,
     320,   288,   292,   304,   305,   422,   424,   428,   348,   451,
     453,     0,   547,   568,     9,   614,    16,   596,     0,     0,
       0,   640,   659,     0,   667,   649,     0,   667,     0,   656,
      97,   101,   118,     0,     0,   115,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     161,     0,     0,   159,     0,     0,     0,   176,     0,     0,
       0,     0,   196,     0,     0,     0,     0,     0,     0,   217,
     220,     0,   222,     0,     0,     0,     0,   228,     0,   543,
     544,   540,    16,     0,   490,   557,    16,   615,   611,   609,
       0,     0,     0,     0,   667,     0,     0,   667,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   134,   135,
     137,     0,     0,   146,   141,     0,     0,     0,     0,     0,
     168,     0,     0,   177,   181,   189,   194,     0,     0,     0,
       0,   214,     0,   221,     0,     0,     0,   264,     9,   344,
     548,    16,   603,   600,   601,   602,   598,   599,   597,     0,
     681,     0,   678,     0,     0,   648,     0,     0,   658,     0,
     117,   108,     0,   119,   113,     0,   234,     0,   150,   155,
       0,     0,     0,   166,     0,     0,   213,   208,     0,     0,
     223,     0,   226,     0,   519,   518,   517,     0,   612,     0,
       0,   660,     0,   661,   650,     0,   651,     0,     0,   142,
       0,   160,     0,   172,   174,     0,   206,     0,   224,   551,
     553,   554,   555,   550,   552,   558,   610,   682,   679,     0,
     667,     0,   667,   116,     0,     0,     0,     0,   225,   559,
     549,   613,   663,     0,   653,     0,     0,   151,   162,     0,
     667,   662,   667,   652,   235,     0,   207,     0,     0,   152,
     664,   654
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
   -1709, -1709, -1709,  -280, -1709, -1709,  2043,   838, -1709, -1709,
   -1709, -1709, -1709, -1709, -1709,  1996,   472, -1709, -1709,  -405,
      -3, -1709,  1997,  1820, -1709, -1709,  -269,  -495,  2547, -1709,
    1343,   -39,   -12, -1709,    11,   166,    43, -1709, -1709,  1015,
    2056, -1709, -1709, -1709, -1709, -1709, -1709, -1709,  1021, -1709,
    1019, -1709,   129, -1709, -1709, -1709, -1709, -1709, -1709, -1709,
   -1709, -1709, -1709, -1709,   496, -1709, -1709, -1709, -1709, -1709,
   -1709, -1709, -1709, -1709, -1709, -1709, -1709, -1709, -1709, -1709,
   -1709, -1709, -1709, -1709, -1709, -1709, -1709, -1709, -1709,   -89,
   -1709, -1709, -1709, -1253, -1709, -1709, -1709,  1368, -1709, -1709,
     703,  1355, -1709, -1709, -1709, -1709, -1709, -1709, -1709, -1709,
   -1709, -1709, -1709, -1709, -1709, -1708, -1709,   -11, -1709, -1709
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
       0,     6,   109,   110,   488,  1210,   111,   112,   290,   291,
    1037,  1038,   307,   722,   113,   114,   725,   115,   116,   848,
     257,   258,   117,   345,  1013,  1012,   733,   734,   346,   260,
     325,   261,   285,   312,   262,   263,   293,   294,   675,   676,
     120,   864,  1506,  2022,  2126,  1216,   121,   667,   668,   671,
     672,  1835,  1836,   122,   280,  1337,  2026,  2127,  2155,  1952,
    2170,   123,   299,  1047,   679,  1352,  1856,  1572,  1857,   124,
     300,  1054,   125,   281,  1029,  1563,   126,   282,  1036,   127,
     681,  1353,  1739,  2030,  2088,   128,   682,  1356,  1957,  1859,
    2081,  2156,  2028,  1374,  1753,  1375,   320,   321,   327,   691,
    1062,   696,  1369,  1370,  1750,  1964,  2037,  2162,  2182,  1749,
    1967,  2034,  2160,  2180,   697,  1072,   306,   334,  1341,  1343
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
     270,   326,   660,   286,   287,   686,  1068,   723,   687,  1069,
     651,   723,   118,   879,   881,   272,   712,   276,   292,   129,
     680,   296,   278,   132,   133,   134,   322,   645,   275,   328,
     308,   473,   338,   339,   314,   316,   412,   645,   129,   332,
     463,  1870,   132,   133,   134,  1082,     7,     8,   302,   297,
     303,   304,   362,   363,   364,   298,   692,   464,   693,   694,
       7,     8,   513,  1327,   272,  1328,   295,   357,   409,   410,
     411,  1617,   516,   849,   850,   627,   628,   629,   630,   631,
     632,   633,   523,   524,   457,   459,   461,   413,   361,   723,
     468,   470,   471,   472,   483,   627,   628,   629,   630,   631,
     632,   633,   482,   484,   485,   486,   627,   628,   629,   630,
     631,   632,   633,   753,   474,   365,  1584,  1585,   517,   514,
    1733,    20,   636,   637,   475,  2124,    25,  1561,   525,   638,
     639,   640,   641,   642,   643,   644,   645,   477,   634,   634,
     636,   637,    53,  1291,  2125,  1292,  1002,   638,   639,   640,
     641,   642,   643,   644,   645,  1562,   476,   627,   628,   629,
     630,   631,   632,   633,   489,   490,   283,   119,   542,   284,
     273,   636,   637,   642,   643,   644,   645,   491,   638,   639,
     640,   641,   642,   643,   644,   645,   310,   311,   627,   628,
     629,   630,   631,   632,   633,   526,   527,   518,   627,   628,
     629,   630,   631,   632,   633,   540,   627,   628,   629,   630,
     631,   632,   633,   996,   462,   998,   589,   529,   530,   273,
     277,   646,   647,   648,   649,   279,   627,   628,   629,   630,
     631,   632,   633,   648,   649,   532,   533,   634,   634,   878,
     880,   528,  1314,   519,  1315,   634,   100,   101,   102,   634,
    1321,   541,  1322,   625,   780,  1330,  2036,  1331,   634,  2039,
     100,   101,   102,   531,   634,  1203,   650,   634,   352,  1359,
     305,  1360,   724,   644,   645,   656,   724,   634,   695,   688,
    1070,   534,   634,   487,   706,   707,   478,   323,   324,  1240,
     634,   673,   479,   118,   634,   781,   677,   634,   353,   354,
     355,  1249,  1226,   689,  1227,   356,   323,   324,   634,   634,
     480,   118,   634,   492,  1582,  1002,  1583,  1689,   634,  1690,
     655,   634,   657,  1711,   493,  1712,  2093,   710,  1277,  2096,
     646,   647,   648,   649,   318,   319,  1618,   634,   716,   717,
     718,   719,  1717,   494,  1718,   634,   634,   726,   646,   647,
     648,   649,  1281,  1289,   724,  1726,  1729,  1727,  1730,   634,
     643,   644,   645,   737,   738,   739,  1284,   506,   507,   634,
     646,   647,   648,   649,   748,   749,  1294,   512,   634,   646,
     647,   648,   649,  1719,   758,  1720,   760,   481,   762,   763,
     634,   765,   766,   767,   768,   854,   537,   771,   772,   773,
     634,   775,  1056,   777,  1935,   779,  1936,  1312,   634,   783,
     784,   785,   786,   787,   634,   789,   277,   791,   279,   793,
     520,  1295,   495,   797,   798,   799,   800,   801,   634,   803,
     804,   805,   806,  1193,   808,   809,   810,   811,   812,   813,
     814,   496,   816,   817,   818,   820,   821,   822,   119,   824,
     497,   826,  2173,   828,  2175,   830,   498,   832,   634,   834,
     835,   836,   837,   839,   521,  1296,   119,   500,   646,   647,
     648,   649,  2187,   501,  2188,   661,   662,   502,   853,   634,
     641,   642,   643,   644,   645,   634,  1297,   522,   634,   503,
     863,   634,  1298,   875,   876,  1299,  1744,  1871,  1002,   504,
    1874,   874,   639,   877,   641,   642,   643,   644,   645,   884,
     885,   505,   887,   888,   889,   890,   891,   892,   893,   894,
     895,   896,   897,   898,   899,   900,   901,   902,   903,   904,
     906,   907,   908,   909,   665,   666,   911,   634,   865,   866,
     634,   916,   917,   535,  1300,  2089,   928,  2090,   627,   628,
     629,   630,   631,   632,   633,   634,   646,   647,   648,   649,
    2132,   536,  2133,   634,   939,   940,   941,   942,   943,   538,
    1301,   946,   634,   508,   951,   509,   953,   782,   955,   956,
     958,   960,   962,   964,   965,   966,   510,   967,   669,   670,
     970,   971,   972,   982,   974,   975,   976,   977,   978,   979,
     980,   981,   983,  1951,   511,   986,   634,   988,   989,   990,
     991,   992,   546,  1302,   995,   634,   997,  1969,   999,  1000,
    1001,   544,  1303,   515,  1004,  1005,  1006,  1007,  1008,  1009,
    1010,  1011,   539,   663,   664,   627,   628,   629,   630,   631,
     632,   633,   627,   628,   629,   630,   631,   632,   633,   984,
     985,   634,   634,   636,   637,   731,   732,   545,  1309,  1310,
     638,   639,   640,   641,   642,   643,   644,   645,   547,   326,
     548,  1030,   549,  1031,   550,  1032,   636,   637,   646,   647,
     648,   649,  1059,   638,   639,   640,   641,   642,   643,   644,
     645,   129,   551,   118,   552,   132,   133,   134,  1033,   635,
     634,  1034,   646,   647,   648,   649,  1035,  1311,  1063,  1064,
    1088,   627,   628,   629,   630,   631,   632,   633,   636,   637,
    1075,  1076,  1085,  1086,  1096,   638,   639,   640,   641,   642,
     643,   644,   645,   634,   634,  -593,   634,   340,   341,   829,
    1318,  1073,  1074,  1320,   342,   553,  1079,  1080,   554,  1338,
     634,   343,   636,   637,   555,  1629,  1124,   556,  1126,   638,
     639,   640,   641,   642,   643,   644,   645,  1133,   344,   634,
    2027,  1214,  1215,   634,   634,  1141,  1333,   634,  1144,  1145,
    1334,  1529,   634,  2095,  1687,   634,  2098,   636,   637,  1714,
    1354,  1355,  1721,   557,   638,   639,   640,   641,   642,   643,
     644,   645,   639,   640,   641,   642,   643,   644,   645,   558,
     634,   634,   634,   634,   634,   559,  1176,  1728,  1731,  1732,
    1742,  1842,  1182,   560,  1184,   634,  1186,   561,  1188,   562,
    1190,  1555,  1843,   563,  1557,   735,   736,   634,  1196,  1197,
    2131,   740,  1650,  2134,   634,   634,   634,   634,   119,  1660,
     831,  1204,  1206,  1868,  1937,  1372,  1373,   756,   757,   634,
     634,   646,   647,   648,   649,   764,  1942,  1943,   587,   634,
     769,   634,   634,   634,   634,   774,  1944,   776,  1947,  1949,
    1950,  1961,   564,   634,   646,   647,   648,   649,   565,   788,
    2157,   790,   634,   792,   566,   794,   795,   796,   525,  2172,
     634,   634,  1245,   802,   567,   833,   841,  1248,   807,  1250,
    1251,  1252,  1253,   634,   634,   568,   815,   569,  1912,   842,
    2181,   570,  2183,   823,   571,   634,   646,   647,   648,   649,
     856,   634,  1061,   634,  2190,  2191,   857,   634,   914,  1833,
    1834,   634,  1091,   634,   636,   637,  1095,   528,  1105,  1570,
    1571,   638,   639,   640,   641,   642,   643,   644,   645,   634,
     646,   647,   648,   649,  1114,  1860,  1861,   627,   628,   629,
     630,   631,   632,   633,   627,   628,   629,   630,   631,   632,
     633,   634,   572,   634,   573,   634,  1123,  1048,  1125,  1049,
    1127,  1050,  1962,  1963,   588,   646,   647,   648,   649,   636,
     637,   574,   646,   647,   648,   649,   638,   639,   640,   641,
     642,   643,   644,   645,  1051,   575,   576,  1052,   634,   634,
     636,   637,  1053,  1129,  1130,  1340,  1342,   638,   639,   640,
     641,   642,   643,   644,   645,   577,   634,   636,   637,   578,
     118,  1131,   673,   579,   638,   639,   640,   641,   642,   643,
     644,   645,   634,   580,   634,   634,   581,  1134,  1363,  1135,
    1136,  1364,   582,   583,  1368,   634,   634,   636,   637,   584,
    1138,  1140,   531,  1573,   638,   639,   640,   641,   642,   643,
     644,   645,  1344,  1345,   634,  1347,  1348,   585,  1390,  1142,
     634,   634,  1391,   634,   634,  1146,  1147,   534,  1148,  1149,
     634,   634,  1398,   586,  1400,  1150,  1152,   634,  1404,   636,
     637,  1407,  1154,   541,   590,  1412,   638,   639,   640,   641,
     642,   643,   644,   645,  1421,   634,  1424,  1425,  1426,   634,
    1156,  1429,  1430,  1431,  1160,  1434,   634,   634,   591,  1438,
     634,  1161,  1162,  1440,  1441,  1164,  1443,   592,   593,  1446,
     594,  1448,   646,   647,   648,   649,   595,  1454,  1456,   634,
     596,  1460,   597,   598,  1165,  1464,  1465,  1467,  1468,   634,
     599,  1471,   634,   600,  1922,  1475,   634,  1166,  1478,   601,
     634,  2074,  1482,   658,  1485,  1168,  1487,  1090,  1489,  1490,
    1491,  1492,   634,   634,   634,   119,   634,  1169,  1170,  1171,
     634,  1172,  1098,   602,   603,  1174,   634,   646,   647,   648,
     649,  1175,   634,  1260,  1108,  1261,  1110,  1177,  1112,  1113,
     604,   118,   605,  1512,  1117,  1514,  1119,  1515,   646,   647,
     648,   649,   634,   606,  1520,  1521,  1003,  1178,  1523,   607,
     608,  1496,   609,   610,  1528,   646,   647,   648,   649,   611,
     612,  1263,   634,  1264,   636,   637,   613,  1179,   652,   614,
     615,   638,   639,   640,   641,   642,   643,   644,   645,   634,
     616,   617,   618,   619,  1181,   646,   647,   648,   649,   634,
     620,  1285,  1543,  1286,  1183,   636,   637,     1,     2,     3,
       4,     5,   638,   639,   640,   641,   642,   643,   644,   645,
     621,  1545,  1546,  1547,  1548,  1549,   622,   634,   634,   634,
     634,  1550,  1185,  1187,  1189,  1191,   634,   646,   647,   648,
     649,  1192,   653,  1676,  1556,  1677,   623,  1558,   634,  1559,
     636,   637,  1212,  1213,   731,   683,   685,   638,   639,   640,
     641,   642,   643,   644,   645,   684,   638,   639,   640,   641,
     642,   643,   644,   645,  1235,   634,  1576,   634,   634,  1578,
    1230,   634,  1237,  1238,   118,   634,  1241,   634,   634,   698,
    1242,   700,  1243,  1244,  1595,  1596,   119,   634,   699,  2082,
     703,  2083,  1246,  2084,  1597,  1598,   704,   705,   634,  1601,
     634,   636,   637,  1247,   708,  1254,  1605,   713,   638,   639,
     640,   641,   642,   643,   644,   645,  2085,   714,   727,  2086,
     759,   634,  1619,  1620,  2087,  1621,  1278,  1622,   634,   761,
    1623,  1590,  1591,  1279,  1625,  1626,   770,   778,   825,   827,
    1630,  2149,  1632,  2150,  1633,  2151,  1635,   855,   634,   858,
     634,   847,  1638,  1280,  1640,  1305,  1642,   634,  1643,  1644,
    1645,   910,  1306,   915,   634,   912,  1647,   968,  2152,  1307,
    1648,  2153,   646,   647,   648,   649,  2154,  1651,  1707,   969,
    1708,   913,   634,   993,  1656,   634,  1657,  1308,  1659,   634,
    1323,  1662,   634,  1664,  1324,  1666,   645,  1325,   994,  1028,
    1670,  1671,  1672,   646,   647,   648,   649,  1678,  1679,   634,
     634,  1202,   634,   634,  1326,  1329,   634,  1332,  1387,   634,
     634,  1392,   634,   634,  1418,  1420,   634,  1428,  1437,   119,
     634,  1473,  1026,  1041,  1027,  1479,   634,  1698,  1699,  1700,
    1701,  1481,   634,  1039,  1040,  1042,  1043,  1484,   646,   647,
     648,   649,  1044,  1045,  1066,  1046,  1221,   646,   647,   648,
     649,   634,  1734,  1735,   634,   634,  1486,  1071,   634,  1488,
    1494,   636,   637,  1495,  1055,  1351,  1058,   677,   638,   639,
     640,   641,   642,   643,   644,   645,  1953,  1954,   634,  1747,
     634,   634,   634,  1530,   634,  1531,  1532,  1533,   634,  1600,
     634,  1756,  1065,  1604,  1101,  1609,  1757,  1758,  1067,   646,
     647,   648,   649,  1764,  1765,   701,  1767,  1768,   634,   634,
    1099,   634,   634,  1624,  1627,  1776,  1628,  1631,   634,  1100,
     634,   634,   634,  1634,  1784,  1636,  1637,  1639,  1788,  1107,
    1751,  1752,   634,   634,  1793,   634,  1796,  1641,  1649,   634,
    1652,  1102,  1198,  1803,  1655,   634,  1806,  1808,   634,   634,
    1663,   634,  1109,  1665,  1667,  1111,  1668,  1816,  1817,  1115,
    1819,  1116,  1822,   634,  1824,  1825,  1826,   634,  1669,   634,
     634,  1118,  1695,   634,  1715,  1716,  2029,   634,  1760,   634,
     634,  1199,  1763,  1200,  1777,  1778,  1837,   636,   637,  1201,
    1211,  1385,  1839,  1840,   638,   639,   640,   641,   642,   643,
     644,   645,   634,  1217,   634,   634,   634,  1779,  1846,  1780,
    1782,  1783,  1847,  1848,   634,   732,  1218,  1225,  1228,  1787,
    1851,   636,   637,  1853,  1229,  1231,  1854,  1232,   638,   639,
     640,   641,   642,   643,   644,   645,  1233,  1234,   634,   634,
     634,  1865,  2078,  1789,  1790,  1795,  2080,   634,   634,  1267,
    1313,   634,  1797,  1799,   636,   637,  1800,  1877,  1878,  1316,
    1879,   638,   639,   640,   641,   642,   643,   644,   645,   646,
     647,   648,   649,   634,  1889,   702,   634,  1892,  1801,  1317,
    1895,  1802,   634,   634,  1897,   634,  1899,  1804,  1805,  1386,
    1809,   634,  1903,  1367,  1904,   634,  1813,  1399,  1908,  1909,
    1814,  2128,  1911,   634,   634,   634,  1376,   634,  1818,  1821,
    1823,  1918,  1831,  1377,   634,  1921,   634,  1378,  1924,  1844,
    1926,  1875,   259,   634,  1928,  1929,   634,  1931,  1888,   634,
     634,  1898,  1382,   634,  1920,  1925,  1415,   289,  1927,   634,
     634,  1940,   634,   634,  1939,  1981,   634,  1984,  1987,   634,
     301,  1989,  1383,   309,  1991,   634,   313,   315,   317,  1379,
    1995,   634,   333,   333,   333,   634,  1996,   118,   118,   634,
    2001,   358,  1970,  1394,  2008,  1608,   634,  1972,  1611,   636,
    1975,  2013,  1395,  1615,  1416,  1980,   638,   639,   640,   641,
     642,   643,   644,   645,   634,   646,   647,   648,   649,  2016,
     634,   634,   634,  1255,   634,  2047,  2072,  2107,   634,  2111,
     634,   634,   467,  2119,  1423,  2123,  2138,  2010,   634,  2011,
    2012,   634,  2014,  2147,  2017,   333,  2176,  1427,   634,   646,
     647,   648,   649,  2185,  1433,  1577,  2024,  1256,  1435,  1445,
    1447,  1449,  1451,  1452,  1453,  1459,  1463,  1470,  1477,  1564,
    1565,  1737,  1738,  1566,  1567,  2031,  1568,  1569,  1587,  1588,
     499,  1589,   646,   647,   648,   649,  1599,   118,  1681,  1606,
    1257,  1610,  1616,    -9,  1748,  1673,  1680,  1688,  2048,  2049,
    2050,  2051,  1693,  2053,  2054,  1743,  1827,  1754,  2057,  1858,
    1755,  1694,  2060,  1828,  1830,  1863,  2063,  2064,  2065,  1869,
    2066,  1872,  1873,  1880,  2070,  2071,  1933,  1934,  1956,  1958,
    2073,  1959,  -571,  2076,  1966,  2077,  2019,   636,   637,  2018,
    2020,  2035,   119,   119,   638,   639,   640,   641,   642,   643,
     644,   645,  2094,   118,  2038,  2041,  2044,   118,  2100,  2101,
    2169,  2103,  2104,  2105,  2106,   636,   637,   271,  1502,   359,
     360,  1083,   638,   639,   640,   641,   642,   643,   644,   645,
    1350,   274,  1346,  1349,  2021,  2117,  1736,  2171,  1579,  2120,
       0,  2121,  2122,  1081,     0,   624,   626,  1093,     0,     0,
       0,     0,     0,     0,     0,     0,  2129,   646,   647,   648,
     649,     0,   118,     0,     0,     0,   654,     0,     0,     0,
       0,   659,     0,     0,  2139,     0,     0,     0,  2141,     0,
       0,  2143,  2144,     0,   674,     0,  2146,     0,     0,   678,
    2148,     0,   119,     0,     0,     0,   690,     0,     0,  2159,
       0,     0,     0,     0,  2163,  2164,     0,     0,     0,     0,
       0,     0,     0,     0,  2168,   636,   637,     0,     0,   709,
       0,   711,   638,   639,   640,   641,   642,   643,   644,   645,
       0,     0,  2177,  2178,     0,     0,     0,     0,     0,     0,
       0,     0,     0,  2184,     0,     0,  2186,     0,     0,     0,
       0,     0,  2189,     0,     0,     0,     0,     0,   119,     0,
       0,     0,   119,     0,     0,     0,     0,     0,   636,   637,
       0,     0,     0,     0,   755,   638,   639,   640,   641,   642,
     643,   644,   645,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   646,   647,   648,   649,     0,
       0,     0,     0,  1258,     0,     0,     0,     0,     0,     0,
       0,  1881,     0,     0,     0,  1885,     0,   119,     0,     0,
       0,     0,     0,   646,   647,   648,   649,     0,     0,     0,
       0,  1259,   636,   637,     0,     0,     0,     0,     0,   638,
     639,   640,   641,   642,   643,   644,   645,     0,     0,     0,
       0,     0,     0,     0,     0,   838,     0,     0,     0,     0,
       0,     0,     0,   843,   844,   845,   846,     0,     0,     0,
     852,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   862,     0,     0,     0,     0,   867,   868,     0,
     869,   870,   871,   872,   333,   333,     0,     0,     0,     0,
       0,   883,     0,     0,   886,     0,   636,   637,     0,     0,
       0,     0,     0,   638,   639,   640,   641,   642,   643,   644,
     645,     0,     0,   646,   647,   648,   649,     0,     0,     0,
       0,  1262,     0,     0,     0,     0,     0,   918,   919,   920,
     921,   922,   923,   924,   925,   926,   927,   333,   929,   930,
     931,   932,   933,   934,   935,   936,   938,     0,     0,     0,
       0,     0,   944,   945,   947,   949,   950,     0,   952,     0,
     954,     0,     0,     0,     0,     0,   646,   647,   648,   649,
       0,     0,     0,     0,  1265,     0,   973,     0,     0,     0,
       0,     0,     0,     0,   333,     0,   636,   637,     0,   987,
       0,     0,     0,   638,   639,   640,   641,   642,   643,   644,
     645,   636,   637,     0,     0,     0,     0,     0,   638,   639,
     640,   641,   642,   643,   644,   645,     0,     0,  1014,  1015,
    1016,  1017,  1018,  1019,  1020,  1021,  1022,  1023,  1024,  1025,
     646,   647,   648,   649,     0,     0,     0,     0,  1266,   636,
     637,     0,     0,     0,     0,     0,   638,   639,   640,   641,
     642,   643,   644,   645,     0,     0,     0,     0,     0,     0,
       0,     0,     0,  1057,   636,   637,     0,     0,  1060,     0,
       0,   638,   639,   640,   641,   642,   643,   644,   645,   636,
     637,  1077,  1078,     0,     0,     0,   638,   639,   640,   641,
     642,   643,   644,   645,  1089,     0,     0,     0,   131,     0,
    1092,     0,     0,   135,   646,   647,   648,   649,     0,     0,
       0,     0,  1268,     0,     0,  1103,  1104,     0,     0,   370,
     371,   372,   373,   374,   137,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   375,     0,     0,     0,     0,     0,
     376,   377,     0,     0,     0,     0,   378,   379,   380,   381,
     382,   383,     0,     0,   349,   351,     0,     0,     0,     0,
    1143,     0,     0,     0,     0,     0,   369,     0,   385,   386,
     388,   390,   393,   398,   399,   403,   405,   407,     0,     0,
       0,     0,   417,   419,   421,   423,   424,   425,   431,   436,
     444,   451,   453,   455,   646,   647,   648,   649,   384,   150,
       0,   151,  1269,     0,     0,     0,     0,     0,     0,   646,
     647,   648,   649,     0,     0,     0,     0,  1270,   636,   637,
    1195,   155,   156,     0,     0,   638,   639,   640,   641,   642,
     643,   644,   645,     0,  1205,  1207,  1208,  1209,     0,   264,
     265,     0,     0,   266,   267,   164,     0,   646,   647,   648,
     649,     0,     0,   166,     0,  1271,   167,     0,     0,   168,
     169,   268,     0,     0,     0,   171,   172,     0,     0,     0,
       0,     0,   646,   647,   648,   649,     0,     0,     0,   543,
    1272,     0,     0,     0,     0,     0,     0,   646,   647,   648,
     649,     0,     0,     0,     0,  1273,     0,   198,   199,   200,
       0,     0,     0,   204,   205,   206,     0,   208,     0,   210,
     211,   212,     0,     0,     0,     0,   217,   218,     0,     0,
     221,   222,     0,   224,   225,   226,   227,   228,   229,     0,
       0,   232,     0,   234,     0,   236,     0,     0,   238,     0,
     240,     0,     0,   242,     0,     0,   244,   245,     0,   246,
     247,     0,   249,     0,   251,     0,     0,     0,     0,     0,
       0,     0,   254,     0,     0,     0,   636,   637,     0,     0,
       0,   269,   957,   638,   639,   640,   641,   642,   643,   644,
     645,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,  1335,  1336,     0,     0,     0,   636,   637,     0,
       0,     0,     0,     0,   638,   639,   640,   641,   642,   643,
     644,   645,  1339,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   674,   646,   647,   648,   649,
       0,     0,     0,     0,  1274,     0,     0,     0,  1358,     0,
       0,     0,     0,     0,  1365,  1366,     0,   715,     0,     0,
    1371,     0,     0,     0,   721,     0,     0,     0,   636,   637,
       0,   728,   730,     0,  1384,   638,   639,   640,   641,   642,
     643,   644,   645,     0,     0,     0,     0,   741,   742,   743,
     744,   745,   746,   747,     0,     0,   750,   751,   752,  1402,
     754,     0,     0,     0,  1408,  1409,  1410,     0,     0,     0,
    1414,   636,   637,  1417,     0,  1419,     0,  1422,   638,   639,
     640,   641,   642,   643,   644,   645,  1432,     0,     0,     0,
    1436,     0,     0,     0,     0,     0,     0,     0,  1442,     0,
    1444,     0,     0,     0,     0,     0,  1450,     0,     0,     0,
    1455,  1457,  1458,     0,     0,  1461,  1462,     0,     0,  1466,
       0,     0,  1469,     0,     0,  1472,     0,  1474,     0,  1476,
       0,     0,     0,  1480,     0,  1483,     0,     0,     0,     0,
       0,     0,     0,     0,   646,   647,   648,   649,     0,  1497,
    1498,  1499,  1276,     0,     0,     0,     0,     0,     0,     0,
       0,  1503,     0,     0,     0,     0,   859,   860,   861,  1507,
    1508,     0,  1509,  1510,  1511,   646,   647,   648,   649,     0,
       0,   720,     0,  1516,  1517,     0,  1519,   882,     0,  1522,
       0,     0,  1524,  1525,  1526,     0,  1527,     0,     0,     0,
       0,     0,     0,     0,  1534,     0,     0,     0,     0,     0,
    1535,     0,     0,  1536,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,  1537,     0,     0,  1538,  1539,
    1540,     0,  1541,  1542,     0,     0,   646,   647,   648,   649,
       0,  1544,     0,     0,  1287,     0,   636,   637,     0,     0,
       0,     0,     0,   638,   639,   640,   641,   642,   643,   644,
     645,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,  1551,     0,  1552,  1553,  1554,     0,     0,     0,   646,
     647,   648,   649,     0,     0,   636,   637,  1560,     0,     0,
       0,     0,   638,   639,   640,   641,   642,   643,   644,   645,
       0,   636,   637,     0,     0,     0,     0,  1574,   638,   639,
     640,   641,   642,   643,   644,   645,     0,  1581,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
    1592,  1593,     0,     0,     0,   333,   333,     0,     0,     0,
       0,     0,     0,     0,     0,     0,  1602,  1603,     0,   636,
     637,     0,     0,     0,     0,     0,   638,   639,   640,   641,
     642,   643,   644,   645,     0,     0,     0,     0,     0,     0,
       0,     0,   636,   637,     0,     0,     0,     0,     0,   638,
     639,   640,   641,   642,   643,   644,   645,   636,   637,     0,
       0,     0,     0,     0,   638,   639,   640,   641,   642,   643,
     644,   645,  1094,     0,     0,     0,  1097,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,  1106,     0,     0,
       0,     0,     0,  1654,     0,     0,     0,     0,     0,     0,
       0,     0,     0,  1121,  1122,     0,     0,     0,     0,     0,
       0,  1128,     0,     0,     0,     0,  1132,     0,     0,     0,
       0,  1137,     0,  1139,   646,   647,   648,   649,     0,     0,
       0,     0,  1288,     0,     0,  1151,     0,  1153,     0,  1155,
       0,  1157,  1158,  1159,     0,     0,     0,     0,     0,  1163,
       0,     0,     0,     0,  1167,     0,     0,     0,     0,     0,
       0,     0,  1173,   646,   647,   648,   649,     0,     0,     0,
    1180,  1290,     0,     0,     0,     0,     0,     0,     0,   646,
     647,   648,   649,     0,     0,     0,     0,  1293,     0,     0,
     678,     0,     0,     0,     0,  1741,   636,   637,     0,     0,
    1745,     0,     0,   638,   639,   640,   641,   642,   643,   644,
     645,     0,     0,     0,     0,     0,     0,     0,     0,     0,
    1759,     0,     0,     0,  1762,     0,     0,   646,   647,   648,
     649,     0,  1770,  1771,  1772,  1319,  1774,  1775,     0,     0,
       0,     0,     0,     0,  1781,     0,     0,     0,  1785,  1786,
     646,   647,   648,   649,  1791,     0,  1792,  1794,  1361,     0,
       0,  1798,     0,     0,     0,   646,   647,   648,   649,  1807,
       0,   840,  1810,  1811,     0,  1812,     0,     0,  1815,     0,
       0,     0,     0,  1820,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,  1829,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,  1838,     0,     0,  1841,     0,     0,
       0,     0,     0,     0,     0,     0,     0,  1845,     0,     0,
       0,     0,     0,     0,     0,     0,     0,  1849,     0,  1850,
       0,     0,     0,     0,  1852,     0,     0,     0,     0,     0,
       0,     0,     0,  1855,     0,     0,     0,     0,     0,     0,
       0,     0,     0,  1864,     0,     0,  1867,   636,   637,     0,
       0,     0,     0,     0,   638,   639,   640,   641,   642,   643,
     644,   645,   636,   637,     0,     0,     0,     0,     0,   638,
     639,   640,   641,   642,   643,   644,   645,     0,  1890,  1891,
       0,     0,  1894,     0,   646,   647,   648,   649,     0,     0,
    1900,     0,  1586,     0,     0,     0,     0,     0,     0,  1906,
    1907,     0,     0,     0,  1910,     0,     0,     0,     0,  1913,
       0,     0,     0,  1917,     0,     0,     0,  1389,     0,     0,
       0,     0,     0,     0,     0,  1393,     0,     0,     0,     0,
       0,  1932,     0,     0,     0,  1401,     0,  1403,     0,  1405,
    1406,     0,     0,     0,  1411,     0,  1413,     0,     0,     0,
       0,     0,   636,   637,     0,     0,     0,     0,  1955,   638,
     639,   640,   641,   642,   643,   644,   645,     0,     0,  1968,
       0,     0,     0,     0,     0,     0,  1971,     0,     0,     0,
       0,     0,  1974,     0,  1976,     0,  1978,  1979,     0,     0,
       0,     0,     0,  1985,     0,     0,  1988,     0,  1990,     0,
       0,  1993,  1994,     0,     0,  1997,     0,     0,     0,     0,
       0,     0,  2002,     0,  2004,  2005,  2006,     0,     0,  2009,
       0,     0,     0,   636,   637,  2015,     0,     0,     0,     0,
     638,   639,   640,   641,   642,   643,   644,   645,  2023,  1504,
    1505,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,  2025,     0,     0,     0,   646,   647,   648,   649,  2032,
    2033,     0,  1518,  1674,     0,     0,     0,     0,     0,     0,
     646,   647,   648,   649,     0,     0,     0,     0,  1675,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,  2056,
       0,     0,  2058,     0,     0,     0,  2061,     0,  2062,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   129,   130,   131,
       0,   132,   133,   134,   135,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,  2097,     0,
    2099,     0,     0,  2102,   136,   137,     0,     0,     0,     0,
       0,     0,  2108,     0,     0,  2109,     0,     0,     0,  2113,
     646,   647,   648,   649,     0,     0,     0,  2116,  1682,  2118,
       0,     0,     0,     0,     0,     0,     0,   138,   139,   140,
     141,   142,   143,   144,     0,     0,     0,     0,     0,     0,
       0,  2130,     0,     0,     0,   145,     0,     0,   146,     0,
       0,     0,     0,   335,     0,     0,     0,     0,     0,     0,
    2140,   336,  2142,     0,     0,   148,   149,     0,     0,     0,
     150,     0,   151,     0,     0,   337,     0,     0,     0,   152,
     153,   646,   647,   648,   649,  2161,     0,     0,   154,  1683,
       0,     0,   155,   156,     0,  2167,     0,     0,     0,     0,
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
       0,     0,   253,   254,     0,   255,     0,     0,     0,     0,
       0,     0,   256,     0,   331,     0,   129,   130,   131,     0,
     132,   133,   134,   135,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   136,   137,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,  1766,     0,     0,  1769,     0,
       0,     0,  1773,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   138,   139,   140,   141,
     142,   143,   144,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   145,     0,     0,   146,     0,     0,
       0,     0,   329,     0,     0,     0,     0,     0,     0,     0,
     330,     0,     0,     0,   148,   149,     0,     0,     0,   150,
       0,   151,     0,     0,     0,     0,     0,  1832,   152,   153,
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
       0,   256,     0,   331,   129,   130,   131,     0,   132,   133,
     134,   135,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   136,   137,     0,     0,     0,     0,     0,  1973,     0,
       0,     0,  1977,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   138,   139,   140,   141,   142,   143,
     144,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   145,     0,     0,   146,     0,     0,     0,     0,
     147,     0,     0,     0,     0,     0,     0,     0,   873,     0,
       0,     0,   148,   149,     0,     0,     0,   150,     0,   151,
       0,     0,     0,     0,     0,     0,   152,   153,     0,     0,
       0,     0,     0,     0,     0,   154,     0,     0,     0,   155,
     156,     0,     0,     0,     0,     0,     0,     0,     0,   157,
       0,   158,   159,     0,     0,     0,     0,   160,   161,     0,
       0,   162,   163,   164,   165,     0,     0,     0,     0,     0,
       0,   166,     0,     0,   167,     0,     0,   168,   169,   170,
       0,     0,     0,   171,   172,     0,     0,     0,   173,   174,
     175,     0,     0,   176,   177,   178,   179,   180,   181,   182,
     183,   184,   185,   186,   187,   188,   189,   190,   191,   192,
     193,   194,   195,   196,   197,   198,   199,   200,   201,   202,
     203,   204,   205,   206,   207,   208,   209,   210,   211,   212,
     213,   214,   215,   216,   217,   218,   219,   220,   221,   222,
     223,   224,   225,   226,   227,   228,   229,   230,   231,   232,
     233,   234,   235,   236,     0,   237,   238,   239,   240,     0,
     241,   242,     0,   243,   244,   245,     0,   246,   247,   248,
     249,   250,   251,   252,     0,     0,     0,     0,     0,   253,
     254,     0,   255,     0,     0,     0,     0,     0,     0,   256,
       0,   331,   129,   130,   131,     0,   132,   133,   134,   135,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   136,
     137,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   138,   139,   140,   141,   142,   143,   144,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     145,     0,     0,   146,   636,   637,     0,     0,   147,     0,
       0,   638,   639,   640,   641,   642,   643,   644,   645,     0,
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
       0,     0,   646,   647,   648,   649,     0,     0,     0,     0,
    1684,     0,     0,     0,     0,     0,     0,   136,   137,     0,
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
       0,     0,     0,     0,     0,   256,   851,   129,   130,   131,
       0,   132,   133,   134,   135,     0,     0,     0,     0,     0,
     646,   647,   648,   649,     0,     0,     0,     0,  1685,     0,
       0,     0,     0,     0,   136,   137,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   138,   139,   140,
     141,   142,   143,   144,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   145,     0,     0,   146,   636,
     637,     0,     0,   147,     0,     0,   638,   639,   640,   641,
     642,   643,   644,   645,     0,   148,   149,     0,     0,     0,
     150,     0,   151,     0,     0,     0,     0,     0,     0,   152,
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
       0,     0,   253,   254,     0,   255,     0,     0,     0,     0,
       0,     0,   256,   937,   129,   130,   131,     0,   132,   133,
     134,   135,     0,     0,     0,     0,     0,   646,   647,   648,
     649,     0,     0,     0,     0,  1686,     0,     0,     0,     0,
       0,   136,   137,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   138,   139,   140,   141,   142,   143,
     144,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   145,     0,     0,   146,   636,   637,     0,     0,
     147,     0,     0,   638,   639,   640,   641,   642,   643,   644,
     645,     0,   148,   149,     0,     0,     0,   150,     0,   151,
       0,     0,     0,     0,     0,     0,   152,   153,     0,     0,
       0,     0,     0,     0,     0,   154,     0,     0,     0,   155,
     156,     0,     0,     0,     0,     0,     0,     0,     0,   157,
       0,   158,   159,     0,     0,     0,     0,   160,   161,     0,
       0,   162,   163,   164,   165,     0,     0,     0,     0,     0,
       0,   166,     0,     0,   167,     0,     0,   168,   169,   170,
       0,     0,     0,   171,   172,     0,     0,     0,   173,   174,
     175,     0,     0,   176,   177,   178,   179,   180,   181,   182,
     183,   184,   185,   186,   187,   188,   189,   190,   191,   192,
     193,   194,   195,   196,   197,   198,   199,   200,   201,   202,
     203,   204,   205,   206,   207,   208,   209,   210,   211,   212,
     213,   214,   215,   216,   217,   218,   219,   220,   221,   222,
     223,   224,   225,   226,   227,   228,   229,   230,   231,   232,
     233,   234,   235,   236,     0,   237,   238,   239,   240,     0,
     241,   242,     0,   243,   244,   245,     0,   246,   247,   248,
     249,   250,   251,   252,     0,     0,     0,     0,     0,   253,
     254,     0,   255,     0,     0,     0,     0,     0,     0,   256,
     948,   129,   130,   131,     0,   132,   133,   134,   135,     0,
       0,     0,     0,     0,   646,   647,   648,   649,     0,     0,
       0,     0,  1691,     0,     0,     0,     0,     0,   136,   137,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   138,   139,   140,   141,   142,   143,   144,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   145,
       0,     0,   146,     0,     0,     0,     0,   147,     0,     0,
       0,     0,     0,   437,     0,     0,     0,     0,     0,   148,
     149,     0,     0,     0,   150,     0,   151,     0,     0,     0,
       0,     0,     0,   152,   153,     0,     0,     0,     0,     0,
       0,     0,   154,     0,     0,     0,   155,   156,     0,     0,
       0,     0,     0,     0,     0,     0,   157,     0,   158,   159,
       0,     0,   438,   439,   160,   161,     0,     0,   162,   163,
     164,   165,     0,   440,   441,   442,   443,     0,   166,     0,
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
       0,   445,     0,   138,   139,   140,   141,   142,   143,   144,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   145,     0,     0,   146,     0,     0,     0,     0,   147,
       0,     0,     0,     0,     0,   446,     0,     0,     0,     0,
       0,   148,   149,     0,     0,     0,   150,     0,   151,     0,
       0,     0,     0,     0,     0,   152,   153,     0,     0,     0,
       0,     0,     0,     0,   154,     0,     0,     0,   155,   156,
       0,     0,     0,     0,     0,     0,     0,     0,   157,     0,
     158,   159,     0,     0,   447,   448,   160,   161,     0,     0,
     162,   163,   164,   165,   449,     0,     0,     0,   450,     0,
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
       0,   147,     0,     0,     0,     0,     0,   426,     0,     0,
       0,     0,     0,   148,   149,     0,     0,     0,   150,     0,
     151,     0,     0,     0,     0,     0,     0,   152,   153,     0,
       0,     0,     0,     0,     0,     0,   154,     0,     0,     0,
     155,   156,     0,     0,     0,     0,     0,     0,     0,     0,
     157,     0,   158,   159,     0,     0,   427,   428,   160,   161,
       0,     0,   162,   163,   164,   165,     0,   429,     0,     0,
     430,     0,   166,     0,     0,   167,     0,     0,   168,   169,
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
       0,     0,     0,     0,     0,   394,     0,   138,   139,   140,
     141,   142,   143,   144,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   145,     0,     0,   146,     0,
       0,     0,     0,   147,     0,     0,     0,     0,     0,   395,
       0,     0,     0,     0,     0,   148,   149,     0,     0,     0,
     150,     0,   151,     0,     0,     0,   396,     0,     0,   152,
     153,     0,     0,     0,     0,     0,     0,     0,   154,     0,
       0,     0,   155,   156,     0,     0,     0,     0,     0,     0,
       0,     0,   157,     0,   158,   159,     0,     0,   397,     0,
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
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   136,   137,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   138,
     139,   140,   141,   142,   143,   144,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   145,     0,     0,
     146,     0,     0,     0,     0,   147,     0,     0,     0,     0,
       0,   432,     0,     0,     0,     0,     0,   148,   149,     0,
       0,     0,   150,     0,   151,     0,     0,     0,     0,     0,
       0,   152,   153,     0,     0,     0,     0,     0,     0,     0,
     154,     0,     0,     0,   155,   156,     0,     0,     0,     0,
       0,     0,     0,     0,   157,     0,   158,   159,     0,     0,
     433,   434,   160,   161,     0,     0,   162,   163,   164,   165,
       0,     0,     0,     0,   435,     0,   166,     0,     0,   167,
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
       0,     0,     0,     0,     0,     0,     0,     0,     0,   148,
     149,     0,     0,     0,   150,     0,   151,     0,     0,     0,
       0,     0,     0,   152,   153,     0,     0,     0,     0,     0,
       0,     0,   154,     0,     0,     0,   155,   156,     0,     0,
       0,     0,     0,     0,     0,     0,   157,     0,   158,   159,
       0,     0,     0,   366,   160,   161,   367,   368,   162,   163,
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
       0,     0,   400,     0,     0,     0,     0,     0,     0,     0,
     136,   137,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   401,     0,   138,   139,   140,   141,   142,   143,   144,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   145,     0,     0,   146,   636,   637,     0,     0,   147,
       0,     0,   638,   639,   640,   641,   642,   643,   644,   645,
       0,   148,   149,     0,     0,     0,   150,     0,   151,     0,
       0,     0,   402,     0,     0,   152,   153,     0,     0,     0,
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
       0,  1692,   136,   137,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   138,   139,   140,   141,   142,
     143,   144,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   145,     0,     0,   146,   636,   637,     0,
       0,   147,     0,     0,   638,   639,   640,   641,   642,   643,
     644,   645,     0,   148,   149,     0,     0,     0,   150,     0,
     151,     0,     0,     0,   414,     0,     0,   152,   153,     0,
       0,     0,     0,     0,     0,     0,   154,     0,     0,     0,
     155,   156,     0,     0,     0,     0,     0,     0,     0,     0,
     157,     0,   158,   159,     0,     0,   415,   416,   160,   161,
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
     256,   132,   133,   134,   135,     0,   347,     0,     0,     0,
       0,     0,     0,     0,     0,   646,   647,   648,   649,     0,
       0,     0,     0,  1702,   136,   137,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   348,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   138,   139,   140,
     141,   142,   143,   144,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   145,     0,     0,   146,   636,
     637,     0,     0,   147,     0,     0,   638,   639,   640,   641,
     642,   643,   644,   645,     0,   148,   149,     0,     0,     0,
     150,     0,   151,     0,     0,     0,     0,     0,     0,   152,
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
     649,     0,     0,     0,     0,  1703,   136,   137,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   138,
     139,   140,   141,   142,   143,   144,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   145,     0,     0,
     146,     0,     0,     0,     0,   147,     0,     0,     0,     0,
       0,   391,     0,     0,     0,     0,     0,   148,   149,     0,
       0,     0,   150,     0,   151,     0,     0,     0,   392,     0,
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
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   136,   137,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   138,   139,   140,   141,   142,   143,   144,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   145,
       0,     0,   146,   636,   637,     0,     0,   147,     0,     0,
     638,   639,   640,   641,   642,   643,   644,   645,     0,   148,
     149,     0,     0,     0,   150,     0,   151,     0,     0,     0,
       0,   465,     0,   152,   153,     0,     0,     0,     0,     0,
       0,     0,   154,     0,     0,     0,   155,   156,     0,     0,
       0,     0,     0,     0,     0,     0,   157,     0,   158,   159,
       0,     0,     0,   466,   160,   161,     0,     0,   162,   163,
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
       0,   646,   647,   648,   649,     0,     0,     0,     0,  1704,
     136,   137,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   138,   139,   140,   141,   142,   143,   144,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   145,     0,     0,   146,   636,   637,     0,     0,   147,
       0,     0,   638,   639,   640,   641,   642,   643,   644,   645,
       0,   148,   149,     0,     0,     0,   150,     0,   151,     0,
       0,     0,     0,   506,   507,   152,   153,     0,     0,     0,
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
       0,  1705,   136,   137,     0,     0,   288,     0,     0,     0,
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
     248,   249,   250,   251,   252,     0,     0,     0,     0,     0,
     253,   254,     0,   255,     0,     0,     0,   129,   130,   131,
     256,   132,   133,   134,   135,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   646,   647,   648,   649,     0,
       0,     0,     0,  1706,   136,   137,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   138,   139,   140,
     141,   142,   143,   144,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   145,     0,     0,   146,   636,
     637,     0,     0,   147,     0,     0,   638,   639,   640,   641,
     642,   643,   644,   645,     0,   148,   149,     0,     0,     0,
     150,     0,   151,     0,     0,     0,   350,     0,     0,   152,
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
     649,     0,     0,     0,     0,  1709,   136,   137,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   138,
     139,   140,   141,   142,   143,   144,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   145,     0,     0,
     146,   636,   637,     0,     0,   147,     0,     0,   638,   639,
     640,   641,   642,   643,   644,   645,     0,   148,   149,     0,
       0,     0,   150,     0,   151,     0,     0,     0,   387,     0,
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
     647,   648,   649,     0,     0,     0,     0,  1710,   136,   137,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   138,   139,   140,   141,   142,   143,   144,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   145,
       0,     0,   146,   636,   637,     0,     0,   147,     0,     0,
     638,   639,   640,   641,   642,   643,   644,   645,     0,   148,
     149,     0,     0,     0,   150,     0,   151,     0,     0,     0,
     389,     0,     0,   152,   153,     0,     0,     0,     0,     0,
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
       0,   646,   647,   648,   649,     0,     0,     0,     0,  1713,
     136,   137,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   138,   139,   140,   141,   142,   143,   144,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   145,     0,     0,   146,   636,   637,     0,     0,   147,
       0,     0,   638,   639,   640,   641,   642,   643,   644,   645,
       0,   148,   149,     0,     0,     0,   150,     0,   151,     0,
       0,     0,   404,     0,     0,   152,   153,     0,     0,     0,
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
       0,  1722,   136,   137,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   138,   139,   140,   141,   142,
     143,   144,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   145,     0,     0,   146,   636,   637,     0,
       0,   147,     0,     0,   638,   639,   640,   641,   642,   643,
     644,   645,     0,   148,   149,     0,     0,     0,   150,     0,
     151,     0,     0,     0,   406,     0,     0,   152,   153,     0,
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
       0,     0,     0,  1725,   136,   137,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   138,   139,   140,
     141,   142,   143,   144,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   145,     0,     0,   146,   636,
     637,     0,     0,   147,     0,     0,   638,   639,   640,   641,
     642,   643,   644,   645,     0,   148,   149,     0,     0,     0,
     150,     0,   151,     0,     0,     0,   418,     0,     0,   152,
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
     649,     0,     0,     0,     0,  1740,   136,   137,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   138,
     139,   140,   141,   142,   143,   144,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   145,     0,     0,
     146,   636,   637,     0,     0,   147,     0,     0,   638,   639,
     640,   641,   642,   643,   644,   645,     0,   148,   149,     0,
       0,     0,   150,     0,   151,     0,     0,     0,   420,     0,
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
     647,   648,   649,     0,     0,     0,     0,  1862,   136,   137,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   138,   139,   140,   141,   142,   143,   144,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   145,
       0,     0,   146,   636,   637,     0,     0,   147,     0,     0,
     638,   639,   640,   641,   642,   643,   644,   645,     0,   148,
     149,     0,     0,     0,   150,     0,   151,     0,     0,     0,
     422,     0,     0,   152,   153,     0,     0,     0,     0,     0,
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
       0,   646,   647,   648,   649,     0,     0,     0,     0,  1866,
     136,   137,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   138,   139,   140,   141,   142,   143,   144,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   145,     0,     0,   146,   636,   637,     0,     0,   147,
       0,     0,   638,   639,   640,   641,   642,   643,   644,   645,
       0,   148,   149,     0,     0,     0,   150,     0,   151,     0,
       0,     0,   452,     0,     0,   152,   153,     0,     0,     0,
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
       0,  1930,   136,   137,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   138,   139,   140,   141,   142,
     143,   144,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   145,     0,     0,   146,   636,   637,     0,
       0,   147,     0,     0,   638,   639,   640,   641,   642,   643,
     644,   645,     0,   148,   149,     0,     0,     0,   150,     0,
     151,     0,     0,     0,   454,     0,     0,   152,   153,     0,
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
     256,   132,   133,   134,   135,     0,   729,     0,     0,     0,
       0,     0,     0,     0,     0,   646,   647,   648,   649,     0,
       0,     0,     0,  1941,   136,   137,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   138,   139,   140,
     141,   142,   143,   144,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   145,     0,     0,   146,   636,
     637,     0,     0,   147,     0,     0,   638,   639,   640,   641,
     642,   643,   644,   645,     0,   148,   149,     0,     0,     0,
     150,     0,   151,     0,     0,     0,     0,     0,     0,   152,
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
     649,     0,     0,     0,     0,  1945,   136,   137,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   138,
     139,   140,   141,   142,   143,   144,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   145,     0,     0,
     146,   636,   637,     0,     0,   147,     0,     0,   638,   639,
     640,   641,   642,   643,   644,   645,     0,   148,   149,     0,
       0,     0,   150,     0,   151,     0,     0,     0,     0,     0,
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
       0,   131,     0,     0,   253,   254,   135,   255,     0,     0,
       0,     0,     0,     0,   256,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   137,     0,   646,
     647,   648,   649,     0,     0,     0,     0,  1946,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     636,   637,     0,     0,     0,     0,     0,   638,   639,   640,
     641,   642,   643,   644,   645,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   636,
     637,     0,     0,     0,     0,     0,   638,   639,   640,   641,
     642,   643,   644,   645,     0,     0,     0,     0,     0,     0,
     636,   637,   150,     0,   151,     0,     0,   638,   639,   640,
     641,   642,   643,   644,   645,     0,     0,     0,     0,   636,
     637,     0,     0,     0,   155,   156,   638,   639,   640,   641,
     642,   643,   644,   645,     0,     0,     0,     0,     0,   131,
       0,     0,   264,   265,   135,     0,   266,   267,   164,     0,
       0,     0,     0,     0,     0,     0,   166,     0,     0,   167,
       0,     0,   168,   169,   268,   137,     0,     0,   171,   172,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     198,   199,   200,     0,     0,     0,   204,   205,   206,     0,
     208,     0,   210,   211,   212,     0,     0,     0,     0,   217,
     218,     0,     0,   221,   222,     0,   224,   225,   226,   227,
     228,   229,     0,     0,   232,     0,   234,     0,   236,     0,
     150,   238,   151,   240,     0,     0,   242,     0,     0,   244,
     245,     0,   246,   247,     0,   249,     0,   251,   646,   647,
     648,   649,   155,   156,     0,   254,  1948,     0,     0,     0,
       0,     0,     0,     0,   269,   959,     0,   131,     0,     0,
     264,   265,   135,     0,   266,   267,   164,   646,   647,   648,
     649,     0,     0,     0,   166,  1965,     0,   167,     0,     0,
     168,   169,   268,   137,     0,     0,   171,   172,   646,   647,
     648,   649,     0,     0,     0,     0,  2079,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   646,   647,   648,
     649,     0,     0,     0,     0,  2092,     0,     0,   198,   199,
     200,     0,     0,     0,   204,   205,   206,     0,   208,     0,
     210,   211,   212,     0,     0,     0,     0,   217,   218,     0,
       0,   221,   222,     0,   224,   225,   226,   227,   228,   229,
       0,     0,   232,     0,   234,     0,   236,     0,   150,   238,
     151,   240,     0,     0,   242,     0,     0,   244,   245,     0,
     246,   247,     0,   249,     0,   251,     0,   636,   637,     0,
     155,   156,     0,   254,   638,   639,   640,   641,   642,   643,
     644,   645,   269,   961,     0,     0,     0,     0,   264,   265,
     131,     0,   266,   267,   164,   135,     0,     0,     0,     0,
       0,     0,   166,     0,     0,   167,     0,     0,   168,   169,
     268,     0,     0,     0,   171,   172,   137,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   198,   199,   200,     0,
       0,     0,   204,   205,   206,     0,   208,     0,   210,   211,
     212,     0,     0,     0,     0,   217,   218,     0,     0,   221,
     222,     0,   224,   225,   226,   227,   228,   229,     0,     0,
     232,     0,   234,     0,   236,     0,     0,   238,     0,   240,
       0,   150,   242,   151,     0,   244,   245,   408,   246,   247,
       0,   249,     0,   251,     0,     0,     0,     0,     0,     0,
       0,   254,     0,   155,   156,   636,   637,     0,     0,     0,
     269,   963,   638,   639,   640,   641,   642,   643,   644,   645,
       0,   264,   265,   131,     0,   266,   267,   164,   135,     0,
       0,     0,     0,     0,     0,   166,     0,     0,   167,     0,
       0,   168,   169,   268,     0,     0,     0,   171,   172,   137,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   646,   647,   648,   649,     0,
       0,     0,     0,  2136,     0,     0,     0,     0,     0,   198,
     199,   200,     0,     0,     0,   204,   205,   206,     0,   208,
       0,   210,   211,   212,     0,     0,     0,     0,   217,   218,
       0,     0,   221,   222,     0,   224,   225,   226,   227,   228,
     229,     0,     0,   232,     0,   234,     0,   236,     0,     0,
     238,     0,   240,     0,   150,   242,   151,     0,   244,   245,
     456,   246,   247,     0,   249,     0,   251,     0,     0,     0,
       0,     0,     0,     0,   254,     0,   155,   156,   636,   637,
       0,     0,     0,   269,     0,   638,   639,   640,   641,   642,
     643,   644,   645,     0,   264,   265,   131,     0,   266,   267,
     164,   135,     0,     0,     0,     0,     0,     0,   166,     0,
       0,   167,     0,     0,   168,   169,   268,     0,     0,     0,
     171,   172,   137,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   646,   647,   648,   649,     0,     0,     0,
       0,  2158,   198,   199,   200,     0,     0,     0,   204,   205,
     206,     0,   208,     0,   210,   211,   212,     0,     0,     0,
       0,   217,   218,     0,     0,   221,   222,     0,   224,   225,
     226,   227,   228,   229,     0,     0,   232,     0,   234,     0,
     236,     0,     0,   238,     0,   240,     0,   150,   242,   151,
       0,   244,   245,   458,   246,   247,     0,   249,     0,   251,
       0,     0,     0,     0,     0,     0,     0,   254,     0,   155,
     156,   636,   637,     0,     0,     0,   269,     0,   638,   639,
     640,   641,   642,   643,   644,   645,     0,   264,   265,   131,
       0,   266,   267,   164,   135,     0,     0,     0,     0,     0,
       0,   166,     0,     0,   167,     0,     0,   168,   169,   268,
       0,     0,     0,   171,   172,   137,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   646,   647,   648,   649,
       0,     0,     0,     0,  2174,   198,   199,   200,     0,     0,
       0,   204,   205,   206,     0,   208,     0,   210,   211,   212,
       0,     0,     0,     0,   217,   218,     0,     0,   221,   222,
       0,   224,   225,   226,   227,   228,   229,     0,     0,   232,
       0,   234,     0,   236,     0,     0,   238,     0,   240,     0,
     150,   242,   151,     0,   244,   245,   460,   246,   247,     0,
     249,     0,   251,     0,     0,     0,     0,     0,     0,     0,
     254,     0,   155,   156,     0,     0,     0,     0,     0,   269,
       0,     0,     0,     0,     0,     0,     0,   131,     0,     0,
     264,   265,   135,     0,   266,   267,   164,     0,     0,     0,
       0,     0,     0,     0,   166,     0,     0,   167,     0,     0,
     168,   169,   268,   137,     0,     0,   171,   172,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   646,
     647,   648,   649,     0,     0,  1084,     0,     0,   198,   199,
     200,     0,     0,     0,   204,   205,   206,     0,   208,     0,
     210,   211,   212,     0,     0,     0,     0,   217,   218,     0,
       0,   221,   222,     0,   224,   225,   226,   227,   228,   229,
       0,     0,   232,     0,   234,     0,   236,     0,   150,   238,
     151,   240,     0,     0,   242,     0,     0,   244,   245,     0,
     246,   247,     0,   249,     0,   251,     0,   636,   637,     0,
     155,   156,     0,   254,   638,   639,   640,   641,   642,   643,
     644,   645,   269,     0,     0,   131,     0,     0,   264,   265,
     135,     0,   266,   267,   164,     0,     0,     0,     0,     0,
       0,     0,   166,     0,     0,   167,     0,     0,   168,   169,
     268,   137,     0,     0,   171,   172,     0,     0,     0,     0,
       0,     0,     0,   469,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   198,   199,   200,     0,
       0,     0,   204,   205,   206,     0,   208,     0,   210,   211,
     212,     0,     0,     0,     0,   217,   218,     0,     0,   221,
     222,     0,   224,   225,   226,   227,   228,   229,     0,     0,
     232,     0,   234,     0,   236,     0,   150,   238,   151,   240,
       0,     0,   242,     0,     0,   244,   245,     0,   246,   247,
       0,   249,     0,   251,     0,   636,   637,     0,   155,   156,
       0,   254,   638,   639,   640,   641,   642,   643,   644,   645,
     269,     0,     0,   131,     0,     0,   264,   265,   135,     0,
     266,   267,   164,     0,   819,     0,     0,     0,     0,     0,
     166,     0,     0,   167,     0,     0,   168,   169,   268,   137,
       0,     0,   171,   172,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   646,   647,   648,   649,     0,
       0,  1120,     0,     0,   198,   199,   200,     0,     0,     0,
     204,   205,   206,     0,   208,     0,   210,   211,   212,     0,
       0,     0,     0,   217,   218,     0,     0,   221,   222,     0,
     224,   225,   226,   227,   228,   229,     0,     0,   232,     0,
     234,     0,   236,     0,   150,   238,   151,   240,     0,     0,
     242,     0,     0,   244,   245,     0,   246,   247,     0,   249,
       0,   251,     0,     0,     0,     0,   155,   156,     0,   254,
       0,     0,     0,     0,     0,     0,     0,     0,   269,     0,
       0,     0,     0,     0,   264,   265,     0,     0,   266,   267,
     164,     0,   905,     0,     0,   131,     0,     0,   166,     0,
     135,   167,     0,     0,   168,   169,   268,     0,     0,     0,
     171,   172,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   137,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   646,   647,   648,   649,     0,     0,  1194,
       0,     0,   198,   199,   200,     0,     0,     0,   204,   205,
     206,     0,   208,     0,   210,   211,   212,     0,     0,     0,
       0,   217,   218,     0,     0,   221,   222,     0,   224,   225,
     226,   227,   228,   229,     0,     0,   232,     0,   234,     0,
     236,     0,     0,   238,     0,   240,     0,  1087,   242,     0,
       0,   244,   245,     0,   246,   247,   150,   249,   151,   251,
       0,     0,     0,     0,     0,     0,     0,   254,     0,     0,
       0,     0,     0,   636,   637,     0,   269,     0,   155,   156,
     638,   639,   640,   641,   642,   643,   644,   645,     0,     0,
       0,     0,     0,     0,     0,     0,   264,   265,     0,     0,
     266,   267,   164,     0,     0,     0,     0,   131,     0,     0,
     166,     0,   135,   167,     0,     0,   168,   169,   268,     0,
       0,     0,   171,   172,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   137,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   198,   199,   200,     0,     0,     0,
     204,   205,   206,     0,   208,     0,   210,   211,   212,     0,
       0,     0,     0,   217,   218,     0,     0,   221,   222,     0,
     224,   225,   226,   227,   228,   229,     0,     0,   232,     0,
     234,     0,   236,     0,     0,   238,     0,   240,     0,  1513,
     242,     0,     0,   244,   245,     0,   246,   247,   150,   249,
     151,   251,     0,   636,   637,     0,     0,     0,     0,   254,
     638,   639,   640,   641,   642,   643,   644,   645,   269,     0,
     155,   156,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   131,     0,     0,   264,   265,
     135,     0,   266,   267,   164,     0,     0,     0,     0,     0,
       0,     0,   166,     0,     0,   167,     0,     0,   168,   169,
     268,   137,     0,     0,   171,   172,     0,     0,     0,     0,
       0,   646,   647,   648,   649,     0,     0,  1219,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   198,   199,   200,     0,
       0,     0,   204,   205,   206,     0,   208,     0,   210,   211,
     212,     0,     0,     0,     0,   217,   218,     0,     0,   221,
     222,     0,   224,   225,   226,   227,   228,   229,     0,     0,
     232,     0,   234,     0,   236,     0,   150,   238,   151,   240,
       0,     0,   242,     0,     0,   244,   245,     0,   246,   247,
       0,   249,     0,   251,     0,   636,   637,     0,   155,   156,
       0,   254,   638,   639,   640,   641,   642,   643,   644,   645,
     269,     0,     0,   131,     0,     0,   264,   265,   135,     0,
     266,   267,   164,     0,     0,     0,     0,     0,     0,     0,
     166,     0,     0,   167,     0,     0,   168,   169,   268,   137,
       0,     0,   171,   172,     0,     0,     0,     0,     0,     0,
       0,   646,   647,   648,   649,     0,     0,  1220,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   198,   199,   200,     0,     0,     0,
     204,   205,   206,     0,   208,     0,   210,   211,   212,     0,
       0,     0,     0,   217,   218,     0,     0,   221,   222,     0,
     224,   225,   226,   227,   228,   229,     0,     0,   232,     0,
     234,     0,   236,     0,   150,   238,   151,   240,     0,     0,
     242,     0,     0,   244,   245,     0,   246,   247,     0,   249,
       0,   251,     0,     0,     0,     0,   155,   156,     0,   254,
       0,     0,     0,     0,     0,     0,     0,     0,   269,     0,
       0,     0,     0,     0,   264,   265,     0,     0,   266,   267,
     164,     0,     0,     0,     0,     0,     0,     0,   166,     0,
       0,   167,     0,     0,   168,   169,   268,     0,   636,   637,
     171,   172,     0,     0,     0,   638,   639,   640,   641,   642,
     643,   644,   645,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   646,   647,   648,   649,     0,     0,  1222,
       0,     0,   198,   199,   200,     0,     0,     0,   204,   205,
     206,     0,   208,     0,   210,   211,   212,     0,     0,     0,
       0,   217,   218,     0,     0,   221,   222,     0,   224,   225,
     226,   227,   228,   229,     0,     0,   232,     0,   234,     0,
     236,     0,     0,   238,     0,   240,     0,     0,   242,     0,
       0,   244,   245,     0,   246,   247,     0,   249,     0,   251,
       0,     0,     7,     8,     9,     0,     0,   254,     0,    10,
       0,     0,     0,    11,     0,    12,  1362,    13,    14,    15,
      16,    17,  -522,     0,    18,    19,    20,    21,    22,    23,
      24,    25,     0,    26,    27,    28,     0,     0,     0,     0,
      29,     0,     0,    30,     0,     0,     0,     0,     0,     0,
      31,    32,    33,    34,    35,    36,     0,     0,     0,    37,
      38,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,    39,    40,    41,    42,
      43,    44,     0,     0,     0,     0,     0,    45,    46,    47,
    -258,  -258,    48,    49,    50,     0,    51,    52,    53,     0,
       0,    54,    55,  -258,     0,    56,     0,    57,    58,     0,
       0,     0,     0,    59,    60,     0,   646,   647,   648,   649,
       0,    61,  1223,    62,    63,    64,    65,    66,    67,    68,
      69,    70,    71,    72,    73,    74,    75,    76,    77,    78,
      79,    80,     0,     0,    81,    82,     0,     0,    83,    84,
      85,    86,     0,     0,     0,     0,     0,     0,    87,    88,
      89,    90,     0,     0,     0,     0,    91,    92,     0,    93,
       0,     0,    94,    95,    96,    97,    98,    99,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   100,   101,   102,     0,     0,     0,     0,   103,
       0,   636,   637,     0,     0,     0,     0,     0,   638,   639,
     640,   641,   642,   643,   644,   645,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   104,     0,     0,
       0,   105,     0,     7,     8,     9,   106,     0,     0,   107,
      10,     0,     0,   108,    11,     0,    12,     0,    13,    14,
      15,    16,    17,  -522,     0,    18,    19,    20,    21,    22,
      23,    24,    25,     0,    26,    27,    28,     0,     0,     0,
       0,    29,   -16,   -16,    30,     0,     0,     0,     0,     0,
       0,    31,    32,    33,    34,    35,    36,     0,     0,     0,
      37,    38,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,    39,    40,    41,
      42,    43,    44,     0,     0,     0,     0,     0,    45,    46,
      47,     0,     0,    48,    49,    50,     0,    51,    52,    53,
       0,     0,    54,    55,     0,     0,    56,     0,    57,    58,
       0,     0,     0,     0,    59,    60,     0,     0,     0,     0,
       0,     0,    61,     0,    62,    63,    64,    65,    66,    67,
      68,    69,    70,    71,    72,    73,    74,    75,    76,    77,
      78,    79,    80,     0,     0,    81,    82,     0,     0,    83,
      84,    85,    86,     0,     0,     0,     0,     0,     0,    87,
      88,    89,    90,     0,     0,     0,     0,    91,    92,     0,
      93,     0,     0,    94,    95,    96,    97,    98,    99,   646,
     647,   648,   649,     0,     0,  1224,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   100,   101,   102,     0,     0,     0,     0,
     103,     0,   636,   637,     0,     0,     0,     0,     0,   638,
     639,   640,   641,   642,   643,   644,   645,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   104,     0,
       0,     0,   105,     0,     7,     8,     9,   106,     0,     0,
     107,    10,     0,     0,   108,    11,     0,    12,     0,    13,
      14,    15,    16,    17,  -522,     0,    18,    19,    20,    21,
      22,    23,    24,    25,     0,    26,    27,    28,   -16,     0,
       0,     0,    29,   -16,     0,    30,     0,     0,     0,     0,
       0,     0,    31,    32,    33,    34,    35,    36,   636,   637,
       0,    37,    38,     0,     0,   638,   639,   640,   641,   642,
     643,   644,   645,     0,     0,     0,     0,     0,    39,    40,
      41,    42,    43,    44,     0,     0,     0,     0,     0,    45,
      46,    47,     0,     0,    48,    49,    50,     0,    51,    52,
      53,     0,     0,    54,    55,     0,     0,    56,     0,    57,
      58,     0,     0,     0,     0,    59,    60,     0,     0,     0,
       0,     0,     0,    61,     0,    62,    63,    64,    65,    66,
      67,    68,    69,    70,    71,    72,    73,    74,    75,    76,
      77,    78,    79,    80,     0,     0,    81,    82,     0,     0,
      83,    84,    85,    86,     0,     0,     0,     0,     0,     0,
      87,    88,    89,    90,     0,     0,     0,     0,    91,    92,
       0,    93,     0,     0,    94,    95,    96,    97,    98,    99,
     646,   647,   648,   649,   636,   637,  1236,     0,     0,     0,
       0,   638,   639,   640,   641,   642,   643,   644,   645,     0,
       0,     0,     0,     0,   100,   101,   102,   636,   637,     0,
       0,   103,     0,     0,   638,   639,   640,   641,   642,   643,
     644,   645,   636,   637,     0,     0,     0,     0,     0,   638,
     639,   640,   641,   642,   643,   644,   645,     0,     0,   104,
       0,     0,     0,   105,     0,     0,     0,     0,   106,   636,
     637,   107,     0,     0,     0,   108,   638,   639,   640,   641,
     642,   643,   644,   645,     0,     0,   646,   647,   648,   649,
     636,   637,  1239,     0,     0,     0,     0,   638,   639,   640,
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
       0,     0,   646,   647,   648,   649,   636,   637,  1275,     0,
       0,     0,     0,   638,   639,   640,   641,   642,   643,   644,
     645,     0,     0,     0,     0,   646,   647,   648,   649,     0,
       0,  1282,     0,     0,     0,     0,     0,     0,     0,     0,
     646,   647,   648,   649,   636,   637,  1283,     0,     0,     0,
       0,   638,   639,   640,   641,   642,   643,   644,   645,     0,
       0,     0,     0,     0,     0,     0,     0,   646,   647,   648,
     649,   636,   637,  1304,     0,     0,     0,     0,   638,   639,
     640,   641,   642,   643,   644,   645,     0,     0,   646,   647,
     648,   649,     0,     0,  1357,     0,     0,     0,     0,     0,
       0,     0,     0,   646,   647,   648,   649,     0,     0,  1380,
       0,     0,     0,     0,     0,     0,     0,     0,   646,   647,
     648,   649,     0,     0,  1381,     0,     0,     0,     0,     0,
       0,     0,     0,   646,   647,   648,   649,     0,     0,  1388,
       0,     0,     0,     0,     0,     0,     0,     0,   646,   647,
     648,   649,     0,     0,  1396,     0,     0,     0,     0,     0,
       0,     0,     0,   646,   647,   648,   649,     0,     0,  1397,
       0,     0,     0,     0,     0,     0,     0,     0,   646,   647,
     648,   649,     0,     0,  1439,     0,     0,     0,     0,     0,
       0,     0,     0,   646,   647,   648,   649,   636,   637,  1493,
       0,     0,     0,     0,   638,   639,   640,   641,   642,   643,
     644,   645,     0,     0,   646,   647,   648,   649,   636,   637,
    1500,     0,     0,     0,     0,   638,   639,   640,   641,   642,
     643,   644,   645,   636,   637,     0,     0,     0,     0,     0,
     638,   639,   640,   641,   642,   643,   644,   645,     0,     0,
       0,     0,   646,   647,   648,   649,   636,   637,  1501,     0,
       0,     0,     0,   638,   639,   640,   641,   642,   643,   644,
     645,     0,     0,     0,     0,     0,     0,     0,     0,   646,
     647,   648,   649,   636,   637,  1575,     0,     0,     0,     0,
     638,   639,   640,   641,   642,   643,   644,   645,   636,   637,
       0,     0,     0,     0,     0,   638,   639,   640,   641,   642,
     643,   644,   645,   636,   637,     0,     0,     0,     0,     0,
     638,   639,   640,   641,   642,   643,   644,   645,   636,   637,
       0,     0,     0,     0,     0,   638,   639,   640,   641,   642,
     643,   644,   645,   636,   637,     0,     0,     0,     0,     0,
     638,   639,   640,   641,   642,   643,   644,   645,   636,   637,
       0,     0,     0,     0,     0,   638,   639,   640,   641,   642,
     643,   644,   645,   636,   637,     0,     0,     0,     0,     0,
     638,   639,   640,   641,   642,   643,   644,   645,   636,   637,
       0,     0,     0,     0,     0,   638,   639,   640,   641,   642,
     643,   644,   645,     0,     0,   646,   647,   648,   649,   636,
     637,  1580,     0,     0,     0,     0,   638,   639,   640,   641,
     642,   643,   644,   645,     0,     0,   646,   647,   648,   649,
       0,     0,  1594,     0,     0,     0,     0,     0,     0,     0,
       0,   646,   647,   648,   649,   636,   637,  1607,     0,     0,
       0,     0,   638,   639,   640,   641,   642,   643,   644,   645,
       0,     0,     0,     0,   646,   647,   648,   649,   636,   637,
    1612,     0,     0,     0,     0,   638,   639,   640,   641,   642,
     643,   644,   645,     0,     0,     0,     0,     0,     0,     0,
       0,   646,   647,   648,   649,     0,     0,  1613,     0,     0,
       0,     0,     0,     0,     0,     0,   646,   647,   648,   649,
       0,     0,  1614,     0,     0,     0,     0,     0,     0,     0,
       0,   646,   647,   648,   649,     0,     0,  1646,     0,     0,
       0,     0,     0,     0,     0,     0,   646,   647,   648,   649,
       0,     0,  1653,     0,     0,     0,     0,     0,     0,     0,
       0,   646,   647,   648,   649,     0,     0,  1658,     0,     0,
       0,     0,     0,     0,     0,     0,   646,   647,   648,   649,
       0,     0,  1661,     0,     0,     0,     0,     0,     0,     0,
       0,   646,   647,   648,   649,     0,     0,  1696,     0,     0,
       0,     0,     0,     0,     0,     0,   646,   647,   648,   649,
     636,   637,  1697,     0,     0,     0,     0,   638,   639,   640,
     641,   642,   643,   644,   645,     0,     0,   646,   647,   648,
     649,   636,   637,  1723,     0,     0,     0,     0,   638,   639,
     640,   641,   642,   643,   644,   645,   636,   637,     0,     0,
       0,     0,     0,   638,   639,   640,   641,   642,   643,   644,
     645,     0,     0,   646,   647,   648,   649,   636,   637,  1724,
       0,     0,     0,     0,   638,   639,   640,   641,   642,   643,
     644,   645,     0,     0,     0,     0,   646,   647,   648,   649,
     636,   637,  1746,     0,     0,     0,     0,   638,   639,   640,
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
       0,     0,     0,     0,     0,     0,     0,     0,   646,   647,
     648,   649,   636,   637,  1761,     0,     0,     0,     0,   638,
     639,   640,   641,   642,   643,   644,   645,     0,     0,   646,
     647,   648,   649,     0,     0,  1876,     0,     0,     0,     0,
       0,     0,     0,     0,   646,   647,   648,   649,   636,   637,
    1882,     0,     0,     0,     0,   638,   639,   640,   641,   642,
     643,   644,   645,     0,     0,   646,   647,   648,   649,   636,
     637,  1883,     0,     0,     0,     0,   638,   639,   640,   641,
     642,   643,   644,   645,     0,     0,     0,     0,   646,   647,
     648,   649,     0,     0,  1884,     0,     0,     0,     0,     0,
       0,     0,     0,   646,   647,   648,   649,     0,     0,  1886,
       0,     0,     0,     0,     0,     0,     0,     0,   646,   647,
     648,   649,     0,     0,  1887,     0,     0,     0,     0,     0,
       0,     0,     0,   646,   647,   648,   649,     0,     0,  1893,
       0,     0,     0,     0,     0,     0,     0,     0,   646,   647,
     648,   649,     0,     0,  1896,     0,     0,     0,     0,     0,
       0,     0,     0,   646,   647,   648,   649,     0,     0,  1901,
       0,     0,     0,     0,     0,     0,     0,     0,   646,   647,
     648,   649,     0,     0,  1902,     0,     0,     0,     0,     0,
       0,     0,     0,   646,   647,   648,   649,   636,   637,  1905,
       0,     0,     0,     0,   638,   639,   640,   641,   642,   643,
     644,   645,     0,     0,     0,     0,     0,     0,     0,     0,
     646,   647,   648,   649,   636,   637,  1914,     0,     0,     0,
       0,   638,   639,   640,   641,   642,   643,   644,   645,   636,
     637,     0,     0,     0,     0,     0,   638,   639,   640,   641,
     642,   643,   644,   645,     0,     0,   646,   647,   648,   649,
     636,   637,  1915,     0,     0,     0,     0,   638,   639,   640,
     641,   642,   643,   644,   645,     0,     0,   646,   647,   648,
     649,   636,   637,  1916,     0,     0,     0,     0,   638,   639,
     640,   641,   642,   643,   644,   645,   636,   637,     0,     0,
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
     645,     0,     0,     0,     0,   646,   647,   648,   649,   636,
     637,  1919,     0,     0,     0,     0,   638,   639,   640,   641,
     642,   643,   644,   645,     0,     0,     0,     0,     0,     0,
       0,     0,   646,   647,   648,   649,     0,     0,  1923,     0,
       0,     0,     0,     0,     0,     0,     0,   646,   647,   648,
     649,   636,   637,  1938,     0,     0,     0,     0,   638,   639,
     640,   641,   642,   643,   644,   645,     0,     0,   646,   647,
     648,   649,   636,   637,  1960,     0,     0,     0,     0,   638,
     639,   640,   641,   642,   643,   644,   645,     0,     0,   646,
     647,   648,   649,     0,     0,  1982,     0,     0,     0,     0,
       0,     0,     0,     0,   646,   647,   648,   649,     0,     0,
    1983,     0,     0,     0,     0,     0,     0,     0,     0,   646,
     647,   648,   649,     0,     0,  1986,     0,     0,     0,     0,
       0,     0,     0,     0,   646,   647,   648,   649,     0,     0,
    1992,     0,     0,     0,     0,     0,     0,     0,     0,   646,
     647,   648,   649,     0,     0,  1998,     0,     0,     0,     0,
       0,     0,     0,     0,   646,   647,   648,   649,     0,     0,
    1999,     0,     0,     0,     0,     0,     0,     0,     0,   646,
     647,   648,   649,     0,     0,  2000,     0,     0,     0,     0,
       0,     0,     0,     0,   646,   647,   648,   649,   636,   637,
    2003,     0,     0,     0,     0,   638,   639,   640,   641,   642,
     643,   644,   645,     0,     0,     0,     0,   646,   647,   648,
     649,   636,   637,  2007,     0,     0,     0,     0,   638,   639,
     640,   641,   642,   643,   644,   645,   636,   637,     0,     0,
       0,     0,     0,   638,   639,   640,   641,   642,   643,   644,
     645,     0,     0,     0,     0,     0,     0,     0,     0,   646,
     647,   648,   649,   636,   637,  2040,     0,     0,     0,     0,
     638,   639,   640,   641,   642,   643,   644,   645,     0,     0,
     646,   647,   648,   649,   636,   637,  2042,     0,     0,     0,
       0,   638,   639,   640,   641,   642,   643,   644,   645,   636,
     637,     0,     0,     0,     0,     0,   638,   639,   640,   641,
     642,   643,   644,   645,   636,   637,     0,     0,     0,     0,
       0,   638,   639,   640,   641,   642,   643,   644,   645,   636,
     637,     0,     0,     0,     0,     0,   638,   639,   640,   641,
     642,   643,   644,   645,   636,   637,     0,     0,     0,     0,
       0,   638,   639,   640,   641,   642,   643,   644,   645,   636,
     637,     0,     0,     0,     0,     0,   638,   639,   640,   641,
     642,   643,   644,   645,   636,   637,     0,     0,     0,     0,
       0,   638,   639,   640,   641,   642,   643,   644,   645,   636,
     637,     0,     0,     0,     0,     0,   638,   639,   640,   641,
     642,   643,   644,   645,     0,     0,   646,   647,   648,   649,
     636,   637,  2043,     0,     0,     0,     0,   638,   639,   640,
     641,   642,   643,   644,   645,     0,     0,     0,     0,   646,
     647,   648,   649,     0,     0,  2045,     0,     0,     0,     0,
       0,     0,     0,     0,   646,   647,   648,   649,   636,   637,
    2046,     0,     0,     0,     0,   638,   639,   640,   641,   642,
     643,   644,   645,     0,     0,     0,     0,     0,     0,     0,
       0,   646,   647,   648,   649,   636,   637,  2052,     0,     0,
       0,     0,   638,   639,   640,   641,   642,   643,   644,   645,
       0,     0,   646,   647,   648,   649,     0,     0,  2055,     0,
       0,     0,     0,     0,     0,     0,     0,   646,   647,   648,
     649,     0,     0,  2059,     0,     0,     0,     0,     0,     0,
       0,     0,   646,   647,   648,   649,     0,     0,  2067,     0,
       0,     0,     0,     0,     0,     0,     0,   646,   647,   648,
     649,     0,     0,  2068,     0,     0,     0,     0,     0,     0,
       0,     0,   646,   647,   648,   649,     0,     0,  2069,     0,
       0,     0,     0,     0,     0,     0,     0,   646,   647,   648,
     649,     0,     0,  2075,     0,     0,     0,     0,     0,     0,
       0,     0,   646,   647,   648,   649,     0,     0,  2091,     0,
       0,     0,     0,     0,     0,     0,     0,   646,   647,   648,
     649,   636,   637,  2110,     0,     0,     0,     0,   638,   639,
     640,   641,   642,   643,   644,   645,     0,     0,   646,   647,
     648,   649,   636,   637,  2112,     0,     0,     0,     0,   638,
     639,   640,   641,   642,   643,   644,   645,   636,   637,     0,
       0,     0,     0,     0,   638,   639,   640,   641,   642,   643,
     644,   645,     0,     0,     0,     0,   646,   647,   648,   649,
     636,   637,  2114,     0,     0,     0,     0,   638,   639,   640,
     641,   642,   643,   644,   645,     0,     0,     0,     0,     0,
       0,     0,     0,   646,   647,   648,   649,   636,   637,  2115,
       0,     0,     0,     0,   638,   639,   640,   641,   642,   643,
     644,   645,   636,   637,     0,     0,     0,     0,     0,   638,
     639,   640,   641,   642,   643,   644,   645,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   646,
     647,   648,   649,     0,     0,  2135,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     646,   647,   648,   649,     0,     0,  2137,     0,     0,     0,
       0,     0,     0,     0,     0,   646,   647,   648,   649,     0,
       0,  2145,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   646,   647,
     648,   649,     0,     0,  2165,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   646,   647,   648,   649,     0,
       0,  2166,     0,     0,     0,     0,     0,     0,     0,     0,
     646,   647,   648,   649,     0,     0,  2179
};

static const yytype_int16 yycheck[] =
{
       3,    40,   282,    15,    16,     4,     4,    12,     7,     7,
      44,    12,     1,   508,   509,     4,    11,    75,    21,     3,
     300,    24,    75,     7,     8,     9,    10,    77,     0,    41,
      33,    98,    43,    44,    37,    38,    61,    77,     3,    42,
      95,  1749,     7,     8,     9,    10,     4,     5,    58,    28,
      60,    61,    55,    56,    57,     7,    58,   112,    60,    61,
       4,     5,   113,   277,    53,   279,    23,    95,    71,    72,
      73,    12,   113,   478,   479,    70,    71,    72,    73,    74,
      75,    76,   113,   114,    87,    88,    89,   112,   278,    12,
      93,    94,    95,    96,   105,    70,    71,    72,    73,    74,
      75,    76,   105,   106,   107,   108,    70,    71,    72,    73,
      74,    75,    76,   382,   181,   111,  1369,  1370,   159,   170,
      12,    28,    63,    64,   181,    25,    33,    16,   159,    70,
      71,    72,    73,    74,    75,    76,    77,   278,   272,   272,
      63,    64,   100,   277,    44,   279,   279,    70,    71,    72,
      73,    74,    75,    76,    77,    44,   112,    70,    71,    72,
      73,    74,    75,    76,    92,    93,     4,     1,   171,     7,
       4,    63,    64,    74,    75,    76,    77,   105,    70,    71,
      72,    73,    74,    75,    76,    77,     4,     5,    70,    71,
      72,    73,    74,    75,    76,   113,   114,   113,    70,    71,
      72,    73,    74,    75,    76,   113,    70,    71,    72,    73,
      74,    75,    76,   618,   164,   620,   219,   113,   114,    53,
     278,   271,   272,   273,   274,   278,    70,    71,    72,    73,
      74,    75,    76,   273,   274,   113,   114,   272,   272,   508,
     509,   159,   277,   159,   279,   272,   204,   205,   206,   272,
     277,   159,   279,   256,   277,   277,  1964,   279,   272,  1967,
     204,   205,   206,   159,   272,   279,   269,   272,    59,   277,
     280,   279,   277,    76,    77,   278,   277,   272,   280,   278,
     278,   159,   272,    44,   323,   324,   278,   271,   272,   279,
     272,   294,   278,   282,   272,   277,   299,   272,    89,    90,
      91,   279,   277,   306,   279,    96,   271,   272,   272,   272,
     278,   300,   272,    75,   277,   279,   279,   277,   272,   279,
     277,   272,   279,   277,    75,   279,  2034,   330,   279,  2037,
     271,   272,   273,   274,     4,     5,   277,   272,   341,   342,
     343,   344,   277,    24,   279,   272,   272,   350,   271,   272,
     273,   274,   279,   279,   277,   277,   277,   279,   279,   272,
      75,    76,    77,   366,   367,   368,   279,   113,   114,   272,
     271,   272,   273,   274,   377,   378,   279,   113,   272,   271,
     272,   273,   274,   277,   387,   279,   389,   278,   391,   392,
     272,   394,   395,   396,   397,   277,   166,   400,   401,   402,
     272,   404,   682,   406,   277,   408,   279,   279,   272,   412,
     413,   414,   415,   416,   272,   418,   278,   420,   278,   422,
     113,   279,   278,   426,   427,   428,   429,   430,   272,   432,
     433,   434,   435,   277,   437,   438,   439,   440,   441,   442,
     443,   278,   445,   446,   447,   448,   449,   450,   282,   452,
     278,   454,  2160,   456,  2162,   458,   278,   460,   272,   462,
     463,   464,   465,   466,   113,   279,   300,   278,   271,   272,
     273,   274,  2180,   278,  2182,    35,    36,   278,   481,   272,
      73,    74,    75,    76,    77,   272,   279,   113,   272,   278,
     493,   272,   279,   504,   505,   279,   277,  1750,   279,   278,
    1753,   504,    71,   506,    73,    74,    75,    76,    77,   512,
     513,   278,   515,   516,   517,   518,   519,   520,   521,   522,
     523,   524,   525,   526,   527,   528,   529,   530,   531,   532,
     533,   534,   535,   536,     4,     5,   539,   272,   495,   496,
     272,   544,   545,   113,   279,   277,   557,   279,    70,    71,
      72,    73,    74,    75,    76,   272,   271,   272,   273,   274,
     277,   113,   279,   272,   567,   568,   569,   570,   571,   165,
     279,   574,   272,   278,   577,   278,   579,   277,   581,   582,
     583,   584,   585,   586,   587,   588,   278,   590,     4,     5,
     593,   594,   595,   604,   597,   598,   599,   600,   601,   602,
     603,   604,   605,    13,   278,   608,   272,   610,   611,   612,
     613,   614,   113,   279,   617,   272,   619,  1870,   621,   622,
     623,   180,   279,   278,   627,   628,   629,   630,   631,   632,
     633,   634,   278,    20,    21,    70,    71,    72,    73,    74,
      75,    76,    70,    71,    72,    73,    74,    75,    76,   606,
     607,   272,   272,    63,    64,     4,     5,   180,   279,   279,
      70,    71,    72,    73,    74,    75,    76,    77,   278,   708,
     278,    14,   278,    16,   278,    18,    63,    64,   271,   272,
     273,   274,   685,    70,    71,    72,    73,    74,    75,    76,
      77,     3,   278,   682,   278,     7,     8,     9,    41,    44,
     272,    44,   271,   272,   273,   274,    49,   279,   276,   277,
     713,    70,    71,    72,    73,    74,    75,    76,    63,    64,
       4,     5,    86,    87,   727,    70,    71,    72,    73,    74,
      75,    76,    77,   272,   272,    46,   272,    81,    82,   277,
     279,   698,   699,   279,    88,   278,   703,   704,   278,  1029,
     272,    95,    63,    64,   278,   277,   759,   278,   761,    70,
      71,    72,    73,    74,    75,    76,    77,   770,   112,   272,
      46,     4,     5,   272,   272,   778,   279,   272,   781,   782,
     279,   279,   272,  2036,   279,   272,  2039,    63,    64,   279,
      49,    50,   279,   278,    70,    71,    72,    73,    74,    75,
      76,    77,    71,    72,    73,    74,    75,    76,    77,   278,
     272,   272,   272,   272,   272,   278,   819,   279,   279,   279,
     279,   279,   825,   278,   827,   272,   829,   278,   831,   278,
     833,  1326,   279,   278,  1329,   363,   364,   272,   841,   842,
    2093,   369,   277,  2096,   272,   272,   272,   272,   682,   277,
     277,   854,   855,   279,   279,     4,     5,   385,   386,   272,
     272,   271,   272,   273,   274,   393,   279,   279,   167,   272,
     398,   272,   272,   272,   272,   403,   279,   405,   279,   279,
     279,   279,   278,   272,   271,   272,   273,   274,   278,   417,
     279,   419,   272,   421,   278,   423,   424,   425,   159,   279,
     272,   272,   905,   431,   278,   277,   277,   910,   436,   912,
     913,   914,   915,   272,   272,   278,   444,   278,   277,   277,
    2173,   278,  2175,   451,   278,   272,   271,   272,   273,   274,
     277,   272,    51,   272,  2187,  2188,   277,   272,   277,     4,
       5,   272,   277,   272,    63,    64,   277,   159,   277,    39,
      40,    70,    71,    72,    73,    74,    75,    76,    77,   272,
     271,   272,   273,   274,   277,    60,    61,    70,    71,    72,
      73,    74,    75,    76,    70,    71,    72,    73,    74,    75,
      76,   272,   278,   272,   278,   272,   277,    14,   277,    16,
     277,    18,    60,    61,   167,   271,   272,   273,   274,    63,
      64,   278,   271,   272,   273,   274,    70,    71,    72,    73,
      74,    75,    76,    77,    41,   278,   278,    44,   272,   272,
      63,    64,    49,   277,   277,  1037,  1038,    70,    71,    72,
      73,    74,    75,    76,    77,   278,   272,    63,    64,   278,
    1029,   277,  1045,   278,    70,    71,    72,    73,    74,    75,
      76,    77,   272,   278,   272,   272,   278,   277,  1061,   277,
     277,  1064,   278,   278,  1067,   272,   272,    63,    64,   278,
     277,   277,   159,  1353,    70,    71,    72,    73,    74,    75,
      76,    77,  1039,  1040,   272,  1042,  1043,   278,  1091,   277,
     272,   272,  1095,   272,   272,   277,   277,   159,   277,   277,
     272,   272,  1105,   278,  1107,   277,   277,   272,  1111,    63,
      64,  1114,   277,   159,   278,  1118,    70,    71,    72,    73,
      74,    75,    76,    77,  1127,   272,  1129,  1130,  1131,   272,
     277,  1134,  1135,  1136,   277,  1138,   272,   272,   278,  1142,
     272,   277,   277,  1146,  1147,   277,  1149,   278,   278,  1152,
     278,  1154,   271,   272,   273,   274,   278,  1160,  1161,   272,
     278,  1164,   278,   278,   277,  1168,  1169,  1170,  1171,   272,
     278,  1174,   272,   278,   277,  1178,   272,   277,  1181,   278,
     272,   277,  1185,     4,  1187,   277,  1189,   715,  1191,  1192,
    1193,  1194,   272,   272,   272,  1029,   272,   277,   277,   277,
     272,   277,   730,   278,   278,   277,   272,   271,   272,   273,
     274,   277,   272,   277,   742,   279,   744,   277,   746,   747,
     278,  1210,   278,  1226,   752,  1228,   754,  1230,   271,   272,
     273,   274,   272,   278,  1237,  1238,   279,   277,  1241,   278,
     278,  1198,   278,   278,  1247,   271,   272,   273,   274,   278,
     278,   277,   272,   279,    63,    64,   278,   277,    44,   278,
     278,    70,    71,    72,    73,    74,    75,    76,    77,   272,
     278,   278,   278,   278,   277,   271,   272,   273,   274,   272,
     278,   277,  1285,   279,   277,    63,    64,   263,   264,   265,
     266,   267,    70,    71,    72,    73,    74,    75,    76,    77,
     278,  1304,  1305,  1306,  1307,  1308,   278,   272,   272,   272,
     272,  1314,   277,   277,   277,   277,   272,   271,   272,   273,
     274,   277,    44,   277,  1327,   279,   278,  1330,   272,  1332,
      63,    64,   860,   861,     4,   278,   278,    70,    71,    72,
      73,    74,    75,    76,    77,    58,    70,    71,    72,    73,
      74,    75,    76,    77,   882,   272,  1359,   272,   272,  1362,
     277,   272,   277,   277,  1353,   272,   277,   272,   272,   278,
     277,   277,   277,   277,  1385,  1386,  1210,   272,   278,    14,
     278,    16,   277,    18,  1387,  1388,   278,   277,   272,  1392,
     272,    63,    64,   277,   277,   277,  1399,   277,    70,    71,
      72,    73,    74,    75,    76,    77,    41,   277,   277,    44,
     277,   272,  1415,  1416,    49,  1418,   277,  1420,   272,   277,
    1423,  1378,  1379,   277,  1427,  1428,   277,   277,   277,   277,
    1433,    14,  1435,    16,  1437,    18,  1439,   277,   272,    43,
     272,     5,  1445,   277,  1447,   277,  1449,   272,  1451,  1452,
    1453,   278,   277,   277,   272,   278,  1459,   279,    41,   277,
    1463,    44,   271,   272,   273,   274,    49,  1470,   277,   279,
     279,   278,   272,   279,  1477,   272,  1479,   277,  1481,   272,
     277,  1484,   272,  1486,   277,  1488,    77,   277,   279,    75,
    1493,  1494,  1495,   271,   272,   273,   274,  1500,  1501,   272,
     272,   279,   272,   272,   277,   277,   272,   277,   277,   272,
     272,   277,   272,   272,   277,   277,   272,   277,   277,  1353,
     272,   277,   279,   277,   279,   277,   272,  1530,  1531,  1532,
    1533,   277,   272,   278,   278,   278,   278,   277,   271,   272,
     273,   274,   277,   277,    58,    43,   279,   271,   272,   273,
     274,   272,  1564,  1565,   272,   272,   277,    10,   272,   277,
     277,    63,    64,   277,    46,    43,   278,  1570,    70,    71,
      72,    73,    74,    75,    76,    77,  1856,  1857,   272,  1582,
     272,   272,   272,   277,   272,   277,   277,   277,   272,   277,
     272,  1594,   278,   277,   279,   277,  1599,  1600,   278,   271,
     272,   273,   274,  1606,  1607,   277,  1609,  1610,   272,   272,
     278,   272,   272,   277,   277,  1618,   277,   277,   272,   278,
     272,   272,   272,   277,  1627,   277,   277,   277,  1631,   277,
    1587,  1588,   272,   272,  1637,   272,  1639,   277,   277,   272,
     277,   279,   278,  1646,   277,   272,  1649,  1650,   272,   272,
     277,   272,   277,   277,   277,   277,   277,  1660,  1661,   277,
    1663,   277,  1665,   272,  1667,  1668,  1669,   272,   277,   272,
     272,   277,   277,   272,   277,   277,  1956,   272,   277,   272,
     272,   277,   277,   277,   277,   277,  1689,    63,    64,   277,
     277,    85,  1695,  1696,    70,    71,    72,    73,    74,    75,
      76,    77,   272,   279,   272,   272,   272,   277,  1711,   277,
     277,   277,  1715,  1716,   272,     5,   279,   279,   277,   277,
    1723,    63,    64,  1726,   279,   279,  1729,   279,    70,    71,
      72,    73,    74,    75,    76,    77,   277,   277,   272,   272,
     272,  1744,  2022,   277,   277,   277,  2026,   272,   272,   279,
     279,   272,   277,   277,    63,    64,   277,  1760,  1761,   279,
    1763,    70,    71,    72,    73,    74,    75,    76,    77,   271,
     272,   273,   274,   272,  1777,   277,   272,  1780,   277,   279,
    1783,   277,   272,   272,  1787,   272,  1789,   277,   277,    85,
     277,   272,  1795,   278,  1797,   272,   277,   277,  1801,  1802,
     277,  2081,  1805,   272,   272,   272,   279,   272,   277,   277,
     277,  1814,   277,   279,   272,  1818,   272,   278,  1821,   277,
    1823,   277,     2,   272,  1827,  1828,   272,  1830,   277,   272,
     272,   277,   279,   272,   277,   277,   277,    17,   277,   272,
     272,  1844,   272,   272,   277,   277,   272,   277,   277,   272,
      30,   277,   279,    33,   277,   272,    36,    37,    38,   278,
     277,   272,    42,    43,    44,   272,   277,  1856,  1857,   272,
     277,    51,  1875,   279,   277,  1403,   272,  1880,  1406,    63,
    1883,   277,   279,  1411,   277,  1888,    70,    71,    72,    73,
      74,    75,    76,    77,   272,   271,   272,   273,   274,   277,
     272,   272,   272,   279,   272,   277,   277,   277,   272,   277,
     272,   272,    92,   277,   277,   277,   277,  1920,   272,  1922,
    1923,   272,  1925,   277,  1927,   105,   277,   277,   272,   271,
     272,   273,   274,   277,   277,    58,  1939,   279,   277,   277,
     277,   277,   277,   277,   277,   277,   277,   277,   277,   277,
     277,    43,    38,   279,   279,  1958,   279,   279,   278,   278,
     140,   277,   271,   272,   273,   274,   277,  1956,   278,   277,
     279,   277,   277,    43,    58,   279,  1504,   279,  1981,  1982,
    1983,  1984,   279,  1986,  1987,   278,    75,   279,  1991,    48,
     279,  1519,  1995,    75,    75,    58,  1999,  2000,  2001,   278,
    2003,   279,   279,   277,  2007,  2008,   278,   278,    47,   278,
    2013,   278,    38,  2016,    58,  2018,   279,    63,    64,    75,
     279,   278,  1856,  1857,    70,    71,    72,    73,    74,    75,
      76,    77,  2035,  2022,   278,   277,   277,  2026,  2041,  2042,
       4,  2044,  2045,  2046,  2047,    63,    64,     4,  1210,    53,
      53,   708,    70,    71,    72,    73,    74,    75,    76,    77,
    1045,     5,  1041,  1044,  1935,  2068,  1570,  2156,  1365,  2072,
      -1,  2074,  2075,   705,    -1,   255,   256,   722,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,  2089,   271,   272,   273,
     274,    -1,  2081,    -1,    -1,    -1,   276,    -1,    -1,    -1,
      -1,   281,    -1,    -1,  2107,    -1,    -1,    -1,  2111,    -1,
      -1,  2114,  2115,    -1,   294,    -1,  2119,    -1,    -1,   299,
    2123,    -1,  1956,    -1,    -1,    -1,   306,    -1,    -1,  2132,
      -1,    -1,    -1,    -1,  2137,  2138,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,  2147,    63,    64,    -1,    -1,   329,
      -1,   331,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,  2165,  2166,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,  2176,    -1,    -1,  2179,    -1,    -1,    -1,
      -1,    -1,  2185,    -1,    -1,    -1,    -1,    -1,  2022,    -1,
      -1,    -1,  2026,    -1,    -1,    -1,    -1,    -1,    63,    64,
      -1,    -1,    -1,    -1,   384,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   271,   272,   273,   274,    -1,
      -1,    -1,    -1,   279,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,  1769,    -1,    -1,    -1,  1773,    -1,  2081,    -1,    -1,
      -1,    -1,    -1,   271,   272,   273,   274,    -1,    -1,    -1,
      -1,   279,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   465,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   473,   474,   475,   476,    -1,    -1,    -1,
     480,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   492,    -1,    -1,    -1,    -1,   497,   498,    -1,
     500,   501,   502,   503,   504,   505,    -1,    -1,    -1,    -1,
      -1,   511,    -1,    -1,   514,    -1,    63,    64,    -1,    -1,
      -1,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,    -1,   271,   272,   273,   274,    -1,    -1,    -1,
      -1,   279,    -1,    -1,    -1,    -1,    -1,   547,   548,   549,
     550,   551,   552,   553,   554,   555,   556,   557,   558,   559,
     560,   561,   562,   563,   564,   565,   566,    -1,    -1,    -1,
      -1,    -1,   572,   573,   574,   575,   576,    -1,   578,    -1,
     580,    -1,    -1,    -1,    -1,    -1,   271,   272,   273,   274,
      -1,    -1,    -1,    -1,   279,    -1,   596,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   604,    -1,    63,    64,    -1,   609,
      -1,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,    -1,   638,   639,
     640,   641,   642,   643,   644,   645,   646,   647,   648,   649,
     271,   272,   273,   274,    -1,    -1,    -1,    -1,   279,    63,
      64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   683,    63,    64,    -1,    -1,   688,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    63,
      64,   701,   702,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,   714,    -1,    -1,    -1,     5,    -1,
     720,    -1,    -1,    10,   271,   272,   273,   274,    -1,    -1,
      -1,    -1,   279,    -1,    -1,   735,   736,    -1,    -1,    90,
      91,    92,    93,    94,    31,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   105,    -1,    -1,    -1,    -1,    -1,
     111,   112,    -1,    -1,    -1,    -1,   117,   118,   119,   120,
     121,   122,    -1,    -1,    47,    48,    -1,    -1,    -1,    -1,
     780,    -1,    -1,    -1,    -1,    -1,    59,    -1,    61,    62,
      63,    64,    65,    66,    67,    68,    69,    70,    -1,    -1,
      -1,    -1,    75,    76,    77,    78,    79,    80,    81,    82,
      83,    84,    85,    86,   271,   272,   273,   274,   169,   106,
      -1,   108,   279,    -1,    -1,    -1,    -1,    -1,    -1,   271,
     272,   273,   274,    -1,    -1,    -1,    -1,   279,    63,    64,
     840,   128,   129,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,   854,   855,   856,   857,    -1,   146,
     147,    -1,    -1,   150,   151,   152,    -1,   271,   272,   273,
     274,    -1,    -1,   160,    -1,   279,   163,    -1,    -1,   166,
     167,   168,    -1,    -1,    -1,   172,   173,    -1,    -1,    -1,
      -1,    -1,   271,   272,   273,   274,    -1,    -1,    -1,   172,
     279,    -1,    -1,    -1,    -1,    -1,    -1,   271,   272,   273,
     274,    -1,    -1,    -1,    -1,   279,    -1,   204,   205,   206,
      -1,    -1,    -1,   210,   211,   212,    -1,   214,    -1,   216,
     217,   218,    -1,    -1,    -1,    -1,   223,   224,    -1,    -1,
     227,   228,    -1,   230,   231,   232,   233,   234,   235,    -1,
      -1,   238,    -1,   240,    -1,   242,    -1,    -1,   245,    -1,
     247,    -1,    -1,   250,    -1,    -1,   253,   254,    -1,   256,
     257,    -1,   259,    -1,   261,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   269,    -1,    -1,    -1,    63,    64,    -1,    -1,
      -1,   278,   279,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,  1012,  1013,    -1,    -1,    -1,    63,    64,    -1,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,  1032,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,  1045,   271,   272,   273,   274,
      -1,    -1,    -1,    -1,   279,    -1,    -1,    -1,  1058,    -1,
      -1,    -1,    -1,    -1,  1064,  1065,    -1,   340,    -1,    -1,
    1070,    -1,    -1,    -1,   347,    -1,    -1,    -1,    63,    64,
      -1,   354,   355,    -1,  1084,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,    -1,    -1,    -1,   370,   371,   372,
     373,   374,   375,   376,    -1,    -1,   379,   380,   381,  1109,
     383,    -1,    -1,    -1,  1114,  1115,  1116,    -1,    -1,    -1,
    1120,    63,    64,  1123,    -1,  1125,    -1,  1127,    70,    71,
      72,    73,    74,    75,    76,    77,  1136,    -1,    -1,    -1,
    1140,    -1,    -1,    -1,    -1,    -1,    -1,    -1,  1148,    -1,
    1150,    -1,    -1,    -1,    -1,    -1,  1156,    -1,    -1,    -1,
    1160,  1161,  1162,    -1,    -1,  1165,  1166,    -1,    -1,  1169,
      -1,    -1,  1172,    -1,    -1,  1175,    -1,  1177,    -1,  1179,
      -1,    -1,    -1,  1183,    -1,  1185,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   271,   272,   273,   274,    -1,  1199,
    1200,  1201,   279,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,  1211,    -1,    -1,    -1,    -1,   489,   490,   491,  1219,
    1220,    -1,  1222,  1223,  1224,   271,   272,   273,   274,    -1,
      -1,   277,    -1,  1233,  1234,    -1,  1236,   510,    -1,  1239,
      -1,    -1,  1242,  1243,  1244,    -1,  1246,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,  1254,    -1,    -1,    -1,    -1,    -1,
    1260,    -1,    -1,  1263,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,  1275,    -1,    -1,  1278,  1279,
    1280,    -1,  1282,  1283,    -1,    -1,   271,   272,   273,   274,
      -1,  1291,    -1,    -1,   279,    -1,    63,    64,    -1,    -1,
      -1,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,  1321,    -1,  1323,  1324,  1325,    -1,    -1,    -1,   271,
     272,   273,   274,    -1,    -1,    63,    64,  1337,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    63,    64,    -1,    -1,    -1,    -1,  1357,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,  1367,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
    1380,  1381,    -1,    -1,    -1,  1385,  1386,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,  1396,  1397,    -1,    63,
      64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    63,    64,    -1,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,   725,    -1,    -1,    -1,   729,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   740,    -1,    -1,
      -1,    -1,    -1,  1473,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   756,   757,    -1,    -1,    -1,    -1,    -1,
      -1,   764,    -1,    -1,    -1,    -1,   769,    -1,    -1,    -1,
      -1,   774,    -1,   776,   271,   272,   273,   274,    -1,    -1,
      -1,    -1,   279,    -1,    -1,   788,    -1,   790,    -1,   792,
      -1,   794,   795,   796,    -1,    -1,    -1,    -1,    -1,   802,
      -1,    -1,    -1,    -1,   807,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   815,   271,   272,   273,   274,    -1,    -1,    -1,
     823,   279,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   271,
     272,   273,   274,    -1,    -1,    -1,    -1,   279,    -1,    -1,
    1570,    -1,    -1,    -1,    -1,  1575,    63,    64,    -1,    -1,
    1580,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
    1600,    -1,    -1,    -1,  1604,    -1,    -1,   271,   272,   273,
     274,    -1,  1612,  1613,  1614,   279,  1616,  1617,    -1,    -1,
      -1,    -1,    -1,    -1,  1624,    -1,    -1,    -1,  1628,  1629,
     271,   272,   273,   274,  1634,    -1,  1636,  1637,   279,    -1,
      -1,  1641,    -1,    -1,    -1,   271,   272,   273,   274,  1649,
      -1,   277,  1652,  1653,    -1,  1655,    -1,    -1,  1658,    -1,
      -1,    -1,    -1,  1663,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,  1676,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,  1694,    -1,    -1,  1697,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,  1707,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,  1717,    -1,  1719,
      -1,    -1,    -1,    -1,  1724,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,  1733,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,  1743,    -1,    -1,  1746,    63,    64,    -1,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,  1778,  1779,
      -1,    -1,  1782,    -1,   271,   272,   273,   274,    -1,    -1,
    1790,    -1,   279,    -1,    -1,    -1,    -1,    -1,    -1,  1799,
    1800,    -1,    -1,    -1,  1804,    -1,    -1,    -1,    -1,  1809,
      -1,    -1,    -1,  1813,    -1,    -1,    -1,  1090,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,  1098,    -1,    -1,    -1,    -1,
      -1,  1831,    -1,    -1,    -1,  1108,    -1,  1110,    -1,  1112,
    1113,    -1,    -1,    -1,  1117,    -1,  1119,    -1,    -1,    -1,
      -1,    -1,    63,    64,    -1,    -1,    -1,    -1,  1858,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,    -1,  1869,
      -1,    -1,    -1,    -1,    -1,    -1,  1876,    -1,    -1,    -1,
      -1,    -1,  1882,    -1,  1884,    -1,  1886,  1887,    -1,    -1,
      -1,    -1,    -1,  1893,    -1,    -1,  1896,    -1,  1898,    -1,
      -1,  1901,  1902,    -1,    -1,  1905,    -1,    -1,    -1,    -1,
      -1,    -1,  1912,    -1,  1914,  1915,  1916,    -1,    -1,  1919,
      -1,    -1,    -1,    63,    64,  1925,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,  1938,  1212,
    1213,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,  1951,    -1,    -1,    -1,   271,   272,   273,   274,  1959,
    1960,    -1,  1235,   279,    -1,    -1,    -1,    -1,    -1,    -1,
     271,   272,   273,   274,    -1,    -1,    -1,    -1,   279,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,  1989,
      -1,    -1,  1992,    -1,    -1,    -1,  1996,    -1,  1998,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,     3,     4,     5,
      -1,     7,     8,     9,    10,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,  2038,    -1,
    2040,    -1,    -1,  2043,    30,    31,    -1,    -1,    -1,    -1,
      -1,    -1,  2052,    -1,    -1,  2055,    -1,    -1,    -1,  2059,
     271,   272,   273,   274,    -1,    -1,    -1,  2067,   279,  2069,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    63,    64,    65,
      66,    67,    68,    69,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,  2091,    -1,    -1,    -1,    81,    -1,    -1,    84,    -1,
      -1,    -1,    -1,    89,    -1,    -1,    -1,    -1,    -1,    -1,
    2110,    97,  2112,    -1,    -1,   101,   102,    -1,    -1,    -1,
     106,    -1,   108,    -1,    -1,   111,    -1,    -1,    -1,   115,
     116,   271,   272,   273,   274,  2135,    -1,    -1,   124,   279,
      -1,    -1,   128,   129,    -1,  2145,    -1,    -1,    -1,    -1,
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
      -1,    -1,   268,   269,    -1,   271,    -1,    -1,    -1,    -1,
      -1,    -1,   278,    -1,   280,    -1,     3,     4,     5,    -1,
       7,     8,     9,    10,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    30,    31,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,  1608,    -1,    -1,  1611,    -1,
      -1,    -1,  1615,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    63,    64,    65,    66,
      67,    68,    69,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    81,    -1,    -1,    84,    -1,    -1,
      -1,    -1,    89,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      97,    -1,    -1,    -1,   101,   102,    -1,    -1,    -1,   106,
      -1,   108,    -1,    -1,    -1,    -1,    -1,  1680,   115,   116,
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
      -1,   278,    -1,   280,     3,     4,     5,    -1,     7,     8,
       9,    10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    30,    31,    -1,    -1,    -1,    -1,    -1,  1881,    -1,
      -1,    -1,  1885,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    63,    64,    65,    66,    67,    68,
      69,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    81,    -1,    -1,    84,    -1,    -1,    -1,    -1,
      89,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    97,    -1,
      -1,    -1,   101,   102,    -1,    -1,    -1,   106,    -1,   108,
      -1,    -1,    -1,    -1,    -1,    -1,   115,   116,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   124,    -1,    -1,    -1,   128,
     129,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   138,
      -1,   140,   141,    -1,    -1,    -1,    -1,   146,   147,    -1,
      -1,   150,   151,   152,   153,    -1,    -1,    -1,    -1,    -1,
      -1,   160,    -1,    -1,   163,    -1,    -1,   166,   167,   168,
      -1,    -1,    -1,   172,   173,    -1,    -1,    -1,   177,   178,
     179,    -1,    -1,   182,   183,   184,   185,   186,   187,   188,
     189,   190,   191,   192,   193,   194,   195,   196,   197,   198,
     199,   200,   201,   202,   203,   204,   205,   206,   207,   208,
     209,   210,   211,   212,   213,   214,   215,   216,   217,   218,
     219,   220,   221,   222,   223,   224,   225,   226,   227,   228,
     229,   230,   231,   232,   233,   234,   235,   236,   237,   238,
     239,   240,   241,   242,    -1,   244,   245,   246,   247,    -1,
     249,   250,    -1,   252,   253,   254,    -1,   256,   257,   258,
     259,   260,   261,   262,    -1,    -1,    -1,    -1,    -1,   268,
     269,    -1,   271,    -1,    -1,    -1,    -1,    -1,    -1,   278,
      -1,   280,     3,     4,     5,    -1,     7,     8,     9,    10,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    30,
      31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    63,    64,    65,    66,    67,    68,    69,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      81,    -1,    -1,    84,    63,    64,    -1,    -1,    89,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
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
      -1,    -1,   271,   272,   273,   274,    -1,    -1,    -1,    -1,
     279,    -1,    -1,    -1,    -1,    -1,    -1,    30,    31,    -1,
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
      -1,    -1,    -1,    -1,    -1,    81,    -1,    -1,    84,    63,
      64,    -1,    -1,    89,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,   101,   102,    -1,    -1,    -1,
     106,    -1,   108,    -1,    -1,    -1,    -1,    -1,    -1,   115,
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
      -1,    -1,   268,   269,    -1,   271,    -1,    -1,    -1,    -1,
      -1,    -1,   278,   279,     3,     4,     5,    -1,     7,     8,
       9,    10,    -1,    -1,    -1,    -1,    -1,   271,   272,   273,
     274,    -1,    -1,    -1,    -1,   279,    -1,    -1,    -1,    -1,
      -1,    30,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    63,    64,    65,    66,    67,    68,
      69,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    81,    -1,    -1,    84,    63,    64,    -1,    -1,
      89,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,   101,   102,    -1,    -1,    -1,   106,    -1,   108,
      -1,    -1,    -1,    -1,    -1,    -1,   115,   116,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   124,    -1,    -1,    -1,   128,
     129,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   138,
      -1,   140,   141,    -1,    -1,    -1,    -1,   146,   147,    -1,
      -1,   150,   151,   152,   153,    -1,    -1,    -1,    -1,    -1,
      -1,   160,    -1,    -1,   163,    -1,    -1,   166,   167,   168,
      -1,    -1,    -1,   172,   173,    -1,    -1,    -1,   177,   178,
     179,    -1,    -1,   182,   183,   184,   185,   186,   187,   188,
     189,   190,   191,   192,   193,   194,   195,   196,   197,   198,
     199,   200,   201,   202,   203,   204,   205,   206,   207,   208,
     209,   210,   211,   212,   213,   214,   215,   216,   217,   218,
     219,   220,   221,   222,   223,   224,   225,   226,   227,   228,
     229,   230,   231,   232,   233,   234,   235,   236,   237,   238,
     239,   240,   241,   242,    -1,   244,   245,   246,   247,    -1,
     249,   250,    -1,   252,   253,   254,    -1,   256,   257,   258,
     259,   260,   261,   262,    -1,    -1,    -1,    -1,    -1,   268,
     269,    -1,   271,    -1,    -1,    -1,    -1,    -1,    -1,   278,
     279,     3,     4,     5,    -1,     7,     8,     9,    10,    -1,
      -1,    -1,    -1,    -1,   271,   272,   273,   274,    -1,    -1,
      -1,    -1,   279,    -1,    -1,    -1,    -1,    -1,    30,    31,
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
     152,   153,    -1,   155,   156,   157,   158,    -1,   160,    -1,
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
      -1,    -1,    -1,    -1,    -1,   115,   116,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   124,    -1,    -1,    -1,   128,   129,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   138,    -1,
     140,   141,    -1,    -1,   144,   145,   146,   147,    -1,    -1,
     150,   151,   152,   153,   154,    -1,    -1,    -1,   158,    -1,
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
      -1,    -1,   150,   151,   152,   153,    -1,   155,    -1,    -1,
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
      -1,    -1,    -1,    -1,    -1,    61,    -1,    63,    64,    65,
      66,    67,    68,    69,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    81,    -1,    -1,    84,    -1,
      -1,    -1,    -1,    89,    -1,    -1,    -1,    -1,    -1,    95,
      -1,    -1,    -1,    -1,    -1,   101,   102,    -1,    -1,    -1,
     106,    -1,   108,    -1,    -1,    -1,   112,    -1,    -1,   115,
     116,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   124,    -1,
      -1,    -1,   128,   129,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   138,    -1,   140,   141,    -1,    -1,   144,    -1,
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
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    30,    31,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    63,
      64,    65,    66,    67,    68,    69,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    81,    -1,    -1,
      84,    -1,    -1,    -1,    -1,    89,    -1,    -1,    -1,    -1,
      -1,    95,    -1,    -1,    -1,    -1,    -1,   101,   102,    -1,
      -1,    -1,   106,    -1,   108,    -1,    -1,    -1,    -1,    -1,
      -1,   115,   116,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     124,    -1,    -1,    -1,   128,   129,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   138,    -1,   140,   141,    -1,    -1,
     144,   145,   146,   147,    -1,    -1,   150,   151,   152,   153,
      -1,    -1,    -1,    -1,   158,    -1,   160,    -1,    -1,   163,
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
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   101,
     102,    -1,    -1,    -1,   106,    -1,   108,    -1,    -1,    -1,
      -1,    -1,    -1,   115,   116,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   124,    -1,    -1,    -1,   128,   129,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   138,    -1,   140,   141,
      -1,    -1,    -1,   145,   146,   147,   148,   149,   150,   151,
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
      -1,    -1,    22,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      30,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    61,    -1,    63,    64,    65,    66,    67,    68,    69,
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
     138,    -1,   140,   141,    -1,    -1,   144,   145,   146,   147,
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
     278,     7,     8,     9,    10,    -1,    12,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   271,   272,   273,   274,    -1,
      -1,    -1,    -1,   279,    30,    31,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    53,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    63,    64,    65,
      66,    67,    68,    69,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    81,    -1,    -1,    84,    63,
      64,    -1,    -1,    89,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,   101,   102,    -1,    -1,    -1,
     106,    -1,   108,    -1,    -1,    -1,    -1,    -1,    -1,   115,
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
      84,    -1,    -1,    -1,    -1,    89,    -1,    -1,    -1,    -1,
      -1,    95,    -1,    -1,    -1,    -1,    -1,   101,   102,    -1,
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
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    30,    31,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    63,    64,    65,    66,    67,    68,    69,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    81,
      -1,    -1,    84,    63,    64,    -1,    -1,    89,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,   101,
     102,    -1,    -1,    -1,   106,    -1,   108,    -1,    -1,    -1,
      -1,   113,    -1,   115,   116,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   124,    -1,    -1,    -1,   128,   129,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   138,    -1,   140,   141,
      -1,    -1,    -1,   145,   146,   147,    -1,    -1,   150,   151,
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
      -1,    -1,    -1,   113,   114,   115,   116,    -1,    -1,    -1,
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
      -1,   279,    30,    31,    -1,    -1,    34,    -1,    -1,    -1,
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
     278,     7,     8,     9,    10,    -1,    12,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   271,   272,   273,   274,    -1,
      -1,    -1,    -1,   279,    30,    31,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    63,    64,    65,
      66,    67,    68,    69,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    81,    -1,    -1,    84,    63,
      64,    -1,    -1,    89,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,   101,   102,    -1,    -1,    -1,
     106,    -1,   108,    -1,    -1,    -1,    -1,    -1,    -1,   115,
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
      -1,    -1,   106,    -1,   108,    -1,    -1,    -1,    -1,    -1,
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
      -1,     5,    -1,    -1,   268,   269,    10,   271,    -1,    -1,
      -1,    -1,    -1,    -1,   278,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    31,    -1,   271,
     272,   273,   274,    -1,    -1,    -1,    -1,   279,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    63,
      64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,    -1,    -1,    -1,    -1,    -1,
      63,    64,   106,    -1,   108,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,    63,
      64,    -1,    -1,    -1,   128,   129,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,    -1,    -1,    -1,    -1,     5,
      -1,    -1,   146,   147,    10,    -1,   150,   151,   152,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   160,    -1,    -1,   163,
      -1,    -1,   166,   167,   168,    31,    -1,    -1,   172,   173,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     204,   205,   206,    -1,    -1,    -1,   210,   211,   212,    -1,
     214,    -1,   216,   217,   218,    -1,    -1,    -1,    -1,   223,
     224,    -1,    -1,   227,   228,    -1,   230,   231,   232,   233,
     234,   235,    -1,    -1,   238,    -1,   240,    -1,   242,    -1,
     106,   245,   108,   247,    -1,    -1,   250,    -1,    -1,   253,
     254,    -1,   256,   257,    -1,   259,    -1,   261,   271,   272,
     273,   274,   128,   129,    -1,   269,   279,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   278,   279,    -1,     5,    -1,    -1,
     146,   147,    10,    -1,   150,   151,   152,   271,   272,   273,
     274,    -1,    -1,    -1,   160,   279,    -1,   163,    -1,    -1,
     166,   167,   168,    31,    -1,    -1,   172,   173,   271,   272,
     273,   274,    -1,    -1,    -1,    -1,   279,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   271,   272,   273,
     274,    -1,    -1,    -1,    -1,   279,    -1,    -1,   204,   205,
     206,    -1,    -1,    -1,   210,   211,   212,    -1,   214,    -1,
     216,   217,   218,    -1,    -1,    -1,    -1,   223,   224,    -1,
      -1,   227,   228,    -1,   230,   231,   232,   233,   234,   235,
      -1,    -1,   238,    -1,   240,    -1,   242,    -1,   106,   245,
     108,   247,    -1,    -1,   250,    -1,    -1,   253,   254,    -1,
     256,   257,    -1,   259,    -1,   261,    -1,    63,    64,    -1,
     128,   129,    -1,   269,    70,    71,    72,    73,    74,    75,
      76,    77,   278,   279,    -1,    -1,    -1,    -1,   146,   147,
       5,    -1,   150,   151,   152,    10,    -1,    -1,    -1,    -1,
      -1,    -1,   160,    -1,    -1,   163,    -1,    -1,   166,   167,
     168,    -1,    -1,    -1,   172,   173,    31,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   204,   205,   206,    -1,
      -1,    -1,   210,   211,   212,    -1,   214,    -1,   216,   217,
     218,    -1,    -1,    -1,    -1,   223,   224,    -1,    -1,   227,
     228,    -1,   230,   231,   232,   233,   234,   235,    -1,    -1,
     238,    -1,   240,    -1,   242,    -1,    -1,   245,    -1,   247,
      -1,   106,   250,   108,    -1,   253,   254,   112,   256,   257,
      -1,   259,    -1,   261,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   269,    -1,   128,   129,    63,    64,    -1,    -1,    -1,
     278,   279,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,   146,   147,     5,    -1,   150,   151,   152,    10,    -1,
      -1,    -1,    -1,    -1,    -1,   160,    -1,    -1,   163,    -1,
      -1,   166,   167,   168,    -1,    -1,    -1,   172,   173,    31,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   271,   272,   273,   274,    -1,
      -1,    -1,    -1,   279,    -1,    -1,    -1,    -1,    -1,   204,
     205,   206,    -1,    -1,    -1,   210,   211,   212,    -1,   214,
      -1,   216,   217,   218,    -1,    -1,    -1,    -1,   223,   224,
      -1,    -1,   227,   228,    -1,   230,   231,   232,   233,   234,
     235,    -1,    -1,   238,    -1,   240,    -1,   242,    -1,    -1,
     245,    -1,   247,    -1,   106,   250,   108,    -1,   253,   254,
     112,   256,   257,    -1,   259,    -1,   261,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   269,    -1,   128,   129,    63,    64,
      -1,    -1,    -1,   278,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,   146,   147,     5,    -1,   150,   151,
     152,    10,    -1,    -1,    -1,    -1,    -1,    -1,   160,    -1,
      -1,   163,    -1,    -1,   166,   167,   168,    -1,    -1,    -1,
     172,   173,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   271,   272,   273,   274,    -1,    -1,    -1,
      -1,   279,   204,   205,   206,    -1,    -1,    -1,   210,   211,
     212,    -1,   214,    -1,   216,   217,   218,    -1,    -1,    -1,
      -1,   223,   224,    -1,    -1,   227,   228,    -1,   230,   231,
     232,   233,   234,   235,    -1,    -1,   238,    -1,   240,    -1,
     242,    -1,    -1,   245,    -1,   247,    -1,   106,   250,   108,
      -1,   253,   254,   112,   256,   257,    -1,   259,    -1,   261,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   269,    -1,   128,
     129,    63,    64,    -1,    -1,    -1,   278,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,   146,   147,     5,
      -1,   150,   151,   152,    10,    -1,    -1,    -1,    -1,    -1,
      -1,   160,    -1,    -1,   163,    -1,    -1,   166,   167,   168,
      -1,    -1,    -1,   172,   173,    31,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   271,   272,   273,   274,
      -1,    -1,    -1,    -1,   279,   204,   205,   206,    -1,    -1,
      -1,   210,   211,   212,    -1,   214,    -1,   216,   217,   218,
      -1,    -1,    -1,    -1,   223,   224,    -1,    -1,   227,   228,
      -1,   230,   231,   232,   233,   234,   235,    -1,    -1,   238,
      -1,   240,    -1,   242,    -1,    -1,   245,    -1,   247,    -1,
     106,   250,   108,    -1,   253,   254,   112,   256,   257,    -1,
     259,    -1,   261,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     269,    -1,   128,   129,    -1,    -1,    -1,    -1,    -1,   278,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,     5,    -1,    -1,
     146,   147,    10,    -1,   150,   151,   152,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   160,    -1,    -1,   163,    -1,    -1,
     166,   167,   168,    31,    -1,    -1,   172,   173,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   271,
     272,   273,   274,    -1,    -1,   277,    -1,    -1,   204,   205,
     206,    -1,    -1,    -1,   210,   211,   212,    -1,   214,    -1,
     216,   217,   218,    -1,    -1,    -1,    -1,   223,   224,    -1,
      -1,   227,   228,    -1,   230,   231,   232,   233,   234,   235,
      -1,    -1,   238,    -1,   240,    -1,   242,    -1,   106,   245,
     108,   247,    -1,    -1,   250,    -1,    -1,   253,   254,    -1,
     256,   257,    -1,   259,    -1,   261,    -1,    63,    64,    -1,
     128,   129,    -1,   269,    70,    71,    72,    73,    74,    75,
      76,    77,   278,    -1,    -1,     5,    -1,    -1,   146,   147,
      10,    -1,   150,   151,   152,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   160,    -1,    -1,   163,    -1,    -1,   166,   167,
     168,    31,    -1,    -1,   172,   173,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   181,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   204,   205,   206,    -1,
      -1,    -1,   210,   211,   212,    -1,   214,    -1,   216,   217,
     218,    -1,    -1,    -1,    -1,   223,   224,    -1,    -1,   227,
     228,    -1,   230,   231,   232,   233,   234,   235,    -1,    -1,
     238,    -1,   240,    -1,   242,    -1,   106,   245,   108,   247,
      -1,    -1,   250,    -1,    -1,   253,   254,    -1,   256,   257,
      -1,   259,    -1,   261,    -1,    63,    64,    -1,   128,   129,
      -1,   269,    70,    71,    72,    73,    74,    75,    76,    77,
     278,    -1,    -1,     5,    -1,    -1,   146,   147,    10,    -1,
     150,   151,   152,    -1,   154,    -1,    -1,    -1,    -1,    -1,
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
      -1,   261,    -1,    -1,    -1,    -1,   128,   129,    -1,   269,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   278,    -1,
      -1,    -1,    -1,    -1,   146,   147,    -1,    -1,   150,   151,
     152,    -1,   154,    -1,    -1,     5,    -1,    -1,   160,    -1,
      10,   163,    -1,    -1,   166,   167,   168,    -1,    -1,    -1,
     172,   173,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   271,   272,   273,   274,    -1,    -1,   277,
      -1,    -1,   204,   205,   206,    -1,    -1,    -1,   210,   211,
     212,    -1,   214,    -1,   216,   217,   218,    -1,    -1,    -1,
      -1,   223,   224,    -1,    -1,   227,   228,    -1,   230,   231,
     232,   233,   234,   235,    -1,    -1,   238,    -1,   240,    -1,
     242,    -1,    -1,   245,    -1,   247,    -1,    97,   250,    -1,
      -1,   253,   254,    -1,   256,   257,   106,   259,   108,   261,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   269,    -1,    -1,
      -1,    -1,    -1,    63,    64,    -1,   278,    -1,   128,   129,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   146,   147,    -1,    -1,
     150,   151,   152,    -1,    -1,    -1,    -1,     5,    -1,    -1,
     160,    -1,    10,   163,    -1,    -1,   166,   167,   168,    -1,
      -1,    -1,   172,   173,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    31,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   204,   205,   206,    -1,    -1,    -1,
     210,   211,   212,    -1,   214,    -1,   216,   217,   218,    -1,
      -1,    -1,    -1,   223,   224,    -1,    -1,   227,   228,    -1,
     230,   231,   232,   233,   234,   235,    -1,    -1,   238,    -1,
     240,    -1,   242,    -1,    -1,   245,    -1,   247,    -1,    97,
     250,    -1,    -1,   253,   254,    -1,   256,   257,   106,   259,
     108,   261,    -1,    63,    64,    -1,    -1,    -1,    -1,   269,
      70,    71,    72,    73,    74,    75,    76,    77,   278,    -1,
     128,   129,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,     5,    -1,    -1,   146,   147,
      10,    -1,   150,   151,   152,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   160,    -1,    -1,   163,    -1,    -1,   166,   167,
     168,    31,    -1,    -1,   172,   173,    -1,    -1,    -1,    -1,
      -1,   271,   272,   273,   274,    -1,    -1,   277,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   204,   205,   206,    -1,
      -1,    -1,   210,   211,   212,    -1,   214,    -1,   216,   217,
     218,    -1,    -1,    -1,    -1,   223,   224,    -1,    -1,   227,
     228,    -1,   230,   231,   232,   233,   234,   235,    -1,    -1,
     238,    -1,   240,    -1,   242,    -1,   106,   245,   108,   247,
      -1,    -1,   250,    -1,    -1,   253,   254,    -1,   256,   257,
      -1,   259,    -1,   261,    -1,    63,    64,    -1,   128,   129,
      -1,   269,    70,    71,    72,    73,    74,    75,    76,    77,
     278,    -1,    -1,     5,    -1,    -1,   146,   147,    10,    -1,
     150,   151,   152,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     160,    -1,    -1,   163,    -1,    -1,   166,   167,   168,    31,
      -1,    -1,   172,   173,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   271,   272,   273,   274,    -1,    -1,   277,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   204,   205,   206,    -1,    -1,    -1,
     210,   211,   212,    -1,   214,    -1,   216,   217,   218,    -1,
      -1,    -1,    -1,   223,   224,    -1,    -1,   227,   228,    -1,
     230,   231,   232,   233,   234,   235,    -1,    -1,   238,    -1,
     240,    -1,   242,    -1,   106,   245,   108,   247,    -1,    -1,
     250,    -1,    -1,   253,   254,    -1,   256,   257,    -1,   259,
      -1,   261,    -1,    -1,    -1,    -1,   128,   129,    -1,   269,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   278,    -1,
      -1,    -1,    -1,    -1,   146,   147,    -1,    -1,   150,   151,
     152,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   160,    -1,
      -1,   163,    -1,    -1,   166,   167,   168,    -1,    63,    64,
     172,   173,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   271,   272,   273,   274,    -1,    -1,   277,
      -1,    -1,   204,   205,   206,    -1,    -1,    -1,   210,   211,
     212,    -1,   214,    -1,   216,   217,   218,    -1,    -1,    -1,
      -1,   223,   224,    -1,    -1,   227,   228,    -1,   230,   231,
     232,   233,   234,   235,    -1,    -1,   238,    -1,   240,    -1,
     242,    -1,    -1,   245,    -1,   247,    -1,    -1,   250,    -1,
      -1,   253,   254,    -1,   256,   257,    -1,   259,    -1,   261,
      -1,    -1,     4,     5,     6,    -1,    -1,   269,    -1,    11,
      -1,    -1,    -1,    15,    -1,    17,   278,    19,    20,    21,
      22,    23,    24,    -1,    26,    27,    28,    29,    30,    31,
      32,    33,    -1,    35,    36,    37,    -1,    -1,    -1,    -1,
      42,    -1,    -1,    45,    -1,    -1,    -1,    -1,    -1,    -1,
      52,    53,    54,    55,    56,    57,    -1,    -1,    -1,    61,
      62,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    78,    79,    80,    81,
      82,    83,    -1,    -1,    -1,    -1,    -1,    89,    90,    91,
      92,    93,    94,    95,    96,    -1,    98,    99,   100,    -1,
      -1,   103,   104,   105,    -1,   107,    -1,   109,   110,    -1,
      -1,    -1,    -1,   115,   116,    -1,   271,   272,   273,   274,
      -1,   123,   277,   125,   126,   127,   128,   129,   130,   131,
     132,   133,   134,   135,   136,   137,   138,   139,   140,   141,
     142,   143,    -1,    -1,   146,   147,    -1,    -1,   150,   151,
     152,   153,    -1,    -1,    -1,    -1,    -1,    -1,   160,   161,
     162,   163,    -1,    -1,    -1,    -1,   168,   169,    -1,   171,
      -1,    -1,   174,   175,   176,   177,   178,   179,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   204,   205,   206,    -1,    -1,    -1,    -1,   211,
      -1,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   239,    -1,    -1,
      -1,   243,    -1,     4,     5,     6,   248,    -1,    -1,   251,
      11,    -1,    -1,   255,    15,    -1,    17,    -1,    19,    20,
      21,    22,    23,    24,    -1,    26,    27,    28,    29,    30,
      31,    32,    33,    -1,    35,    36,    37,    -1,    -1,    -1,
      -1,    42,    43,    44,    45,    -1,    -1,    -1,    -1,    -1,
      -1,    52,    53,    54,    55,    56,    57,    -1,    -1,    -1,
      61,    62,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    78,    79,    80,
      81,    82,    83,    -1,    -1,    -1,    -1,    -1,    89,    90,
      91,    -1,    -1,    94,    95,    96,    -1,    98,    99,   100,
      -1,    -1,   103,   104,    -1,    -1,   107,    -1,   109,   110,
      -1,    -1,    -1,    -1,   115,   116,    -1,    -1,    -1,    -1,
      -1,    -1,   123,    -1,   125,   126,   127,   128,   129,   130,
     131,   132,   133,   134,   135,   136,   137,   138,   139,   140,
     141,   142,   143,    -1,    -1,   146,   147,    -1,    -1,   150,
     151,   152,   153,    -1,    -1,    -1,    -1,    -1,    -1,   160,
     161,   162,   163,    -1,    -1,    -1,    -1,   168,   169,    -1,
     171,    -1,    -1,   174,   175,   176,   177,   178,   179,   271,
     272,   273,   274,    -1,    -1,   277,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   204,   205,   206,    -1,    -1,    -1,    -1,
     211,    -1,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   239,    -1,
      -1,    -1,   243,    -1,     4,     5,     6,   248,    -1,    -1,
     251,    11,    -1,    -1,   255,    15,    -1,    17,    -1,    19,
      20,    21,    22,    23,    24,    -1,    26,    27,    28,    29,
      30,    31,    32,    33,    -1,    35,    36,    37,    38,    -1,
      -1,    -1,    42,    43,    -1,    45,    -1,    -1,    -1,    -1,
      -1,    -1,    52,    53,    54,    55,    56,    57,    63,    64,
      -1,    61,    62,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,    -1,    -1,    -1,    -1,    78,    79,
      80,    81,    82,    83,    -1,    -1,    -1,    -1,    -1,    89,
      90,    91,    -1,    -1,    94,    95,    96,    -1,    98,    99,
     100,    -1,    -1,   103,   104,    -1,    -1,   107,    -1,   109,
     110,    -1,    -1,    -1,    -1,   115,   116,    -1,    -1,    -1,
      -1,    -1,    -1,   123,    -1,   125,   126,   127,   128,   129,
     130,   131,   132,   133,   134,   135,   136,   137,   138,   139,
     140,   141,   142,   143,    -1,    -1,   146,   147,    -1,    -1,
     150,   151,   152,   153,    -1,    -1,    -1,    -1,    -1,    -1,
     160,   161,   162,   163,    -1,    -1,    -1,    -1,   168,   169,
      -1,   171,    -1,    -1,   174,   175,   176,   177,   178,   179,
     271,   272,   273,   274,    63,    64,   277,    -1,    -1,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
      -1,    -1,    -1,    -1,   204,   205,   206,    63,    64,    -1,
      -1,   211,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,    -1,   239,
      -1,    -1,    -1,   243,    -1,    -1,    -1,    -1,   248,    63,
      64,   251,    -1,    -1,    -1,   255,    70,    71,    72,    73,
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
     271,   272,   273,   274,    63,    64,   277,    -1,    -1,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   271,   272,   273,
     274,    63,    64,   277,    -1,    -1,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,    -1,   271,   272,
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
      -1,    -1,    -1,   271,   272,   273,   274,    63,    64,   277,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,    -1,   271,   272,   273,   274,    63,    64,
     277,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    63,    64,    -1,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,    -1,
      -1,    -1,   271,   272,   273,   274,    63,    64,   277,    -1,
      -1,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   271,
     272,   273,   274,    63,    64,   277,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    63,    64,
      -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    63,    64,    -1,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    63,    64,
      -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    63,    64,    -1,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    63,    64,
      -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    63,    64,    -1,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    63,    64,
      -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,    -1,   271,   272,   273,   274,    63,
      64,   277,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,    -1,   271,   272,   273,   274,
      -1,    -1,   277,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   271,   272,   273,   274,    63,    64,   277,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,    -1,    -1,   271,   272,   273,   274,    63,    64,
     277,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   271,   272,   273,   274,    -1,    -1,   277,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   271,   272,   273,   274,
      -1,    -1,   277,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   271,   272,   273,   274,    -1,    -1,   277,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   271,   272,   273,   274,
      -1,    -1,   277,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   271,   272,   273,   274,    -1,    -1,   277,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   271,   272,   273,   274,
      -1,    -1,   277,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   271,   272,   273,   274,    -1,    -1,   277,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   271,   272,   273,   274,
      63,    64,   277,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,   271,   272,   273,
     274,    63,    64,   277,    -1,    -1,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    63,    64,    -1,    -1,
      -1,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,    -1,   271,   272,   273,   274,    63,    64,   277,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,    -1,    -1,    -1,   271,   272,   273,   274,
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
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   271,   272,
     273,   274,    63,    64,   277,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,    -1,   271,
     272,   273,   274,    -1,    -1,   277,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   271,   272,   273,   274,    63,    64,
     277,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,    -1,   271,   272,   273,   274,    63,
      64,   277,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,    -1,    -1,    -1,   271,   272,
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
      -1,    -1,    -1,   271,   272,   273,   274,    63,    64,   277,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     271,   272,   273,   274,    63,    64,   277,    -1,    -1,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    63,
      64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,    -1,   271,   272,   273,   274,
      63,    64,   277,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,   271,   272,   273,
     274,    63,    64,   277,    -1,    -1,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    63,    64,    -1,    -1,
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
      77,    -1,    -1,    -1,    -1,   271,   272,   273,   274,    63,
      64,   277,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   271,   272,   273,   274,    -1,    -1,   277,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   271,   272,   273,
     274,    63,    64,   277,    -1,    -1,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,    -1,   271,   272,
     273,   274,    63,    64,   277,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,    -1,   271,
     272,   273,   274,    -1,    -1,   277,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   271,   272,   273,   274,    -1,    -1,
     277,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   271,
     272,   273,   274,    -1,    -1,   277,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   271,   272,   273,   274,    -1,    -1,
     277,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   271,
     272,   273,   274,    -1,    -1,   277,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   271,   272,   273,   274,    -1,    -1,
     277,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   271,
     272,   273,   274,    -1,    -1,   277,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   271,   272,   273,   274,    63,    64,
     277,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,    -1,    -1,    -1,   271,   272,   273,
     274,    63,    64,   277,    -1,    -1,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    63,    64,    -1,    -1,
      -1,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   271,
     272,   273,   274,    63,    64,   277,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,    -1,
     271,   272,   273,   274,    63,    64,   277,    -1,    -1,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    63,
      64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    63,    64,    -1,    -1,    -1,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    63,
      64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    63,    64,    -1,    -1,    -1,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    63,
      64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    63,    64,    -1,    -1,    -1,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    63,
      64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,    -1,   271,   272,   273,   274,
      63,    64,   277,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,   271,
     272,   273,   274,    -1,    -1,   277,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   271,   272,   273,   274,    63,    64,
     277,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   271,   272,   273,   274,    63,    64,   277,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,   271,   272,   273,   274,    -1,    -1,   277,    -1,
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
     274,    63,    64,   277,    -1,    -1,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,    -1,   271,   272,
     273,   274,    63,    64,   277,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    63,    64,    -1,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,    -1,    -1,    -1,   271,   272,   273,   274,
      63,    64,   277,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   271,   272,   273,   274,    63,    64,   277,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   271,
     272,   273,   274,    -1,    -1,   277,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     271,   272,   273,   274,    -1,    -1,   277,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   271,   272,   273,   274,    -1,
      -1,   277,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   271,   272,
     273,   274,    -1,    -1,   277,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   271,   272,   273,   274,    -1,
      -1,   277,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     271,   272,   273,   274,    -1,    -1,   277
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
     284,   287,   288,   295,   296,   298,   299,   303,   315,   316,
     321,   327,   334,   342,   350,   353,   357,   360,   366,     3,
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
     310,   312,   315,   316,   146,   147,   150,   151,   168,   278,
     301,   287,   315,   316,   321,     0,    75,   278,    75,   278,
     335,   354,   358,     4,     7,   313,   313,   313,    34,   304,
     289,   290,   301,   317,   318,   317,   301,    28,     7,   343,
     351,   304,    58,    60,    61,   280,   397,   293,   301,   304,
       4,     5,   314,   304,   301,   304,   301,   304,     4,     5,
     377,   378,    10,   271,   272,   311,   312,   379,   313,    89,
      97,   280,   301,   304,   398,    89,    97,   111,   398,   398,
      81,    82,    88,    95,   112,   304,   309,    12,    53,   309,
     112,   309,    59,    89,    90,    91,    96,    95,   304,   296,
     303,   278,   301,   301,   301,   111,   145,   148,   149,   309,
      90,    91,    92,    93,    94,   105,   111,   112,   117,   118,
     119,   120,   121,   122,   169,   309,   309,   112,   309,   112,
     309,    95,   112,   309,    61,    95,   112,   144,   309,   309,
      22,    61,   112,   309,   112,   309,   112,   309,   112,   301,
     301,   301,    61,   112,   112,   144,   145,   309,   112,   309,
     112,   309,   112,   309,   309,   309,    95,   144,   145,   155,
     158,   309,    95,   144,   145,   158,   309,    95,   144,   145,
     155,   156,   157,   158,   309,    61,    95,   144,   145,   154,
     158,   309,   112,   309,   112,   309,   112,   301,   112,   301,
     112,   301,   164,    95,   112,   113,   145,   304,   301,   181,
     301,   301,   301,    98,   181,   181,   112,   278,   278,   278,
     278,   278,   301,   398,   301,   301,   301,    44,   285,    92,
      93,   105,    75,    75,    24,   278,   278,   278,   278,   304,
     278,   278,   278,   278,   278,   278,   113,   114,   278,   278,
     278,   278,   113,   113,   170,   278,   113,   159,   113,   159,
     113,   113,   113,   113,   114,   159,   113,   114,   159,   113,
     114,   159,   113,   114,   159,   113,   113,   166,   165,   278,
     113,   159,   301,   309,   180,   180,   113,   278,   278,   278,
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
     301,    44,    44,    44,   304,   317,   301,   317,     4,   304,
     284,    35,    36,    20,    21,     4,     5,   328,   329,     4,
       5,   330,   331,   301,   304,   319,   320,   301,   304,   345,
     284,   361,   367,   278,    58,   278,     4,     7,   278,   301,
     304,   380,    58,    60,    61,   280,   382,   395,   278,   278,
     277,   277,   277,   278,   278,   277,   312,   312,   277,   304,
     301,   304,    11,   277,   277,   309,   301,   301,   301,   301,
     277,   309,   294,    12,   277,   297,   301,   277,   309,    12,
     309,     4,     5,   307,   308,   297,   297,   301,   301,   301,
     297,   309,   309,   309,   309,   309,   309,   309,   301,   301,
     309,   309,   309,   307,   309,   304,   297,   297,   301,   277,
     301,   277,   301,   301,   297,   301,   301,   301,   301,   297,
     277,   301,   301,   301,   297,   301,   297,   301,   277,   301,
     277,   277,   277,   301,   301,   301,   301,   301,   297,   301,
     297,   301,   297,   301,   297,   297,   297,   301,   301,   301,
     301,   301,   297,   301,   301,   301,   301,   297,   301,   301,
     301,   301,   301,   301,   301,   297,   301,   301,   301,   154,
     301,   301,   301,   297,   301,   277,   301,   277,   301,   277,
     301,   277,   301,   277,   301,   301,   301,   301,   304,   301,
     277,   277,   277,   304,   304,   304,   304,     5,   300,   300,
     300,   279,   304,   301,   277,   277,   277,   277,    43,   309,
     309,   309,   304,   301,   322,   317,   317,   304,   304,   304,
     304,   304,   304,    97,   301,   398,   398,   301,   307,   308,
     307,   308,   309,   304,   301,   301,   304,   301,   301,   301,
     301,   301,   301,   301,   301,   301,   301,   301,   301,   301,
     301,   301,   301,   301,   301,   154,   301,   301,   301,   301,
     278,   301,   278,   278,   277,   277,   301,   301,   304,   304,
     304,   304,   304,   304,   304,   304,   304,   304,   398,   304,
     304,   304,   304,   304,   304,   304,   304,   279,   304,   301,
     301,   301,   301,   301,   304,   304,   301,   304,   279,   304,
     304,   301,   304,   301,   304,   301,   301,   279,   301,   279,
     301,   279,   301,   279,   301,   301,   301,   301,   279,   279,
     301,   301,   301,   304,   301,   301,   301,   301,   301,   301,
     301,   301,   398,   301,   317,   317,   301,   304,   301,   301,
     301,   301,   301,   279,   279,   301,   300,   301,   300,   301,
     301,   301,   279,   279,   301,   301,   301,   301,   301,   301,
     301,   301,   306,   305,   304,   304,   304,   304,   304,   304,
     304,   304,   304,   304,   304,   304,   279,   279,    75,   355,
      14,    16,    18,    41,    44,    49,   359,   291,   292,   278,
     278,   277,   278,   278,   277,   277,    43,   344,    14,    16,
      18,    41,    44,    49,   352,    46,   284,   304,   278,   301,
     304,    51,   381,   276,   277,   278,    58,   278,     4,     7,
     278,    10,   396,   317,   317,     4,     5,   304,   304,   317,
     317,   378,    10,   311,   277,    86,    87,    97,   301,   304,
     297,   277,   304,   382,   309,   277,   301,   309,   297,   278,
     278,   279,   279,   304,   304,   277,   309,   277,   297,   277,
     297,   277,   297,   297,   277,   277,   277,   297,   277,   297,
     277,   309,   309,   277,   301,   277,   301,   277,   309,   277,
     277,   277,   309,   301,   277,   277,   277,   309,   277,   309,
     277,   301,   277,   304,   301,   301,   277,   277,   277,   277,
     277,   309,   277,   309,   277,   309,   277,   309,   309,   309,
     277,   277,   277,   309,   277,   277,   277,   309,   277,   277,
     277,   277,   277,   309,   277,   277,   301,   277,   277,   277,
     309,   277,   301,   277,   301,   277,   301,   277,   301,   277,
     301,   277,   277,   277,   277,   304,   301,   301,   278,   277,
     277,   277,   279,   279,   301,   304,   301,   304,   304,   304,
     286,   277,   297,   297,     4,     5,   326,   279,   279,   277,
     277,   279,   277,   277,   277,   279,   277,   279,   277,   279,
     277,   279,   279,   277,   277,   297,   277,   277,   277,   277,
     279,   277,   277,   277,   277,   301,   277,   277,   301,   279,
     301,   301,   301,   301,   277,   279,   279,   279,   279,   279,
     277,   279,   279,   277,   279,   279,   279,   279,   279,   279,
     279,   279,   279,   279,   279,   277,   279,   279,   277,   277,
     277,   279,   277,   277,   279,   277,   279,   279,   279,   279,
     279,   277,   279,   279,   279,   279,   279,   279,   279,   279,
     279,   279,   279,   279,   277,   277,   277,   277,   277,   279,
     279,   279,   279,   279,   277,   279,   279,   279,   279,   279,
     279,   277,   279,   277,   277,   277,   277,   277,   279,   277,
     277,   279,   277,   279,   279,   304,   304,   336,   284,   304,
     313,   399,   313,   400,   317,   317,   329,   317,   317,   331,
     320,    43,   346,   362,    49,    50,   368,   277,   304,   277,
     279,   279,   278,   301,   301,   304,   304,   278,   301,   383,
     384,   304,     4,     5,   374,   376,   279,   279,   278,   278,
     277,   277,   279,   279,   304,    85,    85,   277,   277,   309,
     301,   301,   277,   309,   279,   279,   277,   277,   301,   277,
     301,   309,   304,   309,   301,   309,   309,   301,   304,   304,
     304,   309,   301,   309,   304,   277,   277,   304,   277,   304,
     277,   301,   304,   277,   301,   301,   301,   277,   277,   301,
     301,   301,   304,   277,   301,   277,   304,   277,   301,   277,
     301,   301,   304,   301,   304,   277,   301,   277,   301,   277,
     304,   277,   277,   277,   301,   304,   301,   304,   304,   277,
     301,   304,   304,   277,   301,   301,   304,   301,   301,   304,
     277,   301,   304,   277,   304,   301,   304,   277,   301,   277,
     304,   277,   301,   304,   277,   301,   277,   301,   277,   301,
     301,   301,   301,   277,   277,   277,   317,   304,   304,   304,
     277,   277,   288,   304,   309,   309,   323,   304,   304,   304,
     304,   304,   301,    97,   301,   301,   304,   304,   309,   304,
     301,   301,   304,   301,   304,   304,   304,   304,   301,   279,
     277,   277,   277,   277,   304,   304,   304,   304,   304,   304,
     304,   304,   304,   301,   304,   301,   301,   301,   301,   301,
     301,   304,   304,   304,   304,   308,   301,   308,   301,   301,
     304,    16,    44,   356,   277,   277,   279,   279,   279,   279,
      39,    40,   348,   284,   304,   277,   301,    58,   301,   381,
     277,   304,   277,   279,   374,   374,   279,   278,   278,   277,
     317,   317,   304,   304,   277,   398,   398,   301,   301,   277,
     277,   301,   304,   304,   277,   301,   277,   277,   297,   277,
     277,   297,   277,   277,   277,   297,   277,    12,   277,   301,
     301,   301,   301,   301,   277,   301,   301,   277,   277,   277,
     301,   277,   301,   301,   277,   301,   277,   277,   301,   277,
     301,   277,   301,   301,   301,   301,   277,   301,   301,   277,
     277,   301,   277,   277,   304,   277,   301,   301,   277,   301,
     277,   277,   301,   277,   301,   277,   301,   277,   277,   277,
     301,   301,   301,   279,   279,   279,   277,   279,   301,   301,
     297,   278,   279,   279,   279,   279,   279,   279,   279,   277,
     279,   279,   279,   279,   297,   277,   277,   277,   301,   301,
     301,   301,   279,   279,   279,   279,   279,   277,   279,   279,
     279,   277,   279,   279,   279,   277,   277,   277,   279,   277,
     279,   279,   279,   277,   277,   279,   277,   279,   279,   277,
     279,   279,   279,    12,   313,   313,   345,    43,    38,   363,
     279,   304,   279,   278,   277,   304,   277,   301,    58,   390,
     385,   317,   317,   375,   279,   279,   301,   301,   301,   304,
     277,   277,   304,   277,   301,   301,   309,   301,   301,   309,
     304,   304,   304,   309,   304,   304,   301,   277,   277,   277,
     277,   304,   277,   277,   301,   304,   304,   277,   301,   277,
     277,   304,   304,   301,   304,   277,   301,   277,   304,   277,
     277,   277,   277,   301,   277,   277,   301,   304,   301,   277,
     304,   304,   304,   277,   277,   304,   301,   301,   277,   301,
     304,   277,   301,   277,   301,   301,   301,    75,    75,   304,
      75,   277,   309,     4,     5,   332,   333,   301,   304,   301,
     301,   304,   279,   279,   277,   304,   301,   301,   301,   304,
     304,   301,   304,   301,   301,   304,   347,   349,    48,   370,
      60,    61,   279,    58,   304,   301,   279,   304,   279,   278,
     396,   374,   279,   279,   374,   277,   277,   301,   301,   301,
     277,   297,   277,   277,   277,   297,   277,   277,   277,   301,
     304,   304,   301,   277,   304,   301,   277,   301,   277,   301,
     304,   277,   277,   301,   301,   277,   304,   304,   301,   301,
     304,   301,   277,   304,   277,   277,   277,   304,   301,   277,
     277,   301,   277,   277,   301,   277,   301,   277,   301,   301,
     279,   301,   304,   278,   278,   277,   279,   279,   277,   277,
     301,   279,   279,   279,   279,   279,   279,   279,   279,   279,
     279,    13,   340,   284,   284,   304,    47,   369,   278,   278,
     277,   279,    60,    61,   386,   279,    58,   391,   304,   374,
     301,   304,   301,   309,   304,   301,   304,   309,   304,   304,
     301,   277,   277,   277,   277,   304,   277,   277,   304,   277,
     304,   277,   277,   304,   304,   277,   277,   304,   277,   277,
     277,   277,   304,   277,   304,   304,   304,   277,   277,   304,
     301,   301,   301,   277,   301,   304,   277,   301,    75,   279,
     279,   333,   324,   304,   301,   304,   337,    46,   373,   284,
     364,   301,   304,   304,   392,   278,   396,   387,   278,   396,
     277,   277,   277,   277,   277,   277,   277,   277,   301,   301,
     301,   301,   277,   301,   301,   277,   304,   301,   304,   277,
     301,   304,   304,   301,   301,   301,   301,   277,   277,   277,
     301,   301,   277,   301,   277,   277,   301,   301,   284,   279,
     284,   371,    14,    16,    18,    41,    44,    49,   365,   277,
     279,   277,   279,   396,   301,   374,   396,   304,   374,   304,
     301,   301,   304,   301,   301,   301,   301,   277,   304,   304,
     277,   277,   277,   304,   277,   277,   304,   301,   304,   277,
     301,   301,   301,   277,    25,    44,   325,   338,   284,   301,
     304,   374,   277,   279,   374,   277,   279,   277,   277,   301,
     304,   301,   304,   301,   301,   277,   301,   277,   301,    14,
      16,    18,    41,    44,    49,   339,   372,   279,   279,   301,
     393,   304,   388,   301,   301,   277,   277,   304,   301,     4,
     341,   370,   279,   396,   279,   396,   277,   301,   301,   277,
     394,   374,   389,   374,   301,   277,   301,   396,   396,   301,
     374,   374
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
     288,   288,   288,   288,   288,   288,   288,   288,   295,   295,
     295,   295,   295,   296,   296,   296,   296,   296,   296,   297,
     297,   298,   298,   298,   298,   298,   299,   299,   300,   300,
     301,   301,   301,   301,   301,   301,   302,   302,   302,   302,
     302,   302,   302,   302,   302,   302,   302,   302,   302,   302,
     302,   302,   302,   302,   302,   302,   302,   302,   302,   302,
     302,   302,   302,   302,   302,   302,   302,   302,   302,   302,
     302,   302,   302,   302,   302,   302,   302,   302,   302,   302,
     302,   302,   302,   302,   302,   302,   302,   302,   302,   302,
     302,   302,   302,   302,   302,   302,   302,   302,   302,   302,
     302,   303,   303,   305,   304,   306,   304,   304,   304,   304,
     304,   304,   304,   304,   304,   304,   304,   304,   304,   304,
     304,   304,   304,   304,   304,   304,   304,   304,   304,   304,
     304,   304,   304,   304,   304,   304,   304,   304,   304,   307,
     308,   309,   310,   310,   310,   310,   310,   310,   310,   310,
     310,   310,   310,   310,   310,   310,   310,   310,   310,   310,
     310,   310,   310,   310,   310,   310,   310,   310,   310,   310,
     310,   310,   310,   310,   310,   310,   310,   310,   310,   310,
     310,   310,   310,   310,   310,   310,   310,   310,   310,   310,
     310,   310,   310,   310,   310,   310,   310,   310,   310,   310,
     310,   310,   310,   310,   310,   310,   310,   310,   310,   310,
     310,   310,   310,   310,   310,   310,   310,   310,   310,   310,
     310,   310,   310,   310,   310,   310,   310,   310,   310,   310,
     310,   310,   310,   310,   310,   310,   310,   310,   310,   310,
     310,   310,   311,   311,   311,   312,   312,   312,   312,   313,
     313,   314,   314,   314,   314,   315,   316,   318,   317,   319,
     319,   319,   320,   320,   322,   323,   324,   321,   325,   325,
     326,   326,   327,   327,   327,   327,   328,   328,   329,   329,
     329,   329,   330,   330,   331,   331,   331,   331,   332,   332,
     332,   333,   333,   333,   333,   335,   336,   337,   338,   334,
     339,   339,   339,   339,   339,   339,   340,   340,   341,   341,
     343,   342,   344,   344,   345,   345,   346,   347,   346,   348,
     349,   348,   351,   350,   352,   352,   352,   352,   352,   352,
     354,   355,   353,   356,   356,   358,   357,   359,   359,   359,
     359,   359,   359,   361,   362,   363,   364,   360,   365,   365,
     365,   365,   365,   365,   367,   366,   368,   368,   369,   369,
     370,   371,   372,   370,   373,   373,   374,   375,   374,   376,
     376,   376,   376,   377,   377,   378,   378,   378,   378,   379,
     379,   379,   379,   380,   380,   380,   380,   380,   381,   381,
     381,   383,   382,   384,   382,   385,   382,   386,   382,   387,
     382,   388,   382,   389,   382,   390,   382,   391,   382,   392,
     382,   393,   382,   394,   382,   395,   382,   396,   396,   397,
     397,   397,   397,   397,   397,   397,   397,   397,   397,   397,
     397,   397,   397,   398,   398,   399,   399,   400,   400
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
       6,     7,     7,     3,    11,    15,     2,     3,     2,     2,
       1,     1,     3,     4,     4,     4,     4,     4,     4,     1,
       1,     2,     1,     2,     2,     8,     6,     6,     0,     1,
       1,     2,     2,     3,    10,     8,     8,     8,     3,     1,
       1,     6,     4,     4,     6,     6,     4,     6,     1,     4,
       1,     1,     1,     1,     3,     3,     6,     6,     8,     6,
       4,     6,     8,     4,     1,     3,     4,     4,     4,     4,
       4,     4,     4,     6,     8,     8,     4,     4,     4,     4,
       4,     6,     1,     3,     1,     3,     4,     3,     3,     6,
       8,     3,     3,     5,     5,     5,     7,     3,     4,     5,
       2,     1,     3,     3,     4,     1,     3,     7,     6,     6,
       4,     6,     4,     6,    10,     4,     4,     4,     8,     6,
       4,     3,     3,     0,     4,     0,     4,     2,     3,     3,
       3,     3,     3,     3,     3,     4,     6,     1,     4,     4,
       6,     6,     1,     1,     3,     3,     3,     3,     3,     2,
       3,     3,     3,     3,     3,     3,     3,     1,     3,     3,
       3,     3,     4,     4,     4,     4,     4,     4,     6,     4,
       4,     6,     4,     4,     4,     4,     4,     4,     4,     4,
       4,     6,     4,     3,     6,     6,     4,     4,     4,     4,
       6,     6,     8,     6,     8,     4,     4,     4,     8,     4,
       4,     4,     4,     1,     3,     4,     1,     3,     4,     1,
       3,     4,     1,     3,     6,     6,     4,     6,     6,     6,
       4,     8,     6,     8,     6,     4,     4,     4,     6,     6,
       6,     8,     4,     2,     5,     5,     7,     5,     3,     2,
       1,     2,     1,     1,     3,     3,     3,     3,     3,     3,
       3,     3,     4,     3,     5,     5,     3,     3,     5,     7,
       9,     4,     1,     2,     2,     1,     1,     1,     1,     1,
       1,     4,     6,     4,     6,     4,     4,     0,     2,     0,
       1,     3,     1,     1,     0,     0,     0,    11,     1,     1,
       1,     1,     0,     1,     1,     2,     1,     3,     1,     1,
       4,     4,     1,     3,     1,     1,     4,     4,     0,     1,
       3,     1,     1,     3,     3,     0,     0,     0,     0,    14,
       1,     1,     1,     1,     1,     1,     0,     2,     0,     1,
       0,     7,     1,     2,     1,     1,     0,     0,     5,     0,
       0,     4,     0,     4,     1,     1,     1,     1,     1,     1,
       0,     0,     6,     1,     1,     0,     4,     1,     2,     1,
       1,     1,     1,     0,     0,     0,     0,    11,     1,     1,
       1,     1,     1,     1,     0,     5,     1,     1,     0,     2,
       0,     0,     0,     7,     0,     1,     1,     0,     4,     1,
       4,     1,     4,     1,     3,     1,     4,     1,     4,     1,
       1,     3,     3,     0,     2,     4,     1,     3,     0,     2,
       6,     0,     4,     0,     4,     0,     6,     0,     9,     0,
      10,     0,    13,     0,    15,     0,     7,     0,     9,     0,
      10,     0,    13,     0,    15,     0,     3,     0,     1,     0,
       2,     2,     4,     1,     4,     6,     6,     7,    10,    12,
       7,    10,    12,     2,     1,     1,     3,     1,     3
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

  case 233: /* statement: tBITMAP tREMOVE string_expression  */
                                      {add_command(cYABBITMAPREMOVE);}
    break;

  case 234: /* statement: tDRAW tBITMAP expression ',' expression ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                              {add_command(cYABBITMAPDRAW);}
    break;

  case 235: /* statement: tDRAW tBITMAP expression ',' expression tTO expression ',' expression ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                                                            {add_command(cYABBITMAPDRAW2);}
    break;

  case 236: /* statement: tOPEN tPRINTER  */
                   {create_openprinter(0);}
    break;

  case 237: /* statement: tOPEN tPRINTER string_expression  */
                                     {create_openprinter(1);}
    break;

  case 238: /* statement: tCLOSE tPRINTER  */
                    {add_command(cCLOSEPRN);}
    break;

  case 239: /* statement: tWAIT expression  */
                     {add_command(cWAIT);}
    break;

  case 240: /* statement: tBELL  */
          {add_command(cBELL);}
    break;

  case 241: /* statement: tINKEY  */
           {create_pushdbl(-1);create_function(fINKEY);add_command(cPOP);}
    break;

  case 242: /* statement: tINKEY '(' ')'  */
                   {create_pushdbl(-1);create_function(fINKEY);add_command(cPOP);}
    break;

  case 243: /* statement: tINKEY '(' expression ')'  */
                              {create_function(fINKEY);add_command(cPOP);}
    break;

  case 244: /* statement: tSYSTEM '(' string_expression ')'  */
                                      {create_function(fSYSTEM);
	add_command(cPOP);}
    break;

  case 245: /* statement: tPOKE string_expression ',' string_expression  */
                                                  {create_poke('s');}
    break;

  case 246: /* statement: tPOKE string_expression ',' expression  */
                                           {create_poke('d');}
    break;

  case 247: /* statement: tPOKE hashed_number ',' string_expression  */
                                              {create_poke('S');}
    break;

  case 248: /* statement: tPOKE hashed_number ',' expression  */
                                       {create_poke('D');}
    break;

  case 249: /* statement: tEND  */
         {add_command(cEND);}
    break;

  case 250: /* statement: tEXIT  */
          {create_pushdbl(0);add_command(cEXIT);}
    break;

  case 251: /* statement: tEXIT expression  */
                     {add_command(cEXIT);}
    break;

  case 252: /* statement: tDOCU  */
          {create_docu((yyvsp[0].symbol));}
    break;

  case 253: /* statement: tBIND string_expression  */
                            {add_command(cBIND);}
    break;

  case 254: /* statement: tFRNBF_FREE string_expression  */
                                  {add_command(cFRNBF_FREE);}
    break;

  case 255: /* statement: tFRNBF_SET string_expression ',' expression ',' string_expression ',' expression  */
                                                                                     {add_command(cFRNBF_SET_NUMBER);}
    break;

  case 256: /* statement: tFRNBF_SET string_expression ',' expression ',' string_expression  */
                                                                      {add_command(cFRNBF_SET_STRING);}
    break;

  case 257: /* statement: tFRNBF_SET_BUFFER string_expression ',' expression ',' string_expression  */
                                                                             {add_command(cFRNBF_SET_BUFFER);}
    break;

  case 258: /* clear_fill_clause: %empty  */
                               {drawmode=0;}
    break;

  case 259: /* clear_fill_clause: tCLEAR  */
           {drawmode=dmCLEAR;}
    break;

  case 260: /* clear_fill_clause: tFILL  */
          {drawmode=dmFILL;}
    break;

  case 261: /* clear_fill_clause: tCLEAR tFILL  */
                 {drawmode=dmFILL+dmCLEAR;}
    break;

  case 262: /* clear_fill_clause: tFILL tCLEAR  */
                 {drawmode=dmFILL+dmCLEAR;}
    break;

  case 263: /* string_assignment: tSTRSYM tEQU string_expression  */
                                                  {add_command_with_sym_and_diag(cPOPSTRSYM,dotify((yyvsp[-2].symbol),FALSE),NULL);}
    break;

  case 264: /* string_assignment: tMID '(' string_scalar_or_array ',' expression ',' expression ')' tEQU string_expression  */
                                                                                             {create_changestring(fMID);}
    break;

  case 265: /* string_assignment: tMID '(' string_scalar_or_array ',' expression ')' tEQU string_expression  */
                                                                              {create_changestring(fMID2);}
    break;

  case 266: /* string_assignment: tLEFT '(' string_scalar_or_array ',' expression ')' tEQU string_expression  */
                                                                               {create_changestring(fLEFT);}
    break;

  case 267: /* string_assignment: tRIGHT '(' string_scalar_or_array ',' expression ')' tEQU string_expression  */
                                                                                {create_changestring(fRIGHT);}
    break;

  case 268: /* string_assignment: stringfunction_or_array tEQU string_expression  */
                                                   {create_doarray(dotify((yyvsp[-2].symbol),FALSE),ASSIGNSTRINGARRAY);}
    break;

  case 271: /* open_clause: tOPEN hashed_number ',' string_expression ',' string_expression  */
                                                                             {create_myopen(OPEN_HAS_STREAM+OPEN_HAS_MODE);}
    break;

  case 272: /* open_clause: tOPEN hashed_number ',' string_expression  */
                                              {create_myopen(OPEN_HAS_STREAM);}
    break;

  case 273: /* open_clause: tOPEN hashed_number ',' tPRINTER  */
                                     {create_myopen(OPEN_HAS_STREAM+OPEN_PRINTER);}
    break;

  case 274: /* open_clause: tOPEN string_expression tFOR tREADING tAS hashed_number  */
                                                            {add_command(cSWAP);create_pushstr("r");create_myopen(OPEN_HAS_STREAM+OPEN_HAS_MODE);}
    break;

  case 275: /* open_clause: tOPEN string_expression tFOR tWRITING tAS hashed_number  */
                                                            {add_command(cSWAP);create_pushstr("w");create_myopen(OPEN_HAS_STREAM+OPEN_HAS_MODE);}
    break;

  case 276: /* seek_clause: tSEEK hashed_number ',' expression  */
                                                {add_command(cSEEK);}
    break;

  case 277: /* seek_clause: tSEEK hashed_number ',' expression ',' string_expression  */
                                                             {add_command(cSEEK2);}
    break;

  case 278: /* string_scalar_or_array: tSTRSYM  */
                                {add_command_with_sym_and_diag(cPUSHSTRPTR,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 279: /* string_scalar_or_array: tSTRSYM '(' call_list ')'  */
                              {create_doarray(dotify((yyvsp[-3].symbol),FALSE),GETSTRINGPOINTER);}
    break;

  case 280: /* string_expression: tSTRSYM  */
                           {add_command_with_sym_and_diag(cPUSHSTRSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 282: /* string_expression: stringfunction_or_array  */
                            {add_command_with_sym_and_diag(cSTRINGFUNCTION_OR_ARRAY,(yyvsp[0].symbol),NULL);}
    break;

  case 283: /* string_expression: tSTRING  */
            {if ((yyvsp[0].string)==NULL) {lyyerror(sERROR,"String not terminated");create_pushstr("");} else {create_pushstr((yyvsp[0].string));}}
    break;

  case 284: /* string_expression: string_expression '+' string_expression  */
                                            {add_command(cCONCAT);}
    break;

  case 286: /* string_function: tLEFT '(' string_expression ',' expression ')'  */
                                                                {create_function(fLEFT);}
    break;

  case 287: /* string_function: tRIGHT '(' string_expression ',' expression ')'  */
                                                    {create_function(fRIGHT);}
    break;

  case 288: /* string_function: tMID '(' string_expression ',' expression ',' expression ')'  */
                                                                 {create_function(fMID);}
    break;

  case 289: /* string_function: tMID '(' string_expression ',' expression ')'  */
                                                  {create_function(fMID2);}
    break;

  case 290: /* string_function: tSTR '(' expression ')'  */
                            {create_function(fSTR);}
    break;

  case 291: /* string_function: tSTR '(' expression ',' string_expression ')'  */
                                                  {create_function(fSTR2);}
    break;

  case 292: /* string_function: tSTR '(' expression ',' string_expression ',' string_expression ')'  */
                                                                        {create_function(fSTR3);}
    break;

  case 293: /* string_function: tSTR '(' string_expression ')'  */
                                   {create_function(fSTR4);}
    break;

  case 294: /* string_function: tINKEY  */
           {create_pushdbl(-1);create_function(fINKEY);}
    break;

  case 295: /* string_function: tINKEY '(' ')'  */
                   {create_pushdbl(-1);create_function(fINKEY);}
    break;

  case 296: /* string_function: tINKEY '(' expression ')'  */
                              {create_function(fINKEY);}
    break;

  case 297: /* string_function: tCHR '(' expression ')'  */
                            {create_function(fCHR);}
    break;

  case 298: /* string_function: tUPPER '(' string_expression ')'  */
                                     {create_function(fUPPER);}
    break;

  case 299: /* string_function: tLOWER '(' string_expression ')'  */
                                     {create_function(fLOWER);}
    break;

  case 300: /* string_function: tLTRIM '(' string_expression ')'  */
                                     {create_function(fLTRIM);}
    break;

  case 301: /* string_function: tRTRIM '(' string_expression ')'  */
                                     {create_function(fRTRIM);}
    break;

  case 302: /* string_function: tTRIM '(' string_expression ')'  */
                                    {create_function(fTRIM);}
    break;

  case 303: /* string_function: tSTRING2 '(' expression ',' string_expression ')'  */
                                                      {create_function(fSTRING);}
    break;

  case 304: /* string_function: tREPLACE '(' string_expression ',' string_expression ',' string_expression ')'  */
                                                                                    {create_function(fREPLACE);}
    break;

  case 305: /* string_function: tSTR_REPLACE '(' string_expression ',' string_expression ',' string_expression ')'  */
                                                                                        {create_function(fSTR_REPLACE);}
    break;

  case 306: /* string_function: tCHOMP '(' string_expression ')'  */
                                     {create_function(fCHOMP);}
    break;

  case 307: /* string_function: tSYSTEM2 '(' string_expression ')'  */
                                       {create_function(fSYSTEM2);}
    break;

  case 308: /* string_function: tFRNFN_CALL2 '(' call_list ')'  */
                                   {create_function(fFRNFN_CALL2);}
    break;

  case 309: /* string_function: tFRNBF_ALLOC '(' expression ')'  */
                                    {create_function(fFRNBF_ALLOC);}
    break;

  case 310: /* string_function: tFRNBF_DUMP '(' string_expression ')'  */
                                          {create_function(fFRNBF_DUMP);}
    break;

  case 311: /* string_function: tFRNBF_DUMP '(' string_expression ',' expression ')'  */
                                                         {create_function(fFRNBF_DUMP2);}
    break;

  case 312: /* string_function: tDATE  */
          {create_function(fDATE);}
    break;

  case 313: /* string_function: tDATE '(' ')'  */
                  {create_function(fDATE);}
    break;

  case 314: /* string_function: tTIME  */
          {create_function(fTIME);}
    break;

  case 315: /* string_function: tTIME '(' ')'  */
                  {create_function(fTIME);}
    break;

  case 316: /* string_function: tPEEK2 '(' string_expression ')'  */
                                     {create_function(fPEEK2);}
    break;

  case 317: /* string_function: tTEXTCONTROL tGET string_expression  */
                                        {create_function(fYABTEXTCONTROLGET);}
    break;

  case 318: /* string_function: tTEXTEDIT tGET string_expression  */
                                     {create_function(fYABTEXTEDITGET);}
    break;

  case 319: /* string_function: tPOPUPMENU coordinates ',' string_expression ',' string_expression  */
                                                                                       {create_function(fYABPOPUPMENU);}
    break;

  case 320: /* string_function: tFILEPANEL string_expression ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                                   {create_function(fYABFILEPANEL);}
    break;

  case 321: /* string_function: tTEXTCONTROL tGETS string_expression  */
                                                         {create_function(fYABTEXTCONTROLGET);}
    break;

  case 322: /* string_function: tTEXTEDIT tGETS string_expression  */
                                                      {create_function(fYABTEXTEDITGET);}
    break;

  case 323: /* string_function: tLISTBOX tGETS string_expression ',' expression  */
                                                                    {create_function(fYABLISTBOXGET);}
    break;

  case 324: /* string_function: tDROPBOX tGETS string_expression ',' expression  */
                                                                    {create_function(fYABDROPBOXGET);}
    break;

  case 325: /* string_function: tTREEBOX tGETS string_expression ',' expression  */
                                                                    {create_function(fYABTREEBOXGET);}
    break;

  case 326: /* string_function: tCOLUMNBOX tGETS string_expression ',' expression ',' expression  */
                                                                                     {create_function(fYABCOLUMNBOXGET);}
    break;

  case 327: /* string_function: tCALENDAR tGET string_expression  */
                                                     {create_function(fYABCALENDARGET);}
    break;

  case 328: /* string_function: tTRANSLATE '(' string_expression ')'  */
                                         {create_function(fYABTRANSLATE);}
    break;

  case 329: /* string_function: tMENU tTRANSLATE '(' string_expression ')'  */
                                               {create_function(fYABMENUTRANSLATE);}
    break;

  case 330: /* string_function: tCLIPBOARD tPASTE  */
                      {create_function(fYABCLIPBOARDPASTE);}
    break;

  case 331: /* string_function: tMESSAGE  */
             {create_function(fYABMESSAGE);}
    break;

  case 332: /* string_function: tMOUSE tMESSAGE string_expression  */
                                                      {create_function(fYABMOUSEMESSAGE);}
    break;

  case 333: /* string_function: tKEYBOARD tMESSAGE string_expression  */
                                                         {create_function(fYABKEYBOARDMESSAGE);}
    break;

  case 334: /* string_function: tLANGUAGEAVAILABLE '(' string_expression ')'  */
                                                 {create_function(fYABLANGUAGEAVAILABLE);}
    break;

  case 335: /* string_function: tTIMEZONESAVAILABLE  */
                        {create_function(fYABTIMEZONESAVAILABLE);}
    break;

  case 336: /* string_function: tTIMEZONESAVAILABLE '(' ')'  */
                                {create_function(fYABTIMEZONESAVAILABLE);}
    break;

  case 337: /* string_function: tATTRIBUTE tGETS '(' string_expression ',' string_expression ')'  */
                                                                     {create_function(fYABATTRIBUTEGET);}
    break;

  case 338: /* string_function: tPEEK2 '(' string_expression ',' string_expression ')'  */
                                                           {create_function(fPEEK3);}
    break;

  case 339: /* string_function: tTOKENALT '(' string_scalar_or_array ',' string_expression ')'  */
                                                                   {add_command(cTOKENALT2);}
    break;

  case 340: /* string_function: tTOKENALT '(' string_scalar_or_array ')'  */
                                             {add_command(cTOKENALT);}
    break;

  case 341: /* string_function: tSPLITALT '(' string_scalar_or_array ',' string_expression ')'  */
                                                                   {add_command(cSPLITALT2);}
    break;

  case 342: /* string_function: tSPLITALT '(' string_scalar_or_array ')'  */
                                             {add_command(cSPLITALT);}
    break;

  case 343: /* string_function: tGETBIT '(' coordinates to coordinates ')'  */
                                               {create_function(fGETBIT);}
    break;

  case 344: /* string_function: tGETCHAR '(' expression ',' expression to expression ',' expression ')'  */
                                                                            {create_function(fGETCHAR);}
    break;

  case 345: /* string_function: tHEX '(' expression ')'  */
                            {create_function(fHEX);}
    break;

  case 346: /* string_function: tBIN '(' expression ')'  */
                            {create_function(fBIN);}
    break;

  case 347: /* string_function: tEXECUTE2 '(' call_list ')'  */
                                {create_execute(1);add_command(cSWAP);add_command(cPOP);}
    break;

  case 348: /* string_function: tFRNBF_GET2 '(' string_expression ',' expression ',' expression ')'  */
                                                                        {create_function(fFRNBF_GET_STRING);}
    break;

  case 349: /* string_function: tFRNBF_GET_BUFFER '(' string_expression ',' expression ')'  */
                                                               {create_function(fFRNBF_GET_BUFFER);}
    break;

  case 350: /* string_function: tEVAL2 '(' string_expression ')'  */
                                     {create_eval(evSTRING);}
    break;

  case 351: /* number_assignment: tSYMBOL tEQU expression  */
                                           {add_command_with_sym_and_diag(cPOPDBLSYM,dotify((yyvsp[-2].symbol),FALSE),NULL);}
    break;

  case 352: /* number_assignment: function_or_array tEQU expression  */
                                      {create_doarray((yyvsp[-2].symbol),ASSIGNARRAY);}
    break;

  case 353: /* $@9: %empty  */
                           {add_command(cORSHORT);pushlabel();}
    break;

  case 354: /* expression: expression tOR $@9 expression  */
                                                                           {poplabel();create_boole('|');}
    break;

  case 355: /* $@10: %empty  */
                    {add_command(cANDSHORT);pushlabel();}
    break;

  case 356: /* expression: expression tAND $@10 expression  */
                                                                     {poplabel();create_boole('&');}
    break;

  case 357: /* expression: tNOT expression  */
                    {create_boole('!');}
    break;

  case 358: /* expression: expression tEQU expression  */
                               {create_dblrelop('=');}
    break;

  case 359: /* expression: expression tEQU2 expression  */
                                {create_dblrelop('=');}
    break;

  case 360: /* expression: expression tNEQ expression  */
                               {create_dblrelop('!');}
    break;

  case 361: /* expression: expression tLTN expression  */
                               {create_dblrelop('<');}
    break;

  case 362: /* expression: expression tLEQ expression  */
                               {create_dblrelop('{');}
    break;

  case 363: /* expression: expression tGTN expression  */
                               {create_dblrelop('>');}
    break;

  case 364: /* expression: expression tGEQ expression  */
                               {create_dblrelop('}');}
    break;

  case 365: /* expression: tMYEOF '(' hashed_number ')'  */
                                 {add_command(cTESTEOF);}
    break;

  case 366: /* expression: tGLOB '(' string_expression ',' string_expression ')'  */
                                                          {add_command(cGLOB);}
    break;

  case 367: /* expression: number  */
           {create_pushdbl((yyvsp[0].fnum));}
    break;

  case 368: /* expression: tARDIM '(' arrayref ')'  */
                            {add_command_with_sym_and_diag(cARDIM,"",NULL);}
    break;

  case 369: /* expression: tARDIM '(' string_arrayref ')'  */
                                   {add_command_with_sym_and_diag(cARDIM,"",NULL);}
    break;

  case 370: /* expression: tARSIZE '(' arrayref ',' expression ')'  */
                                            {add_command_with_sym_and_diag(cARSIZE,"",NULL);}
    break;

  case 371: /* expression: tARSIZE '(' string_arrayref ',' expression ')'  */
                                                   {add_command_with_sym_and_diag(cARSIZE,"",NULL);}
    break;

  case 372: /* expression: function_or_array  */
                      {add_command_with_sym_and_diag(cFUNCTION_OR_ARRAY,(yyvsp[0].symbol),NULL);}
    break;

  case 373: /* expression: tSYMBOL  */
            {add_command_with_sym_and_diag(cPUSHDBLSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 374: /* expression: expression '+' expression  */
                              {create_dblbin('+');}
    break;

  case 375: /* expression: expression '-' expression  */
                              {create_dblbin('-');}
    break;

  case 376: /* expression: expression '*' expression  */
                              {create_dblbin('*');}
    break;

  case 377: /* expression: expression '/' expression  */
                              {create_dblbin('/');}
    break;

  case 378: /* expression: expression tPOW expression  */
                               {create_dblbin('^');}
    break;

  case 379: /* expression: '-' expression  */
                                {add_command(cNEGATE);}
    break;

  case 380: /* expression: string_expression tEQU string_expression  */
                                             {create_strrelop('=');}
    break;

  case 381: /* expression: string_expression tEQU2 string_expression  */
                                              {create_strrelop('=');}
    break;

  case 382: /* expression: string_expression tNEQ string_expression  */
                                             {create_strrelop('!');}
    break;

  case 383: /* expression: string_expression tLTN string_expression  */
                                             {create_strrelop('<');}
    break;

  case 384: /* expression: string_expression tLEQ string_expression  */
                                             {create_strrelop('{');}
    break;

  case 385: /* expression: string_expression tGTN string_expression  */
                                             {create_strrelop('>');}
    break;

  case 386: /* expression: string_expression tGEQ string_expression  */
                                             {create_strrelop('}');}
    break;

  case 389: /* arrayref: tSYMBOL '(' ')'  */
                          {create_pusharrayref(dotify((yyvsp[-2].symbol),FALSE),stNUMBERARRAYREF);}
    break;

  case 390: /* string_arrayref: tSTRSYM '(' ')'  */
                                 {create_pusharrayref(dotify((yyvsp[-2].symbol),FALSE),stSTRINGARRAYREF);}
    break;

  case 392: /* function: tSIN '(' expression ')'  */
                                  {create_function(fSIN);}
    break;

  case 393: /* function: tASIN '(' expression ')'  */
                             {create_function(fASIN);}
    break;

  case 394: /* function: tCOS '(' expression ')'  */
                            {create_function(fCOS);}
    break;

  case 395: /* function: tACOS '(' expression ')'  */
                             {create_function(fACOS);}
    break;

  case 396: /* function: tTAN '(' expression ')'  */
                            {create_function(fTAN);}
    break;

  case 397: /* function: tATAN '(' expression ')'  */
                             {create_function(fATAN);}
    break;

  case 398: /* function: tATAN '(' expression ',' expression ')'  */
                                             {create_function(fATAN2);}
    break;

  case 399: /* function: tEXP '(' expression ')'  */
                            {create_function(fEXP);}
    break;

  case 400: /* function: tLOG '(' expression ')'  */
                            {create_function(fLOG);}
    break;

  case 401: /* function: tLOG '(' expression ',' expression ')'  */
                                           {create_function(fLOG2);}
    break;

  case 402: /* function: tSQRT '(' expression ')'  */
                             {create_function(fSQRT);}
    break;

  case 403: /* function: tSQR '(' expression ')'  */
                            {create_function(fSQR);}
    break;

  case 404: /* function: tINT '(' expression ')'  */
                            {create_function(fINT);}
    break;

  case 405: /* function: tROUND '(' expression ')'  */
                              {create_function(fROUND);}
    break;

  case 406: /* function: tCEIL '(' expression ')'  */
                             {create_function(fCEIL);}
    break;

  case 407: /* function: tFLOOR '(' expression ')'  */
                              {create_function(fFLOOR);}
    break;

  case 408: /* function: tFRAC '(' expression ')'  */
                             {create_function(fFRAC);}
    break;

  case 409: /* function: tABS '(' expression ')'  */
                            {create_function(fABS);}
    break;

  case 410: /* function: tSIG '(' expression ')'  */
                            {create_function(fSIG);}
    break;

  case 411: /* function: tMOD '(' expression ',' expression ')'  */
                                           {create_function(fMOD);}
    break;

  case 412: /* function: tRAN '(' expression ')'  */
                            {create_function(fRAN);}
    break;

  case 413: /* function: tRAN '(' ')'  */
                 {create_function(fRAN2);}
    break;

  case 414: /* function: tMIN '(' expression ',' expression ')'  */
                                           {create_function(fMIN);}
    break;

  case 415: /* function: tMAX '(' expression ',' expression ')'  */
                                           {create_function(fMAX);}
    break;

  case 416: /* function: tLEN '(' string_expression ')'  */
                                   {create_function(fLEN);}
    break;

  case 417: /* function: tVAL '(' string_expression ')'  */
                                   {create_function(fVAL);}
    break;

  case 418: /* function: tASC '(' string_expression ')'  */
                                   {create_function(fASC);}
    break;

  case 419: /* function: tDEC '(' string_expression ')'  */
                                   {create_function(fDEC);}
    break;

  case 420: /* function: tDEC '(' string_expression ',' expression ')'  */
                                                  {create_function(fDEC2);}
    break;

  case 421: /* function: tINSTR '(' string_expression ',' string_expression ')'  */
                                                           {if (check_compat) lyyerror(sWARNING,"instr() has changed in version 2.712"); create_function(fINSTR);}
    break;

  case 422: /* function: tINSTR '(' string_expression ',' string_expression ',' expression ')'  */
                                                                          {create_function(fINSTR2);}
    break;

  case 423: /* function: tRINSTR '(' string_expression ',' string_expression ')'  */
                                                            {create_function(fRINSTR);}
    break;

  case 424: /* function: tRINSTR '(' string_expression ',' string_expression ',' expression ')'  */
                                                                            {create_function(fRINSTR2);}
    break;

  case 425: /* function: tSYSTEM '(' string_expression ')'  */
                                      {create_function(fSYSTEM);}
    break;

  case 426: /* function: tFRNFN_CALL '(' call_list ')'  */
                                  {create_function(fFRNFN_CALL);}
    break;

  case 427: /* function: tFRNFN_SIZE '(' string_expression ')'  */
                                          {create_function(fFRNFN_SIZE);}
    break;

  case 428: /* function: tFRNBF_GET '(' string_expression ',' expression ',' string_expression ')'  */
                                                                              {create_function(fFRNBF_GET_NUMBER);}
    break;

  case 429: /* function: tFRNBF_SIZE '(' string_expression ')'  */
                                          {create_function(fFRNBF_SIZE);}
    break;

  case 430: /* function: tPEEK '(' hashed_number ')'  */
                                {create_function(fPEEK4);}
    break;

  case 431: /* function: tPEEK '(' string_expression ')'  */
                                    {create_function(fPEEK);}
    break;

  case 432: /* function: tMOUSEX '(' string_expression ')'  */
                                      {create_function(fMOUSEX);}
    break;

  case 433: /* function: tMOUSEX  */
            {create_pushstr("");create_function(fMOUSEX);}
    break;

  case 434: /* function: tMOUSEX '(' ')'  */
                    {create_pushstr("");create_function(fMOUSEX);}
    break;

  case 435: /* function: tMOUSEY '(' string_expression ')'  */
                                      {create_function(fMOUSEY);}
    break;

  case 436: /* function: tMOUSEY  */
            {create_pushstr("");create_function(fMOUSEY);}
    break;

  case 437: /* function: tMOUSEY '(' ')'  */
                    {create_pushstr("");create_function(fMOUSEY);}
    break;

  case 438: /* function: tMOUSEB '(' string_expression ')'  */
                                      {create_function(fMOUSEB);}
    break;

  case 439: /* function: tMOUSEB  */
            {create_pushstr("");create_function(fMOUSEB);}
    break;

  case 440: /* function: tMOUSEB '(' ')'  */
                    {create_pushstr("");create_function(fMOUSEB);}
    break;

  case 441: /* function: tMOUSEMOD '(' string_expression ')'  */
                                        {create_function(fMOUSEMOD);}
    break;

  case 442: /* function: tMOUSEMOD  */
              {create_pushstr("");create_function(fMOUSEMOD);}
    break;

  case 443: /* function: tMOUSEMOD '(' ')'  */
                      {create_pushstr("");create_function(fMOUSEMOD);}
    break;

  case 444: /* function: tAND '(' expression ',' expression ')'  */
                                           {create_function(fAND);}
    break;

  case 445: /* function: tOR '(' expression ',' expression ')'  */
                                          {create_function(fOR);}
    break;

  case 446: /* function: tBITNOT '(' expression ')'  */
                               {create_function(fBITNOT);}
    break;

  case 447: /* function: tEOR '(' expression ',' expression ')'  */
                                           {create_function(fEOR);}
    break;

  case 448: /* function: tSHL '(' expression ',' expression ')'  */
                                           {create_function(fSHL);}
    break;

  case 449: /* function: tSHR '(' expression ',' expression ')'  */
                                           {create_function(fSHR);}
    break;

  case 450: /* function: tTELL '(' hashed_number ')'  */
                                {create_function(fTELL);}
    break;

  case 451: /* function: tTOKEN '(' string_expression ',' string_arrayref ',' string_expression ')'  */
                                                                               {add_command(cTOKEN2);}
    break;

  case 452: /* function: tTOKEN '(' string_expression ',' string_arrayref ')'  */
                                                         {add_command(cTOKEN);}
    break;

  case 453: /* function: tSPLIT '(' string_expression ',' string_arrayref ',' string_expression ')'  */
                                                                               {add_command(cSPLIT2);}
    break;

  case 454: /* function: tSPLIT '(' string_expression ',' string_arrayref ')'  */
                                                         {add_command(cSPLIT);}
    break;

  case 455: /* function: tEXECUTE '(' call_list ')'  */
                               {create_execute(0);add_command(cSWAP);add_command(cPOP);}
    break;

  case 456: /* function: tOPEN '(' tPRINTER ')'  */
                           {create_myopen(OPEN_PRINTER);}
    break;

  case 457: /* function: tOPEN '(' string_expression ')'  */
                                    {create_myopen(0);}
    break;

  case 458: /* function: tOPEN '(' string_expression ',' string_expression ')'  */
                                                          {create_myopen(OPEN_HAS_MODE);}
    break;

  case 459: /* function: tOPEN '(' hashed_number ',' tPRINTER ')'  */
                                             {create_myopen(OPEN_PRINTER+OPEN_HAS_STREAM);}
    break;

  case 460: /* function: tOPEN '(' hashed_number ',' string_expression ')'  */
                                                      {create_myopen(OPEN_HAS_STREAM);}
    break;

  case 461: /* function: tOPEN '(' hashed_number ',' string_expression ',' string_expression ')'  */
                                                                            {create_myopen(OPEN_HAS_STREAM+OPEN_HAS_MODE);}
    break;

  case 462: /* function: tEVAL '(' string_expression ')'  */
                                    {create_eval(evNUMBER);}
    break;

  case 463: /* function: tWINDOW tCOUNT  */
                   {create_function(fYABNUMWINDOWS);}
    break;

  case 464: /* function: tWINDOW tGET string_expression ',' string_expression  */
                                                         {create_function(fYABWINDOWGET);}
    break;

  case 465: /* function: tVIEW tGET string_expression ',' string_expression  */
                                                                       {create_function(fYABVIEWGET);}
    break;

  case 466: /* function: tATTRIBUTE tGET '(' string_expression ',' string_expression ')'  */
                                                                    {create_function(fYABATTRIBUTEGETNUM);}
    break;

  case 467: /* function: tSOUND tPLAY string_expression ',' expression  */
                                                                  {create_function(fYABSOUNDPLAY);}
    break;

  case 468: /* function: tMEDIASOUND tPLAY string_expression  */
                                                        {create_function(fYABMEDIASOUNDPLAY);}
    break;

  case 469: /* function: tLOUDNESS tGET  */
                   {create_function(fYABLOUDNESSGET);}
    break;

  case 470: /* function: tPCWORKSPACES  */
                  {create_function(fYABWORKSPACECOUNT);}
    break;

  case 471: /* function: tISMOUSEIN string_expression  */
                                                 {create_function(fYABISMOUSEIN);}
    break;

  case 472: /* function: tISCOMPUTERON  */
                  {create_function(fYABISCOMPUTERON);}
    break;

  case 473: /* function: tDEFAULTTIMEZONE  */
                     {create_function(fYABDEFAULTTIMEZONE);}
    break;

  case 474: /* function: tDEFAULTTIMEZONE '(' ')'  */
                             {create_function(fYABDEFAULTTIMEZONE);}
    break;

  case 475: /* function: tLISTBOX tCOUNT string_expression  */
                                                      {create_function(fYABLISTBOXCOUNT);}
    break;

  case 476: /* function: tLISTBOX tGET string_expression  */
                                                    {create_function(fYABLISTBOXSELECTED);}
    break;

  case 477: /* function: tDROPBOX tCOUNT string_expression  */
                                                      {create_function(fYABDROPBOXCOUNT);}
    break;

  case 478: /* function: tDROPBOX tGET string_expression  */
                                                    {create_function(fYABDROPBOXSELECTED);}
    break;

  case 479: /* function: tTREEBOX tCOUNT string_expression  */
                                                      {create_function(fYABTREEBOXCOUNT);}
    break;

  case 480: /* function: tTREEBOX tGET string_expression  */
                                                    {create_function(fYABTREEBOXSELECTED);}
    break;

  case 481: /* function: tCOLUMNBOX tCOUNT string_expression  */
                                                        {create_function(fYABCOLUMNBOXCOUNT);}
    break;

  case 482: /* function: tCOLUMNBOX tCOUNT tCOLUMN string_expression  */
                                                                {create_function(fYABCOLUMNBOXCOUNTCOLUMNS);}
    break;

  case 483: /* function: tCOLUMNBOX tGET string_expression  */
                                                      {create_function(fYABCOLUMNBOXSELECTED);}
    break;

  case 484: /* function: tCOLORCONTROL tGET string_expression ',' string_expression  */
                                                                               {create_function(fYABCOLORCONTROLGET);}
    break;

  case 485: /* function: tSPLITVIEW tGET string_expression ',' string_expression  */
                                                                            {create_function(fYABSPLITVIEWGET);}
    break;

  case 486: /* function: tSTACKVIEW tGET string_expression  */
                                                      {create_function(fYABSTACKVIEWGET);}
    break;

  case 487: /* function: tTABVIEW tGET string_expression  */
                                                    {create_function(fYABTABVIEWGET);}
    break;

  case 488: /* function: tDRAW tGET string_expression ',' string_expression  */
                                                       {create_function(fYABDRAWGET);}
    break;

  case 489: /* function: tDRAW tGET string_expression ',' string_expression ',' string_expression  */
                                                                             {create_function(fYABDRAWGETTEXT);}
    break;

  case 490: /* function: tDRAW tIMAGE expression ',' expression ',' string_expression ',' string_expression  */
                                                                                                       {create_function(fYABDRAWIMAGE);}
    break;

  case 491: /* function: tBFILESIZE '(' string_expression ')'  */
                                         {create_function(fYABBFILESIZE);}
    break;

  case 492: /* const: number  */
              {(yyval.fnum)=(yyvsp[0].fnum);}
    break;

  case 493: /* const: '+' number  */
               {(yyval.fnum)=(yyvsp[0].fnum);}
    break;

  case 494: /* const: '-' number  */
               {(yyval.fnum)=-(yyvsp[0].fnum);}
    break;

  case 495: /* number: tFNUM  */
              {(yyval.fnum)=(yyvsp[0].fnum);}
    break;

  case 496: /* number: tDIGITS  */
            {(yyval.fnum)=strtod((yyvsp[0].digits),NULL);}
    break;

  case 497: /* number: tHEXDIGITS  */
               {(yyval.fnum)=(double)strtoul((yyvsp[0].digits),NULL,16);}
    break;

  case 498: /* number: tBINDIGITS  */
               {(yyval.fnum)=(double)strtoul((yyvsp[0].digits),NULL,2);}
    break;

  case 499: /* symbol_or_lineno: tDIGITS  */
                          {(yyval.symbol)=my_strdup(dotify((yyvsp[0].digits),FALSE));}
    break;

  case 500: /* symbol_or_lineno: tSYMBOL  */
            {(yyval.symbol)=my_strdup(dotify((yyvsp[0].symbol),FALSE));}
    break;

  case 501: /* dimlist: tSYMBOL '(' call_list ')'  */
                                   {create_dim(dotify((yyvsp[-3].symbol),FALSE),'D');}
    break;

  case 502: /* dimlist: dimlist ',' tSYMBOL '(' call_list ')'  */
                                          {create_dim(dotify((yyvsp[-3].symbol),FALSE),'D');}
    break;

  case 503: /* dimlist: tSTRSYM '(' call_list ')'  */
                              {create_dim(dotify((yyvsp[-3].symbol),FALSE),'S');}
    break;

  case 504: /* dimlist: dimlist ',' tSTRSYM '(' call_list ')'  */
                                          {create_dim(dotify((yyvsp[-3].symbol),FALSE),'S');}
    break;

  case 505: /* function_or_array: tSYMBOL '(' call_list ')'  */
                                             {(yyval.symbol)=my_strdup(dotify((yyvsp[-3].symbol),FALSE));}
    break;

  case 506: /* stringfunction_or_array: tSTRSYM '(' call_list ')'  */
                                                   {(yyval.symbol)=my_strdup(dotify((yyvsp[-3].symbol),FALSE));}
    break;

  case 507: /* $@11: %empty  */
           {add_command(cPUSHFREE);}
    break;

  case 514: /* $@12: %empty  */
                                 {missing_endsub++;missing_endsub_line=yylineno;pushlabel();report_if_missing("can not define a function in a loop or an if-statement",FALSE);if (function_type!=ftNONE) {lyyerror(sERROR,"nested functions not allowed");YYABORT;}}
    break;

  case 515: /* $@13: %empty  */
                      {if (exported) create_subr_link((yyvsp[0].symbol)); create_label((yyvsp[0].symbol),cUSER_FUNCTION);
	               add_command(cPUSHSYMLIST);add_command(cCLEARSYMREFS);start_symref_chain();
		       create_count_params();}
    break;

  case 516: /* $@14: %empty  */
                          {create_require(stFREE);add_command(cPOP);}
    break;

  case 517: /* function_definition: export tSUB $@12 function_name $@13 '(' paramlist ')' $@14 statement_list endsub  */
               {add_command(cCLEARSYMREFS);end_symref_chain();add_command(cPOPSYMLIST);create_check_return_value(ftNONE,function_type);function_type=ftNONE;add_command(cRETURN_FROM_CALL);create_endfunction();poplabel();}
    break;

  case 518: /* endsub: tEOPROG  */
                {if (missing_endsub) {sprintf(string,"subroutine starting at line %d has seen no 'end sub' at end of program",missing_endsub_line);error_without_position(sERROR,string);} YYABORT;}
    break;

  case 519: /* endsub: tENDSUB  */
            {missing_endsub--;}
    break;

  case 520: /* function_name: tSYMBOL  */
                       {function_type=ftNUMBER;current_function=my_strdup(dotify((yyvsp[0].symbol),FALSE));(yyval.symbol)=my_strdup(dotify((yyvsp[0].symbol),FALSE));}
    break;

  case 521: /* function_name: tSTRSYM  */
            {function_type=ftSTRING;current_function=my_strdup(dotify((yyvsp[0].symbol),FALSE));(yyval.symbol)=my_strdup(dotify((yyvsp[0].symbol),FALSE));}
    break;

  case 522: /* export: %empty  */
                    {exported=FALSE;}
    break;

  case 523: /* export: tEXPORT  */
            {exported=TRUE;}
    break;

  case 524: /* export: tRUNTIME_CREATED_SUB  */
                         {exported=FALSE;}
    break;

  case 525: /* export: tRUNTIME_CREATED_SUB tEXPORT  */
                                 {exported=TRUE;}
    break;

  case 528: /* local_item: tSYMBOL  */
                    {create_makelocal(dotify((yyvsp[0].symbol),FALSE),syNUMBER);}
    break;

  case 529: /* local_item: tSTRSYM  */
            {create_makelocal(dotify((yyvsp[0].symbol),FALSE),sySTRING);}
    break;

  case 530: /* local_item: tSYMBOL '(' call_list ')'  */
                              {create_makelocal(dotify((yyvsp[-3].symbol),FALSE),syARRAY);create_dim(dotify((yyvsp[-3].symbol),FALSE),'d');}
    break;

  case 531: /* local_item: tSTRSYM '(' call_list ')'  */
                              {create_makelocal(dotify((yyvsp[-3].symbol),FALSE),syARRAY);create_dim(dotify((yyvsp[-3].symbol),FALSE),'s');}
    break;

  case 534: /* static_item: tSYMBOL  */
                     {create_makestatic(dotify((yyvsp[0].symbol),TRUE),syNUMBER);}
    break;

  case 535: /* static_item: tSTRSYM  */
            {create_makestatic(dotify((yyvsp[0].symbol),TRUE),sySTRING);}
    break;

  case 536: /* static_item: tSYMBOL '(' call_list ')'  */
                              {create_makestatic(dotify((yyvsp[-3].symbol),TRUE),syARRAY);create_dim(dotify((yyvsp[-3].symbol),TRUE),'D');}
    break;

  case 537: /* static_item: tSTRSYM '(' call_list ')'  */
                              {create_makestatic(dotify((yyvsp[-3].symbol),TRUE),syARRAY);create_dim(dotify((yyvsp[-3].symbol),TRUE),'S');}
    break;

  case 541: /* paramitem: tSYMBOL  */
                   {create_require(stNUMBER);create_makelocal(dotify((yyvsp[0].symbol),FALSE),syNUMBER);add_command_with_sym_and_diag(cPOPDBLSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 542: /* paramitem: tSTRSYM  */
            {create_require(stSTRING);create_makelocal(dotify((yyvsp[0].symbol),FALSE),sySTRING);add_command_with_sym_and_diag(cPOPSTRSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 543: /* paramitem: tSYMBOL '(' ')'  */
                    {create_require(stNUMBERARRAYREF);create_arraylink(dotify((yyvsp[-2].symbol),FALSE),stNUMBERARRAYREF);}
    break;

  case 544: /* paramitem: tSTRSYM '(' ')'  */
                    {create_require(stSTRINGARRAYREF);create_arraylink(dotify((yyvsp[-2].symbol),FALSE),stSTRINGARRAYREF);}
    break;

  case 545: /* $@15: %empty  */
               {loop_nesting++;add_command(cBEGIN_LOOP_MARK);missing_next++;missing_next_line=yylineno;}
    break;

  case 546: /* $@16: %empty  */
            {pushname(dotify((yyvsp[-1].symbol),FALSE)); /* will be used by next_symbol to check equality,NULL */
	     add_command(cRESETSKIPONCE);
	     add_command(cRESETSKIPONCE2);
	     pushgoto();add_command_with_switch_state(cCONTINUE_HERE);}
    break;

  case 547: /* $@17: %empty  */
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

  case 548: /* $@18: %empty  */
                         {
             swap();popgoto();poplabel();}
    break;

  case 549: /* for_loop: tFOR $@15 tSYMBOL tEQU $@16 expression tTO expression step_part $@17 statement_list $@18 next next_symbol  */
                           {add_command(cBREAK_HERE);add_command(cEND_LOOP_MARK);loop_nesting--;}
    break;

  case 550: /* next: tEOPROG  */
              {if (missing_next) {sprintf(string,"for-loop starting at line %d has seen no 'next' at end of program",missing_next_line);error_without_position(sERROR,string);} YYABORT;}
    break;

  case 551: /* next: tNEXT  */
          {missing_next--;}
    break;

  case 552: /* next: tENDIF  */
           {report_conflicting_close("a closing next is expected before endif",'e');}
    break;

  case 553: /* next: tWEND  */
          {report_conflicting_close("a closing next is expected before wend",'w');}
    break;

  case 554: /* next: tUNTIL  */
           {report_conflicting_close("a closing next is expected before until",'l');}
    break;

  case 555: /* next: tLOOP  */
          {report_conflicting_close("a closing next is expected before loop",'l');}
    break;

  case 556: /* step_part: %empty  */
           {create_pushdbl(1);}
    break;

  case 558: /* next_symbol: %empty  */
              {pop(stSTRING);}
    break;

  case 559: /* next_symbol: tSYMBOL  */
            {if (strcmp(pop(stSTRING)->pointer,dotify((yyvsp[0].symbol),FALSE))) 
             {lyyerror(sERROR,"'for' and 'next' do not match"); YYABORT;}
           }
    break;

  case 560: /* $@19: %empty  */
                                 {push_switch_id();add_command(cBEGIN_SWITCH_MARK);}
    break;

  case 561: /* switch_number_or_string: tSWITCH $@19 number_or_string sep_list case_list default tSEND  */
                                                                  {add_command(cBREAK_HERE);add_command(cPOP);add_command(cEND_SWITCH_MARK);pop_switch_id();}
    break;

  case 567: /* $@20: %empty  */
      {add_command(cSWITCH_COMPARE);add_command(cDECIDE);add_command(cNEXT_CASE);}
    break;

  case 568: /* case_list: case_list tCASE number_or_string $@20 statement_list  */
                                                                                                  {add_command(cNEXT_CASE_HERE);}
    break;

  case 570: /* $@21: %empty  */
                  {add_command(cNEXT_CASE_HERE);}
    break;

  case 572: /* $@22: %empty  */
             {loop_nesting++;add_command(cBEGIN_LOOP_MARK);add_command_with_switch_state(cCONTINUE_HERE);missing_loop++;missing_loop_line=yylineno;pushgoto();}
    break;

  case 574: /* loop: tEOPROG  */
              {if (missing_loop) {sprintf(string,"do-loop starting at at line %d has seen no 'loop' at end of program",missing_loop_line);error_without_position(sERROR,string);} YYABORT;}
    break;

  case 575: /* loop: tLOOP  */
          {missing_loop--;popgoto();add_command(cBREAK_HERE);add_command(cEND_LOOP_MARK);loop_nesting--;}
    break;

  case 576: /* loop: tENDIF  */
           {report_conflicting_close("a closing loop is expected before endif",'e');}
    break;

  case 577: /* loop: tWEND  */
          {report_conflicting_close("a closing loop is expected before wend",'w');}
    break;

  case 578: /* loop: tUNTIL  */
           {report_conflicting_close("a closing loop is expected before until",'l');}
    break;

  case 579: /* loop: tNEXT  */
          {report_conflicting_close("a closing loop is expected before next",'n');}
    break;

  case 580: /* $@23: %empty  */
                   {loop_nesting++;add_command(cBEGIN_LOOP_MARK);add_command_with_switch_state(cCONTINUE_HERE);missing_wend++;missing_wend_line=yylineno;pushgoto();}
    break;

  case 581: /* $@24: %empty  */
              {add_command(cDECIDE);
	      pushlabel();}
    break;

  case 583: /* wend: tEOPROG  */
              {if (missing_wend) {sprintf(string,"while-loop starting at line %d has seen no 'wend' at end of program",missing_wend_line);error_without_position(sERROR,string);} YYABORT;}
    break;

  case 584: /* wend: tWEND  */
          {missing_wend--;swap();popgoto();poplabel();add_command(cBREAK_HERE);add_command(cEND_LOOP_MARK);loop_nesting--;}
    break;

  case 585: /* $@25: %empty  */
                     {loop_nesting++;add_command(cBEGIN_LOOP_MARK);add_command_with_switch_state(cCONTINUE_HERE);missing_until++;missing_until_line=yylineno;pushgoto();}
    break;

  case 587: /* until: tEOPROG  */
               {if (missing_until) {sprintf(string,"repeat-loop starting at line %d has seen no 'until' at end of program",missing_until_line);error_without_position(sERROR,string);} YYABORT;}
    break;

  case 588: /* until: tUNTIL expression  */
                      {missing_until--;add_command(cDECIDE);popgoto();add_command(cBREAK_HERE);add_command(cEND_LOOP_MARK);loop_nesting--;}
    break;

  case 589: /* until: tENDIF  */
           {report_conflicting_close("a closing until is expected before endif",'e');}
    break;

  case 590: /* until: tWEND  */
          {report_conflicting_close("a closing until is expected before wend",'w');}
    break;

  case 591: /* until: tLOOP  */
          {report_conflicting_close("a closing until is expected before loop",'l');}
    break;

  case 592: /* until: tNEXT  */
          {report_conflicting_close("a closing until is expected before next",'n');}
    break;

  case 593: /* $@26: %empty  */
                          {add_command(cDECIDE);storelabel();pushlabel();}
    break;

  case 594: /* $@27: %empty  */
                 {missing_endif++;missing_endif_line=yylineno;}
    break;

  case 595: /* $@28: %empty  */
                                                                               {swap();matchgoto();swap();poplabel();}
    break;

  case 596: /* $@29: %empty  */
                     {poplabel();}
    break;

  case 598: /* endif: tEOPROG  */
               {if (missing_endif) {sprintf(string,"if-clause starting at line %d has seen no 'endif' (or 'fi') at end of program",missing_endif_line);error_without_position(sERROR,string);} YYABORT;}
    break;

  case 599: /* endif: tENDIF  */
           {missing_endif--;}
    break;

  case 600: /* endif: tWEND  */
          {report_conflicting_close("a closing endif is expected before wend",'w');}
    break;

  case 601: /* endif: tUNTIL  */
           {report_conflicting_close("a closing endif is expected before until",'l');}
    break;

  case 602: /* endif: tLOOP  */
          {report_conflicting_close("a closing endif is expected before loop",'l');}
    break;

  case 603: /* endif: tNEXT  */
          {report_conflicting_close("a closing endif is expected before next",'n');}
    break;

  case 604: /* $@30: %empty  */
                         {in_short_if++;add_command(cDECIDE);pushlabel();}
    break;

  case 606: /* end_of_if: tENDIF  */
                  {error(sERROR,"short if-statement (i.e. without 'then') does not allow 'endif'");}
    break;

  case 607: /* end_of_if: tIMPLICITENDIF  */
                   {poplabel();}
    break;

  case 611: /* $@31: %empty  */
        {add_command(cDECIDE);pushlabel();}
    break;

  case 612: /* $@32: %empty  */
        {swap();matchgoto();swap();poplabel();}
    break;

  case 617: /* $@33: %empty  */
              {add_command(cCHKPROMPT);}
    break;

  case 619: /* input: tSYMBOL  */
               {create_myread('d',tileol);add_command_with_sym_and_diag(cPOPDBLSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 620: /* input: tSYMBOL '(' call_list ')'  */
        {create_myread('d',tileol);create_doarray(dotify((yyvsp[-3].symbol),FALSE),ASSIGNARRAY);}
    break;

  case 621: /* input: tSTRSYM  */
            {create_myread('s',tileol);add_command_with_sym_and_diag(cPOPSTRSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 622: /* input: tSTRSYM '(' call_list ')'  */
        {create_myread('s',tileol);create_doarray(dotify((yyvsp[-3].symbol),FALSE),ASSIGNSTRINGARRAY);}
    break;

  case 625: /* readitem: tSYMBOL  */
                  {create_readdata('d');add_command_with_sym_and_diag(cPOPDBLSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 626: /* readitem: tSYMBOL '(' call_list ')'  */
    {create_readdata('d');create_doarray(dotify((yyvsp[-3].symbol),FALSE),ASSIGNARRAY);}
    break;

  case 627: /* readitem: tSTRSYM  */
            {create_readdata('s');add_command_with_sym_and_diag(cPOPSTRSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 628: /* readitem: tSTRSYM '(' call_list ')'  */
    {create_readdata('s');create_doarray(dotify((yyvsp[-3].symbol),FALSE),ASSIGNSTRINGARRAY);}
    break;

  case 629: /* datalist: tSTRING  */
                  {create_strdata((yyvsp[0].string));}
    break;

  case 630: /* datalist: const  */
          {create_dbldata((yyvsp[0].fnum));}
    break;

  case 631: /* datalist: datalist ',' tSTRING  */
                          {create_strdata((yyvsp[0].string));}
    break;

  case 632: /* datalist: datalist ',' const  */
                       {create_dbldata((yyvsp[0].fnum));}
    break;

  case 636: /* printlist: string_expression  */
                      {create_print('s');}
    break;

  case 637: /* printlist: printlist ',' string_expression  */
                                    {create_print('s');}
    break;

  case 638: /* using: %empty  */
       {create_print('d');}
    break;

  case 639: /* using: tUSING string_expression  */
                             {create_print('u');}
    break;

  case 640: /* using: tUSING '(' string_expression ',' string_expression ')'  */
                                                           {create_print('U');}
    break;

  case 641: /* $@34: %empty  */
                       {add_command_with_sym_and_diag(cPUSHDBLSYM,dotify((yyvsp[0].symbol),FALSE),NULL);create_pps(cPUSHSTREAM,1);}
    break;

  case 642: /* inputbody: '#' tSYMBOL $@34 inputlist  */
                                                                                                                               {create_pps(cPOPSTREAM,0);}
    break;

  case 643: /* $@35: %empty  */
                {create_pushdbl(atoi((yyvsp[0].digits)));create_pps(cPUSHSTREAM,1);}
    break;

  case 644: /* inputbody: '#' tDIGITS $@35 inputlist  */
                                                                                {create_pps(cPOPSTREAM,0);}
    break;

  case 645: /* $@36: %empty  */
                           {create_pps(cPUSHSTREAM,1);}
    break;

  case 646: /* inputbody: '#' '(' expression ')' $@36 inputlist  */
                                                                  {create_pps(cPOPSTREAM,0);}
    break;

  case 647: /* $@37: %empty  */
                                          {add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 648: /* inputbody: tAT '(' expression ',' expression ')' $@37 prompt inputlist  */
                                                                                                                                        {create_pps(cPOPSTREAM,0);}
    break;

  case 649: /* $@38: %empty  */
                                                   {add_command(cMOVE);create_colour(1);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 650: /* inputbody: tREVERSE tAT '(' expression ',' expression ')' $@38 prompt inputlist  */
                                                                                                                                                                  {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 651: /* $@39: %empty  */
                                                                            {add_command(cMOVE);create_colour(2);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 652: /* inputbody: tCOLOUR '(' string_expression ')' tAT '(' expression ',' expression ')' $@39 prompt inputlist  */
                                                                                                                                                                                           {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 653: /* $@40: %empty  */
                                                                                                   {add_command(cMOVE);create_colour(3);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 654: /* inputbody: tCOLOUR '(' string_expression ',' string_expression ')' tAT '(' expression ',' expression ')' $@40 prompt inputlist  */
                                                                                                                                                                                                                  {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 655: /* $@41: %empty  */
                                      {create_colour(2);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 656: /* inputbody: tCOLOUR '(' string_expression ')' $@41 prompt inputlist  */
                                                                                                                                  {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 657: /* $@42: %empty  */
                                                             {create_colour(3);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 658: /* inputbody: tCOLOUR '(' string_expression ',' string_expression ')' $@42 prompt inputlist  */
                                                                                                                                                         {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 659: /* $@43: %empty  */
                                                   {create_colour(1);add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 660: /* inputbody: tAT '(' expression ',' expression ')' tREVERSE $@43 prompt inputlist  */
                                                                                                                                                                  {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 661: /* $@44: %empty  */
                                                                            {create_colour(2);add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 662: /* inputbody: tAT '(' expression ',' expression ')' tCOLOUR '(' string_expression ')' $@44 prompt inputlist  */
                                                                                                                                                                                           {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 663: /* $@45: %empty  */
                                                                                                   {create_colour(3);add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 664: /* inputbody: tAT '(' expression ',' expression ')' tCOLOUR '(' string_expression ',' string_expression ')' $@45 prompt inputlist  */
                                                                                                                                                                                                                  {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 665: /* $@46: %empty  */
    {create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 666: /* inputbody: $@46 prompt inputlist  */
                                                                               {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 667: /* prompt: %empty  */
                    {create_pushstr("?");create_print('s');}
    break;

  case 668: /* prompt: tSTRING  */
            {create_pushstr((yyvsp[0].string));create_print('s');}
    break;

  case 669: /* printintro: %empty  */
                               {create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 670: /* printintro: '#' tSYMBOL  */
                {add_command_with_sym_and_diag(cPUSHDBLSYM,dotify((yyvsp[0].symbol),FALSE),NULL);create_pps(cPUSHSTREAM,0);}
    break;

  case 671: /* printintro: '#' tDIGITS  */
                {create_pushdbl(atoi((yyvsp[0].digits)));create_pps(cPUSHSTREAM,0);}
    break;

  case 672: /* printintro: '#' '(' expression ')'  */
                           {create_pps(cPUSHSTREAM,0);}
    break;

  case 673: /* printintro: tREVERSE  */
             {create_colour(1);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 674: /* printintro: tCOLOUR '(' string_expression ')'  */
                                      {create_colour(2);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 675: /* printintro: tCOLOUR '(' string_expression ',' string_expression ')'  */
                                                            {create_colour(3);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 676: /* printintro: tAT '(' expression ',' expression ')'  */
                                          {add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 677: /* printintro: tREVERSE tAT '(' expression ',' expression ')'  */
                                                   {add_command(cMOVE);create_colour(1);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 678: /* printintro: tCOLOUR '(' string_expression ')' tAT '(' expression ',' expression ')'  */
                                                                            {add_command(cMOVE);create_colour(2);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 679: /* printintro: tCOLOUR '(' string_expression ',' string_expression ')' tAT '(' expression ',' expression ')'  */
                                                                                                  {add_command(cMOVE);create_colour(3);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 680: /* printintro: tAT '(' expression ',' expression ')' tREVERSE  */
                                                   {create_colour(1);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);add_command(cMOVE);}
    break;

  case 681: /* printintro: tAT '(' expression ',' expression ')' tCOLOUR '(' string_expression ')'  */
                                                                            {create_colour(2);add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 682: /* printintro: tAT '(' expression ',' expression ')' tCOLOUR '(' string_expression ',' string_expression ')'  */
                                                                                                  {create_colour(3);add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 685: /* goto_list: symbol_or_lineno  */
                            {create_goto((function_type!=ftNONE)?dotify((yyvsp[0].symbol),TRUE):(yyvsp[0].symbol));add_command(cFINDNOP);}
    break;

  case 686: /* goto_list: goto_list ',' symbol_or_lineno  */
                                   {create_goto((function_type!=ftNONE)?dotify((yyvsp[0].symbol),TRUE):(yyvsp[0].symbol));add_command(cFINDNOP);}
    break;

  case 687: /* gosub_list: symbol_or_lineno  */
                             {create_gosub((function_type!=ftNONE)?dotify((yyvsp[0].symbol),TRUE):(yyvsp[0].symbol));add_command(cFINDNOP);}
    break;

  case 688: /* gosub_list: gosub_list ',' symbol_or_lineno  */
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

