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
#define YYLAST   17645

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  281
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  120
/* YYNRULES -- Number of rules.  */
#define YYNRULES  687
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  2182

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
     518,   519,   520,   521,   523,   524,   525,   526,   527,   528,
     529,   530,   531,   532,   533,   534,   535,   539,   540,   541,
     542,   543,   547,   548,   549,   550,   551,   552,   555,   556,
     559,   560,   561,   562,   563,   566,   567,   570,   571,   574,
     575,   576,   577,   578,   579,   582,   583,   584,   585,   586,
     587,   588,   589,   590,   591,   592,   593,   594,   595,   596,
     597,   598,   599,   600,   601,   602,   603,   604,   605,   606,
     607,   608,   609,   610,   611,   612,   615,   616,   619,   627,
     631,   632,   633,   634,   635,   636,   637,   638,   639,   640,
     644,   649,   650,   654,   655,   656,   657,   658,   659,   660,
     661,   662,   663,   664,   665,   666,   667,   668,   669,   670,
     673,   674,   677,   677,   678,   678,   679,   680,   681,   682,
     683,   684,   685,   686,   687,   688,   689,   690,   691,   692,
     693,   694,   695,   696,   697,   698,   699,   700,   701,   702,
     703,   704,   705,   706,   707,   708,   709,   710,   713,   716,
     719,   722,   723,   724,   725,   726,   727,   728,   729,   730,
     731,   732,   733,   734,   735,   736,   737,   738,   739,   740,
     741,   742,   743,   744,   745,   746,   747,   748,   749,   750,
     751,   752,   753,   754,   755,   756,   757,   758,   759,   760,
     761,   762,   763,   764,   765,   766,   767,   768,   769,   770,
     771,   772,   773,   774,   775,   776,   777,   778,   779,   780,
     781,   782,   783,   784,   785,   786,   787,   788,   789,   790,
     791,   792,   795,   796,   797,   800,   804,   805,   806,   807,
     812,   813,   819,   820,   823,   824,   825,   826,   827,   828,
     829,   830,   831,   832,   833,   834,   835,   836,   837,   838,
     839,   842,   843,   844,   847,   848,   849,   850,   853,   854,
     857,   858,   859,   860,   863,   866,   869,   869,   872,   873,
     874,   877,   878,   881,   882,   885,   881,   890,   891,   894,
     895,   898,   899,   900,   901,   904,   905,   908,   909,   910,
     911,   914,   915,   918,   919,   920,   921,   924,   925,   926,
     929,   930,   931,   932,   935,   936,   941,   956,   935,   961,
     962,   963,   964,   965,   966,   969,   970,   973,   974,   979,
     979,   983,   984,   987,   988,   992,   994,   993,   998,   999,
     999,  1003,  1003,  1009,  1010,  1011,  1012,  1013,  1014,  1018,
    1019,  1018,  1025,  1026,  1030,  1030,  1035,  1036,  1037,  1038,
    1039,  1040,  1043,  1044,  1044,  1046,  1043,  1050,  1051,  1052,
    1053,  1054,  1055,  1058,  1058,  1063,  1064,  1067,  1068,  1071,
    1073,  1075,  1072,  1079,  1080,  1083,  1084,  1084,  1087,  1088,
    1090,  1091,  1095,  1096,  1099,  1100,  1102,  1103,  1107,  1108,
    1109,  1110,  1113,  1114,  1115,  1116,  1117,  1120,  1121,  1122,
    1125,  1125,  1126,  1126,  1127,  1127,  1128,  1128,  1129,  1129,
    1130,  1130,  1131,  1131,  1132,  1132,  1133,  1133,  1134,  1134,
    1135,  1135,  1136,  1136,  1137,  1137,  1140,  1141,  1144,  1145,
    1146,  1147,  1148,  1149,  1150,  1151,  1152,  1153,  1154,  1155,
    1156,  1157,  1160,  1161,  1163,  1164,  1167,  1168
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

#define YYPACT_NINF (-1706)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-593)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
     472, 14898, 12295, 14259,   138,   198,    28,   -65,   -51, -1706,
   -1706, -1706, -1706, -1706,   258,   258,   258,  9031, -1706, -1706,
   -1706, 14259, -1706, -1706, 14259,   -12,    34, -1706, -1706, -1706,
   12295,   -29, -1706, 12295,   108, -1706, 12295, 12295, 12295,   213,
      37,   258,  4102,  3824,  4658,   176, 12295,  7943,  9303,   210,
     -20, 12295, -1706,    68,  -212, 14259, 14259, 14259,    73,  7127,
    1557, 12295, 12295,  9575,  9847,  8215,  6583, 12295,  7399, 10119,
   10391, 12974, 14259, 14259,    80,  7671, 10663, 10935, 11207, 12295,
   12295,  6311,  6855,  5767,  6039, 11479, 11751, 13117, 13260, 13403,
      64,    -6,  8487, 14259, 13541, 14259, 14259,   -31,    96,   142,
    -132,   -17,     3,    14,    20,  4658, 14259, 14259, 14259, -1706,
     301, -1706, -1706,   190, -1706, -1706, -1706, -1706,   292,   307,
   -1706,   278, -1706, -1706, -1706, -1706, -1706, -1706, -1706, -1706,
      95,   118, -1706, -1706, -1706, -1706,   122,   130,   155,   163,
   12295,   174,   189,   201,   224,   230,   256,   246,   271,   283,
     311,   372,   378,   -96,   401,   -94,   -71,   508,   568,   579,
      53,    88,    90,   101,   585,   587,   345,   615,   433, -1706,
     -50, 14259, 12295,   611,   623,   704, -1706,   537,   541,   543,
     566,   596,   616,   622,   635,   645,   656,   658,   672,   691,
     708,   726,   739,   753,   767,   771,   781,   782,   784,   785,
     801,   813,   825,   827,   836,   856,   860,   869,   870,   882,
     884,   885,   892,   895,   901,   905,   909,   666,   696, 14259,
   -1706,   916,   917,   918,   919,   920,   931,   933,   940,   944,
     961,   982,   993,   995,  1003,  1012,  1013,  1028,  1048,  1054,
    1055,  1056,  1057,  1058,  1067,  1068,  1069,  1070,  1084,  1102,
    1113,  1119,  1120,  1141,  1151, 12295, 12295,   115, -1706,   588,
   -1706, -1706, -1706, -1706,   789,   879,   923,  1071,  1087, 14259,
     -35,   854,   292,   307,  1205, -1706, 12295, -1706, 14259, -1706,
    1238, 12295, 14657, -1706, -1706, -1706, -1706, -1706,   429,   106,
     484,   533,   688, -1706, 12295, -1706,   688, -1706, -1706, 12295,
   14657,   632,  1159,   930,  1161,     0, 12295,   -10,   115,  2110,
    1167,  1173,   981,  2110,   115,  1023,   115,  2767,  1177,  1183,
    1022, -1706, -1706,   233,   233, -1706, -1706,  1045, -1706,  8759,
   14259, 12295,    25,  2110,  1130,   246, -1706, -1706, -1706,  1164,
   12295, 14259, 14259, 14259, 14259, 13184, -1706, 12295, -1706,    -1,
   14259,  1194, -1706, -1706, 12295, 12023, -1706, -1706,  2110, -1706,
   -1706,   555,   688,    -9,    -9, -1706, 14259, 14259, 14259,    -1,
   12295, 12295, 12295, 12295, 12295, 12295, 12295, 14259, 14259, 12295,
   12295, 12295,  1285, 12295, 12295,    -1,    -1, 14259,  1203, 14259,
    1209, 14259, 14259,    -1, 14259, 14259, 14259, 14259,    -1,  1211,
   14259, 14259, 14259,    -1, 14259,    -1, 14259,  1212, 14259,    85,
     113,   208, 14259, 14259, 14259, 14259, 14259,    -1, 14259,    -1,
   14259,    -1, 14259,    -1,    -1,    -1, 14259, 14259, 14259, 14259,
   14259,    -1, 14259, 14259, 14259, 14259,    -1, 14259, 14259, 14259,
   14259, 14259, 14259, 14259,    -1, 14259, 14259, 14259, 13679, 14259,
   14259,    -1, 14259,  1218, 14259,  1219, 14259,   228, 14259,   263,
   14259,   286, 14259, 14259, 14259, 12295, 14259, 13327,   316, -1706,
     688,   688,   340, 12295, 12295, 12295, 12295,  1085,  1085,  1085,
    4936, 14259,     7,  1222,   688,   445,   564, -1706,  1426, 12295,
   12295, 12295, 12295, 14259, -1706, -1706, -1706, 12295, 12295,  1442,
   12295, 12295, 12295, 12295,  4380,  4658, 14259, -1706,   555,   555,
   12295, 12295, 14259, 14259, 12295, 14259, 14259, 14259, 14259, 14259,
   14259, 14259, 14259, 14259, 14259, 14259, 14259, 14259, 14259, 14259,
   14259, 14259, 14259, 13817, 14259, 14259, 14259,  1230, -1706, 14259,
    1231,  1232,   573,  1234, 14259, 14259, -1706, 12295, 12295, 12295,
   12295, 12295, 12295, 12295, 12295, 12295, 12295,  4658, 12295, 12295,
   12295, 12295, 12295, 12295, 12295, 12295,  5213, 14259, 14259, 14259,
   14259, 14259, 12295, 12295, 12295,  5490, 12295, 14259, 12295, 14259,
   12295, 14259, 14259,  2511, 12555, 12693, 12831, 14259, 14259,   688,
   14259,   834,  1243, 14259, 14259, 14259, 12295, 14259, 14259, 14259,
   14259, 14259, 14259, 14259,  4658, 14259, -1706, -1706, 14259, 12295,
   14259, 14259, 14259, 14259, 14259,  1244,  1245, 14259,  1085, 14259,
    1085, 14259, 14259, 14259,  1302,   123,  1046, 14259, 14259, 14259,
   14259, 14259, 14259, 14259, 14259, -1706, -1706, -1706, 12295, 12295,
   12295, 12295, 12295, 12295, 12295, 12295, 12295, 12295, 12295, 12295,
     -24, -1706, -1706, -1706,  2110,  1254,   688,  1255,  1460,  2110,
     639, -1706, -1706, -1706, -1706,  1276,  1279,  1268, -1706,  1280,
    1314,  1321, -1706,   115,  2110,  1324, -1706,   115,  2110,  1566,
     671,  1572, 14657, 12295,  1344, 14259, -1706, -1706, 12295,   115,
     670,   296,  1350,  1544,  1362,    16, -1706,  1642, -1706, -1706,
     599, 12295, 12295, -1706, -1706,   213, -1706, -1706,    52, 13603,
     688,  2110,   561, 13969, 12295,    -1,   688,   688,   688,   601,
   12295, -1706,   -10, -1706, -1706, 12295,   715, 14259, -1706, 12295,
      -1,  1376,  1392,  1401,  1402, 12295, 12295,   688,   688,   758,
   12295,  1396,    -1,  1405,    -1,  1413,    -1,    -1,   760,   688,
    1429,  1431,    -1,  1440,    -1, 13741, 12295, 12295,   762, 14259,
     769, 14259,   688,   797, 12295,   798,   688,   800,   804, 12295,
   14259,   806,   808,   829, 12295,   835, 12295,   853, 14259,   864,
   12295, 14259, 14259,   865,   868,   887,   897,   900, 12295,   904,
   12295,   908, 12295,   935, 12295, 12295, 12295,   688,   936,   938,
     688,   952, 12295,   688,   954,   956,   960, 12295,   688,   964,
     968,   688,   971,   978,   984, 12295,   998,   688,  1000, 14259,
    1008,  1011,  1015, 12295,  1021, 14259,  1035, 14259,  1036, 14259,
    1037, 14259,  1038, 14259,   688,  1044,  1051,   399, 14029,   688,
   12295, 14259, 14259,  2110,  2110,  2110,  2110,  1443,  1447,  1457,
    1464, -1706,  1129,    35, 12295, 12295, 12295, 12295, -1706,  1466,
      -1,    -1,  2110,   688,   662,  1441,  1475, 14169, 14321,  1267,
   14504, 14807, 15048,  1476,    89,  1467,  1488,  1077,  1491,  1498,
    1496,  1502,    -1, 15134,  1083,  1086, 15260,    41,   688,   688,
     688,   688,   688,  1089,   688,   688,   688,  1093,   688,   688,
    1097,   688,   688,  1099,   688, 14259,   688,  1100,   688,  1101,
   14259,    47, 14259, 14259, 14259, 14259,  1109,   688,  1430,  1489,
    1623,  1675,  1944,   480,  1982,   722,  2075,  2128,  1510,  2156,
    2171,  2194,  2258,  2414,  2434,  2550, 15283, -1706,  2728,    50,
    1110,  1111,  1118,   227, 15298, 15325,   135,   737, -1706,  2840,
    3008,   290,  3081,     8,  3101,   334,   343, -1706,   412, -1706,
     418, -1706,   444, -1706,   476,   688,   688,   509, -1706, -1706,
     510,   548,   618, 15346,  1122,  1132,  1133,  1134,   620,   636,
     642,   149,  1516,    33,  1532,  1541,   659,  3149,   667,   104,
    1144,  1146,  1150, -1706, -1706,  1154,    69,  1156,    79,  1163,
     668,   673, -1706, -1706,   688,   688,   688,   688,   688,   688,
     688, -1706, 12295, 12295,  1192,    98,  1079,    63,   274,   -39,
     -28, -1706,   -44,   -44,  1302,  1302, -1706, -1706, -1706, 14657,
   -1706, -1706, 12295, -1706, -1706, -1706, -1706,   258,   258, -1706,
   -1706,   484, -1706, -1706,   533, 12295, -1706,  1744, -1706, -1706,
   -1706, -1706, -1706, -1706, -1706, -1706,   619, 15361, 12295,   204,
    3226, 14397, -1706, -1706, 12295, 12295,  1515, 14259, -1706, -1706,
   12295, -1706,   709,  1562,  1568,  1560,  1567, 15376, 15391,  1575,
    1581, -1706, -1706, -1706, 12295,  1749,  1759, -1706,  1166, 15406,
   12295, 14259,  2110, -1706, -1706, 14259,  1175, -1706, 12295,  1582,
    1594, -1706, -1706, 15421, 15436, 14259,  1612, 14259, 12295, 12295,
   12295, 14259, 12295, 12295, 12295, 12295, 12295, 12295, 14259, 12295,
   12295,  1613,  1614, 12295,  1181, 12295,  1182, 12295,  1632, 14259,
   14259, 14259,  1634,  1185, 14259, 14259, 12295,  1636, 14259,  1643,
   12295,  1196, 14259, 15451,   688,   688, 14259, 14259, 12295, 14259,
   12295,  1645, 14259,  1646, 14259,  1647, 12295,  1648,  1649,  1650,
   12295, 12295, 12295,  1651, 14259, 12295, 12295,  1652, 14259, 12295,
   14259, 14259, 12295,  1653, 14259, 12295,  1198, 12295, 14259, 12295,
    1654, 14259,  1200, 12295,  1207, 12295,  1210, 14259,  1248, 14259,
    1249, 14259, 14259, 14259, 14259, 15472,  1259,  1260, -1706, 12295,
   12295, 12295, -1706, -1706,   115,  2110,   115,  2110, 15510, 15537,
   14657, 12295, 12295, 12295, -1706, -1706, -1706, -1706, -1706, 12295,
   12295, -1706, 12295, 12295, 12295, -1706, 14259, -1706, 14121, -1706,
   14259, -1706, -1706, 12295, 12295, 12295, 12295, 14259, 14259, 12295,
   -1706, 14259, 12295, 12295, 12295,   688, 12295, 14259,   682, -1706,
    1270,  1271,  1272,  1296, 12295, -1706, -1706, -1706, -1706, -1706,
   12295, -1706, -1706, 12295, -1706, -1706, -1706, -1706, -1706, -1706,
   -1706, -1706, -1706, -1706, -1706, 12295, -1706, -1706, 12295, 12295,
   12295, -1706, 12295, 12295, -1706, 14259, -1706, -1706, -1706, -1706,
   -1706, 12295, -1706, -1706, -1706, -1706, -1706, -1706, -1706, -1706,
   -1706, -1706, -1706, -1706, 14259, 14259, 14259, 14259, 14259, -1706,
   -1706, -1706, -1706, -1706, 14259, -1706, -1706, -1706, -1706, -1706,
   -1706, 12295, -1706, 12295, 12295, 12295,  1895, 14259, -1706,  1895,
   14259, -1706, 14259, -1706, -1706,  1442,  2002, 12295,   223,  2110,
   -1706,  1655, -1706,  1657,  1658,  1660, -1706,  1661,  1662, -1706,
   -1706, -1706,   963, 14657, -1706, -1706, -1706, 12295, 15663, 14259,
    1878, -1706, 14259,   688,   115,   670, 15684, 12295,   205,   709,
     709,  3293,  1664,  1666, -1706,  1668, -1706, -1706, -1706, -1706,
   12295, 12295, -1706, -1706, 15699,  4658,  4658, 14259, 14259,  1673,
    1297,   688, 14259, -1706, -1706, -1706, 12295, 12295,  1298, 14259,
     688,  1674, 15722,    -1,  1299,  1678,    -1,   115, 15749, 15764,
   15779,    -1,   688,  1679, 15794, 14259, 14259,  2110, 14259,  2110,
   14259,   115,  2110, 14259,  1300,   688,   688, 14259, 14259,  1306,
    1308,   422,  2110, 14259,  1309, 14259,  2110, 14259,  1310, 14259,
    1312,  1316,  2110,   688,  2110, 14259,  1318, 14259,  1322, 14259,
    2110, 14259, 14259, 14259,   115, 15809,   115,  2110,  2110, 14259,
     688,  2110,  2110, 14259,  1328,   563,  2110,   688,   688,  2110,
   14259,  1336, 15824, 12295,  2110,  1338,  2110, 14259,   688, 14259,
   15839, 14259,   570, 15854, 14259,  1339, 14259,  1340, 14259,   688,
    1347,  1348,  1349, 14259, 14259, 14259,  1680,  3326,  3410,   794,
   14259, 14259, -1706,  2110,    -1, -1706,  1682,  3505,  3585,  3600,
    4680,  4958,   686,  1683,   298,   688,  5235,  5512,  1684,    44,
     688,  1357, 15875,   688,  2110,  2110,  2110, 15911,   688, -1706,
   14259, 14259, 14259, 14259,  2110,  7421,  7693,  7965,  8509,  8781,
     980,  9053,  9325,   377,  9597,   687,  1360,  1364,   398,   546,
     692,  9869, 15934, 16066, 10141,   127,   700,   139,   701,   702,
      59, -1706, -1706, -1706,   258,   258, -1706, -1706, -1706, -1706,
   12295,  1915,  1923,  1922, 10413, 12295,   705,  1688,   576, -1706,
   12295, 16087, 14259,  1909, -1706, -1706, -1706, -1706, -1706, -1706,
    1689,  1690,  2110,  2110, 14259, -1706, -1706,   688,   688, 14259,
   12295,  1366, 16102,  2110, 12295,  1367, 14259, 14259, 12295, 14259,
   14259, 12295, 12295, 12295, 12295, 12295, 12295, 14259,   688,  1381,
    1383,  1394,  1395, 12295,  1411,  1412, 14259, 12295, 12295,  1433,
   14259,  1446,  1455, 12295,   688, 12295, 12295,  1456, 14259,  1458,
   12295,  1459,  1465,  1481,  1494, 14259,  1497,  1504, 12295, 14259,
    1508, 12295, 12295,  2110, 12295,  1511,  1514, 12295,   688, 14259,
   14259,  1527, 12295,  1529, 14259,  1530, 14259, 14259, 14259,   688,
     688,   688, -1706,  1896,  1897, 12295,  1898,  1531,   688, 12295,
     745, -1706, -1706, -1706, -1706, -1706, -1706, -1706, 14259, -1706,
   -1706, -1706, -1706, 12295, 14259, 14259, 12295,   706,   710,  1533,
     688, -1706, -1706, -1706, -1706, -1706, 12295, -1706, -1706, -1706,
   14259, -1706, -1706, -1706, 14259, 14259, 12295, -1706, 12295, -1706,
   -1706, -1706, 14259, 12295, -1706, 14259, -1706, -1706, 14259, -1706,
   -1706, -1706, 12295, -1706, -1706, -1706, -1706, -1706,  1930,   716,
   10685,  1912, 12295, 14259, 10957, 12295,   718,  1703,  1642,   709,
    1704,  1706,   709, -1706, -1706,   688,  1540,   115, 16123, 14259,
   14259,  2110, 14259,   688,   688,  1705,   688,   688,    -1, 16146,
   16161, 16176,    -1, 16191,  1542, 14259, 12295, 12295, 14259, 16206,
   12295, 14259,   688, 16221,  2110, 14259,  1549, 14259, 12295, 16236,
   16251,   115,  2110, 14259,   688, 14259, 16278, 12295, 12295, 14259,
   14259,   688, 12295, 14259,   690,  2110,   688, 12295, 16314, 16335,
   16463, 12295, 14259, 16490,  1552,   688, 14259,   698, 16505, 14259,
    1555, 14259,  1556,   688,   688, 14259, 14259, 11229, 14259, 12295,
   -1706,  1708,  1709,   143, -1706,   719, 16526,   688,  1559,  2110,
   -1706, -1706, 14259, 11501,   728,   733,   734, 11773, 12045,   743,
   12317,   746,   747,    81, 14657, 15139, 12295,  1942, -1706,  1712,
   -1706,  1713, 16547,   748,   987, 12546,  1937, 12295,   709, -1706,
   -1706, -1706, -1706, 14259, 12295,   688,   688,   688, 14259, 12295,
   12295, 14259, 12295, 12295, 12295, 14259,  1563, 16562, 16577,  1565,
   12295, 16592,  1576, 12295,  1590, 12295,  1591, 16607, 12295, 12295,
    1597,  1599, 12295, 16622, 16637,   688,   688, 16652,  1600, 12295,
   16675, 12295, 12295, 12295, 16717,  1607, 12295, 14259,   688, 14259,
   14259,  1608, 12295,  1609, 14259,   688,   688,  1924,   688,  2110,
    1718,  1719,   745, -1706, -1706, 12295, 14259,   688, -1706, -1706,
   -1706, -1706, -1706, -1706, -1706, -1706, -1706, -1706, 12295, -1706,
    1922,  1964,   655, 14657, -1706, 14259, 12295, 12295, -1706, -1706,
    1725,  1642, -1706,  1726,  1642, 16738, -1706,   688,  2110,   688,
    1728, 16864,   688, 16887,  1733, 16902,  1611, 14259, 14259, 14259,
   14259, 16929, 14259, 14259, 16950, 12295,  2110, 14259, 12295,  2110,
   16965, 14259, 12295,  2110, 12295, 14259, 14259, 14259,  2110, 14259,
   16980, 16995, 17010, 14259, 14259,  2110,   688,  1615,   688, 14259,
     812, 17025, 14259,   688, 14259, -1706, -1706, -1706, 14657, 12575,
     688,  2110, 14657, -1706, -1706,  1922,   788,   577, 17040, 12596,
    1642, 14259,   709,  1642, 12295,   709, 12295, 14259, 14259, 12295,
   14259, 14259, 14259,   688,   688,   688,  1621, 12295,   688,   688,
   12295, 17055,  1627, 17076, 12295,   688, 17114, 17141,   688,   688,
     688,   688, 12295, 14259, 12295,  1629,   688, 14259,   688, 14259,
   14259,  1631,   688,   103, -1706,  1922, 14657, -1706, -1706, -1706,
   -1706, -1706, -1706, -1706, 14259, -1706, 12295, -1706,   709,   600,
   -1706,   709, 17267, -1706, 12615,   688,   688, 17288,   688,   688,
     688, 14259,  2110,  2110, 12295, 14259, 12295,  2110, 14259, 14259,
    2110,   688, 17303, 14259,   688,  1635,   688, 14259, -1706, -1706,
   -1706,   875,  1922,   749, 12893, -1706, 14259, -1706, -1706, 12295,
   -1706, 14259,   688, 17326,   688, 17353,   688,   688, 12295,   688,
   14259,   688, -1706, -1706, -1706, -1706, -1706, -1706,  2008,  1930,
   -1706, -1706,   757,  1642, 13041,  1642,   688, 14259, 14259, 17368,
     688, -1706, -1706, -1706, -1706,   709, -1706,   709,  1638,   688,
   14259,  1642, -1706,  1642, -1706, 14259,   688,   709,   709,   688,
   -1706, -1706
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int16 yydefact[] =
{
       0,   257,     0,     0,     0,   521,     0,     0,     0,   251,
     544,   579,   584,    18,     0,     0,     0,     0,    31,    33,
     522,     0,   506,   506,     0,   523,    25,    27,   559,   571,
       0,   668,    55,    67,     0,   248,   249,     0,     0,     0,
       0,    65,     0,     0,     0,     0,     0,     0,     0,   258,
     259,     0,   239,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   125,     0,     0,     0,     0,     0,
       0,     0,     0,   240,     0,     0,     0,     0,     0,     2,
       9,    17,     8,     0,    12,    46,    48,    14,    29,    30,
      28,     0,    20,    21,    24,    23,    22,    35,    36,   494,
     372,   279,   495,   496,   497,   282,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   330,
       0,     0,     0,     0,     0,     0,   469,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   293,     0,     0,     0,     0,
       0,     0,     0,   432,   435,   438,   441,     0,     0,     0,
     471,     0,   334,   472,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   311,   313,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   280,     0,
     386,   366,   371,   281,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     1,     0,   506,     0,   506,
       0,     0,    16,   499,   498,    37,    38,    45,     0,     0,
       0,     0,    19,    50,   508,    51,    49,   524,    26,     0,
      16,   603,     0,   672,     0,     0,   632,   664,    69,    68,
       0,     0,    70,   250,    60,     0,    62,     0,   624,   626,
      63,   622,   628,     0,     0,   629,   491,    64,    66,     0,
     235,     0,     0,   683,     0,    94,   237,    88,    47,     0,
       0,     0,     0,     0,     0,     0,    76,     0,    57,    81,
       0,     0,    96,    95,     0,     0,   260,   261,   238,    13,
      15,     0,   252,     0,     0,    87,     0,     0,     0,     0,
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
       0,     0,     0,     0,   253,     0,     0,     7,     0,     0,
       0,     0,     0,     0,   513,   506,   506,     0,     0,   356,
       0,     0,     0,     0,     0,     0,     0,   462,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   329,     0,
       0,     0,     0,     0,     0,     0,   468,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   470,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   506,   506,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   378,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     3,   354,   352,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     4,     5,     6,   350,     0,   262,     0,     0,   580,
       9,    39,    40,    41,    43,   527,   528,    32,   525,   533,
     534,    34,   531,   511,   512,   507,   509,   564,   563,     0,
       9,     0,    16,     0,     0,     0,   669,   670,     0,   635,
     637,    52,     0,     0,     0,     0,    56,   666,   506,   506,
       0,     0,     0,   506,   506,     0,   493,   492,     0,     0,
     236,   682,     0,     0,     0,     0,    98,    75,   102,     0,
       0,    80,   664,   269,   268,     0,     0,     0,    77,     0,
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
       0,     0,     0,   131,   130,   132,   133,   277,     0,     0,
       0,   241,     0,     0,     0,     0,     0,     0,    10,     0,
       0,     0,   351,   267,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   316,   320,
     317,   321,   486,     0,   485,   475,   474,     0,   477,   476,
       0,   479,   478,     0,   482,     0,   480,     0,   326,     0,
       0,     0,     0,     0,     0,     0,     0,   467,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   412,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   294,     0,
       0,     0,     0,     0,     0,     0,     0,   433,     0,   436,
       0,   439,     0,   442,     0,   331,   332,     0,   335,   473,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   312,   314,     0,     0,     0,     0,     0,
       0,     0,   284,   387,   381,   383,   385,   382,   384,   379,
     380,   283,     0,     0,   359,   361,   363,   360,   362,   357,
     358,   377,   374,   373,   375,   376,   504,   505,   545,    16,
     591,   589,     0,   590,   586,   588,   585,     0,     0,   506,
     506,     0,   506,   506,     0,     0,   561,   565,   578,   576,
     577,   574,   573,   575,   572,   593,     9,     0,     0,     0,
       0,     0,   633,    53,    54,     0,     0,     0,   640,   642,
       0,   667,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   623,   630,   631,     0,     0,     0,   272,   271,   275,
       0,     0,   390,    58,    78,     0,    91,    82,     0,     0,
       0,    71,    72,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   123,   167,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   506,     0,
       0,     0,   242,   243,   244,   245,   246,   247,     0,     0,
      16,     0,     0,     0,   519,   520,   514,   454,   346,     0,
       0,   445,     0,     0,     0,   455,     0,   456,     0,   449,
       0,   367,   368,     0,     0,     0,     0,     0,     0,     0,
     490,     0,     0,     0,     0,   481,     0,     0,     0,   327,
       0,     0,     0,     0,     0,   391,   392,   393,   394,   395,
       0,   396,   398,     0,   399,   401,   402,   364,   408,   409,
     403,   405,   406,   407,   404,     0,   411,   416,     0,     0,
       0,   415,     0,     0,   292,     0,   289,   295,   296,   417,
     344,     0,   418,   345,   297,   298,   431,   434,   437,   440,
     333,   301,   299,   300,     0,     0,     0,     0,     0,   305,
     424,   306,   430,   429,     0,   315,   425,   307,   426,   308,
     428,     0,   309,     0,     0,     0,     0,     0,   339,     0,
       0,   341,     0,   461,   349,   355,   353,     0,     9,   587,
     684,    42,   686,    44,     0,     0,   526,     0,     0,   532,
     510,   562,   568,    16,   605,   606,   604,     0,     0,     0,
     673,   671,     0,   638,   636,   637,     0,     0,     0,     0,
       0,     0,   618,   620,   665,   615,   500,   502,   506,   506,
       0,     0,   625,   627,    73,     0,     0,     0,     0,     0,
      99,   140,     0,    79,   388,   389,     0,     0,     0,     0,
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
       0,     0,     0,     0,     0,   463,     0,     0,     0,     0,
     464,   487,     0,   484,   322,   323,   324,     0,   483,   328,
       0,     0,     0,     0,   466,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   583,   582,   581,     0,     0,   529,   530,   535,   536,
       0,     0,     0,   594,     0,     0,     0,     0,     0,   634,
       0,     0,     0,   654,   641,   643,   644,   506,   506,   616,
       0,     0,    59,    61,     0,   273,   274,   270,   276,     0,
       0,    92,    85,    86,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   122,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   157,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   210,     0,     0,     0,     0,   216,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   230,
     124,   129,   278,     0,     0,     0,     0,   255,   256,     0,
     537,   443,   444,   446,   447,   448,   457,   458,     0,   459,
     369,   370,   342,     0,     0,     0,     0,     0,     0,     0,
     318,   397,   400,   410,   285,   286,     0,   288,   413,   414,
       0,   290,   419,   302,     0,     0,     0,   420,     0,   422,
     337,   310,     0,     0,   348,     0,   451,   338,     0,   453,
     340,   365,     0,   685,   687,   566,   569,   560,   609,   675,
       0,   674,     0,     0,     0,     0,     0,     0,   666,     0,
       0,     0,     0,   501,   503,    74,     0,   100,     0,     0,
       0,   106,     0,   111,   114,     0,   109,   112,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   153,     0,   154,     0,     0,     0,     0,   158,
       0,   164,   165,     0,   173,     0,   175,     0,     0,     0,
       0,   183,     0,     0,     0,   197,   200,     0,     0,     0,
       0,     0,     0,     0,     0,   219,     0,     0,     0,     0,
       0,     0,     0,   231,   232,     0,     0,     0,     0,     0,
      90,   540,   541,     0,   538,     0,     0,   488,     0,   325,
     465,   336,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   555,    16,   257,     0,   607,   679,     0,
     676,     0,     0,     0,   646,     0,   656,     0,     0,   645,
     619,   621,   617,     0,     0,   139,    84,   103,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   179,   180,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   218,     0,
       0,     0,     0,     0,     0,   265,   266,     0,   264,   254,
       0,     0,     0,   515,   460,     0,     0,   319,   287,   291,
     303,   304,   421,   423,   427,   347,   450,   452,     0,   546,
     567,     9,   613,    16,   595,     0,     0,     0,   639,   658,
       0,   666,   648,     0,   666,     0,   655,    97,   101,   118,
       0,     0,   115,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   161,     0,     0,   159,
       0,     0,     0,   176,     0,     0,     0,     0,   196,     0,
       0,     0,     0,     0,     0,   217,   220,     0,   222,     0,
       0,     0,     0,   228,     0,   542,   543,   539,    16,     0,
     489,   556,    16,   614,   610,   608,     0,     0,     0,     0,
     666,     0,     0,   666,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   134,   135,   137,     0,     0,   146,   141,
       0,     0,     0,     0,     0,   168,     0,     0,   177,   181,
     189,   194,     0,     0,     0,     0,   214,     0,   221,     0,
       0,     0,   263,     9,   343,   547,    16,   602,   599,   600,
     601,   597,   598,   596,     0,   680,     0,   677,     0,     0,
     647,     0,     0,   657,     0,   117,   108,     0,   119,   113,
     234,     0,   150,   155,     0,     0,     0,   166,     0,     0,
     213,   208,     0,     0,   223,     0,   226,     0,   518,   517,
     516,     0,   611,     0,     0,   659,     0,   660,   649,     0,
     650,     0,   142,     0,   160,     0,   172,   174,     0,   206,
       0,   224,   550,   552,   553,   554,   549,   551,   557,   609,
     681,   678,     0,   666,     0,   666,   116,     0,     0,     0,
     225,   558,   548,   612,   662,     0,   652,     0,   151,   162,
       0,   666,   661,   666,   651,     0,   207,     0,     0,   152,
     663,   653
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
   -1706, -1706, -1706,  -224, -1706, -1706,  2009,   814, -1706, -1706,
   -1706, -1706, -1706, -1706, -1706,  1970,   532, -1706, -1706,  -368,
      -3, -1706,  1972,  1813, -1706, -1706,  -360,  -495,  2519, -1706,
    1319,   -34,   -14, -1706,     4,    11,   177, -1706, -1706,   985,
    2026, -1706, -1706, -1706, -1706, -1706, -1706, -1706,   991, -1706,
     996, -1706,   109, -1706, -1706, -1706, -1706, -1706, -1706, -1706,
   -1706, -1706, -1706, -1706,   473, -1706, -1706, -1706, -1706, -1706,
   -1706, -1706, -1706, -1706, -1706, -1706, -1706, -1706, -1706, -1706,
   -1706, -1706, -1706, -1706, -1706, -1706, -1706, -1706, -1706,  -107,
   -1706, -1706, -1706, -1245, -1706, -1706, -1706,  1342, -1706, -1706,
     679,  1326, -1706, -1706, -1706, -1706, -1706, -1706, -1706, -1706,
   -1706, -1706, -1706, -1706, -1706, -1705, -1706,   -18, -1706, -1706
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
       0,     6,   109,   110,   488,  1210,   111,   112,   290,   291,
    1037,  1038,   307,   722,   113,   114,   725,   115,   116,   848,
     257,   258,   117,   345,  1013,  1012,   733,   734,   346,   260,
     325,   261,   285,   312,   262,   263,   293,   294,   675,   676,
     120,   864,  1506,  2018,  2120,  1216,   121,   667,   668,   671,
     672,  1833,  1834,   122,   280,  1337,  2022,  2121,  2148,  1949,
    2162,   123,   299,  1047,   679,  1352,  1854,  1572,  1855,   124,
     300,  1054,   125,   281,  1029,  1563,   126,   282,  1036,   127,
     681,  1353,  1738,  2026,  2083,   128,   682,  1356,  1954,  1857,
    2076,  2149,  2024,  1374,  1752,  1375,   320,   321,   327,   691,
    1062,   696,  1369,  1370,  1749,  1961,  2033,  2155,  2173,  1748,
    1964,  2030,  2153,  2171,   697,  1072,   306,   334,  1341,  1343
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
     270,   286,   287,   723,   686,   118,   326,   687,   272,   651,
     276,   723,   119,   879,   881,   273,   297,   513,   292,   516,
    1068,   296,   753,  1069,   278,   338,   339,   328,   275,   302,
     308,   303,   304,   645,   314,   316,   712,   644,   645,   332,
     129,   298,   518,  1868,   132,   133,   134,   322,   692,   645,
     693,   694,   362,   363,   364,   129,   723,   272,   660,   132,
     133,   134,  1082,   540,   273,   517,   361,   473,   409,   410,
     411,  1732,     7,     8,   514,   357,   680,   627,   628,   629,
     630,   631,   632,   633,   457,   459,   461,   483,   519,   463,
     468,   470,   471,   472,  1948,   627,   628,   629,   630,   631,
     632,   633,   482,   484,   485,   486,   464,   636,   637,   541,
     849,   850,   310,   311,   638,   639,   640,   641,   642,   643,
     644,   645,   636,   637,  1584,  1585,   663,   664,  2118,   638,
     639,   640,   641,   642,   643,   644,   645,   642,   643,   644,
     645,   412,     7,     8,   636,   637,   477,  2119,   878,   880,
     474,   638,   639,   640,   641,   642,   643,   644,   645,   627,
     628,   629,   630,   631,   632,   633,   523,   524,   542,   636,
     637,   641,   642,   643,   644,   645,   638,   639,   640,   641,
     642,   643,   644,   645,   365,   627,   628,   629,   630,   631,
     632,   633,   413,   627,   628,   629,   630,   631,   632,   633,
     295,   526,   527,   529,   530,   627,   628,   629,   630,   631,
     632,   633,   525,   277,   532,   533,   589,   318,   319,   627,
     628,   629,   630,   631,   632,   633,    20,   279,   462,   648,
     649,    25,   646,   647,   648,   649,   129,   634,    53,  1561,
     132,   133,   134,   646,   647,   648,   649,   528,   634,   531,
     996,   305,   998,   625,   476,  1002,  2032,   340,   341,  2035,
     534,   478,   283,   634,   342,   284,   650,  1562,   724,   352,
     695,   343,   100,   101,   102,   656,   724,   475,   688,   634,
     634,   479,   489,   490,   854,  1291,   118,  1292,   344,   706,
     707,   673,   480,   119,  1070,   491,   677,   634,   481,   353,
     354,   355,   494,   689,   118,   634,   356,   634,   323,   324,
    1314,   119,  1315,   634,  1203,   646,   647,   648,   649,   634,
    1240,   724,   634,   323,   324,  2088,  1249,   710,  2091,  1277,
     646,   647,   648,   649,   646,   647,   648,   649,   716,   717,
     718,   719,   100,   101,   102,   487,  1327,   726,  1328,   643,
     644,   645,   646,   647,   648,   649,  1330,   634,  1331,   506,
     507,   634,   780,   737,   738,   739,  1226,   492,  1227,   646,
     647,   648,   649,   277,   748,   749,   634,   646,   647,   648,
     649,  1321,   493,  1322,   758,   634,   760,   634,   762,   763,
     781,   765,   766,   767,   768,   634,   279,   771,   772,   773,
     495,   775,  1002,   777,  1725,   779,  1726,   634,   496,   783,
     784,   785,   786,   787,  1284,   789,  1728,   791,  1729,   793,
    1932,   634,  1933,   797,   798,   799,   800,   801,  1312,   803,
     804,   805,   806,   497,   808,   809,   810,   811,   812,   813,
     814,   498,   816,   817,   818,   820,   821,   822,  2165,   824,
    2167,   826,   500,   828,   655,   830,   657,   832,  1056,   834,
     835,   836,   837,   839,   661,   662,  2177,   501,  2178,   627,
     628,   629,   630,   631,   632,   633,   634,   634,   853,   502,
     634,  1359,  1582,  1360,  1583,   782,   875,   876,   665,   666,
     863,   512,   627,   628,   629,   630,   631,   632,   633,   634,
     634,   874,   503,   877,  1869,   829,  1281,  1872,   504,   884,
     885,   537,   887,   888,   889,   890,   891,   892,   893,   894,
     895,   896,   897,   898,   899,   900,   901,   902,   903,   904,
     906,   907,   908,   909,   505,   634,   911,   669,   670,   928,
     831,   916,   917,   636,   637,   646,   647,   648,   649,   508,
     638,   639,   640,   641,   642,   643,   644,   645,   634,   731,
     732,   509,   634,   833,   939,   940,   941,   942,   943,  1289,
     634,   946,  1063,  1064,   951,  1688,   953,  1689,   955,   956,
     958,   960,   962,   964,   965,   966,   982,   967,   634,   510,
     970,   971,   972,   841,   974,   975,   976,   977,   978,   979,
     980,   981,   983,  1075,  1076,   986,   634,   988,   989,   990,
     991,   992,   634,  1294,   995,   634,   997,   842,   999,  1000,
    1001,   520,  1295,  1966,  1004,  1005,  1006,  1007,  1008,  1009,
    1010,  1011,   635,   627,   628,   629,   630,   631,   632,   633,
     627,   628,   629,   630,   631,   632,   633,  1085,  1086,   634,
     511,   636,   637,  1030,  1710,  1031,  1711,  1032,   638,   639,
     640,   641,   642,   643,   644,   645,  1214,  1215,  1354,  1355,
     634,   634,   865,   866,   326,  1716,  1193,  1717,  -592,   515,
    1033,   521,  1059,  1034,   634,  1048,   118,  1049,  1035,  1050,
     634,  1296,   522,   119,   634,   636,   637,  1297,   535,  1628,
     536,  2023,   638,   639,   640,   641,   642,   643,   644,   645,
    1088,   539,  1051,  1372,  1373,  1052,   634,   634,   636,   637,
    1053,  1061,   856,  1298,  1096,   638,   639,   640,   641,   642,
     643,   644,   645,   636,   637,     1,     2,     3,     4,     5,
     638,   639,   640,   641,   642,   643,   644,   645,   634,  1831,
    1832,   646,   647,   648,   649,  1299,  1124,  1260,  1126,  1261,
     627,   628,   629,   630,   631,   632,   633,  1133,   627,   628,
     629,   630,   631,   632,   633,  1141,  1858,  1859,  1144,  1145,
     538,   634,   634,   984,   985,   636,   637,  2090,  1300,  1301,
    2093,   544,   638,   639,   640,   641,   642,   643,   644,   645,
     636,   637,  2077,   545,  2078,  1338,  2079,   638,   639,   640,
     641,   642,   643,   644,   645,   547,  1176,   546,   634,   548,
     634,   549,  1182,  1718,  1184,  1719,  1186,  1302,  1188,  2080,
    1190,  1555,  2081,   587,  1557,   634,   634,  2082,  1196,  1197,
    1649,   857,   634,  2125,   550,   634,  2128,  1659,   634,   634,
     914,  1204,  1206,  1743,  2084,  1002,  2085,   636,   637,   646,
     647,   648,   649,   588,   638,   639,   640,   641,   642,   643,
     644,   645,   634,   634,   551,  1073,  1074,  2126,  1091,  2127,
    1079,  1080,   627,   628,   629,   630,   631,   632,   633,  2142,
     634,  2143,   634,  2144,   552,   735,   736,  1303,   652,  1309,
     553,   740,  1245,   646,   647,   648,   649,  1248,   634,  1250,
    1251,  1252,  1253,   554,   634,  1310,  2145,   756,   757,  2146,
    2172,  1311,  2174,   555,  2147,   764,   646,   647,   648,   649,
     769,   634,  2180,  2181,   556,   774,   557,   776,  1318,   634,
     634,   646,   647,   648,   649,   634,  1320,  1333,   525,   788,
     558,   790,  1334,   792,   634,   794,   795,   796,   634,   634,
     634,  1529,   634,   802,   634,  1686,  1713,  1909,   807,   559,
     634,  1720,   634,   634,   634,  1919,   815,   634,   634,  1727,
    1730,  1731,   634,   823,  1741,  1840,   560,   634,   684,  1841,
     634,   634,  1095,   646,   647,   648,   649,  1866,  1934,  1263,
     634,  1264,  1570,  1571,   561,   634,   634,  1939,   646,   647,
     648,   649,  1940,  1941,  1285,   634,  1286,   562,   634,   634,
     634,   634,  1944,  1340,  1342,  1946,  1947,  1958,  2150,   634,
     634,   563,   634,   118,   634,  1105,  2164,  1114,   528,  1123,
     119,   634,   673,   636,   637,   564,  1125,  1959,  1960,   565,
     638,   639,   640,   641,   642,   643,   644,   645,  1363,   566,
     567,  1364,   568,   569,  1368,   646,   647,   648,   649,   634,
     634,  1675,   634,  1676,  1127,  1129,   634,  1130,   634,   570,
     634,  1131,   531,  1134,   634,  1135,   636,   637,  1390,  2069,
     847,   571,  1391,   638,   639,   640,   641,   642,   643,   644,
     645,   634,  1398,   572,  1400,   573,  1136,   634,  1404,   636,
     637,  1407,  1138,   968,   574,  1412,   638,   639,   640,   641,
     642,   643,   644,   645,  1421,   634,  1424,  1425,  1426,  1573,
    1140,  1429,  1430,  1431,   575,  1434,   634,   634,   576,  1438,
     634,  1142,  1146,  1440,  1441,  1147,  1443,   577,   578,  1446,
     639,  1448,   641,   642,   643,   644,   645,  1454,  1456,   634,
     579,  1460,   580,   581,  1148,  1464,  1465,  1467,  1468,   634,
     582,  1471,   634,   583,  1149,  1475,   634,  1150,  1478,   584,
     634,  1152,  1482,   585,  1485,  1154,  1487,   586,  1489,  1490,
    1491,  1492,   636,   637,   590,   591,   592,   593,   594,   638,
     639,   640,   641,   642,   643,   644,   645,   634,   634,   595,
     634,   596,  1156,  1160,   118,  1161,  1344,  1345,   597,  1347,
    1348,   119,   598,  1512,   634,  1514,   634,  1515,   634,  1162,
     534,  1164,   634,  1165,  1520,  1521,   634,  1166,  1523,   599,
     634,  1168,   658,   634,  1528,  1169,   541,  1090,  1170,   653,
     634,   646,   647,   648,   649,  1171,   634,  1706,   700,  1707,
     600,  1172,  1098,   639,   640,   641,   642,   643,   644,   645,
     634,   601,   634,   602,  1108,  1174,  1110,  1175,  1112,  1113,
     634,   603,  1543,   634,  1117,  1177,  1119,   634,  1178,   731,
     604,   605,  1179,   634,   646,   647,   648,   649,  1181,   705,
     701,  1545,  1546,  1547,  1548,  1549,   606,   634,   634,   634,
     634,  1550,  1183,  1185,  1187,  1189,   634,   646,   647,   648,
     649,  1191,   708,   634,  1556,  1003,   607,  1558,  1192,  1559,
     636,   637,   608,   609,   610,   611,   612,   638,   639,   640,
     641,   642,   643,   644,   645,   613,   614,   615,   616,   634,
     646,   647,   648,   649,  1230,   634,  1576,   118,   634,  1578,
    1237,   634,   617,  1238,   119,   634,  1241,  1595,  1596,   634,
    1242,   634,   634,   634,  1243,  1496,  1244,  1246,  1247,   645,
     618,   634,   634,   634,  1597,  1598,  1254,  1278,  1279,  1601,
     634,   619,  1212,  1213,   634,  1280,  1605,   620,   621,  1305,
     646,   647,   648,   649,   634,   634,   634,   713,  1202,  1306,
    1307,  1308,  1618,  1619,  1235,  1620,   634,  1621,   634,   622,
    1622,  1323,   634,  1324,  1624,  1625,   634,  1325,   634,   623,
    1629,  1326,  1631,  1329,  1632,   634,  1634,   683,   634,   685,
    1332,   714,  1637,  1387,  1639,   698,  1641,   634,  1642,  1643,
    1644,   699,  1392,   634,   634,   703,  1646,   634,  1418,  1420,
    1647,   704,  1428,   646,   647,   648,   649,  1650,   634,   858,
     634,   727,   634,  1437,  1655,  1473,  1656,  1479,  1658,   634,
     759,  1661,   634,  1663,  1481,  1665,   761,  1484,   770,   778,
    1669,  1670,  1671,   636,   637,   825,   827,  1677,  1678,   855,
     638,   639,   640,   641,   642,   643,   644,   645,   910,   912,
     913,   915,   638,   639,   640,   641,   642,   643,   644,   645,
     634,   634,   969,   993,   994,  1486,  1488,  1697,  1698,  1699,
    1700,   634,   634,  1026,  1027,  1028,  1494,  1495,   646,   647,
     648,   649,   634,   634,   634,  1041,  1221,  1530,  1531,  1532,
    1733,  1734,   636,   637,  1039,  1590,  1591,  1040,  1042,   638,
     639,   640,   641,   642,   643,   644,   645,   677,   634,   634,
     634,   634,   634,  1533,  1600,  1604,  1609,  1623,   634,  1746,
     634,   634,   634,  1626,   634,  1627,  1630,  1633,   634,  1635,
     634,  1755,  1043,  1636,   634,  1638,  1756,  1757,  1044,  1640,
     634,  1045,  1066,  1763,  1764,  1648,  1766,  1767,   634,  1046,
     634,   634,   634,  1651,  1774,  1654,  1662,  1664,  1055,   634,
     634,   634,  1058,  1782,  1666,  1667,  1668,  1786,  1065,   634,
    1950,  1951,   634,  1791,  1694,  1794,   634,  1714,   634,   634,
    1067,  1715,  1801,  1759,  1762,  1804,  1806,   370,   371,   372,
     373,   374,  1071,   634,  1099,   634,  1814,  1815,  1775,  1817,
    1776,  1820,   375,  1822,  1823,  1824,   634,   634,   376,   377,
    1100,  1777,  1778,  1107,   378,   379,   380,   381,   382,   383,
    1101,  1102,  1109,   634,   634,  1835,   636,   637,  1780,  1781,
    1111,  1837,  1838,   638,   639,   640,   641,   642,   643,   644,
     645,   646,   647,   648,   649,   634,  1115,  1844,  1116,  1255,
    1785,  1845,  1846,   646,   647,   648,   649,  1118,   634,  1849,
    1217,  1198,  1851,  1787,  1199,  1852,   384,   634,   634,  2025,
     634,   634,  1788,  1793,  1200,  1795,  1797,   634,   636,   637,
    1863,  1201,  1798,  1211,  1228,   638,   639,   640,   641,   642,
     643,   644,   645,   634,  1218,  1225,  1875,  1876,  1799,  1877,
     646,   647,   648,   649,  1750,  1751,   634,  1229,  1256,   634,
    1231,  1800,  1886,  1233,  1802,  1889,   634,  1232,  1892,  1234,
     634,  1803,  1894,   634,  1896,  1807,   634,  1351,  1811,  1267,
    1900,  1812,  1901,  1367,  2073,  1313,  1905,  1906,  2075,   634,
    1908,   634,   634,   634,  1816,   634,  1819,  1821,  1829,  1915,
    1842,  1316,   634,  1918,   634,   259,  1921,  1873,  1923,  1885,
    1317,   634,  1925,  1926,   634,  1928,  1895,   634,   634,  1917,
     289,   634,  1922,  1924,  1385,   634,  1936,   634,  1378,  1937,
    1977,  1376,  1980,   301,  1386,  1379,   309,  1377,   634,   313,
     315,   317,  2122,  1983,  1382,   333,   333,   333,   118,   118,
    1383,  1394,   634,   634,   358,   119,   119,  1985,  1987,   634,
    1967,   634,   634,  1395,  1991,  1969,  1992,  1997,  1972,   634,
     634,   634,  1976,   634,  2004,  2009,  2012,   634,  2042,  1399,
    1415,  1416,  2067,   634,   646,   647,   648,   649,  2101,   634,
     732,   634,  1257,   634,  2105,   467,  2113,   634,  2117,  1423,
     634,  1427,  2140,  1433,  2006,  2175,  2007,  2008,   333,  2010,
    1435,  2013,  1445,  1447,  1449,  1451,  1452,  1453,  1459,  1463,
    1470,  1477,  1564,  2020,  1565,  1608,  1577,  1566,  1611,  1567,
    1568,  1569,  1587,  1615,  1588,  1589,   646,   647,   648,   649,
    1599,  1606,  2027,   499,  1258,  1610,  1616,   118,  1736,  1672,
    1680,  1737,  1687,  1692,   119,    -9,  1742,  1747,  1753,  1754,
    1861,  1825,  1826,  1828,  2043,  2044,  2045,  2046,  1856,  2048,
    2049,  1867,  1878,  1870,  2052,  1871,  1930,  1931,  2055,  1953,
    1955,  1956,  2058,  2059,  2060,  1963,  2061,  2015,  2016,  2014,
    2065,  2066,  -570,  2031,  2034,  2037,  2068,   636,   637,  2071,
    2040,  2072,  2161,   271,   638,   639,   640,   641,   642,   643,
     644,   645,   118,   359,  1502,   360,   118,  1083,  2089,   119,
    1350,   274,  1346,   119,  2095,  2096,  1679,  2098,  2099,  2100,
    1349,  2017,  2163,  1735,  1579,   636,   637,  1081,  1093,     0,
       0,  1693,   638,   639,   640,   641,   642,   643,   644,   645,
    2111,     0,     0,     0,  2114,   636,  2115,  2116,   624,   626,
       0,     0,   638,   639,   640,   641,   642,   643,   644,   645,
     118,  2123,     0,     0,     0,     0,     0,   119,     0,   654,
       0,     0,     0,     0,   659,     0,     0,     0,  2132,     0,
       0,     0,  2134,     0,     0,  2136,  2137,   674,     0,     0,
    2139,     0,   678,     0,  2141,     0,     0,     0,     0,   690,
       0,     0,     0,  2152,     0,     0,     0,     0,  2156,     0,
       0,     0,     0,     0,     0,     0,     0,  2160,   636,   637,
       0,     0,   709,     0,   711,   638,   639,   640,   641,   642,
     643,   644,   645,     0,  2168,  2169,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,  2176,     0,     0,
       0,     0,  2179,   636,   637,     0,     0,     0,     0,     0,
     638,   639,   640,   641,   642,   643,   644,   645,     0,     0,
       0,   636,   637,     0,     0,     0,     0,   755,   638,   639,
     640,   641,   642,   643,   644,   645,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   646,   647,   648,   649,   636,
     637,     0,     0,  1259,     0,     0,   638,   639,   640,   641,
     642,   643,   644,   645,   636,   637,     0,     0,     0,     0,
       0,   638,   639,   640,   641,   642,   643,   644,   645,     0,
       0,     0,     0,   646,   647,   648,   649,   636,   637,     0,
       0,  1262,     0,     0,   638,   639,   640,   641,   642,   643,
     644,   645,     0,   646,   647,   648,   649,     0,   838,     0,
       0,     0,     0,     0,     0,     0,   843,   844,   845,   846,
       0,     0,     0,   852,     0,     0,     0,     0,     0,     0,
    1879,     0,     0,     0,  1883,   862,     0,     0,     0,     0,
     867,   868,     0,   869,   870,   871,   872,   333,   333,     0,
       0,   636,   637,     0,   883,     0,     0,   886,   638,   639,
     640,   641,   642,   643,   644,   645,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   646,   647,   648,   649,
       0,     0,     0,     0,  1265,     0,     0,     0,     0,     0,
     918,   919,   920,   921,   922,   923,   924,   925,   926,   927,
     333,   929,   930,   931,   932,   933,   934,   935,   936,   938,
       0,   646,   647,   648,   649,   944,   945,   947,   949,   950,
       0,   952,     0,   954,     0,     0,     0,     0,     0,   646,
     647,   648,   649,     0,     0,     0,     0,  1266,     0,   973,
       0,     0,     0,     0,     0,     0,     0,   333,     0,     0,
       0,     0,   987,     0,     0,     0,     0,   646,   647,   648,
     649,     0,     0,     0,     0,  1268,     0,     0,     0,     0,
       0,     0,   646,   647,   648,   649,     0,     0,     0,     0,
    1269,  1014,  1015,  1016,  1017,  1018,  1019,  1020,  1021,  1022,
    1023,  1024,  1025,     0,     0,   646,   647,   648,   649,     0,
       0,     0,     0,  1270,     0,     0,     0,   636,   637,     0,
       0,     0,     0,     0,   638,   639,   640,   641,   642,   643,
     644,   645,     0,     0,     0,     0,  1057,   636,   637,     0,
       0,  1060,     0,     0,   638,   639,   640,   641,   642,   643,
     644,   645,     0,     0,  1077,  1078,   131,     0,     0,     0,
       0,   135,     0,     0,     0,     0,     0,  1089,     0,   646,
     647,   648,   649,  1092,     0,     0,     0,  1271,     0,     0,
       0,     0,   137,     0,     0,     0,     0,     0,  1103,  1104,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   349,   351,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   369,     0,
     385,   386,   388,   390,   393,   398,   399,   403,   405,   407,
       0,     0,     0,  1143,   417,   419,   421,   423,   424,   425,
     431,   436,   444,   451,   453,   455,     0,     0,     0,     0,
       0,     0,     0,   636,   637,     0,     0,   150,     0,   151,
     638,   639,   640,   641,   642,   643,   644,   645,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   155,
     156,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,  1195,     0,     0,     0,   264,   265,     0,
       0,   266,   267,   164,     0,     0,     0,  1205,  1207,  1208,
    1209,   166,     0,     0,   167,     0,     0,   168,   169,   268,
       0,     0,     0,   171,   172,   646,   647,   648,   649,     0,
       0,   543,     0,  1272,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   646,   647,   648,   649,     0,
       0,     0,     0,  1273,     0,   198,   199,   200,     0,     0,
       0,   204,   205,   206,     0,   208,     0,   210,   211,   212,
       0,     0,     0,     0,   217,   218,     0,     0,   221,   222,
       0,   224,   225,   226,   227,   228,   229,     0,     0,   232,
       0,   234,     0,   236,     0,     0,   238,     0,   240,     0,
       0,   242,     0,     0,   244,   245,     0,   246,   247,     0,
     249,     0,   251,     0,     0,     0,     0,     0,     0,     0,
     254,     0,     0,     0,     0,     0,     0,     0,     0,   269,
     957,   636,   637,     0,     0,     0,     0,     0,   638,   639,
     640,   641,   642,   643,   644,   645,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   646,   647,   648,   649,  1335,  1336,     0,     0,  1274,
     636,   637,     0,     0,     0,     0,     0,   638,   639,   640,
     641,   642,   643,   644,   645,  1339,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   674,   715,
       0,     0,     0,     0,     0,     0,   721,     0,     0,     0,
       0,  1358,     0,   728,   730,     0,     0,  1365,  1366,     0,
       0,     0,     0,  1371,     0,     0,     0,     0,     0,   741,
     742,   743,   744,   745,   746,   747,     0,  1384,   750,   751,
     752,     0,   754,   636,   637,     0,     0,     0,     0,     0,
     638,   639,   640,   641,   642,   643,   644,   645,     0,     0,
       0,     0,  1402,     0,     0,     0,     0,  1408,  1409,  1410,
       0,     0,     0,  1414,     0,     0,  1417,     0,  1419,     0,
    1422,     0,     0,     0,     0,     0,     0,     0,     0,  1432,
       0,     0,     0,  1436,     0,     0,     0,     0,     0,     0,
       0,  1442,     0,  1444,     0,     0,     0,     0,     0,  1450,
       0,     0,     0,  1455,  1457,  1458,     0,     0,  1461,  1462,
       0,     0,  1466,     0,     0,  1469,     0,     0,  1472,     0,
    1474,     0,  1476,     0,     0,     0,  1480,     0,  1483,   646,
     647,   648,   649,     0,     0,     0,     0,  1276,   859,   860,
     861,     0,  1497,  1498,  1499,     0,     0,     0,     0,     0,
       0,     0,     0,     0,  1503,     0,     0,     0,     0,   882,
       0,     0,  1507,  1508,     0,  1509,  1510,  1511,   646,   647,
     648,   649,     0,     0,   702,     0,  1516,  1517,     0,  1519,
       0,     0,  1522,     0,     0,  1524,  1525,  1526,     0,  1527,
       0,     0,     0,     0,     0,     0,     0,  1534,     0,     0,
       0,   636,   637,  1535,     0,     0,  1536,     0,   638,   639,
     640,   641,   642,   643,   644,   645,     0,     0,  1537,     0,
       0,  1538,  1539,  1540,     0,  1541,  1542,     0,     0,     0,
       0,     0,     0,     0,  1544,     0,     0,     0,     0,     0,
       0,   646,   647,   648,   649,     0,     0,     0,     0,  1287,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,  1551,     0,  1552,  1553,  1554,     0,
       0,     0,     0,     0,   636,   637,     0,     0,     0,     0,
    1560,   638,   639,   640,   641,   642,   643,   644,   645,     0,
       0,     0,     0,     0,   636,   637,     0,     0,     0,     0,
    1574,   638,   639,   640,   641,   642,   643,   644,   645,     0,
    1581,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,  1592,  1593,     0,     0,     0,   333,   333,
       0,     0,     0,     0,     0,     0,     0,     0,     0,  1602,
    1603,     0,   636,   637,     0,     0,     0,     0,     0,   638,
     639,   640,   641,   642,   643,   644,   645,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,  1094,     0,     0,     0,  1097,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,  1106,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,  1121,  1122,     0,     0,   646,
     647,   648,   649,  1128,     0,     0,  1653,  1288,  1132,   636,
     637,     0,     0,  1137,     0,  1139,   638,   639,   640,   641,
     642,   643,   644,   645,     0,     0,     0,  1151,     0,  1153,
       0,  1155,     0,  1157,  1158,  1159,     0,     0,     0,     0,
       0,  1163,     0,     0,     0,     0,  1167,     0,     0,     0,
       0,     0,     0,     0,  1173,     0,     0,     0,     0,     0,
       0,     0,  1180,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   646,   647,   648,   649,   636,   637,     0,     0,
    1290,     0,     0,   638,   639,   640,   641,   642,   643,   644,
     645,     0,   646,   647,   648,   649,     0,     0,     0,     0,
    1293,     0,     0,   678,     0,     0,     0,     0,  1740,   636,
     637,     0,     0,  1744,     0,     0,   638,   639,   640,   641,
     642,   643,   644,   645,     0,     0,     0,     0,     0,     0,
       0,     0,     0,  1758,     0,     0,     0,  1761,     0,     0,
     646,   647,   648,   649,     0,  1769,  1770,  1771,  1319,  1773,
       0,     0,     0,     0,     0,     0,  1779,     0,     0,     0,
    1783,  1784,     0,     0,     0,     0,  1789,     0,  1790,  1792,
       0,     0,     0,  1796,     0,     0,     0,     0,     0,     0,
       0,  1805,     0,     0,  1808,  1809,     0,  1810,     0,     0,
    1813,     0,     0,   636,   637,  1818,     0,     0,     0,     0,
     638,   639,   640,   641,   642,   643,   644,   645,  1827,     0,
       0,     0,     0,     0,     0,     0,     0,   646,   647,   648,
     649,     0,     0,     0,     0,  1361,  1836,     0,     0,  1839,
       0,     0,     0,     0,     0,     0,     0,     0,     0,  1843,
       0,     0,     0,     0,     0,     0,     0,     0,     0,  1847,
       0,  1848,     0,     0,     0,     0,  1850,     0,     0,     0,
       0,     0,     0,     0,     0,  1853,     0,     0,     0,     0,
       0,     0,     0,     0,     0,  1862,     0,     0,  1865,     0,
       0,     0,     0,     0,   646,   647,   648,   649,   636,   637,
       0,     0,  1586,     0,     0,   638,   639,   640,   641,   642,
     643,   644,   645,     0,     0,     0,     0,     0,     0,  1887,
    1888,     0,     0,  1891,     0,     0,     0,   646,   647,   648,
     649,  1897,     0,     0,     0,  1673,     0,     0,     0,  1389,
    1903,  1904,     0,     0,     0,  1907,     0,  1393,     0,     0,
    1910,     0,     0,     0,  1914,     0,     0,  1401,     0,  1403,
       0,  1405,  1406,     0,     0,     0,  1411,     0,  1413,     0,
       0,     0,  1929,     0,     0,     0,     0,     0,   636,   637,
       0,     0,     0,     0,     0,   638,   639,   640,   641,   642,
     643,   644,   645,   636,   637,     0,     0,     0,     0,  1952,
     638,   639,   640,   641,   642,   643,   644,   645,     0,     0,
    1965,   646,   647,   648,   649,     0,     0,  1968,     0,  1674,
       0,     0,     0,  1971,     0,  1973,     0,  1975,     0,     0,
       0,     0,     0,  1981,     0,     0,  1984,     0,  1986,     0,
       0,  1989,  1990,     0,     0,  1993,     0,     0,     0,     0,
       0,     0,  1998,     0,  2000,  2001,  2002,     0,     0,  2005,
       0,  1504,  1505,     0,     0,  2011,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,  2019,     0,
       0,     0,     0,     0,  1518,     0,     0,     0,     0,     0,
       0,  2021,     0,     0,     0,     0,     0,     0,     0,  2028,
    2029,     0,     0,     0,     0,     0,   646,   647,   648,   649,
       0,     0,     0,     0,  1681,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,  2051,     0,
       0,  2053,     0,     0,     0,  2056,     0,  2057,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   129,   130,   131,
       0,   132,   133,   134,   135,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,  2092,     0,  2094,
       0,     0,  2097,     0,   136,   137,   646,   647,   648,   649,
    2102,     0,     0,  2103,  1682,     0,     0,  2107,     0,     0,
       0,   646,   647,   648,   649,  2110,     0,  2112,     0,  1683,
       0,     0,     0,     0,     0,     0,     0,   138,   139,   140,
     141,   142,   143,   144,     0,     0,     0,     0,     0,  2124,
       0,     0,     0,     0,     0,   145,     0,     0,   146,     0,
       0,     0,     0,   335,     0,     0,     0,  2133,     0,  2135,
       0,   336,     0,     0,     0,   148,   149,     0,     0,     0,
     150,     0,   151,     0,     0,   337,     0,     0,     0,   152,
     153,     0,  2154,     0,     0,     0,     0,     0,   154,     0,
       0,  2159,   155,   156,     0,     0,     0,     0,     0,     0,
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
       0,     0,   256,     0,   331,   129,   130,   131,     0,   132,
     133,   134,   135,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,  1765,     0,     0,
    1768,     0,   136,   137,  1772,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   138,   139,   140,   141,   142,
     143,   144,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   145,     0,     0,   146,     0,     0,     0,
       0,   329,     0,     0,     0,     0,     0,     0,  1830,   330,
       0,     0,     0,   148,   149,     0,     0,     0,   150,     0,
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
     253,   254,     0,   255,     0,     0,     0,     0,     0,     0,
     256,     0,   331,   129,   130,   131,     0,   132,   133,   134,
     135,     0,     0,     0,     0,     0,     0,     0,  1970,     0,
       0,     0,  1974,     0,     0,     0,     0,     0,     0,     0,
     136,   137,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   138,   139,   140,   141,   142,   143,   144,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   145,     0,     0,   146,     0,     0,     0,     0,   147,
       0,     0,     0,     0,     0,     0,     0,   873,     0,     0,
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
       0,   255,     0,     0,     0,     0,     0,     0,   256,     0,
     331,   129,   130,   131,     0,   132,   133,   134,   135,     0,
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
       0,     0,     0,     0,     0,     0,   256,     0,   331,   129,
     130,   131,     0,   132,   133,   134,   135,     0,     0,     0,
       0,   646,   647,   648,   649,     0,     0,     0,     0,  1684,
       0,     0,     0,     0,     0,     0,   136,   137,     0,     0,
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
       0,     0,     0,     0,   253,   254,     0,   255,     0,     0,
       0,     0,     0,     0,   256,   851,   129,   130,   131,     0,
     132,   133,   134,   135,     0,     0,     0,     0,     0,   646,
     647,   648,   649,     0,     0,     0,     0,  1685,     0,     0,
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
       0,   256,   937,   129,   130,   131,     0,   132,   133,   134,
     135,     0,     0,     0,     0,     0,   646,   647,   648,   649,
       0,     0,     0,     0,  1690,     0,     0,     0,     0,     0,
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
       0,   255,     0,     0,     0,     0,     0,     0,   256,   948,
     129,   130,   131,     0,   132,   133,   134,   135,     0,     0,
       0,     0,     0,   646,   647,   648,   649,     0,     0,     0,
       0,  1691,     0,     0,     0,     0,     0,   136,   137,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     138,   139,   140,   141,   142,   143,   144,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   145,     0,
       0,   146,     0,     0,     0,     0,   147,     0,     0,     0,
       0,     0,   437,     0,     0,     0,     0,     0,   148,   149,
       0,     0,     0,   150,     0,   151,     0,     0,     0,     0,
       0,     0,   152,   153,     0,     0,     0,     0,     0,     0,
       0,   154,     0,     0,     0,   155,   156,     0,     0,     0,
       0,     0,     0,     0,     0,   157,     0,   158,   159,     0,
       0,   438,   439,   160,   161,     0,     0,   162,   163,   164,
     165,     0,   440,   441,   442,   443,     0,   166,     0,     0,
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
       0,     0,   129,   130,   131,   256,   132,   133,   134,   135,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   136,
     137,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     445,     0,   138,   139,   140,   141,   142,   143,   144,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     145,     0,     0,   146,     0,     0,     0,     0,   147,     0,
       0,     0,     0,     0,   446,     0,     0,     0,     0,     0,
     148,   149,     0,     0,     0,   150,     0,   151,     0,     0,
       0,     0,     0,     0,   152,   153,     0,     0,     0,     0,
       0,     0,     0,   154,     0,     0,     0,   155,   156,     0,
       0,     0,     0,     0,     0,     0,     0,   157,     0,   158,
     159,     0,     0,   447,   448,   160,   161,     0,     0,   162,
     163,   164,   165,   449,     0,     0,     0,   450,     0,   166,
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
     255,     0,     0,     0,   129,   130,   131,   256,   132,   133,
     134,   135,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   136,   137,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   138,   139,   140,   141,   142,   143,
     144,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   145,     0,     0,   146,     0,     0,     0,     0,
     147,     0,     0,     0,     0,     0,   426,     0,     0,     0,
       0,     0,   148,   149,     0,     0,     0,   150,     0,   151,
       0,     0,     0,     0,     0,     0,   152,   153,     0,     0,
       0,     0,     0,     0,     0,   154,     0,     0,     0,   155,
     156,     0,     0,     0,     0,     0,     0,     0,     0,   157,
       0,   158,   159,     0,     0,   427,   428,   160,   161,     0,
       0,   162,   163,   164,   165,     0,   429,     0,     0,   430,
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
     254,     0,   255,     0,     0,     0,   129,   130,   131,   256,
     132,   133,   134,   135,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   136,   137,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   394,     0,   138,   139,   140,   141,
     142,   143,   144,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   145,     0,     0,   146,     0,     0,
       0,     0,   147,     0,     0,     0,     0,     0,   395,     0,
       0,     0,     0,     0,   148,   149,     0,     0,     0,   150,
       0,   151,     0,     0,     0,   396,     0,     0,   152,   153,
       0,     0,     0,     0,     0,     0,     0,   154,     0,     0,
       0,   155,   156,     0,     0,     0,     0,     0,     0,     0,
       0,   157,     0,   158,   159,     0,     0,   397,     0,   160,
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
       0,   253,   254,     0,   255,     0,     0,     0,   129,   130,
     131,   256,   132,   133,   134,   135,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   136,   137,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   138,   139,
     140,   141,   142,   143,   144,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   145,     0,     0,   146,
       0,     0,     0,     0,   147,     0,     0,     0,     0,     0,
     432,     0,     0,     0,     0,     0,   148,   149,     0,     0,
       0,   150,     0,   151,     0,     0,     0,     0,     0,     0,
     152,   153,     0,     0,     0,     0,     0,     0,     0,   154,
       0,     0,     0,   155,   156,     0,     0,     0,     0,     0,
       0,     0,     0,   157,     0,   158,   159,     0,     0,   433,
     434,   160,   161,     0,     0,   162,   163,   164,   165,     0,
       0,     0,     0,   435,     0,   166,     0,     0,   167,     0,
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
     129,   130,   131,   256,   132,   133,   134,   135,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   136,   137,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     138,   139,   140,   141,   142,   143,   144,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   145,     0,
       0,   146,     0,     0,     0,     0,   147,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   148,   149,
       0,     0,     0,   150,     0,   151,     0,     0,     0,     0,
       0,     0,   152,   153,     0,     0,     0,     0,     0,     0,
       0,   154,     0,     0,     0,   155,   156,     0,     0,     0,
       0,     0,     0,     0,     0,   157,     0,   158,   159,     0,
       0,     0,   366,   160,   161,   367,   368,   162,   163,   164,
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
       0,     0,   129,   130,   131,   256,   132,   133,   134,   135,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   400,     0,     0,     0,     0,     0,     0,     0,   136,
     137,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     401,     0,   138,   139,   140,   141,   142,   143,   144,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     145,     0,     0,   146,   636,   637,     0,     0,   147,     0,
       0,   638,   639,   640,   641,   642,   643,   644,   645,     0,
     148,   149,     0,     0,     0,   150,     0,   151,     0,     0,
       0,   402,     0,     0,   152,   153,     0,     0,     0,     0,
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
     255,     0,     0,     0,   129,   130,   131,   256,   132,   133,
     134,   135,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   646,   647,   648,   649,     0,     0,     0,     0,
    1701,   136,   137,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   138,   139,   140,   141,   142,   143,
     144,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   145,     0,     0,   146,   636,   637,     0,     0,
     147,     0,     0,   638,   639,   640,   641,   642,   643,   644,
     645,     0,   148,   149,     0,     0,     0,   150,     0,   151,
       0,     0,     0,   414,     0,     0,   152,   153,     0,     0,
       0,     0,     0,     0,     0,   154,     0,     0,     0,   155,
     156,     0,     0,     0,     0,     0,     0,     0,     0,   157,
       0,   158,   159,     0,     0,   415,   416,   160,   161,     0,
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
     254,     0,   255,     0,     0,     0,   129,   130,   131,   256,
     132,   133,   134,   135,     0,   347,     0,     0,     0,     0,
       0,     0,     0,     0,   646,   647,   648,   649,     0,     0,
       0,     0,  1702,   136,   137,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   348,     0,     0,     0,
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
       0,   253,   254,     0,   255,     0,     0,     0,   129,   130,
     131,   256,   132,   133,   134,   135,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   646,   647,   648,   649,
       0,     0,     0,     0,  1703,   136,   137,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   138,   139,
     140,   141,   142,   143,   144,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   145,     0,     0,   146,
       0,     0,     0,     0,   147,     0,     0,     0,     0,     0,
     391,     0,     0,     0,     0,     0,   148,   149,     0,     0,
       0,   150,     0,   151,     0,     0,     0,   392,     0,     0,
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
     129,   130,   131,   256,   132,   133,   134,   135,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   136,   137,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     138,   139,   140,   141,   142,   143,   144,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   145,     0,
       0,   146,   636,   637,     0,     0,   147,     0,     0,   638,
     639,   640,   641,   642,   643,   644,   645,     0,   148,   149,
       0,     0,     0,   150,     0,   151,     0,     0,     0,     0,
     465,     0,   152,   153,     0,     0,     0,     0,     0,     0,
       0,   154,     0,     0,     0,   155,   156,     0,     0,     0,
       0,     0,     0,     0,     0,   157,     0,   158,   159,     0,
       0,     0,   466,   160,   161,     0,     0,   162,   163,   164,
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
       0,     0,   129,   130,   131,   256,   132,   133,   134,   135,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     646,   647,   648,   649,     0,     0,     0,     0,  1704,   136,
     137,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   138,   139,   140,   141,   142,   143,   144,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     145,     0,     0,   146,   636,   637,     0,     0,   147,     0,
       0,   638,   639,   640,   641,   642,   643,   644,   645,     0,
     148,   149,     0,     0,     0,   150,     0,   151,     0,     0,
       0,     0,   506,   507,   152,   153,     0,     0,     0,     0,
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
     255,     0,     0,     0,   129,   130,   131,   256,   132,   133,
     134,   135,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   646,   647,   648,   649,     0,     0,     0,     0,
    1705,   136,   137,     0,     0,   288,     0,     0,     0,     0,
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
     254,     0,   255,     0,     0,     0,   129,   130,   131,   256,
     132,   133,   134,   135,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   646,   647,   648,   649,     0,     0,
       0,     0,  1708,   136,   137,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   138,   139,   140,   141,
     142,   143,   144,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   145,     0,     0,   146,   636,   637,
       0,     0,   147,     0,     0,   638,   639,   640,   641,   642,
     643,   644,   645,     0,   148,   149,     0,     0,     0,   150,
       0,   151,     0,     0,     0,   350,     0,     0,   152,   153,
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
       0,   253,   254,     0,   255,     0,     0,     0,   129,   130,
     131,   256,   132,   133,   134,   135,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   646,   647,   648,   649,
       0,     0,     0,     0,  1709,   136,   137,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   138,   139,
     140,   141,   142,   143,   144,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   145,     0,     0,   146,
     636,   637,     0,     0,   147,     0,     0,   638,   639,   640,
     641,   642,   643,   644,   645,     0,   148,   149,     0,     0,
       0,   150,     0,   151,     0,     0,     0,   387,     0,     0,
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
     129,   130,   131,   256,   132,   133,   134,   135,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   646,   647,
     648,   649,     0,     0,     0,     0,  1712,   136,   137,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     138,   139,   140,   141,   142,   143,   144,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   145,     0,
       0,   146,   636,   637,     0,     0,   147,     0,     0,   638,
     639,   640,   641,   642,   643,   644,   645,     0,   148,   149,
       0,     0,     0,   150,     0,   151,     0,     0,     0,   389,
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
       0,     0,   129,   130,   131,   256,   132,   133,   134,   135,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     646,   647,   648,   649,     0,     0,     0,     0,  1721,   136,
     137,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   138,   139,   140,   141,   142,   143,   144,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     145,     0,     0,   146,   636,   637,     0,     0,   147,     0,
       0,   638,   639,   640,   641,   642,   643,   644,   645,     0,
     148,   149,     0,     0,     0,   150,     0,   151,     0,     0,
       0,   404,     0,     0,   152,   153,     0,     0,     0,     0,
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
     255,     0,     0,     0,   129,   130,   131,   256,   132,   133,
     134,   135,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   646,   647,   648,   649,     0,     0,     0,     0,
    1724,   136,   137,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   138,   139,   140,   141,   142,   143,
     144,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   145,     0,     0,   146,   636,   637,     0,     0,
     147,     0,     0,   638,   639,   640,   641,   642,   643,   644,
     645,     0,   148,   149,     0,     0,     0,   150,     0,   151,
       0,     0,     0,   406,     0,     0,   152,   153,     0,     0,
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
     254,     0,   255,     0,     0,     0,   129,   130,   131,   256,
     132,   133,   134,   135,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   646,   647,   648,   649,     0,     0,
       0,     0,  1739,   136,   137,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   138,   139,   140,   141,
     142,   143,   144,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   145,     0,     0,   146,   636,   637,
       0,     0,   147,     0,     0,   638,   639,   640,   641,   642,
     643,   644,   645,     0,   148,   149,     0,     0,     0,   150,
       0,   151,     0,     0,     0,   418,     0,     0,   152,   153,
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
       0,   253,   254,     0,   255,     0,     0,     0,   129,   130,
     131,   256,   132,   133,   134,   135,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   646,   647,   648,   649,
       0,     0,     0,     0,  1860,   136,   137,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   138,   139,
     140,   141,   142,   143,   144,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   145,     0,     0,   146,
     636,   637,     0,     0,   147,     0,     0,   638,   639,   640,
     641,   642,   643,   644,   645,     0,   148,   149,     0,     0,
       0,   150,     0,   151,     0,     0,     0,   420,     0,     0,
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
     129,   130,   131,   256,   132,   133,   134,   135,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   646,   647,
     648,   649,     0,     0,     0,     0,  1864,   136,   137,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     138,   139,   140,   141,   142,   143,   144,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   145,     0,
       0,   146,   636,   637,     0,     0,   147,     0,     0,   638,
     639,   640,   641,   642,   643,   644,   645,     0,   148,   149,
       0,     0,     0,   150,     0,   151,     0,     0,     0,   422,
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
       0,     0,   129,   130,   131,   256,   132,   133,   134,   135,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     646,   647,   648,   649,     0,     0,     0,     0,  1927,   136,
     137,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   138,   139,   140,   141,   142,   143,   144,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     145,     0,     0,   146,   636,   637,     0,     0,   147,     0,
       0,   638,   639,   640,   641,   642,   643,   644,   645,     0,
     148,   149,     0,     0,     0,   150,     0,   151,     0,     0,
       0,   452,     0,     0,   152,   153,     0,     0,     0,     0,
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
     255,     0,     0,     0,   129,   130,   131,   256,   132,   133,
     134,   135,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   646,   647,   648,   649,     0,     0,     0,     0,
    1938,   136,   137,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   138,   139,   140,   141,   142,   143,
     144,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   145,     0,     0,   146,   636,   637,     0,     0,
     147,     0,     0,   638,   639,   640,   641,   642,   643,   644,
     645,     0,   148,   149,     0,     0,     0,   150,     0,   151,
       0,     0,     0,   454,     0,     0,   152,   153,     0,     0,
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
     254,     0,   255,     0,     0,     0,   129,   130,   131,   256,
     132,   133,   134,   135,     0,   729,     0,     0,     0,     0,
       0,     0,     0,     0,   646,   647,   648,   649,     0,     0,
       0,     0,  1942,   136,   137,     0,     0,     0,     0,     0,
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
       0,   253,   254,     0,   255,     0,     0,     0,   129,   130,
     131,   256,   132,   133,   134,   135,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   646,   647,   648,   649,
       0,     0,     0,     0,  1943,   136,   137,     0,     0,     0,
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
     131,     0,     0,   253,   254,   135,   255,     0,     0,     0,
       0,     0,     0,   256,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   137,     0,   646,   647,
     648,   649,     0,     0,     0,     0,  1945,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   636,
     637,     0,     0,     0,     0,     0,   638,   639,   640,   641,
     642,   643,   644,   645,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   636,   637,
       0,     0,     0,     0,     0,   638,   639,   640,   641,   642,
     643,   644,   645,     0,     0,     0,     0,     0,     0,   636,
     637,   150,     0,   151,     0,     0,   638,   639,   640,   641,
     642,   643,   644,   645,     0,     0,     0,     0,   636,   637,
       0,     0,     0,   155,   156,   638,   639,   640,   641,   642,
     643,   644,   645,     0,     0,     0,     0,     0,   131,     0,
       0,   264,   265,   135,     0,   266,   267,   164,     0,     0,
       0,     0,     0,     0,     0,   166,     0,     0,   167,     0,
       0,   168,   169,   268,   137,     0,     0,   171,   172,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   198,
     199,   200,     0,     0,     0,   204,   205,   206,     0,   208,
       0,   210,   211,   212,     0,     0,     0,     0,   217,   218,
       0,     0,   221,   222,     0,   224,   225,   226,   227,   228,
     229,     0,     0,   232,     0,   234,     0,   236,     0,   150,
     238,   151,   240,     0,     0,   242,     0,     0,   244,   245,
       0,   246,   247,     0,   249,     0,   251,   646,   647,   648,
     649,   155,   156,     0,   254,  1962,     0,     0,     0,     0,
       0,     0,     0,   269,   959,     0,   131,     0,     0,   264,
     265,   135,     0,   266,   267,   164,   646,   647,   648,   649,
       0,     0,     0,   166,  2074,     0,   167,     0,     0,   168,
     169,   268,   137,     0,     0,   171,   172,   646,   647,   648,
     649,     0,     0,     0,     0,  2087,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   646,   647,   648,   649,
       0,     0,     0,     0,  2130,     0,     0,   198,   199,   200,
       0,     0,     0,   204,   205,   206,     0,   208,     0,   210,
     211,   212,     0,     0,     0,     0,   217,   218,     0,     0,
     221,   222,     0,   224,   225,   226,   227,   228,   229,     0,
       0,   232,     0,   234,     0,   236,     0,   150,   238,   151,
     240,     0,     0,   242,     0,     0,   244,   245,     0,   246,
     247,     0,   249,     0,   251,     0,   636,   637,     0,   155,
     156,     0,   254,   638,   639,   640,   641,   642,   643,   644,
     645,   269,   961,     0,     0,     0,     0,   264,   265,   131,
       0,   266,   267,   164,   135,     0,     0,     0,     0,     0,
       0,   166,     0,     0,   167,     0,     0,   168,   169,   268,
       0,     0,     0,   171,   172,   137,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   198,   199,   200,     0,     0,
       0,   204,   205,   206,     0,   208,     0,   210,   211,   212,
       0,     0,     0,     0,   217,   218,     0,     0,   221,   222,
       0,   224,   225,   226,   227,   228,   229,     0,     0,   232,
       0,   234,     0,   236,     0,     0,   238,     0,   240,     0,
     150,   242,   151,     0,   244,   245,   408,   246,   247,     0,
     249,     0,   251,     0,     0,     0,     0,     0,     0,     0,
     254,     0,   155,   156,   636,   637,     0,     0,     0,   269,
     963,   638,   639,   640,   641,   642,   643,   644,   645,     0,
     264,   265,   131,     0,   266,   267,   164,   135,     0,     0,
       0,     0,     0,     0,   166,     0,     0,   167,     0,     0,
     168,   169,   268,     0,     0,     0,   171,   172,   137,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   646,   647,   648,   649,     0,     0,
       0,     0,  2151,     0,     0,     0,     0,     0,   198,   199,
     200,     0,     0,     0,   204,   205,   206,     0,   208,     0,
     210,   211,   212,     0,     0,     0,     0,   217,   218,     0,
       0,   221,   222,     0,   224,   225,   226,   227,   228,   229,
       0,     0,   232,     0,   234,     0,   236,     0,     0,   238,
       0,   240,     0,   150,   242,   151,     0,   244,   245,   456,
     246,   247,     0,   249,     0,   251,     0,     0,     0,     0,
       0,     0,     0,   254,     0,   155,   156,   636,   637,     0,
       0,     0,   269,     0,   638,   639,   640,   641,   642,   643,
     644,   645,     0,   264,   265,   131,     0,   266,   267,   164,
     135,     0,     0,     0,     0,     0,     0,   166,     0,     0,
     167,     0,     0,   168,   169,   268,     0,     0,     0,   171,
     172,   137,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   646,   647,   648,   649,     0,     0,     0,     0,
    2166,   198,   199,   200,     0,     0,     0,   204,   205,   206,
       0,   208,     0,   210,   211,   212,     0,     0,     0,     0,
     217,   218,     0,     0,   221,   222,     0,   224,   225,   226,
     227,   228,   229,     0,     0,   232,     0,   234,     0,   236,
       0,     0,   238,     0,   240,     0,   150,   242,   151,     0,
     244,   245,   458,   246,   247,     0,   249,     0,   251,     0,
       0,     0,     0,     0,     0,     0,   254,     0,   155,   156,
     636,   637,     0,     0,     0,   269,     0,   638,   639,   640,
     641,   642,   643,   644,   645,     0,   264,   265,   131,     0,
     266,   267,   164,   135,     0,     0,     0,     0,     0,     0,
     166,     0,     0,   167,     0,     0,   168,   169,   268,     0,
       0,     0,   171,   172,   137,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   646,   647,   648,   649,     0,
       0,   720,     0,     0,   198,   199,   200,     0,     0,     0,
     204,   205,   206,     0,   208,     0,   210,   211,   212,     0,
       0,     0,     0,   217,   218,     0,     0,   221,   222,     0,
     224,   225,   226,   227,   228,   229,     0,     0,   232,     0,
     234,     0,   236,     0,     0,   238,     0,   240,     0,   150,
     242,   151,     0,   244,   245,   460,   246,   247,     0,   249,
       0,   251,     0,     0,     0,     0,     0,     0,     0,   254,
       0,   155,   156,     0,     0,     0,     0,     0,   269,     0,
       0,     0,     0,     0,     0,     0,   131,     0,     0,   264,
     265,   135,     0,   266,   267,   164,     0,     0,     0,     0,
       0,     0,     0,   166,     0,     0,   167,     0,     0,   168,
     169,   268,   137,     0,     0,   171,   172,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   646,   647,
     648,   649,     0,     0,   840,     0,     0,   198,   199,   200,
       0,     0,     0,   204,   205,   206,     0,   208,     0,   210,
     211,   212,     0,     0,     0,     0,   217,   218,     0,     0,
     221,   222,     0,   224,   225,   226,   227,   228,   229,     0,
       0,   232,     0,   234,     0,   236,     0,   150,   238,   151,
     240,     0,     0,   242,     0,     0,   244,   245,     0,   246,
     247,     0,   249,     0,   251,     0,   636,   637,     0,   155,
     156,     0,   254,   638,   639,   640,   641,   642,   643,   644,
     645,   269,     0,     0,   131,     0,     0,   264,   265,   135,
       0,   266,   267,   164,     0,     0,     0,     0,     0,     0,
       0,   166,     0,     0,   167,     0,     0,   168,   169,   268,
     137,     0,     0,   171,   172,     0,     0,     0,     0,     0,
       0,     0,   469,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   198,   199,   200,     0,     0,
       0,   204,   205,   206,     0,   208,     0,   210,   211,   212,
       0,     0,     0,     0,   217,   218,     0,     0,   221,   222,
       0,   224,   225,   226,   227,   228,   229,     0,     0,   232,
       0,   234,     0,   236,     0,   150,   238,   151,   240,     0,
       0,   242,     0,     0,   244,   245,     0,   246,   247,     0,
     249,     0,   251,     0,   636,   637,     0,   155,   156,     0,
     254,   638,   639,   640,   641,   642,   643,   644,   645,   269,
       0,     0,   131,     0,     0,   264,   265,   135,     0,   266,
     267,   164,     0,   819,     0,     0,     0,     0,     0,   166,
       0,     0,   167,     0,     0,   168,   169,   268,   137,     0,
       0,   171,   172,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   646,   647,   648,   649,     0,     0,
    1084,     0,     0,   198,   199,   200,     0,     0,     0,   204,
     205,   206,     0,   208,     0,   210,   211,   212,     0,     0,
       0,     0,   217,   218,     0,     0,   221,   222,     0,   224,
     225,   226,   227,   228,   229,     0,     0,   232,     0,   234,
       0,   236,     0,   150,   238,   151,   240,     0,     0,   242,
       0,     0,   244,   245,     0,   246,   247,     0,   249,     0,
     251,     0,     0,     0,     0,   155,   156,     0,   254,     0,
       0,     0,     0,     0,     0,     0,     0,   269,     0,     0,
       0,     0,     0,   264,   265,     0,     0,   266,   267,   164,
       0,   905,     0,     0,   131,     0,     0,   166,     0,   135,
     167,     0,     0,   168,   169,   268,     0,     0,     0,   171,
     172,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     137,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   646,   647,   648,   649,     0,     0,  1120,     0,
       0,   198,   199,   200,     0,     0,     0,   204,   205,   206,
       0,   208,     0,   210,   211,   212,     0,     0,     0,     0,
     217,   218,     0,     0,   221,   222,     0,   224,   225,   226,
     227,   228,   229,     0,     0,   232,     0,   234,     0,   236,
       0,     0,   238,     0,   240,     0,  1087,   242,     0,     0,
     244,   245,     0,   246,   247,   150,   249,   151,   251,     0,
       0,     0,     0,     0,     0,     0,   254,     0,     0,     0,
       0,     0,   636,   637,     0,   269,     0,   155,   156,   638,
     639,   640,   641,   642,   643,   644,   645,     0,     0,     0,
       0,     0,     0,     0,     0,   264,   265,     0,     0,   266,
     267,   164,     0,     0,     0,     0,   131,     0,     0,   166,
       0,   135,   167,     0,     0,   168,   169,   268,     0,     0,
       0,   171,   172,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   137,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   198,   199,   200,     0,     0,     0,   204,
     205,   206,     0,   208,     0,   210,   211,   212,     0,     0,
       0,     0,   217,   218,     0,     0,   221,   222,     0,   224,
     225,   226,   227,   228,   229,     0,     0,   232,     0,   234,
       0,   236,     0,     0,   238,     0,   240,     0,  1513,   242,
       0,     0,   244,   245,     0,   246,   247,   150,   249,   151,
     251,     0,   636,   637,     0,     0,     0,     0,   254,   638,
     639,   640,   641,   642,   643,   644,   645,   269,     0,   155,
     156,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   131,     0,     0,   264,   265,   135,
       0,   266,   267,   164,     0,     0,     0,     0,     0,     0,
       0,   166,     0,     0,   167,     0,     0,   168,   169,   268,
     137,     0,     0,   171,   172,     0,     0,     0,     0,     0,
     646,   647,   648,   649,     0,     0,  1194,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   198,   199,   200,     0,     0,
       0,   204,   205,   206,     0,   208,     0,   210,   211,   212,
       0,     0,     0,     0,   217,   218,     0,     0,   221,   222,
       0,   224,   225,   226,   227,   228,   229,     0,     0,   232,
       0,   234,     0,   236,     0,   150,   238,   151,   240,     0,
       0,   242,     0,     0,   244,   245,     0,   246,   247,     0,
     249,     0,   251,     0,   636,   637,     0,   155,   156,     0,
     254,   638,   639,   640,   641,   642,   643,   644,   645,   269,
       0,     0,   131,     0,     0,   264,   265,   135,     0,   266,
     267,   164,     0,     0,     0,     0,     0,     0,     0,   166,
       0,     0,   167,     0,     0,   168,   169,   268,   137,     0,
       0,   171,   172,     0,     0,     0,     0,     0,     0,     0,
     646,   647,   648,   649,     0,     0,  1219,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   198,   199,   200,     0,     0,     0,   204,
     205,   206,     0,   208,     0,   210,   211,   212,     0,     0,
       0,     0,   217,   218,     0,     0,   221,   222,     0,   224,
     225,   226,   227,   228,   229,     0,     0,   232,     0,   234,
       0,   236,     0,   150,   238,   151,   240,     0,     0,   242,
       0,     0,   244,   245,     0,   246,   247,     0,   249,     0,
     251,     0,     0,     0,     0,   155,   156,     0,   254,     0,
       0,     0,     0,     0,     0,     0,     0,   269,     0,     0,
       0,     0,     0,   264,   265,     0,     0,   266,   267,   164,
       0,     0,     0,     0,     0,     0,     0,   166,     0,     0,
     167,     0,     0,   168,   169,   268,     0,   636,   637,   171,
     172,     0,     0,     0,   638,   639,   640,   641,   642,   643,
     644,   645,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   646,   647,   648,   649,     0,     0,  1220,     0,
       0,   198,   199,   200,     0,     0,     0,   204,   205,   206,
       0,   208,     0,   210,   211,   212,     0,     0,     0,     0,
     217,   218,     0,     0,   221,   222,     0,   224,   225,   226,
     227,   228,   229,     0,     0,   232,     0,   234,     0,   236,
       0,     0,   238,     0,   240,     0,     0,   242,     0,     0,
     244,   245,     0,   246,   247,     0,   249,     0,   251,     0,
       0,     7,     8,     9,     0,     0,   254,     0,    10,     0,
       0,     0,    11,     0,    12,  1362,    13,    14,    15,    16,
      17,  -521,     0,    18,    19,    20,    21,    22,    23,    24,
      25,     0,    26,    27,    28,     0,     0,     0,     0,    29,
       0,     0,    30,     0,     0,     0,     0,     0,     0,    31,
      32,    33,    34,    35,    36,     0,     0,     0,    37,    38,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,    39,    40,    41,    42,    43,
      44,     0,     0,     0,     0,     0,    45,    46,    47,  -257,
    -257,    48,    49,    50,     0,    51,    52,    53,     0,     0,
      54,    55,  -257,     0,    56,     0,    57,    58,     0,     0,
       0,     0,    59,    60,     0,   646,   647,   648,   649,     0,
      61,  1222,    62,    63,    64,    65,    66,    67,    68,    69,
      70,    71,    72,    73,    74,    75,    76,    77,    78,    79,
      80,     0,     0,    81,    82,     0,     0,    83,    84,    85,
      86,     0,     0,     0,     0,     0,     0,    87,    88,    89,
      90,     0,     0,     0,     0,    91,    92,     0,    93,     0,
       0,    94,    95,    96,    97,    98,    99,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   100,   101,   102,     0,     0,     0,     0,   103,     0,
     636,   637,     0,     0,     0,     0,     0,   638,   639,   640,
     641,   642,   643,   644,   645,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   104,     0,     0,     0,
     105,     0,     7,     8,     9,   106,     0,     0,   107,    10,
       0,     0,   108,    11,     0,    12,     0,    13,    14,    15,
      16,    17,  -521,     0,    18,    19,    20,    21,    22,    23,
      24,    25,     0,    26,    27,    28,     0,     0,     0,     0,
      29,   -16,   -16,    30,     0,     0,     0,     0,     0,     0,
      31,    32,    33,    34,    35,    36,     0,     0,     0,    37,
      38,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,    39,    40,    41,    42,
      43,    44,     0,     0,     0,     0,     0,    45,    46,    47,
       0,     0,    48,    49,    50,     0,    51,    52,    53,     0,
       0,    54,    55,     0,     0,    56,     0,    57,    58,     0,
       0,     0,     0,    59,    60,     0,     0,     0,     0,     0,
       0,    61,     0,    62,    63,    64,    65,    66,    67,    68,
      69,    70,    71,    72,    73,    74,    75,    76,    77,    78,
      79,    80,     0,     0,    81,    82,     0,     0,    83,    84,
      85,    86,     0,     0,     0,     0,     0,     0,    87,    88,
      89,    90,     0,     0,     0,     0,    91,    92,     0,    93,
       0,     0,    94,    95,    96,    97,    98,    99,   646,   647,
     648,   649,     0,     0,  1223,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   100,   101,   102,     0,     0,     0,     0,   103,
       0,   636,   637,     0,     0,     0,     0,     0,   638,   639,
     640,   641,   642,   643,   644,   645,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   104,     0,     0,
       0,   105,     0,     7,     8,     9,   106,     0,     0,   107,
      10,     0,     0,   108,    11,     0,    12,     0,    13,    14,
      15,    16,    17,  -521,     0,    18,    19,    20,    21,    22,
      23,    24,    25,     0,    26,    27,    28,   -16,     0,     0,
       0,    29,   -16,     0,    30,     0,     0,     0,     0,     0,
       0,    31,    32,    33,    34,    35,    36,   636,   637,     0,
      37,    38,     0,     0,   638,   639,   640,   641,   642,   643,
     644,   645,     0,     0,     0,     0,     0,    39,    40,    41,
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
     647,   648,   649,   636,   637,  1224,     0,     0,     0,     0,
     638,   639,   640,   641,   642,   643,   644,   645,     0,     0,
       0,     0,     0,   100,   101,   102,   636,   637,     0,     0,
     103,     0,     0,   638,   639,   640,   641,   642,   643,   644,
     645,   636,   637,     0,     0,     0,     0,     0,   638,   639,
     640,   641,   642,   643,   644,   645,     0,     0,   104,     0,
       0,     0,   105,     0,     0,     0,     0,   106,   636,   637,
     107,     0,     0,     0,   108,   638,   639,   640,   641,   642,
     643,   644,   645,     0,     0,   646,   647,   648,   649,   636,
     637,  1236,     0,     0,     0,     0,   638,   639,   640,   641,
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
       0,   646,   647,   648,   649,   636,   637,  1239,     0,     0,
       0,     0,   638,   639,   640,   641,   642,   643,   644,   645,
       0,     0,     0,     0,   646,   647,   648,   649,     0,     0,
    1275,     0,     0,     0,     0,     0,     0,     0,     0,   646,
     647,   648,   649,   636,   637,  1282,     0,     0,     0,     0,
     638,   639,   640,   641,   642,   643,   644,   645,     0,     0,
       0,     0,     0,     0,     0,     0,   646,   647,   648,   649,
     636,   637,  1283,     0,     0,     0,     0,   638,   639,   640,
     641,   642,   643,   644,   645,     0,     0,   646,   647,   648,
     649,     0,     0,  1304,     0,     0,     0,     0,     0,     0,
       0,     0,   646,   647,   648,   649,     0,     0,  1357,     0,
       0,     0,     0,     0,     0,     0,     0,   646,   647,   648,
     649,     0,     0,  1380,     0,     0,     0,     0,     0,     0,
       0,     0,   646,   647,   648,   649,     0,     0,  1381,     0,
       0,     0,     0,     0,     0,     0,     0,   646,   647,   648,
     649,     0,     0,  1388,     0,     0,     0,     0,     0,     0,
       0,     0,   646,   647,   648,   649,     0,     0,  1396,     0,
       0,     0,     0,     0,     0,     0,     0,   646,   647,   648,
     649,     0,     0,  1397,     0,     0,     0,     0,     0,     0,
       0,     0,   646,   647,   648,   649,   636,   637,  1439,     0,
       0,     0,     0,   638,   639,   640,   641,   642,   643,   644,
     645,     0,     0,   646,   647,   648,   649,   636,   637,  1493,
       0,     0,     0,     0,   638,   639,   640,   641,   642,   643,
     644,   645,   636,   637,     0,     0,     0,     0,     0,   638,
     639,   640,   641,   642,   643,   644,   645,     0,     0,     0,
       0,   646,   647,   648,   649,   636,   637,  1500,     0,     0,
       0,     0,   638,   639,   640,   641,   642,   643,   644,   645,
       0,     0,     0,     0,     0,     0,     0,     0,   646,   647,
     648,   649,   636,   637,  1501,     0,     0,     0,     0,   638,
     639,   640,   641,   642,   643,   644,   645,   636,   637,     0,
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
     644,   645,     0,     0,   646,   647,   648,   649,   636,   637,
    1575,     0,     0,     0,     0,   638,   639,   640,   641,   642,
     643,   644,   645,     0,     0,   646,   647,   648,   649,     0,
       0,  1580,     0,     0,     0,     0,     0,     0,     0,     0,
     646,   647,   648,   649,   636,   637,  1594,     0,     0,     0,
       0,   638,   639,   640,   641,   642,   643,   644,   645,     0,
       0,     0,     0,   646,   647,   648,   649,   636,   637,  1607,
       0,     0,     0,     0,   638,   639,   640,   641,   642,   643,
     644,   645,     0,     0,     0,     0,     0,     0,     0,     0,
     646,   647,   648,   649,     0,     0,  1612,     0,     0,     0,
       0,     0,     0,     0,     0,   646,   647,   648,   649,     0,
       0,  1613,     0,     0,     0,     0,     0,     0,     0,     0,
     646,   647,   648,   649,     0,     0,  1614,     0,     0,     0,
       0,     0,     0,     0,     0,   646,   647,   648,   649,     0,
       0,  1617,     0,     0,     0,     0,     0,     0,     0,     0,
     646,   647,   648,   649,     0,     0,  1645,     0,     0,     0,
       0,     0,     0,     0,     0,   646,   647,   648,   649,     0,
       0,  1652,     0,     0,     0,     0,     0,     0,     0,     0,
     646,   647,   648,   649,     0,     0,  1657,     0,     0,     0,
       0,     0,     0,     0,     0,   646,   647,   648,   649,   636,
     637,  1660,     0,     0,     0,     0,   638,   639,   640,   641,
     642,   643,   644,   645,     0,     0,   646,   647,   648,   649,
     636,   637,  1695,     0,     0,     0,     0,   638,   639,   640,
     641,   642,   643,   644,   645,   636,   637,     0,     0,     0,
       0,     0,   638,   639,   640,   641,   642,   643,   644,   645,
       0,     0,   646,   647,   648,   649,   636,   637,  1696,     0,
       0,     0,     0,   638,   639,   640,   641,   642,   643,   644,
     645,     0,     0,     0,     0,   646,   647,   648,   649,   636,
     637,  1722,     0,     0,     0,     0,   638,   639,   640,   641,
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
       0,     0,     0,     0,     0,     0,     0,   646,   647,   648,
     649,   636,   637,  1723,     0,     0,     0,     0,   638,   639,
     640,   641,   642,   643,   644,   645,     0,     0,   646,   647,
     648,   649,     0,     0,  1745,     0,     0,     0,     0,     0,
       0,     0,     0,   646,   647,   648,   649,   636,   637,  1760,
       0,     0,     0,     0,   638,   639,   640,   641,   642,   643,
     644,   645,     0,     0,   646,   647,   648,   649,   636,   637,
    1874,     0,     0,     0,     0,   638,   639,   640,   641,   642,
     643,   644,   645,     0,     0,     0,     0,   646,   647,   648,
     649,     0,     0,  1880,     0,     0,     0,     0,     0,     0,
       0,     0,   646,   647,   648,   649,     0,     0,  1881,     0,
       0,     0,     0,     0,     0,     0,     0,   646,   647,   648,
     649,     0,     0,  1882,     0,     0,     0,     0,     0,     0,
       0,     0,   646,   647,   648,   649,     0,     0,  1884,     0,
       0,     0,     0,     0,     0,     0,     0,   646,   647,   648,
     649,     0,     0,  1890,     0,     0,     0,     0,     0,     0,
       0,     0,   646,   647,   648,   649,     0,     0,  1893,     0,
       0,     0,     0,     0,     0,     0,     0,   646,   647,   648,
     649,     0,     0,  1898,     0,     0,     0,     0,     0,     0,
       0,     0,   646,   647,   648,   649,   636,   637,  1899,     0,
       0,     0,     0,   638,   639,   640,   641,   642,   643,   644,
     645,     0,     0,     0,     0,     0,     0,     0,     0,   646,
     647,   648,   649,   636,   637,  1902,     0,     0,     0,     0,
     638,   639,   640,   641,   642,   643,   644,   645,   636,   637,
       0,     0,     0,     0,     0,   638,   639,   640,   641,   642,
     643,   644,   645,     0,     0,   646,   647,   648,   649,   636,
     637,  1911,     0,     0,     0,     0,   638,   639,   640,   641,
     642,   643,   644,   645,     0,     0,   646,   647,   648,   649,
     636,   637,  1912,     0,     0,     0,     0,   638,   639,   640,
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
       0,     0,     0,     0,   646,   647,   648,   649,   636,   637,
    1913,     0,     0,     0,     0,   638,   639,   640,   641,   642,
     643,   644,   645,     0,     0,     0,     0,     0,     0,     0,
       0,   646,   647,   648,   649,     0,     0,  1916,     0,     0,
       0,     0,     0,     0,     0,     0,   646,   647,   648,   649,
     636,   637,  1920,     0,     0,     0,     0,   638,   639,   640,
     641,   642,   643,   644,   645,     0,     0,   646,   647,   648,
     649,   636,   637,  1935,     0,     0,     0,     0,   638,   639,
     640,   641,   642,   643,   644,   645,     0,     0,   646,   647,
     648,   649,     0,     0,  1957,     0,     0,     0,     0,     0,
       0,     0,     0,   646,   647,   648,   649,     0,     0,  1978,
       0,     0,     0,     0,     0,     0,     0,     0,   646,   647,
     648,   649,     0,     0,  1979,     0,     0,     0,     0,     0,
       0,     0,     0,   646,   647,   648,   649,     0,     0,  1982,
       0,     0,     0,     0,     0,     0,     0,     0,   646,   647,
     648,   649,     0,     0,  1988,     0,     0,     0,     0,     0,
       0,     0,     0,   646,   647,   648,   649,     0,     0,  1994,
       0,     0,     0,     0,     0,     0,     0,     0,   646,   647,
     648,   649,     0,     0,  1995,     0,     0,     0,     0,     0,
       0,     0,     0,   646,   647,   648,   649,   636,   637,  1996,
       0,     0,     0,     0,   638,   639,   640,   641,   642,   643,
     644,   645,     0,     0,     0,     0,   646,   647,   648,   649,
     636,   637,  1999,     0,     0,     0,     0,   638,   639,   640,
     641,   642,   643,   644,   645,   636,   637,     0,     0,     0,
       0,     0,   638,   639,   640,   641,   642,   643,   644,   645,
       0,     0,     0,     0,     0,     0,     0,     0,   646,   647,
     648,   649,   636,   637,  2003,     0,     0,     0,     0,   638,
     639,   640,   641,   642,   643,   644,   645,     0,     0,   646,
     647,   648,   649,   636,   637,  2036,     0,     0,     0,     0,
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
     637,  2038,     0,     0,     0,     0,   638,   639,   640,   641,
     642,   643,   644,   645,     0,     0,     0,     0,   646,   647,
     648,   649,     0,     0,  2039,     0,     0,     0,     0,     0,
       0,     0,     0,   646,   647,   648,   649,   636,   637,  2041,
       0,     0,     0,     0,   638,   639,   640,   641,   642,   643,
     644,   645,     0,     0,     0,     0,     0,     0,     0,     0,
     646,   647,   648,   649,   636,   637,  2047,     0,     0,     0,
       0,   638,   639,   640,   641,   642,   643,   644,   645,     0,
       0,   646,   647,   648,   649,     0,     0,  2050,     0,     0,
       0,     0,     0,     0,     0,     0,   646,   647,   648,   649,
       0,     0,  2054,     0,     0,     0,     0,     0,     0,     0,
       0,   646,   647,   648,   649,     0,     0,  2062,     0,     0,
       0,     0,     0,     0,     0,     0,   646,   647,   648,   649,
       0,     0,  2063,     0,     0,     0,     0,     0,     0,     0,
       0,   646,   647,   648,   649,     0,     0,  2064,     0,     0,
       0,     0,     0,     0,     0,     0,   646,   647,   648,   649,
       0,     0,  2070,     0,     0,     0,     0,     0,     0,     0,
       0,   646,   647,   648,   649,     0,     0,  2086,     0,     0,
       0,     0,     0,     0,     0,     0,   646,   647,   648,   649,
     636,   637,  2104,     0,     0,     0,     0,   638,   639,   640,
     641,   642,   643,   644,   645,     0,     0,   646,   647,   648,
     649,   636,   637,  2106,     0,     0,     0,     0,   638,   639,
     640,   641,   642,   643,   644,   645,   636,   637,     0,     0,
       0,     0,     0,   638,   639,   640,   641,   642,   643,   644,
     645,     0,     0,     0,     0,   646,   647,   648,   649,   636,
     637,  2108,     0,     0,     0,     0,   638,   639,   640,   641,
     642,   643,   644,   645,     0,     0,     0,     0,     0,     0,
       0,     0,   646,   647,   648,   649,   636,   637,  2109,     0,
       0,     0,     0,   638,   639,   640,   641,   642,   643,   644,
     645,   636,   637,     0,     0,     0,     0,     0,   638,   639,
     640,   641,   642,   643,   644,   645,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   646,   647,
     648,   649,     0,     0,  2129,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   646,
     647,   648,   649,     0,     0,  2131,     0,     0,     0,     0,
       0,     0,     0,     0,   646,   647,   648,   649,     0,     0,
    2138,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   646,   647,   648,
     649,     0,     0,  2157,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   646,   647,   648,   649,     0,     0,
    2158,     0,     0,     0,     0,     0,     0,     0,     0,   646,
     647,   648,   649,     0,     0,  2170
};

static const yytype_int16 yycheck[] =
{
       3,    15,    16,    12,     4,     1,    40,     7,     4,    44,
      75,    12,     1,   508,   509,     4,    28,   113,    21,   113,
       4,    24,   382,     7,    75,    43,    44,    41,     0,    58,
      33,    60,    61,    77,    37,    38,    11,    76,    77,    42,
       3,     7,   113,  1748,     7,     8,     9,    10,    58,    77,
      60,    61,    55,    56,    57,     3,    12,    53,   282,     7,
       8,     9,    10,   113,    53,   159,   278,    98,    71,    72,
      73,    12,     4,     5,   170,    95,   300,    70,    71,    72,
      73,    74,    75,    76,    87,    88,    89,   105,   159,    95,
      93,    94,    95,    96,    13,    70,    71,    72,    73,    74,
      75,    76,   105,   106,   107,   108,   112,    63,    64,   159,
     478,   479,     4,     5,    70,    71,    72,    73,    74,    75,
      76,    77,    63,    64,  1369,  1370,    20,    21,    25,    70,
      71,    72,    73,    74,    75,    76,    77,    74,    75,    76,
      77,    61,     4,     5,    63,    64,   278,    44,   508,   509,
     181,    70,    71,    72,    73,    74,    75,    76,    77,    70,
      71,    72,    73,    74,    75,    76,   113,   114,   171,    63,
      64,    73,    74,    75,    76,    77,    70,    71,    72,    73,
      74,    75,    76,    77,   111,    70,    71,    72,    73,    74,
      75,    76,   112,    70,    71,    72,    73,    74,    75,    76,
      23,   113,   114,   113,   114,    70,    71,    72,    73,    74,
      75,    76,   159,   278,   113,   114,   219,     4,     5,    70,
      71,    72,    73,    74,    75,    76,    28,   278,   164,   273,
     274,    33,   271,   272,   273,   274,     3,   272,   100,    16,
       7,     8,     9,   271,   272,   273,   274,   159,   272,   159,
     618,   280,   620,   256,   112,   279,  1961,    81,    82,  1964,
     159,   278,     4,   272,    88,     7,   269,    44,   277,    59,
     280,    95,   204,   205,   206,   278,   277,   181,   278,   272,
     272,   278,    92,    93,   277,   277,   282,   279,   112,   323,
     324,   294,   278,   282,   278,   105,   299,   272,   278,    89,
      90,    91,    24,   306,   300,   272,    96,   272,   271,   272,
     277,   300,   279,   272,   279,   271,   272,   273,   274,   272,
     279,   277,   272,   271,   272,  2030,   279,   330,  2033,   279,
     271,   272,   273,   274,   271,   272,   273,   274,   341,   342,
     343,   344,   204,   205,   206,    44,   277,   350,   279,    75,
      76,    77,   271,   272,   273,   274,   277,   272,   279,   113,
     114,   272,   277,   366,   367,   368,   277,    75,   279,   271,
     272,   273,   274,   278,   377,   378,   272,   271,   272,   273,
     274,   277,    75,   279,   387,   272,   389,   272,   391,   392,
     277,   394,   395,   396,   397,   272,   278,   400,   401,   402,
     278,   404,   279,   406,   277,   408,   279,   272,   278,   412,
     413,   414,   415,   416,   279,   418,   277,   420,   279,   422,
     277,   272,   279,   426,   427,   428,   429,   430,   279,   432,
     433,   434,   435,   278,   437,   438,   439,   440,   441,   442,
     443,   278,   445,   446,   447,   448,   449,   450,  2153,   452,
    2155,   454,   278,   456,   277,   458,   279,   460,   682,   462,
     463,   464,   465,   466,    35,    36,  2171,   278,  2173,    70,
      71,    72,    73,    74,    75,    76,   272,   272,   481,   278,
     272,   277,   277,   279,   279,   277,   504,   505,     4,     5,
     493,   113,    70,    71,    72,    73,    74,    75,    76,   272,
     272,   504,   278,   506,  1749,   277,   279,  1752,   278,   512,
     513,   166,   515,   516,   517,   518,   519,   520,   521,   522,
     523,   524,   525,   526,   527,   528,   529,   530,   531,   532,
     533,   534,   535,   536,   278,   272,   539,     4,     5,   557,
     277,   544,   545,    63,    64,   271,   272,   273,   274,   278,
      70,    71,    72,    73,    74,    75,    76,    77,   272,     4,
       5,   278,   272,   277,   567,   568,   569,   570,   571,   279,
     272,   574,   276,   277,   577,   277,   579,   279,   581,   582,
     583,   584,   585,   586,   587,   588,   604,   590,   272,   278,
     593,   594,   595,   277,   597,   598,   599,   600,   601,   602,
     603,   604,   605,     4,     5,   608,   272,   610,   611,   612,
     613,   614,   272,   279,   617,   272,   619,   277,   621,   622,
     623,   113,   279,  1868,   627,   628,   629,   630,   631,   632,
     633,   634,    44,    70,    71,    72,    73,    74,    75,    76,
      70,    71,    72,    73,    74,    75,    76,    86,    87,   272,
     278,    63,    64,    14,   277,    16,   279,    18,    70,    71,
      72,    73,    74,    75,    76,    77,     4,     5,    49,    50,
     272,   272,   495,   496,   708,   277,   277,   279,    46,   278,
      41,   113,   685,    44,   272,    14,   682,    16,    49,    18,
     272,   279,   113,   682,   272,    63,    64,   279,   113,   277,
     113,    46,    70,    71,    72,    73,    74,    75,    76,    77,
     713,   278,    41,     4,     5,    44,   272,   272,    63,    64,
      49,    51,   277,   279,   727,    70,    71,    72,    73,    74,
      75,    76,    77,    63,    64,   263,   264,   265,   266,   267,
      70,    71,    72,    73,    74,    75,    76,    77,   272,     4,
       5,   271,   272,   273,   274,   279,   759,   277,   761,   279,
      70,    71,    72,    73,    74,    75,    76,   770,    70,    71,
      72,    73,    74,    75,    76,   778,    60,    61,   781,   782,
     165,   272,   272,   606,   607,    63,    64,  2032,   279,   279,
    2035,   180,    70,    71,    72,    73,    74,    75,    76,    77,
      63,    64,    14,   180,    16,  1029,    18,    70,    71,    72,
      73,    74,    75,    76,    77,   278,   819,   113,   272,   278,
     272,   278,   825,   277,   827,   279,   829,   279,   831,    41,
     833,  1326,    44,   167,  1329,   272,   272,    49,   841,   842,
     277,   277,   272,  2088,   278,   272,  2091,   277,   272,   272,
     277,   854,   855,   277,   277,   279,   279,    63,    64,   271,
     272,   273,   274,   167,    70,    71,    72,    73,    74,    75,
      76,    77,   272,   272,   278,   698,   699,   277,   277,   279,
     703,   704,    70,    71,    72,    73,    74,    75,    76,    14,
     272,    16,   272,    18,   278,   363,   364,   279,    44,   279,
     278,   369,   905,   271,   272,   273,   274,   910,   272,   912,
     913,   914,   915,   278,   272,   279,    41,   385,   386,    44,
    2165,   279,  2167,   278,    49,   393,   271,   272,   273,   274,
     398,   272,  2177,  2178,   278,   403,   278,   405,   279,   272,
     272,   271,   272,   273,   274,   272,   279,   279,   159,   417,
     278,   419,   279,   421,   272,   423,   424,   425,   272,   272,
     272,   279,   272,   431,   272,   279,   279,   277,   436,   278,
     272,   279,   272,   272,   272,   277,   444,   272,   272,   279,
     279,   279,   272,   451,   279,   279,   278,   272,    58,   279,
     272,   272,   277,   271,   272,   273,   274,   279,   279,   277,
     272,   279,    39,    40,   278,   272,   272,   279,   271,   272,
     273,   274,   279,   279,   277,   272,   279,   278,   272,   272,
     272,   272,   279,  1037,  1038,   279,   279,   279,   279,   272,
     272,   278,   272,  1029,   272,   277,   279,   277,   159,   277,
    1029,   272,  1045,    63,    64,   278,   277,    60,    61,   278,
      70,    71,    72,    73,    74,    75,    76,    77,  1061,   278,
     278,  1064,   278,   278,  1067,   271,   272,   273,   274,   272,
     272,   277,   272,   279,   277,   277,   272,   277,   272,   278,
     272,   277,   159,   277,   272,   277,    63,    64,  1091,   277,
       5,   278,  1095,    70,    71,    72,    73,    74,    75,    76,
      77,   272,  1105,   278,  1107,   278,   277,   272,  1111,    63,
      64,  1114,   277,   279,   278,  1118,    70,    71,    72,    73,
      74,    75,    76,    77,  1127,   272,  1129,  1130,  1131,  1353,
     277,  1134,  1135,  1136,   278,  1138,   272,   272,   278,  1142,
     272,   277,   277,  1146,  1147,   277,  1149,   278,   278,  1152,
      71,  1154,    73,    74,    75,    76,    77,  1160,  1161,   272,
     278,  1164,   278,   278,   277,  1168,  1169,  1170,  1171,   272,
     278,  1174,   272,   278,   277,  1178,   272,   277,  1181,   278,
     272,   277,  1185,   278,  1187,   277,  1189,   278,  1191,  1192,
    1193,  1194,    63,    64,   278,   278,   278,   278,   278,    70,
      71,    72,    73,    74,    75,    76,    77,   272,   272,   278,
     272,   278,   277,   277,  1210,   277,  1039,  1040,   278,  1042,
    1043,  1210,   278,  1226,   272,  1228,   272,  1230,   272,   277,
     159,   277,   272,   277,  1237,  1238,   272,   277,  1241,   278,
     272,   277,     4,   272,  1247,   277,   159,   715,   277,    44,
     272,   271,   272,   273,   274,   277,   272,   277,   277,   279,
     278,   277,   730,    71,    72,    73,    74,    75,    76,    77,
     272,   278,   272,   278,   742,   277,   744,   277,   746,   747,
     272,   278,  1285,   272,   752,   277,   754,   272,   277,     4,
     278,   278,   277,   272,   271,   272,   273,   274,   277,   277,
     277,  1304,  1305,  1306,  1307,  1308,   278,   272,   272,   272,
     272,  1314,   277,   277,   277,   277,   272,   271,   272,   273,
     274,   277,   277,   272,  1327,   279,   278,  1330,   277,  1332,
      63,    64,   278,   278,   278,   278,   278,    70,    71,    72,
      73,    74,    75,    76,    77,   278,   278,   278,   278,   272,
     271,   272,   273,   274,   277,   272,  1359,  1353,   272,  1362,
     277,   272,   278,   277,  1353,   272,   277,  1385,  1386,   272,
     277,   272,   272,   272,   277,  1198,   277,   277,   277,    77,
     278,   272,   272,   272,  1387,  1388,   277,   277,   277,  1392,
     272,   278,   860,   861,   272,   277,  1399,   278,   278,   277,
     271,   272,   273,   274,   272,   272,   272,   277,   279,   277,
     277,   277,  1415,  1416,   882,  1418,   272,  1420,   272,   278,
    1423,   277,   272,   277,  1427,  1428,   272,   277,   272,   278,
    1433,   277,  1435,   277,  1437,   272,  1439,   278,   272,   278,
     277,   277,  1445,   277,  1447,   278,  1449,   272,  1451,  1452,
    1453,   278,   277,   272,   272,   278,  1459,   272,   277,   277,
    1463,   278,   277,   271,   272,   273,   274,  1470,   272,    43,
     272,   277,   272,   277,  1477,   277,  1479,   277,  1481,   272,
     277,  1484,   272,  1486,   277,  1488,   277,   277,   277,   277,
    1493,  1494,  1495,    63,    64,   277,   277,  1500,  1501,   277,
      70,    71,    72,    73,    74,    75,    76,    77,   278,   278,
     278,   277,    70,    71,    72,    73,    74,    75,    76,    77,
     272,   272,   279,   279,   279,   277,   277,  1530,  1531,  1532,
    1533,   272,   272,   279,   279,    75,   277,   277,   271,   272,
     273,   274,   272,   272,   272,   277,   279,   277,   277,   277,
    1564,  1565,    63,    64,   278,  1378,  1379,   278,   278,    70,
      71,    72,    73,    74,    75,    76,    77,  1570,   272,   272,
     272,   272,   272,   277,   277,   277,   277,   277,   272,  1582,
     272,   272,   272,   277,   272,   277,   277,   277,   272,   277,
     272,  1594,   278,   277,   272,   277,  1599,  1600,   277,   277,
     272,   277,    58,  1606,  1607,   277,  1609,  1610,   272,    43,
     272,   272,   272,   277,  1617,   277,   277,   277,    46,   272,
     272,   272,   278,  1626,   277,   277,   277,  1630,   278,   272,
    1854,  1855,   272,  1636,   277,  1638,   272,   277,   272,   272,
     278,   277,  1645,   277,   277,  1648,  1649,    90,    91,    92,
      93,    94,    10,   272,   278,   272,  1659,  1660,   277,  1662,
     277,  1664,   105,  1666,  1667,  1668,   272,   272,   111,   112,
     278,   277,   277,   277,   117,   118,   119,   120,   121,   122,
     279,   279,   277,   272,   272,  1688,    63,    64,   277,   277,
     277,  1694,  1695,    70,    71,    72,    73,    74,    75,    76,
      77,   271,   272,   273,   274,   272,   277,  1710,   277,   279,
     277,  1714,  1715,   271,   272,   273,   274,   277,   272,  1722,
     279,   278,  1725,   277,   277,  1728,   169,   272,   272,  1953,
     272,   272,   277,   277,   277,   277,   277,   272,    63,    64,
    1743,   277,   277,   277,   277,    70,    71,    72,    73,    74,
      75,    76,    77,   272,   279,   279,  1759,  1760,   277,  1762,
     271,   272,   273,   274,  1587,  1588,   272,   279,   279,   272,
     279,   277,  1775,   277,   277,  1778,   272,   279,  1781,   277,
     272,   277,  1785,   272,  1787,   277,   272,    43,   277,   279,
    1793,   277,  1795,   278,  2018,   279,  1799,  1800,  2022,   272,
    1803,   272,   272,   272,   277,   272,   277,   277,   277,  1812,
     277,   279,   272,  1816,   272,     2,  1819,   277,  1821,   277,
     279,   272,  1825,  1826,   272,  1828,   277,   272,   272,   277,
      17,   272,   277,   277,    85,   272,   277,   272,   278,  1842,
     277,   279,   277,    30,    85,   278,    33,   279,   272,    36,
      37,    38,  2076,   277,   279,    42,    43,    44,  1854,  1855,
     279,   279,   272,   272,    51,  1854,  1855,   277,   277,   272,
    1873,   272,   272,   279,   277,  1878,   277,   277,  1881,   272,
     272,   272,  1885,   272,   277,   277,   277,   272,   277,   277,
     277,   277,   277,   272,   271,   272,   273,   274,   277,   272,
       5,   272,   279,   272,   277,    92,   277,   272,   277,   277,
     272,   277,   277,   277,  1917,   277,  1919,  1920,   105,  1922,
     277,  1924,   277,   277,   277,   277,   277,   277,   277,   277,
     277,   277,   277,  1936,   277,  1403,    58,   279,  1406,   279,
     279,   279,   278,  1411,   278,   277,   271,   272,   273,   274,
     277,   277,  1955,   140,   279,   277,   277,  1953,    43,   279,
     278,    38,   279,   279,  1953,    43,   278,    58,   279,   279,
      58,    75,    75,    75,  1977,  1978,  1979,  1980,    48,  1982,
    1983,   278,   277,   279,  1987,   279,   278,   278,  1991,    47,
     278,   278,  1995,  1996,  1997,    58,  1999,   279,   279,    75,
    2003,  2004,    38,   278,   278,   277,  2009,    63,    64,  2012,
     277,  2014,     4,     4,    70,    71,    72,    73,    74,    75,
      76,    77,  2018,    53,  1210,    53,  2022,   708,  2031,  2018,
    1045,     5,  1041,  2022,  2037,  2038,  1504,  2040,  2041,  2042,
    1044,  1932,  2149,  1570,  1365,    63,    64,   705,   722,    -1,
      -1,  1519,    70,    71,    72,    73,    74,    75,    76,    77,
    2063,    -1,    -1,    -1,  2067,    63,  2069,  2070,   255,   256,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
    2076,  2084,    -1,    -1,    -1,    -1,    -1,  2076,    -1,   276,
      -1,    -1,    -1,    -1,   281,    -1,    -1,    -1,  2101,    -1,
      -1,    -1,  2105,    -1,    -1,  2108,  2109,   294,    -1,    -1,
    2113,    -1,   299,    -1,  2117,    -1,    -1,    -1,    -1,   306,
      -1,    -1,    -1,  2126,    -1,    -1,    -1,    -1,  2131,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,  2140,    63,    64,
      -1,    -1,   329,    -1,   331,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,  2157,  2158,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,  2170,    -1,    -1,
      -1,    -1,  2175,    63,    64,    -1,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,    -1,
      -1,    63,    64,    -1,    -1,    -1,    -1,   384,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   271,   272,   273,   274,    63,
      64,    -1,    -1,   279,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    63,    64,    -1,    -1,    -1,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
      -1,    -1,    -1,   271,   272,   273,   274,    63,    64,    -1,
      -1,   279,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,   271,   272,   273,   274,    -1,   465,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   473,   474,   475,   476,
      -1,    -1,    -1,   480,    -1,    -1,    -1,    -1,    -1,    -1,
    1768,    -1,    -1,    -1,  1772,   492,    -1,    -1,    -1,    -1,
     497,   498,    -1,   500,   501,   502,   503,   504,   505,    -1,
      -1,    63,    64,    -1,   511,    -1,    -1,   514,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   271,   272,   273,   274,
      -1,    -1,    -1,    -1,   279,    -1,    -1,    -1,    -1,    -1,
     547,   548,   549,   550,   551,   552,   553,   554,   555,   556,
     557,   558,   559,   560,   561,   562,   563,   564,   565,   566,
      -1,   271,   272,   273,   274,   572,   573,   574,   575,   576,
      -1,   578,    -1,   580,    -1,    -1,    -1,    -1,    -1,   271,
     272,   273,   274,    -1,    -1,    -1,    -1,   279,    -1,   596,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   604,    -1,    -1,
      -1,    -1,   609,    -1,    -1,    -1,    -1,   271,   272,   273,
     274,    -1,    -1,    -1,    -1,   279,    -1,    -1,    -1,    -1,
      -1,    -1,   271,   272,   273,   274,    -1,    -1,    -1,    -1,
     279,   638,   639,   640,   641,   642,   643,   644,   645,   646,
     647,   648,   649,    -1,    -1,   271,   272,   273,   274,    -1,
      -1,    -1,    -1,   279,    -1,    -1,    -1,    63,    64,    -1,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,    -1,    -1,    -1,   683,    63,    64,    -1,
      -1,   688,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,    -1,   701,   702,     5,    -1,    -1,    -1,
      -1,    10,    -1,    -1,    -1,    -1,    -1,   714,    -1,   271,
     272,   273,   274,   720,    -1,    -1,    -1,   279,    -1,    -1,
      -1,    -1,    31,    -1,    -1,    -1,    -1,    -1,   735,   736,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    47,    48,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    59,    -1,
      61,    62,    63,    64,    65,    66,    67,    68,    69,    70,
      -1,    -1,    -1,   780,    75,    76,    77,    78,    79,    80,
      81,    82,    83,    84,    85,    86,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    63,    64,    -1,    -1,   106,    -1,   108,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   128,
     129,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   840,    -1,    -1,    -1,   146,   147,    -1,
      -1,   150,   151,   152,    -1,    -1,    -1,   854,   855,   856,
     857,   160,    -1,    -1,   163,    -1,    -1,   166,   167,   168,
      -1,    -1,    -1,   172,   173,   271,   272,   273,   274,    -1,
      -1,   172,    -1,   279,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   271,   272,   273,   274,    -1,
      -1,    -1,    -1,   279,    -1,   204,   205,   206,    -1,    -1,
      -1,   210,   211,   212,    -1,   214,    -1,   216,   217,   218,
      -1,    -1,    -1,    -1,   223,   224,    -1,    -1,   227,   228,
      -1,   230,   231,   232,   233,   234,   235,    -1,    -1,   238,
      -1,   240,    -1,   242,    -1,    -1,   245,    -1,   247,    -1,
      -1,   250,    -1,    -1,   253,   254,    -1,   256,   257,    -1,
     259,    -1,   261,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     269,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   278,
     279,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   271,   272,   273,   274,  1012,  1013,    -1,    -1,   279,
      63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,  1032,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,  1045,   340,
      -1,    -1,    -1,    -1,    -1,    -1,   347,    -1,    -1,    -1,
      -1,  1058,    -1,   354,   355,    -1,    -1,  1064,  1065,    -1,
      -1,    -1,    -1,  1070,    -1,    -1,    -1,    -1,    -1,   370,
     371,   372,   373,   374,   375,   376,    -1,  1084,   379,   380,
     381,    -1,   383,    63,    64,    -1,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,    -1,
      -1,    -1,  1109,    -1,    -1,    -1,    -1,  1114,  1115,  1116,
      -1,    -1,    -1,  1120,    -1,    -1,  1123,    -1,  1125,    -1,
    1127,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,  1136,
      -1,    -1,    -1,  1140,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,  1148,    -1,  1150,    -1,    -1,    -1,    -1,    -1,  1156,
      -1,    -1,    -1,  1160,  1161,  1162,    -1,    -1,  1165,  1166,
      -1,    -1,  1169,    -1,    -1,  1172,    -1,    -1,  1175,    -1,
    1177,    -1,  1179,    -1,    -1,    -1,  1183,    -1,  1185,   271,
     272,   273,   274,    -1,    -1,    -1,    -1,   279,   489,   490,
     491,    -1,  1199,  1200,  1201,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,  1211,    -1,    -1,    -1,    -1,   510,
      -1,    -1,  1219,  1220,    -1,  1222,  1223,  1224,   271,   272,
     273,   274,    -1,    -1,   277,    -1,  1233,  1234,    -1,  1236,
      -1,    -1,  1239,    -1,    -1,  1242,  1243,  1244,    -1,  1246,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,  1254,    -1,    -1,
      -1,    63,    64,  1260,    -1,    -1,  1263,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,    -1,  1275,    -1,
      -1,  1278,  1279,  1280,    -1,  1282,  1283,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,  1291,    -1,    -1,    -1,    -1,    -1,
      -1,   271,   272,   273,   274,    -1,    -1,    -1,    -1,   279,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,  1321,    -1,  1323,  1324,  1325,    -1,
      -1,    -1,    -1,    -1,    63,    64,    -1,    -1,    -1,    -1,
    1337,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
      -1,    -1,    -1,    -1,    63,    64,    -1,    -1,    -1,    -1,
    1357,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
    1367,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,  1380,  1381,    -1,    -1,    -1,  1385,  1386,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,  1396,
    1397,    -1,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   725,    -1,    -1,    -1,   729,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   740,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   756,   757,    -1,    -1,   271,
     272,   273,   274,   764,    -1,    -1,  1473,   279,   769,    63,
      64,    -1,    -1,   774,    -1,   776,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,    -1,    -1,   788,    -1,   790,
      -1,   792,    -1,   794,   795,   796,    -1,    -1,    -1,    -1,
      -1,   802,    -1,    -1,    -1,    -1,   807,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   815,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   823,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   271,   272,   273,   274,    63,    64,    -1,    -1,
     279,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,   271,   272,   273,   274,    -1,    -1,    -1,    -1,
     279,    -1,    -1,  1570,    -1,    -1,    -1,    -1,  1575,    63,
      64,    -1,    -1,  1580,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,  1600,    -1,    -1,    -1,  1604,    -1,    -1,
     271,   272,   273,   274,    -1,  1612,  1613,  1614,   279,  1616,
      -1,    -1,    -1,    -1,    -1,    -1,  1623,    -1,    -1,    -1,
    1627,  1628,    -1,    -1,    -1,    -1,  1633,    -1,  1635,  1636,
      -1,    -1,    -1,  1640,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,  1648,    -1,    -1,  1651,  1652,    -1,  1654,    -1,    -1,
    1657,    -1,    -1,    63,    64,  1662,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,  1675,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   271,   272,   273,
     274,    -1,    -1,    -1,    -1,   279,  1693,    -1,    -1,  1696,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,  1706,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,  1716,
      -1,  1718,    -1,    -1,    -1,    -1,  1723,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,  1732,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,  1742,    -1,    -1,  1745,    -1,
      -1,    -1,    -1,    -1,   271,   272,   273,   274,    63,    64,
      -1,    -1,   279,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,    -1,    -1,    -1,    -1,    -1,  1776,
    1777,    -1,    -1,  1780,    -1,    -1,    -1,   271,   272,   273,
     274,  1788,    -1,    -1,    -1,   279,    -1,    -1,    -1,  1090,
    1797,  1798,    -1,    -1,    -1,  1802,    -1,  1098,    -1,    -1,
    1807,    -1,    -1,    -1,  1811,    -1,    -1,  1108,    -1,  1110,
      -1,  1112,  1113,    -1,    -1,    -1,  1117,    -1,  1119,    -1,
      -1,    -1,  1829,    -1,    -1,    -1,    -1,    -1,    63,    64,
      -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    63,    64,    -1,    -1,    -1,    -1,  1856,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,    -1,
    1867,   271,   272,   273,   274,    -1,    -1,  1874,    -1,   279,
      -1,    -1,    -1,  1880,    -1,  1882,    -1,  1884,    -1,    -1,
      -1,    -1,    -1,  1890,    -1,    -1,  1893,    -1,  1895,    -1,
      -1,  1898,  1899,    -1,    -1,  1902,    -1,    -1,    -1,    -1,
      -1,    -1,  1909,    -1,  1911,  1912,  1913,    -1,    -1,  1916,
      -1,  1212,  1213,    -1,    -1,  1922,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,  1935,    -1,
      -1,    -1,    -1,    -1,  1235,    -1,    -1,    -1,    -1,    -1,
      -1,  1948,    -1,    -1,    -1,    -1,    -1,    -1,    -1,  1956,
    1957,    -1,    -1,    -1,    -1,    -1,   271,   272,   273,   274,
      -1,    -1,    -1,    -1,   279,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,  1985,    -1,
      -1,  1988,    -1,    -1,    -1,  1992,    -1,  1994,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,     3,     4,     5,
      -1,     7,     8,     9,    10,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,  2034,    -1,  2036,
      -1,    -1,  2039,    -1,    30,    31,   271,   272,   273,   274,
    2047,    -1,    -1,  2050,   279,    -1,    -1,  2054,    -1,    -1,
      -1,   271,   272,   273,   274,  2062,    -1,  2064,    -1,   279,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    63,    64,    65,
      66,    67,    68,    69,    -1,    -1,    -1,    -1,    -1,  2086,
      -1,    -1,    -1,    -1,    -1,    81,    -1,    -1,    84,    -1,
      -1,    -1,    -1,    89,    -1,    -1,    -1,  2104,    -1,  2106,
      -1,    97,    -1,    -1,    -1,   101,   102,    -1,    -1,    -1,
     106,    -1,   108,    -1,    -1,   111,    -1,    -1,    -1,   115,
     116,    -1,  2129,    -1,    -1,    -1,    -1,    -1,   124,    -1,
      -1,  2138,   128,   129,    -1,    -1,    -1,    -1,    -1,    -1,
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
      -1,    -1,   278,    -1,   280,     3,     4,     5,    -1,     7,
       8,     9,    10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,  1608,    -1,    -1,
    1611,    -1,    30,    31,  1615,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    63,    64,    65,    66,    67,
      68,    69,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    81,    -1,    -1,    84,    -1,    -1,    -1,
      -1,    89,    -1,    -1,    -1,    -1,    -1,    -1,  1679,    97,
      -1,    -1,    -1,   101,   102,    -1,    -1,    -1,   106,    -1,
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
     268,   269,    -1,   271,    -1,    -1,    -1,    -1,    -1,    -1,
     278,    -1,   280,     3,     4,     5,    -1,     7,     8,     9,
      10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,  1879,    -1,
      -1,    -1,  1883,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      30,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    63,    64,    65,    66,    67,    68,    69,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    81,    -1,    -1,    84,    -1,    -1,    -1,    -1,    89,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    97,    -1,    -1,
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
      -1,   271,    -1,    -1,    -1,    -1,    -1,    -1,   278,    -1,
     280,     3,     4,     5,    -1,     7,     8,     9,    10,    -1,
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
      -1,    -1,    -1,    -1,    -1,    -1,   278,    -1,   280,     3,
       4,     5,    -1,     7,     8,     9,    10,    -1,    -1,    -1,
      -1,   271,   272,   273,   274,    -1,    -1,    -1,    -1,   279,
      -1,    -1,    -1,    -1,    -1,    -1,    30,    31,    -1,    -1,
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
      -1,    -1,    -1,    -1,   268,   269,    -1,   271,    -1,    -1,
      -1,    -1,    -1,    -1,   278,   279,     3,     4,     5,    -1,
       7,     8,     9,    10,    -1,    -1,    -1,    -1,    -1,   271,
     272,   273,   274,    -1,    -1,    -1,    -1,   279,    -1,    -1,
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
      -1,    84,    -1,    -1,    -1,    -1,    89,    -1,    -1,    -1,
      -1,    -1,    95,    -1,    -1,    -1,    -1,    -1,   101,   102,
      -1,    -1,    -1,   106,    -1,   108,    -1,    -1,    -1,    -1,
      -1,    -1,   115,   116,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   124,    -1,    -1,    -1,   128,   129,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   138,    -1,   140,   141,    -1,
      -1,   144,   145,   146,   147,    -1,    -1,   150,   151,   152,
     153,    -1,   155,   156,   157,   158,    -1,   160,    -1,    -1,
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
      -1,    -1,     3,     4,     5,   278,     7,     8,     9,    10,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    30,
      31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      61,    -1,    63,    64,    65,    66,    67,    68,    69,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      81,    -1,    -1,    84,    -1,    -1,    -1,    -1,    89,    -1,
      -1,    -1,    -1,    -1,    95,    -1,    -1,    -1,    -1,    -1,
     101,   102,    -1,    -1,    -1,   106,    -1,   108,    -1,    -1,
      -1,    -1,    -1,    -1,   115,   116,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   124,    -1,    -1,    -1,   128,   129,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   138,    -1,   140,
     141,    -1,    -1,   144,   145,   146,   147,    -1,    -1,   150,
     151,   152,   153,   154,    -1,    -1,    -1,   158,    -1,   160,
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
     271,    -1,    -1,    -1,     3,     4,     5,   278,     7,     8,
       9,    10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    30,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    63,    64,    65,    66,    67,    68,
      69,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    81,    -1,    -1,    84,    -1,    -1,    -1,    -1,
      89,    -1,    -1,    -1,    -1,    -1,    95,    -1,    -1,    -1,
      -1,    -1,   101,   102,    -1,    -1,    -1,   106,    -1,   108,
      -1,    -1,    -1,    -1,    -1,    -1,   115,   116,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   124,    -1,    -1,    -1,   128,
     129,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   138,
      -1,   140,   141,    -1,    -1,   144,   145,   146,   147,    -1,
      -1,   150,   151,   152,   153,    -1,   155,    -1,    -1,   158,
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
     269,    -1,   271,    -1,    -1,    -1,     3,     4,     5,   278,
       7,     8,     9,    10,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    30,    31,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    61,    -1,    63,    64,    65,    66,
      67,    68,    69,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    81,    -1,    -1,    84,    -1,    -1,
      -1,    -1,    89,    -1,    -1,    -1,    -1,    -1,    95,    -1,
      -1,    -1,    -1,    -1,   101,   102,    -1,    -1,    -1,   106,
      -1,   108,    -1,    -1,    -1,   112,    -1,    -1,   115,   116,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   124,    -1,    -1,
      -1,   128,   129,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   138,    -1,   140,   141,    -1,    -1,   144,    -1,   146,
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
      -1,   268,   269,    -1,   271,    -1,    -1,    -1,     3,     4,
       5,   278,     7,     8,     9,    10,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    30,    31,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    63,    64,
      65,    66,    67,    68,    69,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    81,    -1,    -1,    84,
      -1,    -1,    -1,    -1,    89,    -1,    -1,    -1,    -1,    -1,
      95,    -1,    -1,    -1,    -1,    -1,   101,   102,    -1,    -1,
      -1,   106,    -1,   108,    -1,    -1,    -1,    -1,    -1,    -1,
     115,   116,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   124,
      -1,    -1,    -1,   128,   129,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   138,    -1,   140,   141,    -1,    -1,   144,
     145,   146,   147,    -1,    -1,   150,   151,   152,   153,    -1,
      -1,    -1,    -1,   158,    -1,   160,    -1,    -1,   163,    -1,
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
       3,     4,     5,   278,     7,     8,     9,    10,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    30,    31,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      63,    64,    65,    66,    67,    68,    69,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    81,    -1,
      -1,    84,    -1,    -1,    -1,    -1,    89,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   101,   102,
      -1,    -1,    -1,   106,    -1,   108,    -1,    -1,    -1,    -1,
      -1,    -1,   115,   116,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   124,    -1,    -1,    -1,   128,   129,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   138,    -1,   140,   141,    -1,
      -1,    -1,   145,   146,   147,   148,   149,   150,   151,   152,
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
      -1,    -1,     3,     4,     5,   278,     7,     8,     9,    10,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    22,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    30,
      31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      61,    -1,    63,    64,    65,    66,    67,    68,    69,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      81,    -1,    -1,    84,    63,    64,    -1,    -1,    89,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
     101,   102,    -1,    -1,    -1,   106,    -1,   108,    -1,    -1,
      -1,   112,    -1,    -1,   115,   116,    -1,    -1,    -1,    -1,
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
     271,    -1,    -1,    -1,     3,     4,     5,   278,     7,     8,
       9,    10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   271,   272,   273,   274,    -1,    -1,    -1,    -1,
     279,    30,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    63,    64,    65,    66,    67,    68,
      69,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    81,    -1,    -1,    84,    63,    64,    -1,    -1,
      89,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,   101,   102,    -1,    -1,    -1,   106,    -1,   108,
      -1,    -1,    -1,   112,    -1,    -1,   115,   116,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   124,    -1,    -1,    -1,   128,
     129,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   138,
      -1,   140,   141,    -1,    -1,   144,   145,   146,   147,    -1,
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
     269,    -1,   271,    -1,    -1,    -1,     3,     4,     5,   278,
       7,     8,     9,    10,    -1,    12,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   271,   272,   273,   274,    -1,    -1,
      -1,    -1,   279,    30,    31,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    53,    -1,    -1,    -1,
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
      -1,   268,   269,    -1,   271,    -1,    -1,    -1,     3,     4,
       5,   278,     7,     8,     9,    10,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   271,   272,   273,   274,
      -1,    -1,    -1,    -1,   279,    30,    31,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    63,    64,
      65,    66,    67,    68,    69,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    81,    -1,    -1,    84,
      -1,    -1,    -1,    -1,    89,    -1,    -1,    -1,    -1,    -1,
      95,    -1,    -1,    -1,    -1,    -1,   101,   102,    -1,    -1,
      -1,   106,    -1,   108,    -1,    -1,    -1,   112,    -1,    -1,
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
       3,     4,     5,   278,     7,     8,     9,    10,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    30,    31,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      63,    64,    65,    66,    67,    68,    69,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    81,    -1,
      -1,    84,    63,    64,    -1,    -1,    89,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,   101,   102,
      -1,    -1,    -1,   106,    -1,   108,    -1,    -1,    -1,    -1,
     113,    -1,   115,   116,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   124,    -1,    -1,    -1,   128,   129,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   138,    -1,   140,   141,    -1,
      -1,    -1,   145,   146,   147,    -1,    -1,   150,   151,   152,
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
      -1,    -1,     3,     4,     5,   278,     7,     8,     9,    10,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     271,   272,   273,   274,    -1,    -1,    -1,    -1,   279,    30,
      31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    63,    64,    65,    66,    67,    68,    69,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      81,    -1,    -1,    84,    63,    64,    -1,    -1,    89,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
     101,   102,    -1,    -1,    -1,   106,    -1,   108,    -1,    -1,
      -1,    -1,   113,   114,   115,   116,    -1,    -1,    -1,    -1,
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
     271,    -1,    -1,    -1,     3,     4,     5,   278,     7,     8,
       9,    10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   271,   272,   273,   274,    -1,    -1,    -1,    -1,
     279,    30,    31,    -1,    -1,    34,    -1,    -1,    -1,    -1,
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
     269,    -1,   271,    -1,    -1,    -1,     3,     4,     5,   278,
       7,     8,     9,    10,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   271,   272,   273,   274,    -1,    -1,
      -1,    -1,   279,    30,    31,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    63,    64,    65,    66,
      67,    68,    69,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    81,    -1,    -1,    84,    63,    64,
      -1,    -1,    89,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,   101,   102,    -1,    -1,    -1,   106,
      -1,   108,    -1,    -1,    -1,   112,    -1,    -1,   115,   116,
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
      -1,   268,   269,    -1,   271,    -1,    -1,    -1,     3,     4,
       5,   278,     7,     8,     9,    10,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   271,   272,   273,   274,
      -1,    -1,    -1,    -1,   279,    30,    31,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    63,    64,
      65,    66,    67,    68,    69,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    81,    -1,    -1,    84,
      63,    64,    -1,    -1,    89,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,   101,   102,    -1,    -1,
      -1,   106,    -1,   108,    -1,    -1,    -1,   112,    -1,    -1,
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
       3,     4,     5,   278,     7,     8,     9,    10,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   271,   272,
     273,   274,    -1,    -1,    -1,    -1,   279,    30,    31,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      63,    64,    65,    66,    67,    68,    69,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    81,    -1,
      -1,    84,    63,    64,    -1,    -1,    89,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,   101,   102,
      -1,    -1,    -1,   106,    -1,   108,    -1,    -1,    -1,   112,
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
      -1,    -1,     3,     4,     5,   278,     7,     8,     9,    10,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     271,   272,   273,   274,    -1,    -1,    -1,    -1,   279,    30,
      31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    63,    64,    65,    66,    67,    68,    69,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      81,    -1,    -1,    84,    63,    64,    -1,    -1,    89,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
     101,   102,    -1,    -1,    -1,   106,    -1,   108,    -1,    -1,
      -1,   112,    -1,    -1,   115,   116,    -1,    -1,    -1,    -1,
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
     271,    -1,    -1,    -1,     3,     4,     5,   278,     7,     8,
       9,    10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   271,   272,   273,   274,    -1,    -1,    -1,    -1,
     279,    30,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    63,    64,    65,    66,    67,    68,
      69,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    81,    -1,    -1,    84,    63,    64,    -1,    -1,
      89,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,   101,   102,    -1,    -1,    -1,   106,    -1,   108,
      -1,    -1,    -1,   112,    -1,    -1,   115,   116,    -1,    -1,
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
     269,    -1,   271,    -1,    -1,    -1,     3,     4,     5,   278,
       7,     8,     9,    10,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   271,   272,   273,   274,    -1,    -1,
      -1,    -1,   279,    30,    31,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    63,    64,    65,    66,
      67,    68,    69,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    81,    -1,    -1,    84,    63,    64,
      -1,    -1,    89,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,   101,   102,    -1,    -1,    -1,   106,
      -1,   108,    -1,    -1,    -1,   112,    -1,    -1,   115,   116,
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
      -1,   268,   269,    -1,   271,    -1,    -1,    -1,     3,     4,
       5,   278,     7,     8,     9,    10,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   271,   272,   273,   274,
      -1,    -1,    -1,    -1,   279,    30,    31,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    63,    64,
      65,    66,    67,    68,    69,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    81,    -1,    -1,    84,
      63,    64,    -1,    -1,    89,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,   101,   102,    -1,    -1,
      -1,   106,    -1,   108,    -1,    -1,    -1,   112,    -1,    -1,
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
       3,     4,     5,   278,     7,     8,     9,    10,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   271,   272,
     273,   274,    -1,    -1,    -1,    -1,   279,    30,    31,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      63,    64,    65,    66,    67,    68,    69,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    81,    -1,
      -1,    84,    63,    64,    -1,    -1,    89,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,   101,   102,
      -1,    -1,    -1,   106,    -1,   108,    -1,    -1,    -1,   112,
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
      -1,    -1,     3,     4,     5,   278,     7,     8,     9,    10,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     271,   272,   273,   274,    -1,    -1,    -1,    -1,   279,    30,
      31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    63,    64,    65,    66,    67,    68,    69,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      81,    -1,    -1,    84,    63,    64,    -1,    -1,    89,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
     101,   102,    -1,    -1,    -1,   106,    -1,   108,    -1,    -1,
      -1,   112,    -1,    -1,   115,   116,    -1,    -1,    -1,    -1,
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
     271,    -1,    -1,    -1,     3,     4,     5,   278,     7,     8,
       9,    10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   271,   272,   273,   274,    -1,    -1,    -1,    -1,
     279,    30,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    63,    64,    65,    66,    67,    68,
      69,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    81,    -1,    -1,    84,    63,    64,    -1,    -1,
      89,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,   101,   102,    -1,    -1,    -1,   106,    -1,   108,
      -1,    -1,    -1,   112,    -1,    -1,   115,   116,    -1,    -1,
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
     269,    -1,   271,    -1,    -1,    -1,     3,     4,     5,   278,
       7,     8,     9,    10,    -1,    12,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   271,   272,   273,   274,    -1,    -1,
      -1,    -1,   279,    30,    31,    -1,    -1,    -1,    -1,    -1,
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
      -1,   268,   269,    -1,   271,    -1,    -1,    -1,     3,     4,
       5,   278,     7,     8,     9,    10,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   271,   272,   273,   274,
      -1,    -1,    -1,    -1,   279,    30,    31,    -1,    -1,    -1,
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
       5,    -1,    -1,   268,   269,    10,   271,    -1,    -1,    -1,
      -1,    -1,    -1,   278,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    31,    -1,   271,   272,
     273,   274,    -1,    -1,    -1,    -1,   279,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    63,
      64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    63,    64,
      -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,    -1,    -1,    -1,    -1,    -1,    63,
      64,   106,    -1,   108,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,    -1,    -1,    -1,    63,    64,
      -1,    -1,    -1,   128,   129,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,    -1,    -1,    -1,    -1,     5,    -1,
      -1,   146,   147,    10,    -1,   150,   151,   152,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   160,    -1,    -1,   163,    -1,
      -1,   166,   167,   168,    31,    -1,    -1,   172,   173,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   204,
     205,   206,    -1,    -1,    -1,   210,   211,   212,    -1,   214,
      -1,   216,   217,   218,    -1,    -1,    -1,    -1,   223,   224,
      -1,    -1,   227,   228,    -1,   230,   231,   232,   233,   234,
     235,    -1,    -1,   238,    -1,   240,    -1,   242,    -1,   106,
     245,   108,   247,    -1,    -1,   250,    -1,    -1,   253,   254,
      -1,   256,   257,    -1,   259,    -1,   261,   271,   272,   273,
     274,   128,   129,    -1,   269,   279,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   278,   279,    -1,     5,    -1,    -1,   146,
     147,    10,    -1,   150,   151,   152,   271,   272,   273,   274,
      -1,    -1,    -1,   160,   279,    -1,   163,    -1,    -1,   166,
     167,   168,    31,    -1,    -1,   172,   173,   271,   272,   273,
     274,    -1,    -1,    -1,    -1,   279,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   271,   272,   273,   274,
      -1,    -1,    -1,    -1,   279,    -1,    -1,   204,   205,   206,
      -1,    -1,    -1,   210,   211,   212,    -1,   214,    -1,   216,
     217,   218,    -1,    -1,    -1,    -1,   223,   224,    -1,    -1,
     227,   228,    -1,   230,   231,   232,   233,   234,   235,    -1,
      -1,   238,    -1,   240,    -1,   242,    -1,   106,   245,   108,
     247,    -1,    -1,   250,    -1,    -1,   253,   254,    -1,   256,
     257,    -1,   259,    -1,   261,    -1,    63,    64,    -1,   128,
     129,    -1,   269,    70,    71,    72,    73,    74,    75,    76,
      77,   278,   279,    -1,    -1,    -1,    -1,   146,   147,     5,
      -1,   150,   151,   152,    10,    -1,    -1,    -1,    -1,    -1,
      -1,   160,    -1,    -1,   163,    -1,    -1,   166,   167,   168,
      -1,    -1,    -1,   172,   173,    31,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   204,   205,   206,    -1,    -1,
      -1,   210,   211,   212,    -1,   214,    -1,   216,   217,   218,
      -1,    -1,    -1,    -1,   223,   224,    -1,    -1,   227,   228,
      -1,   230,   231,   232,   233,   234,   235,    -1,    -1,   238,
      -1,   240,    -1,   242,    -1,    -1,   245,    -1,   247,    -1,
     106,   250,   108,    -1,   253,   254,   112,   256,   257,    -1,
     259,    -1,   261,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     269,    -1,   128,   129,    63,    64,    -1,    -1,    -1,   278,
     279,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
     146,   147,     5,    -1,   150,   151,   152,    10,    -1,    -1,
      -1,    -1,    -1,    -1,   160,    -1,    -1,   163,    -1,    -1,
     166,   167,   168,    -1,    -1,    -1,   172,   173,    31,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   271,   272,   273,   274,    -1,    -1,
      -1,    -1,   279,    -1,    -1,    -1,    -1,    -1,   204,   205,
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
      -1,    -1,   271,   272,   273,   274,    -1,    -1,    -1,    -1,
     279,   204,   205,   206,    -1,    -1,    -1,   210,   211,   212,
      -1,   214,    -1,   216,   217,   218,    -1,    -1,    -1,    -1,
     223,   224,    -1,    -1,   227,   228,    -1,   230,   231,   232,
     233,   234,   235,    -1,    -1,   238,    -1,   240,    -1,   242,
      -1,    -1,   245,    -1,   247,    -1,   106,   250,   108,    -1,
     253,   254,   112,   256,   257,    -1,   259,    -1,   261,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   269,    -1,   128,   129,
      63,    64,    -1,    -1,    -1,   278,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,   146,   147,     5,    -1,
     150,   151,   152,    10,    -1,    -1,    -1,    -1,    -1,    -1,
     160,    -1,    -1,   163,    -1,    -1,   166,   167,   168,    -1,
      -1,    -1,   172,   173,    31,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   271,   272,   273,   274,    -1,
      -1,   277,    -1,    -1,   204,   205,   206,    -1,    -1,    -1,
     210,   211,   212,    -1,   214,    -1,   216,   217,   218,    -1,
      -1,    -1,    -1,   223,   224,    -1,    -1,   227,   228,    -1,
     230,   231,   232,   233,   234,   235,    -1,    -1,   238,    -1,
     240,    -1,   242,    -1,    -1,   245,    -1,   247,    -1,   106,
     250,   108,    -1,   253,   254,   112,   256,   257,    -1,   259,
      -1,   261,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   269,
      -1,   128,   129,    -1,    -1,    -1,    -1,    -1,   278,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,     5,    -1,    -1,   146,
     147,    10,    -1,   150,   151,   152,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   160,    -1,    -1,   163,    -1,    -1,   166,
     167,   168,    31,    -1,    -1,   172,   173,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   271,   272,
     273,   274,    -1,    -1,   277,    -1,    -1,   204,   205,   206,
      -1,    -1,    -1,   210,   211,   212,    -1,   214,    -1,   216,
     217,   218,    -1,    -1,    -1,    -1,   223,   224,    -1,    -1,
     227,   228,    -1,   230,   231,   232,   233,   234,   235,    -1,
      -1,   238,    -1,   240,    -1,   242,    -1,   106,   245,   108,
     247,    -1,    -1,   250,    -1,    -1,   253,   254,    -1,   256,
     257,    -1,   259,    -1,   261,    -1,    63,    64,    -1,   128,
     129,    -1,   269,    70,    71,    72,    73,    74,    75,    76,
      77,   278,    -1,    -1,     5,    -1,    -1,   146,   147,    10,
      -1,   150,   151,   152,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   160,    -1,    -1,   163,    -1,    -1,   166,   167,   168,
      31,    -1,    -1,   172,   173,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   181,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   204,   205,   206,    -1,    -1,
      -1,   210,   211,   212,    -1,   214,    -1,   216,   217,   218,
      -1,    -1,    -1,    -1,   223,   224,    -1,    -1,   227,   228,
      -1,   230,   231,   232,   233,   234,   235,    -1,    -1,   238,
      -1,   240,    -1,   242,    -1,   106,   245,   108,   247,    -1,
      -1,   250,    -1,    -1,   253,   254,    -1,   256,   257,    -1,
     259,    -1,   261,    -1,    63,    64,    -1,   128,   129,    -1,
     269,    70,    71,    72,    73,    74,    75,    76,    77,   278,
      -1,    -1,     5,    -1,    -1,   146,   147,    10,    -1,   150,
     151,   152,    -1,   154,    -1,    -1,    -1,    -1,    -1,   160,
      -1,    -1,   163,    -1,    -1,   166,   167,   168,    31,    -1,
      -1,   172,   173,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   271,   272,   273,   274,    -1,    -1,
     277,    -1,    -1,   204,   205,   206,    -1,    -1,    -1,   210,
     211,   212,    -1,   214,    -1,   216,   217,   218,    -1,    -1,
      -1,    -1,   223,   224,    -1,    -1,   227,   228,    -1,   230,
     231,   232,   233,   234,   235,    -1,    -1,   238,    -1,   240,
      -1,   242,    -1,   106,   245,   108,   247,    -1,    -1,   250,
      -1,    -1,   253,   254,    -1,   256,   257,    -1,   259,    -1,
     261,    -1,    -1,    -1,    -1,   128,   129,    -1,   269,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   278,    -1,    -1,
      -1,    -1,    -1,   146,   147,    -1,    -1,   150,   151,   152,
      -1,   154,    -1,    -1,     5,    -1,    -1,   160,    -1,    10,
     163,    -1,    -1,   166,   167,   168,    -1,    -1,    -1,   172,
     173,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   271,   272,   273,   274,    -1,    -1,   277,    -1,
      -1,   204,   205,   206,    -1,    -1,    -1,   210,   211,   212,
      -1,   214,    -1,   216,   217,   218,    -1,    -1,    -1,    -1,
     223,   224,    -1,    -1,   227,   228,    -1,   230,   231,   232,
     233,   234,   235,    -1,    -1,   238,    -1,   240,    -1,   242,
      -1,    -1,   245,    -1,   247,    -1,    97,   250,    -1,    -1,
     253,   254,    -1,   256,   257,   106,   259,   108,   261,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   269,    -1,    -1,    -1,
      -1,    -1,    63,    64,    -1,   278,    -1,   128,   129,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   146,   147,    -1,    -1,   150,
     151,   152,    -1,    -1,    -1,    -1,     5,    -1,    -1,   160,
      -1,    10,   163,    -1,    -1,   166,   167,   168,    -1,    -1,
      -1,   172,   173,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   204,   205,   206,    -1,    -1,    -1,   210,
     211,   212,    -1,   214,    -1,   216,   217,   218,    -1,    -1,
      -1,    -1,   223,   224,    -1,    -1,   227,   228,    -1,   230,
     231,   232,   233,   234,   235,    -1,    -1,   238,    -1,   240,
      -1,   242,    -1,    -1,   245,    -1,   247,    -1,    97,   250,
      -1,    -1,   253,   254,    -1,   256,   257,   106,   259,   108,
     261,    -1,    63,    64,    -1,    -1,    -1,    -1,   269,    70,
      71,    72,    73,    74,    75,    76,    77,   278,    -1,   128,
     129,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,     5,    -1,    -1,   146,   147,    10,
      -1,   150,   151,   152,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   160,    -1,    -1,   163,    -1,    -1,   166,   167,   168,
      31,    -1,    -1,   172,   173,    -1,    -1,    -1,    -1,    -1,
     271,   272,   273,   274,    -1,    -1,   277,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   204,   205,   206,    -1,    -1,
      -1,   210,   211,   212,    -1,   214,    -1,   216,   217,   218,
      -1,    -1,    -1,    -1,   223,   224,    -1,    -1,   227,   228,
      -1,   230,   231,   232,   233,   234,   235,    -1,    -1,   238,
      -1,   240,    -1,   242,    -1,   106,   245,   108,   247,    -1,
      -1,   250,    -1,    -1,   253,   254,    -1,   256,   257,    -1,
     259,    -1,   261,    -1,    63,    64,    -1,   128,   129,    -1,
     269,    70,    71,    72,    73,    74,    75,    76,    77,   278,
      -1,    -1,     5,    -1,    -1,   146,   147,    10,    -1,   150,
     151,   152,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   160,
      -1,    -1,   163,    -1,    -1,   166,   167,   168,    31,    -1,
      -1,   172,   173,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     271,   272,   273,   274,    -1,    -1,   277,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   204,   205,   206,    -1,    -1,    -1,   210,
     211,   212,    -1,   214,    -1,   216,   217,   218,    -1,    -1,
      -1,    -1,   223,   224,    -1,    -1,   227,   228,    -1,   230,
     231,   232,   233,   234,   235,    -1,    -1,   238,    -1,   240,
      -1,   242,    -1,   106,   245,   108,   247,    -1,    -1,   250,
      -1,    -1,   253,   254,    -1,   256,   257,    -1,   259,    -1,
     261,    -1,    -1,    -1,    -1,   128,   129,    -1,   269,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   278,    -1,    -1,
      -1,    -1,    -1,   146,   147,    -1,    -1,   150,   151,   152,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   160,    -1,    -1,
     163,    -1,    -1,   166,   167,   168,    -1,    63,    64,   172,
     173,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   271,   272,   273,   274,    -1,    -1,   277,    -1,
      -1,   204,   205,   206,    -1,    -1,    -1,   210,   211,   212,
      -1,   214,    -1,   216,   217,   218,    -1,    -1,    -1,    -1,
     223,   224,    -1,    -1,   227,   228,    -1,   230,   231,   232,
     233,   234,   235,    -1,    -1,   238,    -1,   240,    -1,   242,
      -1,    -1,   245,    -1,   247,    -1,    -1,   250,    -1,    -1,
     253,   254,    -1,   256,   257,    -1,   259,    -1,   261,    -1,
      -1,     4,     5,     6,    -1,    -1,   269,    -1,    11,    -1,
      -1,    -1,    15,    -1,    17,   278,    19,    20,    21,    22,
      23,    24,    -1,    26,    27,    28,    29,    30,    31,    32,
      33,    -1,    35,    36,    37,    -1,    -1,    -1,    -1,    42,
      -1,    -1,    45,    -1,    -1,    -1,    -1,    -1,    -1,    52,
      53,    54,    55,    56,    57,    -1,    -1,    -1,    61,    62,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    78,    79,    80,    81,    82,
      83,    -1,    -1,    -1,    -1,    -1,    89,    90,    91,    92,
      93,    94,    95,    96,    -1,    98,    99,   100,    -1,    -1,
     103,   104,   105,    -1,   107,    -1,   109,   110,    -1,    -1,
      -1,    -1,   115,   116,    -1,   271,   272,   273,   274,    -1,
     123,   277,   125,   126,   127,   128,   129,   130,   131,   132,
     133,   134,   135,   136,   137,   138,   139,   140,   141,   142,
     143,    -1,    -1,   146,   147,    -1,    -1,   150,   151,   152,
     153,    -1,    -1,    -1,    -1,    -1,    -1,   160,   161,   162,
     163,    -1,    -1,    -1,    -1,   168,   169,    -1,   171,    -1,
      -1,   174,   175,   176,   177,   178,   179,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   204,   205,   206,    -1,    -1,    -1,    -1,   211,    -1,
      63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   239,    -1,    -1,    -1,
     243,    -1,     4,     5,     6,   248,    -1,    -1,   251,    11,
      -1,    -1,   255,    15,    -1,    17,    -1,    19,    20,    21,
      22,    23,    24,    -1,    26,    27,    28,    29,    30,    31,
      32,    33,    -1,    35,    36,    37,    -1,    -1,    -1,    -1,
      42,    43,    44,    45,    -1,    -1,    -1,    -1,    -1,    -1,
      52,    53,    54,    55,    56,    57,    -1,    -1,    -1,    61,
      62,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    78,    79,    80,    81,
      82,    83,    -1,    -1,    -1,    -1,    -1,    89,    90,    91,
      -1,    -1,    94,    95,    96,    -1,    98,    99,   100,    -1,
      -1,   103,   104,    -1,    -1,   107,    -1,   109,   110,    -1,
      -1,    -1,    -1,   115,   116,    -1,    -1,    -1,    -1,    -1,
      -1,   123,    -1,   125,   126,   127,   128,   129,   130,   131,
     132,   133,   134,   135,   136,   137,   138,   139,   140,   141,
     142,   143,    -1,    -1,   146,   147,    -1,    -1,   150,   151,
     152,   153,    -1,    -1,    -1,    -1,    -1,    -1,   160,   161,
     162,   163,    -1,    -1,    -1,    -1,   168,   169,    -1,   171,
      -1,    -1,   174,   175,   176,   177,   178,   179,   271,   272,
     273,   274,    -1,    -1,   277,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   204,   205,   206,    -1,    -1,    -1,    -1,   211,
      -1,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   239,    -1,    -1,
      -1,   243,    -1,     4,     5,     6,   248,    -1,    -1,   251,
      11,    -1,    -1,   255,    15,    -1,    17,    -1,    19,    20,
      21,    22,    23,    24,    -1,    26,    27,    28,    29,    30,
      31,    32,    33,    -1,    35,    36,    37,    38,    -1,    -1,
      -1,    42,    43,    -1,    45,    -1,    -1,    -1,    -1,    -1,
      -1,    52,    53,    54,    55,    56,    57,    63,    64,    -1,
      61,    62,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,    -1,    -1,    -1,    -1,    78,    79,    80,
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
     272,   273,   274,    63,    64,   277,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,    -1,
      -1,    -1,    -1,   204,   205,   206,    63,    64,    -1,    -1,
     211,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,    -1,   239,    -1,
      -1,    -1,   243,    -1,    -1,    -1,    -1,   248,    63,    64,
     251,    -1,    -1,    -1,   255,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,    -1,   271,   272,   273,   274,    63,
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
      -1,    -1,    -1,    -1,   271,   272,   273,   274,    -1,    -1,
     277,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   271,
     272,   273,   274,    63,    64,   277,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   271,   272,   273,   274,
      63,    64,   277,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,   271,   272,   273,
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
      71,    72,    73,    74,    75,    76,    77,    -1,    -1,    -1,
      -1,   271,   272,   273,   274,    63,    64,   277,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   271,   272,
     273,   274,    63,    64,   277,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    63,    64,    -1,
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
      76,    77,    -1,    -1,   271,   272,   273,   274,    63,    64,
     277,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,    -1,   271,   272,   273,   274,    -1,
      -1,   277,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     271,   272,   273,   274,    63,    64,   277,    -1,    -1,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
      -1,    -1,    -1,   271,   272,   273,   274,    63,    64,   277,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     271,   272,   273,   274,    -1,    -1,   277,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   271,   272,   273,   274,    -1,
      -1,   277,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     271,   272,   273,   274,    -1,    -1,   277,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   271,   272,   273,   274,    -1,
      -1,   277,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     271,   272,   273,   274,    -1,    -1,   277,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   271,   272,   273,   274,    -1,
      -1,   277,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     271,   272,   273,   274,    -1,    -1,   277,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   271,   272,   273,   274,    63,
      64,   277,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,    -1,   271,   272,   273,   274,
      63,    64,   277,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    63,    64,    -1,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,   271,   272,   273,   274,    63,    64,   277,    -1,
      -1,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,    -1,    -1,    -1,   271,   272,   273,   274,    63,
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
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   271,   272,   273,
     274,    63,    64,   277,    -1,    -1,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,    -1,   271,   272,
     273,   274,    -1,    -1,   277,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   271,   272,   273,   274,    63,    64,   277,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,    -1,   271,   272,   273,   274,    63,    64,
     277,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,    -1,    -1,    -1,   271,   272,   273,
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
      77,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   271,
     272,   273,   274,    63,    64,   277,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    63,    64,
      -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,    -1,   271,   272,   273,   274,    63,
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
      -1,    -1,    -1,    -1,   271,   272,   273,   274,    63,    64,
     277,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   271,   272,   273,   274,    -1,    -1,   277,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   271,   272,   273,   274,
      63,    64,   277,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,   271,   272,   273,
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
      76,    77,    -1,    -1,    -1,    -1,   271,   272,   273,   274,
      63,    64,   277,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    63,    64,    -1,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   271,   272,
     273,   274,    63,    64,   277,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,    -1,   271,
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
      74,    75,    76,    77,    -1,    -1,    -1,    -1,   271,   272,
     273,   274,    -1,    -1,   277,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   271,   272,   273,   274,    63,    64,   277,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     271,   272,   273,   274,    63,    64,   277,    -1,    -1,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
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
      77,    -1,    -1,    -1,    -1,   271,   272,   273,   274,    63,
      64,   277,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   271,   272,   273,   274,    63,    64,   277,    -1,
      -1,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   271,   272,
     273,   274,    -1,    -1,   277,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   271,
     272,   273,   274,    -1,    -1,   277,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   271,   272,   273,   274,    -1,    -1,
     277,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   271,   272,   273,
     274,    -1,    -1,   277,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   271,   272,   273,   274,    -1,    -1,
     277,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   271,
     272,   273,   274,    -1,    -1,   277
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
     277,   297,   277,   277,   277,   297,   277,   277,   301,   301,
     301,   301,   301,   277,   301,   301,   277,   277,   277,   301,
     277,   301,   301,   277,   301,   277,   277,   301,   277,   301,
     277,   301,   301,   301,   301,   277,   301,   301,   277,   277,
     301,   277,   277,   304,   277,   301,   301,   277,   301,   277,
     277,   301,   277,   301,   277,   301,   277,   277,   277,   301,
     301,   301,   279,   279,   279,   277,   279,   301,   301,   297,
     278,   279,   279,   279,   279,   279,   279,   279,   277,   279,
     279,   279,   279,   297,   277,   277,   277,   301,   301,   301,
     301,   279,   279,   279,   279,   279,   277,   279,   279,   279,
     277,   279,   279,   279,   277,   277,   277,   279,   277,   279,
     279,   279,   277,   277,   279,   277,   279,   279,   277,   279,
     279,   279,    12,   313,   313,   345,    43,    38,   363,   279,
     304,   279,   278,   277,   304,   277,   301,    58,   390,   385,
     317,   317,   375,   279,   279,   301,   301,   301,   304,   277,
     277,   304,   277,   301,   301,   309,   301,   301,   309,   304,
     304,   304,   309,   304,   301,   277,   277,   277,   277,   304,
     277,   277,   301,   304,   304,   277,   301,   277,   277,   304,
     304,   301,   304,   277,   301,   277,   304,   277,   277,   277,
     277,   301,   277,   277,   301,   304,   301,   277,   304,   304,
     304,   277,   277,   304,   301,   301,   277,   301,   304,   277,
     301,   277,   301,   301,   301,    75,    75,   304,    75,   277,
     309,     4,     5,   332,   333,   301,   304,   301,   301,   304,
     279,   279,   277,   304,   301,   301,   301,   304,   304,   301,
     304,   301,   301,   304,   347,   349,    48,   370,    60,    61,
     279,    58,   304,   301,   279,   304,   279,   278,   396,   374,
     279,   279,   374,   277,   277,   301,   301,   301,   277,   297,
     277,   277,   277,   297,   277,   277,   301,   304,   304,   301,
     277,   304,   301,   277,   301,   277,   301,   304,   277,   277,
     301,   301,   277,   304,   304,   301,   301,   304,   301,   277,
     304,   277,   277,   277,   304,   301,   277,   277,   301,   277,
     277,   301,   277,   301,   277,   301,   301,   279,   301,   304,
     278,   278,   277,   279,   279,   277,   277,   301,   279,   279,
     279,   279,   279,   279,   279,   279,   279,   279,    13,   340,
     284,   284,   304,    47,   369,   278,   278,   277,   279,    60,
      61,   386,   279,    58,   391,   304,   374,   301,   304,   301,
     309,   304,   301,   304,   309,   304,   301,   277,   277,   277,
     277,   304,   277,   277,   304,   277,   304,   277,   277,   304,
     304,   277,   277,   304,   277,   277,   277,   277,   304,   277,
     304,   304,   304,   277,   277,   304,   301,   301,   301,   277,
     301,   304,   277,   301,    75,   279,   279,   333,   324,   304,
     301,   304,   337,    46,   373,   284,   364,   301,   304,   304,
     392,   278,   396,   387,   278,   396,   277,   277,   277,   277,
     277,   277,   277,   301,   301,   301,   301,   277,   301,   301,
     277,   304,   301,   304,   277,   301,   304,   304,   301,   301,
     301,   301,   277,   277,   277,   301,   301,   277,   301,   277,
     277,   301,   301,   284,   279,   284,   371,    14,    16,    18,
      41,    44,    49,   365,   277,   279,   277,   279,   396,   301,
     374,   396,   304,   374,   304,   301,   301,   304,   301,   301,
     301,   277,   304,   304,   277,   277,   277,   304,   277,   277,
     304,   301,   304,   277,   301,   301,   301,   277,    25,    44,
     325,   338,   284,   301,   304,   374,   277,   279,   374,   277,
     279,   277,   301,   304,   301,   304,   301,   301,   277,   301,
     277,   301,    14,    16,    18,    41,    44,    49,   339,   372,
     279,   279,   301,   393,   304,   388,   301,   277,   277,   304,
     301,     4,   341,   370,   279,   396,   279,   396,   301,   301,
     277,   394,   374,   389,   374,   277,   301,   396,   396,   301,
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
     288,   288,   288,   288,   288,   288,   288,   295,   295,   295,
     295,   295,   296,   296,   296,   296,   296,   296,   297,   297,
     298,   298,   298,   298,   298,   299,   299,   300,   300,   301,
     301,   301,   301,   301,   301,   302,   302,   302,   302,   302,
     302,   302,   302,   302,   302,   302,   302,   302,   302,   302,
     302,   302,   302,   302,   302,   302,   302,   302,   302,   302,
     302,   302,   302,   302,   302,   302,   302,   302,   302,   302,
     302,   302,   302,   302,   302,   302,   302,   302,   302,   302,
     302,   302,   302,   302,   302,   302,   302,   302,   302,   302,
     302,   302,   302,   302,   302,   302,   302,   302,   302,   302,
     303,   303,   305,   304,   306,   304,   304,   304,   304,   304,
     304,   304,   304,   304,   304,   304,   304,   304,   304,   304,
     304,   304,   304,   304,   304,   304,   304,   304,   304,   304,
     304,   304,   304,   304,   304,   304,   304,   304,   307,   308,
     309,   310,   310,   310,   310,   310,   310,   310,   310,   310,
     310,   310,   310,   310,   310,   310,   310,   310,   310,   310,
     310,   310,   310,   310,   310,   310,   310,   310,   310,   310,
     310,   310,   310,   310,   310,   310,   310,   310,   310,   310,
     310,   310,   310,   310,   310,   310,   310,   310,   310,   310,
     310,   310,   310,   310,   310,   310,   310,   310,   310,   310,
     310,   310,   310,   310,   310,   310,   310,   310,   310,   310,
     310,   310,   310,   310,   310,   310,   310,   310,   310,   310,
     310,   310,   310,   310,   310,   310,   310,   310,   310,   310,
     310,   310,   310,   310,   310,   310,   310,   310,   310,   310,
     310,   311,   311,   311,   312,   312,   312,   312,   313,   313,
     314,   314,   314,   314,   315,   316,   318,   317,   319,   319,
     319,   320,   320,   322,   323,   324,   321,   325,   325,   326,
     326,   327,   327,   327,   327,   328,   328,   329,   329,   329,
     329,   330,   330,   331,   331,   331,   331,   332,   332,   332,
     333,   333,   333,   333,   335,   336,   337,   338,   334,   339,
     339,   339,   339,   339,   339,   340,   340,   341,   341,   343,
     342,   344,   344,   345,   345,   346,   347,   346,   348,   349,
     348,   351,   350,   352,   352,   352,   352,   352,   352,   354,
     355,   353,   356,   356,   358,   357,   359,   359,   359,   359,
     359,   359,   361,   362,   363,   364,   360,   365,   365,   365,
     365,   365,   365,   367,   366,   368,   368,   369,   369,   370,
     371,   372,   370,   373,   373,   374,   375,   374,   376,   376,
     376,   376,   377,   377,   378,   378,   378,   378,   379,   379,
     379,   379,   380,   380,   380,   380,   380,   381,   381,   381,
     383,   382,   384,   382,   385,   382,   386,   382,   387,   382,
     388,   382,   389,   382,   390,   382,   391,   382,   392,   382,
     393,   382,   394,   382,   395,   382,   396,   396,   397,   397,
     397,   397,   397,   397,   397,   397,   397,   397,   397,   397,
     397,   397,   398,   398,   399,   399,   400,   400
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
       6,     7,     7,     3,    11,     2,     3,     2,     2,     1,
       1,     3,     4,     4,     4,     4,     4,     4,     1,     1,
       2,     1,     2,     2,     8,     6,     6,     0,     1,     1,
       2,     2,     3,    10,     8,     8,     8,     3,     1,     1,
       6,     4,     4,     6,     6,     4,     6,     1,     4,     1,
       1,     1,     1,     3,     3,     6,     6,     8,     6,     4,
       6,     8,     4,     1,     3,     4,     4,     4,     4,     4,
       4,     4,     6,     8,     8,     4,     4,     4,     4,     4,
       6,     1,     3,     1,     3,     4,     3,     3,     6,     8,
       3,     3,     5,     5,     5,     7,     3,     4,     5,     2,
       1,     3,     3,     4,     1,     3,     7,     6,     6,     4,
       6,     4,     6,    10,     4,     4,     4,     8,     6,     4,
       3,     3,     0,     4,     0,     4,     2,     3,     3,     3,
       3,     3,     3,     3,     4,     6,     1,     4,     4,     6,
       6,     1,     1,     3,     3,     3,     3,     3,     2,     3,
       3,     3,     3,     3,     3,     3,     1,     3,     3,     3,
       3,     4,     4,     4,     4,     4,     4,     6,     4,     4,
       6,     4,     4,     4,     4,     4,     4,     4,     4,     4,
       6,     4,     3,     6,     6,     4,     4,     4,     4,     6,
       6,     8,     6,     8,     4,     4,     4,     8,     4,     4,
       4,     4,     1,     3,     4,     1,     3,     4,     1,     3,
       4,     1,     3,     6,     6,     4,     6,     6,     6,     4,
       8,     6,     8,     6,     4,     4,     4,     6,     6,     6,
       8,     4,     2,     5,     5,     7,     5,     3,     2,     1,
       2,     1,     1,     3,     3,     3,     3,     3,     3,     3,
       3,     4,     3,     5,     5,     3,     3,     5,     7,     9,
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

  case 235: /* statement: tOPEN tPRINTER  */
                   {create_openprinter(0);}
    break;

  case 236: /* statement: tOPEN tPRINTER string_expression  */
                                     {create_openprinter(1);}
    break;

  case 237: /* statement: tCLOSE tPRINTER  */
                    {add_command(cCLOSEPRN);}
    break;

  case 238: /* statement: tWAIT expression  */
                     {add_command(cWAIT);}
    break;

  case 239: /* statement: tBELL  */
          {add_command(cBELL);}
    break;

  case 240: /* statement: tINKEY  */
           {create_pushdbl(-1);create_function(fINKEY);add_command(cPOP);}
    break;

  case 241: /* statement: tINKEY '(' ')'  */
                   {create_pushdbl(-1);create_function(fINKEY);add_command(cPOP);}
    break;

  case 242: /* statement: tINKEY '(' expression ')'  */
                              {create_function(fINKEY);add_command(cPOP);}
    break;

  case 243: /* statement: tSYSTEM '(' string_expression ')'  */
                                      {create_function(fSYSTEM);
	add_command(cPOP);}
    break;

  case 244: /* statement: tPOKE string_expression ',' string_expression  */
                                                  {create_poke('s');}
    break;

  case 245: /* statement: tPOKE string_expression ',' expression  */
                                           {create_poke('d');}
    break;

  case 246: /* statement: tPOKE hashed_number ',' string_expression  */
                                              {create_poke('S');}
    break;

  case 247: /* statement: tPOKE hashed_number ',' expression  */
                                       {create_poke('D');}
    break;

  case 248: /* statement: tEND  */
         {add_command(cEND);}
    break;

  case 249: /* statement: tEXIT  */
          {create_pushdbl(0);add_command(cEXIT);}
    break;

  case 250: /* statement: tEXIT expression  */
                     {add_command(cEXIT);}
    break;

  case 251: /* statement: tDOCU  */
          {create_docu((yyvsp[0].symbol));}
    break;

  case 252: /* statement: tBIND string_expression  */
                            {add_command(cBIND);}
    break;

  case 253: /* statement: tFRNBF_FREE string_expression  */
                                  {add_command(cFRNBF_FREE);}
    break;

  case 254: /* statement: tFRNBF_SET string_expression ',' expression ',' string_expression ',' expression  */
                                                                                     {add_command(cFRNBF_SET_NUMBER);}
    break;

  case 255: /* statement: tFRNBF_SET string_expression ',' expression ',' string_expression  */
                                                                      {add_command(cFRNBF_SET_STRING);}
    break;

  case 256: /* statement: tFRNBF_SET_BUFFER string_expression ',' expression ',' string_expression  */
                                                                             {add_command(cFRNBF_SET_BUFFER);}
    break;

  case 257: /* clear_fill_clause: %empty  */
                               {drawmode=0;}
    break;

  case 258: /* clear_fill_clause: tCLEAR  */
           {drawmode=dmCLEAR;}
    break;

  case 259: /* clear_fill_clause: tFILL  */
          {drawmode=dmFILL;}
    break;

  case 260: /* clear_fill_clause: tCLEAR tFILL  */
                 {drawmode=dmFILL+dmCLEAR;}
    break;

  case 261: /* clear_fill_clause: tFILL tCLEAR  */
                 {drawmode=dmFILL+dmCLEAR;}
    break;

  case 262: /* string_assignment: tSTRSYM tEQU string_expression  */
                                                  {add_command_with_sym_and_diag(cPOPSTRSYM,dotify((yyvsp[-2].symbol),FALSE),NULL);}
    break;

  case 263: /* string_assignment: tMID '(' string_scalar_or_array ',' expression ',' expression ')' tEQU string_expression  */
                                                                                             {create_changestring(fMID);}
    break;

  case 264: /* string_assignment: tMID '(' string_scalar_or_array ',' expression ')' tEQU string_expression  */
                                                                              {create_changestring(fMID2);}
    break;

  case 265: /* string_assignment: tLEFT '(' string_scalar_or_array ',' expression ')' tEQU string_expression  */
                                                                               {create_changestring(fLEFT);}
    break;

  case 266: /* string_assignment: tRIGHT '(' string_scalar_or_array ',' expression ')' tEQU string_expression  */
                                                                                {create_changestring(fRIGHT);}
    break;

  case 267: /* string_assignment: stringfunction_or_array tEQU string_expression  */
                                                   {create_doarray(dotify((yyvsp[-2].symbol),FALSE),ASSIGNSTRINGARRAY);}
    break;

  case 270: /* open_clause: tOPEN hashed_number ',' string_expression ',' string_expression  */
                                                                             {create_myopen(OPEN_HAS_STREAM+OPEN_HAS_MODE);}
    break;

  case 271: /* open_clause: tOPEN hashed_number ',' string_expression  */
                                              {create_myopen(OPEN_HAS_STREAM);}
    break;

  case 272: /* open_clause: tOPEN hashed_number ',' tPRINTER  */
                                     {create_myopen(OPEN_HAS_STREAM+OPEN_PRINTER);}
    break;

  case 273: /* open_clause: tOPEN string_expression tFOR tREADING tAS hashed_number  */
                                                            {add_command(cSWAP);create_pushstr("r");create_myopen(OPEN_HAS_STREAM+OPEN_HAS_MODE);}
    break;

  case 274: /* open_clause: tOPEN string_expression tFOR tWRITING tAS hashed_number  */
                                                            {add_command(cSWAP);create_pushstr("w");create_myopen(OPEN_HAS_STREAM+OPEN_HAS_MODE);}
    break;

  case 275: /* seek_clause: tSEEK hashed_number ',' expression  */
                                                {add_command(cSEEK);}
    break;

  case 276: /* seek_clause: tSEEK hashed_number ',' expression ',' string_expression  */
                                                             {add_command(cSEEK2);}
    break;

  case 277: /* string_scalar_or_array: tSTRSYM  */
                                {add_command_with_sym_and_diag(cPUSHSTRPTR,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 278: /* string_scalar_or_array: tSTRSYM '(' call_list ')'  */
                              {create_doarray(dotify((yyvsp[-3].symbol),FALSE),GETSTRINGPOINTER);}
    break;

  case 279: /* string_expression: tSTRSYM  */
                           {add_command_with_sym_and_diag(cPUSHSTRSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 281: /* string_expression: stringfunction_or_array  */
                            {add_command_with_sym_and_diag(cSTRINGFUNCTION_OR_ARRAY,(yyvsp[0].symbol),NULL);}
    break;

  case 282: /* string_expression: tSTRING  */
            {if ((yyvsp[0].string)==NULL) {lyyerror(sERROR,"String not terminated");create_pushstr("");} else {create_pushstr((yyvsp[0].string));}}
    break;

  case 283: /* string_expression: string_expression '+' string_expression  */
                                            {add_command(cCONCAT);}
    break;

  case 285: /* string_function: tLEFT '(' string_expression ',' expression ')'  */
                                                                {create_function(fLEFT);}
    break;

  case 286: /* string_function: tRIGHT '(' string_expression ',' expression ')'  */
                                                    {create_function(fRIGHT);}
    break;

  case 287: /* string_function: tMID '(' string_expression ',' expression ',' expression ')'  */
                                                                 {create_function(fMID);}
    break;

  case 288: /* string_function: tMID '(' string_expression ',' expression ')'  */
                                                  {create_function(fMID2);}
    break;

  case 289: /* string_function: tSTR '(' expression ')'  */
                            {create_function(fSTR);}
    break;

  case 290: /* string_function: tSTR '(' expression ',' string_expression ')'  */
                                                  {create_function(fSTR2);}
    break;

  case 291: /* string_function: tSTR '(' expression ',' string_expression ',' string_expression ')'  */
                                                                        {create_function(fSTR3);}
    break;

  case 292: /* string_function: tSTR '(' string_expression ')'  */
                                   {create_function(fSTR4);}
    break;

  case 293: /* string_function: tINKEY  */
           {create_pushdbl(-1);create_function(fINKEY);}
    break;

  case 294: /* string_function: tINKEY '(' ')'  */
                   {create_pushdbl(-1);create_function(fINKEY);}
    break;

  case 295: /* string_function: tINKEY '(' expression ')'  */
                              {create_function(fINKEY);}
    break;

  case 296: /* string_function: tCHR '(' expression ')'  */
                            {create_function(fCHR);}
    break;

  case 297: /* string_function: tUPPER '(' string_expression ')'  */
                                     {create_function(fUPPER);}
    break;

  case 298: /* string_function: tLOWER '(' string_expression ')'  */
                                     {create_function(fLOWER);}
    break;

  case 299: /* string_function: tLTRIM '(' string_expression ')'  */
                                     {create_function(fLTRIM);}
    break;

  case 300: /* string_function: tRTRIM '(' string_expression ')'  */
                                     {create_function(fRTRIM);}
    break;

  case 301: /* string_function: tTRIM '(' string_expression ')'  */
                                    {create_function(fTRIM);}
    break;

  case 302: /* string_function: tSTRING2 '(' expression ',' string_expression ')'  */
                                                      {create_function(fSTRING);}
    break;

  case 303: /* string_function: tREPLACE '(' string_expression ',' string_expression ',' string_expression ')'  */
                                                                                    {create_function(fREPLACE);}
    break;

  case 304: /* string_function: tSTR_REPLACE '(' string_expression ',' string_expression ',' string_expression ')'  */
                                                                                        {create_function(fSTR_REPLACE);}
    break;

  case 305: /* string_function: tCHOMP '(' string_expression ')'  */
                                     {create_function(fCHOMP);}
    break;

  case 306: /* string_function: tSYSTEM2 '(' string_expression ')'  */
                                       {create_function(fSYSTEM2);}
    break;

  case 307: /* string_function: tFRNFN_CALL2 '(' call_list ')'  */
                                   {create_function(fFRNFN_CALL2);}
    break;

  case 308: /* string_function: tFRNBF_ALLOC '(' expression ')'  */
                                    {create_function(fFRNBF_ALLOC);}
    break;

  case 309: /* string_function: tFRNBF_DUMP '(' string_expression ')'  */
                                          {create_function(fFRNBF_DUMP);}
    break;

  case 310: /* string_function: tFRNBF_DUMP '(' string_expression ',' expression ')'  */
                                                         {create_function(fFRNBF_DUMP2);}
    break;

  case 311: /* string_function: tDATE  */
          {create_function(fDATE);}
    break;

  case 312: /* string_function: tDATE '(' ')'  */
                  {create_function(fDATE);}
    break;

  case 313: /* string_function: tTIME  */
          {create_function(fTIME);}
    break;

  case 314: /* string_function: tTIME '(' ')'  */
                  {create_function(fTIME);}
    break;

  case 315: /* string_function: tPEEK2 '(' string_expression ')'  */
                                     {create_function(fPEEK2);}
    break;

  case 316: /* string_function: tTEXTCONTROL tGET string_expression  */
                                        {create_function(fYABTEXTCONTROLGET);}
    break;

  case 317: /* string_function: tTEXTEDIT tGET string_expression  */
                                     {create_function(fYABTEXTEDITGET);}
    break;

  case 318: /* string_function: tPOPUPMENU coordinates ',' string_expression ',' string_expression  */
                                                                                       {create_function(fYABPOPUPMENU);}
    break;

  case 319: /* string_function: tFILEPANEL string_expression ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                                   {create_function(fYABFILEPANEL);}
    break;

  case 320: /* string_function: tTEXTCONTROL tGETS string_expression  */
                                                         {create_function(fYABTEXTCONTROLGET);}
    break;

  case 321: /* string_function: tTEXTEDIT tGETS string_expression  */
                                                      {create_function(fYABTEXTEDITGET);}
    break;

  case 322: /* string_function: tLISTBOX tGETS string_expression ',' expression  */
                                                                    {create_function(fYABLISTBOXGET);}
    break;

  case 323: /* string_function: tDROPBOX tGETS string_expression ',' expression  */
                                                                    {create_function(fYABDROPBOXGET);}
    break;

  case 324: /* string_function: tTREEBOX tGETS string_expression ',' expression  */
                                                                    {create_function(fYABTREEBOXGET);}
    break;

  case 325: /* string_function: tCOLUMNBOX tGETS string_expression ',' expression ',' expression  */
                                                                                     {create_function(fYABCOLUMNBOXGET);}
    break;

  case 326: /* string_function: tCALENDAR tGET string_expression  */
                                                     {create_function(fYABCALENDARGET);}
    break;

  case 327: /* string_function: tTRANSLATE '(' string_expression ')'  */
                                         {create_function(fYABTRANSLATE);}
    break;

  case 328: /* string_function: tMENU tTRANSLATE '(' string_expression ')'  */
                                               {create_function(fYABMENUTRANSLATE);}
    break;

  case 329: /* string_function: tCLIPBOARD tPASTE  */
                      {create_function(fYABCLIPBOARDPASTE);}
    break;

  case 330: /* string_function: tMESSAGE  */
             {create_function(fYABMESSAGE);}
    break;

  case 331: /* string_function: tMOUSE tMESSAGE string_expression  */
                                                      {create_function(fYABMOUSEMESSAGE);}
    break;

  case 332: /* string_function: tKEYBOARD tMESSAGE string_expression  */
                                                         {create_function(fYABKEYBOARDMESSAGE);}
    break;

  case 333: /* string_function: tLANGUAGEAVAILABLE '(' string_expression ')'  */
                                                 {create_function(fYABLANGUAGEAVAILABLE);}
    break;

  case 334: /* string_function: tTIMEZONESAVAILABLE  */
                        {create_function(fYABTIMEZONESAVAILABLE);}
    break;

  case 335: /* string_function: tTIMEZONESAVAILABLE '(' ')'  */
                                {create_function(fYABTIMEZONESAVAILABLE);}
    break;

  case 336: /* string_function: tATTRIBUTE tGETS '(' string_expression ',' string_expression ')'  */
                                                                     {create_function(fYABATTRIBUTEGET);}
    break;

  case 337: /* string_function: tPEEK2 '(' string_expression ',' string_expression ')'  */
                                                           {create_function(fPEEK3);}
    break;

  case 338: /* string_function: tTOKENALT '(' string_scalar_or_array ',' string_expression ')'  */
                                                                   {add_command(cTOKENALT2);}
    break;

  case 339: /* string_function: tTOKENALT '(' string_scalar_or_array ')'  */
                                             {add_command(cTOKENALT);}
    break;

  case 340: /* string_function: tSPLITALT '(' string_scalar_or_array ',' string_expression ')'  */
                                                                   {add_command(cSPLITALT2);}
    break;

  case 341: /* string_function: tSPLITALT '(' string_scalar_or_array ')'  */
                                             {add_command(cSPLITALT);}
    break;

  case 342: /* string_function: tGETBIT '(' coordinates to coordinates ')'  */
                                               {create_function(fGETBIT);}
    break;

  case 343: /* string_function: tGETCHAR '(' expression ',' expression to expression ',' expression ')'  */
                                                                            {create_function(fGETCHAR);}
    break;

  case 344: /* string_function: tHEX '(' expression ')'  */
                            {create_function(fHEX);}
    break;

  case 345: /* string_function: tBIN '(' expression ')'  */
                            {create_function(fBIN);}
    break;

  case 346: /* string_function: tEXECUTE2 '(' call_list ')'  */
                                {create_execute(1);add_command(cSWAP);add_command(cPOP);}
    break;

  case 347: /* string_function: tFRNBF_GET2 '(' string_expression ',' expression ',' expression ')'  */
                                                                        {create_function(fFRNBF_GET_STRING);}
    break;

  case 348: /* string_function: tFRNBF_GET_BUFFER '(' string_expression ',' expression ')'  */
                                                               {create_function(fFRNBF_GET_BUFFER);}
    break;

  case 349: /* string_function: tEVAL2 '(' string_expression ')'  */
                                     {create_eval(evSTRING);}
    break;

  case 350: /* number_assignment: tSYMBOL tEQU expression  */
                                           {add_command_with_sym_and_diag(cPOPDBLSYM,dotify((yyvsp[-2].symbol),FALSE),NULL);}
    break;

  case 351: /* number_assignment: function_or_array tEQU expression  */
                                      {create_doarray((yyvsp[-2].symbol),ASSIGNARRAY);}
    break;

  case 352: /* $@9: %empty  */
                           {add_command(cORSHORT);pushlabel();}
    break;

  case 353: /* expression: expression tOR $@9 expression  */
                                                                           {poplabel();create_boole('|');}
    break;

  case 354: /* $@10: %empty  */
                    {add_command(cANDSHORT);pushlabel();}
    break;

  case 355: /* expression: expression tAND $@10 expression  */
                                                                     {poplabel();create_boole('&');}
    break;

  case 356: /* expression: tNOT expression  */
                    {create_boole('!');}
    break;

  case 357: /* expression: expression tEQU expression  */
                               {create_dblrelop('=');}
    break;

  case 358: /* expression: expression tEQU2 expression  */
                                {create_dblrelop('=');}
    break;

  case 359: /* expression: expression tNEQ expression  */
                               {create_dblrelop('!');}
    break;

  case 360: /* expression: expression tLTN expression  */
                               {create_dblrelop('<');}
    break;

  case 361: /* expression: expression tLEQ expression  */
                               {create_dblrelop('{');}
    break;

  case 362: /* expression: expression tGTN expression  */
                               {create_dblrelop('>');}
    break;

  case 363: /* expression: expression tGEQ expression  */
                               {create_dblrelop('}');}
    break;

  case 364: /* expression: tMYEOF '(' hashed_number ')'  */
                                 {add_command(cTESTEOF);}
    break;

  case 365: /* expression: tGLOB '(' string_expression ',' string_expression ')'  */
                                                          {add_command(cGLOB);}
    break;

  case 366: /* expression: number  */
           {create_pushdbl((yyvsp[0].fnum));}
    break;

  case 367: /* expression: tARDIM '(' arrayref ')'  */
                            {add_command_with_sym_and_diag(cARDIM,"",NULL);}
    break;

  case 368: /* expression: tARDIM '(' string_arrayref ')'  */
                                   {add_command_with_sym_and_diag(cARDIM,"",NULL);}
    break;

  case 369: /* expression: tARSIZE '(' arrayref ',' expression ')'  */
                                            {add_command_with_sym_and_diag(cARSIZE,"",NULL);}
    break;

  case 370: /* expression: tARSIZE '(' string_arrayref ',' expression ')'  */
                                                   {add_command_with_sym_and_diag(cARSIZE,"",NULL);}
    break;

  case 371: /* expression: function_or_array  */
                      {add_command_with_sym_and_diag(cFUNCTION_OR_ARRAY,(yyvsp[0].symbol),NULL);}
    break;

  case 372: /* expression: tSYMBOL  */
            {add_command_with_sym_and_diag(cPUSHDBLSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 373: /* expression: expression '+' expression  */
                              {create_dblbin('+');}
    break;

  case 374: /* expression: expression '-' expression  */
                              {create_dblbin('-');}
    break;

  case 375: /* expression: expression '*' expression  */
                              {create_dblbin('*');}
    break;

  case 376: /* expression: expression '/' expression  */
                              {create_dblbin('/');}
    break;

  case 377: /* expression: expression tPOW expression  */
                               {create_dblbin('^');}
    break;

  case 378: /* expression: '-' expression  */
                                {add_command(cNEGATE);}
    break;

  case 379: /* expression: string_expression tEQU string_expression  */
                                             {create_strrelop('=');}
    break;

  case 380: /* expression: string_expression tEQU2 string_expression  */
                                              {create_strrelop('=');}
    break;

  case 381: /* expression: string_expression tNEQ string_expression  */
                                             {create_strrelop('!');}
    break;

  case 382: /* expression: string_expression tLTN string_expression  */
                                             {create_strrelop('<');}
    break;

  case 383: /* expression: string_expression tLEQ string_expression  */
                                             {create_strrelop('{');}
    break;

  case 384: /* expression: string_expression tGTN string_expression  */
                                             {create_strrelop('>');}
    break;

  case 385: /* expression: string_expression tGEQ string_expression  */
                                             {create_strrelop('}');}
    break;

  case 388: /* arrayref: tSYMBOL '(' ')'  */
                          {create_pusharrayref(dotify((yyvsp[-2].symbol),FALSE),stNUMBERARRAYREF);}
    break;

  case 389: /* string_arrayref: tSTRSYM '(' ')'  */
                                 {create_pusharrayref(dotify((yyvsp[-2].symbol),FALSE),stSTRINGARRAYREF);}
    break;

  case 391: /* function: tSIN '(' expression ')'  */
                                  {create_function(fSIN);}
    break;

  case 392: /* function: tASIN '(' expression ')'  */
                             {create_function(fASIN);}
    break;

  case 393: /* function: tCOS '(' expression ')'  */
                            {create_function(fCOS);}
    break;

  case 394: /* function: tACOS '(' expression ')'  */
                             {create_function(fACOS);}
    break;

  case 395: /* function: tTAN '(' expression ')'  */
                            {create_function(fTAN);}
    break;

  case 396: /* function: tATAN '(' expression ')'  */
                             {create_function(fATAN);}
    break;

  case 397: /* function: tATAN '(' expression ',' expression ')'  */
                                             {create_function(fATAN2);}
    break;

  case 398: /* function: tEXP '(' expression ')'  */
                            {create_function(fEXP);}
    break;

  case 399: /* function: tLOG '(' expression ')'  */
                            {create_function(fLOG);}
    break;

  case 400: /* function: tLOG '(' expression ',' expression ')'  */
                                           {create_function(fLOG2);}
    break;

  case 401: /* function: tSQRT '(' expression ')'  */
                             {create_function(fSQRT);}
    break;

  case 402: /* function: tSQR '(' expression ')'  */
                            {create_function(fSQR);}
    break;

  case 403: /* function: tINT '(' expression ')'  */
                            {create_function(fINT);}
    break;

  case 404: /* function: tROUND '(' expression ')'  */
                              {create_function(fROUND);}
    break;

  case 405: /* function: tCEIL '(' expression ')'  */
                             {create_function(fCEIL);}
    break;

  case 406: /* function: tFLOOR '(' expression ')'  */
                              {create_function(fFLOOR);}
    break;

  case 407: /* function: tFRAC '(' expression ')'  */
                             {create_function(fFRAC);}
    break;

  case 408: /* function: tABS '(' expression ')'  */
                            {create_function(fABS);}
    break;

  case 409: /* function: tSIG '(' expression ')'  */
                            {create_function(fSIG);}
    break;

  case 410: /* function: tMOD '(' expression ',' expression ')'  */
                                           {create_function(fMOD);}
    break;

  case 411: /* function: tRAN '(' expression ')'  */
                            {create_function(fRAN);}
    break;

  case 412: /* function: tRAN '(' ')'  */
                 {create_function(fRAN2);}
    break;

  case 413: /* function: tMIN '(' expression ',' expression ')'  */
                                           {create_function(fMIN);}
    break;

  case 414: /* function: tMAX '(' expression ',' expression ')'  */
                                           {create_function(fMAX);}
    break;

  case 415: /* function: tLEN '(' string_expression ')'  */
                                   {create_function(fLEN);}
    break;

  case 416: /* function: tVAL '(' string_expression ')'  */
                                   {create_function(fVAL);}
    break;

  case 417: /* function: tASC '(' string_expression ')'  */
                                   {create_function(fASC);}
    break;

  case 418: /* function: tDEC '(' string_expression ')'  */
                                   {create_function(fDEC);}
    break;

  case 419: /* function: tDEC '(' string_expression ',' expression ')'  */
                                                  {create_function(fDEC2);}
    break;

  case 420: /* function: tINSTR '(' string_expression ',' string_expression ')'  */
                                                           {if (check_compat) lyyerror(sWARNING,"instr() has changed in version 2.712"); create_function(fINSTR);}
    break;

  case 421: /* function: tINSTR '(' string_expression ',' string_expression ',' expression ')'  */
                                                                          {create_function(fINSTR2);}
    break;

  case 422: /* function: tRINSTR '(' string_expression ',' string_expression ')'  */
                                                            {create_function(fRINSTR);}
    break;

  case 423: /* function: tRINSTR '(' string_expression ',' string_expression ',' expression ')'  */
                                                                            {create_function(fRINSTR2);}
    break;

  case 424: /* function: tSYSTEM '(' string_expression ')'  */
                                      {create_function(fSYSTEM);}
    break;

  case 425: /* function: tFRNFN_CALL '(' call_list ')'  */
                                  {create_function(fFRNFN_CALL);}
    break;

  case 426: /* function: tFRNFN_SIZE '(' string_expression ')'  */
                                          {create_function(fFRNFN_SIZE);}
    break;

  case 427: /* function: tFRNBF_GET '(' string_expression ',' expression ',' string_expression ')'  */
                                                                              {create_function(fFRNBF_GET_NUMBER);}
    break;

  case 428: /* function: tFRNBF_SIZE '(' string_expression ')'  */
                                          {create_function(fFRNBF_SIZE);}
    break;

  case 429: /* function: tPEEK '(' hashed_number ')'  */
                                {create_function(fPEEK4);}
    break;

  case 430: /* function: tPEEK '(' string_expression ')'  */
                                    {create_function(fPEEK);}
    break;

  case 431: /* function: tMOUSEX '(' string_expression ')'  */
                                      {create_function(fMOUSEX);}
    break;

  case 432: /* function: tMOUSEX  */
            {create_pushstr("");create_function(fMOUSEX);}
    break;

  case 433: /* function: tMOUSEX '(' ')'  */
                    {create_pushstr("");create_function(fMOUSEX);}
    break;

  case 434: /* function: tMOUSEY '(' string_expression ')'  */
                                      {create_function(fMOUSEY);}
    break;

  case 435: /* function: tMOUSEY  */
            {create_pushstr("");create_function(fMOUSEY);}
    break;

  case 436: /* function: tMOUSEY '(' ')'  */
                    {create_pushstr("");create_function(fMOUSEY);}
    break;

  case 437: /* function: tMOUSEB '(' string_expression ')'  */
                                      {create_function(fMOUSEB);}
    break;

  case 438: /* function: tMOUSEB  */
            {create_pushstr("");create_function(fMOUSEB);}
    break;

  case 439: /* function: tMOUSEB '(' ')'  */
                    {create_pushstr("");create_function(fMOUSEB);}
    break;

  case 440: /* function: tMOUSEMOD '(' string_expression ')'  */
                                        {create_function(fMOUSEMOD);}
    break;

  case 441: /* function: tMOUSEMOD  */
              {create_pushstr("");create_function(fMOUSEMOD);}
    break;

  case 442: /* function: tMOUSEMOD '(' ')'  */
                      {create_pushstr("");create_function(fMOUSEMOD);}
    break;

  case 443: /* function: tAND '(' expression ',' expression ')'  */
                                           {create_function(fAND);}
    break;

  case 444: /* function: tOR '(' expression ',' expression ')'  */
                                          {create_function(fOR);}
    break;

  case 445: /* function: tBITNOT '(' expression ')'  */
                               {create_function(fBITNOT);}
    break;

  case 446: /* function: tEOR '(' expression ',' expression ')'  */
                                           {create_function(fEOR);}
    break;

  case 447: /* function: tSHL '(' expression ',' expression ')'  */
                                           {create_function(fSHL);}
    break;

  case 448: /* function: tSHR '(' expression ',' expression ')'  */
                                           {create_function(fSHR);}
    break;

  case 449: /* function: tTELL '(' hashed_number ')'  */
                                {create_function(fTELL);}
    break;

  case 450: /* function: tTOKEN '(' string_expression ',' string_arrayref ',' string_expression ')'  */
                                                                               {add_command(cTOKEN2);}
    break;

  case 451: /* function: tTOKEN '(' string_expression ',' string_arrayref ')'  */
                                                         {add_command(cTOKEN);}
    break;

  case 452: /* function: tSPLIT '(' string_expression ',' string_arrayref ',' string_expression ')'  */
                                                                               {add_command(cSPLIT2);}
    break;

  case 453: /* function: tSPLIT '(' string_expression ',' string_arrayref ')'  */
                                                         {add_command(cSPLIT);}
    break;

  case 454: /* function: tEXECUTE '(' call_list ')'  */
                               {create_execute(0);add_command(cSWAP);add_command(cPOP);}
    break;

  case 455: /* function: tOPEN '(' tPRINTER ')'  */
                           {create_myopen(OPEN_PRINTER);}
    break;

  case 456: /* function: tOPEN '(' string_expression ')'  */
                                    {create_myopen(0);}
    break;

  case 457: /* function: tOPEN '(' string_expression ',' string_expression ')'  */
                                                          {create_myopen(OPEN_HAS_MODE);}
    break;

  case 458: /* function: tOPEN '(' hashed_number ',' tPRINTER ')'  */
                                             {create_myopen(OPEN_PRINTER+OPEN_HAS_STREAM);}
    break;

  case 459: /* function: tOPEN '(' hashed_number ',' string_expression ')'  */
                                                      {create_myopen(OPEN_HAS_STREAM);}
    break;

  case 460: /* function: tOPEN '(' hashed_number ',' string_expression ',' string_expression ')'  */
                                                                            {create_myopen(OPEN_HAS_STREAM+OPEN_HAS_MODE);}
    break;

  case 461: /* function: tEVAL '(' string_expression ')'  */
                                    {create_eval(evNUMBER);}
    break;

  case 462: /* function: tWINDOW tCOUNT  */
                   {create_function(fYABNUMWINDOWS);}
    break;

  case 463: /* function: tWINDOW tGET string_expression ',' string_expression  */
                                                         {create_function(fYABWINDOWGET);}
    break;

  case 464: /* function: tVIEW tGET string_expression ',' string_expression  */
                                                                       {create_function(fYABVIEWGET);}
    break;

  case 465: /* function: tATTRIBUTE tGET '(' string_expression ',' string_expression ')'  */
                                                                    {create_function(fYABATTRIBUTEGETNUM);}
    break;

  case 466: /* function: tSOUND tPLAY string_expression ',' expression  */
                                                                  {create_function(fYABSOUNDPLAY);}
    break;

  case 467: /* function: tMEDIASOUND tPLAY string_expression  */
                                                        {create_function(fYABMEDIASOUNDPLAY);}
    break;

  case 468: /* function: tLOUDNESS tGET  */
                   {create_function(fYABLOUDNESSGET);}
    break;

  case 469: /* function: tPCWORKSPACES  */
                  {create_function(fYABWORKSPACECOUNT);}
    break;

  case 470: /* function: tISMOUSEIN string_expression  */
                                                 {create_function(fYABISMOUSEIN);}
    break;

  case 471: /* function: tISCOMPUTERON  */
                  {create_function(fYABISCOMPUTERON);}
    break;

  case 472: /* function: tDEFAULTTIMEZONE  */
                     {create_function(fYABDEFAULTTIMEZONE);}
    break;

  case 473: /* function: tDEFAULTTIMEZONE '(' ')'  */
                             {create_function(fYABDEFAULTTIMEZONE);}
    break;

  case 474: /* function: tLISTBOX tCOUNT string_expression  */
                                                      {create_function(fYABLISTBOXCOUNT);}
    break;

  case 475: /* function: tLISTBOX tGET string_expression  */
                                                    {create_function(fYABLISTBOXSELECTED);}
    break;

  case 476: /* function: tDROPBOX tCOUNT string_expression  */
                                                      {create_function(fYABDROPBOXCOUNT);}
    break;

  case 477: /* function: tDROPBOX tGET string_expression  */
                                                    {create_function(fYABDROPBOXSELECTED);}
    break;

  case 478: /* function: tTREEBOX tCOUNT string_expression  */
                                                      {create_function(fYABTREEBOXCOUNT);}
    break;

  case 479: /* function: tTREEBOX tGET string_expression  */
                                                    {create_function(fYABTREEBOXSELECTED);}
    break;

  case 480: /* function: tCOLUMNBOX tCOUNT string_expression  */
                                                        {create_function(fYABCOLUMNBOXCOUNT);}
    break;

  case 481: /* function: tCOLUMNBOX tCOUNT tCOLUMN string_expression  */
                                                                {create_function(fYABCOLUMNBOXCOUNTCOLUMNS);}
    break;

  case 482: /* function: tCOLUMNBOX tGET string_expression  */
                                                      {create_function(fYABCOLUMNBOXSELECTED);}
    break;

  case 483: /* function: tCOLORCONTROL tGET string_expression ',' string_expression  */
                                                                               {create_function(fYABCOLORCONTROLGET);}
    break;

  case 484: /* function: tSPLITVIEW tGET string_expression ',' string_expression  */
                                                                            {create_function(fYABSPLITVIEWGET);}
    break;

  case 485: /* function: tSTACKVIEW tGET string_expression  */
                                                      {create_function(fYABSTACKVIEWGET);}
    break;

  case 486: /* function: tTABVIEW tGET string_expression  */
                                                    {create_function(fYABTABVIEWGET);}
    break;

  case 487: /* function: tDRAW tGET string_expression ',' string_expression  */
                                                       {create_function(fYABDRAWGET);}
    break;

  case 488: /* function: tDRAW tGET string_expression ',' string_expression ',' string_expression  */
                                                                             {create_function(fYABDRAWGETTEXT);}
    break;

  case 489: /* function: tDRAW tIMAGE expression ',' expression ',' string_expression ',' string_expression  */
                                                                                                       {create_function(fYABDRAWIMAGE);}
    break;

  case 490: /* function: tBFILESIZE '(' string_expression ')'  */
                                         {create_function(fYABBFILESIZE);}
    break;

  case 491: /* const: number  */
              {(yyval.fnum)=(yyvsp[0].fnum);}
    break;

  case 492: /* const: '+' number  */
               {(yyval.fnum)=(yyvsp[0].fnum);}
    break;

  case 493: /* const: '-' number  */
               {(yyval.fnum)=-(yyvsp[0].fnum);}
    break;

  case 494: /* number: tFNUM  */
              {(yyval.fnum)=(yyvsp[0].fnum);}
    break;

  case 495: /* number: tDIGITS  */
            {(yyval.fnum)=strtod((yyvsp[0].digits),NULL);}
    break;

  case 496: /* number: tHEXDIGITS  */
               {(yyval.fnum)=(double)strtoul((yyvsp[0].digits),NULL,16);}
    break;

  case 497: /* number: tBINDIGITS  */
               {(yyval.fnum)=(double)strtoul((yyvsp[0].digits),NULL,2);}
    break;

  case 498: /* symbol_or_lineno: tDIGITS  */
                          {(yyval.symbol)=my_strdup(dotify((yyvsp[0].digits),FALSE));}
    break;

  case 499: /* symbol_or_lineno: tSYMBOL  */
            {(yyval.symbol)=my_strdup(dotify((yyvsp[0].symbol),FALSE));}
    break;

  case 500: /* dimlist: tSYMBOL '(' call_list ')'  */
                                   {create_dim(dotify((yyvsp[-3].symbol),FALSE),'D');}
    break;

  case 501: /* dimlist: dimlist ',' tSYMBOL '(' call_list ')'  */
                                          {create_dim(dotify((yyvsp[-3].symbol),FALSE),'D');}
    break;

  case 502: /* dimlist: tSTRSYM '(' call_list ')'  */
                              {create_dim(dotify((yyvsp[-3].symbol),FALSE),'S');}
    break;

  case 503: /* dimlist: dimlist ',' tSTRSYM '(' call_list ')'  */
                                          {create_dim(dotify((yyvsp[-3].symbol),FALSE),'S');}
    break;

  case 504: /* function_or_array: tSYMBOL '(' call_list ')'  */
                                             {(yyval.symbol)=my_strdup(dotify((yyvsp[-3].symbol),FALSE));}
    break;

  case 505: /* stringfunction_or_array: tSTRSYM '(' call_list ')'  */
                                                   {(yyval.symbol)=my_strdup(dotify((yyvsp[-3].symbol),FALSE));}
    break;

  case 506: /* $@11: %empty  */
           {add_command(cPUSHFREE);}
    break;

  case 513: /* $@12: %empty  */
                                 {missing_endsub++;missing_endsub_line=yylineno;pushlabel();report_if_missing("can not define a function in a loop or an if-statement",FALSE);if (function_type!=ftNONE) {lyyerror(sERROR,"nested functions not allowed");YYABORT;}}
    break;

  case 514: /* $@13: %empty  */
                      {if (exported) create_subr_link((yyvsp[0].symbol)); create_label((yyvsp[0].symbol),cUSER_FUNCTION);
	               add_command(cPUSHSYMLIST);add_command(cCLEARSYMREFS);start_symref_chain();
		       create_count_params();}
    break;

  case 515: /* $@14: %empty  */
                          {create_require(stFREE);add_command(cPOP);}
    break;

  case 516: /* function_definition: export tSUB $@12 function_name $@13 '(' paramlist ')' $@14 statement_list endsub  */
               {add_command(cCLEARSYMREFS);end_symref_chain();add_command(cPOPSYMLIST);create_check_return_value(ftNONE,function_type);function_type=ftNONE;add_command(cRETURN_FROM_CALL);create_endfunction();poplabel();}
    break;

  case 517: /* endsub: tEOPROG  */
                {if (missing_endsub) {sprintf(string,"subroutine starting at line %d has seen no 'end sub' at end of program",missing_endsub_line);error_without_position(sERROR,string);} YYABORT;}
    break;

  case 518: /* endsub: tENDSUB  */
            {missing_endsub--;}
    break;

  case 519: /* function_name: tSYMBOL  */
                       {function_type=ftNUMBER;current_function=my_strdup(dotify((yyvsp[0].symbol),FALSE));(yyval.symbol)=my_strdup(dotify((yyvsp[0].symbol),FALSE));}
    break;

  case 520: /* function_name: tSTRSYM  */
            {function_type=ftSTRING;current_function=my_strdup(dotify((yyvsp[0].symbol),FALSE));(yyval.symbol)=my_strdup(dotify((yyvsp[0].symbol),FALSE));}
    break;

  case 521: /* export: %empty  */
                    {exported=FALSE;}
    break;

  case 522: /* export: tEXPORT  */
            {exported=TRUE;}
    break;

  case 523: /* export: tRUNTIME_CREATED_SUB  */
                         {exported=FALSE;}
    break;

  case 524: /* export: tRUNTIME_CREATED_SUB tEXPORT  */
                                 {exported=TRUE;}
    break;

  case 527: /* local_item: tSYMBOL  */
                    {create_makelocal(dotify((yyvsp[0].symbol),FALSE),syNUMBER);}
    break;

  case 528: /* local_item: tSTRSYM  */
            {create_makelocal(dotify((yyvsp[0].symbol),FALSE),sySTRING);}
    break;

  case 529: /* local_item: tSYMBOL '(' call_list ')'  */
                              {create_makelocal(dotify((yyvsp[-3].symbol),FALSE),syARRAY);create_dim(dotify((yyvsp[-3].symbol),FALSE),'d');}
    break;

  case 530: /* local_item: tSTRSYM '(' call_list ')'  */
                              {create_makelocal(dotify((yyvsp[-3].symbol),FALSE),syARRAY);create_dim(dotify((yyvsp[-3].symbol),FALSE),'s');}
    break;

  case 533: /* static_item: tSYMBOL  */
                     {create_makestatic(dotify((yyvsp[0].symbol),TRUE),syNUMBER);}
    break;

  case 534: /* static_item: tSTRSYM  */
            {create_makestatic(dotify((yyvsp[0].symbol),TRUE),sySTRING);}
    break;

  case 535: /* static_item: tSYMBOL '(' call_list ')'  */
                              {create_makestatic(dotify((yyvsp[-3].symbol),TRUE),syARRAY);create_dim(dotify((yyvsp[-3].symbol),TRUE),'D');}
    break;

  case 536: /* static_item: tSTRSYM '(' call_list ')'  */
                              {create_makestatic(dotify((yyvsp[-3].symbol),TRUE),syARRAY);create_dim(dotify((yyvsp[-3].symbol),TRUE),'S');}
    break;

  case 540: /* paramitem: tSYMBOL  */
                   {create_require(stNUMBER);create_makelocal(dotify((yyvsp[0].symbol),FALSE),syNUMBER);add_command_with_sym_and_diag(cPOPDBLSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 541: /* paramitem: tSTRSYM  */
            {create_require(stSTRING);create_makelocal(dotify((yyvsp[0].symbol),FALSE),sySTRING);add_command_with_sym_and_diag(cPOPSTRSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 542: /* paramitem: tSYMBOL '(' ')'  */
                    {create_require(stNUMBERARRAYREF);create_arraylink(dotify((yyvsp[-2].symbol),FALSE),stNUMBERARRAYREF);}
    break;

  case 543: /* paramitem: tSTRSYM '(' ')'  */
                    {create_require(stSTRINGARRAYREF);create_arraylink(dotify((yyvsp[-2].symbol),FALSE),stSTRINGARRAYREF);}
    break;

  case 544: /* $@15: %empty  */
               {loop_nesting++;add_command(cBEGIN_LOOP_MARK);missing_next++;missing_next_line=yylineno;}
    break;

  case 545: /* $@16: %empty  */
            {pushname(dotify((yyvsp[-1].symbol),FALSE)); /* will be used by next_symbol to check equality,NULL */
	     add_command(cRESETSKIPONCE);
	     add_command(cRESETSKIPONCE2);
	     pushgoto();add_command_with_switch_state(cCONTINUE_HERE);}
    break;

  case 546: /* $@17: %empty  */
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

  case 547: /* $@18: %empty  */
                         {
             swap();popgoto();poplabel();}
    break;

  case 548: /* for_loop: tFOR $@15 tSYMBOL tEQU $@16 expression tTO expression step_part $@17 statement_list $@18 next next_symbol  */
                           {add_command(cBREAK_HERE);add_command(cEND_LOOP_MARK);loop_nesting--;}
    break;

  case 549: /* next: tEOPROG  */
              {if (missing_next) {sprintf(string,"for-loop starting at line %d has seen no 'next' at end of program",missing_next_line);error_without_position(sERROR,string);} YYABORT;}
    break;

  case 550: /* next: tNEXT  */
          {missing_next--;}
    break;

  case 551: /* next: tENDIF  */
           {report_conflicting_close("a closing next is expected before endif",'e');}
    break;

  case 552: /* next: tWEND  */
          {report_conflicting_close("a closing next is expected before wend",'w');}
    break;

  case 553: /* next: tUNTIL  */
           {report_conflicting_close("a closing next is expected before until",'l');}
    break;

  case 554: /* next: tLOOP  */
          {report_conflicting_close("a closing next is expected before loop",'l');}
    break;

  case 555: /* step_part: %empty  */
           {create_pushdbl(1);}
    break;

  case 557: /* next_symbol: %empty  */
              {pop(stSTRING);}
    break;

  case 558: /* next_symbol: tSYMBOL  */
            {if (strcmp(pop(stSTRING)->pointer,dotify((yyvsp[0].symbol),FALSE))) 
             {lyyerror(sERROR,"'for' and 'next' do not match"); YYABORT;}
           }
    break;

  case 559: /* $@19: %empty  */
                                 {push_switch_id();add_command(cBEGIN_SWITCH_MARK);}
    break;

  case 560: /* switch_number_or_string: tSWITCH $@19 number_or_string sep_list case_list default tSEND  */
                                                                  {add_command(cBREAK_HERE);add_command(cPOP);add_command(cEND_SWITCH_MARK);pop_switch_id();}
    break;

  case 566: /* $@20: %empty  */
      {add_command(cSWITCH_COMPARE);add_command(cDECIDE);add_command(cNEXT_CASE);}
    break;

  case 567: /* case_list: case_list tCASE number_or_string $@20 statement_list  */
                                                                                                  {add_command(cNEXT_CASE_HERE);}
    break;

  case 569: /* $@21: %empty  */
                  {add_command(cNEXT_CASE_HERE);}
    break;

  case 571: /* $@22: %empty  */
             {loop_nesting++;add_command(cBEGIN_LOOP_MARK);add_command_with_switch_state(cCONTINUE_HERE);missing_loop++;missing_loop_line=yylineno;pushgoto();}
    break;

  case 573: /* loop: tEOPROG  */
              {if (missing_loop) {sprintf(string,"do-loop starting at at line %d has seen no 'loop' at end of program",missing_loop_line);error_without_position(sERROR,string);} YYABORT;}
    break;

  case 574: /* loop: tLOOP  */
          {missing_loop--;popgoto();add_command(cBREAK_HERE);add_command(cEND_LOOP_MARK);loop_nesting--;}
    break;

  case 575: /* loop: tENDIF  */
           {report_conflicting_close("a closing loop is expected before endif",'e');}
    break;

  case 576: /* loop: tWEND  */
          {report_conflicting_close("a closing loop is expected before wend",'w');}
    break;

  case 577: /* loop: tUNTIL  */
           {report_conflicting_close("a closing loop is expected before until",'l');}
    break;

  case 578: /* loop: tNEXT  */
          {report_conflicting_close("a closing loop is expected before next",'n');}
    break;

  case 579: /* $@23: %empty  */
                   {loop_nesting++;add_command(cBEGIN_LOOP_MARK);add_command_with_switch_state(cCONTINUE_HERE);missing_wend++;missing_wend_line=yylineno;pushgoto();}
    break;

  case 580: /* $@24: %empty  */
              {add_command(cDECIDE);
	      pushlabel();}
    break;

  case 582: /* wend: tEOPROG  */
              {if (missing_wend) {sprintf(string,"while-loop starting at line %d has seen no 'wend' at end of program",missing_wend_line);error_without_position(sERROR,string);} YYABORT;}
    break;

  case 583: /* wend: tWEND  */
          {missing_wend--;swap();popgoto();poplabel();add_command(cBREAK_HERE);add_command(cEND_LOOP_MARK);loop_nesting--;}
    break;

  case 584: /* $@25: %empty  */
                     {loop_nesting++;add_command(cBEGIN_LOOP_MARK);add_command_with_switch_state(cCONTINUE_HERE);missing_until++;missing_until_line=yylineno;pushgoto();}
    break;

  case 586: /* until: tEOPROG  */
               {if (missing_until) {sprintf(string,"repeat-loop starting at line %d has seen no 'until' at end of program",missing_until_line);error_without_position(sERROR,string);} YYABORT;}
    break;

  case 587: /* until: tUNTIL expression  */
                      {missing_until--;add_command(cDECIDE);popgoto();add_command(cBREAK_HERE);add_command(cEND_LOOP_MARK);loop_nesting--;}
    break;

  case 588: /* until: tENDIF  */
           {report_conflicting_close("a closing until is expected before endif",'e');}
    break;

  case 589: /* until: tWEND  */
          {report_conflicting_close("a closing until is expected before wend",'w');}
    break;

  case 590: /* until: tLOOP  */
          {report_conflicting_close("a closing until is expected before loop",'l');}
    break;

  case 591: /* until: tNEXT  */
          {report_conflicting_close("a closing until is expected before next",'n');}
    break;

  case 592: /* $@26: %empty  */
                          {add_command(cDECIDE);storelabel();pushlabel();}
    break;

  case 593: /* $@27: %empty  */
                 {missing_endif++;missing_endif_line=yylineno;}
    break;

  case 594: /* $@28: %empty  */
                                                                               {swap();matchgoto();swap();poplabel();}
    break;

  case 595: /* $@29: %empty  */
                     {poplabel();}
    break;

  case 597: /* endif: tEOPROG  */
               {if (missing_endif) {sprintf(string,"if-clause starting at line %d has seen no 'endif' (or 'fi') at end of program",missing_endif_line);error_without_position(sERROR,string);} YYABORT;}
    break;

  case 598: /* endif: tENDIF  */
           {missing_endif--;}
    break;

  case 599: /* endif: tWEND  */
          {report_conflicting_close("a closing endif is expected before wend",'w');}
    break;

  case 600: /* endif: tUNTIL  */
           {report_conflicting_close("a closing endif is expected before until",'l');}
    break;

  case 601: /* endif: tLOOP  */
          {report_conflicting_close("a closing endif is expected before loop",'l');}
    break;

  case 602: /* endif: tNEXT  */
          {report_conflicting_close("a closing endif is expected before next",'n');}
    break;

  case 603: /* $@30: %empty  */
                         {in_short_if++;add_command(cDECIDE);pushlabel();}
    break;

  case 605: /* end_of_if: tENDIF  */
                  {error(sERROR,"short if-statement (i.e. without 'then') does not allow 'endif'");}
    break;

  case 606: /* end_of_if: tIMPLICITENDIF  */
                   {poplabel();}
    break;

  case 610: /* $@31: %empty  */
        {add_command(cDECIDE);pushlabel();}
    break;

  case 611: /* $@32: %empty  */
        {swap();matchgoto();swap();poplabel();}
    break;

  case 616: /* $@33: %empty  */
              {add_command(cCHKPROMPT);}
    break;

  case 618: /* input: tSYMBOL  */
               {create_myread('d',tileol);add_command_with_sym_and_diag(cPOPDBLSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 619: /* input: tSYMBOL '(' call_list ')'  */
        {create_myread('d',tileol);create_doarray(dotify((yyvsp[-3].symbol),FALSE),ASSIGNARRAY);}
    break;

  case 620: /* input: tSTRSYM  */
            {create_myread('s',tileol);add_command_with_sym_and_diag(cPOPSTRSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 621: /* input: tSTRSYM '(' call_list ')'  */
        {create_myread('s',tileol);create_doarray(dotify((yyvsp[-3].symbol),FALSE),ASSIGNSTRINGARRAY);}
    break;

  case 624: /* readitem: tSYMBOL  */
                  {create_readdata('d');add_command_with_sym_and_diag(cPOPDBLSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 625: /* readitem: tSYMBOL '(' call_list ')'  */
    {create_readdata('d');create_doarray(dotify((yyvsp[-3].symbol),FALSE),ASSIGNARRAY);}
    break;

  case 626: /* readitem: tSTRSYM  */
            {create_readdata('s');add_command_with_sym_and_diag(cPOPSTRSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 627: /* readitem: tSTRSYM '(' call_list ')'  */
    {create_readdata('s');create_doarray(dotify((yyvsp[-3].symbol),FALSE),ASSIGNSTRINGARRAY);}
    break;

  case 628: /* datalist: tSTRING  */
                  {create_strdata((yyvsp[0].string));}
    break;

  case 629: /* datalist: const  */
          {create_dbldata((yyvsp[0].fnum));}
    break;

  case 630: /* datalist: datalist ',' tSTRING  */
                          {create_strdata((yyvsp[0].string));}
    break;

  case 631: /* datalist: datalist ',' const  */
                       {create_dbldata((yyvsp[0].fnum));}
    break;

  case 635: /* printlist: string_expression  */
                      {create_print('s');}
    break;

  case 636: /* printlist: printlist ',' string_expression  */
                                    {create_print('s');}
    break;

  case 637: /* using: %empty  */
       {create_print('d');}
    break;

  case 638: /* using: tUSING string_expression  */
                             {create_print('u');}
    break;

  case 639: /* using: tUSING '(' string_expression ',' string_expression ')'  */
                                                           {create_print('U');}
    break;

  case 640: /* $@34: %empty  */
                       {add_command_with_sym_and_diag(cPUSHDBLSYM,dotify((yyvsp[0].symbol),FALSE),NULL);create_pps(cPUSHSTREAM,1);}
    break;

  case 641: /* inputbody: '#' tSYMBOL $@34 inputlist  */
                                                                                                                               {create_pps(cPOPSTREAM,0);}
    break;

  case 642: /* $@35: %empty  */
                {create_pushdbl(atoi((yyvsp[0].digits)));create_pps(cPUSHSTREAM,1);}
    break;

  case 643: /* inputbody: '#' tDIGITS $@35 inputlist  */
                                                                                {create_pps(cPOPSTREAM,0);}
    break;

  case 644: /* $@36: %empty  */
                           {create_pps(cPUSHSTREAM,1);}
    break;

  case 645: /* inputbody: '#' '(' expression ')' $@36 inputlist  */
                                                                  {create_pps(cPOPSTREAM,0);}
    break;

  case 646: /* $@37: %empty  */
                                          {add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 647: /* inputbody: tAT '(' expression ',' expression ')' $@37 prompt inputlist  */
                                                                                                                                        {create_pps(cPOPSTREAM,0);}
    break;

  case 648: /* $@38: %empty  */
                                                   {add_command(cMOVE);create_colour(1);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 649: /* inputbody: tREVERSE tAT '(' expression ',' expression ')' $@38 prompt inputlist  */
                                                                                                                                                                  {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 650: /* $@39: %empty  */
                                                                            {add_command(cMOVE);create_colour(2);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 651: /* inputbody: tCOLOUR '(' string_expression ')' tAT '(' expression ',' expression ')' $@39 prompt inputlist  */
                                                                                                                                                                                           {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 652: /* $@40: %empty  */
                                                                                                   {add_command(cMOVE);create_colour(3);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 653: /* inputbody: tCOLOUR '(' string_expression ',' string_expression ')' tAT '(' expression ',' expression ')' $@40 prompt inputlist  */
                                                                                                                                                                                                                  {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 654: /* $@41: %empty  */
                                      {create_colour(2);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 655: /* inputbody: tCOLOUR '(' string_expression ')' $@41 prompt inputlist  */
                                                                                                                                  {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 656: /* $@42: %empty  */
                                                             {create_colour(3);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 657: /* inputbody: tCOLOUR '(' string_expression ',' string_expression ')' $@42 prompt inputlist  */
                                                                                                                                                         {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 658: /* $@43: %empty  */
                                                   {create_colour(1);add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 659: /* inputbody: tAT '(' expression ',' expression ')' tREVERSE $@43 prompt inputlist  */
                                                                                                                                                                  {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 660: /* $@44: %empty  */
                                                                            {create_colour(2);add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 661: /* inputbody: tAT '(' expression ',' expression ')' tCOLOUR '(' string_expression ')' $@44 prompt inputlist  */
                                                                                                                                                                                           {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 662: /* $@45: %empty  */
                                                                                                   {create_colour(3);add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 663: /* inputbody: tAT '(' expression ',' expression ')' tCOLOUR '(' string_expression ',' string_expression ')' $@45 prompt inputlist  */
                                                                                                                                                                                                                  {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 664: /* $@46: %empty  */
    {create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 665: /* inputbody: $@46 prompt inputlist  */
                                                                               {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 666: /* prompt: %empty  */
                    {create_pushstr("?");create_print('s');}
    break;

  case 667: /* prompt: tSTRING  */
            {create_pushstr((yyvsp[0].string));create_print('s');}
    break;

  case 668: /* printintro: %empty  */
                               {create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 669: /* printintro: '#' tSYMBOL  */
                {add_command_with_sym_and_diag(cPUSHDBLSYM,dotify((yyvsp[0].symbol),FALSE),NULL);create_pps(cPUSHSTREAM,0);}
    break;

  case 670: /* printintro: '#' tDIGITS  */
                {create_pushdbl(atoi((yyvsp[0].digits)));create_pps(cPUSHSTREAM,0);}
    break;

  case 671: /* printintro: '#' '(' expression ')'  */
                           {create_pps(cPUSHSTREAM,0);}
    break;

  case 672: /* printintro: tREVERSE  */
             {create_colour(1);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 673: /* printintro: tCOLOUR '(' string_expression ')'  */
                                      {create_colour(2);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 674: /* printintro: tCOLOUR '(' string_expression ',' string_expression ')'  */
                                                            {create_colour(3);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 675: /* printintro: tAT '(' expression ',' expression ')'  */
                                          {add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 676: /* printintro: tREVERSE tAT '(' expression ',' expression ')'  */
                                                   {add_command(cMOVE);create_colour(1);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 677: /* printintro: tCOLOUR '(' string_expression ')' tAT '(' expression ',' expression ')'  */
                                                                            {add_command(cMOVE);create_colour(2);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 678: /* printintro: tCOLOUR '(' string_expression ',' string_expression ')' tAT '(' expression ',' expression ')'  */
                                                                                                  {add_command(cMOVE);create_colour(3);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 679: /* printintro: tAT '(' expression ',' expression ')' tREVERSE  */
                                                   {create_colour(1);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);add_command(cMOVE);}
    break;

  case 680: /* printintro: tAT '(' expression ',' expression ')' tCOLOUR '(' string_expression ')'  */
                                                                            {create_colour(2);add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 681: /* printintro: tAT '(' expression ',' expression ')' tCOLOUR '(' string_expression ',' string_expression ')'  */
                                                                                                  {create_colour(3);add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 684: /* goto_list: symbol_or_lineno  */
                            {create_goto((function_type!=ftNONE)?dotify((yyvsp[0].symbol),TRUE):(yyvsp[0].symbol));add_command(cFINDNOP);}
    break;

  case 685: /* goto_list: goto_list ',' symbol_or_lineno  */
                                   {create_goto((function_type!=ftNONE)?dotify((yyvsp[0].symbol),TRUE):(yyvsp[0].symbol));add_command(cFINDNOP);}
    break;

  case 686: /* gosub_list: symbol_or_lineno  */
                             {create_gosub((function_type!=ftNONE)?dotify((yyvsp[0].symbol),TRUE):(yyvsp[0].symbol));add_command(cFINDNOP);}
    break;

  case 687: /* gosub_list: gosub_list ',' symbol_or_lineno  */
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

