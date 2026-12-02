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
#define YYLAST   17450

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  281
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  120
/* YYNRULES -- Number of rules.  */
#define YYNRULES  686
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  2177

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
     518,   519,   520,   522,   523,   524,   525,   526,   527,   528,
     529,   530,   531,   532,   533,   534,   538,   539,   540,   541,
     542,   546,   547,   548,   549,   550,   551,   554,   555,   558,
     559,   560,   561,   562,   565,   566,   569,   570,   573,   574,
     575,   576,   577,   578,   581,   582,   583,   584,   585,   586,
     587,   588,   589,   590,   591,   592,   593,   594,   595,   596,
     597,   598,   599,   600,   601,   602,   603,   604,   605,   606,
     607,   608,   609,   610,   611,   614,   615,   618,   626,   630,
     631,   632,   633,   634,   635,   636,   637,   638,   639,   643,
     648,   649,   653,   654,   655,   656,   657,   658,   659,   660,
     661,   662,   663,   664,   665,   666,   667,   668,   669,   672,
     673,   676,   676,   677,   677,   678,   679,   680,   681,   682,
     683,   684,   685,   686,   687,   688,   689,   690,   691,   692,
     693,   694,   695,   696,   697,   698,   699,   700,   701,   702,
     703,   704,   705,   706,   707,   708,   709,   712,   715,   718,
     721,   722,   723,   724,   725,   726,   727,   728,   729,   730,
     731,   732,   733,   734,   735,   736,   737,   738,   739,   740,
     741,   742,   743,   744,   745,   746,   747,   748,   749,   750,
     751,   752,   753,   754,   755,   756,   757,   758,   759,   760,
     761,   762,   763,   764,   765,   766,   767,   768,   769,   770,
     771,   772,   773,   774,   775,   776,   777,   778,   779,   780,
     781,   782,   783,   784,   785,   786,   787,   788,   789,   790,
     791,   794,   795,   796,   799,   803,   804,   805,   806,   811,
     812,   818,   819,   822,   823,   824,   825,   826,   827,   828,
     829,   830,   831,   832,   833,   834,   835,   836,   837,   838,
     841,   842,   843,   846,   847,   848,   849,   852,   853,   856,
     857,   858,   859,   862,   865,   868,   868,   871,   872,   873,
     876,   877,   880,   881,   884,   880,   889,   890,   893,   894,
     897,   898,   899,   900,   903,   904,   907,   908,   909,   910,
     913,   914,   917,   918,   919,   920,   923,   924,   925,   928,
     929,   930,   931,   934,   935,   940,   955,   934,   960,   961,
     962,   963,   964,   965,   968,   969,   972,   973,   978,   978,
     982,   983,   986,   987,   991,   993,   992,   997,   998,   998,
    1002,  1002,  1008,  1009,  1010,  1011,  1012,  1013,  1017,  1018,
    1017,  1024,  1025,  1029,  1029,  1034,  1035,  1036,  1037,  1038,
    1039,  1042,  1043,  1043,  1045,  1042,  1049,  1050,  1051,  1052,
    1053,  1054,  1057,  1057,  1062,  1063,  1066,  1067,  1070,  1072,
    1074,  1071,  1078,  1079,  1082,  1083,  1083,  1086,  1087,  1089,
    1090,  1094,  1095,  1098,  1099,  1101,  1102,  1106,  1107,  1108,
    1109,  1112,  1113,  1114,  1115,  1116,  1119,  1120,  1121,  1124,
    1124,  1125,  1125,  1126,  1126,  1127,  1127,  1128,  1128,  1129,
    1129,  1130,  1130,  1131,  1131,  1132,  1132,  1133,  1133,  1134,
    1134,  1135,  1135,  1136,  1136,  1139,  1140,  1143,  1144,  1145,
    1146,  1147,  1148,  1149,  1150,  1151,  1152,  1153,  1154,  1155,
    1156,  1159,  1160,  1162,  1163,  1166,  1167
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

#define YYPACT_NINF (-1697)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-592)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
     462, 14804, 12201, 14165,    32,   198,    23,   -65,   -64, -1697,
   -1697, -1697, -1697, -1697,   168,   168,   168,  8937, -1697, -1697,
   -1697, 14165, -1697, -1697, 14165,    31,   121, -1697, -1697, -1697,
   12201,   -32, -1697, 12201,   139, -1697, 12201, 12201, 12201,   191,
      53,   168,  3940,  2512,  4501,   788, 12201,  7849,  9209,    57,
       6, 12201, -1697,    45,  -161, 14165, 14165, 14165,    63,  7033,
    1579, 12201, 12201,  9481,  9753,  8121,  6489, 12201,  7305, 10025,
   10297, 12880, 14165, 14165,     3,  7577, 10569, 10841, 11113, 12201,
   12201,  6217,  6761,  5673,  5945, 11385, 11657, 13023, 13166, 13309,
     -30,   -71,  8393, 14165, 13447, 14165, 14165,   -52,    65,   143,
     -48,   -19,   -13,    -4,    56,  4501, 14165, 14165, 14165, -1697,
     217, -1697, -1697,    62, -1697, -1697, -1697, -1697,   218,   238,
   -1697,   291, -1697, -1697, -1697, -1697, -1697, -1697, -1697, -1697,
      59,    90, -1697, -1697, -1697, -1697,    92,   103,   107,   126,
   12201,   130,   136,   138,   140,   142,   144,    93,   155,   172,
     178,   199,   230,   -70,   205,   -94,   -24,   283,   293,   351,
     -26,   -17,    38,    51,   374,   376,   185,   326,   233, -1697,
     -14, 14165, 12201,   322,   328,   424, -1697,   308,   337,   339,
     343,   345,   358,   388,   402,   411,   413,   471,   472,   485,
     486,   498,   499,   515,   524,   525,   535,   537,   545,   547,
     553,   575,   579,   590,   593,   603,   615,   634,   637,   647,
     659,   683,   685,   686,   707,   721,   733,   394,   490, 14165,
   -1697,   734,   735,   750,   751,   761,   762,   768,   769,   770,
     780,   783,   791,   792,   802,   805,   808,   824,   835,   859,
     868,   869,   871,   881,   883,   884,   891,   894,   897,   929,
     938,   944,   948,   950,   956, 12201, 12201,     7, -1697,   930,
   -1697, -1697, -1697, -1697,   447,   556,   581,   674,   696, 14165,
     -43,   911,   218,   238,   940, -1697, 12201, -1697, 14165, -1697,
     670, 12201, 14563, -1697, -1697, -1697, -1697, -1697,   173,   724,
     272,   277,   542, -1697, 12201, -1697,   542, -1697, -1697, 12201,
   14563,   946,   959,   924,   970,     0, 12201,   -16,     7,  1195,
     985,   986,   737,  1195,     7,  1325,     7,  1458,   999,  1000,
     821, -1697, -1697,   645,   645, -1697, -1697,   919, -1697,  8665,
   14165, 12201,    36,  1195,   923,    93, -1697, -1697, -1697,   947,
   12201, 14165, 14165, 14165, 14165,  2745, -1697, 12201, -1697,    15,
   14165,  1007, -1697, -1697, 12201, 11929, -1697, -1697,  1195, -1697,
   -1697,   349,   542,    13,    13, -1697, 14165, 14165, 14165,    15,
   12201, 12201, 12201, 12201, 12201, 12201, 12201, 14165, 14165, 12201,
   12201, 12201,  1064, 12201, 12201,    15,    15, 14165,  1008, 14165,
    1009, 14165, 14165,    15, 14165, 14165, 14165, 14165,    15,  1010,
   14165, 14165, 14165,    15, 14165,    15, 14165,  1011, 14165,   -15,
      95,   110, 14165, 14165, 14165, 14165, 14165,    15, 14165,    15,
   14165,    15, 14165,    15,    15,    15, 14165, 14165, 14165, 14165,
   14165,    15, 14165, 14165, 14165, 14165,    15, 14165, 14165, 14165,
   14165, 14165, 14165, 14165,    15, 14165, 14165, 14165, 13585, 14165,
   14165,    15, 14165,  1020, 14165,  1021, 14165,   228, 14165,   286,
   14165,   361, 14165, 14165, 14165, 14165, 14165,  4713,   379, -1697,
     542,   542,   393, 12201, 12201, 12201, 12201,  1107,  1107,  1107,
    4842, 14165,    49,  1027,   542,   488,   489, -1697,  1172, 12201,
   12201, 12201, 12201, 14165, -1697, -1697, -1697, 12201, 12201,  1294,
   12201, 12201, 12201, 12201,  4218,  4501, 14165, -1697,   349,   349,
   12201, 12201, 14165, 14165, 12201, 14165, 14165, 14165, 14165, 14165,
   14165, 14165, 14165, 14165, 14165, 14165, 14165, 14165, 14165, 14165,
   14165, 14165, 14165, 13723, 14165, 14165, 14165,  1046, -1697, 14165,
    1054,  1055,   605,  1037, 14165, 14165, -1697, 12201, 12201, 12201,
   12201, 12201, 12201, 12201, 12201, 12201, 12201,  4501, 12201, 12201,
   12201, 12201, 12201, 12201, 12201, 12201,  5119, 14165, 14165, 14165,
   14165, 14165, 12201, 12201, 12201,  5396, 12201, 14165, 12201, 14165,
   12201, 14165, 14165,   712, 12461, 12599, 12737, 14165, 14165,   542,
   14165,  1042,  1056, 14165, 14165, 14165, 12201, 14165, 14165, 14165,
   14165, 14165, 14165, 14165,  4501, 14165, -1697, -1697, 14165, 12201,
   14165, 14165, 14165, 14165, 14165,  1057,  1066, 14165,  1107, 14165,
    1107, 14165, 14165, 14165,  1170,   128,  1510, 14165, 14165, 14165,
   14165, 14165, 14165, 14165, 14165, -1697, -1697, -1697, 12201, 12201,
   12201, 12201, 12201, 12201, 12201, 12201, 12201, 12201, 12201, 12201,
    -221, -1697, -1697, -1697,  1195,  1067,   542,  1068,  1284,  1195,
     803, -1697, -1697, -1697, -1697,  1070,  1082,  1085, -1697,  1096,
    1098,  1101, -1697,     7,  1195,  1115, -1697,     7,  1195,  1341,
    1164,  1347, 14563, 12201,  1127, 14165, -1697, -1697, 12201,     7,
    1045,   258,  1128,  1359,  1147,     5, -1697,  1417, -1697, -1697,
     463, 12201, 12201, -1697, -1697,   191, -1697, -1697,    64, 12799,
     542,  1195,   473, 13875, 12201,    15,   542,   542,   542,   622,
   12201, -1697,   -16, -1697, -1697, 12201,   695, 14165, -1697, 12201,
      15,  1157,  1165,  1158,  1160, 12201, 12201,   542,   542,   787,
   12201,  1176,    15,  1184,    15,  1185,    15,    15,   790,   542,
    1186,  1194,    15,  1207,    15, 12947, 12201, 12201,   817, 14165,
     818, 14165,   542,   820, 12201,   827,   542,   828,   834, 12201,
   14165,   852,   856,   863, 12201,   864, 12201,   867, 14165,   886,
   12201, 14165, 14165,   896,   899,   907,   914,   918, 12201,   920,
   12201,   921, 12201,   922, 12201, 12201, 12201,   542,   934,   937,
     542,   958, 12201,   542,   966,   968,   969, 12201,   542,   972,
     983,   542,   984,  1033,  1034, 12201,  1035,   542,  1036, 14165,
    1043,  1051,  1084, 12201,  1086, 14165,  1103, 14165,  1113, 14165,
    1114, 14165,  1131, 14165,   542,  1137,  1144,  1152,   542, 12201,
   14165, 14165,  1195,  1195,  1195,  1195,  1171,  1209,  1222,  1230,
   -1697,  1686,  -142, 12201, 12201, 12201, 12201, -1697,  1231,    15,
      15,  1195,   542,   544,  1240,  1241, 13090, 13233,  1817, 13509,
   13647, 13935,  1257,   197,  1232,  1276,  1159,  1280,  1292,  1286,
    1298,    15, 14075,  1161,  1173, 14227,   -67,   542,   542,   542,
     542,   542,  1179,   542,   542,   542,  1180,   542,   542,  1183,
     542,   542,  1187,   542, 14165,   542,  1198,   542,  1201, 14165,
     -61, 14165, 14165, 14165, 14165,  1205,   542,  1866,  2007,  2040,
    2108,  2127,   480,  2142,  1002,  2172,  2187,  1299,  2252,  2724,
    2768,  2807,  2822,  2850,  2910, 14410, -1697,  2986,     8,  1208,
    1225,  1228,    37, 14713, 14954,   149,  1219, -1697,  3034,  3062,
      73,  3079,  -141,  3177,    83,   186, -1697,   209, -1697,   213,
   -1697,   227, -1697,   290,   542,   542,   360, -1697, -1697,   406,
     437,   439, 15040,  1229,  1246,  1265,  1271,   440,   441,   442,
     169,  1310,  -106,  1312,  1313,   451,  3198,   483,   -25,  1273,
    1275,  1277, -1697, -1697,  1279,   -93,  1281,   -92,  1285,   532,
     533, -1697, -1697,   542,   542,   542,   542,   542,   542,   542,
   -1697, 12201, 12201,   631,  1078,   224,   706,   715,   536,   -39,
   -1697,   -46,   -46,  1170,  1170, -1697, -1697, -1697, 14563, -1697,
   -1697, 12201, -1697, -1697, -1697, -1697,   168,   168, -1697, -1697,
     272, -1697, -1697,   277, 12201, -1697,  1563, -1697, -1697, -1697,
   -1697, -1697, -1697, -1697, -1697,   523, 15166, 12201,    35,  3215,
   14303, -1697, -1697, 12201, 12201,  1301, 14165, -1697, -1697, 12201,
   -1697,   584,  1340,  1356,  1362,  1377, 15189, 15204,  1384,  1386,
   -1697, -1697, -1697, 12201,  1530,  1540, -1697,  1300, 15231, 12201,
   14165,  1195, -1697, -1697, 14165,  1318, -1697, 12201,  1397,  1407,
   -1697, -1697, 15252, 15267, 14165,  1389, 14165, 12201, 12201, 12201,
   14165, 12201, 12201, 12201, 12201, 12201, 12201, 14165, 12201, 12201,
    1408,  1415, 12201,  1333, 12201,  1335, 12201,  1418, 14165, 14165,
   14165,  1425,  1336, 14165, 14165, 12201,  1429, 14165,  1439, 12201,
    1337, 14165, 15282,   542,   542, 14165, 14165, 12201, 14165, 12201,
    1447, 14165,  1449, 14165,  1467, 12201,  1474,  1477,  1489, 12201,
   12201, 12201,  1496, 14165, 12201, 12201,  1498, 14165, 12201, 14165,
   14165, 12201,  1499, 14165, 12201,  1344, 12201, 14165, 12201,  1500,
   14165,  1345, 12201,  1346, 12201,  1354, 14165,  1357, 14165,  1361,
   14165, 14165, 14165, 15297,  1364,  1380, -1697, 12201, 12201, 12201,
   -1697, -1697,     7,  1195,     7,  1195, 15312, 15327, 14563, 12201,
   12201, 12201, -1697, -1697, -1697, -1697, -1697, 12201, 12201, -1697,
   12201, 12201, 12201, -1697, 14165, -1697, 14027, -1697, 14165, -1697,
   -1697, 12201, 12201, 12201, 12201, 14165, 14165, 12201, -1697, 14165,
   12201, 12201, 12201,   542, 12201, 14165,   555, -1697,  1387,  1390,
    1402,  1403, 12201, -1697, -1697, -1697, -1697, -1697, 12201, -1697,
   -1697, 12201, -1697, -1697, -1697, -1697, -1697, -1697, -1697, -1697,
   -1697, -1697, -1697, 12201, -1697, -1697, 12201, 12201, 12201, -1697,
   12201, 12201, -1697, 14165, -1697, -1697, -1697, -1697, -1697, 12201,
   -1697, -1697, -1697, -1697, -1697, -1697, -1697, -1697, -1697, -1697,
   -1697, -1697, 14165, 14165, 14165, 14165, 14165, -1697, -1697, -1697,
   -1697, -1697, 14165, -1697, -1697, -1697, -1697, -1697, -1697, 12201,
   -1697, 12201, 12201, 12201,  1689, 14165, -1697,  1689, 14165, -1697,
   14165, -1697, -1697,  1294,  1574, 12201,    97,  1195, -1697,  1502,
   -1697,  1523,  1508,  1528, -1697,  1542,  1546, -1697, -1697, -1697,
     564, 14563, -1697, -1697, -1697, 12201, 15342, 14165,  1746, -1697,
   14165,   542,     7,  1045, 15357, 12201,    94,   584,   584,  3309,
    1537,  1554, -1697,  1562, -1697, -1697, -1697, -1697, 12201, 12201,
   -1697, -1697, 15378,  4501,  4501, 14165, 14165,  1564,  1405,   542,
   14165, -1697, -1697, -1697, 12201, 12201,  1406, 14165,   542,  1565,
   15416,    15,  1432,  1572,    15,     7, 15443, 15569, 15590,    15,
     542,  1583, 15605, 14165, 14165,  1195, 14165,  1195, 14165,     7,
    1195, 14165,  1433,   542,   542, 14165, 14165,  1448,  1450,   118,
    1195, 14165,  1451, 14165,  1195, 14165,  1462, 14165,  1466,  1468,
    1195,   542,  1195, 14165,  1469, 14165,  1470, 14165,  1195, 14165,
   14165, 14165,     7, 15628,     7,  1195,  1195, 14165,   542,  1195,
    1195, 14165,  1492,   571,  1195,   542,   542,  1195, 14165,  1493,
   15655, 12201,  1195,  1495,  1195, 14165,   542, 14165, 15670, 14165,
     588, 15685, 14165,  1513, 14165,  1522, 14165,   542,  1525,  1526,
   14165, 14165, 14165,  1561,  3469,  3484,  1267, 14165, 14165, -1697,
    1195,    15, -1697,  1590,  3531,  3575,  3656,  3714,  3743,   557,
    1596,   194,   542,  4523,  4864,  1603,   106,   542,  1529, 15700,
     542,  1195,  1195,  1195, 15715,   542, -1697, 14165, 14165, 14165,
   14165,  1195,  5141,  5418,  7327,  7599,  7871,  1440,  8415,  8687,
     203,  8959,   567,  1536,  1539,   207,   268,   577,  9231, 15730,
   15745,  9503,   -21,   582,    40,   594,   595,    86, -1697, -1697,
   -1697,   168,   168, -1697, -1697, -1697, -1697, 12201,  1833,  1848,
    1863,  9775, 12201,   635,  1629,   298, -1697, 12201, 15760, 14165,
    1865, -1697, -1697, -1697, -1697, -1697, -1697,  1646,  1652,  1195,
    1195, 14165, -1697, -1697,   542,   542, 14165, 12201,  1547, 15781,
    1195, 12201,  1550, 14165, 14165, 12201, 14165, 14165, 12201, 12201,
   12201, 12201, 12201, 12201, 14165,   542,  1556,  1566,  1578,  1584,
   12201,  1585,  1586, 14165, 12201, 12201,  1587, 14165,  1594,  1595,
   12201,   542, 12201, 12201,  1597, 14165,  1606, 12201,  1607,  1623,
    1624,  1625, 14165,  1627,  1631, 12201, 14165,  1633, 12201, 12201,
    1195, 12201,  1641,  1643, 12201,   542, 14165, 14165,  1645, 12201,
    1647, 14165,  1649, 14165, 14165,   542,   542,   542, -1697,  1859,
    1860, 12201,  1870,  1655,   542, 12201,   630, -1697, -1697, -1697,
   -1697, -1697, -1697, -1697, 14165, -1697, -1697, -1697, -1697, 12201,
   14165, 14165, 12201,   641,   655,  1672,   542, -1697, -1697, -1697,
   -1697, -1697, 12201, -1697, -1697, -1697, 14165, -1697, -1697, -1697,
   14165, 14165, 12201, -1697, 12201, -1697, -1697, -1697, 14165, 12201,
   -1697, 14165, -1697, -1697, 14165, -1697, -1697, -1697, 12201, -1697,
   -1697, -1697, -1697, -1697,  1906,   632, 10047,  1897, 12201, 14165,
   10319, 12201,   669,  1688,  1417,   584,  1685,  1707,   584, -1697,
   -1697,   542,  1674,     7, 15817, 14165, 14165,  1195, 14165,   542,
     542,  1713,   542,   542,    15, 15840, 15972, 15993,    15, 16008,
    1676, 14165, 12201, 12201, 14165, 16029, 12201, 14165,   542, 16052,
    1195, 14165,  1684, 14165, 12201, 16067, 16082,     7,  1195, 14165,
     542, 14165, 16097, 12201, 12201, 14165, 14165,   542, 12201, 14165,
     661,  1195,   542, 12201, 16112, 16127, 16142, 12201, 14165, 16157,
    1690,   542, 14165,   698, 16184, 14165,  1691, 14165,  1701,   542,
   14165, 14165, 10591, 14165, 12201, -1697,  1706,  1732,    54, -1697,
     677, 16220,   542,  1704,  1195, -1697, -1697, 14165, 10863,   679,
     681,   704, 11135, 11407,   736, 11679,   752,   754,   624, 14563,
   15045, 12201,  1965, -1697,  1768, -1697,  1769, 16241,   755,   678,
   11951,  1966, 12201,   584, -1697, -1697, -1697, -1697, 14165, 12201,
     542,   542,   542, 14165, 12201, 12201, 14165, 12201, 12201, 12201,
   14165,  1705, 16369, 16396,  1708, 12201, 16411,  1720, 12201,  1721,
   12201,  1722, 16432, 12201, 12201,  1728,  1730, 12201, 16453, 16468,
     542,   542, 16483,  1731, 12201, 16498, 12201, 12201, 12201, 16513,
    1737, 12201, 14165,   542, 14165, 14165,  1739, 12201,  1741, 14165,
     542,   542,  1953,   542,  1195,  1771,  1772,   630, -1697, -1697,
   12201, 14165,   542, -1697, -1697, -1697, -1697, -1697, -1697, -1697,
   -1697, -1697, -1697, 12201, -1697,  1863,  2014,   979, 14563, -1697,
   14165, 12201, 12201, -1697, -1697,  1775,  1417, -1697,  1776,  1417,
   16528, -1697,   542,  1195,   542,  1779, 16543,   542, 16558,  1780,
   16581,  1748, 14165, 14165, 14165, 14165, 16623, 14165, 14165, 16644,
   12201,  1195, 14165, 12201,  1195, 16770, 14165, 12201,  1195, 12201,
   14165, 14165, 14165,  1195, 14165, 16793, 16808, 16835, 14165, 14165,
    1195,   542,  1750,   542, 14165,   816, 16856, 14165,   542, 14165,
   -1697, -1697, -1697, 14563, 12223,   542,  1195, 14563, -1697, -1697,
    1863,  1213,   396, 16871, 12452,  1417, 14165,   584,  1417, 12201,
     584, 12201, 14165, 14165, 12201, 14165, 14165, 14165,   542,   542,
     542,  1754, 12201,   542,   542, 12201, 16886,  1763, 16901, 12201,
     542, 16916, 16931,   542,   542,   542,   542, 12201, 14165, 12201,
    1764,   542, 14165,   542, 14165, 14165,  1765,   542,    70, -1697,
    1863, 14563, -1697, -1697, -1697, -1697, -1697, -1697, -1697, 14165,
   -1697, 12201, -1697,   584,   404, -1697,   584, 16946, -1697, 12481,
     542,   542, 16961,   542,   542,   542, 14165,  1195,  1195, 12201,
   14165, 12201,  1195, 14165, 14165,  1195,   542, 16982, 14165,   542,
    1766,   542, 14165, -1697, -1697, -1697,  1363,  1863,   765, 12502,
   -1697, 14165, -1697, -1697, 12201, -1697, 14165,   542, 17020,   542,
   17047,   542,   542, 12201,   542, 14165,   542, -1697, -1697, -1697,
   -1697, -1697, -1697,  2041,  1906, -1697, -1697,   766,  1417, 12521,
    1417,   542, 14165, 14165, 17173,   542, -1697, -1697, -1697, -1697,
     584, -1697,   584,  1767,   542, 14165,  1417, -1697,  1417, -1697,
   14165,   542,   584,   584,   542, -1697, -1697
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int16 yydefact[] =
{
       0,   256,     0,     0,     0,   520,     0,     0,     0,   250,
     543,   578,   583,    18,     0,     0,     0,     0,    31,    33,
     521,     0,   505,   505,     0,   522,    25,    27,   558,   570,
       0,   667,    55,    67,     0,   247,   248,     0,     0,     0,
       0,    65,     0,     0,     0,     0,     0,     0,     0,   257,
     258,     0,   238,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   125,     0,     0,     0,     0,     0,
       0,     0,     0,   239,     0,     0,     0,     0,     0,     2,
       9,    17,     8,     0,    12,    46,    48,    14,    29,    30,
      28,     0,    20,    21,    24,    23,    22,    35,    36,   493,
     371,   278,   494,   495,   496,   281,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   329,
       0,     0,     0,     0,     0,     0,   468,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   292,     0,     0,     0,     0,
       0,     0,     0,   431,   434,   437,   440,     0,     0,     0,
     470,     0,   333,   471,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   310,   312,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   279,     0,
     385,   365,   370,   280,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     1,     0,   505,     0,   505,
       0,     0,    16,   498,   497,    37,    38,    45,     0,     0,
       0,     0,    19,    50,   507,    51,    49,   523,    26,     0,
      16,   602,     0,   671,     0,     0,   631,   663,    69,    68,
       0,     0,    70,   249,    60,     0,    62,     0,   623,   625,
      63,   621,   627,     0,     0,   628,   490,    64,    66,     0,
     234,     0,     0,   682,     0,    94,   236,    88,    47,     0,
       0,     0,     0,     0,     0,     0,    76,     0,    57,    81,
       0,     0,    96,    95,     0,     0,   259,   260,   237,    13,
      15,     0,   251,     0,     0,    87,     0,     0,     0,     0,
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
       0,     0,     0,     0,   252,     0,     0,     7,     0,     0,
       0,     0,     0,     0,   512,   505,   505,     0,     0,   355,
       0,     0,     0,     0,     0,     0,     0,   461,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   328,     0,
       0,     0,     0,     0,     0,     0,   467,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   469,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   505,   505,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   377,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     3,   353,   351,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     4,     5,     6,   349,     0,   261,     0,     0,   579,
       9,    39,    40,    41,    43,   526,   527,    32,   524,   532,
     533,    34,   530,   510,   511,   506,   508,   563,   562,     0,
       9,     0,    16,     0,     0,     0,   668,   669,     0,   634,
     636,    52,     0,     0,     0,     0,    56,   665,   505,   505,
       0,     0,     0,   505,   505,     0,   492,   491,     0,     0,
     235,   681,     0,     0,     0,     0,    98,    75,   102,     0,
       0,    80,   663,   268,   267,     0,     0,     0,    77,     0,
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
       0,     0,     0,     0,   227,     0,     0,     0,   232,     0,
       0,     0,   131,   130,   132,   133,   276,     0,     0,     0,
     240,     0,     0,     0,     0,     0,     0,    10,     0,     0,
       0,   350,   266,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   315,   319,   316,
     320,   485,     0,   484,   474,   473,     0,   476,   475,     0,
     478,   477,     0,   481,     0,   479,     0,   325,     0,     0,
       0,     0,     0,     0,     0,     0,   466,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   411,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   293,     0,     0,
       0,     0,     0,     0,     0,     0,   432,     0,   435,     0,
     438,     0,   441,     0,   330,   331,     0,   334,   472,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   311,   313,     0,     0,     0,     0,     0,     0,
       0,   283,   386,   380,   382,   384,   381,   383,   378,   379,
     282,     0,     0,   358,   360,   362,   359,   361,   356,   357,
     376,   373,   372,   374,   375,   503,   504,   544,    16,   590,
     588,     0,   589,   585,   587,   584,     0,     0,   505,   505,
       0,   505,   505,     0,     0,   560,   564,   577,   575,   576,
     573,   572,   574,   571,   592,     9,     0,     0,     0,     0,
       0,   632,    53,    54,     0,     0,     0,   639,   641,     0,
     666,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     622,   629,   630,     0,     0,     0,   271,   270,   274,     0,
       0,   389,    58,    78,     0,    91,    82,     0,     0,     0,
      71,    72,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   123,   167,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   505,     0,     0,     0,
     241,   242,   243,   244,   245,   246,     0,     0,    16,     0,
       0,     0,   518,   519,   513,   453,   345,     0,     0,   444,
       0,     0,     0,   454,     0,   455,     0,   448,     0,   366,
     367,     0,     0,     0,     0,     0,     0,     0,   489,     0,
       0,     0,     0,   480,     0,     0,     0,   326,     0,     0,
       0,     0,     0,   390,   391,   392,   393,   394,     0,   395,
     397,     0,   398,   400,   401,   363,   407,   408,   402,   404,
     405,   406,   403,     0,   410,   415,     0,     0,     0,   414,
       0,     0,   291,     0,   288,   294,   295,   416,   343,     0,
     417,   344,   296,   297,   430,   433,   436,   439,   332,   300,
     298,   299,     0,     0,     0,     0,     0,   304,   423,   305,
     429,   428,     0,   314,   424,   306,   425,   307,   427,     0,
     308,     0,     0,     0,     0,     0,   338,     0,     0,   340,
       0,   460,   348,   354,   352,     0,     9,   586,   683,    42,
     685,    44,     0,     0,   525,     0,     0,   531,   509,   561,
     567,    16,   604,   605,   603,     0,     0,     0,   672,   670,
       0,   637,   635,   636,     0,     0,     0,     0,     0,     0,
     617,   619,   664,   614,   499,   501,   505,   505,     0,     0,
     624,   626,    73,     0,     0,     0,     0,     0,    99,   140,
       0,    79,   387,   388,     0,     0,     0,     0,   110,     0,
       0,     0,     0,     0,     0,   107,     0,     0,     0,     0,
     120,     0,     0,     0,     0,   136,     0,   138,     0,   143,
     144,     0,     0,   148,   147,     0,     0,     0,     0,     0,
     156,     0,     0,     0,   163,     0,     0,     0,     0,     0,
     170,   169,   171,     0,     0,     0,     0,     0,   178,     0,
       0,     0,   182,     0,   184,   185,   186,     0,   190,   192,
     191,     0,   195,   198,   199,   203,   204,   201,     0,     0,
       0,     0,   209,     0,   211,     0,   215,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   229,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,    11,
      89,     0,    93,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   462,     0,     0,     0,     0,   463,   486,     0,
     483,   321,   322,   323,     0,   482,   327,     0,     0,     0,
       0,   465,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   582,   581,
     580,     0,     0,   528,   529,   534,   535,     0,     0,     0,
     593,     0,     0,     0,     0,     0,   633,     0,     0,     0,
     653,   640,   642,   643,   505,   505,   615,     0,     0,    59,
      61,     0,   272,   273,   269,   275,     0,     0,    92,    85,
      86,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   122,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   157,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     210,     0,     0,     0,     0,   216,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   230,   124,   129,   277,     0,
       0,     0,     0,   254,   255,     0,   536,   442,   443,   445,
     446,   447,   456,   457,     0,   458,   368,   369,   341,     0,
       0,     0,     0,     0,     0,     0,   317,   396,   399,   409,
     284,   285,     0,   287,   412,   413,     0,   289,   418,   301,
       0,     0,     0,   419,     0,   421,   336,   309,     0,     0,
     347,     0,   450,   337,     0,   452,   339,   364,     0,   684,
     686,   565,   568,   559,   608,   674,     0,   673,     0,     0,
       0,     0,     0,     0,   665,     0,     0,     0,     0,   500,
     502,    74,     0,   100,     0,     0,     0,   106,     0,   111,
     114,     0,   109,   112,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   153,     0,
     154,     0,     0,     0,     0,   158,     0,   164,   165,     0,
     173,     0,   175,     0,     0,     0,     0,   183,     0,     0,
       0,   197,   200,     0,     0,     0,     0,     0,     0,     0,
       0,   219,     0,     0,     0,     0,     0,     0,     0,   231,
       0,     0,     0,     0,     0,    90,   539,   540,     0,   537,
       0,     0,   487,     0,   324,   464,   335,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   554,    16,
     256,     0,   606,   678,     0,   675,     0,     0,     0,   645,
       0,   655,     0,     0,   644,   618,   620,   616,     0,     0,
     139,    84,   103,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     179,   180,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   218,     0,     0,     0,     0,     0,     0,
     264,   265,     0,   263,   253,     0,     0,     0,   514,   459,
       0,     0,   318,   286,   290,   302,   303,   420,   422,   426,
     346,   449,   451,     0,   545,   566,     9,   612,    16,   594,
       0,     0,     0,   638,   657,     0,   665,   647,     0,   665,
       0,   654,    97,   101,   118,     0,     0,   115,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   161,     0,     0,   159,     0,     0,     0,   176,     0,
       0,     0,     0,   196,     0,     0,     0,     0,     0,     0,
     217,   220,     0,   222,     0,     0,     0,     0,   228,     0,
     541,   542,   538,    16,     0,   488,   555,    16,   613,   609,
     607,     0,     0,     0,     0,   665,     0,     0,   665,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   134,   135,
     137,     0,     0,   146,   141,     0,     0,     0,     0,     0,
     168,     0,     0,   177,   181,   189,   194,     0,     0,     0,
       0,   214,     0,   221,     0,     0,     0,   262,     9,   342,
     546,    16,   601,   598,   599,   600,   596,   597,   595,     0,
     679,     0,   676,     0,     0,   646,     0,     0,   656,     0,
     117,   108,     0,   119,   113,   233,     0,   150,   155,     0,
       0,     0,   166,     0,     0,   213,   208,     0,     0,   223,
       0,   226,     0,   517,   516,   515,     0,   610,     0,     0,
     658,     0,   659,   648,     0,   649,     0,   142,     0,   160,
       0,   172,   174,     0,   206,     0,   224,   549,   551,   552,
     553,   548,   550,   556,   608,   680,   677,     0,   665,     0,
     665,   116,     0,     0,     0,   225,   557,   547,   611,   661,
       0,   651,     0,   151,   162,     0,   665,   660,   665,   650,
       0,   207,     0,     0,   152,   662,   652
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
   -1697, -1697, -1697,  -280, -1697, -1697,  2054,   855, -1697, -1697,
   -1697, -1697, -1697, -1697, -1697,  2011,   -75, -1697, -1697,  -403,
      -3, -1697,  2012,  1793, -1697, -1697,  -369,  -492,  3144, -1697,
    1352,   -18,    -1, -1697,     2,     4,    43, -1697, -1697,  1022,
    2062, -1697, -1697, -1697, -1697, -1697, -1697, -1697,  1028, -1697,
    1029, -1697,   158, -1697, -1697, -1697, -1697, -1697, -1697, -1697,
   -1697, -1697, -1697, -1697,   519, -1697, -1697, -1697, -1697, -1697,
   -1697, -1697, -1697, -1697, -1697, -1697, -1697, -1697, -1697, -1697,
   -1697, -1697, -1697, -1697, -1697, -1697, -1697, -1697, -1697,   -50,
   -1697, -1697, -1697, -1241, -1697, -1697, -1697,  1393, -1697, -1697,
     732,  1385, -1697, -1697, -1697, -1697, -1697, -1697, -1697, -1697,
   -1697, -1697, -1697, -1697, -1697, -1696, -1697,   -11, -1697, -1697
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
       0,     6,   109,   110,   488,  1208,   111,   112,   290,   291,
    1036,  1037,   307,   722,   113,   114,   725,   115,   116,   847,
     257,   258,   117,   345,  1012,  1011,   733,   734,   346,   260,
     325,   261,   285,   312,   262,   263,   293,   294,   675,   676,
     120,   863,  1503,  2013,  2115,  1214,   121,   667,   668,   671,
     672,  1828,  1829,   122,   280,  1335,  2017,  2116,  2143,  1944,
    2157,   123,   299,  1046,   679,  1350,  1849,  1569,  1850,   124,
     300,  1053,   125,   281,  1028,  1560,   126,   282,  1035,   127,
     681,  1351,  1734,  2021,  2078,   128,   682,  1354,  1949,  1852,
    2071,  2144,  2019,  1372,  1748,  1373,   320,   321,   327,   691,
    1061,   696,  1367,  1368,  1745,  1956,  2028,  2150,  2168,  1744,
    1959,  2025,  2148,  2166,   697,  1071,   306,   334,  1339,  1341
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
     270,   651,   660,   118,   686,   119,   272,   687,   273,  1067,
     276,   278,  1068,   753,   286,   287,   878,   880,   292,   516,
     680,   296,   326,   275,   463,   723,   302,   723,   303,   304,
     308,   645,   338,   339,   314,   316,     7,     8,   645,   332,
     328,   464,   692,   513,   693,   694,   473,   712,  1863,     7,
       8,   634,   362,   363,   364,   272,   129,   273,  1001,   297,
     132,   133,   134,   322,   412,   517,   295,   129,   409,   410,
     411,   132,   133,   134,  1081,   848,   849,   627,   628,   629,
     630,   631,   632,   633,   457,   459,   461,   523,   524,   518,
     468,   470,   471,   472,   483,  2113,   526,   527,  1728,   540,
     514,   357,   482,   484,   485,   486,   627,   628,   629,   630,
     631,   632,   633,  1558,  2114,   413,   352,   361,   723,   627,
     628,   629,   630,   631,   632,   633,  1581,  1582,   298,   474,
     634,   634,    53,   525,   462,   519,  1289,  1201,  1290,   877,
     879,  1559,   528,   310,   311,   541,   353,   354,   355,   636,
     637,   529,   530,   356,   489,   490,   638,   639,   640,   641,
     642,   643,   644,   645,   532,   533,   634,   491,   542,   636,
     637,  1312,   283,  1313,   365,   284,   638,   639,   640,   641,
     642,   643,   644,   645,  1325,  1328,  1326,  1329,   627,   628,
     629,   630,   631,   632,   633,   318,   319,   531,   627,   628,
     629,   630,   631,   632,   633,   634,   506,   507,   661,   662,
     534,   634,  1238,   277,   279,   995,   589,   997,  1247,   627,
     628,   629,   630,   631,   632,   633,    20,   648,   649,   634,
     477,    25,   646,   647,   648,   649,   100,   101,   102,   627,
     628,   629,   630,   631,   632,   633,   475,   634,   305,   100,
     101,   102,  1319,   625,  1320,   476,  1721,   634,  1722,   478,
    2027,   487,   780,  2030,   695,   479,   650,   627,   628,   629,
     630,   631,   632,   633,   480,   656,   665,   666,   688,   634,
     634,   669,   670,  1069,   118,   634,   119,  1275,   735,   736,
     724,   673,   724,   492,   740,   639,   677,   641,   642,   643,
     644,   645,   118,   689,   119,   706,   707,   634,   634,   634,
     756,   757,  1357,   493,  1358,   494,  1279,  1724,   764,  1725,
     655,   634,   657,   769,   323,   324,   853,   710,   774,  2083,
     776,  1927,  2086,  1928,   481,   323,   324,   277,   716,   717,
     718,   719,   788,   512,   790,   634,   792,   726,   794,   795,
     796,   537,  1287,   731,   732,   634,   802,   646,   647,   648,
     649,   807,  1292,   737,   738,   739,   634,   634,   279,   815,
     495,  1579,   781,  1580,   748,   749,   823,   646,   647,   648,
     649,   496,   634,   724,   758,   497,   760,   782,   762,   763,
     634,   765,   766,   767,   768,  1625,   520,   771,   772,   773,
     634,   775,  1055,   777,   498,   779,   521,  1001,   500,   783,
     784,   785,   786,   787,   501,   789,   502,   791,   503,   793,
     504,   634,   505,   797,   798,   799,   800,   801,  1282,   803,
     804,   805,   806,   508,   808,   809,   810,   811,   812,   813,
     814,   634,   816,   817,   818,   820,   821,   822,  1310,   824,
     509,   826,  2160,   828,  2162,   830,   510,   832,   634,   834,
     835,   836,   837,   838,   522,  1293,   634,  1074,  1075,   634,
    2172,  1684,  2173,  1685,  1224,   634,  1225,   511,   852,   634,
    1706,   634,  1707,   515,  1712,   634,  1713,   535,  1294,   536,
     862,   538,  1295,   874,   875,   646,   647,   648,   649,   634,
     634,   873,   544,   876,  1864,   829,  1296,  1867,   545,   883,
     884,   539,   886,   887,   888,   889,   890,   891,   892,   893,
     894,   895,   896,   897,   898,   899,   900,   901,   902,   903,
     905,   906,   907,   908,  1062,  1063,   910,   546,   864,   865,
     634,   915,   916,   636,   637,  1714,   927,  1715,  1212,  1213,
     638,   639,   640,   641,   642,   643,   644,   645,   634,  1084,
    1085,   587,   634,   831,   938,   939,   940,   941,   942,  1297,
     634,   945,  1352,  1353,   950,  1739,   952,  1001,   954,   955,
     957,   959,   961,   963,   964,   965,   547,   966,  1370,  1371,
     969,   970,   971,   981,   973,   974,   975,   976,   977,   978,
     979,   980,   982,  1567,  1568,   985,   525,   987,   988,   989,
     990,   991,   644,   645,   994,   548,   996,   549,   998,   999,
    1000,   550,  1961,   551,  1003,  1004,  1005,  1006,  1007,  1008,
    1009,  1010,   634,   634,  1826,  1827,   552,  1943,   833,  1298,
    1089,   627,   628,   629,   630,   631,   632,   633,   129,   983,
     984,   634,   132,   133,   134,  1097,   840,   588,   627,   628,
     629,   630,   631,   632,   633,   634,   553,  1107,   634,  1109,
     841,  1111,  1112,  2079,   658,  2080,   634,  1116,   634,  1118,
     554,  2121,  1058,  2122,   118,  1299,   119,   636,   637,   555,
     326,   556,  1853,  1854,   638,   639,   640,   641,   642,   643,
     644,   645,   639,   640,   641,   642,   643,   644,   645,   634,
    1087,   634,   634,   634,   634,   528,  1300,   131,  1301,  1307,
    1308,  1309,   135,   634,  1095,     1,     2,     3,     4,     5,
    1316,   627,   628,   629,   630,   631,   632,   633,  1954,  1955,
     531,  1072,  1073,   137,   663,   664,  1078,  1079,  1336,   557,
     558,   646,   647,   648,   649,   634,  1123,  1258,  1125,  1259,
     634,   634,  1318,   559,   560,   855,   856,  1132,   627,   628,
     629,   630,   631,   632,   633,  1140,   561,   562,  1143,  1144,
     642,   643,   644,   645,  1210,  1211,  2085,   636,   637,  2088,
     643,   644,   645,   563,   638,   639,   640,   641,   642,   643,
     644,   645,   564,   565,   634,   634,  1233,   646,   647,   648,
     649,  1331,  1332,   566,   634,   567,  1175,  1029,   150,  1030,
     151,  1031,  1181,   568,  1183,   569,  1185,   634,  1187,   634,
    1189,   570,  1552,   534,  1526,  1554,  1682,  1194,  1195,   634,
     155,   156,  2120,   634,  1032,  2123,  1709,  1033,  1646,   634,
    1202,  1204,  1034,   571,   634,   541,  1716,   572,   264,   265,
     634,  1723,   266,   267,   164,  1656,   634,   634,   573,   340,
     341,   574,   166,  1726,  1727,   167,   342,   634,   168,   169,
     268,   575,   913,   343,   171,   172,   627,   628,   629,   630,
     631,   632,   633,   576,   634,   646,   647,   648,   649,  1090,
     344,  1243,   646,   647,   648,   649,  1246,   634,  1248,  1249,
    1250,  1251,   577,   634,  1737,   578,   198,   199,   200,  2167,
    1835,  2169,   204,   205,   206,   579,   208,   634,   210,   211,
     212,  2175,  2176,   634,  1836,   217,   218,   580,  1904,   221,
     222,   634,   224,   225,   226,   227,   228,   229,  1861,   634,
     232,   634,   234,   634,   236,   652,  1929,   238,  1934,   240,
    1935,   581,   242,   582,   583,   244,   245,   634,   246,   247,
     634,   249,  1094,   251,   635,  1914,   634,   646,   647,   648,
     649,   254,   684,  1936,   653,   584,   646,   647,   648,   649,
     269,   956,  -591,   636,   637,   646,   647,   648,   649,   585,
     638,   639,   640,   641,   642,   643,   644,   645,   634,   636,
     637,   586,   590,   591,   700,  1939,   638,   639,   640,   641,
     642,   643,   644,   645,   634,  2018,   634,   634,   592,   593,
     118,  1941,   119,  1942,  1953,  1338,  1340,   634,   634,   594,
     595,   673,   636,   637,  2145,  2159,   596,   597,   598,   638,
     639,   640,   641,   642,   643,   644,   645,  1361,   599,   634,
    1362,   600,   634,  1366,  1104,   636,   637,  1113,   731,   601,
     602,  1570,   638,   639,   640,   641,   642,   643,   644,   645,
     603,  1342,  1343,   604,  1345,  1346,   605,  1388,   634,   634,
     634,  1389,   634,  2064,  1122,  1124,  1060,  1126,   705,   634,
     634,  1396,   606,  1398,  1128,  1129,   634,  1402,   636,   637,
    1405,  1130,   846,   607,  1410,   638,   639,   640,   641,   642,
     643,   644,   645,  1419,   634,  1422,  1423,  1424,   634,  1133,
    1427,  1428,  1429,  1134,  1432,   634,   634,   608,  1436,   634,
    1135,  1137,  1438,  1439,  1139,  1441,   609,   610,  1444,   611,
    1446,   641,   642,   643,   644,   645,  1452,  1454,   634,   612,
    1458,   613,   614,  1141,  1462,  1463,  1465,  1466,   634,   615,
    1469,   634,   616,  1145,  1473,   617,  1146,  1476,  1047,   634,
    1048,  1480,  1049,  1483,  1147,  1485,   634,  1487,  1488,  1489,
     634,  1148,   634,   634,   634,  1149,   708,  1151,  1153,  1155,
     713,   646,   647,   648,   649,  1050,   634,   618,  1051,   634,
     118,  1159,   119,  1052,  1160,   857,   619,   646,   647,   648,
     649,  1509,   620,  1511,   714,  1512,   621,  2072,   622,  2073,
     634,  2074,  1517,  1518,   623,  1161,  1520,   683,   634,  1493,
     634,   634,  1525,  1163,   634,  1164,  1165,   645,   685,  1167,
     646,   647,   648,   649,  2075,   634,   634,  2076,   636,   637,
    1168,  1169,  2077,   698,   699,   638,   639,   640,   641,   642,
     643,   644,   645,   646,   647,   648,   649,   703,   704,  1261,
    1540,  1262,   636,   637,   727,   759,   761,   770,   778,   638,
     639,   640,   641,   642,   643,   644,   645,   825,   827,  1542,
    1543,  1544,  1545,  1546,   854,   634,   634,   634,   634,  1547,
    1170,  1171,  1173,  1174,   914,   634,   646,   647,   648,   649,
    1176,   967,  1553,   634,   909,  1555,  1605,  1556,  1177,  1608,
     636,   637,   911,   912,  1612,   968,   992,   638,   639,   640,
     641,   642,   643,   644,   645,   993,  1025,  1026,  1038,   646,
     647,   648,   649,   118,  1573,   119,   634,  1575,   634,  1027,
    1039,  1178,  1040,  1180,   638,   639,   640,   641,   642,   643,
     644,   645,  1592,  1593,  1041,   634,  1042,  2137,  1043,  2138,
    1182,  2139,  1594,  1595,  1045,   634,   634,  1598,   636,   637,
    1184,  1186,  1044,  1054,  1602,   638,   639,   640,   641,   642,
     643,   644,   645,   634,  2140,  1057,  1064,  2141,  1188,   634,
    1615,  1616,  2142,  1617,  1190,  1618,   634,  1065,  1619,  1587,
    1588,  1191,  1621,  1622,   634,  1066,  1675,  1070,  1626,  1192,
    1628,   634,  1629,   634,  1631,  1098,  1228,  1100,  1235,  1101,
    1634,  1689,  1636,  1099,  1638,   634,  1639,  1640,  1641,  1196,
    1236,   634,   634,  1106,  1643,   634,  1239,  1240,  1644,   634,
    1241,  1108,  1110,  1114,  1242,  1647,   646,   647,   648,   649,
     634,  1115,  1652,   634,  1653,  1244,  1655,   634,  1245,  1658,
     634,  1660,  1252,  1662,  1117,  1276,  1197,  1665,  1666,  1667,
     646,   647,   648,   649,  1673,  1674,  1283,   634,  1284,  1198,
     634,   634,  1277,   636,   637,  1278,  1303,  1199,  1209,  1226,
     638,   639,   640,   641,   642,   643,   644,   645,   634,  1215,
    1216,   636,   637,  1304,  1693,  1694,  1695,  1696,   638,   639,
     640,   641,   642,   643,   644,   645,  1223,   634,   646,   647,
     648,   649,  1305,   634,  1671,   634,  1672,   634,  1306,   634,
    1321,   634,  1322,   634,  1323,  1227,  1324,   634,  1327,  1229,
    1729,  1730,  1330,  1231,   677,   646,   647,   648,   649,  1945,
    1946,  1230,   634,   636,   637,  1232,  1742,  1385,  1265,  1365,
     638,   639,   640,   641,   642,   643,   644,   645,  1751,  1311,
     634,  1314,  1315,  1752,  1753,  1390,   646,   647,   648,   649,
    1759,  1760,   701,  1762,  1763,   634,  1349,   634,   634,   634,
    1416,  1770,  1418,  1426,  1435,  1383,   634,   634,   634,  1374,
    1778,  1471,  1477,  1479,  1782,  1384,   634,  1746,  1747,   634,
    1787,  1482,  1790,   634,  1484,  1375,   634,   636,  1486,  1797,
    1376,  1491,  1800,  1802,   638,   639,   640,   641,   642,   643,
     644,   645,   634,  1810,  1811,  1377,  1813,  1492,  1816,   634,
    1818,  1819,   634,  1380,  1527,  1381,  1397,  1528,  2020,   370,
     371,   372,   373,   374,   634,   634,  1392,   634,   634,  1529,
    1530,  1830,  1597,  1601,   375,  1413,  1393,  1832,  1833,  1874,
     376,   377,  1414,  1878,   732,  1421,   378,   379,   380,   381,
     382,   383,  1425,  1839,   634,   634,  1431,  1840,  1841,  1606,
    1620,   646,   647,   648,   649,  1844,  1433,  1702,  1846,  1703,
     634,  1847,   634,   634,  1443,  1623,  1445,  1624,  1627,   646,
     647,   648,   649,  2068,   634,   702,  1858,  2070,   634,  1630,
     634,   634,   634,  1632,  1447,  1633,  1635,  1637,   384,   636,
     637,  1449,  1870,  1871,  1450,  1872,   638,   639,   640,   641,
     642,   643,   644,   645,   634,   634,  1451,   634,  1881,  1645,
    1648,  1884,  1651,  1457,  1887,  1461,  1468,  1475,  1889,  1561,
    1891,   646,   647,   648,   649,   634,  1895,  1563,  1896,  1002,
    1659,  2117,  1900,  1901,   634,   259,  1903,   634,   634,  1661,
    1562,   634,  1663,  1664,  1574,  1910,  1690,  1564,   634,  1913,
     289,   634,  1916,  1710,  1918,  1584,  1711,  1920,  1921,   634,
    1923,  1565,   634,   301,  1755,  1566,   309,  1758,   634,   313,
     315,   317,  1585,  1771,  1932,   333,   333,   333,   634,  1586,
    1668,  1596,  1603,  1772,   358,   646,   647,   648,   649,  1607,
     634,   118,   118,   119,   119,  1773,   634,   634,   634,   634,
    1613,  1774,  1776,  1777,  1781,  1962,   634,   634,  1676,   634,
    1964,  1783,  1784,  1967,  1789,  1683,  1732,  1971,   634,   634,
     636,   637,  1688,  1791,  1793,   467,  1733,   638,   639,   640,
     641,   642,   643,   644,   645,   634,   634,   634,   333,   634,
    1794,  1795,  1796,   634,  1798,   634,    -9,  1738,  1799,  2001,
    1803,  2002,  2003,   634,  2005,   634,  2008,   634,  1807,   634,
    1808,   634,  1812,  1743,  1815,  1749,  1817,   634,  2015,   636,
     637,  1750,  1824,   499,  1820,  1821,   638,   639,   640,   641,
     642,   643,   644,   645,   634,  1823,   634,  2022,   634,  1837,
     118,  1868,   119,  1880,  1851,  1856,   634,   646,   647,   648,
     649,  1890,   634,   634,  1865,  1200,  1862,  1912,  1917,  2038,
    2039,  2040,  2041,   634,  2043,  2044,   634,   634,  1919,  2047,
     634,  1931,  1972,  2050,  1925,  1975,  1866,  2053,  2054,  2055,
    1873,  2056,   634,   634,   634,  2060,  2061,  1978,  1980,  1982,
     634,  2063,   634,   634,  2066,  1986,  2067,  1987,  1992,   634,
    1926,   634,  1948,   634,  1999,   118,  2004,   119,  2007,   118,
     634,   119,   634,  2084,  1958,  2037,   634,  2062,  2009,  2090,
    2091,  2096,  2093,  2094,  2095,   634,   634,   634,   634,   634,
    2100,  2108,  2112,  2135,  2170,  2156,  1950,  1951,   624,   626,
    2010,  2011,  -569,  2026,  2029,  2106,  2032,  2035,   271,  2109,
    1082,  2110,  2111,  1499,   359,   360,  1348,   274,  1344,   654,
     636,   637,  1347,   118,   659,   119,  2118,   638,   639,   640,
     641,   642,   643,   644,   645,  2012,  1731,   674,   646,   647,
     648,   649,   678,  2127,  2158,  1576,  1219,  2129,  1080,   690,
    2131,  2132,     0,   636,   637,  2134,     0,  1092,     0,  2136,
     638,   639,   640,   641,   642,   643,   644,   645,  2147,     0,
       0,     0,   709,  2151,   711,     0,     0,     0,     0,     0,
       0,     0,  2155,     0,     0,     0,     0,   646,   647,   648,
     649,     0,     0,     0,     0,  1253,     0,     0,     0,  2163,
    2164,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,  2171,     0,     0,     0,     0,  2174,     0,     0,
       0,   636,   637,     0,     0,     0,     0,   755,   638,   639,
     640,   641,   642,   643,   644,   645,     0,     0,     0,     0,
     636,   637,     0,     0,     0,     0,     0,   638,   639,   640,
     641,   642,   643,   644,   645,   636,   637,     0,     0,     0,
       0,     0,   638,   639,   640,   641,   642,   643,   644,   645,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   636,   637,     0,     0,     0,
       0,     0,   638,   639,   640,   641,   642,   643,   644,   645,
     636,   637,     0,     0,     0,     0,     0,   638,   639,   640,
     641,   642,   643,   644,   645,     0,   842,   843,   844,   845,
       0,     0,     0,   851,     0,     0,     0,     0,   646,   647,
     648,   649,     0,     0,     0,   861,  1254,     0,     0,     0,
     866,   867,     0,   868,   869,   870,   871,   333,   333,     0,
       0,     0,     0,     0,   882,     0,     0,   885,     0,     0,
       0,   646,   647,   648,   649,   636,   637,     0,     0,  1255,
       0,     0,   638,   639,   640,   641,   642,   643,   644,   645,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     917,   918,   919,   920,   921,   922,   923,   924,   925,   926,
     333,   928,   929,   930,   931,   932,   933,   934,   935,   937,
       0,     0,     0,     0,     0,   943,   944,   946,   948,   949,
       0,   951,     0,   953,     0,     0,     0,     0,     0,   646,
     647,   648,   649,     0,     0,     0,     0,  1256,     0,   972,
       0,     0,     0,     0,     0,     0,     0,   333,   646,   647,
     648,   649,   986,     0,     0,     0,  1257,     0,     0,     0,
       0,     0,     0,   646,   647,   648,   649,     0,     0,     0,
       0,  1260,     0,     0,     0,     0,     0,     0,     0,     0,
       0,  1013,  1014,  1015,  1016,  1017,  1018,  1019,  1020,  1021,
    1022,  1023,  1024,   646,   647,   648,   649,     0,     0,     0,
       0,  1263,     0,     0,     0,     0,     0,     0,   646,   647,
     648,   649,     0,     0,     0,     0,  1264,     0,     0,     0,
       0,     0,     0,     0,     0,     0,  1056,     0,     0,     0,
       0,  1059,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,  1076,  1077,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,  1088,     0,     0,
       0,     0,     0,  1091,     0,   129,   130,   131,     0,   132,
     133,   134,   135,   646,   647,   648,   649,     0,  1102,  1103,
       0,  1266,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   136,   137,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,  1142,     0,   138,   139,   140,   141,   142,
     143,   144,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   145,     0,     0,   146,     0,     0,     0,
       0,   335,     0,     0,     0,     0,     0,     0,     0,   336,
       0,     0,     0,   148,   149,     0,     0,     0,   150,     0,
     151,     0,     0,   337,     0,     0,     0,   152,   153,     0,
       0,     0,  1193,     0,     0,     0,   154,     0,     0,     0,
     155,   156,     0,     0,     0,     0,  1203,  1205,  1206,  1207,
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
     253,   254,     0,   255,     0,     0,     0,   636,   637,     0,
     256,     0,   331,     0,   638,   639,   640,   641,   642,   643,
     644,   645,     0,     0,  1333,  1334,     0,     0,   636,   637,
       0,     0,     0,     0,     0,   638,   639,   640,   641,   642,
     643,   644,   645,     0,  1337,     0,     0,     0,     0,     0,
       0,   636,   637,     0,     0,     0,     0,   674,   638,   639,
     640,   641,   642,   643,   644,   645,     0,     0,     0,     0,
    1356,     0,     0,     0,     0,     0,  1363,  1364,     0,     0,
       0,     0,  1369,     0,     0,     0,     0,     0,     0,     0,
     636,   637,     0,     0,     0,     0,  1382,   638,   639,   640,
     641,   642,   643,   644,   645,   636,   637,     0,     0,     0,
       0,     0,   638,   639,   640,   641,   642,   643,   644,   645,
       0,  1400,     0,     0,     0,     0,  1406,  1407,  1408,     0,
       0,     0,  1412,   636,   637,  1415,     0,  1417,     0,  1420,
     638,   639,   640,   641,   642,   643,   644,   645,  1430,     0,
       0,     0,  1434,     0,     0,     0,     0,     0,     0,     0,
    1440,     0,  1442,     0,     0,     0,     0,     0,  1448,     0,
       0,     0,  1453,  1455,  1456,     0,     0,  1459,  1460,     0,
       0,  1464,     0,     0,  1467,     0,     0,  1470,     0,  1472,
       0,  1474,     0,   636,   637,  1478,     0,  1481,     0,     0,
     638,   639,   640,   641,   642,   643,   644,   645,     0,     0,
    1494,  1495,  1496,     0,     0,   646,   647,   648,   649,     0,
       0,     0,  1500,  1267,     0,     0,     0,     0,     0,     0,
    1504,  1505,     0,  1506,  1507,  1508,   646,   647,   648,   649,
       0,     0,   720,     0,  1513,  1514,     0,  1516,     0,     0,
    1519,     0,     0,  1521,  1522,  1523,     0,  1524,     0,   646,
     647,   648,   649,     0,     0,  1531,     0,  1268,     0,   636,
     637,  1532,     0,     0,  1533,     0,   638,   639,   640,   641,
     642,   643,   644,   645,     0,     0,  1534,     0,     0,  1535,
    1536,  1537,     0,  1538,  1539,     0,     0,     0,   646,   647,
     648,   649,  1541,     0,     0,     0,  1269,     0,     0,     0,
       0,     0,     0,   646,   647,   648,   649,   636,   637,     0,
       0,  1270,     0,     0,   638,   639,   640,   641,   642,   643,
     644,   645,  1548,     0,  1549,  1550,  1551,     0,     0,     0,
       0,   646,   647,   648,   649,   636,   637,     0,  1557,  1271,
       0,     0,   638,   639,   640,   641,   642,   643,   644,   645,
       0,     0,   636,   637,     0,     0,     0,     0,  1571,   638,
     639,   640,   641,   642,   643,   644,   645,     0,  1578,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,  1589,  1590,     0,     0,     0,   333,   333,     0,     0,
       0,   646,   647,   648,   649,     0,     0,  1599,  1600,  1272,
       0,   349,   351,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   369,     0,   385,   386,   388,   390,   393,
     398,   399,   403,   405,   407,     0,     0,     0,     0,   417,
     419,   421,   423,   424,   425,   431,   436,   444,   451,   453,
     455,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     636,   637,     0,     0,     0,     0,     0,   638,   639,   640,
     641,   642,   643,   644,   645,     0,     0,   646,   647,   648,
     649,   636,   637,     0,  1650,  1274,     0,     0,   638,   639,
     640,   641,   642,   643,   644,   645,     0,     0,   636,   637,
       0,     0,     0,     0,     0,   638,   639,   640,   641,   642,
     643,   644,   645,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   646,   647,   648,   649,     0,
       0,     0,     0,  1285,     0,     0,   543,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   646,   647,   648,   649,     0,     0,     0,
       0,  1286,     0,     0,     0,     0,     0,     0,     0,     0,
     646,   647,   648,   649,     0,     0,     0,     0,  1288,     0,
     678,     0,     0,     0,     0,  1736,     0,     0,     0,     0,
    1740,     0,   636,   637,     0,     0,     0,     0,     0,   638,
     639,   640,   641,   642,   643,   644,   645,     0,     0,     0,
    1754,     0,     0,     0,  1757,     0,     0,     0,     0,     0,
       0,     0,  1765,  1766,  1767,     0,  1769,     0,     0,     0,
       0,     0,     0,  1775,     0,     0,     0,  1779,  1780,     0,
       0,     0,     0,  1785,     0,  1786,  1788,     0,     0,     0,
    1792,     0,     0,     0,     0,     0,     0,     0,  1801,     0,
       0,  1804,  1805,     0,  1806,     0,     0,  1809,   646,   647,
     648,   649,  1814,     0,     0,     0,  1291,     0,     0,     0,
       0,     0,     0,     0,  1822,     0,     0,     0,     0,   646,
     647,   648,   649,     0,     0,     0,     0,  1317,     0,     0,
       0,     0,  1831,     0,   715,  1834,   646,   647,   648,   649,
       0,   721,     0,     0,  1359,  1838,     0,     0,   728,   730,
       0,     0,     0,     0,     0,  1842,     0,  1843,     0,     0,
       0,     0,  1845,     0,   741,   742,   743,   744,   745,   746,
     747,  1848,     0,   750,   751,   752,     0,   754,     0,     0,
       0,  1857,   636,   637,  1860,     0,     0,     0,     0,   638,
     639,   640,   641,   642,   643,   644,   645,   636,   637,     0,
       0,     0,     0,     0,   638,   639,   640,   641,   642,   643,
     644,   645,     0,     0,     0,  1882,  1883,     0,     0,  1886,
       0,     0,     0,     0,     0,     0,     0,  1892,     0,     0,
     646,   647,   648,   649,     0,     0,  1898,  1899,  1583,     0,
       0,  1902,     0,     0,   636,   637,  1905,     0,     0,     0,
    1909,   638,   639,   640,   641,   642,   643,   644,   645,     0,
       0,     0,     0,     0,     0,     0,     0,  1924,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   858,   859,   860,     0,     0,   636,   637,
       0,     0,     0,     0,  1947,   638,   639,   640,   641,   642,
     643,   644,   645,     0,   881,  1960,     0,     0,     0,     0,
       0,     0,  1963,     0,     0,     0,     0,     0,  1966,     0,
    1968,     0,  1970,     0,     0,     0,     0,     0,  1976,     0,
       0,  1979,     0,  1981,     0,     0,  1984,  1985,     0,     0,
    1988,     0,     0,     0,     0,     0,     0,  1993,     0,  1995,
    1996,  1997,     0,     0,  2000,     0,     0,     0,     0,     0,
    2006,     0,     0,     0,     0,     0,     0,     0,     0,   636,
     637,     0,     0,  2014,     0,     0,   638,   639,   640,   641,
     642,   643,   644,   645,     0,     0,  2016,     0,     0,     0,
     646,   647,   648,   649,  2023,  2024,     0,     0,  1669,     0,
       0,     0,     0,     0,     0,   646,   647,   648,   649,     0,
       0,     0,     0,  1670,     0,     0,     0,     0,     0,     0,
       0,     0,     0,  2046,     0,     0,  2048,   636,   637,     0,
    2051,     0,  2052,     0,   638,   639,   640,   641,   642,   643,
     644,   645,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   646,   647,   648,   649,   636,   637,     0,     0,
    1677,     0,     0,   638,   639,   640,   641,   642,   643,   644,
     645,     0,  2087,     0,  2089,     0,     0,  2092,     0,     0,
       0,     0,     0,     0,     0,  2097,     0,     0,  2098,     0,
       0,     0,  2102,     0,     0,     0,   646,   647,   648,   649,
    2105,     0,  2107,     0,  1678,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,  1093,
       0,     0,     0,  1096,  2119,     0,     0,     0,     0,     0,
       0,     0,     0,     0,  1105,     0,     0,     0,     0,     0,
       0,     0,  2128,     0,  2130,     0,     0,     0,     0,     0,
    1120,  1121,     0,     0,     0,     0,     0,     0,  1127,     0,
       0,     0,     0,  1131,     0,     0,     0,  2149,  1136,     0,
    1138,     0,     0,     0,     0,     0,  2154,   646,   647,   648,
     649,     0,  1150,     0,  1152,  1679,  1154,     0,  1156,  1157,
    1158,     0,     0,   129,   130,   131,  1162,   132,   133,   134,
     135,  1166,     0,     0,     0,     0,     0,     0,     0,  1172,
       0,     0,     0,     0,     0,     0,     0,  1179,     0,     0,
     136,   137,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   646,   647,   648,   649,     0,
       0,     0,     0,  1680,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   138,   139,   140,   141,   142,   143,   144,
       0,     0,     0,     0,   646,   647,   648,   649,     0,     0,
       0,   145,  1681,     0,   146,     0,     0,     0,     0,   329,
       0,     0,     0,     0,     0,     0,     0,   330,     0,     0,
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
       0,     0,     0,  1387,     0,     0,     0,     0,     0,     0,
       0,  1391,     0,     0,     0,     0,     0,     0,   136,   137,
       0,  1399,     0,  1401,     0,  1403,  1404,     0,     0,     0,
    1409,     0,  1411,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   138,   139,   140,   141,   142,   143,   144,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   145,
       0,     0,   146,     0,     0,     0,     0,   147,     0,     0,
       0,     0,     0,     0,     0,   872,     0,     0,     0,   148,
     149,     0,     0,     0,   150,     0,   151,     0,     0,     0,
       0,     0,     0,   152,   153,     0,     0,     0,     0,     0,
       0,     0,   154,     0,     0,     0,   155,   156,     0,     0,
       0,     0,     0,     0,  1501,  1502,   157,     0,   158,   159,
       0,     0,     0,     0,   160,   161,     0,     0,   162,   163,
     164,   165,     0,     0,     0,     0,     0,  1515,   166,     0,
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
       0,     0,     0,     0,     0,     0,   256,     0,   331,     0,
       0,     0,     0,     0,   129,   130,   131,     0,   132,   133,
     134,   135,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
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
     233,   234,   235,   236,     0,   237,   238,   239,   240,  1761,
     241,   242,  1764,   243,   244,   245,  1768,   246,   247,   248,
     249,   250,   251,   252,     0,     0,     0,     0,     0,   253,
     254,     0,   255,     0,     0,     0,   636,   637,     0,   256,
       0,   331,     0,   638,   639,   640,   641,   642,   643,   644,
     645,     0,     0,     0,   646,   647,   648,   649,     0,     0,
       0,     0,  1686,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,  1825,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   129,   130,   131,     0,   132,
     133,   134,   135,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   136,   137,     0,     0,     0,     0,     0,     0,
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
     157,     0,   158,   159,   646,   647,   648,   649,   160,   161,
     839,     0,   162,   163,   164,   165,     0,     0,     0,     0,
       0,     0,   166,     0,     0,   167,     0,     0,   168,   169,
     170,     0,     0,     0,   171,   172,     0,     0,  1965,   173,
     174,   175,  1969,     0,   176,   177,   178,   179,   180,   181,
     182,   183,   184,   185,   186,   187,   188,   189,   190,   191,
     192,   193,   194,   195,   196,   197,   198,   199,   200,   201,
     202,   203,   204,   205,   206,   207,   208,   209,   210,   211,
     212,   213,   214,   215,   216,   217,   218,   219,   220,   221,
     222,   223,   224,   225,   226,   227,   228,   229,   230,   231,
     232,   233,   234,   235,   236,     0,   237,   238,   239,   240,
       0,   241,   242,     0,   243,   244,   245,     0,   246,   247,
     248,   249,   250,   251,   252,     0,     0,     0,     0,     0,
     253,   254,     0,   255,     0,     0,     0,     0,     0,     0,
     256,   850,   129,   130,   131,     0,   132,   133,   134,   135,
       0,     0,     0,     0,     0,   646,   647,   648,   649,     0,
       0,     0,     0,  1687,     0,     0,     0,     0,     0,   136,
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
     255,     0,     0,     0,     0,     0,     0,   256,   936,   129,
     130,   131,     0,   132,   133,   134,   135,     0,     0,     0,
       0,     0,   646,   647,   648,   649,     0,     0,     0,     0,
    1697,     0,     0,     0,     0,     0,   136,   137,     0,     0,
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
       0,     0,     0,     0,   256,   947,   129,   130,   131,     0,
     132,   133,   134,   135,     0,     0,     0,     0,     0,   646,
     647,   648,   649,     0,     0,     0,     0,  1698,     0,     0,
       0,     0,     0,   136,   137,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   138,   139,   140,   141,
     142,   143,   144,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   145,     0,     0,   146,     0,     0,
       0,     0,   147,     0,     0,     0,     0,     0,   437,     0,
       0,     0,     0,     0,   148,   149,     0,     0,     0,   150,
       0,   151,     0,     0,     0,     0,     0,     0,   152,   153,
       0,     0,     0,     0,     0,     0,     0,   154,     0,     0,
       0,   155,   156,     0,     0,     0,     0,     0,     0,     0,
       0,   157,     0,   158,   159,     0,     0,   438,   439,   160,
     161,     0,     0,   162,   163,   164,   165,     0,   440,   441,
     442,   443,     0,   166,     0,     0,   167,     0,     0,   168,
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
       0,     0,     0,     0,     0,     0,   445,     0,   138,   139,
     140,   141,   142,   143,   144,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   145,     0,     0,   146,
       0,     0,     0,     0,   147,     0,     0,     0,     0,     0,
     446,     0,     0,     0,     0,     0,   148,   149,     0,     0,
       0,   150,     0,   151,     0,     0,     0,     0,     0,     0,
     152,   153,     0,     0,     0,     0,     0,     0,     0,   154,
       0,     0,     0,   155,   156,     0,     0,     0,     0,     0,
       0,     0,     0,   157,     0,   158,   159,     0,     0,   447,
     448,   160,   161,     0,     0,   162,   163,   164,   165,   449,
       0,     0,     0,   450,     0,   166,     0,     0,   167,     0,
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
       0,     0,   426,     0,     0,     0,     0,     0,   148,   149,
       0,     0,     0,   150,     0,   151,     0,     0,     0,     0,
       0,     0,   152,   153,     0,     0,     0,     0,     0,     0,
       0,   154,     0,     0,     0,   155,   156,     0,     0,     0,
       0,     0,     0,     0,     0,   157,     0,   158,   159,     0,
       0,   427,   428,   160,   161,     0,     0,   162,   163,   164,
     165,     0,   429,     0,     0,   430,     0,   166,     0,     0,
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
     394,     0,   138,   139,   140,   141,   142,   143,   144,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     145,     0,     0,   146,     0,     0,     0,     0,   147,     0,
       0,     0,     0,     0,   395,     0,     0,     0,     0,     0,
     148,   149,     0,     0,     0,   150,     0,   151,     0,     0,
       0,   396,     0,     0,   152,   153,     0,     0,     0,     0,
       0,     0,     0,   154,     0,     0,     0,   155,   156,     0,
       0,     0,     0,     0,     0,     0,     0,   157,     0,   158,
     159,     0,     0,   397,     0,   160,   161,     0,     0,   162,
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
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   136,   137,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   138,   139,   140,   141,   142,   143,
     144,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   145,     0,     0,   146,     0,     0,     0,     0,
     147,     0,     0,     0,     0,     0,   432,     0,     0,     0,
       0,     0,   148,   149,     0,     0,     0,   150,     0,   151,
       0,     0,     0,     0,     0,     0,   152,   153,     0,     0,
       0,     0,     0,     0,     0,   154,     0,     0,     0,   155,
     156,     0,     0,     0,     0,     0,     0,     0,     0,   157,
       0,   158,   159,     0,     0,   433,   434,   160,   161,     0,
       0,   162,   163,   164,   165,     0,     0,     0,     0,   435,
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
       0,     0,     0,     0,     0,     0,   138,   139,   140,   141,
     142,   143,   144,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   145,     0,     0,   146,     0,     0,
       0,     0,   147,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   148,   149,     0,     0,     0,   150,
       0,   151,     0,     0,     0,     0,     0,     0,   152,   153,
       0,     0,     0,     0,     0,     0,     0,   154,     0,     0,
       0,   155,   156,     0,     0,     0,     0,     0,     0,     0,
       0,   157,     0,   158,   159,     0,     0,     0,   366,   160,
     161,   367,   368,   162,   163,   164,   165,     0,     0,     0,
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
       0,     0,     0,     0,     0,     0,     0,   400,     0,     0,
       0,     0,     0,     0,     0,   136,   137,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   401,     0,   138,   139,
     140,   141,   142,   143,   144,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   145,     0,     0,   146,
     636,   637,     0,     0,   147,     0,     0,   638,   639,   640,
     641,   642,   643,   644,   645,     0,   148,   149,     0,     0,
       0,   150,     0,   151,     0,     0,     0,   402,     0,     0,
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
     648,   649,     0,     0,     0,     0,  1699,   136,   137,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     138,   139,   140,   141,   142,   143,   144,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   145,     0,
       0,   146,   636,   637,     0,     0,   147,     0,     0,   638,
     639,   640,   641,   642,   643,   644,   645,     0,   148,   149,
       0,     0,     0,   150,     0,   151,     0,     0,     0,   414,
       0,     0,   152,   153,     0,     0,     0,     0,     0,     0,
       0,   154,     0,     0,     0,   155,   156,     0,     0,     0,
       0,     0,     0,     0,     0,   157,     0,   158,   159,     0,
       0,   415,   416,   160,   161,     0,     0,   162,   163,   164,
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
       0,   347,     0,     0,     0,     0,     0,     0,     0,     0,
     646,   647,   648,   649,     0,     0,     0,     0,  1700,   136,
     137,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   348,     0,     0,     0,     0,     0,     0,     0,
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
     255,     0,     0,     0,   129,   130,   131,   256,   132,   133,
     134,   135,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   646,   647,   648,   649,     0,     0,     0,     0,
    1701,   136,   137,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   138,   139,   140,   141,   142,   143,
     144,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   145,     0,     0,   146,     0,     0,     0,     0,
     147,     0,     0,     0,     0,     0,   391,     0,     0,     0,
       0,     0,   148,   149,     0,     0,     0,   150,     0,   151,
       0,     0,     0,   392,     0,     0,   152,   153,     0,     0,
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
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   136,   137,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   138,   139,   140,   141,
     142,   143,   144,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   145,     0,     0,   146,   636,   637,
       0,     0,   147,     0,     0,   638,   639,   640,   641,   642,
     643,   644,   645,     0,   148,   149,     0,     0,     0,   150,
       0,   151,     0,     0,     0,     0,   465,     0,   152,   153,
       0,     0,     0,     0,     0,     0,     0,   154,     0,     0,
       0,   155,   156,     0,     0,     0,     0,     0,     0,     0,
       0,   157,     0,   158,   159,     0,     0,     0,   466,   160,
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
       0,     0,     0,     0,  1704,   136,   137,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   138,   139,
     140,   141,   142,   143,   144,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   145,     0,     0,   146,
     636,   637,     0,     0,   147,     0,     0,   638,   639,   640,
     641,   642,   643,   644,   645,     0,   148,   149,     0,     0,
       0,   150,     0,   151,     0,     0,     0,     0,   506,   507,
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
     648,   649,     0,     0,     0,     0,  1705,   136,   137,     0,
       0,   288,     0,     0,     0,     0,     0,     0,     0,     0,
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
       0,     0,   129,   130,   131,   256,   132,   133,   134,   135,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     646,   647,   648,   649,     0,     0,     0,     0,  1708,   136,
     137,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   138,   139,   140,   141,   142,   143,   144,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     145,     0,     0,   146,   636,   637,     0,     0,   147,     0,
       0,   638,   639,   640,   641,   642,   643,   644,   645,     0,
     148,   149,     0,     0,     0,   150,     0,   151,     0,     0,
       0,   350,     0,     0,   152,   153,     0,     0,     0,     0,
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
    1717,   136,   137,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   138,   139,   140,   141,   142,   143,
     144,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   145,     0,     0,   146,   636,   637,     0,     0,
     147,     0,     0,   638,   639,   640,   641,   642,   643,   644,
     645,     0,   148,   149,     0,     0,     0,   150,     0,   151,
       0,     0,     0,   387,     0,     0,   152,   153,     0,     0,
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
       0,     0,  1720,   136,   137,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   138,   139,   140,   141,
     142,   143,   144,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   145,     0,     0,   146,   636,   637,
       0,     0,   147,     0,     0,   638,   639,   640,   641,   642,
     643,   644,   645,     0,   148,   149,     0,     0,     0,   150,
       0,   151,     0,     0,     0,   389,     0,     0,   152,   153,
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
       0,     0,     0,     0,  1735,   136,   137,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   138,   139,
     140,   141,   142,   143,   144,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   145,     0,     0,   146,
     636,   637,     0,     0,   147,     0,     0,   638,   639,   640,
     641,   642,   643,   644,   645,     0,   148,   149,     0,     0,
       0,   150,     0,   151,     0,     0,     0,   404,     0,     0,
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
     648,   649,     0,     0,     0,     0,  1855,   136,   137,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     138,   139,   140,   141,   142,   143,   144,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   145,     0,
       0,   146,   636,   637,     0,     0,   147,     0,     0,   638,
     639,   640,   641,   642,   643,   644,   645,     0,   148,   149,
       0,     0,     0,   150,     0,   151,     0,     0,     0,   406,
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
     646,   647,   648,   649,     0,     0,     0,     0,  1859,   136,
     137,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   138,   139,   140,   141,   142,   143,   144,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     145,     0,     0,   146,   636,   637,     0,     0,   147,     0,
       0,   638,   639,   640,   641,   642,   643,   644,   645,     0,
     148,   149,     0,     0,     0,   150,     0,   151,     0,     0,
       0,   418,     0,     0,   152,   153,     0,     0,     0,     0,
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
    1922,   136,   137,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   138,   139,   140,   141,   142,   143,
     144,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   145,     0,     0,   146,   636,   637,     0,     0,
     147,     0,     0,   638,   639,   640,   641,   642,   643,   644,
     645,     0,   148,   149,     0,     0,     0,   150,     0,   151,
       0,     0,     0,   420,     0,     0,   152,   153,     0,     0,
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
       0,     0,  1933,   136,   137,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   138,   139,   140,   141,
     142,   143,   144,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   145,     0,     0,   146,   636,   637,
       0,     0,   147,     0,     0,   638,   639,   640,   641,   642,
     643,   644,   645,     0,   148,   149,     0,     0,     0,   150,
       0,   151,     0,     0,     0,   422,     0,     0,   152,   153,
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
       0,     0,     0,     0,  1937,   136,   137,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   138,   139,
     140,   141,   142,   143,   144,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   145,     0,     0,   146,
     636,   637,     0,     0,   147,     0,     0,   638,   639,   640,
     641,   642,   643,   644,   645,     0,   148,   149,     0,     0,
       0,   150,     0,   151,     0,     0,     0,   452,     0,     0,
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
     648,   649,     0,     0,     0,     0,  1938,   136,   137,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     138,   139,   140,   141,   142,   143,   144,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   145,     0,
       0,   146,   636,   637,     0,     0,   147,     0,     0,   638,
     639,   640,   641,   642,   643,   644,   645,     0,   148,   149,
       0,     0,     0,   150,     0,   151,     0,     0,     0,   454,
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
       0,   729,     0,     0,     0,     0,     0,     0,     0,     0,
     646,   647,   648,   649,     0,     0,     0,     0,  1940,   136,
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
     255,     0,     0,     0,   129,   130,   131,   256,   132,   133,
     134,   135,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   646,   647,   648,   649,     0,     0,     0,     0,
    1957,   136,   137,     0,     0,     0,     0,     0,     0,     0,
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
     249,   250,   251,   252,     0,     0,   131,     0,     0,   253,
     254,   135,   255,     0,     0,     0,     0,     0,     0,   256,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   137,     0,   646,   647,   648,   649,     0,     0,
       0,     0,  2069,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   636,   637,     0,     0,     0,
       0,     0,   638,   639,   640,   641,   642,   643,   644,   645,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   636,   637,     0,     0,     0,     0,
       0,   638,   639,   640,   641,   642,   643,   644,   645,     0,
       0,     0,     0,     0,     0,   636,   637,   150,     0,   151,
       0,     0,   638,   639,   640,   641,   642,   643,   644,   645,
       0,     0,     0,     0,   636,   637,     0,     0,     0,   155,
     156,   638,   639,   640,   641,   642,   643,   644,   645,     0,
       0,     0,     0,     0,   131,     0,     0,   264,   265,   135,
       0,   266,   267,   164,     0,     0,     0,     0,     0,     0,
       0,   166,     0,     0,   167,     0,     0,   168,   169,   268,
     137,     0,     0,   171,   172,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   198,   199,   200,     0,     0,
       0,   204,   205,   206,     0,   208,     0,   210,   211,   212,
       0,     0,     0,     0,   217,   218,     0,     0,   221,   222,
       0,   224,   225,   226,   227,   228,   229,     0,     0,   232,
       0,   234,     0,   236,     0,   150,   238,   151,   240,     0,
       0,   242,     0,     0,   244,   245,     0,   246,   247,     0,
     249,     0,   251,   646,   647,   648,   649,   155,   156,     0,
     254,  2082,     0,     0,     0,     0,     0,     0,     0,   269,
     958,     0,   131,     0,     0,   264,   265,   135,     0,   266,
     267,   164,   646,   647,   648,   649,     0,     0,     0,   166,
    2125,     0,   167,     0,     0,   168,   169,   268,   137,     0,
       0,   171,   172,   646,   647,   648,   649,     0,     0,     0,
       0,  2146,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   646,   647,   648,   649,     0,     0,     0,     0,
    2161,     0,     0,   198,   199,   200,     0,     0,     0,   204,
     205,   206,     0,   208,     0,   210,   211,   212,     0,     0,
       0,     0,   217,   218,     0,     0,   221,   222,     0,   224,
     225,   226,   227,   228,   229,     0,     0,   232,     0,   234,
       0,   236,     0,   150,   238,   151,   240,     0,     0,   242,
       0,     0,   244,   245,     0,   246,   247,     0,   249,     0,
     251,     0,   636,   637,     0,   155,   156,     0,   254,   638,
     639,   640,   641,   642,   643,   644,   645,   269,   960,     0,
       0,     0,     0,   264,   265,   131,     0,   266,   267,   164,
     135,     0,     0,     0,     0,     0,     0,   166,     0,     0,
     167,     0,     0,   168,   169,   268,     0,     0,     0,   171,
     172,   137,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   198,   199,   200,     0,     0,     0,   204,   205,   206,
       0,   208,     0,   210,   211,   212,     0,     0,     0,     0,
     217,   218,     0,     0,   221,   222,     0,   224,   225,   226,
     227,   228,   229,     0,     0,   232,     0,   234,     0,   236,
       0,     0,   238,     0,   240,     0,   150,   242,   151,     0,
     244,   245,   408,   246,   247,     0,   249,     0,   251,     0,
       0,     0,     0,     0,     0,     0,   254,     0,   155,   156,
     636,   637,     0,     0,     0,   269,   962,   638,   639,   640,
     641,   642,   643,   644,   645,     0,   264,   265,   131,     0,
     266,   267,   164,   135,     0,     0,     0,     0,     0,     0,
     166,     0,     0,   167,     0,     0,   168,   169,   268,     0,
       0,     0,   171,   172,   137,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     646,   647,   648,   649,     0,     0,  1083,     0,     0,     0,
       0,     0,     0,     0,   198,   199,   200,     0,     0,     0,
     204,   205,   206,     0,   208,     0,   210,   211,   212,     0,
       0,     0,     0,   217,   218,     0,     0,   221,   222,     0,
     224,   225,   226,   227,   228,   229,     0,     0,   232,     0,
     234,     0,   236,     0,     0,   238,     0,   240,     0,   150,
     242,   151,     0,   244,   245,   456,   246,   247,     0,   249,
       0,   251,     0,     0,     0,     0,     0,     0,     0,   254,
       0,   155,   156,   636,   637,     0,     0,     0,   269,     0,
     638,   639,   640,   641,   642,   643,   644,   645,     0,   264,
     265,   131,     0,   266,   267,   164,   135,     0,     0,     0,
       0,     0,     0,   166,     0,     0,   167,     0,     0,   168,
     169,   268,     0,     0,     0,   171,   172,   137,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   646,   647,
     648,   649,     0,     0,  1119,     0,     0,   198,   199,   200,
       0,     0,     0,   204,   205,   206,     0,   208,     0,   210,
     211,   212,     0,     0,     0,     0,   217,   218,     0,     0,
     221,   222,     0,   224,   225,   226,   227,   228,   229,     0,
       0,   232,     0,   234,     0,   236,     0,     0,   238,     0,
     240,     0,   150,   242,   151,     0,   244,   245,   458,   246,
     247,     0,   249,     0,   251,     0,     0,     0,     0,     0,
       0,     0,   254,     0,   155,   156,   636,   637,     0,     0,
       0,   269,     0,   638,   639,   640,   641,   642,   643,   644,
     645,     0,   264,   265,   131,     0,   266,   267,   164,   135,
       0,     0,     0,     0,     0,     0,   166,     0,     0,   167,
       0,     0,   168,   169,   268,     0,     0,     0,   171,   172,
     137,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   646,   647,   648,   649,     0,     0,  1217,     0,     0,
     198,   199,   200,     0,     0,     0,   204,   205,   206,     0,
     208,     0,   210,   211,   212,     0,     0,     0,     0,   217,
     218,     0,     0,   221,   222,     0,   224,   225,   226,   227,
     228,   229,     0,     0,   232,     0,   234,     0,   236,     0,
       0,   238,     0,   240,     0,   150,   242,   151,     0,   244,
     245,   460,   246,   247,     0,   249,     0,   251,     0,     0,
       0,     0,     0,     0,     0,   254,     0,   155,   156,     0,
       0,     0,     0,     0,   269,     0,     0,     0,     0,     0,
       0,     0,   131,     0,     0,   264,   265,   135,     0,   266,
     267,   164,     0,     0,     0,     0,     0,     0,     0,   166,
       0,     0,   167,     0,     0,   168,   169,   268,   137,     0,
       0,   171,   172,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   646,   647,   648,   649,     0,     0,
    1218,     0,     0,   198,   199,   200,     0,     0,     0,   204,
     205,   206,     0,   208,     0,   210,   211,   212,     0,     0,
       0,     0,   217,   218,     0,     0,   221,   222,     0,   224,
     225,   226,   227,   228,   229,     0,     0,   232,     0,   234,
       0,   236,     0,   150,   238,   151,   240,     0,     0,   242,
       0,     0,   244,   245,     0,   246,   247,     0,   249,     0,
     251,     0,   636,   637,     0,   155,   156,     0,   254,   638,
     639,   640,   641,   642,   643,   644,   645,   269,     0,     0,
     131,     0,     0,   264,   265,   135,     0,   266,   267,   164,
       0,     0,     0,     0,     0,     0,     0,   166,     0,     0,
     167,     0,     0,   168,   169,   268,   137,     0,     0,   171,
     172,     0,     0,     0,     0,     0,     0,     0,   469,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   198,   199,   200,     0,     0,     0,   204,   205,   206,
       0,   208,     0,   210,   211,   212,     0,     0,     0,     0,
     217,   218,     0,     0,   221,   222,     0,   224,   225,   226,
     227,   228,   229,     0,     0,   232,     0,   234,     0,   236,
       0,   150,   238,   151,   240,     0,     0,   242,     0,     0,
     244,   245,     0,   246,   247,     0,   249,     0,   251,     0,
     636,   637,     0,   155,   156,     0,   254,   638,   639,   640,
     641,   642,   643,   644,   645,   269,     0,     0,   131,     0,
       0,   264,   265,   135,     0,   266,   267,   164,     0,   819,
       0,     0,     0,     0,     0,   166,     0,     0,   167,     0,
       0,   168,   169,   268,   137,     0,     0,   171,   172,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     646,   647,   648,   649,     0,     0,  1220,     0,     0,   198,
     199,   200,     0,     0,     0,   204,   205,   206,     0,   208,
       0,   210,   211,   212,     0,     0,     0,     0,   217,   218,
       0,     0,   221,   222,     0,   224,   225,   226,   227,   228,
     229,     0,     0,   232,     0,   234,     0,   236,     0,   150,
     238,   151,   240,     0,     0,   242,     0,     0,   244,   245,
       0,   246,   247,     0,   249,     0,   251,     0,     0,     0,
       0,   155,   156,     0,   254,     0,     0,     0,     0,     0,
       0,     0,     0,   269,     0,     0,     0,     0,     0,   264,
     265,     0,     0,   266,   267,   164,     0,   904,     0,     0,
     131,     0,     0,   166,     0,   135,   167,     0,     0,   168,
     169,   268,     0,     0,     0,   171,   172,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   137,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   646,   647,
     648,   649,     0,     0,  1221,     0,     0,   198,   199,   200,
       0,     0,     0,   204,   205,   206,     0,   208,     0,   210,
     211,   212,     0,     0,     0,     0,   217,   218,     0,     0,
     221,   222,     0,   224,   225,   226,   227,   228,   229,     0,
       0,   232,     0,   234,     0,   236,     0,     0,   238,     0,
     240,     0,  1086,   242,     0,     0,   244,   245,     0,   246,
     247,   150,   249,   151,   251,     0,     0,     0,     0,     0,
       0,     0,   254,     0,     0,     0,     0,     0,   636,   637,
       0,   269,     0,   155,   156,   638,   639,   640,   641,   642,
     643,   644,   645,     0,     0,     0,     0,     0,     0,     0,
       0,   264,   265,     0,     0,   266,   267,   164,     0,     0,
       0,     0,   131,     0,     0,   166,     0,   135,   167,     0,
       0,   168,   169,   268,     0,     0,     0,   171,   172,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   137,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   198,
     199,   200,     0,     0,     0,   204,   205,   206,     0,   208,
       0,   210,   211,   212,     0,     0,     0,     0,   217,   218,
       0,     0,   221,   222,     0,   224,   225,   226,   227,   228,
     229,     0,     0,   232,     0,   234,     0,   236,     0,     0,
     238,     0,   240,     0,  1510,   242,     0,     0,   244,   245,
       0,   246,   247,   150,   249,   151,   251,     0,   636,   637,
       0,     0,     0,     0,   254,   638,   639,   640,   641,   642,
     643,   644,   645,   269,     0,   155,   156,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     131,     0,     0,   264,   265,   135,     0,   266,   267,   164,
       0,     0,     0,     0,     0,     0,     0,   166,     0,     0,
     167,     0,     0,   168,   169,   268,   137,     0,     0,   171,
     172,     0,     0,     0,     0,     0,   646,   647,   648,   649,
       0,     0,  1222,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   198,   199,   200,     0,     0,     0,   204,   205,   206,
       0,   208,     0,   210,   211,   212,     0,     0,     0,     0,
     217,   218,     0,     0,   221,   222,     0,   224,   225,   226,
     227,   228,   229,     0,     0,   232,     0,   234,     0,   236,
       0,   150,   238,   151,   240,     0,     0,   242,     0,     0,
     244,   245,     0,   246,   247,     0,   249,     0,   251,     0,
     636,   637,     0,   155,   156,     0,   254,   638,   639,   640,
     641,   642,   643,   644,   645,   269,     0,     0,   131,     0,
       0,   264,   265,   135,     0,   266,   267,   164,     0,     0,
       0,     0,     0,     0,     0,   166,     0,     0,   167,     0,
       0,   168,   169,   268,   137,     0,     0,   171,   172,     0,
       0,     0,     0,     0,     0,     0,   646,   647,   648,   649,
       0,     0,  1234,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   198,
     199,   200,     0,     0,     0,   204,   205,   206,     0,   208,
       0,   210,   211,   212,     0,     0,     0,     0,   217,   218,
       0,     0,   221,   222,     0,   224,   225,   226,   227,   228,
     229,     0,     0,   232,     0,   234,     0,   236,     0,   150,
     238,   151,   240,     0,     0,   242,     0,     0,   244,   245,
       0,   246,   247,     0,   249,     0,   251,     0,     0,     0,
       0,   155,   156,     0,   254,     0,     0,     0,     0,     0,
       0,     0,     0,   269,     0,     0,     0,     0,     0,   264,
     265,     0,     0,   266,   267,   164,     0,     0,     0,     0,
       0,     0,     0,   166,     0,     0,   167,     0,     0,   168,
     169,   268,     0,   636,   637,   171,   172,     0,     0,     0,
     638,   639,   640,   641,   642,   643,   644,   645,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   646,   647,
     648,   649,     0,     0,  1237,     0,     0,   198,   199,   200,
       0,     0,     0,   204,   205,   206,     0,   208,     0,   210,
     211,   212,     0,     0,     0,     0,   217,   218,     0,     0,
     221,   222,     0,   224,   225,   226,   227,   228,   229,     0,
       0,   232,     0,   234,     0,   236,     0,     0,   238,     0,
     240,     0,     0,   242,     0,     0,   244,   245,     0,   246,
     247,     0,   249,     0,   251,     0,     0,     7,     8,     9,
       0,     0,   254,     0,    10,     0,     0,     0,    11,     0,
      12,  1360,    13,    14,    15,    16,    17,  -520,     0,    18,
      19,    20,    21,    22,    23,    24,    25,     0,    26,    27,
      28,     0,     0,     0,     0,    29,     0,     0,    30,     0,
       0,     0,     0,     0,     0,    31,    32,    33,    34,    35,
      36,     0,     0,     0,    37,    38,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,    39,    40,    41,    42,    43,    44,     0,     0,     0,
       0,     0,    45,    46,    47,  -256,  -256,    48,    49,    50,
       0,    51,    52,    53,     0,     0,    54,    55,  -256,     0,
      56,     0,    57,    58,     0,     0,     0,     0,    59,    60,
       0,   646,   647,   648,   649,     0,    61,  1273,    62,    63,
      64,    65,    66,    67,    68,    69,    70,    71,    72,    73,
      74,    75,    76,    77,    78,    79,    80,     0,     0,    81,
      82,     0,     0,    83,    84,    85,    86,     0,     0,     0,
       0,     0,     0,    87,    88,    89,    90,     0,     0,     0,
       0,    91,    92,     0,    93,     0,     0,    94,    95,    96,
      97,    98,    99,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   100,   101,   102,
       0,     0,     0,     0,   103,     0,   636,   637,     0,     0,
       0,     0,     0,   638,   639,   640,   641,   642,   643,   644,
     645,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   104,     0,     0,     0,   105,     0,     7,     8,
       9,   106,     0,     0,   107,    10,     0,     0,   108,    11,
       0,    12,     0,    13,    14,    15,    16,    17,  -520,     0,
      18,    19,    20,    21,    22,    23,    24,    25,     0,    26,
      27,    28,     0,     0,     0,     0,    29,   -16,   -16,    30,
       0,     0,     0,     0,     0,     0,    31,    32,    33,    34,
      35,    36,     0,     0,     0,    37,    38,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,    39,    40,    41,    42,    43,    44,     0,     0,
       0,     0,     0,    45,    46,    47,     0,     0,    48,    49,
      50,     0,    51,    52,    53,     0,     0,    54,    55,     0,
       0,    56,     0,    57,    58,     0,     0,     0,     0,    59,
      60,     0,     0,     0,     0,     0,     0,    61,     0,    62,
      63,    64,    65,    66,    67,    68,    69,    70,    71,    72,
      73,    74,    75,    76,    77,    78,    79,    80,     0,     0,
      81,    82,     0,     0,    83,    84,    85,    86,     0,     0,
       0,     0,     0,     0,    87,    88,    89,    90,     0,     0,
       0,     0,    91,    92,     0,    93,     0,     0,    94,    95,
      96,    97,    98,    99,   646,   647,   648,   649,     0,     0,
    1280,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   100,   101,
     102,     0,     0,     0,     0,   103,     0,   636,   637,     0,
       0,     0,     0,     0,   638,   639,   640,   641,   642,   643,
     644,   645,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   104,     0,     0,     0,   105,     0,     7,
       8,     9,   106,     0,     0,   107,    10,     0,     0,   108,
      11,     0,    12,     0,    13,    14,    15,    16,    17,  -520,
       0,    18,    19,    20,    21,    22,    23,    24,    25,     0,
      26,    27,    28,   -16,     0,     0,     0,    29,   -16,     0,
      30,     0,     0,     0,     0,     0,     0,    31,    32,    33,
      34,    35,    36,   636,   637,     0,    37,    38,     0,     0,
     638,   639,   640,   641,   642,   643,   644,   645,     0,     0,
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
      95,    96,    97,    98,    99,   646,   647,   648,   649,   636,
     637,  1281,     0,     0,     0,     0,   638,   639,   640,   641,
     642,   643,   644,   645,     0,     0,     0,     0,     0,   100,
     101,   102,   636,   637,     0,     0,   103,     0,     0,   638,
     639,   640,   641,   642,   643,   644,   645,   636,   637,     0,
       0,     0,     0,     0,   638,   639,   640,   641,   642,   643,
     644,   645,     0,     0,   104,     0,     0,     0,   105,     0,
       0,     0,     0,   106,   636,   637,   107,     0,     0,     0,
     108,   638,   639,   640,   641,   642,   643,   644,   645,     0,
       0,   646,   647,   648,   649,   636,   637,  1302,     0,     0,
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
     636,   637,     0,     0,     0,     0,     0,   638,   639,   640,
     641,   642,   643,   644,   645,     0,     0,   646,   647,   648,
     649,   636,   637,  1355,     0,     0,     0,     0,   638,   639,
     640,   641,   642,   643,   644,   645,     0,     0,     0,     0,
     646,   647,   648,   649,     0,     0,  1378,     0,     0,     0,
       0,     0,     0,     0,     0,   646,   647,   648,   649,   636,
     637,  1379,     0,     0,     0,     0,   638,   639,   640,   641,
     642,   643,   644,   645,     0,     0,     0,     0,     0,     0,
       0,     0,   646,   647,   648,   649,   636,   637,  1386,     0,
       0,     0,     0,   638,   639,   640,   641,   642,   643,   644,
     645,     0,     0,   646,   647,   648,   649,     0,     0,  1394,
       0,     0,     0,     0,     0,     0,     0,     0,   646,   647,
     648,   649,     0,     0,  1395,     0,     0,     0,     0,     0,
       0,     0,     0,   646,   647,   648,   649,     0,     0,  1437,
       0,     0,     0,     0,     0,     0,     0,     0,   646,   647,
     648,   649,     0,     0,  1490,     0,     0,     0,     0,     0,
       0,     0,     0,   646,   647,   648,   649,     0,     0,  1497,
       0,     0,     0,     0,     0,     0,     0,     0,   646,   647,
     648,   649,     0,     0,  1498,     0,     0,     0,     0,     0,
       0,     0,     0,   646,   647,   648,   649,     0,     0,  1572,
       0,     0,     0,     0,     0,     0,     0,     0,   646,   647,
     648,   649,   636,   637,  1577,     0,     0,     0,     0,   638,
     639,   640,   641,   642,   643,   644,   645,     0,     0,   646,
     647,   648,   649,   636,   637,  1591,     0,     0,     0,     0,
     638,   639,   640,   641,   642,   643,   644,   645,   636,   637,
       0,     0,     0,     0,     0,   638,   639,   640,   641,   642,
     643,   644,   645,     0,     0,     0,     0,   646,   647,   648,
     649,   636,   637,  1604,     0,     0,     0,     0,   638,   639,
     640,   641,   642,   643,   644,   645,     0,     0,     0,     0,
       0,     0,     0,     0,   646,   647,   648,   649,   636,   637,
    1609,     0,     0,     0,     0,   638,   639,   640,   641,   642,
     643,   644,   645,   636,   637,     0,     0,     0,     0,     0,
     638,   639,   640,   641,   642,   643,   644,   645,   636,   637,
       0,     0,     0,     0,     0,   638,   639,   640,   641,   642,
     643,   644,   645,   636,   637,     0,     0,     0,     0,     0,
     638,   639,   640,   641,   642,   643,   644,   645,   636,   637,
       0,     0,     0,     0,     0,   638,   639,   640,   641,   642,
     643,   644,   645,   636,   637,     0,     0,     0,     0,     0,
     638,   639,   640,   641,   642,   643,   644,   645,   636,   637,
       0,     0,     0,     0,     0,   638,   639,   640,   641,   642,
     643,   644,   645,   636,   637,     0,     0,     0,     0,     0,
     638,   639,   640,   641,   642,   643,   644,   645,     0,     0,
     646,   647,   648,   649,   636,   637,  1610,     0,     0,     0,
       0,   638,   639,   640,   641,   642,   643,   644,   645,     0,
       0,   646,   647,   648,   649,     0,     0,  1611,     0,     0,
       0,     0,     0,     0,     0,     0,   646,   647,   648,   649,
     636,   637,  1614,     0,     0,     0,     0,   638,   639,   640,
     641,   642,   643,   644,   645,     0,     0,     0,     0,   646,
     647,   648,   649,   636,   637,  1642,     0,     0,     0,     0,
     638,   639,   640,   641,   642,   643,   644,   645,     0,     0,
       0,     0,     0,     0,     0,     0,   646,   647,   648,   649,
       0,     0,  1649,     0,     0,     0,     0,     0,     0,     0,
       0,   646,   647,   648,   649,     0,     0,  1654,     0,     0,
       0,     0,     0,     0,     0,     0,   646,   647,   648,   649,
       0,     0,  1657,     0,     0,     0,     0,     0,     0,     0,
       0,   646,   647,   648,   649,     0,     0,  1691,     0,     0,
       0,     0,     0,     0,     0,     0,   646,   647,   648,   649,
       0,     0,  1692,     0,     0,     0,     0,     0,     0,     0,
       0,   646,   647,   648,   649,     0,     0,  1718,     0,     0,
       0,     0,     0,     0,     0,     0,   646,   647,   648,   649,
       0,     0,  1719,     0,     0,     0,     0,     0,     0,     0,
       0,   646,   647,   648,   649,   636,   637,  1741,     0,     0,
       0,     0,   638,   639,   640,   641,   642,   643,   644,   645,
       0,     0,   646,   647,   648,   649,   636,   637,  1756,     0,
       0,     0,     0,   638,   639,   640,   641,   642,   643,   644,
     645,   636,   637,     0,     0,     0,     0,     0,   638,   639,
     640,   641,   642,   643,   644,   645,     0,     0,   646,   647,
     648,   649,   636,   637,  1869,     0,     0,     0,     0,   638,
     639,   640,   641,   642,   643,   644,   645,     0,     0,     0,
       0,   646,   647,   648,   649,   636,   637,  1875,     0,     0,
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
     636,   637,     0,     0,     0,     0,     0,   638,   639,   640,
     641,   642,   643,   644,   645,     0,     0,     0,     0,     0,
       0,     0,     0,   646,   647,   648,   649,   636,   637,  1876,
       0,     0,     0,     0,   638,   639,   640,   641,   642,   643,
     644,   645,     0,     0,   646,   647,   648,   649,     0,     0,
    1877,     0,     0,     0,     0,     0,     0,     0,     0,   646,
     647,   648,   649,   636,   637,  1879,     0,     0,     0,     0,
     638,   639,   640,   641,   642,   643,   644,   645,     0,     0,
     646,   647,   648,   649,   636,   637,  1885,     0,     0,     0,
       0,   638,   639,   640,   641,   642,   643,   644,   645,     0,
       0,     0,     0,   646,   647,   648,   649,     0,     0,  1888,
       0,     0,     0,     0,     0,     0,     0,     0,   646,   647,
     648,   649,     0,     0,  1893,     0,     0,     0,     0,     0,
       0,     0,     0,   646,   647,   648,   649,     0,     0,  1894,
       0,     0,     0,     0,     0,     0,     0,     0,   646,   647,
     648,   649,     0,     0,  1897,     0,     0,     0,     0,     0,
       0,     0,     0,   646,   647,   648,   649,     0,     0,  1906,
       0,     0,     0,     0,     0,     0,     0,     0,   646,   647,
     648,   649,     0,     0,  1907,     0,     0,     0,     0,     0,
       0,     0,     0,   646,   647,   648,   649,     0,     0,  1908,
       0,     0,     0,     0,     0,     0,     0,     0,   646,   647,
     648,   649,   636,   637,  1911,     0,     0,     0,     0,   638,
     639,   640,   641,   642,   643,   644,   645,     0,     0,     0,
       0,     0,     0,     0,     0,   646,   647,   648,   649,   636,
     637,  1915,     0,     0,     0,     0,   638,   639,   640,   641,
     642,   643,   644,   645,   636,   637,     0,     0,     0,     0,
       0,   638,   639,   640,   641,   642,   643,   644,   645,     0,
       0,   646,   647,   648,   649,   636,   637,  1930,     0,     0,
       0,     0,   638,   639,   640,   641,   642,   643,   644,   645,
       0,     0,   646,   647,   648,   649,   636,   637,  1952,     0,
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
     646,   647,   648,   649,   636,   637,  1973,     0,     0,     0,
       0,   638,   639,   640,   641,   642,   643,   644,   645,     0,
       0,     0,     0,     0,     0,     0,     0,   646,   647,   648,
     649,     0,     0,  1974,     0,     0,     0,     0,     0,     0,
       0,     0,   646,   647,   648,   649,   636,   637,  1977,     0,
       0,     0,     0,   638,   639,   640,   641,   642,   643,   644,
     645,     0,     0,   646,   647,   648,   649,   636,   637,  1983,
       0,     0,     0,     0,   638,   639,   640,   641,   642,   643,
     644,   645,     0,     0,   646,   647,   648,   649,     0,     0,
    1989,     0,     0,     0,     0,     0,     0,     0,     0,   646,
     647,   648,   649,     0,     0,  1990,     0,     0,     0,     0,
       0,     0,     0,     0,   646,   647,   648,   649,     0,     0,
    1991,     0,     0,     0,     0,     0,     0,     0,     0,   646,
     647,   648,   649,     0,     0,  1994,     0,     0,     0,     0,
       0,     0,     0,     0,   646,   647,   648,   649,     0,     0,
    1998,     0,     0,     0,     0,     0,     0,     0,     0,   646,
     647,   648,   649,     0,     0,  2031,     0,     0,     0,     0,
       0,     0,     0,     0,   646,   647,   648,   649,     0,     0,
    2033,     0,     0,     0,     0,     0,     0,     0,     0,   646,
     647,   648,   649,   636,   637,  2034,     0,     0,     0,     0,
     638,   639,   640,   641,   642,   643,   644,   645,     0,     0,
       0,     0,   646,   647,   648,   649,   636,   637,  2036,     0,
       0,     0,     0,   638,   639,   640,   641,   642,   643,   644,
     645,   636,   637,     0,     0,     0,     0,     0,   638,   639,
     640,   641,   642,   643,   644,   645,     0,     0,     0,     0,
       0,     0,     0,     0,   646,   647,   648,   649,   636,   637,
    2042,     0,     0,     0,     0,   638,   639,   640,   641,   642,
     643,   644,   645,     0,     0,   646,   647,   648,   649,   636,
     637,  2045,     0,     0,     0,     0,   638,   639,   640,   641,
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
       0,   646,   647,   648,   649,   636,   637,  2049,     0,     0,
       0,     0,   638,   639,   640,   641,   642,   643,   644,   645,
       0,     0,     0,     0,   646,   647,   648,   649,     0,     0,
    2057,     0,     0,     0,     0,     0,     0,     0,     0,   646,
     647,   648,   649,   636,   637,  2058,     0,     0,     0,     0,
     638,   639,   640,   641,   642,   643,   644,   645,     0,     0,
       0,     0,     0,     0,     0,     0,   646,   647,   648,   649,
     636,   637,  2059,     0,     0,     0,     0,   638,   639,   640,
     641,   642,   643,   644,   645,     0,     0,   646,   647,   648,
     649,     0,     0,  2065,     0,     0,     0,     0,     0,     0,
       0,     0,   646,   647,   648,   649,     0,     0,  2081,     0,
       0,     0,     0,     0,     0,     0,     0,   646,   647,   648,
     649,     0,     0,  2099,     0,     0,     0,     0,     0,     0,
       0,     0,   646,   647,   648,   649,     0,     0,  2101,     0,
       0,     0,     0,     0,     0,     0,     0,   646,   647,   648,
     649,     0,     0,  2103,     0,     0,     0,     0,     0,     0,
       0,     0,   646,   647,   648,   649,     0,     0,  2104,     0,
       0,     0,     0,     0,     0,     0,     0,   646,   647,   648,
     649,     0,     0,  2124,     0,     0,     0,     0,     0,     0,
       0,     0,   646,   647,   648,   649,   636,   637,  2126,     0,
       0,     0,     0,   638,   639,   640,   641,   642,   643,   644,
     645,     0,     0,   646,   647,   648,   649,     0,     0,  2133,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   646,   647,   648,   649,     0,     0,  2152,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   646,   647,
     648,   649,     0,     0,  2153,     0,     0,     0,     0,     0,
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
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   646,   647,   648,   649,     0,     0,
    2165
};

static const yytype_int16 yycheck[] =
{
       3,    44,   282,     1,     4,     1,     4,     7,     4,     4,
      75,    75,     7,   382,    15,    16,   508,   509,    21,   113,
     300,    24,    40,     0,    95,    12,    58,    12,    60,    61,
      33,    77,    43,    44,    37,    38,     4,     5,    77,    42,
      41,   112,    58,   113,    60,    61,    98,    11,  1744,     4,
       5,   272,    55,    56,    57,    53,     3,    53,   279,    28,
       7,     8,     9,    10,    61,   159,    23,     3,    71,    72,
      73,     7,     8,     9,    10,   478,   479,    70,    71,    72,
      73,    74,    75,    76,    87,    88,    89,   113,   114,   113,
      93,    94,    95,    96,   105,    25,   113,   114,    12,   113,
     170,    95,   105,   106,   107,   108,    70,    71,    72,    73,
      74,    75,    76,    16,    44,   112,    59,   278,    12,    70,
      71,    72,    73,    74,    75,    76,  1367,  1368,     7,   181,
     272,   272,   100,   159,   164,   159,   277,   279,   279,   508,
     509,    44,   159,     4,     5,   159,    89,    90,    91,    63,
      64,   113,   114,    96,    92,    93,    70,    71,    72,    73,
      74,    75,    76,    77,   113,   114,   272,   105,   171,    63,
      64,   277,     4,   279,   111,     7,    70,    71,    72,    73,
      74,    75,    76,    77,   277,   277,   279,   279,    70,    71,
      72,    73,    74,    75,    76,     4,     5,   159,    70,    71,
      72,    73,    74,    75,    76,   272,   113,   114,    35,    36,
     159,   272,   279,   278,   278,   618,   219,   620,   279,    70,
      71,    72,    73,    74,    75,    76,    28,   273,   274,   272,
     278,    33,   271,   272,   273,   274,   204,   205,   206,    70,
      71,    72,    73,    74,    75,    76,   181,   272,   280,   204,
     205,   206,   277,   256,   279,   112,   277,   272,   279,   278,
    1956,    44,   277,  1959,   280,   278,   269,    70,    71,    72,
      73,    74,    75,    76,   278,   278,     4,     5,   278,   272,
     272,     4,     5,   278,   282,   272,   282,   279,   363,   364,
     277,   294,   277,    75,   369,    71,   299,    73,    74,    75,
      76,    77,   300,   306,   300,   323,   324,   272,   272,   272,
     385,   386,   277,    75,   279,    24,   279,   277,   393,   279,
     277,   272,   279,   398,   271,   272,   277,   330,   403,  2025,
     405,   277,  2028,   279,   278,   271,   272,   278,   341,   342,
     343,   344,   417,   113,   419,   272,   421,   350,   423,   424,
     425,   166,   279,     4,     5,   272,   431,   271,   272,   273,
     274,   436,   279,   366,   367,   368,   272,   272,   278,   444,
     278,   277,   277,   279,   377,   378,   451,   271,   272,   273,
     274,   278,   272,   277,   387,   278,   389,   277,   391,   392,
     272,   394,   395,   396,   397,   277,   113,   400,   401,   402,
     272,   404,   682,   406,   278,   408,   113,   279,   278,   412,
     413,   414,   415,   416,   278,   418,   278,   420,   278,   422,
     278,   272,   278,   426,   427,   428,   429,   430,   279,   432,
     433,   434,   435,   278,   437,   438,   439,   440,   441,   442,
     443,   272,   445,   446,   447,   448,   449,   450,   279,   452,
     278,   454,  2148,   456,  2150,   458,   278,   460,   272,   462,
     463,   464,   465,   466,   113,   279,   272,     4,     5,   272,
    2166,   277,  2168,   279,   277,   272,   279,   278,   481,   272,
     277,   272,   279,   278,   277,   272,   279,   113,   279,   113,
     493,   165,   279,   504,   505,   271,   272,   273,   274,   272,
     272,   504,   180,   506,  1745,   277,   279,  1748,   180,   512,
     513,   278,   515,   516,   517,   518,   519,   520,   521,   522,
     523,   524,   525,   526,   527,   528,   529,   530,   531,   532,
     533,   534,   535,   536,   276,   277,   539,   113,   495,   496,
     272,   544,   545,    63,    64,   277,   557,   279,     4,     5,
      70,    71,    72,    73,    74,    75,    76,    77,   272,    86,
      87,   167,   272,   277,   567,   568,   569,   570,   571,   279,
     272,   574,    49,    50,   577,   277,   579,   279,   581,   582,
     583,   584,   585,   586,   587,   588,   278,   590,     4,     5,
     593,   594,   595,   604,   597,   598,   599,   600,   601,   602,
     603,   604,   605,    39,    40,   608,   159,   610,   611,   612,
     613,   614,    76,    77,   617,   278,   619,   278,   621,   622,
     623,   278,  1863,   278,   627,   628,   629,   630,   631,   632,
     633,   634,   272,   272,     4,     5,   278,    13,   277,   279,
     715,    70,    71,    72,    73,    74,    75,    76,     3,   606,
     607,   272,     7,     8,     9,   730,   277,   167,    70,    71,
      72,    73,    74,    75,    76,   272,   278,   742,   272,   744,
     277,   746,   747,   277,     4,   279,   272,   752,   272,   754,
     278,   277,   685,   279,   682,   279,   682,    63,    64,   278,
     708,   278,    60,    61,    70,    71,    72,    73,    74,    75,
      76,    77,    71,    72,    73,    74,    75,    76,    77,   272,
     713,   272,   272,   272,   272,   159,   279,     5,   279,   279,
     279,   279,    10,   272,   727,   263,   264,   265,   266,   267,
     279,    70,    71,    72,    73,    74,    75,    76,    60,    61,
     159,   698,   699,    31,    20,    21,   703,   704,  1028,   278,
     278,   271,   272,   273,   274,   272,   759,   277,   761,   279,
     272,   272,   279,   278,   278,   277,   277,   770,    70,    71,
      72,    73,    74,    75,    76,   778,   278,   278,   781,   782,
      74,    75,    76,    77,   859,   860,  2027,    63,    64,  2030,
      75,    76,    77,   278,    70,    71,    72,    73,    74,    75,
      76,    77,   278,   278,   272,   272,   881,   271,   272,   273,
     274,   279,   279,   278,   272,   278,   819,    14,   106,    16,
     108,    18,   825,   278,   827,   278,   829,   272,   831,   272,
     833,   278,  1324,   159,   279,  1327,   279,   840,   841,   272,
     128,   129,  2083,   272,    41,  2086,   279,    44,   277,   272,
     853,   854,    49,   278,   272,   159,   279,   278,   146,   147,
     272,   279,   150,   151,   152,   277,   272,   272,   278,    81,
      82,   278,   160,   279,   279,   163,    88,   272,   166,   167,
     168,   278,   277,    95,   172,   173,    70,    71,    72,    73,
      74,    75,    76,   278,   272,   271,   272,   273,   274,   277,
     112,   904,   271,   272,   273,   274,   909,   272,   911,   912,
     913,   914,   278,   272,   279,   278,   204,   205,   206,  2160,
     279,  2162,   210,   211,   212,   278,   214,   272,   216,   217,
     218,  2172,  2173,   272,   279,   223,   224,   278,   277,   227,
     228,   272,   230,   231,   232,   233,   234,   235,   279,   272,
     238,   272,   240,   272,   242,    44,   279,   245,   279,   247,
     279,   278,   250,   278,   278,   253,   254,   272,   256,   257,
     272,   259,   277,   261,    44,   277,   272,   271,   272,   273,
     274,   269,    58,   279,    44,   278,   271,   272,   273,   274,
     278,   279,    46,    63,    64,   271,   272,   273,   274,   278,
      70,    71,    72,    73,    74,    75,    76,    77,   272,    63,
      64,   278,   278,   278,   277,   279,    70,    71,    72,    73,
      74,    75,    76,    77,   272,    46,   272,   272,   278,   278,
    1028,   279,  1028,   279,   279,  1036,  1037,   272,   272,   278,
     278,  1044,    63,    64,   279,   279,   278,   278,   278,    70,
      71,    72,    73,    74,    75,    76,    77,  1060,   278,   272,
    1063,   278,   272,  1066,   277,    63,    64,   277,     4,   278,
     278,  1351,    70,    71,    72,    73,    74,    75,    76,    77,
     278,  1038,  1039,   278,  1041,  1042,   278,  1090,   272,   272,
     272,  1094,   272,   277,   277,   277,    51,   277,   277,   272,
     272,  1104,   278,  1106,   277,   277,   272,  1110,    63,    64,
    1113,   277,     5,   278,  1117,    70,    71,    72,    73,    74,
      75,    76,    77,  1126,   272,  1128,  1129,  1130,   272,   277,
    1133,  1134,  1135,   277,  1137,   272,   272,   278,  1141,   272,
     277,   277,  1145,  1146,   277,  1148,   278,   278,  1151,   278,
    1153,    73,    74,    75,    76,    77,  1159,  1160,   272,   278,
    1163,   278,   278,   277,  1167,  1168,  1169,  1170,   272,   278,
    1173,   272,   278,   277,  1177,   278,   277,  1180,    14,   272,
      16,  1184,    18,  1186,   277,  1188,   272,  1190,  1191,  1192,
     272,   277,   272,   272,   272,   277,   277,   277,   277,   277,
     277,   271,   272,   273,   274,    41,   272,   278,    44,   272,
    1208,   277,  1208,    49,   277,    43,   278,   271,   272,   273,
     274,  1224,   278,  1226,   277,  1228,   278,    14,   278,    16,
     272,    18,  1235,  1236,   278,   277,  1239,   278,   272,  1196,
     272,   272,  1245,   277,   272,   277,   277,    77,   278,   277,
     271,   272,   273,   274,    41,   272,   272,    44,    63,    64,
     277,   277,    49,   278,   278,    70,    71,    72,    73,    74,
      75,    76,    77,   271,   272,   273,   274,   278,   278,   277,
    1283,   279,    63,    64,   277,   277,   277,   277,   277,    70,
      71,    72,    73,    74,    75,    76,    77,   277,   277,  1302,
    1303,  1304,  1305,  1306,   277,   272,   272,   272,   272,  1312,
     277,   277,   277,   277,   277,   272,   271,   272,   273,   274,
     277,   279,  1325,   272,   278,  1328,  1401,  1330,   277,  1404,
      63,    64,   278,   278,  1409,   279,   279,    70,    71,    72,
      73,    74,    75,    76,    77,   279,   279,   279,   278,   271,
     272,   273,   274,  1351,  1357,  1351,   272,  1360,   272,    75,
     278,   277,   277,   277,    70,    71,    72,    73,    74,    75,
      76,    77,  1383,  1384,   278,   272,   278,    14,   277,    16,
     277,    18,  1385,  1386,    43,   272,   272,  1390,    63,    64,
     277,   277,   277,    46,  1397,    70,    71,    72,    73,    74,
      75,    76,    77,   272,    41,   278,   278,    44,   277,   272,
    1413,  1414,    49,  1416,   277,  1418,   272,    58,  1421,  1376,
    1377,   277,  1425,  1426,   272,   278,  1501,    10,  1431,   277,
    1433,   272,  1435,   272,  1437,   278,   277,   279,   277,   279,
    1443,  1516,  1445,   278,  1447,   272,  1449,  1450,  1451,   278,
     277,   272,   272,   277,  1457,   272,   277,   277,  1461,   272,
     277,   277,   277,   277,   277,  1468,   271,   272,   273,   274,
     272,   277,  1475,   272,  1477,   277,  1479,   272,   277,  1482,
     272,  1484,   277,  1486,   277,   277,   277,  1490,  1491,  1492,
     271,   272,   273,   274,  1497,  1498,   277,   272,   279,   277,
     272,   272,   277,    63,    64,   277,   277,   277,   277,   277,
      70,    71,    72,    73,    74,    75,    76,    77,   272,   279,
     279,    63,    64,   277,  1527,  1528,  1529,  1530,    70,    71,
      72,    73,    74,    75,    76,    77,   279,   272,   271,   272,
     273,   274,   277,   272,   277,   272,   279,   272,   277,   272,
     277,   272,   277,   272,   277,   279,   277,   272,   277,   279,
    1561,  1562,   277,   277,  1567,   271,   272,   273,   274,  1849,
    1850,   279,   272,    63,    64,   277,  1579,   277,   279,   278,
      70,    71,    72,    73,    74,    75,    76,    77,  1591,   279,
     272,   279,   279,  1596,  1597,   277,   271,   272,   273,   274,
    1603,  1604,   277,  1606,  1607,   272,    43,   272,   272,   272,
     277,  1614,   277,   277,   277,    85,   272,   272,   272,   279,
    1623,   277,   277,   277,  1627,    85,   272,  1584,  1585,   272,
    1633,   277,  1635,   272,   277,   279,   272,    63,   277,  1642,
     278,   277,  1645,  1646,    70,    71,    72,    73,    74,    75,
      76,    77,   272,  1656,  1657,   278,  1659,   277,  1661,   272,
    1663,  1664,   272,   279,   277,   279,   277,   277,  1948,    90,
      91,    92,    93,    94,   272,   272,   279,   272,   272,   277,
     277,  1684,   277,   277,   105,   277,   279,  1690,  1691,  1764,
     111,   112,   277,  1768,     5,   277,   117,   118,   119,   120,
     121,   122,   277,  1706,   272,   272,   277,  1710,  1711,   277,
     277,   271,   272,   273,   274,  1718,   277,   277,  1721,   279,
     272,  1724,   272,   272,   277,   277,   277,   277,   277,   271,
     272,   273,   274,  2013,   272,   277,  1739,  2017,   272,   277,
     272,   272,   272,   277,   277,   277,   277,   277,   169,    63,
      64,   277,  1755,  1756,   277,  1758,    70,    71,    72,    73,
      74,    75,    76,    77,   272,   272,   277,   272,  1771,   277,
     277,  1774,   277,   277,  1777,   277,   277,   277,  1781,   277,
    1783,   271,   272,   273,   274,   272,  1789,   279,  1791,   279,
     277,  2071,  1795,  1796,   272,     2,  1799,   272,   272,   277,
     277,   272,   277,   277,    58,  1808,   277,   279,   272,  1812,
      17,   272,  1815,   277,  1817,   278,   277,  1820,  1821,   272,
    1823,   279,   272,    30,   277,   279,    33,   277,   272,    36,
      37,    38,   278,   277,  1837,    42,    43,    44,   272,   277,
     279,   277,   277,   277,    51,   271,   272,   273,   274,   277,
     272,  1849,  1850,  1849,  1850,   277,   272,   272,   272,   272,
     277,   277,   277,   277,   277,  1868,   272,   272,   278,   272,
    1873,   277,   277,  1876,   277,   279,    43,  1880,   272,   272,
      63,    64,   279,   277,   277,    92,    38,    70,    71,    72,
      73,    74,    75,    76,    77,   272,   272,   272,   105,   272,
     277,   277,   277,   272,   277,   272,    43,   278,   277,  1912,
     277,  1914,  1915,   272,  1917,   272,  1919,   272,   277,   272,
     277,   272,   277,    58,   277,   279,   277,   272,  1931,    63,
      64,   279,   277,   140,    75,    75,    70,    71,    72,    73,
      74,    75,    76,    77,   272,    75,   272,  1950,   272,   277,
    1948,   277,  1948,   277,    48,    58,   272,   271,   272,   273,
     274,   277,   272,   272,   279,   279,   278,   277,   277,  1972,
    1973,  1974,  1975,   272,  1977,  1978,   272,   272,   277,  1982,
     272,   277,   277,  1986,   278,   277,   279,  1990,  1991,  1992,
     277,  1994,   272,   272,   272,  1998,  1999,   277,   277,   277,
     272,  2004,   272,   272,  2007,   277,  2009,   277,   277,   272,
     278,   272,    47,   272,   277,  2013,   277,  2013,   277,  2017,
     272,  2017,   272,  2026,    58,   277,   272,   277,    75,  2032,
    2033,   277,  2035,  2036,  2037,   272,   272,   272,   272,   272,
     277,   277,   277,   277,   277,     4,   278,   278,   255,   256,
     279,   279,    38,   278,   278,  2058,   277,   277,     4,  2062,
     708,  2064,  2065,  1208,    53,    53,  1044,     5,  1040,   276,
      63,    64,  1043,  2071,   281,  2071,  2079,    70,    71,    72,
      73,    74,    75,    76,    77,  1927,  1567,   294,   271,   272,
     273,   274,   299,  2096,  2144,  1363,   279,  2100,   705,   306,
    2103,  2104,    -1,    63,    64,  2108,    -1,   722,    -1,  2112,
      70,    71,    72,    73,    74,    75,    76,    77,  2121,    -1,
      -1,    -1,   329,  2126,   331,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,  2135,    -1,    -1,    -1,    -1,   271,   272,   273,
     274,    -1,    -1,    -1,    -1,   279,    -1,    -1,    -1,  2152,
    2153,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,  2165,    -1,    -1,    -1,    -1,  2170,    -1,    -1,
      -1,    63,    64,    -1,    -1,    -1,    -1,   384,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,
      63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    63,    64,    -1,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    63,    64,    -1,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,   473,   474,   475,   476,
      -1,    -1,    -1,   480,    -1,    -1,    -1,    -1,   271,   272,
     273,   274,    -1,    -1,    -1,   492,   279,    -1,    -1,    -1,
     497,   498,    -1,   500,   501,   502,   503,   504,   505,    -1,
      -1,    -1,    -1,    -1,   511,    -1,    -1,   514,    -1,    -1,
      -1,   271,   272,   273,   274,    63,    64,    -1,    -1,   279,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     547,   548,   549,   550,   551,   552,   553,   554,   555,   556,
     557,   558,   559,   560,   561,   562,   563,   564,   565,   566,
      -1,    -1,    -1,    -1,    -1,   572,   573,   574,   575,   576,
      -1,   578,    -1,   580,    -1,    -1,    -1,    -1,    -1,   271,
     272,   273,   274,    -1,    -1,    -1,    -1,   279,    -1,   596,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   604,   271,   272,
     273,   274,   609,    -1,    -1,    -1,   279,    -1,    -1,    -1,
      -1,    -1,    -1,   271,   272,   273,   274,    -1,    -1,    -1,
      -1,   279,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   638,   639,   640,   641,   642,   643,   644,   645,   646,
     647,   648,   649,   271,   272,   273,   274,    -1,    -1,    -1,
      -1,   279,    -1,    -1,    -1,    -1,    -1,    -1,   271,   272,
     273,   274,    -1,    -1,    -1,    -1,   279,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   683,    -1,    -1,    -1,
      -1,   688,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   701,   702,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   714,    -1,    -1,
      -1,    -1,    -1,   720,    -1,     3,     4,     5,    -1,     7,
       8,     9,    10,   271,   272,   273,   274,    -1,   735,   736,
      -1,   279,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    30,    31,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   780,    -1,    63,    64,    65,    66,    67,
      68,    69,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    81,    -1,    -1,    84,    -1,    -1,    -1,
      -1,    89,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    97,
      -1,    -1,    -1,   101,   102,    -1,    -1,    -1,   106,    -1,
     108,    -1,    -1,   111,    -1,    -1,    -1,   115,   116,    -1,
      -1,    -1,   839,    -1,    -1,    -1,   124,    -1,    -1,    -1,
     128,   129,    -1,    -1,    -1,    -1,   853,   854,   855,   856,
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
     268,   269,    -1,   271,    -1,    -1,    -1,    63,    64,    -1,
     278,    -1,   280,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,    -1,  1011,  1012,    -1,    -1,    63,    64,
      -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,  1031,    -1,    -1,    -1,    -1,    -1,
      -1,    63,    64,    -1,    -1,    -1,    -1,  1044,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,
    1057,    -1,    -1,    -1,    -1,    -1,  1063,  1064,    -1,    -1,
      -1,    -1,  1069,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      63,    64,    -1,    -1,    -1,    -1,  1083,    70,    71,    72,
      73,    74,    75,    76,    77,    63,    64,    -1,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,  1108,    -1,    -1,    -1,    -1,  1113,  1114,  1115,    -1,
      -1,    -1,  1119,    63,    64,  1122,    -1,  1124,    -1,  1126,
      70,    71,    72,    73,    74,    75,    76,    77,  1135,    -1,
      -1,    -1,  1139,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
    1147,    -1,  1149,    -1,    -1,    -1,    -1,    -1,  1155,    -1,
      -1,    -1,  1159,  1160,  1161,    -1,    -1,  1164,  1165,    -1,
      -1,  1168,    -1,    -1,  1171,    -1,    -1,  1174,    -1,  1176,
      -1,  1178,    -1,    63,    64,  1182,    -1,  1184,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,    -1,
    1197,  1198,  1199,    -1,    -1,   271,   272,   273,   274,    -1,
      -1,    -1,  1209,   279,    -1,    -1,    -1,    -1,    -1,    -1,
    1217,  1218,    -1,  1220,  1221,  1222,   271,   272,   273,   274,
      -1,    -1,   277,    -1,  1231,  1232,    -1,  1234,    -1,    -1,
    1237,    -1,    -1,  1240,  1241,  1242,    -1,  1244,    -1,   271,
     272,   273,   274,    -1,    -1,  1252,    -1,   279,    -1,    63,
      64,  1258,    -1,    -1,  1261,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,    -1,  1273,    -1,    -1,  1276,
    1277,  1278,    -1,  1280,  1281,    -1,    -1,    -1,   271,   272,
     273,   274,  1289,    -1,    -1,    -1,   279,    -1,    -1,    -1,
      -1,    -1,    -1,   271,   272,   273,   274,    63,    64,    -1,
      -1,   279,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,  1319,    -1,  1321,  1322,  1323,    -1,    -1,    -1,
      -1,   271,   272,   273,   274,    63,    64,    -1,  1335,   279,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,    63,    64,    -1,    -1,    -1,    -1,  1355,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,  1365,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,  1378,  1379,    -1,    -1,    -1,  1383,  1384,    -1,    -1,
      -1,   271,   272,   273,   274,    -1,    -1,  1394,  1395,   279,
      -1,    47,    48,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    59,    -1,    61,    62,    63,    64,    65,
      66,    67,    68,    69,    70,    -1,    -1,    -1,    -1,    75,
      76,    77,    78,    79,    80,    81,    82,    83,    84,    85,
      86,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,   271,   272,   273,
     274,    63,    64,    -1,  1471,   279,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,    -1,    63,    64,
      -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   271,   272,   273,   274,    -1,
      -1,    -1,    -1,   279,    -1,    -1,   172,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   271,   272,   273,   274,    -1,    -1,    -1,
      -1,   279,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     271,   272,   273,   274,    -1,    -1,    -1,    -1,   279,    -1,
    1567,    -1,    -1,    -1,    -1,  1572,    -1,    -1,    -1,    -1,
    1577,    -1,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,    -1,    -1,
    1597,    -1,    -1,    -1,  1601,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,  1609,  1610,  1611,    -1,  1613,    -1,    -1,    -1,
      -1,    -1,    -1,  1620,    -1,    -1,    -1,  1624,  1625,    -1,
      -1,    -1,    -1,  1630,    -1,  1632,  1633,    -1,    -1,    -1,
    1637,    -1,    -1,    -1,    -1,    -1,    -1,    -1,  1645,    -1,
      -1,  1648,  1649,    -1,  1651,    -1,    -1,  1654,   271,   272,
     273,   274,  1659,    -1,    -1,    -1,   279,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,  1671,    -1,    -1,    -1,    -1,   271,
     272,   273,   274,    -1,    -1,    -1,    -1,   279,    -1,    -1,
      -1,    -1,  1689,    -1,   340,  1692,   271,   272,   273,   274,
      -1,   347,    -1,    -1,   279,  1702,    -1,    -1,   354,   355,
      -1,    -1,    -1,    -1,    -1,  1712,    -1,  1714,    -1,    -1,
      -1,    -1,  1719,    -1,   370,   371,   372,   373,   374,   375,
     376,  1728,    -1,   379,   380,   381,    -1,   383,    -1,    -1,
      -1,  1738,    63,    64,  1741,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    63,    64,    -1,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,    -1,    -1,  1772,  1773,    -1,    -1,  1776,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,  1784,    -1,    -1,
     271,   272,   273,   274,    -1,    -1,  1793,  1794,   279,    -1,
      -1,  1798,    -1,    -1,    63,    64,  1803,    -1,    -1,    -1,
    1807,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,  1824,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   489,   490,   491,    -1,    -1,    63,    64,
      -1,    -1,    -1,    -1,  1851,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,   510,  1862,    -1,    -1,    -1,    -1,
      -1,    -1,  1869,    -1,    -1,    -1,    -1,    -1,  1875,    -1,
    1877,    -1,  1879,    -1,    -1,    -1,    -1,    -1,  1885,    -1,
      -1,  1888,    -1,  1890,    -1,    -1,  1893,  1894,    -1,    -1,
    1897,    -1,    -1,    -1,    -1,    -1,    -1,  1904,    -1,  1906,
    1907,  1908,    -1,    -1,  1911,    -1,    -1,    -1,    -1,    -1,
    1917,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    63,
      64,    -1,    -1,  1930,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,    -1,  1943,    -1,    -1,    -1,
     271,   272,   273,   274,  1951,  1952,    -1,    -1,   279,    -1,
      -1,    -1,    -1,    -1,    -1,   271,   272,   273,   274,    -1,
      -1,    -1,    -1,   279,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,  1980,    -1,    -1,  1983,    63,    64,    -1,
    1987,    -1,  1989,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   271,   272,   273,   274,    63,    64,    -1,    -1,
     279,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,  2029,    -1,  2031,    -1,    -1,  2034,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,  2042,    -1,    -1,  2045,    -1,
      -1,    -1,  2049,    -1,    -1,    -1,   271,   272,   273,   274,
    2057,    -1,  2059,    -1,   279,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   725,
      -1,    -1,    -1,   729,  2081,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   740,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,  2099,    -1,  2101,    -1,    -1,    -1,    -1,    -1,
     756,   757,    -1,    -1,    -1,    -1,    -1,    -1,   764,    -1,
      -1,    -1,    -1,   769,    -1,    -1,    -1,  2124,   774,    -1,
     776,    -1,    -1,    -1,    -1,    -1,  2133,   271,   272,   273,
     274,    -1,   788,    -1,   790,   279,   792,    -1,   794,   795,
     796,    -1,    -1,     3,     4,     5,   802,     7,     8,     9,
      10,   807,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   815,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   823,    -1,    -1,
      30,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   271,   272,   273,   274,    -1,
      -1,    -1,    -1,   279,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    63,    64,    65,    66,    67,    68,    69,
      -1,    -1,    -1,    -1,   271,   272,   273,   274,    -1,    -1,
      -1,    81,   279,    -1,    84,    -1,    -1,    -1,    -1,    89,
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
      -1,    -1,    -1,  1089,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,  1097,    -1,    -1,    -1,    -1,    -1,    -1,    30,    31,
      -1,  1107,    -1,  1109,    -1,  1111,  1112,    -1,    -1,    -1,
    1116,    -1,  1118,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    63,    64,    65,    66,    67,    68,    69,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    81,
      -1,    -1,    84,    -1,    -1,    -1,    -1,    89,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    97,    -1,    -1,    -1,   101,
     102,    -1,    -1,    -1,   106,    -1,   108,    -1,    -1,    -1,
      -1,    -1,    -1,   115,   116,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   124,    -1,    -1,    -1,   128,   129,    -1,    -1,
      -1,    -1,    -1,    -1,  1210,  1211,   138,    -1,   140,   141,
      -1,    -1,    -1,    -1,   146,   147,    -1,    -1,   150,   151,
     152,   153,    -1,    -1,    -1,    -1,    -1,  1233,   160,    -1,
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
      -1,    -1,    -1,    -1,    -1,    -1,   278,    -1,   280,    -1,
      -1,    -1,    -1,    -1,     3,     4,     5,    -1,     7,     8,
       9,    10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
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
     239,   240,   241,   242,    -1,   244,   245,   246,   247,  1605,
     249,   250,  1608,   252,   253,   254,  1612,   256,   257,   258,
     259,   260,   261,   262,    -1,    -1,    -1,    -1,    -1,   268,
     269,    -1,   271,    -1,    -1,    -1,    63,    64,    -1,   278,
      -1,   280,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,    -1,    -1,   271,   272,   273,   274,    -1,    -1,
      -1,    -1,   279,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,  1675,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,     3,     4,     5,    -1,     7,
       8,     9,    10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    30,    31,    -1,    -1,    -1,    -1,    -1,    -1,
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
     138,    -1,   140,   141,   271,   272,   273,   274,   146,   147,
     277,    -1,   150,   151,   152,   153,    -1,    -1,    -1,    -1,
      -1,    -1,   160,    -1,    -1,   163,    -1,    -1,   166,   167,
     168,    -1,    -1,    -1,   172,   173,    -1,    -1,  1874,   177,
     178,   179,  1878,    -1,   182,   183,   184,   185,   186,   187,
     188,   189,   190,   191,   192,   193,   194,   195,   196,   197,
     198,   199,   200,   201,   202,   203,   204,   205,   206,   207,
     208,   209,   210,   211,   212,   213,   214,   215,   216,   217,
     218,   219,   220,   221,   222,   223,   224,   225,   226,   227,
     228,   229,   230,   231,   232,   233,   234,   235,   236,   237,
     238,   239,   240,   241,   242,    -1,   244,   245,   246,   247,
      -1,   249,   250,    -1,   252,   253,   254,    -1,   256,   257,
     258,   259,   260,   261,   262,    -1,    -1,    -1,    -1,    -1,
     268,   269,    -1,   271,    -1,    -1,    -1,    -1,    -1,    -1,
     278,   279,     3,     4,     5,    -1,     7,     8,     9,    10,
      -1,    -1,    -1,    -1,    -1,   271,   272,   273,   274,    -1,
      -1,    -1,    -1,   279,    -1,    -1,    -1,    -1,    -1,    30,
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
     271,    -1,    -1,    -1,    -1,    -1,    -1,   278,   279,     3,
       4,     5,    -1,     7,     8,     9,    10,    -1,    -1,    -1,
      -1,    -1,   271,   272,   273,   274,    -1,    -1,    -1,    -1,
     279,    -1,    -1,    -1,    -1,    -1,    30,    31,    -1,    -1,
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
      -1,    -1,    -1,    -1,    81,    -1,    -1,    84,    -1,    -1,
      -1,    -1,    89,    -1,    -1,    -1,    -1,    -1,    95,    -1,
      -1,    -1,    -1,    -1,   101,   102,    -1,    -1,    -1,   106,
      -1,   108,    -1,    -1,    -1,    -1,    -1,    -1,   115,   116,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   124,    -1,    -1,
      -1,   128,   129,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   138,    -1,   140,   141,    -1,    -1,   144,   145,   146,
     147,    -1,    -1,   150,   151,   152,   153,    -1,   155,   156,
     157,   158,    -1,   160,    -1,    -1,   163,    -1,    -1,   166,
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
      -1,    -1,    -1,    -1,    -1,    -1,    61,    -1,    63,    64,
      65,    66,    67,    68,    69,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    81,    -1,    -1,    84,
      -1,    -1,    -1,    -1,    89,    -1,    -1,    -1,    -1,    -1,
      95,    -1,    -1,    -1,    -1,    -1,   101,   102,    -1,    -1,
      -1,   106,    -1,   108,    -1,    -1,    -1,    -1,    -1,    -1,
     115,   116,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   124,
      -1,    -1,    -1,   128,   129,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   138,    -1,   140,   141,    -1,    -1,   144,
     145,   146,   147,    -1,    -1,   150,   151,   152,   153,   154,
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
      -1,    -1,    95,    -1,    -1,    -1,    -1,    -1,   101,   102,
      -1,    -1,    -1,   106,    -1,   108,    -1,    -1,    -1,    -1,
      -1,    -1,   115,   116,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   124,    -1,    -1,    -1,   128,   129,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   138,    -1,   140,   141,    -1,
      -1,   144,   145,   146,   147,    -1,    -1,   150,   151,   152,
     153,    -1,   155,    -1,    -1,   158,    -1,   160,    -1,    -1,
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
      -1,   112,    -1,    -1,   115,   116,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   124,    -1,    -1,    -1,   128,   129,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   138,    -1,   140,
     141,    -1,    -1,   144,    -1,   146,   147,    -1,    -1,   150,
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
      -1,   150,   151,   152,   153,    -1,    -1,    -1,    -1,   158,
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
      -1,    -1,    -1,    -1,    -1,    -1,    63,    64,    65,    66,
      67,    68,    69,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    81,    -1,    -1,    84,    -1,    -1,
      -1,    -1,    89,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   101,   102,    -1,    -1,    -1,   106,
      -1,   108,    -1,    -1,    -1,    -1,    -1,    -1,   115,   116,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   124,    -1,    -1,
      -1,   128,   129,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   138,    -1,   140,   141,    -1,    -1,    -1,   145,   146,
     147,   148,   149,   150,   151,   152,   153,    -1,    -1,    -1,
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
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    22,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    30,    31,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    61,    -1,    63,    64,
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
      -1,   144,   145,   146,   147,    -1,    -1,   150,   151,   152,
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
      -1,    12,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     271,   272,   273,   274,    -1,    -1,    -1,    -1,   279,    30,
      31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    53,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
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
     271,    -1,    -1,    -1,     3,     4,     5,   278,     7,     8,
       9,    10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   271,   272,   273,   274,    -1,    -1,    -1,    -1,
     279,    30,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    63,    64,    65,    66,    67,    68,
      69,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    81,    -1,    -1,    84,    -1,    -1,    -1,    -1,
      89,    -1,    -1,    -1,    -1,    -1,    95,    -1,    -1,    -1,
      -1,    -1,   101,   102,    -1,    -1,    -1,   106,    -1,   108,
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
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    30,    31,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    63,    64,    65,    66,
      67,    68,    69,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    81,    -1,    -1,    84,    63,    64,
      -1,    -1,    89,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,   101,   102,    -1,    -1,    -1,   106,
      -1,   108,    -1,    -1,    -1,    -1,   113,    -1,   115,   116,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   124,    -1,    -1,
      -1,   128,   129,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   138,    -1,   140,   141,    -1,    -1,    -1,   145,   146,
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
      -1,   106,    -1,   108,    -1,    -1,    -1,    -1,   113,   114,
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
      -1,    34,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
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
      -1,    12,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     271,   272,   273,   274,    -1,    -1,    -1,    -1,   279,    30,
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
     259,   260,   261,   262,    -1,    -1,     5,    -1,    -1,   268,
     269,    10,   271,    -1,    -1,    -1,    -1,    -1,    -1,   278,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    31,    -1,   271,   272,   273,   274,    -1,    -1,
      -1,    -1,   279,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    63,    64,    -1,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    63,    64,    -1,    -1,    -1,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
      -1,    -1,    -1,    -1,    -1,    63,    64,   106,    -1,   108,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,    -1,    -1,    63,    64,    -1,    -1,    -1,   128,
     129,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
      -1,    -1,    -1,    -1,     5,    -1,    -1,   146,   147,    10,
      -1,   150,   151,   152,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   160,    -1,    -1,   163,    -1,    -1,   166,   167,   168,
      31,    -1,    -1,   172,   173,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   204,   205,   206,    -1,    -1,
      -1,   210,   211,   212,    -1,   214,    -1,   216,   217,   218,
      -1,    -1,    -1,    -1,   223,   224,    -1,    -1,   227,   228,
      -1,   230,   231,   232,   233,   234,   235,    -1,    -1,   238,
      -1,   240,    -1,   242,    -1,   106,   245,   108,   247,    -1,
      -1,   250,    -1,    -1,   253,   254,    -1,   256,   257,    -1,
     259,    -1,   261,   271,   272,   273,   274,   128,   129,    -1,
     269,   279,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   278,
     279,    -1,     5,    -1,    -1,   146,   147,    10,    -1,   150,
     151,   152,   271,   272,   273,   274,    -1,    -1,    -1,   160,
     279,    -1,   163,    -1,    -1,   166,   167,   168,    31,    -1,
      -1,   172,   173,   271,   272,   273,   274,    -1,    -1,    -1,
      -1,   279,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   271,   272,   273,   274,    -1,    -1,    -1,    -1,
     279,    -1,    -1,   204,   205,   206,    -1,    -1,    -1,   210,
     211,   212,    -1,   214,    -1,   216,   217,   218,    -1,    -1,
      -1,    -1,   223,   224,    -1,    -1,   227,   228,    -1,   230,
     231,   232,   233,   234,   235,    -1,    -1,   238,    -1,   240,
      -1,   242,    -1,   106,   245,   108,   247,    -1,    -1,   250,
      -1,    -1,   253,   254,    -1,   256,   257,    -1,   259,    -1,
     261,    -1,    63,    64,    -1,   128,   129,    -1,   269,    70,
      71,    72,    73,    74,    75,    76,    77,   278,   279,    -1,
      -1,    -1,    -1,   146,   147,     5,    -1,   150,   151,   152,
      10,    -1,    -1,    -1,    -1,    -1,    -1,   160,    -1,    -1,
     163,    -1,    -1,   166,   167,   168,    -1,    -1,    -1,   172,
     173,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   204,   205,   206,    -1,    -1,    -1,   210,   211,   212,
      -1,   214,    -1,   216,   217,   218,    -1,    -1,    -1,    -1,
     223,   224,    -1,    -1,   227,   228,    -1,   230,   231,   232,
     233,   234,   235,    -1,    -1,   238,    -1,   240,    -1,   242,
      -1,    -1,   245,    -1,   247,    -1,   106,   250,   108,    -1,
     253,   254,   112,   256,   257,    -1,   259,    -1,   261,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   269,    -1,   128,   129,
      63,    64,    -1,    -1,    -1,   278,   279,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,   146,   147,     5,    -1,
     150,   151,   152,    10,    -1,    -1,    -1,    -1,    -1,    -1,
     160,    -1,    -1,   163,    -1,    -1,   166,   167,   168,    -1,
      -1,    -1,   172,   173,    31,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     271,   272,   273,   274,    -1,    -1,   277,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   204,   205,   206,    -1,    -1,    -1,
     210,   211,   212,    -1,   214,    -1,   216,   217,   218,    -1,
      -1,    -1,    -1,   223,   224,    -1,    -1,   227,   228,    -1,
     230,   231,   232,   233,   234,   235,    -1,    -1,   238,    -1,
     240,    -1,   242,    -1,    -1,   245,    -1,   247,    -1,   106,
     250,   108,    -1,   253,   254,   112,   256,   257,    -1,   259,
      -1,   261,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   269,
      -1,   128,   129,    63,    64,    -1,    -1,    -1,   278,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,   146,
     147,     5,    -1,   150,   151,   152,    10,    -1,    -1,    -1,
      -1,    -1,    -1,   160,    -1,    -1,   163,    -1,    -1,   166,
     167,   168,    -1,    -1,    -1,   172,   173,    31,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   271,   272,
     273,   274,    -1,    -1,   277,    -1,    -1,   204,   205,   206,
      -1,    -1,    -1,   210,   211,   212,    -1,   214,    -1,   216,
     217,   218,    -1,    -1,    -1,    -1,   223,   224,    -1,    -1,
     227,   228,    -1,   230,   231,   232,   233,   234,   235,    -1,
      -1,   238,    -1,   240,    -1,   242,    -1,    -1,   245,    -1,
     247,    -1,   106,   250,   108,    -1,   253,   254,   112,   256,
     257,    -1,   259,    -1,   261,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   269,    -1,   128,   129,    63,    64,    -1,    -1,
      -1,   278,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,   146,   147,     5,    -1,   150,   151,   152,    10,
      -1,    -1,    -1,    -1,    -1,    -1,   160,    -1,    -1,   163,
      -1,    -1,   166,   167,   168,    -1,    -1,    -1,   172,   173,
      31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   271,   272,   273,   274,    -1,    -1,   277,    -1,    -1,
     204,   205,   206,    -1,    -1,    -1,   210,   211,   212,    -1,
     214,    -1,   216,   217,   218,    -1,    -1,    -1,    -1,   223,
     224,    -1,    -1,   227,   228,    -1,   230,   231,   232,   233,
     234,   235,    -1,    -1,   238,    -1,   240,    -1,   242,    -1,
      -1,   245,    -1,   247,    -1,   106,   250,   108,    -1,   253,
     254,   112,   256,   257,    -1,   259,    -1,   261,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   269,    -1,   128,   129,    -1,
      -1,    -1,    -1,    -1,   278,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,     5,    -1,    -1,   146,   147,    10,    -1,   150,
     151,   152,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   160,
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
     261,    -1,    63,    64,    -1,   128,   129,    -1,   269,    70,
      71,    72,    73,    74,    75,    76,    77,   278,    -1,    -1,
       5,    -1,    -1,   146,   147,    10,    -1,   150,   151,   152,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   160,    -1,    -1,
     163,    -1,    -1,   166,   167,   168,    31,    -1,    -1,   172,
     173,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   181,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   204,   205,   206,    -1,    -1,    -1,   210,   211,   212,
      -1,   214,    -1,   216,   217,   218,    -1,    -1,    -1,    -1,
     223,   224,    -1,    -1,   227,   228,    -1,   230,   231,   232,
     233,   234,   235,    -1,    -1,   238,    -1,   240,    -1,   242,
      -1,   106,   245,   108,   247,    -1,    -1,   250,    -1,    -1,
     253,   254,    -1,   256,   257,    -1,   259,    -1,   261,    -1,
      63,    64,    -1,   128,   129,    -1,   269,    70,    71,    72,
      73,    74,    75,    76,    77,   278,    -1,    -1,     5,    -1,
      -1,   146,   147,    10,    -1,   150,   151,   152,    -1,   154,
      -1,    -1,    -1,    -1,    -1,   160,    -1,    -1,   163,    -1,
      -1,   166,   167,   168,    31,    -1,    -1,   172,   173,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     271,   272,   273,   274,    -1,    -1,   277,    -1,    -1,   204,
     205,   206,    -1,    -1,    -1,   210,   211,   212,    -1,   214,
      -1,   216,   217,   218,    -1,    -1,    -1,    -1,   223,   224,
      -1,    -1,   227,   228,    -1,   230,   231,   232,   233,   234,
     235,    -1,    -1,   238,    -1,   240,    -1,   242,    -1,   106,
     245,   108,   247,    -1,    -1,   250,    -1,    -1,   253,   254,
      -1,   256,   257,    -1,   259,    -1,   261,    -1,    -1,    -1,
      -1,   128,   129,    -1,   269,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   278,    -1,    -1,    -1,    -1,    -1,   146,
     147,    -1,    -1,   150,   151,   152,    -1,   154,    -1,    -1,
       5,    -1,    -1,   160,    -1,    10,   163,    -1,    -1,   166,
     167,   168,    -1,    -1,    -1,   172,   173,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    31,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   271,   272,
     273,   274,    -1,    -1,   277,    -1,    -1,   204,   205,   206,
      -1,    -1,    -1,   210,   211,   212,    -1,   214,    -1,   216,
     217,   218,    -1,    -1,    -1,    -1,   223,   224,    -1,    -1,
     227,   228,    -1,   230,   231,   232,   233,   234,   235,    -1,
      -1,   238,    -1,   240,    -1,   242,    -1,    -1,   245,    -1,
     247,    -1,    97,   250,    -1,    -1,   253,   254,    -1,   256,
     257,   106,   259,   108,   261,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   269,    -1,    -1,    -1,    -1,    -1,    63,    64,
      -1,   278,    -1,   128,   129,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   146,   147,    -1,    -1,   150,   151,   152,    -1,    -1,
      -1,    -1,     5,    -1,    -1,   160,    -1,    10,   163,    -1,
      -1,   166,   167,   168,    -1,    -1,    -1,   172,   173,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    31,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   204,
     205,   206,    -1,    -1,    -1,   210,   211,   212,    -1,   214,
      -1,   216,   217,   218,    -1,    -1,    -1,    -1,   223,   224,
      -1,    -1,   227,   228,    -1,   230,   231,   232,   233,   234,
     235,    -1,    -1,   238,    -1,   240,    -1,   242,    -1,    -1,
     245,    -1,   247,    -1,    97,   250,    -1,    -1,   253,   254,
      -1,   256,   257,   106,   259,   108,   261,    -1,    63,    64,
      -1,    -1,    -1,    -1,   269,    70,    71,    72,    73,    74,
      75,    76,    77,   278,    -1,   128,   129,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
       5,    -1,    -1,   146,   147,    10,    -1,   150,   151,   152,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   160,    -1,    -1,
     163,    -1,    -1,   166,   167,   168,    31,    -1,    -1,   172,
     173,    -1,    -1,    -1,    -1,    -1,   271,   272,   273,   274,
      -1,    -1,   277,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   204,   205,   206,    -1,    -1,    -1,   210,   211,   212,
      -1,   214,    -1,   216,   217,   218,    -1,    -1,    -1,    -1,
     223,   224,    -1,    -1,   227,   228,    -1,   230,   231,   232,
     233,   234,   235,    -1,    -1,   238,    -1,   240,    -1,   242,
      -1,   106,   245,   108,   247,    -1,    -1,   250,    -1,    -1,
     253,   254,    -1,   256,   257,    -1,   259,    -1,   261,    -1,
      63,    64,    -1,   128,   129,    -1,   269,    70,    71,    72,
      73,    74,    75,    76,    77,   278,    -1,    -1,     5,    -1,
      -1,   146,   147,    10,    -1,   150,   151,   152,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   160,    -1,    -1,   163,    -1,
      -1,   166,   167,   168,    31,    -1,    -1,   172,   173,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   271,   272,   273,   274,
      -1,    -1,   277,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   204,
     205,   206,    -1,    -1,    -1,   210,   211,   212,    -1,   214,
      -1,   216,   217,   218,    -1,    -1,    -1,    -1,   223,   224,
      -1,    -1,   227,   228,    -1,   230,   231,   232,   233,   234,
     235,    -1,    -1,   238,    -1,   240,    -1,   242,    -1,   106,
     245,   108,   247,    -1,    -1,   250,    -1,    -1,   253,   254,
      -1,   256,   257,    -1,   259,    -1,   261,    -1,    -1,    -1,
      -1,   128,   129,    -1,   269,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   278,    -1,    -1,    -1,    -1,    -1,   146,
     147,    -1,    -1,   150,   151,   152,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   160,    -1,    -1,   163,    -1,    -1,   166,
     167,   168,    -1,    63,    64,   172,   173,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   271,   272,
     273,   274,    -1,    -1,   277,    -1,    -1,   204,   205,   206,
      -1,    -1,    -1,   210,   211,   212,    -1,   214,    -1,   216,
     217,   218,    -1,    -1,    -1,    -1,   223,   224,    -1,    -1,
     227,   228,    -1,   230,   231,   232,   233,   234,   235,    -1,
      -1,   238,    -1,   240,    -1,   242,    -1,    -1,   245,    -1,
     247,    -1,    -1,   250,    -1,    -1,   253,   254,    -1,   256,
     257,    -1,   259,    -1,   261,    -1,    -1,     4,     5,     6,
      -1,    -1,   269,    -1,    11,    -1,    -1,    -1,    15,    -1,
      17,   278,    19,    20,    21,    22,    23,    24,    -1,    26,
      27,    28,    29,    30,    31,    32,    33,    -1,    35,    36,
      37,    -1,    -1,    -1,    -1,    42,    -1,    -1,    45,    -1,
      -1,    -1,    -1,    -1,    -1,    52,    53,    54,    55,    56,
      57,    -1,    -1,    -1,    61,    62,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    78,    79,    80,    81,    82,    83,    -1,    -1,    -1,
      -1,    -1,    89,    90,    91,    92,    93,    94,    95,    96,
      -1,    98,    99,   100,    -1,    -1,   103,   104,   105,    -1,
     107,    -1,   109,   110,    -1,    -1,    -1,    -1,   115,   116,
      -1,   271,   272,   273,   274,    -1,   123,   277,   125,   126,
     127,   128,   129,   130,   131,   132,   133,   134,   135,   136,
     137,   138,   139,   140,   141,   142,   143,    -1,    -1,   146,
     147,    -1,    -1,   150,   151,   152,   153,    -1,    -1,    -1,
      -1,    -1,    -1,   160,   161,   162,   163,    -1,    -1,    -1,
      -1,   168,   169,    -1,   171,    -1,    -1,   174,   175,   176,
     177,   178,   179,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   204,   205,   206,
      -1,    -1,    -1,    -1,   211,    -1,    63,    64,    -1,    -1,
      -1,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   239,    -1,    -1,    -1,   243,    -1,     4,     5,
       6,   248,    -1,    -1,   251,    11,    -1,    -1,   255,    15,
      -1,    17,    -1,    19,    20,    21,    22,    23,    24,    -1,
      26,    27,    28,    29,    30,    31,    32,    33,    -1,    35,
      36,    37,    -1,    -1,    -1,    -1,    42,    43,    44,    45,
      -1,    -1,    -1,    -1,    -1,    -1,    52,    53,    54,    55,
      56,    57,    -1,    -1,    -1,    61,    62,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    78,    79,    80,    81,    82,    83,    -1,    -1,
      -1,    -1,    -1,    89,    90,    91,    -1,    -1,    94,    95,
      96,    -1,    98,    99,   100,    -1,    -1,   103,   104,    -1,
      -1,   107,    -1,   109,   110,    -1,    -1,    -1,    -1,   115,
     116,    -1,    -1,    -1,    -1,    -1,    -1,   123,    -1,   125,
     126,   127,   128,   129,   130,   131,   132,   133,   134,   135,
     136,   137,   138,   139,   140,   141,   142,   143,    -1,    -1,
     146,   147,    -1,    -1,   150,   151,   152,   153,    -1,    -1,
      -1,    -1,    -1,    -1,   160,   161,   162,   163,    -1,    -1,
      -1,    -1,   168,   169,    -1,   171,    -1,    -1,   174,   175,
     176,   177,   178,   179,   271,   272,   273,   274,    -1,    -1,
     277,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   204,   205,
     206,    -1,    -1,    -1,    -1,   211,    -1,    63,    64,    -1,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   239,    -1,    -1,    -1,   243,    -1,     4,
       5,     6,   248,    -1,    -1,   251,    11,    -1,    -1,   255,
      15,    -1,    17,    -1,    19,    20,    21,    22,    23,    24,
      -1,    26,    27,    28,    29,    30,    31,    32,    33,    -1,
      35,    36,    37,    38,    -1,    -1,    -1,    42,    43,    -1,
      45,    -1,    -1,    -1,    -1,    -1,    -1,    52,    53,    54,
      55,    56,    57,    63,    64,    -1,    61,    62,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,    -1,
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
     175,   176,   177,   178,   179,   271,   272,   273,   274,    63,
      64,   277,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,    -1,    -1,    -1,    -1,   204,
     205,   206,    63,    64,    -1,    -1,   211,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    63,    64,    -1,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,    -1,   239,    -1,    -1,    -1,   243,    -1,
      -1,    -1,    -1,   248,    63,    64,   251,    -1,    -1,    -1,
     255,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
      -1,   271,   272,   273,   274,    63,    64,   277,    -1,    -1,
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
      63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,   271,   272,   273,
     274,    63,    64,   277,    -1,    -1,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,
     271,   272,   273,   274,    -1,    -1,   277,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   271,   272,   273,   274,    63,
      64,   277,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   271,   272,   273,   274,    63,    64,   277,    -1,
      -1,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,    -1,   271,   272,   273,   274,    -1,    -1,   277,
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
     273,   274,    63,    64,   277,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,    -1,   271,
     272,   273,   274,    63,    64,   277,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    63,    64,
      -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,    -1,    -1,    -1,   271,   272,   273,
     274,    63,    64,   277,    -1,    -1,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   271,   272,   273,   274,    63,    64,
     277,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    63,    64,    -1,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    63,    64,
      -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    63,    64,    -1,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    63,    64,
      -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    63,    64,    -1,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    63,    64,
      -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    63,    64,    -1,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,    -1,
     271,   272,   273,   274,    63,    64,   277,    -1,    -1,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
      -1,   271,   272,   273,   274,    -1,    -1,   277,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   271,   272,   273,   274,
      63,    64,   277,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,   271,
     272,   273,   274,    63,    64,   277,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,    -1,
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
      -1,    -1,   277,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   271,   272,   273,   274,    63,    64,   277,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,   271,   272,   273,   274,    63,    64,   277,    -1,
      -1,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,    -1,   271,   272,
     273,   274,    63,    64,   277,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,    -1,    -1,
      -1,   271,   272,   273,   274,    63,    64,   277,    -1,    -1,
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
      63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   271,   272,   273,   274,    63,    64,   277,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,    -1,   271,   272,   273,   274,    -1,    -1,
     277,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   271,
     272,   273,   274,    63,    64,   277,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,    -1,
     271,   272,   273,   274,    63,    64,   277,    -1,    -1,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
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
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   271,   272,
     273,   274,    63,    64,   277,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   271,   272,   273,   274,    63,
      64,   277,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    63,    64,    -1,    -1,    -1,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
      -1,   271,   272,   273,   274,    63,    64,   277,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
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
     271,   272,   273,   274,    63,    64,   277,    -1,    -1,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   271,   272,   273,
     274,    -1,    -1,   277,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   271,   272,   273,   274,    63,    64,   277,    -1,
      -1,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,    -1,   271,   272,   273,   274,    63,    64,   277,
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
      -1,    -1,   271,   272,   273,   274,    63,    64,   277,    -1,
      -1,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   271,   272,   273,   274,    63,    64,
     277,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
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
      77,    -1,    -1,   271,   272,   273,   274,    -1,    -1,   277,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   271,   272,   273,   274,    -1,    -1,   277,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   271,   272,
     273,   274,    -1,    -1,   277,    -1,    -1,    -1,    -1,    -1,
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
     301,   277,   301,   277,   301,   301,   301,   301,   301,   277,
     277,   277,   304,   304,   304,   304,     5,   300,   300,   300,
     279,   304,   301,   277,   277,   277,   277,    43,   309,   309,
     309,   304,   301,   322,   317,   317,   304,   304,   304,   304,
     304,   304,    97,   301,   398,   398,   301,   307,   308,   307,
     308,   309,   304,   301,   301,   304,   301,   301,   301,   301,
     301,   301,   301,   301,   301,   301,   301,   301,   301,   301,
     301,   301,   301,   301,   154,   301,   301,   301,   301,   278,
     301,   278,   278,   277,   277,   301,   301,   304,   304,   304,
     304,   304,   304,   304,   304,   304,   304,   398,   304,   304,
     304,   304,   304,   304,   304,   304,   279,   304,   301,   301,
     301,   301,   301,   304,   304,   301,   304,   279,   304,   304,
     301,   304,   301,   304,   301,   301,   279,   301,   279,   301,
     279,   301,   279,   301,   301,   301,   301,   279,   279,   301,
     301,   301,   304,   301,   301,   301,   301,   301,   301,   301,
     301,   398,   301,   317,   317,   301,   304,   301,   301,   301,
     301,   301,   279,   279,   301,   300,   301,   300,   301,   301,
     301,   279,   279,   301,   301,   301,   301,   301,   301,   301,
     301,   306,   305,   304,   304,   304,   304,   304,   304,   304,
     304,   304,   304,   304,   304,   279,   279,    75,   355,    14,
      16,    18,    41,    44,    49,   359,   291,   292,   278,   278,
     277,   278,   278,   277,   277,    43,   344,    14,    16,    18,
      41,    44,    49,   352,    46,   284,   304,   278,   301,   304,
      51,   381,   276,   277,   278,    58,   278,     4,     7,   278,
      10,   396,   317,   317,     4,     5,   304,   304,   317,   317,
     378,    10,   311,   277,    86,    87,    97,   301,   304,   297,
     277,   304,   382,   309,   277,   301,   309,   297,   278,   278,
     279,   279,   304,   304,   277,   309,   277,   297,   277,   297,
     277,   297,   297,   277,   277,   277,   297,   277,   297,   277,
     309,   309,   277,   301,   277,   301,   277,   309,   277,   277,
     277,   309,   301,   277,   277,   277,   309,   277,   309,   277,
     301,   277,   304,   301,   301,   277,   277,   277,   277,   277,
     309,   277,   309,   277,   309,   277,   309,   309,   309,   277,
     277,   277,   309,   277,   277,   277,   309,   277,   277,   277,
     277,   277,   309,   277,   277,   301,   277,   277,   277,   309,
     277,   301,   277,   301,   277,   301,   277,   301,   277,   301,
     277,   277,   277,   304,   301,   301,   278,   277,   277,   277,
     279,   279,   301,   304,   301,   304,   304,   304,   286,   277,
     297,   297,     4,     5,   326,   279,   279,   277,   277,   279,
     277,   277,   277,   279,   277,   279,   277,   279,   277,   279,
     279,   277,   277,   297,   277,   277,   277,   277,   279,   277,
     277,   277,   277,   301,   277,   277,   301,   279,   301,   301,
     301,   301,   277,   279,   279,   279,   279,   279,   277,   279,
     279,   277,   279,   279,   279,   279,   279,   279,   279,   279,
     279,   279,   279,   277,   279,   279,   277,   277,   277,   279,
     277,   277,   279,   277,   279,   279,   279,   279,   279,   277,
     279,   279,   279,   279,   279,   279,   279,   279,   279,   279,
     279,   279,   277,   277,   277,   277,   277,   279,   279,   279,
     279,   279,   277,   279,   279,   279,   279,   279,   279,   277,
     279,   277,   277,   277,   277,   277,   279,   277,   277,   279,
     277,   279,   279,   304,   304,   336,   284,   304,   313,   399,
     313,   400,   317,   317,   329,   317,   317,   331,   320,    43,
     346,   362,    49,    50,   368,   277,   304,   277,   279,   279,
     278,   301,   301,   304,   304,   278,   301,   383,   384,   304,
       4,     5,   374,   376,   279,   279,   278,   278,   277,   277,
     279,   279,   304,    85,    85,   277,   277,   309,   301,   301,
     277,   309,   279,   279,   277,   277,   301,   277,   301,   309,
     304,   309,   301,   309,   309,   301,   304,   304,   304,   309,
     301,   309,   304,   277,   277,   304,   277,   304,   277,   301,
     304,   277,   301,   301,   301,   277,   277,   301,   301,   301,
     304,   277,   301,   277,   304,   277,   301,   277,   301,   301,
     304,   301,   304,   277,   301,   277,   301,   277,   304,   277,
     277,   277,   301,   304,   301,   304,   304,   277,   301,   304,
     304,   277,   301,   301,   304,   301,   301,   304,   277,   301,
     304,   277,   304,   301,   304,   277,   301,   277,   304,   277,
     301,   304,   277,   301,   277,   301,   277,   301,   301,   301,
     277,   277,   277,   317,   304,   304,   304,   277,   277,   288,
     304,   309,   309,   323,   304,   304,   304,   304,   304,   301,
      97,   301,   301,   304,   304,   309,   304,   301,   301,   304,
     301,   304,   304,   304,   304,   301,   279,   277,   277,   277,
     277,   304,   304,   304,   304,   304,   304,   304,   304,   304,
     301,   304,   301,   301,   301,   301,   301,   301,   304,   304,
     304,   304,   308,   301,   308,   301,   301,   304,    16,    44,
     356,   277,   277,   279,   279,   279,   279,    39,    40,   348,
     284,   304,   277,   301,    58,   301,   381,   277,   304,   277,
     279,   374,   374,   279,   278,   278,   277,   317,   317,   304,
     304,   277,   398,   398,   301,   301,   277,   277,   301,   304,
     304,   277,   301,   277,   277,   297,   277,   277,   297,   277,
     277,   277,   297,   277,   277,   301,   301,   301,   301,   301,
     277,   301,   301,   277,   277,   277,   301,   277,   301,   301,
     277,   301,   277,   277,   301,   277,   301,   277,   301,   301,
     301,   301,   277,   301,   301,   277,   277,   301,   277,   277,
     304,   277,   301,   301,   277,   301,   277,   277,   301,   277,
     301,   277,   301,   277,   277,   301,   301,   301,   279,   279,
     279,   277,   279,   301,   301,   297,   278,   279,   279,   279,
     279,   279,   279,   279,   277,   279,   279,   279,   279,   297,
     277,   277,   277,   301,   301,   301,   301,   279,   279,   279,
     279,   279,   277,   279,   279,   279,   277,   279,   279,   279,
     277,   277,   277,   279,   277,   279,   279,   279,   277,   277,
     279,   277,   279,   279,   277,   279,   279,   279,    12,   313,
     313,   345,    43,    38,   363,   279,   304,   279,   278,   277,
     304,   277,   301,    58,   390,   385,   317,   317,   375,   279,
     279,   301,   301,   301,   304,   277,   277,   304,   277,   301,
     301,   309,   301,   301,   309,   304,   304,   304,   309,   304,
     301,   277,   277,   277,   277,   304,   277,   277,   301,   304,
     304,   277,   301,   277,   277,   304,   304,   301,   304,   277,
     301,   277,   304,   277,   277,   277,   277,   301,   277,   277,
     301,   304,   301,   277,   304,   304,   304,   277,   277,   304,
     301,   301,   277,   301,   304,   277,   301,   277,   301,   301,
      75,    75,   304,    75,   277,   309,     4,     5,   332,   333,
     301,   304,   301,   301,   304,   279,   279,   277,   304,   301,
     301,   301,   304,   304,   301,   304,   301,   301,   304,   347,
     349,    48,   370,    60,    61,   279,    58,   304,   301,   279,
     304,   279,   278,   396,   374,   279,   279,   374,   277,   277,
     301,   301,   301,   277,   297,   277,   277,   277,   297,   277,
     277,   301,   304,   304,   301,   277,   304,   301,   277,   301,
     277,   301,   304,   277,   277,   301,   301,   277,   304,   304,
     301,   301,   304,   301,   277,   304,   277,   277,   277,   304,
     301,   277,   277,   301,   277,   277,   301,   277,   301,   277,
     301,   301,   279,   301,   304,   278,   278,   277,   279,   279,
     277,   277,   301,   279,   279,   279,   279,   279,   279,   279,
     279,   279,   279,    13,   340,   284,   284,   304,    47,   369,
     278,   278,   277,   279,    60,    61,   386,   279,    58,   391,
     304,   374,   301,   304,   301,   309,   304,   301,   304,   309,
     304,   301,   277,   277,   277,   277,   304,   277,   277,   304,
     277,   304,   277,   277,   304,   304,   277,   277,   304,   277,
     277,   277,   277,   304,   277,   304,   304,   304,   277,   277,
     304,   301,   301,   301,   277,   301,   304,   277,   301,    75,
     279,   279,   333,   324,   304,   301,   304,   337,    46,   373,
     284,   364,   301,   304,   304,   392,   278,   396,   387,   278,
     396,   277,   277,   277,   277,   277,   277,   277,   301,   301,
     301,   301,   277,   301,   301,   277,   304,   301,   304,   277,
     301,   304,   304,   301,   301,   301,   301,   277,   277,   277,
     301,   301,   277,   301,   277,   277,   301,   301,   284,   279,
     284,   371,    14,    16,    18,    41,    44,    49,   365,   277,
     279,   277,   279,   396,   301,   374,   396,   304,   374,   304,
     301,   301,   304,   301,   301,   301,   277,   304,   304,   277,
     277,   277,   304,   277,   277,   304,   301,   304,   277,   301,
     301,   301,   277,    25,    44,   325,   338,   284,   301,   304,
     374,   277,   279,   374,   277,   279,   277,   301,   304,   301,
     304,   301,   301,   277,   301,   277,   301,    14,    16,    18,
      41,    44,    49,   339,   372,   279,   279,   301,   393,   304,
     388,   301,   277,   277,   304,   301,     4,   341,   370,   279,
     396,   279,   396,   301,   301,   277,   394,   374,   389,   374,
     277,   301,   396,   396,   301,   374,   374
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
     288,   288,   288,   288,   288,   288,   295,   295,   295,   295,
     295,   296,   296,   296,   296,   296,   296,   297,   297,   298,
     298,   298,   298,   298,   299,   299,   300,   300,   301,   301,
     301,   301,   301,   301,   302,   302,   302,   302,   302,   302,
     302,   302,   302,   302,   302,   302,   302,   302,   302,   302,
     302,   302,   302,   302,   302,   302,   302,   302,   302,   302,
     302,   302,   302,   302,   302,   302,   302,   302,   302,   302,
     302,   302,   302,   302,   302,   302,   302,   302,   302,   302,
     302,   302,   302,   302,   302,   302,   302,   302,   302,   302,
     302,   302,   302,   302,   302,   302,   302,   302,   302,   303,
     303,   305,   304,   306,   304,   304,   304,   304,   304,   304,
     304,   304,   304,   304,   304,   304,   304,   304,   304,   304,
     304,   304,   304,   304,   304,   304,   304,   304,   304,   304,
     304,   304,   304,   304,   304,   304,   304,   307,   308,   309,
     310,   310,   310,   310,   310,   310,   310,   310,   310,   310,
     310,   310,   310,   310,   310,   310,   310,   310,   310,   310,
     310,   310,   310,   310,   310,   310,   310,   310,   310,   310,
     310,   310,   310,   310,   310,   310,   310,   310,   310,   310,
     310,   310,   310,   310,   310,   310,   310,   310,   310,   310,
     310,   310,   310,   310,   310,   310,   310,   310,   310,   310,
     310,   310,   310,   310,   310,   310,   310,   310,   310,   310,
     310,   310,   310,   310,   310,   310,   310,   310,   310,   310,
     310,   310,   310,   310,   310,   310,   310,   310,   310,   310,
     310,   310,   310,   310,   310,   310,   310,   310,   310,   310,
     311,   311,   311,   312,   312,   312,   312,   313,   313,   314,
     314,   314,   314,   315,   316,   318,   317,   319,   319,   319,
     320,   320,   322,   323,   324,   321,   325,   325,   326,   326,
     327,   327,   327,   327,   328,   328,   329,   329,   329,   329,
     330,   330,   331,   331,   331,   331,   332,   332,   332,   333,
     333,   333,   333,   335,   336,   337,   338,   334,   339,   339,
     339,   339,   339,   339,   340,   340,   341,   341,   343,   342,
     344,   344,   345,   345,   346,   347,   346,   348,   349,   348,
     351,   350,   352,   352,   352,   352,   352,   352,   354,   355,
     353,   356,   356,   358,   357,   359,   359,   359,   359,   359,
     359,   361,   362,   363,   364,   360,   365,   365,   365,   365,
     365,   365,   367,   366,   368,   368,   369,   369,   370,   371,
     372,   370,   373,   373,   374,   375,   374,   376,   376,   376,
     376,   377,   377,   378,   378,   378,   378,   379,   379,   379,
     379,   380,   380,   380,   380,   380,   381,   381,   381,   383,
     382,   384,   382,   385,   382,   386,   382,   387,   382,   388,
     382,   389,   382,   390,   382,   391,   382,   392,   382,   393,
     382,   394,   382,   395,   382,   396,   396,   397,   397,   397,
     397,   397,   397,   397,   397,   397,   397,   397,   397,   397,
     397,   398,   398,   399,   399,   400,   400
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
       6,     7,     3,    11,     2,     3,     2,     2,     1,     1,
       3,     4,     4,     4,     4,     4,     4,     1,     1,     2,
       1,     2,     2,     8,     6,     6,     0,     1,     1,     2,
       2,     3,    10,     8,     8,     8,     3,     1,     1,     6,
       4,     4,     6,     6,     4,     6,     1,     4,     1,     1,
       1,     1,     3,     3,     6,     6,     8,     6,     4,     6,
       8,     4,     1,     3,     4,     4,     4,     4,     4,     4,
       4,     6,     8,     8,     4,     4,     4,     4,     4,     6,
       1,     3,     1,     3,     4,     3,     3,     6,     8,     3,
       3,     5,     5,     5,     7,     3,     4,     5,     2,     1,
       3,     3,     4,     1,     3,     7,     6,     6,     4,     6,
       4,     6,    10,     4,     4,     4,     8,     6,     4,     3,
       3,     0,     4,     0,     4,     2,     3,     3,     3,     3,
       3,     3,     3,     4,     6,     1,     4,     4,     6,     6,
       1,     1,     3,     3,     3,     3,     3,     2,     3,     3,
       3,     3,     3,     3,     3,     1,     3,     3,     3,     3,
       4,     4,     4,     4,     4,     4,     6,     4,     4,     6,
       4,     4,     4,     4,     4,     4,     4,     4,     4,     6,
       4,     3,     6,     6,     4,     4,     4,     4,     6,     6,
       8,     6,     8,     4,     4,     4,     8,     4,     4,     4,
       4,     1,     3,     4,     1,     3,     4,     1,     3,     4,
       1,     3,     6,     6,     4,     6,     6,     6,     4,     8,
       6,     8,     6,     4,     4,     4,     6,     6,     6,     8,
       4,     2,     5,     5,     7,     5,     3,     2,     1,     2,
       1,     1,     3,     3,     3,     3,     3,     3,     3,     3,
       4,     3,     5,     5,     3,     3,     5,     7,     9,     4,
       1,     2,     2,     1,     1,     1,     1,     1,     1,     4,
       6,     4,     6,     4,     4,     0,     2,     0,     1,     3,
       1,     1,     0,     0,     0,    11,     1,     1,     1,     1,
       0,     1,     1,     2,     1,     3,     1,     1,     4,     4,
       1,     3,     1,     1,     4,     4,     0,     1,     3,     1,
       1,     3,     3,     0,     0,     0,     0,    14,     1,     1,
       1,     1,     1,     1,     0,     2,     0,     1,     0,     7,
       1,     2,     1,     1,     0,     0,     5,     0,     0,     4,
       0,     4,     1,     1,     1,     1,     1,     1,     0,     0,
       6,     1,     1,     0,     4,     1,     2,     1,     1,     1,
       1,     0,     0,     0,     0,    11,     1,     1,     1,     1,
       1,     1,     0,     5,     1,     1,     0,     2,     0,     0,
       0,     7,     0,     1,     1,     0,     4,     1,     4,     1,
       4,     1,     3,     1,     4,     1,     4,     1,     1,     3,
       3,     0,     2,     4,     1,     3,     0,     2,     6,     0,
       4,     0,     4,     0,     6,     0,     9,     0,    10,     0,
      13,     0,    15,     0,     7,     0,     9,     0,    10,     0,
      13,     0,    15,     0,     3,     0,     1,     0,     2,     2,
       4,     1,     4,     6,     6,     7,    10,    12,     7,    10,
      12,     2,     1,     1,     3,     1,     3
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

  case 232: /* statement: tBITMAP tREMOVE string_expression  */
                                      {add_command(cYABBITMAPREMOVE);}
    break;

  case 233: /* statement: tDRAW tBITMAP expression ',' expression ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                              {add_command(cYABBITMAPDRAW);}
    break;

  case 234: /* statement: tOPEN tPRINTER  */
                   {create_openprinter(0);}
    break;

  case 235: /* statement: tOPEN tPRINTER string_expression  */
                                     {create_openprinter(1);}
    break;

  case 236: /* statement: tCLOSE tPRINTER  */
                    {add_command(cCLOSEPRN);}
    break;

  case 237: /* statement: tWAIT expression  */
                     {add_command(cWAIT);}
    break;

  case 238: /* statement: tBELL  */
          {add_command(cBELL);}
    break;

  case 239: /* statement: tINKEY  */
           {create_pushdbl(-1);create_function(fINKEY);add_command(cPOP);}
    break;

  case 240: /* statement: tINKEY '(' ')'  */
                   {create_pushdbl(-1);create_function(fINKEY);add_command(cPOP);}
    break;

  case 241: /* statement: tINKEY '(' expression ')'  */
                              {create_function(fINKEY);add_command(cPOP);}
    break;

  case 242: /* statement: tSYSTEM '(' string_expression ')'  */
                                      {create_function(fSYSTEM);
	add_command(cPOP);}
    break;

  case 243: /* statement: tPOKE string_expression ',' string_expression  */
                                                  {create_poke('s');}
    break;

  case 244: /* statement: tPOKE string_expression ',' expression  */
                                           {create_poke('d');}
    break;

  case 245: /* statement: tPOKE hashed_number ',' string_expression  */
                                              {create_poke('S');}
    break;

  case 246: /* statement: tPOKE hashed_number ',' expression  */
                                       {create_poke('D');}
    break;

  case 247: /* statement: tEND  */
         {add_command(cEND);}
    break;

  case 248: /* statement: tEXIT  */
          {create_pushdbl(0);add_command(cEXIT);}
    break;

  case 249: /* statement: tEXIT expression  */
                     {add_command(cEXIT);}
    break;

  case 250: /* statement: tDOCU  */
          {create_docu((yyvsp[0].symbol));}
    break;

  case 251: /* statement: tBIND string_expression  */
                            {add_command(cBIND);}
    break;

  case 252: /* statement: tFRNBF_FREE string_expression  */
                                  {add_command(cFRNBF_FREE);}
    break;

  case 253: /* statement: tFRNBF_SET string_expression ',' expression ',' string_expression ',' expression  */
                                                                                     {add_command(cFRNBF_SET_NUMBER);}
    break;

  case 254: /* statement: tFRNBF_SET string_expression ',' expression ',' string_expression  */
                                                                      {add_command(cFRNBF_SET_STRING);}
    break;

  case 255: /* statement: tFRNBF_SET_BUFFER string_expression ',' expression ',' string_expression  */
                                                                             {add_command(cFRNBF_SET_BUFFER);}
    break;

  case 256: /* clear_fill_clause: %empty  */
                               {drawmode=0;}
    break;

  case 257: /* clear_fill_clause: tCLEAR  */
           {drawmode=dmCLEAR;}
    break;

  case 258: /* clear_fill_clause: tFILL  */
          {drawmode=dmFILL;}
    break;

  case 259: /* clear_fill_clause: tCLEAR tFILL  */
                 {drawmode=dmFILL+dmCLEAR;}
    break;

  case 260: /* clear_fill_clause: tFILL tCLEAR  */
                 {drawmode=dmFILL+dmCLEAR;}
    break;

  case 261: /* string_assignment: tSTRSYM tEQU string_expression  */
                                                  {add_command_with_sym_and_diag(cPOPSTRSYM,dotify((yyvsp[-2].symbol),FALSE),NULL);}
    break;

  case 262: /* string_assignment: tMID '(' string_scalar_or_array ',' expression ',' expression ')' tEQU string_expression  */
                                                                                             {create_changestring(fMID);}
    break;

  case 263: /* string_assignment: tMID '(' string_scalar_or_array ',' expression ')' tEQU string_expression  */
                                                                              {create_changestring(fMID2);}
    break;

  case 264: /* string_assignment: tLEFT '(' string_scalar_or_array ',' expression ')' tEQU string_expression  */
                                                                               {create_changestring(fLEFT);}
    break;

  case 265: /* string_assignment: tRIGHT '(' string_scalar_or_array ',' expression ')' tEQU string_expression  */
                                                                                {create_changestring(fRIGHT);}
    break;

  case 266: /* string_assignment: stringfunction_or_array tEQU string_expression  */
                                                   {create_doarray(dotify((yyvsp[-2].symbol),FALSE),ASSIGNSTRINGARRAY);}
    break;

  case 269: /* open_clause: tOPEN hashed_number ',' string_expression ',' string_expression  */
                                                                             {create_myopen(OPEN_HAS_STREAM+OPEN_HAS_MODE);}
    break;

  case 270: /* open_clause: tOPEN hashed_number ',' string_expression  */
                                              {create_myopen(OPEN_HAS_STREAM);}
    break;

  case 271: /* open_clause: tOPEN hashed_number ',' tPRINTER  */
                                     {create_myopen(OPEN_HAS_STREAM+OPEN_PRINTER);}
    break;

  case 272: /* open_clause: tOPEN string_expression tFOR tREADING tAS hashed_number  */
                                                            {add_command(cSWAP);create_pushstr("r");create_myopen(OPEN_HAS_STREAM+OPEN_HAS_MODE);}
    break;

  case 273: /* open_clause: tOPEN string_expression tFOR tWRITING tAS hashed_number  */
                                                            {add_command(cSWAP);create_pushstr("w");create_myopen(OPEN_HAS_STREAM+OPEN_HAS_MODE);}
    break;

  case 274: /* seek_clause: tSEEK hashed_number ',' expression  */
                                                {add_command(cSEEK);}
    break;

  case 275: /* seek_clause: tSEEK hashed_number ',' expression ',' string_expression  */
                                                             {add_command(cSEEK2);}
    break;

  case 276: /* string_scalar_or_array: tSTRSYM  */
                                {add_command_with_sym_and_diag(cPUSHSTRPTR,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 277: /* string_scalar_or_array: tSTRSYM '(' call_list ')'  */
                              {create_doarray(dotify((yyvsp[-3].symbol),FALSE),GETSTRINGPOINTER);}
    break;

  case 278: /* string_expression: tSTRSYM  */
                           {add_command_with_sym_and_diag(cPUSHSTRSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 280: /* string_expression: stringfunction_or_array  */
                            {add_command_with_sym_and_diag(cSTRINGFUNCTION_OR_ARRAY,(yyvsp[0].symbol),NULL);}
    break;

  case 281: /* string_expression: tSTRING  */
            {if ((yyvsp[0].string)==NULL) {lyyerror(sERROR,"String not terminated");create_pushstr("");} else {create_pushstr((yyvsp[0].string));}}
    break;

  case 282: /* string_expression: string_expression '+' string_expression  */
                                            {add_command(cCONCAT);}
    break;

  case 284: /* string_function: tLEFT '(' string_expression ',' expression ')'  */
                                                                {create_function(fLEFT);}
    break;

  case 285: /* string_function: tRIGHT '(' string_expression ',' expression ')'  */
                                                    {create_function(fRIGHT);}
    break;

  case 286: /* string_function: tMID '(' string_expression ',' expression ',' expression ')'  */
                                                                 {create_function(fMID);}
    break;

  case 287: /* string_function: tMID '(' string_expression ',' expression ')'  */
                                                  {create_function(fMID2);}
    break;

  case 288: /* string_function: tSTR '(' expression ')'  */
                            {create_function(fSTR);}
    break;

  case 289: /* string_function: tSTR '(' expression ',' string_expression ')'  */
                                                  {create_function(fSTR2);}
    break;

  case 290: /* string_function: tSTR '(' expression ',' string_expression ',' string_expression ')'  */
                                                                        {create_function(fSTR3);}
    break;

  case 291: /* string_function: tSTR '(' string_expression ')'  */
                                   {create_function(fSTR4);}
    break;

  case 292: /* string_function: tINKEY  */
           {create_pushdbl(-1);create_function(fINKEY);}
    break;

  case 293: /* string_function: tINKEY '(' ')'  */
                   {create_pushdbl(-1);create_function(fINKEY);}
    break;

  case 294: /* string_function: tINKEY '(' expression ')'  */
                              {create_function(fINKEY);}
    break;

  case 295: /* string_function: tCHR '(' expression ')'  */
                            {create_function(fCHR);}
    break;

  case 296: /* string_function: tUPPER '(' string_expression ')'  */
                                     {create_function(fUPPER);}
    break;

  case 297: /* string_function: tLOWER '(' string_expression ')'  */
                                     {create_function(fLOWER);}
    break;

  case 298: /* string_function: tLTRIM '(' string_expression ')'  */
                                     {create_function(fLTRIM);}
    break;

  case 299: /* string_function: tRTRIM '(' string_expression ')'  */
                                     {create_function(fRTRIM);}
    break;

  case 300: /* string_function: tTRIM '(' string_expression ')'  */
                                    {create_function(fTRIM);}
    break;

  case 301: /* string_function: tSTRING2 '(' expression ',' string_expression ')'  */
                                                      {create_function(fSTRING);}
    break;

  case 302: /* string_function: tREPLACE '(' string_expression ',' string_expression ',' string_expression ')'  */
                                                                                    {create_function(fREPLACE);}
    break;

  case 303: /* string_function: tSTR_REPLACE '(' string_expression ',' string_expression ',' string_expression ')'  */
                                                                                        {create_function(fSTR_REPLACE);}
    break;

  case 304: /* string_function: tCHOMP '(' string_expression ')'  */
                                     {create_function(fCHOMP);}
    break;

  case 305: /* string_function: tSYSTEM2 '(' string_expression ')'  */
                                       {create_function(fSYSTEM2);}
    break;

  case 306: /* string_function: tFRNFN_CALL2 '(' call_list ')'  */
                                   {create_function(fFRNFN_CALL2);}
    break;

  case 307: /* string_function: tFRNBF_ALLOC '(' expression ')'  */
                                    {create_function(fFRNBF_ALLOC);}
    break;

  case 308: /* string_function: tFRNBF_DUMP '(' string_expression ')'  */
                                          {create_function(fFRNBF_DUMP);}
    break;

  case 309: /* string_function: tFRNBF_DUMP '(' string_expression ',' expression ')'  */
                                                         {create_function(fFRNBF_DUMP2);}
    break;

  case 310: /* string_function: tDATE  */
          {create_function(fDATE);}
    break;

  case 311: /* string_function: tDATE '(' ')'  */
                  {create_function(fDATE);}
    break;

  case 312: /* string_function: tTIME  */
          {create_function(fTIME);}
    break;

  case 313: /* string_function: tTIME '(' ')'  */
                  {create_function(fTIME);}
    break;

  case 314: /* string_function: tPEEK2 '(' string_expression ')'  */
                                     {create_function(fPEEK2);}
    break;

  case 315: /* string_function: tTEXTCONTROL tGET string_expression  */
                                        {create_function(fYABTEXTCONTROLGET);}
    break;

  case 316: /* string_function: tTEXTEDIT tGET string_expression  */
                                     {create_function(fYABTEXTEDITGET);}
    break;

  case 317: /* string_function: tPOPUPMENU coordinates ',' string_expression ',' string_expression  */
                                                                                       {create_function(fYABPOPUPMENU);}
    break;

  case 318: /* string_function: tFILEPANEL string_expression ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                                   {create_function(fYABFILEPANEL);}
    break;

  case 319: /* string_function: tTEXTCONTROL tGETS string_expression  */
                                                         {create_function(fYABTEXTCONTROLGET);}
    break;

  case 320: /* string_function: tTEXTEDIT tGETS string_expression  */
                                                      {create_function(fYABTEXTEDITGET);}
    break;

  case 321: /* string_function: tLISTBOX tGETS string_expression ',' expression  */
                                                                    {create_function(fYABLISTBOXGET);}
    break;

  case 322: /* string_function: tDROPBOX tGETS string_expression ',' expression  */
                                                                    {create_function(fYABDROPBOXGET);}
    break;

  case 323: /* string_function: tTREEBOX tGETS string_expression ',' expression  */
                                                                    {create_function(fYABTREEBOXGET);}
    break;

  case 324: /* string_function: tCOLUMNBOX tGETS string_expression ',' expression ',' expression  */
                                                                                     {create_function(fYABCOLUMNBOXGET);}
    break;

  case 325: /* string_function: tCALENDAR tGET string_expression  */
                                                     {create_function(fYABCALENDARGET);}
    break;

  case 326: /* string_function: tTRANSLATE '(' string_expression ')'  */
                                         {create_function(fYABTRANSLATE);}
    break;

  case 327: /* string_function: tMENU tTRANSLATE '(' string_expression ')'  */
                                               {create_function(fYABMENUTRANSLATE);}
    break;

  case 328: /* string_function: tCLIPBOARD tPASTE  */
                      {create_function(fYABCLIPBOARDPASTE);}
    break;

  case 329: /* string_function: tMESSAGE  */
             {create_function(fYABMESSAGE);}
    break;

  case 330: /* string_function: tMOUSE tMESSAGE string_expression  */
                                                      {create_function(fYABMOUSEMESSAGE);}
    break;

  case 331: /* string_function: tKEYBOARD tMESSAGE string_expression  */
                                                         {create_function(fYABKEYBOARDMESSAGE);}
    break;

  case 332: /* string_function: tLANGUAGEAVAILABLE '(' string_expression ')'  */
                                                 {create_function(fYABLANGUAGEAVAILABLE);}
    break;

  case 333: /* string_function: tTIMEZONESAVAILABLE  */
                        {create_function(fYABTIMEZONESAVAILABLE);}
    break;

  case 334: /* string_function: tTIMEZONESAVAILABLE '(' ')'  */
                                {create_function(fYABTIMEZONESAVAILABLE);}
    break;

  case 335: /* string_function: tATTRIBUTE tGETS '(' string_expression ',' string_expression ')'  */
                                                                     {create_function(fYABATTRIBUTEGET);}
    break;

  case 336: /* string_function: tPEEK2 '(' string_expression ',' string_expression ')'  */
                                                           {create_function(fPEEK3);}
    break;

  case 337: /* string_function: tTOKENALT '(' string_scalar_or_array ',' string_expression ')'  */
                                                                   {add_command(cTOKENALT2);}
    break;

  case 338: /* string_function: tTOKENALT '(' string_scalar_or_array ')'  */
                                             {add_command(cTOKENALT);}
    break;

  case 339: /* string_function: tSPLITALT '(' string_scalar_or_array ',' string_expression ')'  */
                                                                   {add_command(cSPLITALT2);}
    break;

  case 340: /* string_function: tSPLITALT '(' string_scalar_or_array ')'  */
                                             {add_command(cSPLITALT);}
    break;

  case 341: /* string_function: tGETBIT '(' coordinates to coordinates ')'  */
                                               {create_function(fGETBIT);}
    break;

  case 342: /* string_function: tGETCHAR '(' expression ',' expression to expression ',' expression ')'  */
                                                                            {create_function(fGETCHAR);}
    break;

  case 343: /* string_function: tHEX '(' expression ')'  */
                            {create_function(fHEX);}
    break;

  case 344: /* string_function: tBIN '(' expression ')'  */
                            {create_function(fBIN);}
    break;

  case 345: /* string_function: tEXECUTE2 '(' call_list ')'  */
                                {create_execute(1);add_command(cSWAP);add_command(cPOP);}
    break;

  case 346: /* string_function: tFRNBF_GET2 '(' string_expression ',' expression ',' expression ')'  */
                                                                        {create_function(fFRNBF_GET_STRING);}
    break;

  case 347: /* string_function: tFRNBF_GET_BUFFER '(' string_expression ',' expression ')'  */
                                                               {create_function(fFRNBF_GET_BUFFER);}
    break;

  case 348: /* string_function: tEVAL2 '(' string_expression ')'  */
                                     {create_eval(evSTRING);}
    break;

  case 349: /* number_assignment: tSYMBOL tEQU expression  */
                                           {add_command_with_sym_and_diag(cPOPDBLSYM,dotify((yyvsp[-2].symbol),FALSE),NULL);}
    break;

  case 350: /* number_assignment: function_or_array tEQU expression  */
                                      {create_doarray((yyvsp[-2].symbol),ASSIGNARRAY);}
    break;

  case 351: /* $@9: %empty  */
                           {add_command(cORSHORT);pushlabel();}
    break;

  case 352: /* expression: expression tOR $@9 expression  */
                                                                           {poplabel();create_boole('|');}
    break;

  case 353: /* $@10: %empty  */
                    {add_command(cANDSHORT);pushlabel();}
    break;

  case 354: /* expression: expression tAND $@10 expression  */
                                                                     {poplabel();create_boole('&');}
    break;

  case 355: /* expression: tNOT expression  */
                    {create_boole('!');}
    break;

  case 356: /* expression: expression tEQU expression  */
                               {create_dblrelop('=');}
    break;

  case 357: /* expression: expression tEQU2 expression  */
                                {create_dblrelop('=');}
    break;

  case 358: /* expression: expression tNEQ expression  */
                               {create_dblrelop('!');}
    break;

  case 359: /* expression: expression tLTN expression  */
                               {create_dblrelop('<');}
    break;

  case 360: /* expression: expression tLEQ expression  */
                               {create_dblrelop('{');}
    break;

  case 361: /* expression: expression tGTN expression  */
                               {create_dblrelop('>');}
    break;

  case 362: /* expression: expression tGEQ expression  */
                               {create_dblrelop('}');}
    break;

  case 363: /* expression: tMYEOF '(' hashed_number ')'  */
                                 {add_command(cTESTEOF);}
    break;

  case 364: /* expression: tGLOB '(' string_expression ',' string_expression ')'  */
                                                          {add_command(cGLOB);}
    break;

  case 365: /* expression: number  */
           {create_pushdbl((yyvsp[0].fnum));}
    break;

  case 366: /* expression: tARDIM '(' arrayref ')'  */
                            {add_command_with_sym_and_diag(cARDIM,"",NULL);}
    break;

  case 367: /* expression: tARDIM '(' string_arrayref ')'  */
                                   {add_command_with_sym_and_diag(cARDIM,"",NULL);}
    break;

  case 368: /* expression: tARSIZE '(' arrayref ',' expression ')'  */
                                            {add_command_with_sym_and_diag(cARSIZE,"",NULL);}
    break;

  case 369: /* expression: tARSIZE '(' string_arrayref ',' expression ')'  */
                                                   {add_command_with_sym_and_diag(cARSIZE,"",NULL);}
    break;

  case 370: /* expression: function_or_array  */
                      {add_command_with_sym_and_diag(cFUNCTION_OR_ARRAY,(yyvsp[0].symbol),NULL);}
    break;

  case 371: /* expression: tSYMBOL  */
            {add_command_with_sym_and_diag(cPUSHDBLSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 372: /* expression: expression '+' expression  */
                              {create_dblbin('+');}
    break;

  case 373: /* expression: expression '-' expression  */
                              {create_dblbin('-');}
    break;

  case 374: /* expression: expression '*' expression  */
                              {create_dblbin('*');}
    break;

  case 375: /* expression: expression '/' expression  */
                              {create_dblbin('/');}
    break;

  case 376: /* expression: expression tPOW expression  */
                               {create_dblbin('^');}
    break;

  case 377: /* expression: '-' expression  */
                                {add_command(cNEGATE);}
    break;

  case 378: /* expression: string_expression tEQU string_expression  */
                                             {create_strrelop('=');}
    break;

  case 379: /* expression: string_expression tEQU2 string_expression  */
                                              {create_strrelop('=');}
    break;

  case 380: /* expression: string_expression tNEQ string_expression  */
                                             {create_strrelop('!');}
    break;

  case 381: /* expression: string_expression tLTN string_expression  */
                                             {create_strrelop('<');}
    break;

  case 382: /* expression: string_expression tLEQ string_expression  */
                                             {create_strrelop('{');}
    break;

  case 383: /* expression: string_expression tGTN string_expression  */
                                             {create_strrelop('>');}
    break;

  case 384: /* expression: string_expression tGEQ string_expression  */
                                             {create_strrelop('}');}
    break;

  case 387: /* arrayref: tSYMBOL '(' ')'  */
                          {create_pusharrayref(dotify((yyvsp[-2].symbol),FALSE),stNUMBERARRAYREF);}
    break;

  case 388: /* string_arrayref: tSTRSYM '(' ')'  */
                                 {create_pusharrayref(dotify((yyvsp[-2].symbol),FALSE),stSTRINGARRAYREF);}
    break;

  case 390: /* function: tSIN '(' expression ')'  */
                                  {create_function(fSIN);}
    break;

  case 391: /* function: tASIN '(' expression ')'  */
                             {create_function(fASIN);}
    break;

  case 392: /* function: tCOS '(' expression ')'  */
                            {create_function(fCOS);}
    break;

  case 393: /* function: tACOS '(' expression ')'  */
                             {create_function(fACOS);}
    break;

  case 394: /* function: tTAN '(' expression ')'  */
                            {create_function(fTAN);}
    break;

  case 395: /* function: tATAN '(' expression ')'  */
                             {create_function(fATAN);}
    break;

  case 396: /* function: tATAN '(' expression ',' expression ')'  */
                                             {create_function(fATAN2);}
    break;

  case 397: /* function: tEXP '(' expression ')'  */
                            {create_function(fEXP);}
    break;

  case 398: /* function: tLOG '(' expression ')'  */
                            {create_function(fLOG);}
    break;

  case 399: /* function: tLOG '(' expression ',' expression ')'  */
                                           {create_function(fLOG2);}
    break;

  case 400: /* function: tSQRT '(' expression ')'  */
                             {create_function(fSQRT);}
    break;

  case 401: /* function: tSQR '(' expression ')'  */
                            {create_function(fSQR);}
    break;

  case 402: /* function: tINT '(' expression ')'  */
                            {create_function(fINT);}
    break;

  case 403: /* function: tROUND '(' expression ')'  */
                              {create_function(fROUND);}
    break;

  case 404: /* function: tCEIL '(' expression ')'  */
                             {create_function(fCEIL);}
    break;

  case 405: /* function: tFLOOR '(' expression ')'  */
                              {create_function(fFLOOR);}
    break;

  case 406: /* function: tFRAC '(' expression ')'  */
                             {create_function(fFRAC);}
    break;

  case 407: /* function: tABS '(' expression ')'  */
                            {create_function(fABS);}
    break;

  case 408: /* function: tSIG '(' expression ')'  */
                            {create_function(fSIG);}
    break;

  case 409: /* function: tMOD '(' expression ',' expression ')'  */
                                           {create_function(fMOD);}
    break;

  case 410: /* function: tRAN '(' expression ')'  */
                            {create_function(fRAN);}
    break;

  case 411: /* function: tRAN '(' ')'  */
                 {create_function(fRAN2);}
    break;

  case 412: /* function: tMIN '(' expression ',' expression ')'  */
                                           {create_function(fMIN);}
    break;

  case 413: /* function: tMAX '(' expression ',' expression ')'  */
                                           {create_function(fMAX);}
    break;

  case 414: /* function: tLEN '(' string_expression ')'  */
                                   {create_function(fLEN);}
    break;

  case 415: /* function: tVAL '(' string_expression ')'  */
                                   {create_function(fVAL);}
    break;

  case 416: /* function: tASC '(' string_expression ')'  */
                                   {create_function(fASC);}
    break;

  case 417: /* function: tDEC '(' string_expression ')'  */
                                   {create_function(fDEC);}
    break;

  case 418: /* function: tDEC '(' string_expression ',' expression ')'  */
                                                  {create_function(fDEC2);}
    break;

  case 419: /* function: tINSTR '(' string_expression ',' string_expression ')'  */
                                                           {if (check_compat) lyyerror(sWARNING,"instr() has changed in version 2.712"); create_function(fINSTR);}
    break;

  case 420: /* function: tINSTR '(' string_expression ',' string_expression ',' expression ')'  */
                                                                          {create_function(fINSTR2);}
    break;

  case 421: /* function: tRINSTR '(' string_expression ',' string_expression ')'  */
                                                            {create_function(fRINSTR);}
    break;

  case 422: /* function: tRINSTR '(' string_expression ',' string_expression ',' expression ')'  */
                                                                            {create_function(fRINSTR2);}
    break;

  case 423: /* function: tSYSTEM '(' string_expression ')'  */
                                      {create_function(fSYSTEM);}
    break;

  case 424: /* function: tFRNFN_CALL '(' call_list ')'  */
                                  {create_function(fFRNFN_CALL);}
    break;

  case 425: /* function: tFRNFN_SIZE '(' string_expression ')'  */
                                          {create_function(fFRNFN_SIZE);}
    break;

  case 426: /* function: tFRNBF_GET '(' string_expression ',' expression ',' string_expression ')'  */
                                                                              {create_function(fFRNBF_GET_NUMBER);}
    break;

  case 427: /* function: tFRNBF_SIZE '(' string_expression ')'  */
                                          {create_function(fFRNBF_SIZE);}
    break;

  case 428: /* function: tPEEK '(' hashed_number ')'  */
                                {create_function(fPEEK4);}
    break;

  case 429: /* function: tPEEK '(' string_expression ')'  */
                                    {create_function(fPEEK);}
    break;

  case 430: /* function: tMOUSEX '(' string_expression ')'  */
                                      {create_function(fMOUSEX);}
    break;

  case 431: /* function: tMOUSEX  */
            {create_pushstr("");create_function(fMOUSEX);}
    break;

  case 432: /* function: tMOUSEX '(' ')'  */
                    {create_pushstr("");create_function(fMOUSEX);}
    break;

  case 433: /* function: tMOUSEY '(' string_expression ')'  */
                                      {create_function(fMOUSEY);}
    break;

  case 434: /* function: tMOUSEY  */
            {create_pushstr("");create_function(fMOUSEY);}
    break;

  case 435: /* function: tMOUSEY '(' ')'  */
                    {create_pushstr("");create_function(fMOUSEY);}
    break;

  case 436: /* function: tMOUSEB '(' string_expression ')'  */
                                      {create_function(fMOUSEB);}
    break;

  case 437: /* function: tMOUSEB  */
            {create_pushstr("");create_function(fMOUSEB);}
    break;

  case 438: /* function: tMOUSEB '(' ')'  */
                    {create_pushstr("");create_function(fMOUSEB);}
    break;

  case 439: /* function: tMOUSEMOD '(' string_expression ')'  */
                                        {create_function(fMOUSEMOD);}
    break;

  case 440: /* function: tMOUSEMOD  */
              {create_pushstr("");create_function(fMOUSEMOD);}
    break;

  case 441: /* function: tMOUSEMOD '(' ')'  */
                      {create_pushstr("");create_function(fMOUSEMOD);}
    break;

  case 442: /* function: tAND '(' expression ',' expression ')'  */
                                           {create_function(fAND);}
    break;

  case 443: /* function: tOR '(' expression ',' expression ')'  */
                                          {create_function(fOR);}
    break;

  case 444: /* function: tBITNOT '(' expression ')'  */
                               {create_function(fBITNOT);}
    break;

  case 445: /* function: tEOR '(' expression ',' expression ')'  */
                                           {create_function(fEOR);}
    break;

  case 446: /* function: tSHL '(' expression ',' expression ')'  */
                                           {create_function(fSHL);}
    break;

  case 447: /* function: tSHR '(' expression ',' expression ')'  */
                                           {create_function(fSHR);}
    break;

  case 448: /* function: tTELL '(' hashed_number ')'  */
                                {create_function(fTELL);}
    break;

  case 449: /* function: tTOKEN '(' string_expression ',' string_arrayref ',' string_expression ')'  */
                                                                               {add_command(cTOKEN2);}
    break;

  case 450: /* function: tTOKEN '(' string_expression ',' string_arrayref ')'  */
                                                         {add_command(cTOKEN);}
    break;

  case 451: /* function: tSPLIT '(' string_expression ',' string_arrayref ',' string_expression ')'  */
                                                                               {add_command(cSPLIT2);}
    break;

  case 452: /* function: tSPLIT '(' string_expression ',' string_arrayref ')'  */
                                                         {add_command(cSPLIT);}
    break;

  case 453: /* function: tEXECUTE '(' call_list ')'  */
                               {create_execute(0);add_command(cSWAP);add_command(cPOP);}
    break;

  case 454: /* function: tOPEN '(' tPRINTER ')'  */
                           {create_myopen(OPEN_PRINTER);}
    break;

  case 455: /* function: tOPEN '(' string_expression ')'  */
                                    {create_myopen(0);}
    break;

  case 456: /* function: tOPEN '(' string_expression ',' string_expression ')'  */
                                                          {create_myopen(OPEN_HAS_MODE);}
    break;

  case 457: /* function: tOPEN '(' hashed_number ',' tPRINTER ')'  */
                                             {create_myopen(OPEN_PRINTER+OPEN_HAS_STREAM);}
    break;

  case 458: /* function: tOPEN '(' hashed_number ',' string_expression ')'  */
                                                      {create_myopen(OPEN_HAS_STREAM);}
    break;

  case 459: /* function: tOPEN '(' hashed_number ',' string_expression ',' string_expression ')'  */
                                                                            {create_myopen(OPEN_HAS_STREAM+OPEN_HAS_MODE);}
    break;

  case 460: /* function: tEVAL '(' string_expression ')'  */
                                    {create_eval(evNUMBER);}
    break;

  case 461: /* function: tWINDOW tCOUNT  */
                   {create_function(fYABNUMWINDOWS);}
    break;

  case 462: /* function: tWINDOW tGET string_expression ',' string_expression  */
                                                         {create_function(fYABWINDOWGET);}
    break;

  case 463: /* function: tVIEW tGET string_expression ',' string_expression  */
                                                                       {create_function(fYABVIEWGET);}
    break;

  case 464: /* function: tATTRIBUTE tGET '(' string_expression ',' string_expression ')'  */
                                                                    {create_function(fYABATTRIBUTEGETNUM);}
    break;

  case 465: /* function: tSOUND tPLAY string_expression ',' expression  */
                                                                  {create_function(fYABSOUNDPLAY);}
    break;

  case 466: /* function: tMEDIASOUND tPLAY string_expression  */
                                                        {create_function(fYABMEDIASOUNDPLAY);}
    break;

  case 467: /* function: tLOUDNESS tGET  */
                   {create_function(fYABLOUDNESSGET);}
    break;

  case 468: /* function: tPCWORKSPACES  */
                  {create_function(fYABWORKSPACECOUNT);}
    break;

  case 469: /* function: tISMOUSEIN string_expression  */
                                                 {create_function(fYABISMOUSEIN);}
    break;

  case 470: /* function: tISCOMPUTERON  */
                  {create_function(fYABISCOMPUTERON);}
    break;

  case 471: /* function: tDEFAULTTIMEZONE  */
                     {create_function(fYABDEFAULTTIMEZONE);}
    break;

  case 472: /* function: tDEFAULTTIMEZONE '(' ')'  */
                             {create_function(fYABDEFAULTTIMEZONE);}
    break;

  case 473: /* function: tLISTBOX tCOUNT string_expression  */
                                                      {create_function(fYABLISTBOXCOUNT);}
    break;

  case 474: /* function: tLISTBOX tGET string_expression  */
                                                    {create_function(fYABLISTBOXSELECTED);}
    break;

  case 475: /* function: tDROPBOX tCOUNT string_expression  */
                                                      {create_function(fYABDROPBOXCOUNT);}
    break;

  case 476: /* function: tDROPBOX tGET string_expression  */
                                                    {create_function(fYABDROPBOXSELECTED);}
    break;

  case 477: /* function: tTREEBOX tCOUNT string_expression  */
                                                      {create_function(fYABTREEBOXCOUNT);}
    break;

  case 478: /* function: tTREEBOX tGET string_expression  */
                                                    {create_function(fYABTREEBOXSELECTED);}
    break;

  case 479: /* function: tCOLUMNBOX tCOUNT string_expression  */
                                                        {create_function(fYABCOLUMNBOXCOUNT);}
    break;

  case 480: /* function: tCOLUMNBOX tCOUNT tCOLUMN string_expression  */
                                                                {create_function(fYABCOLUMNBOXCOUNTCOLUMNS);}
    break;

  case 481: /* function: tCOLUMNBOX tGET string_expression  */
                                                      {create_function(fYABCOLUMNBOXSELECTED);}
    break;

  case 482: /* function: tCOLORCONTROL tGET string_expression ',' string_expression  */
                                                                               {create_function(fYABCOLORCONTROLGET);}
    break;

  case 483: /* function: tSPLITVIEW tGET string_expression ',' string_expression  */
                                                                            {create_function(fYABSPLITVIEWGET);}
    break;

  case 484: /* function: tSTACKVIEW tGET string_expression  */
                                                      {create_function(fYABSTACKVIEWGET);}
    break;

  case 485: /* function: tTABVIEW tGET string_expression  */
                                                    {create_function(fYABTABVIEWGET);}
    break;

  case 486: /* function: tDRAW tGET string_expression ',' string_expression  */
                                                       {create_function(fYABDRAWGET);}
    break;

  case 487: /* function: tDRAW tGET string_expression ',' string_expression ',' string_expression  */
                                                                             {create_function(fYABDRAWGETTEXT);}
    break;

  case 488: /* function: tDRAW tIMAGE expression ',' expression ',' string_expression ',' string_expression  */
                                                                                                       {create_function(fYABDRAWIMAGE);}
    break;

  case 489: /* function: tBFILESIZE '(' string_expression ')'  */
                                         {create_function(fYABBFILESIZE);}
    break;

  case 490: /* const: number  */
              {(yyval.fnum)=(yyvsp[0].fnum);}
    break;

  case 491: /* const: '+' number  */
               {(yyval.fnum)=(yyvsp[0].fnum);}
    break;

  case 492: /* const: '-' number  */
               {(yyval.fnum)=-(yyvsp[0].fnum);}
    break;

  case 493: /* number: tFNUM  */
              {(yyval.fnum)=(yyvsp[0].fnum);}
    break;

  case 494: /* number: tDIGITS  */
            {(yyval.fnum)=strtod((yyvsp[0].digits),NULL);}
    break;

  case 495: /* number: tHEXDIGITS  */
               {(yyval.fnum)=(double)strtoul((yyvsp[0].digits),NULL,16);}
    break;

  case 496: /* number: tBINDIGITS  */
               {(yyval.fnum)=(double)strtoul((yyvsp[0].digits),NULL,2);}
    break;

  case 497: /* symbol_or_lineno: tDIGITS  */
                          {(yyval.symbol)=my_strdup(dotify((yyvsp[0].digits),FALSE));}
    break;

  case 498: /* symbol_or_lineno: tSYMBOL  */
            {(yyval.symbol)=my_strdup(dotify((yyvsp[0].symbol),FALSE));}
    break;

  case 499: /* dimlist: tSYMBOL '(' call_list ')'  */
                                   {create_dim(dotify((yyvsp[-3].symbol),FALSE),'D');}
    break;

  case 500: /* dimlist: dimlist ',' tSYMBOL '(' call_list ')'  */
                                          {create_dim(dotify((yyvsp[-3].symbol),FALSE),'D');}
    break;

  case 501: /* dimlist: tSTRSYM '(' call_list ')'  */
                              {create_dim(dotify((yyvsp[-3].symbol),FALSE),'S');}
    break;

  case 502: /* dimlist: dimlist ',' tSTRSYM '(' call_list ')'  */
                                          {create_dim(dotify((yyvsp[-3].symbol),FALSE),'S');}
    break;

  case 503: /* function_or_array: tSYMBOL '(' call_list ')'  */
                                             {(yyval.symbol)=my_strdup(dotify((yyvsp[-3].symbol),FALSE));}
    break;

  case 504: /* stringfunction_or_array: tSTRSYM '(' call_list ')'  */
                                                   {(yyval.symbol)=my_strdup(dotify((yyvsp[-3].symbol),FALSE));}
    break;

  case 505: /* $@11: %empty  */
           {add_command(cPUSHFREE);}
    break;

  case 512: /* $@12: %empty  */
                                 {missing_endsub++;missing_endsub_line=yylineno;pushlabel();report_if_missing("can not define a function in a loop or an if-statement",FALSE);if (function_type!=ftNONE) {lyyerror(sERROR,"nested functions not allowed");YYABORT;}}
    break;

  case 513: /* $@13: %empty  */
                      {if (exported) create_subr_link((yyvsp[0].symbol)); create_label((yyvsp[0].symbol),cUSER_FUNCTION);
	               add_command(cPUSHSYMLIST);add_command(cCLEARSYMREFS);start_symref_chain();
		       create_count_params();}
    break;

  case 514: /* $@14: %empty  */
                          {create_require(stFREE);add_command(cPOP);}
    break;

  case 515: /* function_definition: export tSUB $@12 function_name $@13 '(' paramlist ')' $@14 statement_list endsub  */
               {add_command(cCLEARSYMREFS);end_symref_chain();add_command(cPOPSYMLIST);create_check_return_value(ftNONE,function_type);function_type=ftNONE;add_command(cRETURN_FROM_CALL);create_endfunction();poplabel();}
    break;

  case 516: /* endsub: tEOPROG  */
                {if (missing_endsub) {sprintf(string,"subroutine starting at line %d has seen no 'end sub' at end of program",missing_endsub_line);error_without_position(sERROR,string);} YYABORT;}
    break;

  case 517: /* endsub: tENDSUB  */
            {missing_endsub--;}
    break;

  case 518: /* function_name: tSYMBOL  */
                       {function_type=ftNUMBER;current_function=my_strdup(dotify((yyvsp[0].symbol),FALSE));(yyval.symbol)=my_strdup(dotify((yyvsp[0].symbol),FALSE));}
    break;

  case 519: /* function_name: tSTRSYM  */
            {function_type=ftSTRING;current_function=my_strdup(dotify((yyvsp[0].symbol),FALSE));(yyval.symbol)=my_strdup(dotify((yyvsp[0].symbol),FALSE));}
    break;

  case 520: /* export: %empty  */
                    {exported=FALSE;}
    break;

  case 521: /* export: tEXPORT  */
            {exported=TRUE;}
    break;

  case 522: /* export: tRUNTIME_CREATED_SUB  */
                         {exported=FALSE;}
    break;

  case 523: /* export: tRUNTIME_CREATED_SUB tEXPORT  */
                                 {exported=TRUE;}
    break;

  case 526: /* local_item: tSYMBOL  */
                    {create_makelocal(dotify((yyvsp[0].symbol),FALSE),syNUMBER);}
    break;

  case 527: /* local_item: tSTRSYM  */
            {create_makelocal(dotify((yyvsp[0].symbol),FALSE),sySTRING);}
    break;

  case 528: /* local_item: tSYMBOL '(' call_list ')'  */
                              {create_makelocal(dotify((yyvsp[-3].symbol),FALSE),syARRAY);create_dim(dotify((yyvsp[-3].symbol),FALSE),'d');}
    break;

  case 529: /* local_item: tSTRSYM '(' call_list ')'  */
                              {create_makelocal(dotify((yyvsp[-3].symbol),FALSE),syARRAY);create_dim(dotify((yyvsp[-3].symbol),FALSE),'s');}
    break;

  case 532: /* static_item: tSYMBOL  */
                     {create_makestatic(dotify((yyvsp[0].symbol),TRUE),syNUMBER);}
    break;

  case 533: /* static_item: tSTRSYM  */
            {create_makestatic(dotify((yyvsp[0].symbol),TRUE),sySTRING);}
    break;

  case 534: /* static_item: tSYMBOL '(' call_list ')'  */
                              {create_makestatic(dotify((yyvsp[-3].symbol),TRUE),syARRAY);create_dim(dotify((yyvsp[-3].symbol),TRUE),'D');}
    break;

  case 535: /* static_item: tSTRSYM '(' call_list ')'  */
                              {create_makestatic(dotify((yyvsp[-3].symbol),TRUE),syARRAY);create_dim(dotify((yyvsp[-3].symbol),TRUE),'S');}
    break;

  case 539: /* paramitem: tSYMBOL  */
                   {create_require(stNUMBER);create_makelocal(dotify((yyvsp[0].symbol),FALSE),syNUMBER);add_command_with_sym_and_diag(cPOPDBLSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 540: /* paramitem: tSTRSYM  */
            {create_require(stSTRING);create_makelocal(dotify((yyvsp[0].symbol),FALSE),sySTRING);add_command_with_sym_and_diag(cPOPSTRSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 541: /* paramitem: tSYMBOL '(' ')'  */
                    {create_require(stNUMBERARRAYREF);create_arraylink(dotify((yyvsp[-2].symbol),FALSE),stNUMBERARRAYREF);}
    break;

  case 542: /* paramitem: tSTRSYM '(' ')'  */
                    {create_require(stSTRINGARRAYREF);create_arraylink(dotify((yyvsp[-2].symbol),FALSE),stSTRINGARRAYREF);}
    break;

  case 543: /* $@15: %empty  */
               {loop_nesting++;add_command(cBEGIN_LOOP_MARK);missing_next++;missing_next_line=yylineno;}
    break;

  case 544: /* $@16: %empty  */
            {pushname(dotify((yyvsp[-1].symbol),FALSE)); /* will be used by next_symbol to check equality,NULL */
	     add_command(cRESETSKIPONCE);
	     add_command(cRESETSKIPONCE2);
	     pushgoto();add_command_with_switch_state(cCONTINUE_HERE);}
    break;

  case 545: /* $@17: %empty  */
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

  case 546: /* $@18: %empty  */
                         {
             swap();popgoto();poplabel();}
    break;

  case 547: /* for_loop: tFOR $@15 tSYMBOL tEQU $@16 expression tTO expression step_part $@17 statement_list $@18 next next_symbol  */
                           {add_command(cBREAK_HERE);add_command(cEND_LOOP_MARK);loop_nesting--;}
    break;

  case 548: /* next: tEOPROG  */
              {if (missing_next) {sprintf(string,"for-loop starting at line %d has seen no 'next' at end of program",missing_next_line);error_without_position(sERROR,string);} YYABORT;}
    break;

  case 549: /* next: tNEXT  */
          {missing_next--;}
    break;

  case 550: /* next: tENDIF  */
           {report_conflicting_close("a closing next is expected before endif",'e');}
    break;

  case 551: /* next: tWEND  */
          {report_conflicting_close("a closing next is expected before wend",'w');}
    break;

  case 552: /* next: tUNTIL  */
           {report_conflicting_close("a closing next is expected before until",'l');}
    break;

  case 553: /* next: tLOOP  */
          {report_conflicting_close("a closing next is expected before loop",'l');}
    break;

  case 554: /* step_part: %empty  */
           {create_pushdbl(1);}
    break;

  case 556: /* next_symbol: %empty  */
              {pop(stSTRING);}
    break;

  case 557: /* next_symbol: tSYMBOL  */
            {if (strcmp(pop(stSTRING)->pointer,dotify((yyvsp[0].symbol),FALSE))) 
             {lyyerror(sERROR,"'for' and 'next' do not match"); YYABORT;}
           }
    break;

  case 558: /* $@19: %empty  */
                                 {push_switch_id();add_command(cBEGIN_SWITCH_MARK);}
    break;

  case 559: /* switch_number_or_string: tSWITCH $@19 number_or_string sep_list case_list default tSEND  */
                                                                  {add_command(cBREAK_HERE);add_command(cPOP);add_command(cEND_SWITCH_MARK);pop_switch_id();}
    break;

  case 565: /* $@20: %empty  */
      {add_command(cSWITCH_COMPARE);add_command(cDECIDE);add_command(cNEXT_CASE);}
    break;

  case 566: /* case_list: case_list tCASE number_or_string $@20 statement_list  */
                                                                                                  {add_command(cNEXT_CASE_HERE);}
    break;

  case 568: /* $@21: %empty  */
                  {add_command(cNEXT_CASE_HERE);}
    break;

  case 570: /* $@22: %empty  */
             {loop_nesting++;add_command(cBEGIN_LOOP_MARK);add_command_with_switch_state(cCONTINUE_HERE);missing_loop++;missing_loop_line=yylineno;pushgoto();}
    break;

  case 572: /* loop: tEOPROG  */
              {if (missing_loop) {sprintf(string,"do-loop starting at at line %d has seen no 'loop' at end of program",missing_loop_line);error_without_position(sERROR,string);} YYABORT;}
    break;

  case 573: /* loop: tLOOP  */
          {missing_loop--;popgoto();add_command(cBREAK_HERE);add_command(cEND_LOOP_MARK);loop_nesting--;}
    break;

  case 574: /* loop: tENDIF  */
           {report_conflicting_close("a closing loop is expected before endif",'e');}
    break;

  case 575: /* loop: tWEND  */
          {report_conflicting_close("a closing loop is expected before wend",'w');}
    break;

  case 576: /* loop: tUNTIL  */
           {report_conflicting_close("a closing loop is expected before until",'l');}
    break;

  case 577: /* loop: tNEXT  */
          {report_conflicting_close("a closing loop is expected before next",'n');}
    break;

  case 578: /* $@23: %empty  */
                   {loop_nesting++;add_command(cBEGIN_LOOP_MARK);add_command_with_switch_state(cCONTINUE_HERE);missing_wend++;missing_wend_line=yylineno;pushgoto();}
    break;

  case 579: /* $@24: %empty  */
              {add_command(cDECIDE);
	      pushlabel();}
    break;

  case 581: /* wend: tEOPROG  */
              {if (missing_wend) {sprintf(string,"while-loop starting at line %d has seen no 'wend' at end of program",missing_wend_line);error_without_position(sERROR,string);} YYABORT;}
    break;

  case 582: /* wend: tWEND  */
          {missing_wend--;swap();popgoto();poplabel();add_command(cBREAK_HERE);add_command(cEND_LOOP_MARK);loop_nesting--;}
    break;

  case 583: /* $@25: %empty  */
                     {loop_nesting++;add_command(cBEGIN_LOOP_MARK);add_command_with_switch_state(cCONTINUE_HERE);missing_until++;missing_until_line=yylineno;pushgoto();}
    break;

  case 585: /* until: tEOPROG  */
               {if (missing_until) {sprintf(string,"repeat-loop starting at line %d has seen no 'until' at end of program",missing_until_line);error_without_position(sERROR,string);} YYABORT;}
    break;

  case 586: /* until: tUNTIL expression  */
                      {missing_until--;add_command(cDECIDE);popgoto();add_command(cBREAK_HERE);add_command(cEND_LOOP_MARK);loop_nesting--;}
    break;

  case 587: /* until: tENDIF  */
           {report_conflicting_close("a closing until is expected before endif",'e');}
    break;

  case 588: /* until: tWEND  */
          {report_conflicting_close("a closing until is expected before wend",'w');}
    break;

  case 589: /* until: tLOOP  */
          {report_conflicting_close("a closing until is expected before loop",'l');}
    break;

  case 590: /* until: tNEXT  */
          {report_conflicting_close("a closing until is expected before next",'n');}
    break;

  case 591: /* $@26: %empty  */
                          {add_command(cDECIDE);storelabel();pushlabel();}
    break;

  case 592: /* $@27: %empty  */
                 {missing_endif++;missing_endif_line=yylineno;}
    break;

  case 593: /* $@28: %empty  */
                                                                               {swap();matchgoto();swap();poplabel();}
    break;

  case 594: /* $@29: %empty  */
                     {poplabel();}
    break;

  case 596: /* endif: tEOPROG  */
               {if (missing_endif) {sprintf(string,"if-clause starting at line %d has seen no 'endif' (or 'fi') at end of program",missing_endif_line);error_without_position(sERROR,string);} YYABORT;}
    break;

  case 597: /* endif: tENDIF  */
           {missing_endif--;}
    break;

  case 598: /* endif: tWEND  */
          {report_conflicting_close("a closing endif is expected before wend",'w');}
    break;

  case 599: /* endif: tUNTIL  */
           {report_conflicting_close("a closing endif is expected before until",'l');}
    break;

  case 600: /* endif: tLOOP  */
          {report_conflicting_close("a closing endif is expected before loop",'l');}
    break;

  case 601: /* endif: tNEXT  */
          {report_conflicting_close("a closing endif is expected before next",'n');}
    break;

  case 602: /* $@30: %empty  */
                         {in_short_if++;add_command(cDECIDE);pushlabel();}
    break;

  case 604: /* end_of_if: tENDIF  */
                  {error(sERROR,"short if-statement (i.e. without 'then') does not allow 'endif'");}
    break;

  case 605: /* end_of_if: tIMPLICITENDIF  */
                   {poplabel();}
    break;

  case 609: /* $@31: %empty  */
        {add_command(cDECIDE);pushlabel();}
    break;

  case 610: /* $@32: %empty  */
        {swap();matchgoto();swap();poplabel();}
    break;

  case 615: /* $@33: %empty  */
              {add_command(cCHKPROMPT);}
    break;

  case 617: /* input: tSYMBOL  */
               {create_myread('d',tileol);add_command_with_sym_and_diag(cPOPDBLSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 618: /* input: tSYMBOL '(' call_list ')'  */
        {create_myread('d',tileol);create_doarray(dotify((yyvsp[-3].symbol),FALSE),ASSIGNARRAY);}
    break;

  case 619: /* input: tSTRSYM  */
            {create_myread('s',tileol);add_command_with_sym_and_diag(cPOPSTRSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 620: /* input: tSTRSYM '(' call_list ')'  */
        {create_myread('s',tileol);create_doarray(dotify((yyvsp[-3].symbol),FALSE),ASSIGNSTRINGARRAY);}
    break;

  case 623: /* readitem: tSYMBOL  */
                  {create_readdata('d');add_command_with_sym_and_diag(cPOPDBLSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 624: /* readitem: tSYMBOL '(' call_list ')'  */
    {create_readdata('d');create_doarray(dotify((yyvsp[-3].symbol),FALSE),ASSIGNARRAY);}
    break;

  case 625: /* readitem: tSTRSYM  */
            {create_readdata('s');add_command_with_sym_and_diag(cPOPSTRSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 626: /* readitem: tSTRSYM '(' call_list ')'  */
    {create_readdata('s');create_doarray(dotify((yyvsp[-3].symbol),FALSE),ASSIGNSTRINGARRAY);}
    break;

  case 627: /* datalist: tSTRING  */
                  {create_strdata((yyvsp[0].string));}
    break;

  case 628: /* datalist: const  */
          {create_dbldata((yyvsp[0].fnum));}
    break;

  case 629: /* datalist: datalist ',' tSTRING  */
                          {create_strdata((yyvsp[0].string));}
    break;

  case 630: /* datalist: datalist ',' const  */
                       {create_dbldata((yyvsp[0].fnum));}
    break;

  case 634: /* printlist: string_expression  */
                      {create_print('s');}
    break;

  case 635: /* printlist: printlist ',' string_expression  */
                                    {create_print('s');}
    break;

  case 636: /* using: %empty  */
       {create_print('d');}
    break;

  case 637: /* using: tUSING string_expression  */
                             {create_print('u');}
    break;

  case 638: /* using: tUSING '(' string_expression ',' string_expression ')'  */
                                                           {create_print('U');}
    break;

  case 639: /* $@34: %empty  */
                       {add_command_with_sym_and_diag(cPUSHDBLSYM,dotify((yyvsp[0].symbol),FALSE),NULL);create_pps(cPUSHSTREAM,1);}
    break;

  case 640: /* inputbody: '#' tSYMBOL $@34 inputlist  */
                                                                                                                               {create_pps(cPOPSTREAM,0);}
    break;

  case 641: /* $@35: %empty  */
                {create_pushdbl(atoi((yyvsp[0].digits)));create_pps(cPUSHSTREAM,1);}
    break;

  case 642: /* inputbody: '#' tDIGITS $@35 inputlist  */
                                                                                {create_pps(cPOPSTREAM,0);}
    break;

  case 643: /* $@36: %empty  */
                           {create_pps(cPUSHSTREAM,1);}
    break;

  case 644: /* inputbody: '#' '(' expression ')' $@36 inputlist  */
                                                                  {create_pps(cPOPSTREAM,0);}
    break;

  case 645: /* $@37: %empty  */
                                          {add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 646: /* inputbody: tAT '(' expression ',' expression ')' $@37 prompt inputlist  */
                                                                                                                                        {create_pps(cPOPSTREAM,0);}
    break;

  case 647: /* $@38: %empty  */
                                                   {add_command(cMOVE);create_colour(1);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 648: /* inputbody: tREVERSE tAT '(' expression ',' expression ')' $@38 prompt inputlist  */
                                                                                                                                                                  {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 649: /* $@39: %empty  */
                                                                            {add_command(cMOVE);create_colour(2);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 650: /* inputbody: tCOLOUR '(' string_expression ')' tAT '(' expression ',' expression ')' $@39 prompt inputlist  */
                                                                                                                                                                                           {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 651: /* $@40: %empty  */
                                                                                                   {add_command(cMOVE);create_colour(3);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 652: /* inputbody: tCOLOUR '(' string_expression ',' string_expression ')' tAT '(' expression ',' expression ')' $@40 prompt inputlist  */
                                                                                                                                                                                                                  {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 653: /* $@41: %empty  */
                                      {create_colour(2);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 654: /* inputbody: tCOLOUR '(' string_expression ')' $@41 prompt inputlist  */
                                                                                                                                  {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 655: /* $@42: %empty  */
                                                             {create_colour(3);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 656: /* inputbody: tCOLOUR '(' string_expression ',' string_expression ')' $@42 prompt inputlist  */
                                                                                                                                                         {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 657: /* $@43: %empty  */
                                                   {create_colour(1);add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 658: /* inputbody: tAT '(' expression ',' expression ')' tREVERSE $@43 prompt inputlist  */
                                                                                                                                                                  {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 659: /* $@44: %empty  */
                                                                            {create_colour(2);add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 660: /* inputbody: tAT '(' expression ',' expression ')' tCOLOUR '(' string_expression ')' $@44 prompt inputlist  */
                                                                                                                                                                                           {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 661: /* $@45: %empty  */
                                                                                                   {create_colour(3);add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 662: /* inputbody: tAT '(' expression ',' expression ')' tCOLOUR '(' string_expression ',' string_expression ')' $@45 prompt inputlist  */
                                                                                                                                                                                                                  {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 663: /* $@46: %empty  */
    {create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 664: /* inputbody: $@46 prompt inputlist  */
                                                                               {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 665: /* prompt: %empty  */
                    {create_pushstr("?");create_print('s');}
    break;

  case 666: /* prompt: tSTRING  */
            {create_pushstr((yyvsp[0].string));create_print('s');}
    break;

  case 667: /* printintro: %empty  */
                               {create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 668: /* printintro: '#' tSYMBOL  */
                {add_command_with_sym_and_diag(cPUSHDBLSYM,dotify((yyvsp[0].symbol),FALSE),NULL);create_pps(cPUSHSTREAM,0);}
    break;

  case 669: /* printintro: '#' tDIGITS  */
                {create_pushdbl(atoi((yyvsp[0].digits)));create_pps(cPUSHSTREAM,0);}
    break;

  case 670: /* printintro: '#' '(' expression ')'  */
                           {create_pps(cPUSHSTREAM,0);}
    break;

  case 671: /* printintro: tREVERSE  */
             {create_colour(1);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 672: /* printintro: tCOLOUR '(' string_expression ')'  */
                                      {create_colour(2);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 673: /* printintro: tCOLOUR '(' string_expression ',' string_expression ')'  */
                                                            {create_colour(3);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 674: /* printintro: tAT '(' expression ',' expression ')'  */
                                          {add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 675: /* printintro: tREVERSE tAT '(' expression ',' expression ')'  */
                                                   {add_command(cMOVE);create_colour(1);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 676: /* printintro: tCOLOUR '(' string_expression ')' tAT '(' expression ',' expression ')'  */
                                                                            {add_command(cMOVE);create_colour(2);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 677: /* printintro: tCOLOUR '(' string_expression ',' string_expression ')' tAT '(' expression ',' expression ')'  */
                                                                                                  {add_command(cMOVE);create_colour(3);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 678: /* printintro: tAT '(' expression ',' expression ')' tREVERSE  */
                                                   {create_colour(1);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);add_command(cMOVE);}
    break;

  case 679: /* printintro: tAT '(' expression ',' expression ')' tCOLOUR '(' string_expression ')'  */
                                                                            {create_colour(2);add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 680: /* printintro: tAT '(' expression ',' expression ')' tCOLOUR '(' string_expression ',' string_expression ')'  */
                                                                                                  {create_colour(3);add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 683: /* goto_list: symbol_or_lineno  */
                            {create_goto((function_type!=ftNONE)?dotify((yyvsp[0].symbol),TRUE):(yyvsp[0].symbol));add_command(cFINDNOP);}
    break;

  case 684: /* goto_list: goto_list ',' symbol_or_lineno  */
                                   {create_goto((function_type!=ftNONE)?dotify((yyvsp[0].symbol),TRUE):(yyvsp[0].symbol));add_command(cFINDNOP);}
    break;

  case 685: /* gosub_list: symbol_or_lineno  */
                             {create_gosub((function_type!=ftNONE)?dotify((yyvsp[0].symbol),TRUE):(yyvsp[0].symbol));add_command(cFINDNOP);}
    break;

  case 686: /* gosub_list: gosub_list ',' symbol_or_lineno  */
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

