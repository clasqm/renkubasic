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
  YYSYMBOL_tLOCALIZE = 172,                /* tLOCALIZE  */
  YYSYMBOL_tSOUND = 173,                   /* tSOUND  */
  YYSYMBOL_tMEDIASOUND = 174,              /* tMEDIASOUND  */
  YYSYMBOL_tLOUDNESS = 175,                /* tLOUDNESS  */
  YYSYMBOL_tPLAY = 176,                    /* tPLAY  */
  YYSYMBOL_tSTOP = 177,                    /* tSTOP  */
  YYSYMBOL_tPCWORKSPACES = 178,            /* tPCWORKSPACES  */
  YYSYMBOL_tSIN = 179,                     /* tSIN  */
  YYSYMBOL_tASIN = 180,                    /* tASIN  */
  YYSYMBOL_tCOS = 181,                     /* tCOS  */
  YYSYMBOL_tACOS = 182,                    /* tACOS  */
  YYSYMBOL_tTAN = 183,                     /* tTAN  */
  YYSYMBOL_tATAN = 184,                    /* tATAN  */
  YYSYMBOL_tEXP = 185,                     /* tEXP  */
  YYSYMBOL_tLOG = 186,                     /* tLOG  */
  YYSYMBOL_tSQRT = 187,                    /* tSQRT  */
  YYSYMBOL_tSQR = 188,                     /* tSQR  */
  YYSYMBOL_tMYEOF = 189,                   /* tMYEOF  */
  YYSYMBOL_tABS = 190,                     /* tABS  */
  YYSYMBOL_tSIG = 191,                     /* tSIG  */
  YYSYMBOL_tINT = 192,                     /* tINT  */
  YYSYMBOL_tCEIL = 193,                    /* tCEIL  */
  YYSYMBOL_tFLOOR = 194,                   /* tFLOOR  */
  YYSYMBOL_tFRAC = 195,                    /* tFRAC  */
  YYSYMBOL_tROUND = 196,                   /* tROUND  */
  YYSYMBOL_tMOD = 197,                     /* tMOD  */
  YYSYMBOL_tRAN = 198,                     /* tRAN  */
  YYSYMBOL_tVAL = 199,                     /* tVAL  */
  YYSYMBOL_tLEFT = 200,                    /* tLEFT  */
  YYSYMBOL_tRIGHT = 201,                   /* tRIGHT  */
  YYSYMBOL_tMID = 202,                     /* tMID  */
  YYSYMBOL_tLEN = 203,                     /* tLEN  */
  YYSYMBOL_tMIN = 204,                     /* tMIN  */
  YYSYMBOL_tMAX = 205,                     /* tMAX  */
  YYSYMBOL_tSTR = 206,                     /* tSTR  */
  YYSYMBOL_tINKEY = 207,                   /* tINKEY  */
  YYSYMBOL_tCHR = 208,                     /* tCHR  */
  YYSYMBOL_tASC = 209,                     /* tASC  */
  YYSYMBOL_tHEX = 210,                     /* tHEX  */
  YYSYMBOL_tDEC = 211,                     /* tDEC  */
  YYSYMBOL_tBIN = 212,                     /* tBIN  */
  YYSYMBOL_tUPPER = 213,                   /* tUPPER  */
  YYSYMBOL_tLOWER = 214,                   /* tLOWER  */
  YYSYMBOL_tMOUSEX = 215,                  /* tMOUSEX  */
  YYSYMBOL_tMOUSEY = 216,                  /* tMOUSEY  */
  YYSYMBOL_tMOUSEB = 217,                  /* tMOUSEB  */
  YYSYMBOL_tMOUSEMOD = 218,                /* tMOUSEMOD  */
  YYSYMBOL_tMOUSE = 219,                   /* tMOUSE  */
  YYSYMBOL_tKEYBOARD = 220,                /* tKEYBOARD  */
  YYSYMBOL_tTRIM = 221,                    /* tTRIM  */
  YYSYMBOL_tLTRIM = 222,                   /* tLTRIM  */
  YYSYMBOL_tRTRIM = 223,                   /* tRTRIM  */
  YYSYMBOL_tSTRING2 = 224,                 /* tSTRING2  */
  YYSYMBOL_tREPLACE = 225,                 /* tREPLACE  */
  YYSYMBOL_tSTR_REPLACE = 226,             /* tSTR_REPLACE  */
  YYSYMBOL_tINSTR = 227,                   /* tINSTR  */
  YYSYMBOL_tRINSTR = 228,                  /* tRINSTR  */
  YYSYMBOL_tCHOMP = 229,                   /* tCHOMP  */
  YYSYMBOL_tSYSTEM = 230,                  /* tSYSTEM  */
  YYSYMBOL_tSYSTEM2 = 231,                 /* tSYSTEM2  */
  YYSYMBOL_tPEEK = 232,                    /* tPEEK  */
  YYSYMBOL_tPEEK2 = 233,                   /* tPEEK2  */
  YYSYMBOL_tPOKE = 234,                    /* tPOKE  */
  YYSYMBOL_tFRNFN_CALL = 235,              /* tFRNFN_CALL  */
  YYSYMBOL_tFRNFN_CALL2 = 236,             /* tFRNFN_CALL2  */
  YYSYMBOL_tFRNFN_SIZE = 237,              /* tFRNFN_SIZE  */
  YYSYMBOL_tFRNBF_ALLOC = 238,             /* tFRNBF_ALLOC  */
  YYSYMBOL_tFRNBF_FREE = 239,              /* tFRNBF_FREE  */
  YYSYMBOL_tFRNBF_SIZE = 240,              /* tFRNBF_SIZE  */
  YYSYMBOL_tFRNBF_DUMP = 241,              /* tFRNBF_DUMP  */
  YYSYMBOL_tFRNBF_SET = 242,               /* tFRNBF_SET  */
  YYSYMBOL_tFRNBF_GET = 243,               /* tFRNBF_GET  */
  YYSYMBOL_tFRNBF_GET2 = 244,              /* tFRNBF_GET2  */
  YYSYMBOL_tFRNBF_GET_BUFFER = 245,        /* tFRNBF_GET_BUFFER  */
  YYSYMBOL_tFRNBF_SET_BUFFER = 246,        /* tFRNBF_SET_BUFFER  */
  YYSYMBOL_tDATE = 247,                    /* tDATE  */
  YYSYMBOL_tTIME = 248,                    /* tTIME  */
  YYSYMBOL_tTOKEN = 249,                   /* tTOKEN  */
  YYSYMBOL_tTOKENALT = 250,                /* tTOKENALT  */
  YYSYMBOL_tSPLIT = 251,                   /* tSPLIT  */
  YYSYMBOL_tSPLITALT = 252,                /* tSPLITALT  */
  YYSYMBOL_tGLOB = 253,                    /* tGLOB  */
  YYSYMBOL_tSTART_PROGRAM = 254,           /* tSTART_PROGRAM  */
  YYSYMBOL_tSTART_EXPRESSION = 255,        /* tSTART_EXPRESSION  */
  YYSYMBOL_tSTART_STRING_EXPRESSION = 256, /* tSTART_STRING_EXPRESSION  */
  YYSYMBOL_tSTART_ASSIGNMENT = 257,        /* tSTART_ASSIGNMENT  */
  YYSYMBOL_tSTART_FUNCTION_DEFINITION = 258, /* tSTART_FUNCTION_DEFINITION  */
  YYSYMBOL_tEVAL = 259,                    /* tEVAL  */
  YYSYMBOL_tEVAL2 = 260,                   /* tEVAL2  */
  YYSYMBOL_tARGUMENT = 261,                /* tARGUMENT  */
  YYSYMBOL_262_ = 262,                     /* '-'  */
  YYSYMBOL_263_ = 263,                     /* '+'  */
  YYSYMBOL_264_ = 264,                     /* '*'  */
  YYSYMBOL_265_ = 265,                     /* '/'  */
  YYSYMBOL_UMINUS = 266,                   /* UMINUS  */
  YYSYMBOL_267_ = 267,                     /* ';'  */
  YYSYMBOL_268_ = 268,                     /* ','  */
  YYSYMBOL_269_ = 269,                     /* '('  */
  YYSYMBOL_270_ = 270,                     /* ')'  */
  YYSYMBOL_271_ = 271,                     /* '#'  */
  YYSYMBOL_YYACCEPT = 272,                 /* $accept  */
  YYSYMBOL_program_or_expression = 273,    /* program_or_expression  */
  YYSYMBOL_program = 274,                  /* program  */
  YYSYMBOL_statement_list = 275,           /* statement_list  */
  YYSYMBOL_276_1 = 276,                    /* $@1  */
  YYSYMBOL_277_2 = 277,                    /* $@2  */
  YYSYMBOL_assignment = 278,               /* assignment  */
  YYSYMBOL_statement = 279,                /* statement  */
  YYSYMBOL_280_3 = 280,                    /* $@3  */
  YYSYMBOL_281_4 = 281,                    /* $@4  */
  YYSYMBOL_282_5 = 282,                    /* $@5  */
  YYSYMBOL_283_6 = 283,                    /* $@6  */
  YYSYMBOL_284_7 = 284,                    /* $@7  */
  YYSYMBOL_285_8 = 285,                    /* $@8  */
  YYSYMBOL_clear_fill_clause = 286,        /* clear_fill_clause  */
  YYSYMBOL_string_assignment = 287,        /* string_assignment  */
  YYSYMBOL_to = 288,                       /* to  */
  YYSYMBOL_open_clause = 289,              /* open_clause  */
  YYSYMBOL_seek_clause = 290,              /* seek_clause  */
  YYSYMBOL_string_scalar_or_array = 291,   /* string_scalar_or_array  */
  YYSYMBOL_string_expression = 292,        /* string_expression  */
  YYSYMBOL_string_function = 293,          /* string_function  */
  YYSYMBOL_number_assignment = 294,        /* number_assignment  */
  YYSYMBOL_expression = 295,               /* expression  */
  YYSYMBOL_296_9 = 296,                    /* $@9  */
  YYSYMBOL_297_10 = 297,                   /* $@10  */
  YYSYMBOL_arrayref = 298,                 /* arrayref  */
  YYSYMBOL_string_arrayref = 299,          /* string_arrayref  */
  YYSYMBOL_coordinates = 300,              /* coordinates  */
  YYSYMBOL_function = 301,                 /* function  */
  YYSYMBOL_const = 302,                    /* const  */
  YYSYMBOL_number = 303,                   /* number  */
  YYSYMBOL_symbol_or_lineno = 304,         /* symbol_or_lineno  */
  YYSYMBOL_dimlist = 305,                  /* dimlist  */
  YYSYMBOL_function_or_array = 306,        /* function_or_array  */
  YYSYMBOL_stringfunction_or_array = 307,  /* stringfunction_or_array  */
  YYSYMBOL_call_list = 308,                /* call_list  */
  YYSYMBOL_309_11 = 309,                   /* $@11  */
  YYSYMBOL_calls = 310,                    /* calls  */
  YYSYMBOL_call_item = 311,                /* call_item  */
  YYSYMBOL_function_definition = 312,      /* function_definition  */
  YYSYMBOL_313_12 = 313,                   /* $@12  */
  YYSYMBOL_314_13 = 314,                   /* $@13  */
  YYSYMBOL_315_14 = 315,                   /* $@14  */
  YYSYMBOL_endsub = 316,                   /* endsub  */
  YYSYMBOL_function_name = 317,            /* function_name  */
  YYSYMBOL_export = 318,                   /* export  */
  YYSYMBOL_local_list = 319,               /* local_list  */
  YYSYMBOL_local_item = 320,               /* local_item  */
  YYSYMBOL_static_list = 321,              /* static_list  */
  YYSYMBOL_static_item = 322,              /* static_item  */
  YYSYMBOL_paramlist = 323,                /* paramlist  */
  YYSYMBOL_paramitem = 324,                /* paramitem  */
  YYSYMBOL_for_loop = 325,                 /* for_loop  */
  YYSYMBOL_326_15 = 326,                   /* $@15  */
  YYSYMBOL_327_16 = 327,                   /* $@16  */
  YYSYMBOL_328_17 = 328,                   /* $@17  */
  YYSYMBOL_329_18 = 329,                   /* $@18  */
  YYSYMBOL_next = 330,                     /* next  */
  YYSYMBOL_step_part = 331,                /* step_part  */
  YYSYMBOL_next_symbol = 332,              /* next_symbol  */
  YYSYMBOL_switch_number_or_string = 333,  /* switch_number_or_string  */
  YYSYMBOL_334_19 = 334,                   /* $@19  */
  YYSYMBOL_sep_list = 335,                 /* sep_list  */
  YYSYMBOL_number_or_string = 336,         /* number_or_string  */
  YYSYMBOL_case_list = 337,                /* case_list  */
  YYSYMBOL_338_20 = 338,                   /* $@20  */
  YYSYMBOL_default = 339,                  /* default  */
  YYSYMBOL_340_21 = 340,                   /* $@21  */
  YYSYMBOL_do_loop = 341,                  /* do_loop  */
  YYSYMBOL_342_22 = 342,                   /* $@22  */
  YYSYMBOL_loop = 343,                     /* loop  */
  YYSYMBOL_while_loop = 344,               /* while_loop  */
  YYSYMBOL_345_23 = 345,                   /* $@23  */
  YYSYMBOL_346_24 = 346,                   /* $@24  */
  YYSYMBOL_wend = 347,                     /* wend  */
  YYSYMBOL_repeat_loop = 348,              /* repeat_loop  */
  YYSYMBOL_349_25 = 349,                   /* $@25  */
  YYSYMBOL_until = 350,                    /* until  */
  YYSYMBOL_if_clause = 351,                /* if_clause  */
  YYSYMBOL_352_26 = 352,                   /* $@26  */
  YYSYMBOL_353_27 = 353,                   /* $@27  */
  YYSYMBOL_354_28 = 354,                   /* $@28  */
  YYSYMBOL_355_29 = 355,                   /* $@29  */
  YYSYMBOL_endif = 356,                    /* endif  */
  YYSYMBOL_short_if = 357,                 /* short_if  */
  YYSYMBOL_358_30 = 358,                   /* $@30  */
  YYSYMBOL_end_of_if = 359,                /* end_of_if  */
  YYSYMBOL_else_part = 360,                /* else_part  */
  YYSYMBOL_elsif_part = 361,               /* elsif_part  */
  YYSYMBOL_362_31 = 362,                   /* $@31  */
  YYSYMBOL_363_32 = 363,                   /* $@32  */
  YYSYMBOL_maybe_then = 364,               /* maybe_then  */
  YYSYMBOL_inputlist = 365,                /* inputlist  */
  YYSYMBOL_366_33 = 366,                   /* $@33  */
  YYSYMBOL_input = 367,                    /* input  */
  YYSYMBOL_readlist = 368,                 /* readlist  */
  YYSYMBOL_readitem = 369,                 /* readitem  */
  YYSYMBOL_datalist = 370,                 /* datalist  */
  YYSYMBOL_printlist = 371,                /* printlist  */
  YYSYMBOL_using = 372,                    /* using  */
  YYSYMBOL_inputbody = 373,                /* inputbody  */
  YYSYMBOL_374_34 = 374,                   /* $@34  */
  YYSYMBOL_375_35 = 375,                   /* $@35  */
  YYSYMBOL_376_36 = 376,                   /* $@36  */
  YYSYMBOL_377_37 = 377,                   /* $@37  */
  YYSYMBOL_378_38 = 378,                   /* $@38  */
  YYSYMBOL_379_39 = 379,                   /* $@39  */
  YYSYMBOL_380_40 = 380,                   /* $@40  */
  YYSYMBOL_381_41 = 381,                   /* $@41  */
  YYSYMBOL_382_42 = 382,                   /* $@42  */
  YYSYMBOL_383_43 = 383,                   /* $@43  */
  YYSYMBOL_384_44 = 384,                   /* $@44  */
  YYSYMBOL_385_45 = 385,                   /* $@45  */
  YYSYMBOL_386_46 = 386,                   /* $@46  */
  YYSYMBOL_prompt = 387,                   /* prompt  */
  YYSYMBOL_printintro = 388,               /* printintro  */
  YYSYMBOL_hashed_number = 389,            /* hashed_number  */
  YYSYMBOL_goto_list = 390,                /* goto_list  */
  YYSYMBOL_gosub_list = 391                /* gosub_list  */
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
#define YYFINAL  267
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   17238

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  272
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  120
/* YYNRULES -- Number of rules.  */
#define YYNRULES  674
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  2146

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   517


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
       2,     2,     2,     2,     2,   271,     2,     2,     2,     2,
     269,   270,   264,   263,   268,   262,     2,   265,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,   267,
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
     255,   256,   257,   258,   259,   260,   261,   266
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,   250,   250,   251,   252,   253,   254,   257,   260,   261,
     261,   261,   264,   265,   266,   267,   270,   271,   272,   273,
     274,   275,   276,   277,   278,   279,   280,   281,   282,   283,
     284,   285,   285,   286,   286,   287,   288,   289,   290,   291,
     292,   293,   293,   295,   295,   297,   298,   299,   300,   301,
     302,   303,   304,   305,   306,   307,   307,   308,   308,   309,
     310,   311,   312,   313,   314,   315,   316,   317,   325,   326,
     327,   328,   329,   331,   332,   333,   334,   335,   336,   337,
     338,   339,   340,   341,   342,   343,   344,   345,   346,   347,
     348,   349,   350,   351,   352,   357,   358,   359,   360,   361,
     362,   363,   364,   365,   366,   367,   368,   369,   370,   371,
     372,   373,   374,   375,   376,   377,   378,   379,   380,   381,
     385,   386,   390,   391,   392,   393,   394,   395,   396,   397,
     398,   399,   400,   401,   402,   403,   404,   405,   406,   407,
     408,   409,   410,   411,   412,   413,   414,   415,   416,   417,
     418,   419,   420,   421,   422,   423,   424,   425,   426,   427,
     428,   429,   430,   431,   432,   433,   434,   435,   436,   437,
     438,   439,   440,   441,   442,   443,   447,   448,   449,   450,
     451,   452,   453,   454,   455,   456,   457,   458,   459,   460,
     461,   462,   463,   464,   465,   466,   467,   468,   469,   470,
     471,   472,   473,   474,   475,   476,   477,   478,   479,   480,
     481,   482,   483,   484,   485,   486,   487,   488,   489,   490,
     491,   492,   493,   494,   495,   496,   497,   498,   499,   500,
     501,   502,   503,   504,   505,   506,   507,   508,   510,   511,
     512,   513,   514,   515,   516,   517,   518,   519,   520,   521,
     522,   526,   527,   528,   529,   530,   534,   535,   536,   537,
     538,   539,   542,   543,   546,   547,   548,   549,   550,   553,
     554,   557,   558,   561,   562,   563,   564,   565,   566,   569,
     570,   571,   572,   573,   574,   575,   576,   577,   578,   579,
     580,   581,   582,   583,   584,   585,   586,   587,   588,   589,
     590,   591,   592,   593,   594,   595,   596,   597,   598,   599,
     602,   603,   606,   614,   618,   619,   620,   621,   622,   623,
     624,   625,   626,   627,   631,   636,   637,   638,   639,   640,
     641,   642,   643,   644,   645,   646,   647,   648,   649,   650,
     651,   654,   655,   658,   658,   659,   659,   660,   661,   662,
     663,   664,   665,   666,   667,   668,   669,   670,   671,   672,
     673,   674,   675,   676,   677,   678,   679,   680,   681,   682,
     683,   684,   685,   686,   687,   688,   689,   690,   691,   694,
     697,   700,   703,   704,   705,   706,   707,   708,   709,   710,
     711,   712,   713,   714,   715,   716,   717,   718,   719,   720,
     721,   722,   723,   724,   725,   726,   727,   728,   729,   730,
     731,   732,   733,   734,   735,   736,   737,   738,   739,   740,
     741,   742,   743,   744,   745,   746,   747,   748,   749,   750,
     751,   752,   753,   754,   755,   756,   757,   758,   759,   760,
     761,   762,   763,   764,   765,   766,   767,   768,   769,   770,
     771,   772,   773,   776,   777,   778,   781,   785,   786,   787,
     788,   791,   792,   793,   794,   795,   796,   797,   798,   799,
     800,   801,   802,   803,   804,   805,   806,   807,   810,   811,
     812,   815,   816,   817,   818,   821,   822,   825,   826,   827,
     828,   831,   834,   837,   837,   840,   841,   842,   845,   846,
     849,   850,   853,   849,   858,   859,   862,   863,   866,   867,
     868,   869,   872,   873,   876,   877,   878,   879,   882,   883,
     886,   887,   888,   889,   892,   893,   894,   897,   898,   899,
     900,   903,   904,   909,   924,   903,   929,   930,   931,   932,
     933,   934,   937,   938,   941,   942,   947,   947,   951,   952,
     955,   956,   960,   962,   961,   966,   967,   967,   971,   971,
     977,   978,   979,   980,   981,   982,   986,   987,   986,   993,
     994,   998,   998,  1003,  1004,  1005,  1006,  1007,  1008,  1011,
    1012,  1012,  1014,  1011,  1018,  1019,  1020,  1021,  1022,  1023,
    1026,  1026,  1031,  1032,  1035,  1036,  1039,  1041,  1043,  1040,
    1047,  1048,  1051,  1052,  1052,  1055,  1056,  1058,  1059,  1063,
    1064,  1067,  1068,  1070,  1071,  1075,  1076,  1077,  1078,  1081,
    1082,  1083,  1084,  1085,  1088,  1089,  1090,  1093,  1093,  1094,
    1094,  1095,  1095,  1096,  1096,  1097,  1097,  1098,  1098,  1099,
    1099,  1100,  1100,  1101,  1101,  1102,  1102,  1103,  1103,  1104,
    1104,  1105,  1105,  1108,  1109,  1112,  1113,  1114,  1115,  1116,
    1117,  1118,  1119,  1120,  1121,  1122,  1123,  1124,  1125,  1128,
    1129,  1131,  1132,  1135,  1136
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
  "tIMAGE", "tALERT", "tFILEPANEL", "tPOPUPMENU", "tLOCALIZE", "tSOUND",
  "tMEDIASOUND", "tLOUDNESS", "tPLAY", "tSTOP", "tPCWORKSPACES", "tSIN",
  "tASIN", "tCOS", "tACOS", "tTAN", "tATAN", "tEXP", "tLOG", "tSQRT",
  "tSQR", "tMYEOF", "tABS", "tSIG", "tINT", "tCEIL", "tFLOOR", "tFRAC",
  "tROUND", "tMOD", "tRAN", "tVAL", "tLEFT", "tRIGHT", "tMID", "tLEN",
  "tMIN", "tMAX", "tSTR", "tINKEY", "tCHR", "tASC", "tHEX", "tDEC", "tBIN",
  "tUPPER", "tLOWER", "tMOUSEX", "tMOUSEY", "tMOUSEB", "tMOUSEMOD",
  "tMOUSE", "tKEYBOARD", "tTRIM", "tLTRIM", "tRTRIM", "tSTRING2",
  "tREPLACE", "tSTR_REPLACE", "tINSTR", "tRINSTR", "tCHOMP", "tSYSTEM",
  "tSYSTEM2", "tPEEK", "tPEEK2", "tPOKE", "tFRNFN_CALL", "tFRNFN_CALL2",
  "tFRNFN_SIZE", "tFRNBF_ALLOC", "tFRNBF_FREE", "tFRNBF_SIZE",
  "tFRNBF_DUMP", "tFRNBF_SET", "tFRNBF_GET", "tFRNBF_GET2",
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

#define YYPACT_NINF (-1678)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-580)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
     293, 14584, 11890, 13955,    41,    54,    40,   -58,   -56, -1678,
   -1678, -1678, -1678, -1678,   172,   172,   172,  8734, -1678, -1678,
   -1678, 13955, -1678, -1678, 13955,    84,    72, -1678, -1678, -1678,
   11890,    -2, -1678, 11890,    92, -1678, 11890, 11890, 11890,   356,
      17,   172,  3888,  2476,  4490,   667, 11890,  7682,  8997,   403,
     -33, 11890, -1678,   135, 13955, 13955, 13955,    36,  6893,   136,
   11890, 11890,  9260,  9523,  7945,  6367, 11890,  7156,  9786, 10049,
   12697, 13955, 13955,   -38,  7419, 10312, 10575, 10838, 11890, 11890,
    6104,  6630,  5578,  5841, 11101, 11364, 12829, 12975, 13107,   -41,
     -25,  8208, 13955, 13253,   -67,   -13,    57,   -92,   -78,   -70,
      21,    32,  4490, 13955, 13955, 13955, -1678,   173, -1678, -1678,
      74, -1678, -1678, -1678, -1678,   156,   169, -1678,   236, -1678,
   -1678, -1678, -1678, -1678, -1678, -1678, -1678,    35,   104, -1678,
   -1678, -1678, -1678,   117,   121,   125,   129, 11890,   139,   141,
     143,   154,   177,   179,   137,   196,   200,   254,   267,   159,
     -90,   269,   -52,   -46,   215,   246,   284,   -48,   -19,    -9,
      68,   294,   449,   102,   185,   338, -1678,   127, 13955, 11890,
     440,   515,   583, -1678,   435,   437,   441,   443,   484,   492,
     527,   533,   537,   568,   571,   572,   582,   607,   623,   625,
     627,   637,   638,   649,   671,   672,   683,   684,   693,   718,
     729,   730,   745,   752,   753,   754,   755,   756,   769,   770,
     772,   793,   794,   806,   575,   652,   812,   815,   824,   825,
     838,   840,   850,   852,   864,   865,   875,   885,   893,   906,
     926,   938,   941,   942,   974,   975,   985,   986,   987,   997,
     998,   999,  1007,  1013,  1020,  1023,  1033, 11890, 11890,   114,
   -1678,   400, -1678, -1678, -1678, -1678,   681,   704,   727,   751,
     762, 13955,   -30,   688,   156,   169,   831, -1678, 11890, -1678,
   13955, -1678,   810, 11890, 14352, -1678, -1678, -1678, -1678, -1678,
     421,   606,   463,   475,   700, -1678, 11890, -1678,   700, -1678,
   -1678, 11890, 14352,   559,  1036,   930,  1037,     3, 11890,    14,
     114,  1175,  1046,  1077,   863,  1175,   114,   862,   114,  2354,
    1081,  1083,   873, -1678, -1678,  1000,  1000, -1678, -1678,   957,
   -1678,  8471, 13955, 11890,    87,  1175,   973,   137, -1678, -1678,
   -1678,   995, 11890, 13955, 13955, 13955, 13955,  3123, -1678, 11890,
   -1678,    -4, 13955,  1088, -1678, -1678, 11890, 11627, -1678, -1678,
    1175, -1678, -1678,   700,    -6,    -6, -1678, 13955, 13955, 13955,
      -4, 11890, 11890, 11890, 11890, 11890, 11890, 11890, 13955, 13955,
   11890, 11890, 11890, 11890, 11890,    -4,    -4, 13955,  1095, 13955,
    1097, 13955, 13955,    -4, 13955, 13955, 13955, 13955,    -4,  1098,
   13955, 13955, 13955,    -4, 13955,    -4, 13955,  1107, 13955,     2,
       5,    24, 13955, 13955, 13955, 13955, 13955,    -4, 13955,    -4,
   13955,    -4, 13955,    -4,    -4,    -4, 13955, 13955, 13955, 13955,
   13955,    -4, 13955, 13955, 13955, 13955,    -4, 13955, 13955, 13955,
   13955, 13955, 13955, 13955,    -4, 13955, 13955, 13955, 13385, 13955,
   13955,    -4, 13955,  1109, 13955,  1117, 13955,    66, 13955,   259,
   13955,   333, 13955, 13955, 13955, 13955, 13955, 12610,   405, -1678,
     700, 11890, 11890, 11890, 11890,  1299,  1299,  1299,  4774, 13955,
     470,  1118,   700,   686,   737, -1678,  1306, 11890, 11890, 11890,
   11890, 13955, -1678, -1678, -1678, 11890, 11890,  1246, 11890, 11890,
   11890, 11890,  4221,  4490, 13955, -1678,   491,   491, 11890, 11890,
   13955, 13955, 11890, 13955, 13955, 13955, 13955, 13955, 13955, 13955,
   13955, 13955, 13955, 13955, 13955, 13955, 13955, 13955, 13955, 13955,
   13955, 13531, 13955, 13955, 13955,  1129, -1678, 13955,  1135,  1141,
     747,  1128, 13955, 13955, -1678, 11890, 11890, 11890, 11890, 11890,
   11890, 11890, 11890, 11890, 11890,  4490, 11890, 11890, 11890, 11890,
   11890, 11890, 11890, 11890,  5042, 13955, 13955, 13955, 13955, 13955,
   11890, 11890, 11890,  5310, 11890, 13955, 11890, 13955, 11890, 13955,
   13955, 12141, 12273, 12419, 12551, 13955, 13955, 13955, 13955, 13955,
   11890, 13955, 13955, 13955, 13955, 13955, 13955, 13955,  4490, 13955,
   -1678, -1678, 13955, 11890, 13955, 13955, 13955, 13955, 13955,  1136,
    1138, 13955,  1299, 13955,  1299, 13955, 13955, 13955,  1337,   122,
    1015, 13955, 13955, 13955, 13955, 13955, 13955, 13955, 13955, -1678,
   -1678, -1678, 11890, 11890, 11890, 11890, 11890, 11890, 11890, 11890,
   11890, 11890, 11890, 11890,  -175, -1678, -1678, -1678,  1175,  1142,
     700,  1152,  1357,  1175,   245, -1678, -1678, -1678, -1678,  1167,
    1185,  1187, -1678,  1192,  1195,  1197, -1678,   114,  1175,  1206,
   -1678,   114,  1175,  1432,   331,  1438, 14352, 11890,  1216, 13955,
   -1678, -1678, 11890,   114,   696,   320,  1243,  1446,  1245,     9,
   -1678,  1496, -1678, -1678,   615, 11890, 11890, -1678, -1678,   356,
   -1678, -1678,    34, 12755,   700,  1175,   563, 13677, 11890,    -4,
     700,   700,   700,   748, 11890, -1678,    14, -1678, -1678, 11890,
     749, 13955, -1678, 11890,    -4, 11890, 11890,   700,   700,   787,
   11890,  1247,    -4,  1253,    -4,  1254,    -4,    -4,   788,   700,
    1265,  1267,    -4,    -4, 12888, 11890, 11890,   789, 13955,   790,
   13955,   700,   791, 11890,   797,   700,   798,   814, 11890, 13955,
     833,   837,   845, 11890,   848, 11890,   855, 13955,   880, 11890,
   13955, 13955,   882,   884,   888,   908,   909, 11890,   910, 11890,
     911, 11890,   922, 11890, 11890, 11890,   700,   923,   925,   700,
     945, 11890,   700,   994,  1001,  1002, 11890,   700,  1025,  1027,
     700,  1028,  1035,  1062, 11890,  1069,   700,  1070, 13955,  1071,
    1072,  1073, 11890,  1079, 13955,  1080, 13955,  1090, 13955,  1113,
   13955,  1115, 13955,   700,  1125,  1126,  1137,   700, 11890, 13955,
    1175,  1175,  1175,  1175,  1268,  1289,  1298,  1300, -1678,  1297,
    -126, 11890, 11890, 11890, 11890, -1678,  1301,    -4,    -4,  1175,
     700,   725,  1266,  1295, 13033, 13311,  1396, 13596, 13735, 13881,
    1348,    99,  1308,  1355,  1139,  1320,  1326,  1375,  1382,  1317,
    1353,    -4, 14014,  1161,  1162, 14159,    11,   700,   700,   700,
     700,   700,  1163,   700,   700,   700,  1165,   700,   700,  1179,
     700,   700,  1181,   700, 13955,   700,  1183,   700,  1190, 13955,
      39, 13955, 13955, 13955, 13955,  1213,   700,  1416,  1453,  1468,
    1625,  1858,   584,  1941,   713,  2035,  2081,  1385,  2096,  2111,
    2694,  2730,  2767,  2939,  2971, 14498, -1678,  3016,    55,  1214,
    1215,  1235,   101, 14730, 14811,   134,   956, -1678,  3032,  3070,
     168,  3086,    83,  3108,   262,   265, -1678,   327, -1678,   336,
   -1678,   354, -1678,   355,   700,   700,   358,   493,   511, 14933,
    1250,  1284,  1285,  1286,   512,   528,   529,   148,  1403,    89,
    1404,  1405,   530,  3147,   534,   100,  1287,  1288,  1309, -1678,
   -1678,  1312,  -123,  1315,   -36,  1316,   545,   548, -1678, -1678,
     700,   700,   700,   700,   700,   700,   700, -1678, 11890, 11890,
    1156,    51,   996,   -27,   569,   222,   -62, -1678,   -49,   -49,
    1337,  1337, -1678, -1678, -1678, 14352, -1678, -1678, 11890, -1678,
   -1678, -1678, -1678,   172,   172, -1678, -1678,   463, -1678, -1678,
     475, 11890, -1678,  1610, -1678, -1678, -1678, -1678, -1678, -1678,
   -1678, -1678,   602, 14956, 11890,   191,  3402, 14101, -1678, -1678,
   11890, 11890,  1413, 13955, -1678, -1678, 11890, -1678,   739,  1415,
    1421,  1414,  1423, 14993, 15014,  1424,  1443, -1678, -1678, -1678,
   11890,  1586,  1608, -1678,  1319, 15029, 11890, 13955,  1175, -1678,
   -1678, 13955,  1323, -1678, 11890, 15044, 15059, 13955,  1442, 13955,
   11890, 11890, 11890, 13955, 11890, 11890, 11890, 11890, 11890, 11890,
   11890, 11890,  1458,  1459, 11890,  1325, 11890,  1329, 11890,  1460,
   13955, 13955, 13955,  1467,  1333, 13955, 13955, 11890,  1474, 13955,
    1484, 11890,  1335, 13955, 15074,   700,   700, 13955, 13955, 11890,
   13955, 11890,  1488, 13955,  1492, 13955,  1498, 11890,  1502,  1530,
    1534, 11890, 11890, 11890,  1538, 13955, 11890, 11890,  1547, 13955,
   11890, 13955, 13955, 11890,  1553, 13955, 11890,  1336, 11890, 13955,
   11890,  1556, 13955,  1342, 11890,  1343, 11890,  1351, 13955,  1352,
   13955,  1359, 13955, 13955, 13955, 15089,  1366, -1678, 11890, 11890,
   11890, -1678, -1678,   114,  1175,   114,  1175, 15104, 15136, 14352,
   11890, 11890, 11890, -1678, -1678, -1678, -1678, -1678, 11890, 11890,
   -1678, 11890, 11890, 11890, -1678, 13955, -1678, 13823, -1678, 13955,
    1571,  1590, -1678, -1678, 11890, 11890, 11890, 11890, 13955, 13955,
   11890, -1678, 13955, 11890, 11890, 11890,   700, 11890, 13955,   549,
   -1678,  1369,  1370,  1372,  1373, 11890, -1678, -1678, -1678, -1678,
   -1678, 11890, -1678, -1678, 11890, -1678, -1678, -1678, -1678, -1678,
   -1678, -1678, -1678, -1678, -1678, -1678, 11890, -1678, -1678, 11890,
   11890, 11890, -1678, 11890, 11890, -1678, 13955, -1678, -1678, -1678,
   -1678, -1678, 11890, -1678, -1678, -1678, -1678, -1678, -1678, -1678,
   -1678, -1678, -1678, -1678, 13955, 13955, 13955, 13955, 13955, -1678,
   -1678, -1678, -1678, -1678, 13955, -1678, -1678, -1678, -1678, -1678,
   -1678, 11890, -1678, 11890, 11890, 11890,  1879, 13955, -1678,  1879,
   13955, -1678, 13955, -1678, -1678,  1246,   919, 11890,    64,  1175,
   -1678,  1624, -1678,  1638,  1643,  1650, -1678,  1653,  1654, -1678,
   -1678, -1678,   632, 14352, -1678, -1678, -1678, 11890, 15159, 13955,
    1868, -1678, 13955,   700,   114,   696, 15174, 11890,   220,   739,
     739,  3419,  1658,  1667, -1678,  1679, -1678, -1678, -1678, -1678,
   11890, 11890, -1678, -1678, 15196,  4490,  4490, 13955, 13955,  1685,
    1376,   700, 13955, -1678, 11890, 11890,  1379, 13955,   700,  1687,
   15307,    -4,  1380,  1703,    -4,   114, 15339, 15377, 15399,    -4,
    1704, 15414, 13955, 13955,  1175, 13955,  1175, 13955,   114,  1175,
   13955,  1383,   700,   700, 13955, 13955,  1386,  1399,   567,  1175,
   13955,  1400, 13955,  1175, 13955,  1401, 13955,  1402,  1440,  1175,
     700,  1175, 13955,  1441, 13955,  1444, 13955,  1175, 13955, 13955,
   13955,   114, 15429,   114,  1175,  1175, 13955,   700,  1175,  1175,
   13955,  1451,   614,  1175,   700,   700,  1175, 13955,  1457, 15444,
   11890,  1175,  1466,  1175, 13955,   700, 13955, 15459, 13955,   872,
   15474, 13955,  1473, 13955,  1476, 13955,   700,  1482,  1483, 13955,
   13955,  1707,  3434,  3505,   972, 13955, 13955, -1678,  1175,    -4,
   -1678,  1709,  3644,  3674,  3734,  3755,  4091,   557,  1710,   263,
     700, -1678, -1678,  4113,  4796,  1711,    43,   700,  1485, 15489,
     700,  1175,  1175,  1175, 15510,   700, -1678, 13955, 13955, 13955,
   13955,  1175,  5064,  5332,  7178,  7441,  7704,  1237,  8230,  8493,
     295,  8756,   573,  1491,  1495,   429,   430,   590,  9019, 15542,
   15557,  9282,    42,   592,    58,   593,   594,    59, -1678, -1678,
   -1678,   172,   172, -1678, -1678, -1678, -1678, 11890,  1668,  1944,
    1936,  9545, 11890,   604,  1715,   439, -1678, 11890, 15580, 13955,
    1927, -1678, -1678, -1678, -1678, -1678, -1678,  1716,  1718,  1175,
    1175, 13955, -1678, -1678,   700,   700, 13955, 11890,  1501, 15692,
    1175, 11890,  1504, 13955, 13955, 11890, 13955, 13955, 11890, 11890,
   11890, 11890, 11890, 11890, 13955,   700,  1505,  1514,  1516,  1517,
   11890,  1525,  1527, 13955, 11890, 11890,  1529, 13955,  1531,  1533,
   11890,   700, 11890, 11890,  1537, 13955,  1545, 11890,  1546,  1565,
    1567,  1568, 13955,  1569,  1575, 11890, 13955,  1577, 11890, 11890,
    1175, 11890,  1581,  1584, 11890,   700, 13955, 13955,  1585, 11890,
    1587, 13955,  1588, 13955, 13955,   700,   700, -1678,  1914,  1916,
   11890,  1918,  1591,   700, 11890,   760, -1678, -1678, -1678, -1678,
   -1678, -1678, -1678, 13955, -1678, -1678, -1678, -1678, 11890, 13955,
   13955, 11890,   609,   617,  1594,   700, -1678, -1678, -1678, -1678,
   -1678, 11890, -1678, -1678, -1678, 13955, -1678, -1678, -1678, 13955,
   13955, 11890, -1678, 11890, -1678, -1678, -1678, 13955, 11890, -1678,
   13955, -1678, -1678, 13955, -1678, -1678, -1678, 11890, -1678, -1678,
   -1678, -1678, -1678,  1947,   719,  9808,  1938, 11890, 13955, 10071,
   11890,   630,  1728,  1496,   739,  1730,  1736,   739, -1678, -1678,
     700,  1595,   114, 15713, 13955, 13955,  1175, 13955,   700,   700,
    1739,   700,   700,    -4, 15760, 15783, 15798,    -4, 15813,  1603,
   13955, 11890, 11890, 13955, 15828, 11890, 13955,   700, 15843,  1175,
   13955,  1604, 13955, 11890, 15858, 15873,   114,  1175, 13955,   700,
   13955, 15895, 11890, 11890, 13955, 13955,   700, 11890, 13955,   895,
    1175,   700, 11890, 15916, 15931, 15963, 11890, 13955, 16076,  1605,
     700, 13955,  1094, 16098, 13955,  1607, 13955,  1611,   700, 13955,
   13955, 10334, 13955, 11890, -1678,  1740,  1741,    70, -1678,   639,
   16134,   700,  1614,  1175, -1678, -1678, 13955, 10597,   647,   657,
     658, 10860, 11123,   659, 11386,   660,   694,    79, 14352, 14816,
   11890,  1961, -1678,  1750, -1678,  1751, 16166,   710,   765, 11649,
    1965, 11890,   739, -1678, -1678, -1678, -1678, 13955, 11890,   700,
     700,   700, 13955, 11890, 11890, 13955, 11890, 11890, 11890, 13955,
    1623, 16181, 16196,  1630, 11890, 16211,  1631, 11890,  1633, 11890,
    1637, 16226, 11890, 11890,  1639,  1640, 11890, 16241, 16256,   700,
     700, 16279,  1641, 11890, 16301, 11890, 11890, 11890, 16316,  1647,
   11890, 13955,   700, 13955, 13955,  1649, 11890,  1651, 13955,   700,
     700,  1950,   700,  1175,  1756,  1757,   760, -1678, -1678, 11890,
   13955,   700, -1678, -1678, -1678, -1678, -1678, -1678, -1678, -1678,
   -1678, -1678, 11890, -1678,  1936,  1991,   650, 14352, -1678, 13955,
   11890, 11890, -1678, -1678,  1763,  1496, -1678,  1764,  1496, 16337,
   -1678,   700,  1175,   700,  1766, 16459,   700, 16482,  1767, 16519,
    1674, 13955, 13955, 13955, 13955, 16540, 13955, 13955, 16555, 11890,
    1175, 13955, 11890,  1175, 16570, 13955, 11890,  1175, 11890, 13955,
   13955, 13955,  1175, 13955, 16585, 16600, 16615, 13955, 13955,  1175,
     700,  1682,   700, 13955,  1127, 16630, 13955,   700, 13955, -1678,
   -1678, -1678, 14352, 11912,   700,  1175, 14352, -1678, -1678,  1936,
     687,   448, 16662, 12132,  1496, 13955,   739,  1496, 11890,   739,
   11890, 13955, 13955, 11890, 13955, 13955, 13955,   700,   700,   700,
    1683, 11890,   700,   700, 11890, 16685,  1686, 16700, 11890,   700,
   16722, 16833,   700,   700,   700,   700, 11890, 13955, 11890,  1698,
     700, 13955,   700, 13955, 13955,  1699,   700,    13, -1678,  1936,
   14352, -1678, -1678, -1678, -1678, -1678, -1678, -1678, 13955, -1678,
   11890, -1678,   739,   471, -1678,   739, 16865, -1678, 12150,   700,
     700, 16903,   700,   700,   700, 13955,  1175,  1175, 11890, 13955,
   11890,  1175, 13955, 13955,  1175,   700, 16925, 13955,   700,  1700,
     700, 13955, -1678, -1678, -1678,   701,  1936,   716, 12189, -1678,
   13955, -1678, -1678, 11890, -1678, 13955,   700, 16940,   700, 16955,
     700,   700, 11890,   700, 13955,   700, -1678, -1678, -1678, -1678,
   -1678, -1678,  2032,  1947, -1678, -1678,   734,  1496, 12477,  1496,
     700, 13955, 13955, 16970,   700, -1678, -1678, -1678, -1678,   739,
   -1678,   739,  1706,   700, 13955,  1496, -1678,  1496, -1678, 13955,
     700,   739,   739,   700, -1678, -1678
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int16 yydefact[] =
{
       0,   251,     0,     0,     0,   508,     0,     0,     0,   245,
     531,   566,   571,    18,     0,     0,     0,     0,    31,    33,
     509,     0,   493,   493,     0,   510,    25,    27,   546,   558,
       0,   655,    55,    67,     0,   242,   243,     0,     0,     0,
       0,    65,     0,     0,     0,     0,     0,     0,     0,   252,
     253,     0,   233,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   122,     0,     0,     0,     0,     0,     0,
     234,     0,     0,     0,     0,     0,     2,     9,    17,     8,
       0,    12,    46,    48,    14,    29,    30,    28,     0,    20,
      21,    24,    23,    22,    35,    36,   481,   363,   273,   482,
     483,   484,   276,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   324,     0,     0,     0,
       0,     0,     0,   460,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   287,     0,     0,     0,     0,     0,     0,     0,
     423,   426,   429,   432,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   305,   307,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     274,     0,   377,   357,   362,   275,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     1,     0,   493,
       0,   493,     0,     0,    16,   486,   485,    37,    38,    45,
       0,     0,     0,     0,    19,    50,   495,    51,    49,   511,
      26,     0,    16,   590,     0,   659,     0,     0,   619,   651,
      69,    68,     0,     0,    70,   244,    60,     0,    62,     0,
     611,   613,    63,   609,   615,     0,     0,   616,   478,    64,
      66,     0,   229,     0,     0,   670,     0,    92,   231,    86,
      47,     0,     0,     0,     0,     0,     0,     0,    74,     0,
      57,    79,     0,     0,    94,    93,     0,     0,   254,   255,
     232,    13,    15,   246,     0,     0,    85,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   124,
     123,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   247,     0,     0,     7,     0,     0,     0,     0,
       0,     0,   500,   493,   493,     0,     0,   347,     0,     0,
       0,     0,     0,     0,     0,   453,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   323,     0,     0,     0,
       0,     0,     0,     0,   459,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     493,   493,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   369,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     3,
     345,   343,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     4,     5,     6,   341,     0,
     256,     0,     0,   567,     9,    39,    40,    41,    43,   514,
     515,    32,   512,   520,   521,    34,   518,   498,   499,   494,
     496,   551,   550,     0,     9,     0,    16,     0,     0,     0,
     656,   657,     0,   622,   624,    52,     0,     0,     0,     0,
      56,   653,   493,   493,     0,     0,     0,   493,   493,     0,
     480,   479,     0,     0,   230,   669,     0,     0,     0,     0,
      96,    73,   100,     0,     0,    78,   651,   263,   262,     0,
       0,     0,    75,     0,    81,     0,     0,   102,   103,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   118,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   140,     0,     0,     0,   144,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   182,     0,     0,   183,
       0,     0,   188,     0,     0,     0,     0,   197,     0,     0,
     200,     0,     0,     0,     0,     0,   207,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   222,     0,     0,     0,   227,     0,     0,
     126,   125,   127,   128,   271,     0,     0,     0,   235,     0,
       0,     0,     0,     0,     0,    10,     0,     0,     0,   342,
     261,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   310,   314,   311,
     315,   473,     0,   472,   462,   461,     0,   464,   463,     0,
     466,   465,     0,   469,     0,   467,     0,   320,     0,     0,
       0,     0,     0,     0,     0,     0,   458,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   403,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   288,     0,     0,
       0,     0,     0,     0,     0,     0,   424,     0,   427,     0,
     430,     0,   433,     0,   325,   326,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   306,
     308,     0,     0,     0,     0,     0,     0,     0,   278,   378,
     372,   374,   376,   373,   375,   370,   371,   277,     0,     0,
     350,   352,   354,   351,   353,   348,   349,   368,   365,   364,
     366,   367,   491,   492,   532,    16,   578,   576,     0,   577,
     573,   575,   572,     0,     0,   493,   493,     0,   493,   493,
       0,     0,   548,   552,   565,   563,   564,   561,   560,   562,
     559,   580,     9,     0,     0,     0,     0,     0,   620,    53,
      54,     0,     0,     0,   627,   629,     0,   654,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   610,   617,   618,
       0,     0,     0,   266,   265,   269,     0,     0,   381,    58,
      76,     0,    89,    80,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   120,   162,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   493,     0,     0,
       0,   236,   237,   238,   239,   240,   241,     0,     0,    16,
       0,     0,     0,   506,   507,   501,   445,   337,     0,     0,
     436,     0,     0,     0,   446,     0,   447,     0,   440,     0,
       0,     0,   358,   359,     0,     0,     0,     0,     0,     0,
       0,   477,     0,     0,     0,     0,   468,     0,     0,     0,
     321,     0,     0,     0,     0,     0,   382,   383,   384,   385,
     386,     0,   387,   389,     0,   390,   392,   393,   355,   399,
     400,   394,   396,   397,   398,   395,     0,   402,   407,     0,
       0,     0,   406,     0,     0,   286,     0,   283,   289,   290,
     408,   335,     0,   409,   336,   291,   292,   422,   425,   428,
     431,   295,   293,   294,     0,     0,     0,     0,     0,   299,
     415,   300,   421,   420,     0,   309,   416,   301,   417,   302,
     419,     0,   303,     0,     0,     0,     0,     0,   330,     0,
       0,   332,     0,   452,   340,   346,   344,     0,     9,   574,
     671,    42,   673,    44,     0,     0,   513,     0,     0,   519,
     497,   549,   555,    16,   592,   593,   591,     0,     0,     0,
     660,   658,     0,   625,   623,   624,     0,     0,     0,     0,
       0,     0,   605,   607,   652,   602,   487,   489,   493,   493,
       0,     0,   612,   614,    71,     0,     0,     0,     0,     0,
      97,   135,     0,    77,     0,     0,     0,     0,   108,     0,
       0,     0,     0,     0,     0,   105,     0,     0,     0,     0,
       0,     0,     0,     0,   131,     0,   133,     0,   138,   139,
       0,     0,   143,   142,     0,     0,     0,     0,     0,   151,
       0,     0,     0,   158,     0,     0,     0,     0,     0,   165,
     164,   166,     0,     0,     0,     0,     0,   173,     0,     0,
       0,   177,     0,   179,   180,   181,     0,   185,   187,   186,
       0,   190,   193,   194,   198,   199,   196,     0,     0,     0,
       0,   204,     0,   206,     0,   210,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   224,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,    11,    87,     0,
      91,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     454,   379,   380,     0,     0,     0,     0,   455,   474,     0,
     471,   316,   317,   318,     0,   470,   322,     0,     0,     0,
       0,   457,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   570,   569,
     568,     0,     0,   516,   517,   522,   523,     0,     0,     0,
     581,     0,     0,     0,     0,     0,   621,     0,     0,     0,
     641,   628,   630,   631,   493,   493,   603,     0,     0,    59,
      61,     0,   267,   268,   264,   270,     0,     0,    90,    83,
      84,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   119,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   152,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     205,     0,     0,     0,     0,   211,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   225,   121,   272,     0,     0,
       0,     0,   249,   250,     0,   524,   434,   435,   437,   438,
     439,   448,   449,     0,   450,   360,   361,   333,     0,     0,
       0,     0,     0,     0,     0,   312,   388,   391,   401,   279,
     280,     0,   282,   404,   405,     0,   284,   410,   296,     0,
       0,     0,   411,     0,   413,   328,   304,     0,     0,   339,
       0,   442,   329,     0,   444,   331,   356,     0,   672,   674,
     553,   556,   547,   596,   662,     0,   661,     0,     0,     0,
       0,     0,     0,   653,     0,     0,     0,     0,   488,   490,
      72,     0,    98,     0,     0,     0,   104,     0,   109,   112,
       0,   107,   110,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   148,     0,   149,
       0,     0,     0,     0,   153,     0,   159,   160,     0,   168,
       0,   170,     0,     0,     0,     0,   178,     0,     0,     0,
     192,   195,     0,     0,     0,     0,     0,     0,     0,     0,
     214,     0,     0,     0,     0,     0,     0,     0,   226,     0,
       0,     0,     0,     0,    88,   527,   528,     0,   525,     0,
       0,   475,     0,   319,   456,   327,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   542,    16,   251,
       0,   594,   666,     0,   663,     0,     0,     0,   633,     0,
     643,     0,     0,   632,   606,   608,   604,     0,     0,   134,
      82,   101,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   174,
     175,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   213,     0,     0,     0,     0,     0,     0,   259,
     260,     0,   258,   248,     0,     0,     0,   502,   451,     0,
       0,   313,   281,   285,   297,   298,   412,   414,   418,   338,
     441,   443,     0,   533,   554,     9,   600,    16,   582,     0,
       0,     0,   626,   645,     0,   653,   635,     0,   653,     0,
     642,    95,    99,   116,     0,     0,   113,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     156,     0,     0,   154,     0,     0,     0,   171,     0,     0,
       0,     0,   191,     0,     0,     0,     0,     0,     0,   212,
     215,     0,   217,     0,     0,     0,     0,   223,     0,   529,
     530,   526,    16,     0,   476,   543,    16,   601,   597,   595,
       0,     0,     0,     0,   653,     0,     0,   653,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   129,   130,   132,
       0,     0,   141,   136,     0,     0,     0,     0,     0,   163,
       0,     0,   172,   176,   184,   189,     0,     0,     0,     0,
     209,     0,   216,     0,     0,     0,   257,     9,   334,   534,
      16,   589,   586,   587,   588,   584,   585,   583,     0,   667,
       0,   664,     0,     0,   634,     0,     0,   644,     0,   115,
     106,     0,   117,   111,   228,     0,   145,   150,     0,     0,
       0,   161,     0,     0,   208,   203,     0,     0,   218,     0,
     221,     0,   505,   504,   503,     0,   598,     0,     0,   646,
       0,   647,   636,     0,   637,     0,   137,     0,   155,     0,
     167,   169,     0,   201,     0,   219,   537,   539,   540,   541,
     536,   538,   544,   596,   668,   665,     0,   653,     0,   653,
     114,     0,     0,     0,   220,   545,   535,   599,   649,     0,
     639,     0,   146,   157,     0,   653,   648,   653,   638,     0,
     202,     0,     0,   147,   650,   640
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
   -1678, -1678, -1678,  -211, -1678, -1678,  2033,   859, -1678, -1678,
   -1678, -1678, -1678, -1678, -1678,  1986,   490, -1678, -1678,  -390,
      -3, -1678,  1987,  1774, -1678, -1678,  1549,  -486,  3192, -1678,
    1358,   -39,   -12, -1678,     1,     8,   268, -1678, -1678,  1022,
    2039, -1678, -1678, -1678, -1678, -1678, -1678, -1678,  1032, -1678,
    1031, -1678,   157, -1678, -1678, -1678, -1678, -1678, -1678, -1678,
   -1678, -1678, -1678, -1678,   517, -1678, -1678, -1678, -1678, -1678,
   -1678, -1678, -1678, -1678, -1678, -1678, -1678, -1678, -1678, -1678,
   -1678, -1678, -1678, -1678, -1678, -1678, -1678, -1678, -1678,   -61,
   -1678, -1678, -1678, -1157, -1678, -1678, -1678,  1367, -1678, -1678,
     720,  1361, -1678, -1678, -1678, -1678, -1678, -1678, -1678, -1678,
   -1678, -1678, -1678, -1678, -1678, -1677, -1678,   -11, -1678, -1678
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
       0,     6,   106,   107,   476,  1179,   108,   109,   282,   283,
    1013,  1014,   299,   706,   110,   111,   709,   112,   113,   825,
     249,   250,   114,   337,   989,   988,   857,   858,   338,   252,
     317,   253,   277,   304,   254,   255,   285,   286,   659,   660,
     117,   841,  1471,  1982,  2084,  1185,   118,   651,   652,   655,
     656,  1797,  1798,   119,   272,  1307,  1986,  2085,  2112,  1913,
    2126,   120,   291,  1023,   663,  1322,  1818,  1539,  1819,   121,
     292,  1030,   122,   273,  1005,  1530,   123,   274,  1012,   124,
     665,  1323,  1703,  1990,  2047,   125,   666,  1326,  1918,  1821,
    2040,  2113,  1988,  1344,  1717,  1345,   312,   313,   319,   675,
    1038,   680,  1339,  1340,  1714,  1925,  1997,  2119,  2137,  1713,
    1928,  1994,  2117,  2135,   681,  1048,   298,   326,  1311,  1313
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
     262,   318,   115,   278,   279,   264,   707,   670,   707,   116,
     671,   860,   265,  1044,   635,   629,  1045,   268,   284,   270,
     126,   288,   501,   402,   129,   130,   131,   314,   629,   320,
     300,   461,   330,   331,   306,   308,  1832,   126,  2082,   324,
     267,   129,   130,   131,  1058,     7,     8,   626,   627,   628,
     629,   353,   354,   355,   264,   707,   294,  2083,   295,   296,
     504,   265,   349,   644,   511,   512,   506,   399,   400,   401,
     453,  1697,   676,   403,   677,   678,   826,   827,   502,   290,
    1528,   664,    20,   447,   449,   451,   454,    25,   618,   458,
     460,   471,  1912,   514,   515,   978,   302,   303,   696,   470,
     472,   473,   474,   517,   518,   505,   620,   621,  1529,   513,
     462,   507,   289,   622,   623,   624,   625,   626,   627,   628,
     629,   452,   620,   621,   625,   626,   627,   628,   629,   622,
     623,   624,   625,   626,   627,   628,   629,   618,   516,     7,
       8,    53,   620,   621,  1172,  1297,   356,  1298,   519,   622,
     623,   624,   625,   626,   627,   628,   629,   611,   612,   613,
     614,   615,   616,   617,   463,   530,   477,   478,   464,   611,
     612,   613,   614,   615,   616,   617,   275,   465,   479,   276,
     520,   521,  1551,  1552,   611,   612,   613,   614,   615,   616,
     617,   466,   611,   612,   613,   614,   615,   616,   617,   467,
     630,   631,   632,   633,   611,   612,   613,   614,   615,   616,
     617,   269,   972,   271,   974,   632,   633,   475,   611,   612,
     613,   614,   615,   616,   617,   522,   361,   362,   363,   364,
     365,   480,  1300,   618,  1301,   630,   631,   632,   633,   528,
     366,    97,    98,    99,   481,   609,   367,   368,  1996,   494,
     495,  1999,   369,   370,   371,   372,   373,   618,   634,  1006,
     482,  1007,   708,  1008,   708,   618,   525,   640,   618,   297,
     759,   500,   672,   760,   618,   115,   690,   691,  1046,   315,
     316,  1211,   116,   657,   529,   679,  1009,   618,   661,  1010,
     468,   287,   761,   115,  1011,   673,   315,   316,   628,   629,
     116,   469,   618,   374,   269,   630,   631,   632,   633,  1220,
    1690,   708,  1691,   630,   631,   632,   633,  2052,   618,   694,
    2055,   630,   631,   632,   633,  1248,  1693,   508,  1694,   618,
     700,   701,   702,   703,   808,    97,    98,    99,  1896,   710,
    1897,   630,   631,   632,   633,  1024,   618,  1025,   526,  1026,
     618,  1262,   618,  1263,   717,   718,   719,  1284,   509,  1285,
     310,   311,   618,   618,   618,   728,   729,  1195,  1291,  1196,
    1292,  1252,  1027,   271,   737,  1028,   739,   618,   741,   742,
    1029,   744,   745,   746,   747,   618,   483,   750,   751,   752,
     484,   754,   978,   756,   485,   758,   510,   618,   486,   762,
     763,   764,   765,   766,  1255,   768,   523,   770,   488,   772,
     489,   618,   490,   776,   777,   778,   779,   780,  1282,   782,
     783,   784,   785,   491,   787,   788,   789,   790,   791,   792,
     793,   618,   795,   796,   797,   799,   800,   801,  1260,   803,
    2129,   805,  2131,   807,   619,   809,   492,   811,   493,   813,
     814,   815,   816,   817,   618,  1032,   645,   646,  2141,  1329,
    2142,  1330,   344,   620,   621,   496,   830,   649,   650,   497,
     622,   623,   624,   625,   626,   627,   628,   629,   840,   653,
     654,   852,   853,   618,   630,   631,   632,   633,  1549,   851,
    1550,   854,   345,   346,   347,   855,   856,   863,   864,   348,
     866,   867,   868,   869,   870,   871,   872,   873,   874,   875,
     876,   877,   878,   879,   880,   881,   882,   883,   885,   886,
     887,   888,   618,   498,   890,   618,   618,   810,   618,   895,
     896,  1653,  1265,  1654,   907,  1266,   499,   639,   503,   641,
     611,   612,   613,   614,   615,   616,   617,     1,     2,     3,
       4,     5,   918,   919,   920,   921,   922,  1833,   618,   925,
    1836,   524,   930,  1675,   932,  1676,   934,   935,   937,   939,
     941,   943,   944,   945,   946,   947,   948,   958,   950,   951,
     952,   953,   954,   955,   956,   957,   959,  1039,  1040,   962,
     618,   964,   965,   966,   967,   968,   618,  1267,   971,   618,
     973,   812,   975,   976,   977,  -579,  1268,   527,   980,   981,
     982,   983,   984,   985,   986,   987,   532,   618,   618,  1051,
    1052,   618,   620,   621,  1269,  1270,   647,   648,  1271,   622,
     623,   624,   625,   626,   627,   628,   629,   611,   612,   613,
     614,   615,   616,   617,   627,   628,   629,   620,   621,  1061,
    1062,  1324,  1325,   318,   622,   623,   624,   625,   626,   627,
     628,   629,   630,   631,   632,   633,  1035,   115,   618,   620,
     621,  1537,  1538,   819,   116,  1930,   622,   623,   624,   625,
     626,   627,   628,   629,   611,   612,   613,   614,   615,   616,
     617,   533,   618,   618,  1064,   534,  1987,  1681,  1683,  1682,
    1684,  2041,   618,  2042,   535,  2043,   536,  1708,  1072,   978,
     537,   618,   538,   620,   621,  2106,  2048,  2107,  2049,  2108,
     622,   623,   624,   625,   626,   627,   628,   629,  2044,  1183,
    1184,  2045,   636,   618,   618,  1095,  2046,  1097,   831,  2090,
     575,  2091,  2109,  1342,  1343,  2110,  1104,  1037,   332,   333,
    2111,   842,   843,   539,  1112,   334,   618,  1115,  1116,   620,
     621,   540,   335,  1272,  1795,  1796,   622,   623,   624,   625,
     626,   627,   628,   629,   618,   618,   620,   621,   336,  1822,
    1823,  1273,  1279,   622,   623,   624,   625,   626,   627,   628,
     629,   618,   618,   618,  1308,  1147,   541,   618,  1280,  1281,
    1288,  1153,   542,  1155,  1290,  1157,   543,  1159,   618,  1161,
    1522,   618,   618,  1524,   642,  1303,  1166,   576,  1304,  1496,
     618,   630,   631,   632,   633,  1923,  1924,  1651,  1173,  1175,
     618,   630,   631,   632,   633,  1595,   618,   544,   513,  2054,
     545,   546,  2057,  1678,   715,   716,   630,   631,   632,   633,
     720,   547,  1231,   618,  1232,   618,   618,   618,   960,   961,
    1685,   516,  1692,  1695,  1696,   735,   736,   618,   630,   631,
     632,   633,   618,   743,  1706,   637,   548,   618,   748,  1804,
     618,  1216,  1616,   753,   519,   755,  1219,  1805,  1221,  1222,
    1223,  1224,   549,   618,   550,  2089,   551,   767,  2092,   769,
    1830,   771,   618,   773,   774,   775,   552,   553,   522,  1898,
     618,   781,   630,   631,   632,   633,   786,  1903,   554,   529,
     618,   618,   618,   618,   794,   620,   621,  1904,  1905,  1908,
    1910,   802,   622,   623,   624,   625,   626,   627,   628,   629,
     555,   556,   611,   612,   613,   614,   615,   616,   617,   618,
    1049,  1050,   557,   558,   833,  1055,  1056,   618,   630,   631,
     632,   633,   559,   618,  1911,   611,   612,   613,   614,   615,
     616,   617,  2136,   618,  2138,   630,   631,   632,   633,   618,
    1922,  1234,   620,  1235,  2144,  2145,  2114,   560,   668,   622,
     623,   624,   625,   626,   627,   628,   629,   618,   561,   562,
     618,  1310,  1312,   126,  2128,   834,   115,   129,   130,   131,
     618,   618,   618,   116,   563,   893,  1067,  1071,   657,   620,
     621,   564,   565,   566,   567,   568,   622,   623,   624,   625,
     626,   627,   628,   629,  1333,   620,   621,  1334,   569,   570,
    1338,   571,   622,   623,   624,   625,   626,   627,   628,   629,
     618,   618,   618,   618,   618,  1077,  1086,  1094,  1096,  1098,
     618,   618,   572,   573,  1360,  1100,  1101,   623,  1361,   625,
     626,   627,   628,   629,  1366,   574,  1368,   618,   620,   621,
    1372,   577,  1102,  1375,   578,   622,   623,   624,   625,   626,
     627,   628,   629,   579,   580,  1388,   618,  1391,  1392,  1393,
     618,  1105,  1396,  1397,  1398,  1106,  1401,   581,   618,   582,
    1405,   618,  1540,  1107,  1407,  1408,  1109,  1410,   618,   583,
    1413,   584,  1415,  1111,   630,   631,   632,   633,  1421,  1423,
     685,   684,  1427,   585,   586,   618,  1431,  1432,  1434,  1435,
    1626,   689,  1438,   618,   587,   618,  1442,   618,  1113,  1445,
    1117,   618,  1118,  1449,   588,  1452,  1119,  1454,   618,  1456,
    1457,  1458,   589,  1873,   611,   612,   613,   614,   615,   616,
     617,   618,   618,   618,   618,   590,  1120,  1121,  1123,  1125,
     115,   630,   631,   632,   633,   618,   618,   116,   618,  1066,
    1127,  1131,  1477,  1132,  1479,   591,  1480,   611,   612,   613,
     614,   615,   616,   617,  1074,  1487,  1488,   592,   618,  1490,
     593,   594,  1080,  1133,  1082,  1495,  1084,  1085,   630,   631,
     632,   633,  1089,  1090,  1256,   692,  1257,   623,   624,   625,
     626,   627,   628,   629,   630,   631,   632,   633,   620,   621,
    1640,   697,  1641,   595,   596,   622,   623,   624,   625,   626,
     627,   628,   629,  1510,   597,   598,   599,   618,   630,   631,
     632,   633,  1135,   698,   618,   618,   600,   601,   602,  1136,
    1137,  1512,  1513,  1514,  1515,  1516,   603,   630,   631,   632,
     633,  1517,   604,  1314,  1315,   979,  1317,  1318,   618,   605,
     618,   618,   606,  1139,  1523,  1140,  1141,  1525,   618,  1526,
     620,   621,   607,  1142,   824,   667,   669,   622,   623,   624,
     625,   626,   627,   628,   629,   682,   622,   623,   624,   625,
     626,   627,   628,   629,   115,   618,  1543,  1181,  1182,  1545,
    1143,   116,   618,   618,   618,   618,   618,  1145,  1146,  1148,
    1149,  1150,   618,   618,  1562,  1563,   683,  1152,  1154,   835,
     687,  1206,   688,   618,  1564,  1565,   711,   618,  1156,  1568,
     620,   621,  1883,   738,  1572,   740,   749,   622,   623,   624,
     625,   626,   627,   628,   629,   757,   618,   804,   618,  1585,
    1586,  1158,  1587,  1160,  1588,   806,   832,  1589,   618,   618,
     618,  1591,  1592,  1162,  1163,  2033,   894,  1596,   889,  1598,
     618,  1599,   618,  1601,   891,  1164,   969,  1199,   970,  1604,
     892,  1606,  1002,  1608,   629,  1609,  1610,  1611,   630,   631,
     632,   633,  1003,  1613,   618,   618,   618,  1614,   618,  1208,
    1209,  1212,  1004,  1213,  1617,  1461,  1015,   630,   631,   632,
     633,  1622,   618,  1623,   618,  1625,   618,  1214,  1628,  1215,
    1630,  1217,  1632,   618,  1016,  1017,  1635,  1636,  1218,   620,
     621,  1018,  1642,  1643,  1019,  1020,   622,   623,   624,   625,
     626,   627,   628,   629,  1021,  1022,   618,   618,   618,   620,
     621,  1225,  1249,  1250,  1031,  1034,   622,   623,   624,   625,
     626,   627,   628,   629,  1662,  1663,  1664,  1665,   618,   630,
     631,   632,   633,  1251,  1042,  1671,  1047,  1672,   630,   631,
     632,   633,  1041,   618,  1043,  1079,   620,   621,  1275,  1698,
    1699,  1081,  1083,   622,   623,   624,   625,   626,   627,   628,
     629,   620,   621,  1087,   661,  1088,  1186,  1167,   622,   623,
     624,   625,   626,   627,   628,   629,  1711,   618,   618,   618,
     618,   618,  1276,  1277,  1278,  1293,  1294,  1168,  1720,   630,
     631,   632,   633,  1721,  1722,  1187,  1169,  1171,  1170,  1180,
    1728,  1729,   618,  1731,  1732,   618,  1197,  1295,   618,   618,
    1296,  1739,   618,  1299,  1302,  1204,   618,  1357,   618,  1200,
    1747,  1362,   618,  1385,  1751,  1201,   618,  1387,   618,   618,
    1756,  1395,  1759,  1404,  1440,   618,   618,  1914,  1915,  1766,
    1446,  1448,  1769,  1771,   618,   618,  1557,  1558,  1194,  1451,
    1453,  1205,   618,  1779,  1780,  1198,  1782,  1455,  1785,   618,
    1787,  1788,   618,   618,  1460,   618,   618,  1497,  1498,   618,
    1499,  1500,   618,   618,  1567,  1202,   618,  1571,  1576,   618,
    1799,  1590,  1203,  1321,  1593,  1238,  1801,  1802,   630,   631,
     632,   633,   618,   618,   618,   618,  1190,  1594,  1597,  1600,
    1602,  1355,  1808,  1283,  1286,  1287,  1809,  1810,   630,   631,
     632,   633,  1337,  1348,  1813,  1346,  1226,  1815,   620,   621,
    1816,  1347,  1349,  1356,  1352,   622,   623,   624,   625,   626,
     627,   628,   629,   618,   618,  1827,  1989,   618,  1603,  1605,
    1367,  1701,  1607,  1353,   618,   630,   631,   632,   633,  1615,
     618,  1839,  1840,  1227,  1841,  1618,  1382,  1383,  1390,   618,
     630,   631,   632,   633,  1621,  1394,   618,  1850,  1228,   618,
    1853,  1629,  1400,  1856,  1631,   618,   618,  1858,   618,  1860,
    1633,  1634,  1402,  1659,   618,  1864,  1412,  1865,   618,  1679,
    1414,  1869,  1870,  1680,   618,  1872,  1416,   618,   618,  1724,
    1418,  2037,  1727,  1740,  1879,  2039,   251,   618,  1882,   618,
     618,  1885,  1741,  1887,  1742,  1743,  1889,  1890,   618,  1892,
     618,   281,   618,  1745,   618,  1746,   618,  1750,  1419,  1752,
     618,  1753,  1420,  1901,   293,  1758,  1426,   301,   618,   618,
     305,   307,   309,  1760,  1762,  1430,   325,   325,   325,   115,
     115,  1437,  1715,  1716,  1444,   350,   116,   116,   618,  2086,
     618,   618,   618,  1763,  1931,  1764,  1765,  1767,   618,  1933,
     618,  1481,  1936,  1768,   618,  1772,  1940,   618,   618,  1776,
     618,   618,  1777,  1781,   618,  1784,  1786,   618,   618,  1793,
    1482,  1575,  1806,  1837,  1578,   457,   618,   618,   618,  1582,
     618,  1849,  1859,  1881,   618,  1886,   325,   618,  1970,  1888,
    1971,  1972,  1900,  1974,   856,  1977,   618,   630,   631,   632,
     633,  1941,  1531,   618,   618,  1229,   618,  1984,  1944,  1947,
     618,  1949,   618,   618,   618,  1951,  1532,  1955,  1956,  1961,
     618,   487,   618,  1533,   618,  1968,  1991,  1973,   115,  1976,
    1534,   620,   621,  1535,  1536,   116,  1544,  1554,   622,   623,
     624,   625,   626,   627,   628,   629,  1555,   618,  2007,  2008,
    2009,  2010,  2006,  2012,  2013,   618,   618,  1556,  2016,   618,
    2031,  2065,  2019,  1566,  2069,  1573,  2022,  2023,  2024,  1644,
    2025,   618,   618,   618,  2029,  2030,  2077,  2081,  2104,   618,
    2032,  1577,  1583,  2035,  2139,  2036,  1658,  1637,  1645,    -9,
    1652,  1657,  1702,   115,  1707,  1712,  1718,   115,  1719,  1789,
     116,  1790,  2053,  1792,   116,  1820,  1825,  1831,  2059,  2060,
    1834,  2062,  2063,  2064,   620,   621,  1835,  1842,  1917,  1894,
    1895,   622,   623,   624,   625,   626,   627,   628,   629,  1919,
    1920,   608,   610,  1927,  2075,  1978,  1979,  1980,  2078,  -557,
    2079,  2080,  1995,  1998,  2001,  2004,  2125,   263,  1467,   351,
     352,   115,   638,  1320,   266,  2087,   859,   643,   116,  1316,
    1059,  1319,  2127,  1981,  1700,  1546,  1057,     0,     0,     0,
     658,     0,  2096,     0,     0,   662,  2098,  1069,     0,  2100,
    2101,     0,   674,     0,  2103,     0,     0,     0,  2105,     0,
       0,     0,     0,     0,     0,     0,     0,  2116,     0,     0,
       0,     0,  2120,     0,     0,   693,     0,   695,   620,   621,
       0,  2124,     0,     0,     0,   622,   623,   624,   625,   626,
     627,   628,   629,     0,     0,     0,     0,     0,  2132,  2133,
     630,   631,   632,   633,     0,     0,     0,     0,  1230,     0,
       0,  2140,     0,     0,     0,     0,  2143,     0,     0,     0,
       0,     0,     0,     0,   620,   621,     0,     0,   734,     0,
       0,   622,   623,   624,   625,   626,   627,   628,   629,   620,
     621,     0,     0,     0,     0,     0,   622,   623,   624,   625,
     626,   627,   628,   629,   620,   621,     0,     0,     0,     0,
       0,   622,   623,   624,   625,   626,   627,   628,   629,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   630,   631,   632,   633,     0,     0,     0,
       0,  1233,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,  1843,     0,     0,     0,  1847,     0,     0,
       0,     0,     0,     0,     0,   820,   821,   822,   823,     0,
       0,     0,   829,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   839,     0,     0,     0,     0,   844,
     845,     0,   846,   847,   848,   849,   325,   325,     0,     0,
       0,     0,     0,   862,     0,     0,   865,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   630,   631,   632,
     633,     0,     0,     0,     0,  1236,     0,     0,     0,   897,
     898,   899,   900,   901,   902,   903,   904,   905,   906,   325,
     908,   909,   910,   911,   912,   913,   914,   915,   917,     0,
       0,     0,     0,     0,   923,   924,   926,   928,   929,     0,
     931,     0,   933,   630,   631,   632,   633,     0,     0,     0,
       0,  1237,     0,     0,   949,     0,     0,     0,   630,   631,
     632,   633,   325,     0,     0,     0,  1239,   963,     0,     0,
       0,     0,     0,   630,   631,   632,   633,     0,     0,     0,
       0,  1240,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   990,   991,   992,   993,
     994,   995,   996,   997,   998,   999,  1000,  1001,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   620,   621,     0,
       0,     0,     0,     0,   622,   623,   624,   625,   626,   627,
     628,   629,     0,     0,     0,     0,     0,     0,     0,     0,
       0,  1033,     0,     0,     0,     0,  1036,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,  1053,
    1054,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,  1065,     0,     0,     0,     0,     0,  1068,   126,
     127,   128,     0,   129,   130,   131,   132,     0,     0,  1075,
    1076,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   133,   134,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,  1114,     0,     0,     0,     0,     0,   135,
     136,   137,   138,   139,   140,   141,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   142,     0,     0,
     143,     0,     0,     0,     0,   327,     0,     0,     0,     0,
       0,     0,     0,   328,     0,     0,     0,   145,   146,     0,
       0,   147,     0,   148,     0,     0,   329,     0,     0,     0,
     149,   150,  1165,     0,     0,     0,     0,     0,   151,     0,
       0,     0,   152,   153,     0,  1174,  1176,  1177,  1178,     0,
       0,     0,   154,     0,   155,   156,   630,   631,   632,   633,
     157,   158,   686,     0,   159,   160,   161,   162,     0,     0,
       0,     0,     0,     0,   163,     0,     0,   164,     0,     0,
     165,   166,   167,     0,     0,     0,   168,   169,     0,   170,
     171,   172,     0,     0,   173,   174,   175,   176,   177,   178,
     179,   180,   181,   182,   183,   184,   185,   186,   187,   188,
     189,   190,   191,   192,   193,   194,   195,   196,   197,   198,
     199,   200,   201,   202,   203,   204,   205,   206,   207,   208,
     209,   210,   211,   212,   213,   214,   215,   216,   217,   218,
     219,   220,   221,   222,   223,   224,   225,   226,   227,   228,
       0,   229,   230,   231,   232,     0,   233,   234,     0,   235,
     236,   237,     0,   238,   239,   240,   241,   242,   243,   244,
       0,     0,     0,     0,     0,   245,   246,     0,   247,     0,
       0,     0,     0,     0,     0,   248,     0,   323,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   620,   621,     0,
       0,     0,  1305,  1306,   622,   623,   624,   625,   626,   627,
     628,   629,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,  1309,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   620,   621,   658,     0,     0,     0,     0,
     622,   623,   624,   625,   626,   627,   628,   629,  1328,     0,
       0,     0,     0,     0,  1335,  1336,     0,     0,     0,     0,
    1341,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     620,   621,     0,     0,  1354,     0,     0,   622,   623,   624,
     625,   626,   627,   628,   629,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,  1370,     0,     0,     0,     0,
    1376,  1377,  1378,     0,     0,  1381,     0,     0,  1384,     0,
    1386,     0,  1389,     0,     0,     0,     0,     0,     0,     0,
       0,  1399,     0,     0,     0,  1403,     0,     0,     0,     0,
       0,     0,     0,  1409,     0,  1411,     0,     0,     0,     0,
       0,  1417,     0,     0,     0,  1422,  1424,  1425,     0,     0,
    1428,  1429,     0,     0,  1433,     0,     0,  1436,     0,     0,
    1439,     0,  1441,     0,  1443,     0,     0,     0,  1447,     0,
    1450,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,  1462,  1463,  1464,     0,     0,     0,     0,     0,
       0,     0,     0,     0,  1468,     0,   630,   631,   632,   633,
       0,     0,  1472,  1473,  1241,  1474,  1475,  1476,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,  1483,  1484,
       0,  1486,     0,     0,  1489,     0,     0,  1491,  1492,  1493,
       0,  1494,   630,   631,   632,   633,     0,     0,     0,  1501,
    1242,     0,   620,   621,     0,  1502,     0,     0,  1503,   622,
     623,   624,   625,   626,   627,   628,   629,     0,     0,     0,
    1504,     0,     0,  1505,  1506,  1507,     0,  1508,  1509,   630,
     631,   632,   633,     0,   620,   621,  1511,  1243,     0,     0,
       0,   622,   623,   624,   625,   626,   627,   628,   629,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,  1518,     0,  1519,  1520,  1521,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   620,
     621,  1527,     0,     0,     0,     0,   622,   623,   624,   625,
     626,   627,   628,   629,     0,   620,   621,     0,     0,     0,
       0,  1541,   622,   623,   624,   625,   626,   627,   628,   629,
       0,  1548,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,  1559,  1560,     0,     0,     0,   325,
     325,     0,     0,   620,   621,     0,     0,     0,  1569,  1570,
     622,   623,   624,   625,   626,   627,   628,   629,     0,   620,
     621,     0,     0,     0,     0,     0,   622,   623,   624,   625,
     626,   627,   628,   629,     0,     0,     0,     0,     0,     0,
       0,   620,   621,     0,     0,     0,     0,     0,   622,   623,
     624,   625,   626,   627,   628,   629,   620,   621,     0,     0,
       0,     0,     0,   622,   623,   624,   625,   626,   627,   628,
     629,   630,   631,   632,   633,     0,     0,     0,     0,  1244,
     620,   621,     0,     0,  1620,     0,     0,   622,   623,   624,
     625,   626,   627,   628,   629,     0,     0,     0,     0,     0,
       0,     0,     0,   630,   631,   632,   633,     0,     0,   341,
     343,  1245,     0,     0,     0,     0,     0,     0,     0,     0,
     360,     0,   375,   376,   378,   380,   383,   388,   389,   393,
     395,   397,     0,     0,     0,     0,   407,   409,   411,   413,
     414,   415,   421,   426,   434,   441,   443,   445,   630,   631,
     632,   633,     0,     0,     0,     0,  1247,     0,     0,     0,
       0,     0,     0,     0,   630,   631,   632,   633,     0,     0,
       0,     0,  1258,     0,     0,     0,     0,     0,     0,     0,
       0,   662,     0,     0,     0,     0,  1705,     0,     0,     0,
       0,  1709,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   630,   631,   632,   633,     0,     0,     0,     0,
    1259,  1723,     0,     0,     0,  1726,     0,     0,   630,   631,
     632,   633,     0,  1734,  1735,  1736,  1261,  1738,     0,     0,
       0,   531,     0,     0,  1744,     0,     0,     0,  1748,  1749,
     630,   631,   632,   633,  1754,     0,  1755,  1757,  1264,     0,
       0,  1761,     0,     0,     0,   630,   631,   632,   633,  1770,
       0,   704,  1773,  1774,     0,  1775,     0,     0,  1778,     0,
       0,     0,     0,  1783,     0,     0,     0,     0,     0,   630,
     631,   632,   633,     0,  1791,     0,     0,  1289,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,  1800,     0,     0,  1803,     0,     0,     0,     0,
       0,     0,     0,     0,     0,  1807,     0,     0,     0,     0,
       0,     0,     0,     0,     0,  1811,     0,  1812,     0,     0,
       0,     0,  1814,     0,     0,   620,   621,     0,     0,     0,
       0,  1817,   622,   623,   624,   625,   626,   627,   628,   629,
       0,  1826,   620,   621,  1829,     0,     0,     0,     0,   622,
     623,   624,   625,   626,   627,   628,   629,   620,   621,     0,
       0,     0,     0,     0,   622,   623,   624,   625,   626,   627,
     628,   629,     0,     0,     0,  1851,  1852,     0,     0,  1855,
       0,     0,     0,     0,   699,     0,     0,  1861,     0,     0,
       0,   705,     0,     0,     0,     0,  1867,  1868,   712,   714,
       0,  1871,     0,     0,     0,     0,  1874,     0,     0,     0,
    1878,     0,     0,   721,   722,   723,   724,   725,   726,   727,
       0,     0,   730,   731,   732,   733,     0,  1893,   620,   621,
       0,     0,     0,     0,     0,   622,   623,   624,   625,   626,
     627,   628,   629,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,  1916,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,  1929,     0,     0,     0,     0,
       0,     0,  1932,     0,     0,     0,     0,     0,  1935,     0,
    1937,     0,  1939,     0,     0,     0,     0,     0,  1945,     0,
       0,  1948,     0,  1950,     0,     0,  1953,  1954,     0,     0,
    1957,     0,     0,     0,     0,     0,     0,  1962,     0,  1964,
    1965,  1966,     0,     0,  1969,     0,     0,     0,     0,     0,
    1975,     0,     0,     0,   630,   631,   632,   633,     0,   836,
     837,   838,  1331,  1983,     0,     0,     0,     0,     0,     0,
       0,   630,   631,   632,   633,     0,  1985,     0,     0,  1553,
     861,     0,     0,     0,  1992,  1993,   630,   631,   632,   633,
       0,     0,     0,     0,  1638,     0,     0,   620,   621,     0,
       0,     0,     0,     0,   622,   623,   624,   625,   626,   627,
     628,   629,     0,  2015,     0,     0,  2017,     0,     0,     0,
    2020,     0,  2021,     0,     0,     0,     0,   620,   621,     0,
       0,     0,     0,     0,   622,   623,   624,   625,   626,   627,
     628,   629,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   630,   631,   632,
     633,     0,  2056,     0,  2058,  1639,     0,  2061,     0,     0,
       0,     0,     0,     0,     0,  2066,     0,     0,  2067,     0,
       0,     0,  2071,     0,     0,     0,     0,   620,   621,     0,
    2074,     0,  2076,     0,   622,   623,   624,   625,   626,   627,
     628,   629,     0,     0,     0,     0,     0,     0,   620,   621,
       0,     0,     0,     0,  2088,   622,   623,   624,   625,   626,
     627,   628,   629,     0,     0,     0,     0,     0,     0,     0,
       0,     0,  2097,     0,  2099,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,  2118,     0,     0,
       0,     0,     0,     0,     0,     0,  2123,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   126,   127,   128,     0,   129,   130,   131,   132,     0,
       0,  1070,     0,     0,     0,  1073,   630,   631,   632,   633,
       0,     0,  1078,     0,  1646,     0,     0,     0,   133,   134,
       0,     0,     0,     0,     0,     0,     0,  1092,  1093,     0,
       0,     0,     0,     0,     0,  1099,   630,   631,   632,   633,
    1103,     0,     0,     0,  1647,  1108,     0,  1110,     0,     0,
       0,   135,   136,   137,   138,   139,   140,   141,     0,  1122,
       0,  1124,     0,  1126,     0,  1128,  1129,  1130,     0,   142,
       0,     0,   143,  1134,     0,     0,     0,   321,  1138,     0,
       0,     0,     0,     0,     0,   322,  1144,     0,     0,   145,
     146,     0,     0,   147,  1151,   148,   630,   631,   632,   633,
       0,     0,   149,   150,  1648,     0,     0,     0,     0,     0,
     151,     0,     0,     0,   152,   153,     0,   630,   631,   632,
     633,     0,     0,     0,   154,  1649,   155,   156,     0,     0,
       0,     0,   157,   158,     0,     0,   159,   160,   161,   162,
       0,     0,     0,     0,     0,     0,   163,     0,     0,   164,
       0,     0,   165,   166,   167,     0,     0,     0,   168,   169,
       0,   170,   171,   172,     0,     0,   173,   174,   175,   176,
     177,   178,   179,   180,   181,   182,   183,   184,   185,   186,
     187,   188,   189,   190,   191,   192,   193,   194,   195,   196,
     197,   198,   199,   200,   201,   202,   203,   204,   205,   206,
     207,   208,   209,   210,   211,   212,   213,   214,   215,   216,
     217,   218,   219,   220,   221,   222,   223,   224,   225,   226,
     227,   228,     0,   229,   230,   231,   232,     0,   233,   234,
       0,   235,   236,   237,     0,   238,   239,   240,   241,   242,
     243,   244,     0,     0,     0,     0,     0,   245,   246,     0,
     247,     0,     0,     0,   620,   621,     0,   248,     0,   323,
       0,   622,   623,   624,   625,   626,   627,   628,   629,     0,
       0,     0,     0,     0,     0,     0,   620,   621,     0,     0,
       0,     0,     0,   622,   623,   624,   625,   626,   627,   628,
     629,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   126,   127,   128,     0,   129,   130,
     131,   132,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   133,   134,     0,     0,     0,     0,     0,  1359,     0,
       0,     0,     0,     0,     0,     0,  1363,     0,     0,     0,
       0,     0,  1369,     0,  1371,     0,  1373,  1374,     0,     0,
       0,  1379,  1380,     0,   135,   136,   137,   138,   139,   140,
     141,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   142,     0,     0,   143,     0,     0,     0,     0,
     144,     0,     0,     0,     0,     0,     0,     0,   850,     0,
       0,     0,   145,   146,     0,     0,   147,     0,   148,     0,
       0,     0,     0,     0,     0,   149,   150,     0,     0,     0,
       0,     0,     0,   151,     0,     0,     0,   152,   153,     0,
       0,     0,     0,   630,   631,   632,   633,   154,     0,   155,
     156,  1650,     0,     0,     0,   157,   158,     0,     0,   159,
     160,   161,   162,  1469,  1470,   630,   631,   632,   633,   163,
       0,     0,   164,  1655,     0,   165,   166,   167,     0,     0,
       0,   168,   169,     0,   170,   171,   172,     0,  1485,   173,
     174,   175,   176,   177,   178,   179,   180,   181,   182,   183,
     184,   185,   186,   187,   188,   189,   190,   191,   192,   193,
     194,   195,   196,   197,   198,   199,   200,   201,   202,   203,
     204,   205,   206,   207,   208,   209,   210,   211,   212,   213,
     214,   215,   216,   217,   218,   219,   220,   221,   222,   223,
     224,   225,   226,   227,   228,     0,   229,   230,   231,   232,
       0,   233,   234,     0,   235,   236,   237,     0,   238,   239,
     240,   241,   242,   243,   244,     0,     0,     0,     0,     0,
     245,   246,     0,   247,     0,     0,     0,     0,     0,     0,
     248,     0,   323,   126,   127,   128,     0,   129,   130,   131,
     132,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     133,   134,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   135,   136,   137,   138,   139,   140,   141,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   142,     0,     0,   143,     0,     0,     0,     0,   144,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   145,   146,     0,     0,   147,     0,   148,     0,     0,
       0,     0,     0,     0,   149,   150,     0,     0,     0,     0,
       0,     0,   151,     0,     0,     0,   152,   153,     0,     0,
       0,     0,     0,     0,     0,     0,   154,     0,   155,   156,
       0,     0,     0,     0,   157,   158,     0,     0,   159,   160,
     161,   162,     0,     0,     0,     0,     0,     0,   163,     0,
       0,   164,     0,     0,   165,   166,   167,     0,     0,     0,
     168,   169,     0,   170,   171,   172,     0,     0,   173,   174,
     175,   176,   177,   178,   179,   180,   181,   182,   183,   184,
     185,   186,   187,   188,   189,   190,   191,   192,   193,   194,
     195,   196,   197,   198,   199,   200,   201,   202,   203,   204,
     205,   206,   207,   208,   209,   210,   211,   212,   213,   214,
     215,   216,   217,   218,   219,   220,   221,   222,   223,   224,
     225,   226,   227,   228,     0,   229,   230,   231,   232,     0,
     233,   234,     0,   235,   236,   237,     0,   238,   239,   240,
     241,   242,   243,   244,     0,     0,     0,     0,     0,   245,
     246,     0,   247,     0,     0,     0,     0,     0,     0,   248,
       0,   323,     0,     0,     0,     0,     0,  1730,     0,     0,
    1733,     0,     0,     0,  1737,     0,     0,   126,   127,   128,
       0,   129,   130,   131,   132,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   133,   134,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,  1794,   135,   136,   137,
     138,   139,   140,   141,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   142,     0,     0,   143,   620,
     621,     0,     0,   144,     0,     0,   622,   623,   624,   625,
     626,   627,   628,   629,     0,   145,   146,     0,     0,   147,
       0,   148,     0,     0,     0,     0,     0,     0,   149,   150,
       0,     0,     0,     0,     0,     0,   151,     0,     0,     0,
     152,   153,     0,     0,     0,     0,     0,     0,     0,     0,
     154,     0,   155,   156,     0,     0,     0,     0,   157,   158,
       0,     0,   159,   160,   161,   162,     0,     0,     0,     0,
       0,     0,   163,     0,     0,   164,     0,     0,   165,   166,
     167,     0,     0,     0,   168,   169,     0,   170,   171,   172,
       0,     0,   173,   174,   175,   176,   177,   178,   179,   180,
     181,   182,   183,   184,   185,   186,   187,   188,   189,   190,
     191,   192,   193,   194,   195,   196,   197,   198,   199,   200,
     201,   202,   203,   204,   205,   206,   207,   208,   209,   210,
     211,   212,   213,   214,   215,   216,   217,   218,   219,   220,
     221,   222,   223,   224,   225,   226,   227,   228,     0,   229,
     230,   231,   232,     0,   233,   234,     0,   235,   236,   237,
       0,   238,   239,   240,   241,   242,   243,   244,     0,     0,
       0,     0,     0,   245,   246,  1934,   247,     0,     0,  1938,
       0,     0,     0,   248,   828,   126,   127,   128,     0,   129,
     130,   131,   132,     0,     0,     0,     0,     0,   630,   631,
     632,   633,     0,     0,     0,     0,  1656,     0,     0,     0,
       0,     0,   133,   134,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   135,   136,   137,   138,   139,
     140,   141,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   142,     0,     0,   143,   620,   621,     0,
       0,   144,     0,     0,   622,   623,   624,   625,   626,   627,
     628,   629,     0,   145,   146,     0,     0,   147,     0,   148,
       0,     0,     0,     0,     0,     0,   149,   150,     0,     0,
       0,     0,     0,     0,   151,     0,     0,     0,   152,   153,
       0,     0,     0,     0,     0,     0,     0,     0,   154,     0,
     155,   156,     0,     0,     0,     0,   157,   158,     0,     0,
     159,   160,   161,   162,     0,     0,     0,     0,     0,     0,
     163,     0,     0,   164,     0,     0,   165,   166,   167,     0,
       0,     0,   168,   169,     0,   170,   171,   172,     0,     0,
     173,   174,   175,   176,   177,   178,   179,   180,   181,   182,
     183,   184,   185,   186,   187,   188,   189,   190,   191,   192,
     193,   194,   195,   196,   197,   198,   199,   200,   201,   202,
     203,   204,   205,   206,   207,   208,   209,   210,   211,   212,
     213,   214,   215,   216,   217,   218,   219,   220,   221,   222,
     223,   224,   225,   226,   227,   228,     0,   229,   230,   231,
     232,     0,   233,   234,     0,   235,   236,   237,     0,   238,
     239,   240,   241,   242,   243,   244,     0,     0,     0,     0,
       0,   245,   246,     0,   247,     0,     0,     0,     0,     0,
       0,   248,   916,   126,   127,   128,     0,   129,   130,   131,
     132,     0,     0,     0,     0,     0,   630,   631,   632,   633,
       0,     0,     0,     0,  1666,     0,     0,     0,     0,     0,
     133,   134,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   135,   136,   137,   138,   139,   140,   141,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   142,     0,     0,   143,   620,   621,     0,     0,   144,
       0,     0,   622,   623,   624,   625,   626,   627,   628,   629,
       0,   145,   146,     0,     0,   147,     0,   148,     0,     0,
       0,     0,     0,     0,   149,   150,     0,     0,     0,     0,
       0,     0,   151,     0,     0,     0,   152,   153,     0,     0,
       0,     0,     0,     0,     0,     0,   154,     0,   155,   156,
       0,     0,     0,     0,   157,   158,     0,     0,   159,   160,
     161,   162,     0,     0,     0,     0,     0,     0,   163,     0,
       0,   164,     0,     0,   165,   166,   167,     0,     0,     0,
     168,   169,     0,   170,   171,   172,     0,     0,   173,   174,
     175,   176,   177,   178,   179,   180,   181,   182,   183,   184,
     185,   186,   187,   188,   189,   190,   191,   192,   193,   194,
     195,   196,   197,   198,   199,   200,   201,   202,   203,   204,
     205,   206,   207,   208,   209,   210,   211,   212,   213,   214,
     215,   216,   217,   218,   219,   220,   221,   222,   223,   224,
     225,   226,   227,   228,     0,   229,   230,   231,   232,     0,
     233,   234,     0,   235,   236,   237,     0,   238,   239,   240,
     241,   242,   243,   244,     0,     0,     0,     0,     0,   245,
     246,     0,   247,     0,     0,     0,     0,     0,     0,   248,
     927,   126,   127,   128,     0,   129,   130,   131,   132,     0,
       0,     0,     0,     0,   630,   631,   632,   633,     0,     0,
       0,     0,  1667,     0,     0,     0,     0,     0,   133,   134,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   135,   136,   137,   138,   139,   140,   141,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   142,
       0,     0,   143,     0,     0,     0,     0,   144,     0,     0,
       0,     0,     0,   427,     0,     0,     0,     0,     0,   145,
     146,     0,     0,   147,     0,   148,     0,     0,     0,     0,
       0,     0,   149,   150,     0,     0,     0,     0,     0,     0,
     151,     0,     0,     0,   152,   153,     0,     0,     0,     0,
       0,     0,     0,     0,   154,     0,   155,   156,     0,     0,
     428,   429,   157,   158,     0,     0,   159,   160,   161,   162,
       0,   430,   431,   432,   433,     0,   163,     0,     0,   164,
       0,     0,   165,   166,   167,     0,     0,     0,   168,   169,
       0,   170,   171,   172,     0,     0,   173,   174,   175,   176,
     177,   178,   179,   180,   181,   182,   183,   184,   185,   186,
     187,   188,   189,   190,   191,   192,   193,   194,   195,   196,
     197,   198,   199,   200,   201,   202,   203,   204,   205,   206,
     207,   208,   209,   210,   211,   212,   213,   214,   215,   216,
     217,   218,   219,   220,   221,   222,   223,   224,   225,   226,
     227,   228,     0,   229,   230,   231,   232,     0,   233,   234,
       0,   235,   236,   237,     0,   238,   239,   240,   241,   242,
     243,   244,     0,     0,     0,     0,     0,   245,   246,     0,
     247,     0,     0,     0,   126,   127,   128,   248,   129,   130,
     131,   132,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   133,   134,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   435,     0,   135,   136,   137,   138,   139,   140,
     141,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   142,     0,     0,   143,     0,     0,     0,     0,
     144,     0,     0,     0,     0,     0,   436,     0,     0,     0,
       0,     0,   145,   146,     0,     0,   147,     0,   148,     0,
       0,     0,     0,     0,     0,   149,   150,     0,     0,     0,
       0,     0,     0,   151,     0,     0,     0,   152,   153,     0,
       0,     0,     0,     0,     0,     0,     0,   154,     0,   155,
     156,     0,     0,   437,   438,   157,   158,     0,     0,   159,
     160,   161,   162,   439,     0,     0,     0,   440,     0,   163,
       0,     0,   164,     0,     0,   165,   166,   167,     0,     0,
       0,   168,   169,     0,   170,   171,   172,     0,     0,   173,
     174,   175,   176,   177,   178,   179,   180,   181,   182,   183,
     184,   185,   186,   187,   188,   189,   190,   191,   192,   193,
     194,   195,   196,   197,   198,   199,   200,   201,   202,   203,
     204,   205,   206,   207,   208,   209,   210,   211,   212,   213,
     214,   215,   216,   217,   218,   219,   220,   221,   222,   223,
     224,   225,   226,   227,   228,     0,   229,   230,   231,   232,
       0,   233,   234,     0,   235,   236,   237,     0,   238,   239,
     240,   241,   242,   243,   244,     0,     0,     0,     0,     0,
     245,   246,     0,   247,     0,     0,     0,   126,   127,   128,
     248,   129,   130,   131,   132,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   133,   134,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   135,   136,   137,
     138,   139,   140,   141,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   142,     0,     0,   143,     0,
       0,     0,     0,   144,     0,     0,     0,     0,     0,   416,
       0,     0,     0,     0,     0,   145,   146,     0,     0,   147,
       0,   148,     0,     0,     0,     0,     0,     0,   149,   150,
       0,     0,     0,     0,     0,     0,   151,     0,     0,     0,
     152,   153,     0,     0,     0,     0,     0,     0,     0,     0,
     154,     0,   155,   156,     0,     0,   417,   418,   157,   158,
       0,     0,   159,   160,   161,   162,     0,   419,     0,     0,
     420,     0,   163,     0,     0,   164,     0,     0,   165,   166,
     167,     0,     0,     0,   168,   169,     0,   170,   171,   172,
       0,     0,   173,   174,   175,   176,   177,   178,   179,   180,
     181,   182,   183,   184,   185,   186,   187,   188,   189,   190,
     191,   192,   193,   194,   195,   196,   197,   198,   199,   200,
     201,   202,   203,   204,   205,   206,   207,   208,   209,   210,
     211,   212,   213,   214,   215,   216,   217,   218,   219,   220,
     221,   222,   223,   224,   225,   226,   227,   228,     0,   229,
     230,   231,   232,     0,   233,   234,     0,   235,   236,   237,
       0,   238,   239,   240,   241,   242,   243,   244,     0,     0,
       0,     0,     0,   245,   246,     0,   247,     0,     0,     0,
     126,   127,   128,   248,   129,   130,   131,   132,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   133,   134,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   384,     0,
     135,   136,   137,   138,   139,   140,   141,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   142,     0,
       0,   143,     0,     0,     0,     0,   144,     0,     0,     0,
       0,     0,   385,     0,     0,     0,     0,     0,   145,   146,
       0,     0,   147,     0,   148,     0,     0,     0,   386,     0,
       0,   149,   150,     0,     0,     0,     0,     0,     0,   151,
       0,     0,     0,   152,   153,     0,     0,     0,     0,     0,
       0,     0,     0,   154,     0,   155,   156,     0,     0,   387,
       0,   157,   158,     0,     0,   159,   160,   161,   162,     0,
       0,     0,     0,     0,     0,   163,     0,     0,   164,     0,
       0,   165,   166,   167,     0,     0,     0,   168,   169,     0,
     170,   171,   172,     0,     0,   173,   174,   175,   176,   177,
     178,   179,   180,   181,   182,   183,   184,   185,   186,   187,
     188,   189,   190,   191,   192,   193,   194,   195,   196,   197,
     198,   199,   200,   201,   202,   203,   204,   205,   206,   207,
     208,   209,   210,   211,   212,   213,   214,   215,   216,   217,
     218,   219,   220,   221,   222,   223,   224,   225,   226,   227,
     228,     0,   229,   230,   231,   232,     0,   233,   234,     0,
     235,   236,   237,     0,   238,   239,   240,   241,   242,   243,
     244,     0,     0,     0,     0,     0,   245,   246,     0,   247,
       0,     0,     0,   126,   127,   128,   248,   129,   130,   131,
     132,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     133,   134,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   135,   136,   137,   138,   139,   140,   141,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   142,     0,     0,   143,     0,     0,     0,     0,   144,
       0,     0,     0,     0,     0,   422,     0,     0,     0,     0,
       0,   145,   146,     0,     0,   147,     0,   148,     0,     0,
       0,     0,     0,     0,   149,   150,     0,     0,     0,     0,
       0,     0,   151,     0,     0,     0,   152,   153,     0,     0,
       0,     0,     0,     0,     0,     0,   154,     0,   155,   156,
       0,     0,   423,   424,   157,   158,     0,     0,   159,   160,
     161,   162,     0,     0,     0,     0,   425,     0,   163,     0,
       0,   164,     0,     0,   165,   166,   167,     0,     0,     0,
     168,   169,     0,   170,   171,   172,     0,     0,   173,   174,
     175,   176,   177,   178,   179,   180,   181,   182,   183,   184,
     185,   186,   187,   188,   189,   190,   191,   192,   193,   194,
     195,   196,   197,   198,   199,   200,   201,   202,   203,   204,
     205,   206,   207,   208,   209,   210,   211,   212,   213,   214,
     215,   216,   217,   218,   219,   220,   221,   222,   223,   224,
     225,   226,   227,   228,     0,   229,   230,   231,   232,     0,
     233,   234,     0,   235,   236,   237,     0,   238,   239,   240,
     241,   242,   243,   244,     0,     0,     0,     0,     0,   245,
     246,     0,   247,     0,     0,     0,   126,   127,   128,   248,
     129,   130,   131,   132,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   133,   134,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   135,   136,   137,   138,
     139,   140,   141,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   142,     0,     0,   143,     0,     0,
       0,     0,   144,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   145,   146,     0,     0,   147,     0,
     148,     0,     0,     0,     0,     0,     0,   149,   150,     0,
       0,     0,     0,     0,     0,   151,     0,     0,     0,   152,
     153,     0,     0,     0,     0,     0,     0,     0,     0,   154,
       0,   155,   156,     0,     0,     0,   357,   157,   158,   358,
     359,   159,   160,   161,   162,     0,     0,     0,     0,     0,
       0,   163,     0,     0,   164,     0,     0,   165,   166,   167,
       0,     0,     0,   168,   169,     0,   170,   171,   172,     0,
       0,   173,   174,   175,   176,   177,   178,   179,   180,   181,
     182,   183,   184,   185,   186,   187,   188,   189,   190,   191,
     192,   193,   194,   195,   196,   197,   198,   199,   200,   201,
     202,   203,   204,   205,   206,   207,   208,   209,   210,   211,
     212,   213,   214,   215,   216,   217,   218,   219,   220,   221,
     222,   223,   224,   225,   226,   227,   228,     0,   229,   230,
     231,   232,     0,   233,   234,     0,   235,   236,   237,     0,
     238,   239,   240,   241,   242,   243,   244,     0,     0,     0,
       0,     0,   245,   246,     0,   247,     0,     0,     0,   126,
     127,   128,   248,   129,   130,   131,   132,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   390,     0,
       0,     0,     0,     0,     0,     0,   133,   134,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   391,     0,   135,
     136,   137,   138,   139,   140,   141,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   142,     0,     0,
     143,   620,   621,     0,     0,   144,     0,     0,   622,   623,
     624,   625,   626,   627,   628,   629,     0,   145,   146,     0,
       0,   147,     0,   148,     0,     0,     0,   392,     0,     0,
     149,   150,     0,     0,     0,     0,     0,     0,   151,     0,
       0,     0,   152,   153,     0,     0,     0,     0,     0,     0,
       0,     0,   154,     0,   155,   156,     0,     0,     0,     0,
     157,   158,     0,     0,   159,   160,   161,   162,     0,     0,
       0,     0,     0,     0,   163,     0,     0,   164,     0,     0,
     165,   166,   167,     0,     0,     0,   168,   169,     0,   170,
     171,   172,     0,     0,   173,   174,   175,   176,   177,   178,
     179,   180,   181,   182,   183,   184,   185,   186,   187,   188,
     189,   190,   191,   192,   193,   194,   195,   196,   197,   198,
     199,   200,   201,   202,   203,   204,   205,   206,   207,   208,
     209,   210,   211,   212,   213,   214,   215,   216,   217,   218,
     219,   220,   221,   222,   223,   224,   225,   226,   227,   228,
       0,   229,   230,   231,   232,     0,   233,   234,     0,   235,
     236,   237,     0,   238,   239,   240,   241,   242,   243,   244,
       0,     0,     0,     0,     0,   245,   246,     0,   247,     0,
       0,     0,   126,   127,   128,   248,   129,   130,   131,   132,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     630,   631,   632,   633,     0,     0,     0,     0,  1668,   133,
     134,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   135,   136,   137,   138,   139,   140,   141,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     142,     0,     0,   143,   620,   621,     0,     0,   144,     0,
       0,   622,   623,   624,   625,   626,   627,   628,   629,     0,
     145,   146,     0,     0,   147,     0,   148,     0,     0,     0,
     404,     0,     0,   149,   150,     0,     0,     0,     0,     0,
       0,   151,     0,     0,     0,   152,   153,     0,     0,     0,
       0,     0,     0,     0,     0,   154,     0,   155,   156,     0,
       0,   405,   406,   157,   158,     0,     0,   159,   160,   161,
     162,     0,     0,     0,     0,     0,     0,   163,     0,     0,
     164,     0,     0,   165,   166,   167,     0,     0,     0,   168,
     169,     0,   170,   171,   172,     0,     0,   173,   174,   175,
     176,   177,   178,   179,   180,   181,   182,   183,   184,   185,
     186,   187,   188,   189,   190,   191,   192,   193,   194,   195,
     196,   197,   198,   199,   200,   201,   202,   203,   204,   205,
     206,   207,   208,   209,   210,   211,   212,   213,   214,   215,
     216,   217,   218,   219,   220,   221,   222,   223,   224,   225,
     226,   227,   228,     0,   229,   230,   231,   232,     0,   233,
     234,     0,   235,   236,   237,     0,   238,   239,   240,   241,
     242,   243,   244,     0,     0,     0,     0,     0,   245,   246,
       0,   247,     0,     0,     0,   126,   127,   128,   248,   129,
     130,   131,   132,     0,   339,     0,     0,     0,     0,     0,
       0,     0,     0,   630,   631,   632,   633,     0,     0,     0,
       0,  1669,   133,   134,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   340,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   135,   136,   137,   138,   139,
     140,   141,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   142,     0,     0,   143,   620,   621,     0,
       0,   144,     0,     0,   622,   623,   624,   625,   626,   627,
     628,   629,     0,   145,   146,     0,     0,   147,     0,   148,
       0,     0,     0,     0,     0,     0,   149,   150,     0,     0,
       0,     0,     0,     0,   151,     0,     0,     0,   152,   153,
       0,     0,     0,     0,     0,     0,     0,     0,   154,     0,
     155,   156,     0,     0,     0,     0,   157,   158,     0,     0,
     159,   160,   161,   162,     0,     0,     0,     0,     0,     0,
     163,     0,     0,   164,     0,     0,   165,   166,   167,     0,
       0,     0,   168,   169,     0,   170,   171,   172,     0,     0,
     173,   174,   175,   176,   177,   178,   179,   180,   181,   182,
     183,   184,   185,   186,   187,   188,   189,   190,   191,   192,
     193,   194,   195,   196,   197,   198,   199,   200,   201,   202,
     203,   204,   205,   206,   207,   208,   209,   210,   211,   212,
     213,   214,   215,   216,   217,   218,   219,   220,   221,   222,
     223,   224,   225,   226,   227,   228,     0,   229,   230,   231,
     232,     0,   233,   234,     0,   235,   236,   237,     0,   238,
     239,   240,   241,   242,   243,   244,     0,     0,     0,     0,
       0,   245,   246,     0,   247,     0,     0,     0,   126,   127,
     128,   248,   129,   130,   131,   132,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   630,   631,   632,   633,
       0,     0,     0,     0,  1670,   133,   134,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   135,   136,
     137,   138,   139,   140,   141,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   142,     0,     0,   143,
       0,     0,     0,     0,   144,     0,     0,     0,     0,     0,
     381,     0,     0,     0,     0,     0,   145,   146,     0,     0,
     147,     0,   148,     0,     0,     0,   382,     0,     0,   149,
     150,     0,     0,     0,     0,     0,     0,   151,     0,     0,
       0,   152,   153,     0,     0,     0,     0,     0,     0,     0,
       0,   154,     0,   155,   156,     0,     0,     0,     0,   157,
     158,     0,     0,   159,   160,   161,   162,     0,     0,     0,
       0,     0,     0,   163,     0,     0,   164,     0,     0,   165,
     166,   167,     0,     0,     0,   168,   169,     0,   170,   171,
     172,     0,     0,   173,   174,   175,   176,   177,   178,   179,
     180,   181,   182,   183,   184,   185,   186,   187,   188,   189,
     190,   191,   192,   193,   194,   195,   196,   197,   198,   199,
     200,   201,   202,   203,   204,   205,   206,   207,   208,   209,
     210,   211,   212,   213,   214,   215,   216,   217,   218,   219,
     220,   221,   222,   223,   224,   225,   226,   227,   228,     0,
     229,   230,   231,   232,     0,   233,   234,     0,   235,   236,
     237,     0,   238,   239,   240,   241,   242,   243,   244,     0,
       0,     0,     0,     0,   245,   246,     0,   247,     0,     0,
       0,   126,   127,   128,   248,   129,   130,   131,   132,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   133,   134,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   135,   136,   137,   138,   139,   140,   141,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   142,
       0,     0,   143,   620,   621,     0,     0,   144,     0,     0,
     622,   623,   624,   625,   626,   627,   628,   629,     0,   145,
     146,     0,     0,   147,     0,   148,     0,     0,     0,     0,
     455,     0,   149,   150,     0,     0,     0,     0,     0,     0,
     151,     0,     0,     0,   152,   153,     0,     0,     0,     0,
       0,     0,     0,     0,   154,     0,   155,   156,     0,     0,
       0,   456,   157,   158,     0,     0,   159,   160,   161,   162,
       0,     0,     0,     0,     0,     0,   163,     0,     0,   164,
       0,     0,   165,   166,   167,     0,     0,     0,   168,   169,
       0,   170,   171,   172,     0,     0,   173,   174,   175,   176,
     177,   178,   179,   180,   181,   182,   183,   184,   185,   186,
     187,   188,   189,   190,   191,   192,   193,   194,   195,   196,
     197,   198,   199,   200,   201,   202,   203,   204,   205,   206,
     207,   208,   209,   210,   211,   212,   213,   214,   215,   216,
     217,   218,   219,   220,   221,   222,   223,   224,   225,   226,
     227,   228,     0,   229,   230,   231,   232,     0,   233,   234,
       0,   235,   236,   237,     0,   238,   239,   240,   241,   242,
     243,   244,     0,     0,     0,     0,     0,   245,   246,     0,
     247,     0,     0,     0,   126,   127,   128,   248,   129,   130,
     131,   132,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   630,   631,   632,   633,     0,     0,     0,     0,
    1673,   133,   134,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   135,   136,   137,   138,   139,   140,
     141,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   142,     0,     0,   143,   620,   621,     0,     0,
     144,     0,     0,   622,   623,   624,   625,   626,   627,   628,
     629,     0,   145,   146,     0,     0,   147,     0,   148,     0,
       0,     0,     0,   494,   495,   149,   150,     0,     0,     0,
       0,     0,     0,   151,     0,     0,     0,   152,   153,     0,
       0,     0,     0,     0,     0,     0,     0,   154,     0,   155,
     156,     0,     0,     0,     0,   157,   158,     0,     0,   159,
     160,   161,   162,     0,     0,     0,     0,     0,     0,   163,
       0,     0,   164,     0,     0,   165,   166,   167,     0,     0,
       0,   168,   169,     0,   170,   171,   172,     0,     0,   173,
     174,   175,   176,   177,   178,   179,   180,   181,   182,   183,
     184,   185,   186,   187,   188,   189,   190,   191,   192,   193,
     194,   195,   196,   197,   198,   199,   200,   201,   202,   203,
     204,   205,   206,   207,   208,   209,   210,   211,   212,   213,
     214,   215,   216,   217,   218,   219,   220,   221,   222,   223,
     224,   225,   226,   227,   228,     0,   229,   230,   231,   232,
       0,   233,   234,     0,   235,   236,   237,     0,   238,   239,
     240,   241,   242,   243,   244,     0,     0,     0,     0,     0,
     245,   246,     0,   247,     0,     0,     0,   126,   127,   128,
     248,   129,   130,   131,   132,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   630,   631,   632,   633,     0,
       0,     0,     0,  1674,   133,   134,     0,     0,   280,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   135,   136,   137,
     138,   139,   140,   141,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   142,     0,     0,   143,   620,
     621,     0,     0,   144,     0,     0,   622,   623,   624,   625,
     626,   627,   628,   629,     0,   145,   146,     0,     0,   147,
       0,   148,     0,     0,     0,     0,     0,     0,   149,   150,
       0,     0,     0,     0,     0,     0,   151,     0,     0,     0,
     152,   153,     0,     0,     0,     0,     0,     0,     0,     0,
     154,     0,   155,   156,     0,     0,     0,     0,   157,   158,
       0,     0,   159,   160,   161,   162,     0,     0,     0,     0,
       0,     0,   163,     0,     0,   164,     0,     0,   165,   166,
     167,     0,     0,     0,   168,   169,     0,   170,   171,   172,
       0,     0,   173,   174,   175,   176,   177,   178,   179,   180,
     181,   182,   183,   184,   185,   186,   187,   188,   189,   190,
     191,   192,   193,   194,   195,   196,   197,   198,   199,   200,
     201,   202,   203,   204,   205,   206,   207,   208,   209,   210,
     211,   212,   213,   214,   215,   216,   217,   218,   219,   220,
     221,   222,   223,   224,   225,   226,   227,   228,     0,   229,
     230,   231,   232,     0,   233,   234,     0,   235,   236,   237,
       0,   238,   239,   240,   241,   242,   243,   244,     0,     0,
       0,     0,     0,   245,   246,     0,   247,     0,     0,     0,
     126,   127,   128,   248,   129,   130,   131,   132,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   630,   631,
     632,   633,     0,     0,     0,     0,  1677,   133,   134,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     135,   136,   137,   138,   139,   140,   141,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   142,     0,
       0,   143,   620,   621,     0,     0,   144,     0,     0,   622,
     623,   624,   625,   626,   627,   628,   629,     0,   145,   146,
       0,     0,   147,     0,   148,     0,     0,     0,   342,     0,
       0,   149,   150,     0,     0,     0,     0,     0,     0,   151,
       0,     0,     0,   152,   153,     0,     0,     0,     0,     0,
       0,     0,     0,   154,     0,   155,   156,     0,     0,     0,
       0,   157,   158,     0,     0,   159,   160,   161,   162,     0,
       0,     0,     0,     0,     0,   163,     0,     0,   164,     0,
       0,   165,   166,   167,     0,     0,     0,   168,   169,     0,
     170,   171,   172,     0,     0,   173,   174,   175,   176,   177,
     178,   179,   180,   181,   182,   183,   184,   185,   186,   187,
     188,   189,   190,   191,   192,   193,   194,   195,   196,   197,
     198,   199,   200,   201,   202,   203,   204,   205,   206,   207,
     208,   209,   210,   211,   212,   213,   214,   215,   216,   217,
     218,   219,   220,   221,   222,   223,   224,   225,   226,   227,
     228,     0,   229,   230,   231,   232,     0,   233,   234,     0,
     235,   236,   237,     0,   238,   239,   240,   241,   242,   243,
     244,     0,     0,     0,     0,     0,   245,   246,     0,   247,
       0,     0,     0,   126,   127,   128,   248,   129,   130,   131,
     132,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   630,   631,   632,   633,     0,     0,     0,     0,  1686,
     133,   134,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   135,   136,   137,   138,   139,   140,   141,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   142,     0,     0,   143,   620,   621,     0,     0,   144,
       0,     0,   622,   623,   624,   625,   626,   627,   628,   629,
       0,   145,   146,     0,     0,   147,     0,   148,     0,     0,
       0,   377,     0,     0,   149,   150,     0,     0,     0,     0,
       0,     0,   151,     0,     0,     0,   152,   153,     0,     0,
       0,     0,     0,     0,     0,     0,   154,     0,   155,   156,
       0,     0,     0,     0,   157,   158,     0,     0,   159,   160,
     161,   162,     0,     0,     0,     0,     0,     0,   163,     0,
       0,   164,     0,     0,   165,   166,   167,     0,     0,     0,
     168,   169,     0,   170,   171,   172,     0,     0,   173,   174,
     175,   176,   177,   178,   179,   180,   181,   182,   183,   184,
     185,   186,   187,   188,   189,   190,   191,   192,   193,   194,
     195,   196,   197,   198,   199,   200,   201,   202,   203,   204,
     205,   206,   207,   208,   209,   210,   211,   212,   213,   214,
     215,   216,   217,   218,   219,   220,   221,   222,   223,   224,
     225,   226,   227,   228,     0,   229,   230,   231,   232,     0,
     233,   234,     0,   235,   236,   237,     0,   238,   239,   240,
     241,   242,   243,   244,     0,     0,     0,     0,     0,   245,
     246,     0,   247,     0,     0,     0,   126,   127,   128,   248,
     129,   130,   131,   132,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   630,   631,   632,   633,     0,     0,
       0,     0,  1689,   133,   134,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   135,   136,   137,   138,
     139,   140,   141,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   142,     0,     0,   143,   620,   621,
       0,     0,   144,     0,     0,   622,   623,   624,   625,   626,
     627,   628,   629,     0,   145,   146,     0,     0,   147,     0,
     148,     0,     0,     0,   379,     0,     0,   149,   150,     0,
       0,     0,     0,     0,     0,   151,     0,     0,     0,   152,
     153,     0,     0,     0,     0,     0,     0,     0,     0,   154,
       0,   155,   156,     0,     0,     0,     0,   157,   158,     0,
       0,   159,   160,   161,   162,     0,     0,     0,     0,     0,
       0,   163,     0,     0,   164,     0,     0,   165,   166,   167,
       0,     0,     0,   168,   169,     0,   170,   171,   172,     0,
       0,   173,   174,   175,   176,   177,   178,   179,   180,   181,
     182,   183,   184,   185,   186,   187,   188,   189,   190,   191,
     192,   193,   194,   195,   196,   197,   198,   199,   200,   201,
     202,   203,   204,   205,   206,   207,   208,   209,   210,   211,
     212,   213,   214,   215,   216,   217,   218,   219,   220,   221,
     222,   223,   224,   225,   226,   227,   228,     0,   229,   230,
     231,   232,     0,   233,   234,     0,   235,   236,   237,     0,
     238,   239,   240,   241,   242,   243,   244,     0,     0,     0,
       0,     0,   245,   246,     0,   247,     0,     0,     0,   126,
     127,   128,   248,   129,   130,   131,   132,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   630,   631,   632,
     633,     0,     0,     0,     0,  1704,   133,   134,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   135,
     136,   137,   138,   139,   140,   141,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   142,     0,     0,
     143,   620,   621,     0,     0,   144,     0,     0,   622,   623,
     624,   625,   626,   627,   628,   629,     0,   145,   146,     0,
       0,   147,     0,   148,     0,     0,     0,   394,     0,     0,
     149,   150,     0,     0,     0,     0,     0,     0,   151,     0,
       0,     0,   152,   153,     0,     0,     0,     0,     0,     0,
       0,     0,   154,     0,   155,   156,     0,     0,     0,     0,
     157,   158,     0,     0,   159,   160,   161,   162,     0,     0,
       0,     0,     0,     0,   163,     0,     0,   164,     0,     0,
     165,   166,   167,     0,     0,     0,   168,   169,     0,   170,
     171,   172,     0,     0,   173,   174,   175,   176,   177,   178,
     179,   180,   181,   182,   183,   184,   185,   186,   187,   188,
     189,   190,   191,   192,   193,   194,   195,   196,   197,   198,
     199,   200,   201,   202,   203,   204,   205,   206,   207,   208,
     209,   210,   211,   212,   213,   214,   215,   216,   217,   218,
     219,   220,   221,   222,   223,   224,   225,   226,   227,   228,
       0,   229,   230,   231,   232,     0,   233,   234,     0,   235,
     236,   237,     0,   238,   239,   240,   241,   242,   243,   244,
       0,     0,     0,     0,     0,   245,   246,     0,   247,     0,
       0,     0,   126,   127,   128,   248,   129,   130,   131,   132,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     630,   631,   632,   633,     0,     0,     0,     0,  1824,   133,
     134,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   135,   136,   137,   138,   139,   140,   141,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     142,     0,     0,   143,   620,   621,     0,     0,   144,     0,
       0,   622,   623,   624,   625,   626,   627,   628,   629,     0,
     145,   146,     0,     0,   147,     0,   148,     0,     0,     0,
     396,     0,     0,   149,   150,     0,     0,     0,     0,     0,
       0,   151,     0,     0,     0,   152,   153,     0,     0,     0,
       0,     0,     0,     0,     0,   154,     0,   155,   156,     0,
       0,     0,     0,   157,   158,     0,     0,   159,   160,   161,
     162,     0,     0,     0,     0,     0,     0,   163,     0,     0,
     164,     0,     0,   165,   166,   167,     0,     0,     0,   168,
     169,     0,   170,   171,   172,     0,     0,   173,   174,   175,
     176,   177,   178,   179,   180,   181,   182,   183,   184,   185,
     186,   187,   188,   189,   190,   191,   192,   193,   194,   195,
     196,   197,   198,   199,   200,   201,   202,   203,   204,   205,
     206,   207,   208,   209,   210,   211,   212,   213,   214,   215,
     216,   217,   218,   219,   220,   221,   222,   223,   224,   225,
     226,   227,   228,     0,   229,   230,   231,   232,     0,   233,
     234,     0,   235,   236,   237,     0,   238,   239,   240,   241,
     242,   243,   244,     0,     0,     0,     0,     0,   245,   246,
       0,   247,     0,     0,     0,   126,   127,   128,   248,   129,
     130,   131,   132,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   630,   631,   632,   633,     0,     0,     0,
       0,  1828,   133,   134,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   135,   136,   137,   138,   139,
     140,   141,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   142,     0,     0,   143,   620,   621,     0,
       0,   144,     0,     0,   622,   623,   624,   625,   626,   627,
     628,   629,     0,   145,   146,     0,     0,   147,     0,   148,
       0,     0,     0,   408,     0,     0,   149,   150,     0,     0,
       0,     0,     0,     0,   151,     0,     0,     0,   152,   153,
       0,     0,     0,     0,     0,     0,     0,     0,   154,     0,
     155,   156,     0,     0,     0,     0,   157,   158,     0,     0,
     159,   160,   161,   162,     0,     0,     0,     0,     0,     0,
     163,     0,     0,   164,     0,     0,   165,   166,   167,     0,
       0,     0,   168,   169,     0,   170,   171,   172,     0,     0,
     173,   174,   175,   176,   177,   178,   179,   180,   181,   182,
     183,   184,   185,   186,   187,   188,   189,   190,   191,   192,
     193,   194,   195,   196,   197,   198,   199,   200,   201,   202,
     203,   204,   205,   206,   207,   208,   209,   210,   211,   212,
     213,   214,   215,   216,   217,   218,   219,   220,   221,   222,
     223,   224,   225,   226,   227,   228,     0,   229,   230,   231,
     232,     0,   233,   234,     0,   235,   236,   237,     0,   238,
     239,   240,   241,   242,   243,   244,     0,     0,     0,     0,
       0,   245,   246,     0,   247,     0,     0,     0,   126,   127,
     128,   248,   129,   130,   131,   132,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   630,   631,   632,   633,
       0,     0,     0,     0,  1891,   133,   134,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   135,   136,
     137,   138,   139,   140,   141,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   142,     0,     0,   143,
     620,   621,     0,     0,   144,     0,     0,   622,   623,   624,
     625,   626,   627,   628,   629,     0,   145,   146,     0,     0,
     147,     0,   148,     0,     0,     0,   410,     0,     0,   149,
     150,     0,     0,     0,     0,     0,     0,   151,     0,     0,
       0,   152,   153,     0,     0,     0,     0,     0,     0,     0,
       0,   154,     0,   155,   156,     0,     0,     0,     0,   157,
     158,     0,     0,   159,   160,   161,   162,     0,     0,     0,
       0,     0,     0,   163,     0,     0,   164,     0,     0,   165,
     166,   167,     0,     0,     0,   168,   169,     0,   170,   171,
     172,     0,     0,   173,   174,   175,   176,   177,   178,   179,
     180,   181,   182,   183,   184,   185,   186,   187,   188,   189,
     190,   191,   192,   193,   194,   195,   196,   197,   198,   199,
     200,   201,   202,   203,   204,   205,   206,   207,   208,   209,
     210,   211,   212,   213,   214,   215,   216,   217,   218,   219,
     220,   221,   222,   223,   224,   225,   226,   227,   228,     0,
     229,   230,   231,   232,     0,   233,   234,     0,   235,   236,
     237,     0,   238,   239,   240,   241,   242,   243,   244,     0,
       0,     0,     0,     0,   245,   246,     0,   247,     0,     0,
       0,   126,   127,   128,   248,   129,   130,   131,   132,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   630,
     631,   632,   633,     0,     0,     0,     0,  1902,   133,   134,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   135,   136,   137,   138,   139,   140,   141,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   142,
       0,     0,   143,   620,   621,     0,     0,   144,     0,     0,
     622,   623,   624,   625,   626,   627,   628,   629,     0,   145,
     146,     0,     0,   147,     0,   148,     0,     0,     0,   412,
       0,     0,   149,   150,     0,     0,     0,     0,     0,     0,
     151,     0,     0,     0,   152,   153,     0,     0,     0,     0,
       0,     0,     0,     0,   154,     0,   155,   156,     0,     0,
       0,     0,   157,   158,     0,     0,   159,   160,   161,   162,
       0,     0,     0,     0,     0,     0,   163,     0,     0,   164,
       0,     0,   165,   166,   167,     0,     0,     0,   168,   169,
       0,   170,   171,   172,     0,     0,   173,   174,   175,   176,
     177,   178,   179,   180,   181,   182,   183,   184,   185,   186,
     187,   188,   189,   190,   191,   192,   193,   194,   195,   196,
     197,   198,   199,   200,   201,   202,   203,   204,   205,   206,
     207,   208,   209,   210,   211,   212,   213,   214,   215,   216,
     217,   218,   219,   220,   221,   222,   223,   224,   225,   226,
     227,   228,     0,   229,   230,   231,   232,     0,   233,   234,
       0,   235,   236,   237,     0,   238,   239,   240,   241,   242,
     243,   244,     0,     0,     0,     0,     0,   245,   246,     0,
     247,     0,     0,     0,   126,   127,   128,   248,   129,   130,
     131,   132,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   630,   631,   632,   633,     0,     0,     0,     0,
    1906,   133,   134,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   135,   136,   137,   138,   139,   140,
     141,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   142,     0,     0,   143,   620,   621,     0,     0,
     144,     0,     0,   622,   623,   624,   625,   626,   627,   628,
     629,     0,   145,   146,     0,     0,   147,     0,   148,     0,
       0,     0,   442,     0,     0,   149,   150,     0,     0,     0,
       0,     0,     0,   151,     0,     0,     0,   152,   153,     0,
       0,     0,     0,     0,     0,     0,     0,   154,     0,   155,
     156,     0,     0,     0,     0,   157,   158,     0,     0,   159,
     160,   161,   162,     0,     0,     0,     0,     0,     0,   163,
       0,     0,   164,     0,     0,   165,   166,   167,     0,     0,
       0,   168,   169,     0,   170,   171,   172,     0,     0,   173,
     174,   175,   176,   177,   178,   179,   180,   181,   182,   183,
     184,   185,   186,   187,   188,   189,   190,   191,   192,   193,
     194,   195,   196,   197,   198,   199,   200,   201,   202,   203,
     204,   205,   206,   207,   208,   209,   210,   211,   212,   213,
     214,   215,   216,   217,   218,   219,   220,   221,   222,   223,
     224,   225,   226,   227,   228,     0,   229,   230,   231,   232,
       0,   233,   234,     0,   235,   236,   237,     0,   238,   239,
     240,   241,   242,   243,   244,     0,     0,     0,     0,     0,
     245,   246,     0,   247,     0,     0,     0,   126,   127,   128,
     248,   129,   130,   131,   132,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   630,   631,   632,   633,     0,
       0,     0,     0,  1907,   133,   134,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   135,   136,   137,
     138,   139,   140,   141,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   142,     0,     0,   143,   620,
     621,     0,     0,   144,     0,     0,   622,   623,   624,   625,
     626,   627,   628,   629,     0,   145,   146,     0,     0,   147,
       0,   148,     0,     0,     0,   444,     0,     0,   149,   150,
       0,     0,     0,     0,     0,     0,   151,     0,     0,     0,
     152,   153,     0,     0,     0,     0,     0,     0,     0,     0,
     154,     0,   155,   156,     0,     0,     0,     0,   157,   158,
       0,     0,   159,   160,   161,   162,     0,     0,     0,     0,
       0,     0,   163,     0,     0,   164,     0,     0,   165,   166,
     167,     0,     0,     0,   168,   169,     0,   170,   171,   172,
       0,     0,   173,   174,   175,   176,   177,   178,   179,   180,
     181,   182,   183,   184,   185,   186,   187,   188,   189,   190,
     191,   192,   193,   194,   195,   196,   197,   198,   199,   200,
     201,   202,   203,   204,   205,   206,   207,   208,   209,   210,
     211,   212,   213,   214,   215,   216,   217,   218,   219,   220,
     221,   222,   223,   224,   225,   226,   227,   228,     0,   229,
     230,   231,   232,     0,   233,   234,     0,   235,   236,   237,
       0,   238,   239,   240,   241,   242,   243,   244,     0,     0,
       0,     0,     0,   245,   246,     0,   247,     0,     0,     0,
     126,   127,   128,   248,   129,   130,   131,   132,     0,   713,
       0,     0,     0,     0,     0,     0,     0,     0,   630,   631,
     632,   633,     0,     0,     0,     0,  1909,   133,   134,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     135,   136,   137,   138,   139,   140,   141,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   142,     0,
       0,   143,   620,   621,     0,     0,   144,     0,     0,   622,
     623,   624,   625,   626,   627,   628,   629,     0,   145,   146,
       0,     0,   147,     0,   148,     0,     0,     0,     0,     0,
       0,   149,   150,     0,     0,     0,     0,     0,     0,   151,
       0,     0,     0,   152,   153,     0,     0,     0,     0,     0,
       0,     0,     0,   154,     0,   155,   156,     0,     0,     0,
       0,   157,   158,     0,     0,   159,   160,   161,   162,     0,
       0,     0,     0,     0,     0,   163,     0,     0,   164,     0,
       0,   165,   166,   167,     0,     0,     0,   168,   169,     0,
     170,   171,   172,     0,     0,   173,   174,   175,   176,   177,
     178,   179,   180,   181,   182,   183,   184,   185,   186,   187,
     188,   189,   190,   191,   192,   193,   194,   195,   196,   197,
     198,   199,   200,   201,   202,   203,   204,   205,   206,   207,
     208,   209,   210,   211,   212,   213,   214,   215,   216,   217,
     218,   219,   220,   221,   222,   223,   224,   225,   226,   227,
     228,     0,   229,   230,   231,   232,     0,   233,   234,     0,
     235,   236,   237,     0,   238,   239,   240,   241,   242,   243,
     244,     0,     0,     0,     0,     0,   245,   246,     0,   247,
       0,     0,     0,   126,   127,   128,   248,   129,   130,   131,
     132,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   630,   631,   632,   633,     0,     0,     0,     0,  1926,
     133,   134,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   135,   136,   137,   138,   139,   140,   141,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   142,     0,     0,   143,   620,   621,     0,     0,   144,
       0,     0,   622,   623,   624,   625,   626,   627,   628,   629,
       0,   145,   146,     0,     0,   147,     0,   148,     0,     0,
       0,     0,     0,     0,   149,   150,     0,     0,     0,     0,
       0,     0,   151,     0,     0,     0,   152,   153,     0,     0,
       0,     0,     0,     0,     0,     0,   154,     0,   155,   156,
       0,     0,     0,     0,   157,   158,     0,     0,   159,   160,
     161,   162,     0,     0,     0,     0,     0,     0,   163,     0,
       0,   164,     0,     0,   165,   166,   167,     0,     0,     0,
     168,   169,     0,   170,   171,   172,     0,     0,   173,   174,
     175,   176,   177,   178,   179,   180,   181,   182,   183,   184,
     185,   186,   187,   188,   189,   190,   191,   192,   193,   194,
     195,   196,   197,   198,   199,   200,   201,   202,   203,   204,
     205,   206,   207,   208,   209,   210,   211,   212,   213,   214,
     215,   216,   217,   218,   219,   220,   221,   222,   223,   224,
     225,   226,   227,   228,     0,   229,   230,   231,   232,     0,
     233,   234,     0,   235,   236,   237,     0,   238,   239,   240,
     241,   242,   243,   244,     0,     0,   128,     0,     0,   245,
     246,   132,   247,     0,     0,     0,     0,     0,     0,   248,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   134,     0,   630,   631,   632,   633,     0,     0,
       0,     0,  2038,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   620,   621,     0,     0,     0,
       0,     0,   622,   623,   624,   625,   626,   627,   628,   629,
       0,     0,     0,   620,   621,     0,     0,     0,     0,     0,
     622,   623,   624,   625,   626,   627,   628,   629,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   147,     0,   148,     0,
       0,     0,   620,   621,     0,     0,     0,     0,     0,   622,
     623,   624,   625,   626,   627,   628,   629,   152,   153,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   128,     0,
       0,     0,     0,   132,     0,   256,   257,     0,     0,   258,
     259,   161,     0,     0,     0,     0,     0,     0,     0,   163,
       0,     0,   164,     0,   134,   165,   166,   260,     0,     0,
       0,   168,   169,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   195,   196,   197,     0,     0,     0,   201,   202,   203,
       0,   205,     0,   207,   208,   209,     0,     0,     0,     0,
     214,   215,   216,   217,   218,   219,   220,   221,     0,     0,
     224,     0,   226,     0,   228,     0,     0,   230,   147,   232,
     148,     0,   234,     0,     0,   236,   237,     0,   238,   239,
       0,   241,     0,   243,   630,   631,   632,   633,     0,   152,
     153,   246,  2051,     0,     0,     0,     0,     0,     0,     0,
     261,   936,   630,   631,   632,   633,     0,   256,   257,     0,
    2094,   258,   259,   161,   128,     0,     0,     0,     0,   132,
       0,   163,     0,     0,   164,     0,     0,   165,   166,   260,
       0,     0,     0,   168,   169,     0,     0,     0,     0,     0,
     134,   630,   631,   632,   633,     0,     0,     0,     0,  2115,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   195,   196,   197,     0,     0,     0,   201,
     202,   203,     0,   205,     0,   207,   208,   209,     0,     0,
       0,     0,   214,   215,   216,   217,   218,   219,   220,   221,
       0,     0,   224,     0,   226,     0,   228,     0,     0,   230,
       0,   232,     0,     0,   234,     0,     0,   236,   237,     0,
     238,   239,     0,   241,   147,   243,   148,     0,     0,     0,
       0,     0,     0,   246,     0,     0,     0,     0,     0,     0,
     620,   621,   261,   938,     0,   152,   153,   622,   623,   624,
     625,   626,   627,   628,   629,     0,   128,     0,     0,     0,
       0,   132,     0,   256,   257,     0,     0,   258,   259,   161,
       0,     0,     0,     0,     0,     0,     0,   163,     0,     0,
     164,     0,   134,   165,   166,   260,     0,     0,     0,   168,
     169,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   195,
     196,   197,     0,     0,     0,   201,   202,   203,     0,   205,
       0,   207,   208,   209,     0,     0,     0,     0,   214,   215,
     216,   217,   218,   219,   220,   221,     0,     0,   224,     0,
     226,     0,   228,     0,     0,   230,   147,   232,   148,     0,
     234,     0,     0,   236,   237,     0,   238,   239,     0,   241,
       0,   243,     0,   620,   621,     0,     0,   152,   153,   246,
     622,   623,   624,   625,   626,   627,   628,   629,   261,   940,
       0,     0,     0,     0,     0,   256,   257,     0,     0,   258,
     259,   161,   128,     0,     0,     0,     0,   132,     0,   163,
       0,     0,   164,     0,     0,   165,   166,   260,     0,     0,
       0,   168,   169,     0,     0,     0,     0,     0,   134,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   630,
     631,   632,   633,     0,     0,     0,     0,  2130,     0,     0,
       0,   195,   196,   197,     0,     0,     0,   201,   202,   203,
       0,   205,     0,   207,   208,   209,     0,     0,     0,     0,
     214,   215,   216,   217,   218,   219,   220,   221,     0,     0,
     224,     0,   226,     0,   228,     0,     0,   230,     0,   232,
       0,     0,   234,     0,     0,   236,   237,     0,   238,   239,
       0,   241,   147,   243,   148,     0,     0,     0,   398,     0,
       0,   246,     0,     0,     0,     0,     0,     0,   620,   621,
     261,   942,     0,   152,   153,   622,   623,   624,   625,   626,
     627,   628,   629,     0,   128,     0,     0,     0,     0,   132,
       0,   256,   257,     0,     0,   258,   259,   161,     0,     0,
       0,     0,     0,     0,     0,   163,     0,     0,   164,     0,
     134,   165,   166,   260,     0,     0,     0,   168,   169,     0,
       0,     0,   630,   631,   632,   633,     0,     0,   818,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   195,   196,   197,
       0,     0,     0,   201,   202,   203,     0,   205,     0,   207,
     208,   209,     0,     0,     0,     0,   214,   215,   216,   217,
     218,   219,   220,   221,     0,     0,   224,     0,   226,     0,
     228,     0,     0,   230,   147,   232,   148,     0,   234,     0,
     446,   236,   237,     0,   238,   239,     0,   241,     0,   243,
       0,   620,   621,     0,     0,   152,   153,   246,   622,   623,
     624,   625,   626,   627,   628,   629,   261,     0,     0,     0,
       0,     0,     0,   256,   257,     0,     0,   258,   259,   161,
     128,     0,     0,     0,     0,   132,     0,   163,     0,     0,
     164,     0,     0,   165,   166,   260,     0,     0,     0,   168,
     169,     0,     0,     0,     0,     0,   134,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   630,   631,   632,
     633,     0,     0,  1060,     0,     0,     0,     0,     0,   195,
     196,   197,     0,     0,     0,   201,   202,   203,     0,   205,
       0,   207,   208,   209,     0,     0,     0,     0,   214,   215,
     216,   217,   218,   219,   220,   221,     0,     0,   224,     0,
     226,     0,   228,     0,     0,   230,     0,   232,     0,     0,
     234,     0,     0,   236,   237,     0,   238,   239,     0,   241,
     147,   243,   148,     0,     0,     0,   448,     0,     0,   246,
       0,     0,     0,     0,     0,     0,   620,   621,   261,     0,
       0,   152,   153,   622,   623,   624,   625,   626,   627,   628,
     629,     0,   128,     0,     0,     0,     0,   132,     0,   256,
     257,     0,     0,   258,   259,   161,     0,     0,     0,     0,
       0,     0,     0,   163,     0,     0,   164,     0,   134,   165,
     166,   260,     0,     0,     0,   168,   169,     0,     0,     0,
     630,   631,   632,   633,     0,     0,  1091,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   195,   196,   197,     0,     0,
       0,   201,   202,   203,     0,   205,     0,   207,   208,   209,
       0,     0,     0,     0,   214,   215,   216,   217,   218,   219,
     220,   221,     0,     0,   224,     0,   226,     0,   228,     0,
       0,   230,   147,   232,   148,     0,   234,     0,   450,   236,
     237,     0,   238,   239,     0,   241,     0,   243,     0,     0,
       0,     0,     0,   152,   153,   246,     0,     0,     0,     0,
       0,     0,     0,     0,   261,     0,     0,     0,     0,     0,
       0,   256,   257,     0,     0,   258,   259,   161,   128,     0,
       0,     0,     0,   132,     0,   163,     0,     0,   164,     0,
       0,   165,   166,   260,     0,     0,     0,   168,   169,     0,
       0,     0,     0,     0,   134,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   630,   631,   632,   633,     0,
       0,  1188,     0,     0,     0,     0,     0,   195,   196,   197,
       0,     0,     0,   201,   202,   203,     0,   205,     0,   207,
     208,   209,     0,     0,     0,     0,   214,   215,   216,   217,
     218,   219,   220,   221,     0,     0,   224,     0,   226,     0,
     228,     0,     0,   230,     0,   232,     0,     0,   234,     0,
       0,   236,   237,     0,   238,   239,     0,   241,   147,   243,
     148,     0,     0,     0,     0,     0,     0,   246,     0,     0,
       0,     0,     0,     0,   620,   621,   261,     0,     0,   152,
     153,   622,   623,   624,   625,   626,   627,   628,   629,     0,
     128,     0,     0,     0,     0,   132,     0,   256,   257,     0,
       0,   258,   259,   161,     0,     0,     0,     0,     0,     0,
       0,   163,     0,     0,   164,     0,   134,   165,   166,   260,
       0,     0,     0,   168,   169,     0,     0,     0,     0,     0,
     459,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   195,   196,   197,     0,     0,     0,   201,
     202,   203,     0,   205,     0,   207,   208,   209,     0,     0,
       0,     0,   214,   215,   216,   217,   218,   219,   220,   221,
       0,     0,   224,     0,   226,     0,   228,     0,     0,   230,
     147,   232,   148,     0,   234,     0,     0,   236,   237,     0,
     238,   239,     0,   241,     0,   243,     0,     0,     0,     0,
       0,   152,   153,   246,     0,     0,     0,     0,     0,     0,
       0,     0,   261,     0,     0,     0,     0,     0,     0,   256,
     257,     0,     0,   258,   259,   161,   128,   798,     0,     0,
       0,   132,     0,   163,     0,     0,   164,     0,     0,   165,
     166,   260,     0,     0,     0,   168,   169,     0,     0,     0,
       0,     0,   134,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   630,   631,   632,   633,     0,     0,  1189,
       0,     0,     0,     0,     0,   195,   196,   197,     0,     0,
       0,   201,   202,   203,     0,   205,     0,   207,   208,   209,
       0,     0,     0,     0,   214,   215,   216,   217,   218,   219,
     220,   221,     0,     0,   224,     0,   226,     0,   228,     0,
       0,   230,     0,   232,     0,     0,   234,     0,     0,   236,
     237,     0,   238,   239,     0,   241,   147,   243,   148,     0,
       0,     0,     0,     0,     0,   246,     0,     0,     0,     0,
       0,     0,     0,     0,   261,     0,     0,   152,   153,   620,
     621,     0,     0,     0,     0,     0,   622,   623,   624,   625,
     626,   627,   628,   629,     0,   256,   257,     0,     0,   258,
     259,   161,   128,   884,     0,     0,     0,   132,     0,   163,
       0,     0,   164,     0,     0,   165,   166,   260,     0,     0,
       0,   168,   169,     0,     0,     0,     0,     0,   134,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   195,   196,   197,     0,     0,     0,   201,   202,   203,
       0,   205,     0,   207,   208,   209,     0,     0,     0,     0,
     214,   215,   216,   217,   218,   219,   220,   221,     0,     0,
     224,     0,   226,     0,   228,     0,     0,   230,     0,   232,
       0,     0,   234,     0,  1063,   236,   237,     0,   238,   239,
       0,   241,   147,   243,   148,     0,     0,     0,     0,     0,
       0,   246,     0,     0,     0,     0,     0,     0,   620,   621,
     261,     0,     0,   152,   153,   622,   623,   624,   625,   626,
     627,   628,   629,     0,     0,     0,     0,     0,     0,     0,
       0,   256,   257,     0,     0,   258,   259,   161,   128,     0,
       0,     0,     0,   132,     0,   163,     0,     0,   164,     0,
       0,   165,   166,   260,     0,     0,     0,   168,   169,     0,
       0,     0,     0,     0,   134,     0,     0,     0,   630,   631,
     632,   633,     0,     0,  1191,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   195,   196,   197,
       0,     0,     0,   201,   202,   203,     0,   205,     0,   207,
     208,   209,     0,     0,     0,     0,   214,   215,   216,   217,
     218,   219,   220,   221,     0,     0,   224,     0,   226,     0,
     228,     0,     0,   230,     0,   232,     0,     0,   234,     0,
    1478,   236,   237,     0,   238,   239,     0,   241,   147,   243,
     148,     0,     0,     0,     0,     0,     0,   246,     0,     0,
       0,     0,     0,     0,   620,   621,   261,     0,     0,   152,
     153,   622,   623,   624,   625,   626,   627,   628,   629,     0,
     128,     0,     0,     0,     0,   132,     0,   256,   257,     0,
       0,   258,   259,   161,     0,     0,     0,     0,     0,     0,
       0,   163,     0,     0,   164,     0,   134,   165,   166,   260,
       0,     0,     0,   168,   169,     0,     0,   630,   631,   632,
     633,     0,     0,  1192,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   195,   196,   197,     0,     0,     0,   201,
     202,   203,     0,   205,     0,   207,   208,   209,     0,     0,
       0,     0,   214,   215,   216,   217,   218,   219,   220,   221,
       0,     0,   224,     0,   226,     0,   228,     0,     0,   230,
     147,   232,   148,     0,   234,     0,     0,   236,   237,     0,
     238,   239,     0,   241,     0,   243,     0,   620,   621,     0,
       0,   152,   153,   246,   622,   623,   624,   625,   626,   627,
     628,   629,   261,     0,     0,     0,     0,     0,     0,   256,
     257,     0,     0,   258,   259,   161,   128,     0,     0,     0,
       0,   132,     0,   163,     0,     0,   164,     0,     0,   165,
     166,   260,     0,     0,     0,   168,   169,     0,     0,     0,
       0,     0,   134,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   630,   631,   632,   633,     0,     0,  1193,
       0,     0,     0,     0,     0,   195,   196,   197,     0,     0,
       0,   201,   202,   203,     0,   205,     0,   207,   208,   209,
       0,     0,     0,     0,   214,   215,   216,   217,   218,   219,
     220,   221,     0,     0,   224,     0,   226,     0,   228,     0,
       0,   230,     0,   232,     0,     0,   234,     0,     0,   236,
     237,     0,   238,   239,     0,   241,   147,   243,   148,     0,
       0,     0,     0,     0,     0,   246,     0,     0,     0,     0,
       0,     0,   620,   621,   261,     0,     0,   152,   153,   622,
     623,   624,   625,   626,   627,   628,   629,     0,     0,     0,
       0,     0,     0,     0,     0,   256,   257,     0,     0,   258,
     259,   161,     0,     0,     0,     0,     0,     0,     0,   163,
       0,     0,   164,     0,     0,   165,   166,   260,     0,     0,
       0,   168,   169,     0,     0,     0,   630,   631,   632,   633,
       0,     0,  1207,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   195,   196,   197,     0,     0,     0,   201,   202,   203,
       0,   205,     0,   207,   208,   209,     0,     0,     0,     0,
     214,   215,   216,   217,   218,   219,   220,   221,     0,     0,
     224,     0,   226,     0,   228,     0,     0,   230,     0,   232,
       0,     0,   234,     0,     0,   236,   237,     0,   238,   239,
       0,   241,     0,   243,     0,     0,     7,     8,     9,     0,
       0,   246,     0,    10,     0,     0,     0,    11,     0,    12,
    1332,    13,    14,    15,    16,    17,  -508,     0,    18,    19,
      20,    21,    22,    23,    24,    25,     0,    26,    27,    28,
       0,     0,     0,     0,    29,     0,     0,    30,     0,     0,
       0,     0,     0,     0,    31,    32,    33,    34,    35,    36,
       0,     0,     0,    37,    38,     0,     0,     0,     0,     0,
       0,   630,   631,   632,   633,     0,     0,  1210,     0,     0,
      39,    40,    41,    42,    43,    44,     0,     0,     0,     0,
       0,    45,    46,    47,  -251,  -251,    48,    49,    50,     0,
      51,    52,    53,     0,     0,    54,  -251,     0,    55,     0,
      56,    57,     0,     0,     0,     0,    58,    59,     0,     0,
       0,     0,     0,    60,     0,    61,    62,    63,    64,    65,
      66,    67,    68,    69,    70,    71,    72,    73,    74,    75,
      76,    77,    78,    79,     0,     0,    80,    81,     0,     0,
      82,    83,    84,    85,     0,     0,     0,     0,     0,     0,
      86,    87,    88,    89,     0,     0,     0,     0,    90,    91,
       0,    92,     0,     0,    93,    94,    95,    96,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,    97,    98,    99,     0,     0,     0,     0,   100,
       0,   620,   621,     0,     0,     0,     0,     0,   622,   623,
     624,   625,   626,   627,   628,   629,     0,     0,     0,     0,
       0,     0,   101,     0,     0,     0,   102,     0,     7,     8,
       9,   103,     0,     0,   104,    10,     0,     0,   105,    11,
       0,    12,     0,    13,    14,    15,    16,    17,  -508,     0,
      18,    19,    20,    21,    22,    23,    24,    25,     0,    26,
      27,    28,     0,     0,     0,     0,    29,   -16,   -16,    30,
       0,     0,     0,     0,     0,     0,    31,    32,    33,    34,
      35,    36,     0,     0,     0,    37,    38,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,    39,    40,    41,    42,    43,    44,     0,     0,
       0,     0,     0,    45,    46,    47,     0,     0,    48,    49,
      50,     0,    51,    52,    53,     0,     0,    54,     0,     0,
      55,     0,    56,    57,     0,     0,     0,     0,    58,    59,
       0,     0,     0,     0,     0,    60,     0,    61,    62,    63,
      64,    65,    66,    67,    68,    69,    70,    71,    72,    73,
      74,    75,    76,    77,    78,    79,     0,     0,    80,    81,
       0,     0,    82,    83,    84,    85,     0,     0,     0,     0,
       0,     0,    86,    87,    88,    89,     0,     0,     0,     0,
      90,    91,     0,    92,     0,     0,    93,    94,    95,    96,
     630,   631,   632,   633,     0,     0,  1246,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,    97,    98,    99,     0,     0,     0,
       0,   100,     0,   620,   621,     0,     0,     0,     0,     0,
     622,   623,   624,   625,   626,   627,   628,   629,     0,     0,
       0,     0,     0,     0,   101,     0,     0,     0,   102,     0,
       7,     8,     9,   103,     0,     0,   104,    10,     0,     0,
     105,    11,     0,    12,     0,    13,    14,    15,    16,    17,
    -508,     0,    18,    19,    20,    21,    22,    23,    24,    25,
       0,    26,    27,    28,   -16,     0,     0,     0,    29,   -16,
       0,    30,     0,     0,     0,     0,     0,     0,    31,    32,
      33,    34,    35,    36,   620,   621,     0,    37,    38,     0,
       0,   622,   623,   624,   625,   626,   627,   628,   629,     0,
       0,     0,     0,     0,    39,    40,    41,    42,    43,    44,
       0,     0,     0,     0,     0,    45,    46,    47,     0,     0,
      48,    49,    50,     0,    51,    52,    53,     0,     0,    54,
       0,     0,    55,     0,    56,    57,     0,     0,     0,     0,
      58,    59,     0,     0,     0,     0,     0,    60,     0,    61,
      62,    63,    64,    65,    66,    67,    68,    69,    70,    71,
      72,    73,    74,    75,    76,    77,    78,    79,     0,     0,
      80,    81,     0,     0,    82,    83,    84,    85,     0,     0,
       0,     0,     0,     0,    86,    87,    88,    89,     0,     0,
       0,     0,    90,    91,     0,    92,     0,     0,    93,    94,
      95,    96,   630,   631,   632,   633,   620,   621,  1253,     0,
       0,     0,     0,   622,   623,   624,   625,   626,   627,   628,
     629,     0,     0,     0,     0,     0,    97,    98,    99,   620,
     621,     0,     0,   100,     0,     0,   622,   623,   624,   625,
     626,   627,   628,   629,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   101,     0,     0,     0,
     102,     0,     0,     0,     0,   103,   620,   621,   104,     0,
       0,     0,   105,   622,   623,   624,   625,   626,   627,   628,
     629,     0,     0,   630,   631,   632,   633,   620,   621,  1254,
       0,     0,     0,     0,   622,   623,   624,   625,   626,   627,
     628,   629,   620,   621,     0,     0,     0,     0,     0,   622,
     623,   624,   625,   626,   627,   628,   629,   620,   621,     0,
       0,     0,     0,     0,   622,   623,   624,   625,   626,   627,
     628,   629,   620,   621,     0,     0,     0,     0,     0,   622,
     623,   624,   625,   626,   627,   628,   629,   620,   621,     0,
       0,     0,     0,     0,   622,   623,   624,   625,   626,   627,
     628,   629,   620,   621,     0,     0,     0,     0,     0,   622,
     623,   624,   625,   626,   627,   628,   629,   620,   621,     0,
       0,     0,     0,     0,   622,   623,   624,   625,   626,   627,
     628,   629,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   630,   631,   632,   633,   620,
     621,  1274,     0,     0,     0,     0,   622,   623,   624,   625,
     626,   627,   628,   629,     0,     0,     0,     0,   630,   631,
     632,   633,   620,   621,  1327,     0,     0,     0,     0,   622,
     623,   624,   625,   626,   627,   628,   629,   620,   621,     0,
       0,     0,     0,     0,   622,   623,   624,   625,   626,   627,
     628,   629,     0,     0,     0,   630,   631,   632,   633,   620,
     621,  1350,     0,     0,     0,     0,   622,   623,   624,   625,
     626,   627,   628,   629,     0,     0,   630,   631,   632,   633,
       0,     0,  1351,     0,     0,     0,     0,     0,     0,     0,
       0,   630,   631,   632,   633,     0,     0,  1358,     0,     0,
       0,     0,     0,     0,     0,     0,   630,   631,   632,   633,
       0,     0,  1364,     0,     0,     0,     0,     0,     0,     0,
       0,   630,   631,   632,   633,     0,     0,  1365,     0,     0,
       0,     0,     0,     0,     0,     0,   630,   631,   632,   633,
       0,     0,  1406,     0,     0,     0,     0,     0,     0,     0,
       0,   630,   631,   632,   633,     0,     0,  1459,     0,     0,
       0,     0,     0,     0,     0,     0,   630,   631,   632,   633,
     620,   621,  1465,     0,     0,     0,     0,   622,   623,   624,
     625,   626,   627,   628,   629,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   630,   631,
     632,   633,   620,   621,  1466,     0,     0,     0,     0,   622,
     623,   624,   625,   626,   627,   628,   629,     0,     0,     0,
       0,   630,   631,   632,   633,     0,     0,  1542,     0,     0,
       0,     0,     0,     0,     0,     0,   630,   631,   632,   633,
     620,   621,  1547,     0,     0,     0,     0,   622,   623,   624,
     625,   626,   627,   628,   629,     0,     0,     0,   630,   631,
     632,   633,   620,   621,  1561,     0,     0,     0,     0,   622,
     623,   624,   625,   626,   627,   628,   629,   620,   621,     0,
       0,     0,     0,     0,   622,   623,   624,   625,   626,   627,
     628,   629,   620,   621,     0,     0,     0,     0,     0,   622,
     623,   624,   625,   626,   627,   628,   629,   620,   621,     0,
       0,     0,     0,     0,   622,   623,   624,   625,   626,   627,
     628,   629,   620,   621,     0,     0,     0,     0,     0,   622,
     623,   624,   625,   626,   627,   628,   629,   620,   621,     0,
       0,     0,     0,     0,   622,   623,   624,   625,   626,   627,
     628,   629,   620,   621,     0,     0,     0,     0,     0,   622,
     623,   624,   625,   626,   627,   628,   629,     0,     0,   630,
     631,   632,   633,   620,   621,  1574,     0,     0,     0,     0,
     622,   623,   624,   625,   626,   627,   628,   629,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   630,   631,   632,   633,   620,   621,  1579,     0,     0,
       0,     0,   622,   623,   624,   625,   626,   627,   628,   629,
     620,   621,     0,     0,     0,     0,     0,   622,   623,   624,
     625,   626,   627,   628,   629,     0,     0,     0,     0,   630,
     631,   632,   633,   620,   621,  1580,     0,     0,     0,     0,
     622,   623,   624,   625,   626,   627,   628,   629,     0,     0,
       0,   630,   631,   632,   633,     0,     0,  1581,     0,     0,
       0,     0,     0,     0,     0,     0,   630,   631,   632,   633,
       0,     0,  1584,     0,     0,     0,     0,     0,     0,     0,
       0,   630,   631,   632,   633,     0,     0,  1612,     0,     0,
       0,     0,     0,     0,     0,     0,   630,   631,   632,   633,
       0,     0,  1619,     0,     0,     0,     0,     0,     0,     0,
       0,   630,   631,   632,   633,     0,     0,  1624,     0,     0,
       0,     0,     0,     0,     0,     0,   630,   631,   632,   633,
       0,     0,  1627,     0,     0,     0,     0,     0,     0,     0,
       0,   630,   631,   632,   633,   620,   621,  1660,     0,     0,
       0,     0,   622,   623,   624,   625,   626,   627,   628,   629,
       0,     0,   630,   631,   632,   633,   620,   621,  1661,     0,
       0,     0,     0,   622,   623,   624,   625,   626,   627,   628,
     629,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   630,   631,   632,   633,     0,     0,
    1687,     0,     0,     0,     0,     0,     0,     0,     0,   630,
     631,   632,   633,   620,   621,  1688,     0,     0,     0,     0,
     622,   623,   624,   625,   626,   627,   628,   629,     0,     0,
       0,     0,   630,   631,   632,   633,   620,   621,  1710,     0,
       0,     0,     0,   622,   623,   624,   625,   626,   627,   628,
     629,   620,   621,     0,     0,     0,     0,     0,   622,   623,
     624,   625,   626,   627,   628,   629,   620,   621,     0,     0,
       0,     0,     0,   622,   623,   624,   625,   626,   627,   628,
     629,   620,   621,     0,     0,     0,     0,     0,   622,   623,
     624,   625,   626,   627,   628,   629,   620,   621,     0,     0,
       0,     0,     0,   622,   623,   624,   625,   626,   627,   628,
     629,   620,   621,     0,     0,     0,     0,     0,   622,   623,
     624,   625,   626,   627,   628,   629,   620,   621,     0,     0,
       0,     0,     0,   622,   623,   624,   625,   626,   627,   628,
     629,     0,     0,     0,   630,   631,   632,   633,   620,   621,
    1725,     0,     0,     0,     0,   622,   623,   624,   625,   626,
     627,   628,   629,     0,     0,   630,   631,   632,   633,   620,
     621,  1838,     0,     0,     0,     0,   622,   623,   624,   625,
     626,   627,   628,   629,   620,   621,     0,     0,     0,     0,
       0,   622,   623,   624,   625,   626,   627,   628,   629,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   630,   631,   632,   633,   620,   621,  1844,     0,
       0,     0,     0,   622,   623,   624,   625,   626,   627,   628,
     629,     0,     0,     0,     0,   630,   631,   632,   633,     0,
       0,  1845,     0,     0,     0,     0,     0,     0,     0,     0,
     630,   631,   632,   633,     0,     0,  1846,     0,     0,     0,
       0,     0,     0,     0,     0,   630,   631,   632,   633,     0,
       0,  1848,     0,     0,     0,     0,     0,     0,     0,     0,
     630,   631,   632,   633,     0,     0,  1854,     0,     0,     0,
       0,     0,     0,     0,     0,   630,   631,   632,   633,     0,
       0,  1857,     0,     0,     0,     0,     0,     0,     0,     0,
     630,   631,   632,   633,     0,     0,  1862,     0,     0,     0,
       0,     0,     0,     0,     0,   630,   631,   632,   633,   620,
     621,  1863,     0,     0,     0,     0,   622,   623,   624,   625,
     626,   627,   628,   629,     0,     0,     0,   630,   631,   632,
     633,   620,   621,  1866,     0,     0,     0,     0,   622,   623,
     624,   625,   626,   627,   628,   629,     0,     0,   630,   631,
     632,   633,     0,     0,  1875,     0,     0,     0,     0,     0,
       0,     0,     0,   630,   631,   632,   633,   620,   621,  1876,
       0,     0,     0,     0,   622,   623,   624,   625,   626,   627,
     628,   629,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   630,   631,   632,   633,   620,
     621,  1877,     0,     0,     0,     0,   622,   623,   624,   625,
     626,   627,   628,   629,   620,   621,     0,     0,     0,     0,
       0,   622,   623,   624,   625,   626,   627,   628,   629,   620,
     621,     0,     0,     0,     0,     0,   622,   623,   624,   625,
     626,   627,   628,   629,   620,   621,     0,     0,     0,     0,
       0,   622,   623,   624,   625,   626,   627,   628,   629,   620,
     621,     0,     0,     0,     0,     0,   622,   623,   624,   625,
     626,   627,   628,   629,   620,   621,     0,     0,     0,     0,
       0,   622,   623,   624,   625,   626,   627,   628,   629,   620,
     621,     0,     0,     0,     0,     0,   622,   623,   624,   625,
     626,   627,   628,   629,     0,     0,     0,     0,   630,   631,
     632,   633,   620,   621,  1880,     0,     0,     0,     0,   622,
     623,   624,   625,   626,   627,   628,   629,     0,     0,     0,
     630,   631,   632,   633,   620,   621,  1884,     0,     0,     0,
       0,   622,   623,   624,   625,   626,   627,   628,   629,   620,
     621,     0,     0,     0,     0,     0,   622,   623,   624,   625,
     626,   627,   628,   629,     0,     0,   630,   631,   632,   633,
     620,   621,  1899,     0,     0,     0,     0,   622,   623,   624,
     625,   626,   627,   628,   629,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   630,   631,
     632,   633,     0,     0,  1921,     0,     0,     0,     0,     0,
       0,     0,     0,   630,   631,   632,   633,     0,     0,  1942,
       0,     0,     0,     0,     0,     0,     0,     0,   630,   631,
     632,   633,     0,     0,  1943,     0,     0,     0,     0,     0,
       0,     0,     0,   630,   631,   632,   633,     0,     0,  1946,
       0,     0,     0,     0,     0,     0,     0,     0,   630,   631,
     632,   633,     0,     0,  1952,     0,     0,     0,     0,     0,
       0,     0,     0,   630,   631,   632,   633,     0,     0,  1958,
       0,     0,     0,     0,     0,     0,     0,     0,   630,   631,
     632,   633,   620,   621,  1959,     0,     0,     0,     0,   622,
     623,   624,   625,   626,   627,   628,   629,     0,     0,     0,
       0,   630,   631,   632,   633,   620,   621,  1960,     0,     0,
       0,     0,   622,   623,   624,   625,   626,   627,   628,   629,
       0,     0,     0,   630,   631,   632,   633,     0,     0,  1963,
       0,     0,     0,     0,     0,     0,     0,     0,   630,   631,
     632,   633,   620,   621,  1967,     0,     0,     0,     0,   622,
     623,   624,   625,   626,   627,   628,   629,     0,     0,   630,
     631,   632,   633,   620,   621,  2000,     0,     0,     0,     0,
     622,   623,   624,   625,   626,   627,   628,   629,   620,   621,
       0,     0,     0,     0,     0,   622,   623,   624,   625,   626,
     627,   628,   629,   620,   621,     0,     0,     0,     0,     0,
     622,   623,   624,   625,   626,   627,   628,   629,   620,   621,
       0,     0,     0,     0,     0,   622,   623,   624,   625,   626,
     627,   628,   629,   620,   621,     0,     0,     0,     0,     0,
     622,   623,   624,   625,   626,   627,   628,   629,   620,   621,
       0,     0,     0,     0,     0,   622,   623,   624,   625,   626,
     627,   628,   629,   620,   621,     0,     0,     0,     0,     0,
     622,   623,   624,   625,   626,   627,   628,   629,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   630,   631,   632,   633,   620,   621,  2002,     0,     0,
       0,     0,   622,   623,   624,   625,   626,   627,   628,   629,
       0,     0,     0,     0,   630,   631,   632,   633,   620,   621,
    2003,     0,     0,     0,     0,   622,   623,   624,   625,   626,
     627,   628,   629,   620,   621,     0,     0,     0,     0,     0,
     622,   623,   624,   625,   626,   627,   628,   629,     0,     0,
       0,   630,   631,   632,   633,   620,   621,  2005,     0,     0,
       0,     0,   622,   623,   624,   625,   626,   627,   628,   629,
       0,     0,   630,   631,   632,   633,     0,     0,  2011,     0,
       0,     0,     0,     0,     0,     0,     0,   630,   631,   632,
     633,     0,     0,  2014,     0,     0,     0,     0,     0,     0,
       0,     0,   630,   631,   632,   633,     0,     0,  2018,     0,
       0,     0,     0,     0,     0,     0,     0,   630,   631,   632,
     633,     0,     0,  2026,     0,     0,     0,     0,     0,     0,
       0,     0,   630,   631,   632,   633,     0,     0,  2027,     0,
       0,     0,     0,     0,     0,     0,     0,   630,   631,   632,
     633,     0,     0,  2028,     0,     0,     0,     0,     0,     0,
       0,     0,   630,   631,   632,   633,   620,   621,  2034,     0,
       0,     0,     0,   622,   623,   624,   625,   626,   627,   628,
     629,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   630,   631,   632,   633,   620,   621,
    2050,     0,     0,     0,     0,   622,   623,   624,   625,   626,
     627,   628,   629,     0,     0,     0,     0,   630,   631,   632,
     633,     0,     0,  2068,     0,     0,     0,     0,     0,     0,
       0,     0,   630,   631,   632,   633,   620,   621,  2070,     0,
       0,     0,     0,   622,   623,   624,   625,   626,   627,   628,
     629,     0,     0,     0,   630,   631,   632,   633,   620,   621,
    2072,     0,     0,     0,     0,   622,   623,   624,   625,   626,
     627,   628,   629,   620,   621,     0,     0,     0,     0,     0,
     622,   623,   624,   625,   626,   627,   628,   629,   620,   621,
       0,     0,     0,     0,     0,   622,   623,   624,   625,   626,
     627,   628,   629,   620,   621,     0,     0,     0,     0,     0,
     622,   623,   624,   625,   626,   627,   628,   629,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   630,   631,   632,   633,     0,
       0,  2073,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   630,   631,   632,
     633,     0,     0,  2093,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   630,   631,   632,   633,     0,
       0,  2095,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   630,   631,   632,
     633,     0,     0,  2102,     0,     0,     0,     0,     0,     0,
       0,     0,   630,   631,   632,   633,     0,     0,  2121,     0,
       0,     0,     0,     0,     0,     0,     0,   630,   631,   632,
     633,     0,     0,  2122,     0,     0,     0,     0,     0,     0,
       0,     0,   630,   631,   632,   633,     0,     0,  2134
};

static const yytype_int16 yycheck[] =
{
       3,    40,     1,    15,    16,     4,    12,     4,    12,     1,
       7,   497,     4,     4,    44,    77,     7,    75,    21,    75,
       3,    24,   112,    61,     7,     8,     9,    10,    77,    41,
      33,    98,    43,    44,    37,    38,  1713,     3,    25,    42,
       0,     7,     8,     9,    10,     4,     5,    74,    75,    76,
      77,    54,    55,    56,    53,    12,    58,    44,    60,    61,
     112,    53,    95,   274,   112,   113,   112,    70,    71,    72,
      95,    12,    58,   111,    60,    61,   466,   467,   168,     7,
      16,   292,    28,    86,    87,    88,   111,    33,   263,    92,
      93,   102,    13,   112,   113,   270,     4,     5,    11,   102,
     103,   104,   105,   112,   113,   157,    63,    64,    44,   157,
     177,   157,    28,    70,    71,    72,    73,    74,    75,    76,
      77,   162,    63,    64,    73,    74,    75,    76,    77,    70,
      71,    72,    73,    74,    75,    76,    77,   263,   157,     4,
       5,   100,    63,    64,   270,   268,   110,   270,   157,    70,
      71,    72,    73,    74,    75,    76,    77,    70,    71,    72,
      73,    74,    75,    76,   177,   168,    92,    93,   111,    70,
      71,    72,    73,    74,    75,    76,     4,   269,   104,     7,
     112,   113,  1339,  1340,    70,    71,    72,    73,    74,    75,
      76,   269,    70,    71,    72,    73,    74,    75,    76,   269,
     262,   263,   264,   265,    70,    71,    72,    73,    74,    75,
      76,   269,   602,   269,   604,   264,   265,    44,    70,    71,
      72,    73,    74,    75,    76,   157,    90,    91,    92,    93,
      94,    75,   268,   263,   270,   262,   263,   264,   265,   112,
     104,   200,   201,   202,    75,   248,   110,   111,  1925,   112,
     113,  1928,   116,   117,   118,   119,   120,   263,   261,    14,
      24,    16,   268,    18,   268,   263,   164,   270,   263,   271,
     268,   112,   269,   268,   263,   274,   315,   316,   269,   262,
     263,   270,   274,   286,   157,   271,    41,   263,   291,    44,
     269,    23,   268,   292,    49,   298,   262,   263,    76,    77,
     292,   269,   263,   167,   269,   262,   263,   264,   265,   270,
     268,   268,   270,   262,   263,   264,   265,  1994,   263,   322,
    1997,   262,   263,   264,   265,   270,   268,   112,   270,   263,
     333,   334,   335,   336,   268,   200,   201,   202,   268,   342,
     270,   262,   263,   264,   265,    14,   263,    16,   163,    18,
     263,   268,   263,   270,   357,   358,   359,   268,   112,   270,
       4,     5,   263,   263,   263,   368,   369,   268,   268,   270,
     270,   270,    41,   269,   377,    44,   379,   263,   381,   382,
      49,   384,   385,   386,   387,   263,   269,   390,   391,   392,
     269,   394,   270,   396,   269,   398,   112,   263,   269,   402,
     403,   404,   405,   406,   270,   408,   112,   410,   269,   412,
     269,   263,   269,   416,   417,   418,   419,   420,   270,   422,
     423,   424,   425,   269,   427,   428,   429,   430,   431,   432,
     433,   263,   435,   436,   437,   438,   439,   440,   270,   442,
    2117,   444,  2119,   446,    44,   448,   269,   450,   269,   452,
     453,   454,   455,   456,   263,   666,    35,    36,  2135,   268,
    2137,   270,    59,    63,    64,   269,   469,     4,     5,   269,
      70,    71,    72,    73,    74,    75,    76,    77,   481,     4,
       5,   492,   493,   263,   262,   263,   264,   265,   268,   492,
     270,   494,    89,    90,    91,     4,     5,   500,   501,    96,
     503,   504,   505,   506,   507,   508,   509,   510,   511,   512,
     513,   514,   515,   516,   517,   518,   519,   520,   521,   522,
     523,   524,   263,   269,   527,   263,   263,   268,   263,   532,
     533,   268,   270,   270,   545,   270,   269,   269,   269,   271,
      70,    71,    72,    73,    74,    75,    76,   254,   255,   256,
     257,   258,   555,   556,   557,   558,   559,  1714,   263,   562,
    1717,   112,   565,   268,   567,   270,   569,   570,   571,   572,
     573,   574,   575,   576,   577,   578,   579,   588,   581,   582,
     583,   584,   585,   586,   587,   588,   589,   267,   268,   592,
     263,   594,   595,   596,   597,   598,   263,   270,   601,   263,
     603,   268,   605,   606,   607,    46,   270,   269,   611,   612,
     613,   614,   615,   616,   617,   618,   176,   263,   263,     4,
       5,   263,    63,    64,   270,   270,    20,    21,   270,    70,
      71,    72,    73,    74,    75,    76,    77,    70,    71,    72,
      73,    74,    75,    76,    75,    76,    77,    63,    64,    86,
      87,    49,    50,   692,    70,    71,    72,    73,    74,    75,
      76,    77,   262,   263,   264,   265,   669,   666,   263,    63,
      64,    39,    40,   268,   666,  1832,    70,    71,    72,    73,
      74,    75,    76,    77,    70,    71,    72,    73,    74,    75,
      76,   176,   263,   263,   697,   112,    46,   268,   268,   270,
     270,    14,   263,    16,   269,    18,   269,   268,   711,   270,
     269,   263,   269,    63,    64,    14,   268,    16,   270,    18,
      70,    71,    72,    73,    74,    75,    76,    77,    41,     4,
       5,    44,    44,   263,   263,   738,    49,   740,   268,   268,
     165,   270,    41,     4,     5,    44,   749,    51,    81,    82,
      49,   483,   484,   269,   757,    88,   263,   760,   761,    63,
      64,   269,    95,   270,     4,     5,    70,    71,    72,    73,
      74,    75,    76,    77,   263,   263,    63,    64,   111,    60,
      61,   270,   270,    70,    71,    72,    73,    74,    75,    76,
      77,   263,   263,   263,  1005,   798,   269,   263,   270,   270,
     270,   804,   269,   806,   270,   808,   269,   810,   263,   812,
    1296,   263,   263,  1299,     4,   270,   819,   165,   270,   270,
     263,   262,   263,   264,   265,    60,    61,   270,   831,   832,
     263,   262,   263,   264,   265,   268,   263,   269,   157,  1996,
     269,   269,  1999,   270,   354,   355,   262,   263,   264,   265,
     360,   269,   268,   263,   270,   263,   263,   263,   590,   591,
     270,   157,   270,   270,   270,   375,   376,   263,   262,   263,
     264,   265,   263,   383,   270,    44,   269,   263,   388,   270,
     263,   884,   268,   393,   157,   395,   889,   270,   891,   892,
     893,   894,   269,   263,   269,  2052,   269,   407,  2055,   409,
     270,   411,   263,   413,   414,   415,   269,   269,   157,   270,
     263,   421,   262,   263,   264,   265,   426,   270,   269,   157,
     263,   263,   263,   263,   434,    63,    64,   270,   270,   270,
     270,   441,    70,    71,    72,    73,    74,    75,    76,    77,
     269,   269,    70,    71,    72,    73,    74,    75,    76,   263,
     682,   683,   269,   269,   268,   687,   688,   263,   262,   263,
     264,   265,   269,   263,   270,    70,    71,    72,    73,    74,
      75,    76,  2129,   263,  2131,   262,   263,   264,   265,   263,
     270,   268,    63,   270,  2141,  2142,   270,   269,    58,    70,
      71,    72,    73,    74,    75,    76,    77,   263,   269,   269,
     263,  1013,  1014,     3,   270,   268,  1005,     7,     8,     9,
     263,   263,   263,  1005,   269,   268,   268,   268,  1021,    63,
      64,   269,   269,   269,   269,   269,    70,    71,    72,    73,
      74,    75,    76,    77,  1037,    63,    64,  1040,   269,   269,
    1043,   269,    70,    71,    72,    73,    74,    75,    76,    77,
     263,   263,   263,   263,   263,   268,   268,   268,   268,   268,
     263,   263,   269,   269,  1067,   268,   268,    71,  1071,    73,
      74,    75,    76,    77,  1077,   269,  1079,   263,    63,    64,
    1083,   269,   268,  1086,   269,    70,    71,    72,    73,    74,
      75,    76,    77,   269,   269,  1098,   263,  1100,  1101,  1102,
     263,   268,  1105,  1106,  1107,   268,  1109,   269,   263,   269,
    1113,   263,  1323,   268,  1117,  1118,   268,  1120,   263,   269,
    1123,   269,  1125,   268,   262,   263,   264,   265,  1131,  1132,
     268,   268,  1135,   269,   269,   263,  1139,  1140,  1141,  1142,
     268,   268,  1145,   263,   269,   263,  1149,   263,   268,  1152,
     268,   263,   268,  1156,   269,  1158,   268,  1160,   263,  1162,
    1163,  1164,   269,   268,    70,    71,    72,    73,    74,    75,
      76,   263,   263,   263,   263,   269,   268,   268,   268,   268,
    1179,   262,   263,   264,   265,   263,   263,  1179,   263,   699,
     268,   268,  1195,   268,  1197,   269,  1199,    70,    71,    72,
      73,    74,    75,    76,   714,  1208,  1209,   269,   263,  1212,
     269,   269,   722,   268,   724,  1218,   726,   727,   262,   263,
     264,   265,   732,   733,   268,   268,   270,    71,    72,    73,
      74,    75,    76,    77,   262,   263,   264,   265,    63,    64,
     268,   268,   270,   269,   269,    70,    71,    72,    73,    74,
      75,    76,    77,  1256,   269,   269,   269,   263,   262,   263,
     264,   265,   268,   268,   263,   263,   269,   269,   269,   268,
     268,  1274,  1275,  1276,  1277,  1278,   269,   262,   263,   264,
     265,  1284,   269,  1015,  1016,   270,  1018,  1019,   263,   269,
     263,   263,   269,   268,  1297,   268,   268,  1300,   263,  1302,
      63,    64,   269,   268,     5,   269,   269,    70,    71,    72,
      73,    74,    75,    76,    77,   269,    70,    71,    72,    73,
      74,    75,    76,    77,  1323,   263,  1329,   837,   838,  1332,
     268,  1323,   263,   263,   263,   263,   263,   268,   268,   268,
     268,   268,   263,   263,  1355,  1356,   269,   268,   268,    43,
     269,   861,   269,   263,  1357,  1358,   268,   263,   268,  1362,
      63,    64,   268,   268,  1367,   268,   268,    70,    71,    72,
      73,    74,    75,    76,    77,   268,   263,   268,   263,  1382,
    1383,   268,  1385,   268,  1387,   268,   268,  1390,   263,   263,
     263,  1394,  1395,   268,   268,   268,   268,  1400,   269,  1402,
     263,  1404,   263,  1406,   269,   268,   270,   268,   270,  1412,
     269,  1414,   270,  1416,    77,  1418,  1419,  1420,   262,   263,
     264,   265,   270,  1426,   263,   263,   263,  1430,   263,   268,
     268,   268,    75,   268,  1437,  1167,   269,   262,   263,   264,
     265,  1444,   263,  1446,   263,  1448,   263,   268,  1451,   268,
    1453,   268,  1455,   263,   269,   268,  1459,  1460,   268,    63,
      64,   269,  1465,  1466,   269,   268,    70,    71,    72,    73,
      74,    75,    76,    77,   268,    43,   263,   263,   263,    63,
      64,   268,   268,   268,    46,   269,    70,    71,    72,    73,
      74,    75,    76,    77,  1497,  1498,  1499,  1500,   263,   262,
     263,   264,   265,   268,    58,   268,    10,   270,   262,   263,
     264,   265,   269,   263,   269,   268,    63,    64,   268,  1531,
    1532,   268,   268,    70,    71,    72,    73,    74,    75,    76,
      77,    63,    64,   268,  1537,   268,   270,   269,    70,    71,
      72,    73,    74,    75,    76,    77,  1549,   263,   263,   263,
     263,   263,   268,   268,   268,   268,   268,   268,  1561,   262,
     263,   264,   265,  1566,  1567,   270,   268,   270,   268,   268,
    1573,  1574,   263,  1576,  1577,   263,   268,   268,   263,   263,
     268,  1584,   263,   268,   268,   268,   263,   268,   263,   269,
    1593,   268,   263,   268,  1597,   269,   263,   268,   263,   263,
    1603,   268,  1605,   268,   268,   263,   263,  1818,  1819,  1612,
     268,   268,  1615,  1616,   263,   263,  1348,  1349,   270,   268,
     268,   268,   263,  1626,  1627,   270,  1629,   268,  1631,   263,
    1633,  1634,   263,   263,   268,   263,   263,   268,   268,   263,
     268,   268,   263,   263,   268,   270,   263,   268,   268,   263,
    1653,   268,   270,    43,   268,   270,  1659,  1660,   262,   263,
     264,   265,   263,   263,   263,   263,   270,   268,   268,   268,
     268,    85,  1675,   270,   270,   270,  1679,  1680,   262,   263,
     264,   265,   269,   269,  1687,   270,   270,  1690,    63,    64,
    1693,   270,   269,    85,   270,    70,    71,    72,    73,    74,
      75,    76,    77,   263,   263,  1708,  1917,   263,   268,   268,
     268,    43,   268,   270,   263,   262,   263,   264,   265,   268,
     263,  1724,  1725,   270,  1727,   268,   268,   268,   268,   263,
     262,   263,   264,   265,   268,   268,   263,  1740,   270,   263,
    1743,   268,   268,  1746,   268,   263,   263,  1750,   263,  1752,
     268,   268,   268,   268,   263,  1758,   268,  1760,   263,   268,
     268,  1764,  1765,   268,   263,  1768,   268,   263,   263,   268,
     268,  1982,   268,   268,  1777,  1986,     2,   263,  1781,   263,
     263,  1784,   268,  1786,   268,   268,  1789,  1790,   263,  1792,
     263,    17,   263,   268,   263,   268,   263,   268,   268,   268,
     263,   268,   268,  1806,    30,   268,   268,    33,   263,   263,
      36,    37,    38,   268,   268,   268,    42,    43,    44,  1818,
    1819,   268,  1554,  1555,   268,    51,  1818,  1819,   263,  2040,
     263,   263,   263,   268,  1837,   268,   268,   268,   263,  1842,
     263,   270,  1845,   268,   263,   268,  1849,   263,   263,   268,
     263,   263,   268,   268,   263,   268,   268,   263,   263,   268,
     270,  1371,   268,   268,  1374,    91,   263,   263,   263,  1379,
     263,   268,   268,   268,   263,   268,   102,   263,  1881,   268,
    1883,  1884,   268,  1886,     5,  1888,   263,   262,   263,   264,
     265,   268,   268,   263,   263,   270,   263,  1900,   268,   268,
     263,   268,   263,   263,   263,   268,   268,   268,   268,   268,
     263,   137,   263,   270,   263,   268,  1919,   268,  1917,   268,
     270,    63,    64,   270,   270,  1917,    58,   269,    70,    71,
      72,    73,    74,    75,    76,    77,   269,   263,  1941,  1942,
    1943,  1944,   268,  1946,  1947,   263,   263,   268,  1951,   263,
     268,   268,  1955,   268,   268,   268,  1959,  1960,  1961,  1469,
    1963,   263,   263,   263,  1967,  1968,   268,   268,   268,   263,
    1973,   268,   268,  1976,   268,  1978,  1486,   270,   269,    43,
     270,   270,    38,  1982,   269,    58,   270,  1986,   270,    75,
    1982,    75,  1995,    75,  1986,    48,    58,   269,  2001,  2002,
     270,  2004,  2005,  2006,    63,    64,   270,   268,    47,   269,
     269,    70,    71,    72,    73,    74,    75,    76,    77,   269,
     269,   247,   248,    58,  2027,    75,   270,   270,  2031,    38,
    2033,  2034,   269,   269,   268,   268,     4,     4,  1179,    53,
      53,  2040,   268,  1021,     5,  2048,   497,   273,  2040,  1017,
     692,  1020,  2113,  1896,  1537,  1335,   689,    -1,    -1,    -1,
     286,    -1,  2065,    -1,    -1,   291,  2069,   706,    -1,  2072,
    2073,    -1,   298,    -1,  2077,    -1,    -1,    -1,  2081,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,  2090,    -1,    -1,
      -1,    -1,  2095,    -1,    -1,   321,    -1,   323,    63,    64,
      -1,  2104,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,    -1,    -1,    -1,    -1,  2121,  2122,
     262,   263,   264,   265,    -1,    -1,    -1,    -1,   270,    -1,
      -1,  2134,    -1,    -1,    -1,    -1,  2139,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    63,    64,    -1,    -1,   374,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    63,
      64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    63,    64,    -1,    -1,    -1,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   262,   263,   264,   265,    -1,    -1,    -1,
      -1,   270,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,  1733,    -1,    -1,    -1,  1737,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   461,   462,   463,   464,    -1,
      -1,    -1,   468,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   480,    -1,    -1,    -1,    -1,   485,
     486,    -1,   488,   489,   490,   491,   492,   493,    -1,    -1,
      -1,    -1,    -1,   499,    -1,    -1,   502,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   262,   263,   264,
     265,    -1,    -1,    -1,    -1,   270,    -1,    -1,    -1,   535,
     536,   537,   538,   539,   540,   541,   542,   543,   544,   545,
     546,   547,   548,   549,   550,   551,   552,   553,   554,    -1,
      -1,    -1,    -1,    -1,   560,   561,   562,   563,   564,    -1,
     566,    -1,   568,   262,   263,   264,   265,    -1,    -1,    -1,
      -1,   270,    -1,    -1,   580,    -1,    -1,    -1,   262,   263,
     264,   265,   588,    -1,    -1,    -1,   270,   593,    -1,    -1,
      -1,    -1,    -1,   262,   263,   264,   265,    -1,    -1,    -1,
      -1,   270,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   622,   623,   624,   625,
     626,   627,   628,   629,   630,   631,   632,   633,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    63,    64,    -1,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   667,    -1,    -1,    -1,    -1,   672,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   685,
     686,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   698,    -1,    -1,    -1,    -1,    -1,   704,     3,
       4,     5,    -1,     7,     8,     9,    10,    -1,    -1,   715,
     716,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    30,    31,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   759,    -1,    -1,    -1,    -1,    -1,    63,
      64,    65,    66,    67,    68,    69,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    81,    -1,    -1,
      84,    -1,    -1,    -1,    -1,    89,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    97,    -1,    -1,    -1,   101,   102,    -1,
      -1,   105,    -1,   107,    -1,    -1,   110,    -1,    -1,    -1,
     114,   115,   818,    -1,    -1,    -1,    -1,    -1,   122,    -1,
      -1,    -1,   126,   127,    -1,   831,   832,   833,   834,    -1,
      -1,    -1,   136,    -1,   138,   139,   262,   263,   264,   265,
     144,   145,   268,    -1,   148,   149,   150,   151,    -1,    -1,
      -1,    -1,    -1,    -1,   158,    -1,    -1,   161,    -1,    -1,
     164,   165,   166,    -1,    -1,    -1,   170,   171,    -1,   173,
     174,   175,    -1,    -1,   178,   179,   180,   181,   182,   183,
     184,   185,   186,   187,   188,   189,   190,   191,   192,   193,
     194,   195,   196,   197,   198,   199,   200,   201,   202,   203,
     204,   205,   206,   207,   208,   209,   210,   211,   212,   213,
     214,   215,   216,   217,   218,   219,   220,   221,   222,   223,
     224,   225,   226,   227,   228,   229,   230,   231,   232,   233,
      -1,   235,   236,   237,   238,    -1,   240,   241,    -1,   243,
     244,   245,    -1,   247,   248,   249,   250,   251,   252,   253,
      -1,    -1,    -1,    -1,    -1,   259,   260,    -1,   262,    -1,
      -1,    -1,    -1,    -1,    -1,   269,    -1,   271,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    63,    64,    -1,
      -1,    -1,   988,   989,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,  1008,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    63,    64,  1021,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,  1034,    -1,
      -1,    -1,    -1,    -1,  1040,  1041,    -1,    -1,    -1,    -1,
    1046,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      63,    64,    -1,    -1,  1060,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,  1081,    -1,    -1,    -1,    -1,
    1086,  1087,  1088,    -1,    -1,  1091,    -1,    -1,  1094,    -1,
    1096,    -1,  1098,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,  1107,    -1,    -1,    -1,  1111,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,  1119,    -1,  1121,    -1,    -1,    -1,    -1,
      -1,  1127,    -1,    -1,    -1,  1131,  1132,  1133,    -1,    -1,
    1136,  1137,    -1,    -1,  1140,    -1,    -1,  1143,    -1,    -1,
    1146,    -1,  1148,    -1,  1150,    -1,    -1,    -1,  1154,    -1,
    1156,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,  1168,  1169,  1170,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,  1180,    -1,   262,   263,   264,   265,
      -1,    -1,  1188,  1189,   270,  1191,  1192,  1193,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,  1204,  1205,
      -1,  1207,    -1,    -1,  1210,    -1,    -1,  1213,  1214,  1215,
      -1,  1217,   262,   263,   264,   265,    -1,    -1,    -1,  1225,
     270,    -1,    63,    64,    -1,  1231,    -1,    -1,  1234,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,    -1,    -1,
    1246,    -1,    -1,  1249,  1250,  1251,    -1,  1253,  1254,   262,
     263,   264,   265,    -1,    63,    64,  1262,   270,    -1,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,  1291,    -1,  1293,  1294,  1295,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    63,
      64,  1307,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,    63,    64,    -1,    -1,    -1,
      -1,  1327,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,  1337,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,  1350,  1351,    -1,    -1,    -1,  1355,
    1356,    -1,    -1,    63,    64,    -1,    -1,    -1,  1364,  1365,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,    63,
      64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    63,    64,    -1,    -1,
      -1,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,   262,   263,   264,   265,    -1,    -1,    -1,    -1,   270,
      63,    64,    -1,    -1,  1440,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   262,   263,   264,   265,    -1,    -1,    47,
      48,   270,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      58,    -1,    60,    61,    62,    63,    64,    65,    66,    67,
      68,    69,    -1,    -1,    -1,    -1,    74,    75,    76,    77,
      78,    79,    80,    81,    82,    83,    84,    85,   262,   263,
     264,   265,    -1,    -1,    -1,    -1,   270,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   262,   263,   264,   265,    -1,    -1,
      -1,    -1,   270,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,  1537,    -1,    -1,    -1,    -1,  1542,    -1,    -1,    -1,
      -1,  1547,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   262,   263,   264,   265,    -1,    -1,    -1,    -1,
     270,  1567,    -1,    -1,    -1,  1571,    -1,    -1,   262,   263,
     264,   265,    -1,  1579,  1580,  1581,   270,  1583,    -1,    -1,
      -1,   169,    -1,    -1,  1590,    -1,    -1,    -1,  1594,  1595,
     262,   263,   264,   265,  1600,    -1,  1602,  1603,   270,    -1,
      -1,  1607,    -1,    -1,    -1,   262,   263,   264,   265,  1615,
      -1,   268,  1618,  1619,    -1,  1621,    -1,    -1,  1624,    -1,
      -1,    -1,    -1,  1629,    -1,    -1,    -1,    -1,    -1,   262,
     263,   264,   265,    -1,  1640,    -1,    -1,   270,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,  1658,    -1,    -1,  1661,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,  1671,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,  1681,    -1,  1683,    -1,    -1,
      -1,    -1,  1688,    -1,    -1,    63,    64,    -1,    -1,    -1,
      -1,  1697,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,  1707,    63,    64,  1710,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    63,    64,    -1,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,    -1,    -1,  1741,  1742,    -1,    -1,  1745,
      -1,    -1,    -1,    -1,   332,    -1,    -1,  1753,    -1,    -1,
      -1,   339,    -1,    -1,    -1,    -1,  1762,  1763,   346,   347,
      -1,  1767,    -1,    -1,    -1,    -1,  1772,    -1,    -1,    -1,
    1776,    -1,    -1,   361,   362,   363,   364,   365,   366,   367,
      -1,    -1,   370,   371,   372,   373,    -1,  1793,    63,    64,
      -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,  1820,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,  1831,    -1,    -1,    -1,    -1,
      -1,    -1,  1838,    -1,    -1,    -1,    -1,    -1,  1844,    -1,
    1846,    -1,  1848,    -1,    -1,    -1,    -1,    -1,  1854,    -1,
      -1,  1857,    -1,  1859,    -1,    -1,  1862,  1863,    -1,    -1,
    1866,    -1,    -1,    -1,    -1,    -1,    -1,  1873,    -1,  1875,
    1876,  1877,    -1,    -1,  1880,    -1,    -1,    -1,    -1,    -1,
    1886,    -1,    -1,    -1,   262,   263,   264,   265,    -1,   477,
     478,   479,   270,  1899,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   262,   263,   264,   265,    -1,  1912,    -1,    -1,   270,
     498,    -1,    -1,    -1,  1920,  1921,   262,   263,   264,   265,
      -1,    -1,    -1,    -1,   270,    -1,    -1,    63,    64,    -1,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,  1949,    -1,    -1,  1952,    -1,    -1,    -1,
    1956,    -1,  1958,    -1,    -1,    -1,    -1,    63,    64,    -1,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   262,   263,   264,
     265,    -1,  1998,    -1,  2000,   270,    -1,  2003,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,  2011,    -1,    -1,  2014,    -1,
      -1,    -1,  2018,    -1,    -1,    -1,    -1,    63,    64,    -1,
    2026,    -1,  2028,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,    -1,    -1,    -1,    -1,    -1,    63,    64,
      -1,    -1,    -1,    -1,  2050,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,  2068,    -1,  2070,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,  2093,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,  2102,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,     3,     4,     5,    -1,     7,     8,     9,    10,    -1,
      -1,   709,    -1,    -1,    -1,   713,   262,   263,   264,   265,
      -1,    -1,   720,    -1,   270,    -1,    -1,    -1,    30,    31,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   735,   736,    -1,
      -1,    -1,    -1,    -1,    -1,   743,   262,   263,   264,   265,
     748,    -1,    -1,    -1,   270,   753,    -1,   755,    -1,    -1,
      -1,    63,    64,    65,    66,    67,    68,    69,    -1,   767,
      -1,   769,    -1,   771,    -1,   773,   774,   775,    -1,    81,
      -1,    -1,    84,   781,    -1,    -1,    -1,    89,   786,    -1,
      -1,    -1,    -1,    -1,    -1,    97,   794,    -1,    -1,   101,
     102,    -1,    -1,   105,   802,   107,   262,   263,   264,   265,
      -1,    -1,   114,   115,   270,    -1,    -1,    -1,    -1,    -1,
     122,    -1,    -1,    -1,   126,   127,    -1,   262,   263,   264,
     265,    -1,    -1,    -1,   136,   270,   138,   139,    -1,    -1,
      -1,    -1,   144,   145,    -1,    -1,   148,   149,   150,   151,
      -1,    -1,    -1,    -1,    -1,    -1,   158,    -1,    -1,   161,
      -1,    -1,   164,   165,   166,    -1,    -1,    -1,   170,   171,
      -1,   173,   174,   175,    -1,    -1,   178,   179,   180,   181,
     182,   183,   184,   185,   186,   187,   188,   189,   190,   191,
     192,   193,   194,   195,   196,   197,   198,   199,   200,   201,
     202,   203,   204,   205,   206,   207,   208,   209,   210,   211,
     212,   213,   214,   215,   216,   217,   218,   219,   220,   221,
     222,   223,   224,   225,   226,   227,   228,   229,   230,   231,
     232,   233,    -1,   235,   236,   237,   238,    -1,   240,   241,
      -1,   243,   244,   245,    -1,   247,   248,   249,   250,   251,
     252,   253,    -1,    -1,    -1,    -1,    -1,   259,   260,    -1,
     262,    -1,    -1,    -1,    63,    64,    -1,   269,    -1,   271,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    63,    64,    -1,    -1,
      -1,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,     3,     4,     5,    -1,     7,     8,
       9,    10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    30,    31,    -1,    -1,    -1,    -1,    -1,  1066,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,  1074,    -1,    -1,    -1,
      -1,    -1,  1080,    -1,  1082,    -1,  1084,  1085,    -1,    -1,
      -1,  1089,  1090,    -1,    63,    64,    65,    66,    67,    68,
      69,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    81,    -1,    -1,    84,    -1,    -1,    -1,    -1,
      89,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    97,    -1,
      -1,    -1,   101,   102,    -1,    -1,   105,    -1,   107,    -1,
      -1,    -1,    -1,    -1,    -1,   114,   115,    -1,    -1,    -1,
      -1,    -1,    -1,   122,    -1,    -1,    -1,   126,   127,    -1,
      -1,    -1,    -1,   262,   263,   264,   265,   136,    -1,   138,
     139,   270,    -1,    -1,    -1,   144,   145,    -1,    -1,   148,
     149,   150,   151,  1181,  1182,   262,   263,   264,   265,   158,
      -1,    -1,   161,   270,    -1,   164,   165,   166,    -1,    -1,
      -1,   170,   171,    -1,   173,   174,   175,    -1,  1206,   178,
     179,   180,   181,   182,   183,   184,   185,   186,   187,   188,
     189,   190,   191,   192,   193,   194,   195,   196,   197,   198,
     199,   200,   201,   202,   203,   204,   205,   206,   207,   208,
     209,   210,   211,   212,   213,   214,   215,   216,   217,   218,
     219,   220,   221,   222,   223,   224,   225,   226,   227,   228,
     229,   230,   231,   232,   233,    -1,   235,   236,   237,   238,
      -1,   240,   241,    -1,   243,   244,   245,    -1,   247,   248,
     249,   250,   251,   252,   253,    -1,    -1,    -1,    -1,    -1,
     259,   260,    -1,   262,    -1,    -1,    -1,    -1,    -1,    -1,
     269,    -1,   271,     3,     4,     5,    -1,     7,     8,     9,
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
      -1,    -1,    -1,    -1,   144,   145,    -1,    -1,   148,   149,
     150,   151,    -1,    -1,    -1,    -1,    -1,    -1,   158,    -1,
      -1,   161,    -1,    -1,   164,   165,   166,    -1,    -1,    -1,
     170,   171,    -1,   173,   174,   175,    -1,    -1,   178,   179,
     180,   181,   182,   183,   184,   185,   186,   187,   188,   189,
     190,   191,   192,   193,   194,   195,   196,   197,   198,   199,
     200,   201,   202,   203,   204,   205,   206,   207,   208,   209,
     210,   211,   212,   213,   214,   215,   216,   217,   218,   219,
     220,   221,   222,   223,   224,   225,   226,   227,   228,   229,
     230,   231,   232,   233,    -1,   235,   236,   237,   238,    -1,
     240,   241,    -1,   243,   244,   245,    -1,   247,   248,   249,
     250,   251,   252,   253,    -1,    -1,    -1,    -1,    -1,   259,
     260,    -1,   262,    -1,    -1,    -1,    -1,    -1,    -1,   269,
      -1,   271,    -1,    -1,    -1,    -1,    -1,  1575,    -1,    -1,
    1578,    -1,    -1,    -1,  1582,    -1,    -1,     3,     4,     5,
      -1,     7,     8,     9,    10,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    30,    31,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,  1644,    63,    64,    65,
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
     166,    -1,    -1,    -1,   170,   171,    -1,   173,   174,   175,
      -1,    -1,   178,   179,   180,   181,   182,   183,   184,   185,
     186,   187,   188,   189,   190,   191,   192,   193,   194,   195,
     196,   197,   198,   199,   200,   201,   202,   203,   204,   205,
     206,   207,   208,   209,   210,   211,   212,   213,   214,   215,
     216,   217,   218,   219,   220,   221,   222,   223,   224,   225,
     226,   227,   228,   229,   230,   231,   232,   233,    -1,   235,
     236,   237,   238,    -1,   240,   241,    -1,   243,   244,   245,
      -1,   247,   248,   249,   250,   251,   252,   253,    -1,    -1,
      -1,    -1,    -1,   259,   260,  1843,   262,    -1,    -1,  1847,
      -1,    -1,    -1,   269,   270,     3,     4,     5,    -1,     7,
       8,     9,    10,    -1,    -1,    -1,    -1,    -1,   262,   263,
     264,   265,    -1,    -1,    -1,    -1,   270,    -1,    -1,    -1,
      -1,    -1,    30,    31,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    63,    64,    65,    66,    67,
      68,    69,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    81,    -1,    -1,    84,    63,    64,    -1,
      -1,    89,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,   101,   102,    -1,    -1,   105,    -1,   107,
      -1,    -1,    -1,    -1,    -1,    -1,   114,   115,    -1,    -1,
      -1,    -1,    -1,    -1,   122,    -1,    -1,    -1,   126,   127,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   136,    -1,
     138,   139,    -1,    -1,    -1,    -1,   144,   145,    -1,    -1,
     148,   149,   150,   151,    -1,    -1,    -1,    -1,    -1,    -1,
     158,    -1,    -1,   161,    -1,    -1,   164,   165,   166,    -1,
      -1,    -1,   170,   171,    -1,   173,   174,   175,    -1,    -1,
     178,   179,   180,   181,   182,   183,   184,   185,   186,   187,
     188,   189,   190,   191,   192,   193,   194,   195,   196,   197,
     198,   199,   200,   201,   202,   203,   204,   205,   206,   207,
     208,   209,   210,   211,   212,   213,   214,   215,   216,   217,
     218,   219,   220,   221,   222,   223,   224,   225,   226,   227,
     228,   229,   230,   231,   232,   233,    -1,   235,   236,   237,
     238,    -1,   240,   241,    -1,   243,   244,   245,    -1,   247,
     248,   249,   250,   251,   252,   253,    -1,    -1,    -1,    -1,
      -1,   259,   260,    -1,   262,    -1,    -1,    -1,    -1,    -1,
      -1,   269,   270,     3,     4,     5,    -1,     7,     8,     9,
      10,    -1,    -1,    -1,    -1,    -1,   262,   263,   264,   265,
      -1,    -1,    -1,    -1,   270,    -1,    -1,    -1,    -1,    -1,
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
     170,   171,    -1,   173,   174,   175,    -1,    -1,   178,   179,
     180,   181,   182,   183,   184,   185,   186,   187,   188,   189,
     190,   191,   192,   193,   194,   195,   196,   197,   198,   199,
     200,   201,   202,   203,   204,   205,   206,   207,   208,   209,
     210,   211,   212,   213,   214,   215,   216,   217,   218,   219,
     220,   221,   222,   223,   224,   225,   226,   227,   228,   229,
     230,   231,   232,   233,    -1,   235,   236,   237,   238,    -1,
     240,   241,    -1,   243,   244,   245,    -1,   247,   248,   249,
     250,   251,   252,   253,    -1,    -1,    -1,    -1,    -1,   259,
     260,    -1,   262,    -1,    -1,    -1,    -1,    -1,    -1,   269,
     270,     3,     4,     5,    -1,     7,     8,     9,    10,    -1,
      -1,    -1,    -1,    -1,   262,   263,   264,   265,    -1,    -1,
      -1,    -1,   270,    -1,    -1,    -1,    -1,    -1,    30,    31,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    63,    64,    65,    66,    67,    68,    69,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    81,
      -1,    -1,    84,    -1,    -1,    -1,    -1,    89,    -1,    -1,
      -1,    -1,    -1,    95,    -1,    -1,    -1,    -1,    -1,   101,
     102,    -1,    -1,   105,    -1,   107,    -1,    -1,    -1,    -1,
      -1,    -1,   114,   115,    -1,    -1,    -1,    -1,    -1,    -1,
     122,    -1,    -1,    -1,   126,   127,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   136,    -1,   138,   139,    -1,    -1,
     142,   143,   144,   145,    -1,    -1,   148,   149,   150,   151,
      -1,   153,   154,   155,   156,    -1,   158,    -1,    -1,   161,
      -1,    -1,   164,   165,   166,    -1,    -1,    -1,   170,   171,
      -1,   173,   174,   175,    -1,    -1,   178,   179,   180,   181,
     182,   183,   184,   185,   186,   187,   188,   189,   190,   191,
     192,   193,   194,   195,   196,   197,   198,   199,   200,   201,
     202,   203,   204,   205,   206,   207,   208,   209,   210,   211,
     212,   213,   214,   215,   216,   217,   218,   219,   220,   221,
     222,   223,   224,   225,   226,   227,   228,   229,   230,   231,
     232,   233,    -1,   235,   236,   237,   238,    -1,   240,   241,
      -1,   243,   244,   245,    -1,   247,   248,   249,   250,   251,
     252,   253,    -1,    -1,    -1,    -1,    -1,   259,   260,    -1,
     262,    -1,    -1,    -1,     3,     4,     5,   269,     7,     8,
       9,    10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    30,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    61,    -1,    63,    64,    65,    66,    67,    68,
      69,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    81,    -1,    -1,    84,    -1,    -1,    -1,    -1,
      89,    -1,    -1,    -1,    -1,    -1,    95,    -1,    -1,    -1,
      -1,    -1,   101,   102,    -1,    -1,   105,    -1,   107,    -1,
      -1,    -1,    -1,    -1,    -1,   114,   115,    -1,    -1,    -1,
      -1,    -1,    -1,   122,    -1,    -1,    -1,   126,   127,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   136,    -1,   138,
     139,    -1,    -1,   142,   143,   144,   145,    -1,    -1,   148,
     149,   150,   151,   152,    -1,    -1,    -1,   156,    -1,   158,
      -1,    -1,   161,    -1,    -1,   164,   165,   166,    -1,    -1,
      -1,   170,   171,    -1,   173,   174,   175,    -1,    -1,   178,
     179,   180,   181,   182,   183,   184,   185,   186,   187,   188,
     189,   190,   191,   192,   193,   194,   195,   196,   197,   198,
     199,   200,   201,   202,   203,   204,   205,   206,   207,   208,
     209,   210,   211,   212,   213,   214,   215,   216,   217,   218,
     219,   220,   221,   222,   223,   224,   225,   226,   227,   228,
     229,   230,   231,   232,   233,    -1,   235,   236,   237,   238,
      -1,   240,   241,    -1,   243,   244,   245,    -1,   247,   248,
     249,   250,   251,   252,   253,    -1,    -1,    -1,    -1,    -1,
     259,   260,    -1,   262,    -1,    -1,    -1,     3,     4,     5,
     269,     7,     8,     9,    10,    -1,    -1,    -1,    -1,    -1,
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
     166,    -1,    -1,    -1,   170,   171,    -1,   173,   174,   175,
      -1,    -1,   178,   179,   180,   181,   182,   183,   184,   185,
     186,   187,   188,   189,   190,   191,   192,   193,   194,   195,
     196,   197,   198,   199,   200,   201,   202,   203,   204,   205,
     206,   207,   208,   209,   210,   211,   212,   213,   214,   215,
     216,   217,   218,   219,   220,   221,   222,   223,   224,   225,
     226,   227,   228,   229,   230,   231,   232,   233,    -1,   235,
     236,   237,   238,    -1,   240,   241,    -1,   243,   244,   245,
      -1,   247,   248,   249,   250,   251,   252,   253,    -1,    -1,
      -1,    -1,    -1,   259,   260,    -1,   262,    -1,    -1,    -1,
       3,     4,     5,   269,     7,     8,     9,    10,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    30,    31,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    61,    -1,
      63,    64,    65,    66,    67,    68,    69,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    81,    -1,
      -1,    84,    -1,    -1,    -1,    -1,    89,    -1,    -1,    -1,
      -1,    -1,    95,    -1,    -1,    -1,    -1,    -1,   101,   102,
      -1,    -1,   105,    -1,   107,    -1,    -1,    -1,   111,    -1,
      -1,   114,   115,    -1,    -1,    -1,    -1,    -1,    -1,   122,
      -1,    -1,    -1,   126,   127,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   136,    -1,   138,   139,    -1,    -1,   142,
      -1,   144,   145,    -1,    -1,   148,   149,   150,   151,    -1,
      -1,    -1,    -1,    -1,    -1,   158,    -1,    -1,   161,    -1,
      -1,   164,   165,   166,    -1,    -1,    -1,   170,   171,    -1,
     173,   174,   175,    -1,    -1,   178,   179,   180,   181,   182,
     183,   184,   185,   186,   187,   188,   189,   190,   191,   192,
     193,   194,   195,   196,   197,   198,   199,   200,   201,   202,
     203,   204,   205,   206,   207,   208,   209,   210,   211,   212,
     213,   214,   215,   216,   217,   218,   219,   220,   221,   222,
     223,   224,   225,   226,   227,   228,   229,   230,   231,   232,
     233,    -1,   235,   236,   237,   238,    -1,   240,   241,    -1,
     243,   244,   245,    -1,   247,   248,   249,   250,   251,   252,
     253,    -1,    -1,    -1,    -1,    -1,   259,   260,    -1,   262,
      -1,    -1,    -1,     3,     4,     5,   269,     7,     8,     9,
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
      -1,   161,    -1,    -1,   164,   165,   166,    -1,    -1,    -1,
     170,   171,    -1,   173,   174,   175,    -1,    -1,   178,   179,
     180,   181,   182,   183,   184,   185,   186,   187,   188,   189,
     190,   191,   192,   193,   194,   195,   196,   197,   198,   199,
     200,   201,   202,   203,   204,   205,   206,   207,   208,   209,
     210,   211,   212,   213,   214,   215,   216,   217,   218,   219,
     220,   221,   222,   223,   224,   225,   226,   227,   228,   229,
     230,   231,   232,   233,    -1,   235,   236,   237,   238,    -1,
     240,   241,    -1,   243,   244,   245,    -1,   247,   248,   249,
     250,   251,   252,   253,    -1,    -1,    -1,    -1,    -1,   259,
     260,    -1,   262,    -1,    -1,    -1,     3,     4,     5,   269,
       7,     8,     9,    10,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    30,    31,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    63,    64,    65,    66,
      67,    68,    69,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    81,    -1,    -1,    84,    -1,    -1,
      -1,    -1,    89,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   101,   102,    -1,    -1,   105,    -1,
     107,    -1,    -1,    -1,    -1,    -1,    -1,   114,   115,    -1,
      -1,    -1,    -1,    -1,    -1,   122,    -1,    -1,    -1,   126,
     127,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   136,
      -1,   138,   139,    -1,    -1,    -1,   143,   144,   145,   146,
     147,   148,   149,   150,   151,    -1,    -1,    -1,    -1,    -1,
      -1,   158,    -1,    -1,   161,    -1,    -1,   164,   165,   166,
      -1,    -1,    -1,   170,   171,    -1,   173,   174,   175,    -1,
      -1,   178,   179,   180,   181,   182,   183,   184,   185,   186,
     187,   188,   189,   190,   191,   192,   193,   194,   195,   196,
     197,   198,   199,   200,   201,   202,   203,   204,   205,   206,
     207,   208,   209,   210,   211,   212,   213,   214,   215,   216,
     217,   218,   219,   220,   221,   222,   223,   224,   225,   226,
     227,   228,   229,   230,   231,   232,   233,    -1,   235,   236,
     237,   238,    -1,   240,   241,    -1,   243,   244,   245,    -1,
     247,   248,   249,   250,   251,   252,   253,    -1,    -1,    -1,
      -1,    -1,   259,   260,    -1,   262,    -1,    -1,    -1,     3,
       4,     5,   269,     7,     8,     9,    10,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    22,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    30,    31,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    61,    -1,    63,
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
     164,   165,   166,    -1,    -1,    -1,   170,   171,    -1,   173,
     174,   175,    -1,    -1,   178,   179,   180,   181,   182,   183,
     184,   185,   186,   187,   188,   189,   190,   191,   192,   193,
     194,   195,   196,   197,   198,   199,   200,   201,   202,   203,
     204,   205,   206,   207,   208,   209,   210,   211,   212,   213,
     214,   215,   216,   217,   218,   219,   220,   221,   222,   223,
     224,   225,   226,   227,   228,   229,   230,   231,   232,   233,
      -1,   235,   236,   237,   238,    -1,   240,   241,    -1,   243,
     244,   245,    -1,   247,   248,   249,   250,   251,   252,   253,
      -1,    -1,    -1,    -1,    -1,   259,   260,    -1,   262,    -1,
      -1,    -1,     3,     4,     5,   269,     7,     8,     9,    10,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     262,   263,   264,   265,    -1,    -1,    -1,    -1,   270,    30,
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
     171,    -1,   173,   174,   175,    -1,    -1,   178,   179,   180,
     181,   182,   183,   184,   185,   186,   187,   188,   189,   190,
     191,   192,   193,   194,   195,   196,   197,   198,   199,   200,
     201,   202,   203,   204,   205,   206,   207,   208,   209,   210,
     211,   212,   213,   214,   215,   216,   217,   218,   219,   220,
     221,   222,   223,   224,   225,   226,   227,   228,   229,   230,
     231,   232,   233,    -1,   235,   236,   237,   238,    -1,   240,
     241,    -1,   243,   244,   245,    -1,   247,   248,   249,   250,
     251,   252,   253,    -1,    -1,    -1,    -1,    -1,   259,   260,
      -1,   262,    -1,    -1,    -1,     3,     4,     5,   269,     7,
       8,     9,    10,    -1,    12,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   262,   263,   264,   265,    -1,    -1,    -1,
      -1,   270,    30,    31,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    53,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    63,    64,    65,    66,    67,
      68,    69,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    81,    -1,    -1,    84,    63,    64,    -1,
      -1,    89,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,   101,   102,    -1,    -1,   105,    -1,   107,
      -1,    -1,    -1,    -1,    -1,    -1,   114,   115,    -1,    -1,
      -1,    -1,    -1,    -1,   122,    -1,    -1,    -1,   126,   127,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   136,    -1,
     138,   139,    -1,    -1,    -1,    -1,   144,   145,    -1,    -1,
     148,   149,   150,   151,    -1,    -1,    -1,    -1,    -1,    -1,
     158,    -1,    -1,   161,    -1,    -1,   164,   165,   166,    -1,
      -1,    -1,   170,   171,    -1,   173,   174,   175,    -1,    -1,
     178,   179,   180,   181,   182,   183,   184,   185,   186,   187,
     188,   189,   190,   191,   192,   193,   194,   195,   196,   197,
     198,   199,   200,   201,   202,   203,   204,   205,   206,   207,
     208,   209,   210,   211,   212,   213,   214,   215,   216,   217,
     218,   219,   220,   221,   222,   223,   224,   225,   226,   227,
     228,   229,   230,   231,   232,   233,    -1,   235,   236,   237,
     238,    -1,   240,   241,    -1,   243,   244,   245,    -1,   247,
     248,   249,   250,   251,   252,   253,    -1,    -1,    -1,    -1,
      -1,   259,   260,    -1,   262,    -1,    -1,    -1,     3,     4,
       5,   269,     7,     8,     9,    10,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   262,   263,   264,   265,
      -1,    -1,    -1,    -1,   270,    30,    31,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    63,    64,
      65,    66,    67,    68,    69,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    81,    -1,    -1,    84,
      -1,    -1,    -1,    -1,    89,    -1,    -1,    -1,    -1,    -1,
      95,    -1,    -1,    -1,    -1,    -1,   101,   102,    -1,    -1,
     105,    -1,   107,    -1,    -1,    -1,   111,    -1,    -1,   114,
     115,    -1,    -1,    -1,    -1,    -1,    -1,   122,    -1,    -1,
      -1,   126,   127,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   136,    -1,   138,   139,    -1,    -1,    -1,    -1,   144,
     145,    -1,    -1,   148,   149,   150,   151,    -1,    -1,    -1,
      -1,    -1,    -1,   158,    -1,    -1,   161,    -1,    -1,   164,
     165,   166,    -1,    -1,    -1,   170,   171,    -1,   173,   174,
     175,    -1,    -1,   178,   179,   180,   181,   182,   183,   184,
     185,   186,   187,   188,   189,   190,   191,   192,   193,   194,
     195,   196,   197,   198,   199,   200,   201,   202,   203,   204,
     205,   206,   207,   208,   209,   210,   211,   212,   213,   214,
     215,   216,   217,   218,   219,   220,   221,   222,   223,   224,
     225,   226,   227,   228,   229,   230,   231,   232,   233,    -1,
     235,   236,   237,   238,    -1,   240,   241,    -1,   243,   244,
     245,    -1,   247,   248,   249,   250,   251,   252,   253,    -1,
      -1,    -1,    -1,    -1,   259,   260,    -1,   262,    -1,    -1,
      -1,     3,     4,     5,   269,     7,     8,     9,    10,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    30,    31,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    63,    64,    65,    66,    67,    68,    69,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    81,
      -1,    -1,    84,    63,    64,    -1,    -1,    89,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,   101,
     102,    -1,    -1,   105,    -1,   107,    -1,    -1,    -1,    -1,
     112,    -1,   114,   115,    -1,    -1,    -1,    -1,    -1,    -1,
     122,    -1,    -1,    -1,   126,   127,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   136,    -1,   138,   139,    -1,    -1,
      -1,   143,   144,   145,    -1,    -1,   148,   149,   150,   151,
      -1,    -1,    -1,    -1,    -1,    -1,   158,    -1,    -1,   161,
      -1,    -1,   164,   165,   166,    -1,    -1,    -1,   170,   171,
      -1,   173,   174,   175,    -1,    -1,   178,   179,   180,   181,
     182,   183,   184,   185,   186,   187,   188,   189,   190,   191,
     192,   193,   194,   195,   196,   197,   198,   199,   200,   201,
     202,   203,   204,   205,   206,   207,   208,   209,   210,   211,
     212,   213,   214,   215,   216,   217,   218,   219,   220,   221,
     222,   223,   224,   225,   226,   227,   228,   229,   230,   231,
     232,   233,    -1,   235,   236,   237,   238,    -1,   240,   241,
      -1,   243,   244,   245,    -1,   247,   248,   249,   250,   251,
     252,   253,    -1,    -1,    -1,    -1,    -1,   259,   260,    -1,
     262,    -1,    -1,    -1,     3,     4,     5,   269,     7,     8,
       9,    10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   262,   263,   264,   265,    -1,    -1,    -1,    -1,
     270,    30,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    63,    64,    65,    66,    67,    68,
      69,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    81,    -1,    -1,    84,    63,    64,    -1,    -1,
      89,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,   101,   102,    -1,    -1,   105,    -1,   107,    -1,
      -1,    -1,    -1,   112,   113,   114,   115,    -1,    -1,    -1,
      -1,    -1,    -1,   122,    -1,    -1,    -1,   126,   127,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   136,    -1,   138,
     139,    -1,    -1,    -1,    -1,   144,   145,    -1,    -1,   148,
     149,   150,   151,    -1,    -1,    -1,    -1,    -1,    -1,   158,
      -1,    -1,   161,    -1,    -1,   164,   165,   166,    -1,    -1,
      -1,   170,   171,    -1,   173,   174,   175,    -1,    -1,   178,
     179,   180,   181,   182,   183,   184,   185,   186,   187,   188,
     189,   190,   191,   192,   193,   194,   195,   196,   197,   198,
     199,   200,   201,   202,   203,   204,   205,   206,   207,   208,
     209,   210,   211,   212,   213,   214,   215,   216,   217,   218,
     219,   220,   221,   222,   223,   224,   225,   226,   227,   228,
     229,   230,   231,   232,   233,    -1,   235,   236,   237,   238,
      -1,   240,   241,    -1,   243,   244,   245,    -1,   247,   248,
     249,   250,   251,   252,   253,    -1,    -1,    -1,    -1,    -1,
     259,   260,    -1,   262,    -1,    -1,    -1,     3,     4,     5,
     269,     7,     8,     9,    10,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   262,   263,   264,   265,    -1,
      -1,    -1,    -1,   270,    30,    31,    -1,    -1,    34,    -1,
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
     166,    -1,    -1,    -1,   170,   171,    -1,   173,   174,   175,
      -1,    -1,   178,   179,   180,   181,   182,   183,   184,   185,
     186,   187,   188,   189,   190,   191,   192,   193,   194,   195,
     196,   197,   198,   199,   200,   201,   202,   203,   204,   205,
     206,   207,   208,   209,   210,   211,   212,   213,   214,   215,
     216,   217,   218,   219,   220,   221,   222,   223,   224,   225,
     226,   227,   228,   229,   230,   231,   232,   233,    -1,   235,
     236,   237,   238,    -1,   240,   241,    -1,   243,   244,   245,
      -1,   247,   248,   249,   250,   251,   252,   253,    -1,    -1,
      -1,    -1,    -1,   259,   260,    -1,   262,    -1,    -1,    -1,
       3,     4,     5,   269,     7,     8,     9,    10,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   262,   263,
     264,   265,    -1,    -1,    -1,    -1,   270,    30,    31,    -1,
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
      -1,   164,   165,   166,    -1,    -1,    -1,   170,   171,    -1,
     173,   174,   175,    -1,    -1,   178,   179,   180,   181,   182,
     183,   184,   185,   186,   187,   188,   189,   190,   191,   192,
     193,   194,   195,   196,   197,   198,   199,   200,   201,   202,
     203,   204,   205,   206,   207,   208,   209,   210,   211,   212,
     213,   214,   215,   216,   217,   218,   219,   220,   221,   222,
     223,   224,   225,   226,   227,   228,   229,   230,   231,   232,
     233,    -1,   235,   236,   237,   238,    -1,   240,   241,    -1,
     243,   244,   245,    -1,   247,   248,   249,   250,   251,   252,
     253,    -1,    -1,    -1,    -1,    -1,   259,   260,    -1,   262,
      -1,    -1,    -1,     3,     4,     5,   269,     7,     8,     9,
      10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   262,   263,   264,   265,    -1,    -1,    -1,    -1,   270,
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
     170,   171,    -1,   173,   174,   175,    -1,    -1,   178,   179,
     180,   181,   182,   183,   184,   185,   186,   187,   188,   189,
     190,   191,   192,   193,   194,   195,   196,   197,   198,   199,
     200,   201,   202,   203,   204,   205,   206,   207,   208,   209,
     210,   211,   212,   213,   214,   215,   216,   217,   218,   219,
     220,   221,   222,   223,   224,   225,   226,   227,   228,   229,
     230,   231,   232,   233,    -1,   235,   236,   237,   238,    -1,
     240,   241,    -1,   243,   244,   245,    -1,   247,   248,   249,
     250,   251,   252,   253,    -1,    -1,    -1,    -1,    -1,   259,
     260,    -1,   262,    -1,    -1,    -1,     3,     4,     5,   269,
       7,     8,     9,    10,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   262,   263,   264,   265,    -1,    -1,
      -1,    -1,   270,    30,    31,    -1,    -1,    -1,    -1,    -1,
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
      -1,    -1,    -1,   170,   171,    -1,   173,   174,   175,    -1,
      -1,   178,   179,   180,   181,   182,   183,   184,   185,   186,
     187,   188,   189,   190,   191,   192,   193,   194,   195,   196,
     197,   198,   199,   200,   201,   202,   203,   204,   205,   206,
     207,   208,   209,   210,   211,   212,   213,   214,   215,   216,
     217,   218,   219,   220,   221,   222,   223,   224,   225,   226,
     227,   228,   229,   230,   231,   232,   233,    -1,   235,   236,
     237,   238,    -1,   240,   241,    -1,   243,   244,   245,    -1,
     247,   248,   249,   250,   251,   252,   253,    -1,    -1,    -1,
      -1,    -1,   259,   260,    -1,   262,    -1,    -1,    -1,     3,
       4,     5,   269,     7,     8,     9,    10,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   262,   263,   264,
     265,    -1,    -1,    -1,    -1,   270,    30,    31,    -1,    -1,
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
     164,   165,   166,    -1,    -1,    -1,   170,   171,    -1,   173,
     174,   175,    -1,    -1,   178,   179,   180,   181,   182,   183,
     184,   185,   186,   187,   188,   189,   190,   191,   192,   193,
     194,   195,   196,   197,   198,   199,   200,   201,   202,   203,
     204,   205,   206,   207,   208,   209,   210,   211,   212,   213,
     214,   215,   216,   217,   218,   219,   220,   221,   222,   223,
     224,   225,   226,   227,   228,   229,   230,   231,   232,   233,
      -1,   235,   236,   237,   238,    -1,   240,   241,    -1,   243,
     244,   245,    -1,   247,   248,   249,   250,   251,   252,   253,
      -1,    -1,    -1,    -1,    -1,   259,   260,    -1,   262,    -1,
      -1,    -1,     3,     4,     5,   269,     7,     8,     9,    10,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     262,   263,   264,   265,    -1,    -1,    -1,    -1,   270,    30,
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
     171,    -1,   173,   174,   175,    -1,    -1,   178,   179,   180,
     181,   182,   183,   184,   185,   186,   187,   188,   189,   190,
     191,   192,   193,   194,   195,   196,   197,   198,   199,   200,
     201,   202,   203,   204,   205,   206,   207,   208,   209,   210,
     211,   212,   213,   214,   215,   216,   217,   218,   219,   220,
     221,   222,   223,   224,   225,   226,   227,   228,   229,   230,
     231,   232,   233,    -1,   235,   236,   237,   238,    -1,   240,
     241,    -1,   243,   244,   245,    -1,   247,   248,   249,   250,
     251,   252,   253,    -1,    -1,    -1,    -1,    -1,   259,   260,
      -1,   262,    -1,    -1,    -1,     3,     4,     5,   269,     7,
       8,     9,    10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   262,   263,   264,   265,    -1,    -1,    -1,
      -1,   270,    30,    31,    -1,    -1,    -1,    -1,    -1,    -1,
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
      -1,    -1,   170,   171,    -1,   173,   174,   175,    -1,    -1,
     178,   179,   180,   181,   182,   183,   184,   185,   186,   187,
     188,   189,   190,   191,   192,   193,   194,   195,   196,   197,
     198,   199,   200,   201,   202,   203,   204,   205,   206,   207,
     208,   209,   210,   211,   212,   213,   214,   215,   216,   217,
     218,   219,   220,   221,   222,   223,   224,   225,   226,   227,
     228,   229,   230,   231,   232,   233,    -1,   235,   236,   237,
     238,    -1,   240,   241,    -1,   243,   244,   245,    -1,   247,
     248,   249,   250,   251,   252,   253,    -1,    -1,    -1,    -1,
      -1,   259,   260,    -1,   262,    -1,    -1,    -1,     3,     4,
       5,   269,     7,     8,     9,    10,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   262,   263,   264,   265,
      -1,    -1,    -1,    -1,   270,    30,    31,    -1,    -1,    -1,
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
     165,   166,    -1,    -1,    -1,   170,   171,    -1,   173,   174,
     175,    -1,    -1,   178,   179,   180,   181,   182,   183,   184,
     185,   186,   187,   188,   189,   190,   191,   192,   193,   194,
     195,   196,   197,   198,   199,   200,   201,   202,   203,   204,
     205,   206,   207,   208,   209,   210,   211,   212,   213,   214,
     215,   216,   217,   218,   219,   220,   221,   222,   223,   224,
     225,   226,   227,   228,   229,   230,   231,   232,   233,    -1,
     235,   236,   237,   238,    -1,   240,   241,    -1,   243,   244,
     245,    -1,   247,   248,   249,   250,   251,   252,   253,    -1,
      -1,    -1,    -1,    -1,   259,   260,    -1,   262,    -1,    -1,
      -1,     3,     4,     5,   269,     7,     8,     9,    10,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   262,
     263,   264,   265,    -1,    -1,    -1,    -1,   270,    30,    31,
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
      -1,   173,   174,   175,    -1,    -1,   178,   179,   180,   181,
     182,   183,   184,   185,   186,   187,   188,   189,   190,   191,
     192,   193,   194,   195,   196,   197,   198,   199,   200,   201,
     202,   203,   204,   205,   206,   207,   208,   209,   210,   211,
     212,   213,   214,   215,   216,   217,   218,   219,   220,   221,
     222,   223,   224,   225,   226,   227,   228,   229,   230,   231,
     232,   233,    -1,   235,   236,   237,   238,    -1,   240,   241,
      -1,   243,   244,   245,    -1,   247,   248,   249,   250,   251,
     252,   253,    -1,    -1,    -1,    -1,    -1,   259,   260,    -1,
     262,    -1,    -1,    -1,     3,     4,     5,   269,     7,     8,
       9,    10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   262,   263,   264,   265,    -1,    -1,    -1,    -1,
     270,    30,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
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
      -1,   170,   171,    -1,   173,   174,   175,    -1,    -1,   178,
     179,   180,   181,   182,   183,   184,   185,   186,   187,   188,
     189,   190,   191,   192,   193,   194,   195,   196,   197,   198,
     199,   200,   201,   202,   203,   204,   205,   206,   207,   208,
     209,   210,   211,   212,   213,   214,   215,   216,   217,   218,
     219,   220,   221,   222,   223,   224,   225,   226,   227,   228,
     229,   230,   231,   232,   233,    -1,   235,   236,   237,   238,
      -1,   240,   241,    -1,   243,   244,   245,    -1,   247,   248,
     249,   250,   251,   252,   253,    -1,    -1,    -1,    -1,    -1,
     259,   260,    -1,   262,    -1,    -1,    -1,     3,     4,     5,
     269,     7,     8,     9,    10,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   262,   263,   264,   265,    -1,
      -1,    -1,    -1,   270,    30,    31,    -1,    -1,    -1,    -1,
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
     166,    -1,    -1,    -1,   170,   171,    -1,   173,   174,   175,
      -1,    -1,   178,   179,   180,   181,   182,   183,   184,   185,
     186,   187,   188,   189,   190,   191,   192,   193,   194,   195,
     196,   197,   198,   199,   200,   201,   202,   203,   204,   205,
     206,   207,   208,   209,   210,   211,   212,   213,   214,   215,
     216,   217,   218,   219,   220,   221,   222,   223,   224,   225,
     226,   227,   228,   229,   230,   231,   232,   233,    -1,   235,
     236,   237,   238,    -1,   240,   241,    -1,   243,   244,   245,
      -1,   247,   248,   249,   250,   251,   252,   253,    -1,    -1,
      -1,    -1,    -1,   259,   260,    -1,   262,    -1,    -1,    -1,
       3,     4,     5,   269,     7,     8,     9,    10,    -1,    12,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   262,   263,
     264,   265,    -1,    -1,    -1,    -1,   270,    30,    31,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      63,    64,    65,    66,    67,    68,    69,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    81,    -1,
      -1,    84,    63,    64,    -1,    -1,    89,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,   101,   102,
      -1,    -1,   105,    -1,   107,    -1,    -1,    -1,    -1,    -1,
      -1,   114,   115,    -1,    -1,    -1,    -1,    -1,    -1,   122,
      -1,    -1,    -1,   126,   127,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   136,    -1,   138,   139,    -1,    -1,    -1,
      -1,   144,   145,    -1,    -1,   148,   149,   150,   151,    -1,
      -1,    -1,    -1,    -1,    -1,   158,    -1,    -1,   161,    -1,
      -1,   164,   165,   166,    -1,    -1,    -1,   170,   171,    -1,
     173,   174,   175,    -1,    -1,   178,   179,   180,   181,   182,
     183,   184,   185,   186,   187,   188,   189,   190,   191,   192,
     193,   194,   195,   196,   197,   198,   199,   200,   201,   202,
     203,   204,   205,   206,   207,   208,   209,   210,   211,   212,
     213,   214,   215,   216,   217,   218,   219,   220,   221,   222,
     223,   224,   225,   226,   227,   228,   229,   230,   231,   232,
     233,    -1,   235,   236,   237,   238,    -1,   240,   241,    -1,
     243,   244,   245,    -1,   247,   248,   249,   250,   251,   252,
     253,    -1,    -1,    -1,    -1,    -1,   259,   260,    -1,   262,
      -1,    -1,    -1,     3,     4,     5,   269,     7,     8,     9,
      10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   262,   263,   264,   265,    -1,    -1,    -1,    -1,   270,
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
     170,   171,    -1,   173,   174,   175,    -1,    -1,   178,   179,
     180,   181,   182,   183,   184,   185,   186,   187,   188,   189,
     190,   191,   192,   193,   194,   195,   196,   197,   198,   199,
     200,   201,   202,   203,   204,   205,   206,   207,   208,   209,
     210,   211,   212,   213,   214,   215,   216,   217,   218,   219,
     220,   221,   222,   223,   224,   225,   226,   227,   228,   229,
     230,   231,   232,   233,    -1,   235,   236,   237,   238,    -1,
     240,   241,    -1,   243,   244,   245,    -1,   247,   248,   249,
     250,   251,   252,   253,    -1,    -1,     5,    -1,    -1,   259,
     260,    10,   262,    -1,    -1,    -1,    -1,    -1,    -1,   269,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    31,    -1,   262,   263,   264,   265,    -1,    -1,
      -1,    -1,   270,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    63,    64,    -1,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,    -1,    63,    64,    -1,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   105,    -1,   107,    -1,
      -1,    -1,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,   126,   127,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,     5,    -1,
      -1,    -1,    -1,    10,    -1,   144,   145,    -1,    -1,   148,
     149,   150,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   158,
      -1,    -1,   161,    -1,    31,   164,   165,   166,    -1,    -1,
      -1,   170,   171,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   200,   201,   202,    -1,    -1,    -1,   206,   207,   208,
      -1,   210,    -1,   212,   213,   214,    -1,    -1,    -1,    -1,
     219,   220,   221,   222,   223,   224,   225,   226,    -1,    -1,
     229,    -1,   231,    -1,   233,    -1,    -1,   236,   105,   238,
     107,    -1,   241,    -1,    -1,   244,   245,    -1,   247,   248,
      -1,   250,    -1,   252,   262,   263,   264,   265,    -1,   126,
     127,   260,   270,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     269,   270,   262,   263,   264,   265,    -1,   144,   145,    -1,
     270,   148,   149,   150,     5,    -1,    -1,    -1,    -1,    10,
      -1,   158,    -1,    -1,   161,    -1,    -1,   164,   165,   166,
      -1,    -1,    -1,   170,   171,    -1,    -1,    -1,    -1,    -1,
      31,   262,   263,   264,   265,    -1,    -1,    -1,    -1,   270,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   200,   201,   202,    -1,    -1,    -1,   206,
     207,   208,    -1,   210,    -1,   212,   213,   214,    -1,    -1,
      -1,    -1,   219,   220,   221,   222,   223,   224,   225,   226,
      -1,    -1,   229,    -1,   231,    -1,   233,    -1,    -1,   236,
      -1,   238,    -1,    -1,   241,    -1,    -1,   244,   245,    -1,
     247,   248,    -1,   250,   105,   252,   107,    -1,    -1,    -1,
      -1,    -1,    -1,   260,    -1,    -1,    -1,    -1,    -1,    -1,
      63,    64,   269,   270,    -1,   126,   127,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,     5,    -1,    -1,    -1,
      -1,    10,    -1,   144,   145,    -1,    -1,   148,   149,   150,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   158,    -1,    -1,
     161,    -1,    31,   164,   165,   166,    -1,    -1,    -1,   170,
     171,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   200,
     201,   202,    -1,    -1,    -1,   206,   207,   208,    -1,   210,
      -1,   212,   213,   214,    -1,    -1,    -1,    -1,   219,   220,
     221,   222,   223,   224,   225,   226,    -1,    -1,   229,    -1,
     231,    -1,   233,    -1,    -1,   236,   105,   238,   107,    -1,
     241,    -1,    -1,   244,   245,    -1,   247,   248,    -1,   250,
      -1,   252,    -1,    63,    64,    -1,    -1,   126,   127,   260,
      70,    71,    72,    73,    74,    75,    76,    77,   269,   270,
      -1,    -1,    -1,    -1,    -1,   144,   145,    -1,    -1,   148,
     149,   150,     5,    -1,    -1,    -1,    -1,    10,    -1,   158,
      -1,    -1,   161,    -1,    -1,   164,   165,   166,    -1,    -1,
      -1,   170,   171,    -1,    -1,    -1,    -1,    -1,    31,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   262,
     263,   264,   265,    -1,    -1,    -1,    -1,   270,    -1,    -1,
      -1,   200,   201,   202,    -1,    -1,    -1,   206,   207,   208,
      -1,   210,    -1,   212,   213,   214,    -1,    -1,    -1,    -1,
     219,   220,   221,   222,   223,   224,   225,   226,    -1,    -1,
     229,    -1,   231,    -1,   233,    -1,    -1,   236,    -1,   238,
      -1,    -1,   241,    -1,    -1,   244,   245,    -1,   247,   248,
      -1,   250,   105,   252,   107,    -1,    -1,    -1,   111,    -1,
      -1,   260,    -1,    -1,    -1,    -1,    -1,    -1,    63,    64,
     269,   270,    -1,   126,   127,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,     5,    -1,    -1,    -1,    -1,    10,
      -1,   144,   145,    -1,    -1,   148,   149,   150,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   158,    -1,    -1,   161,    -1,
      31,   164,   165,   166,    -1,    -1,    -1,   170,   171,    -1,
      -1,    -1,   262,   263,   264,   265,    -1,    -1,   268,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   200,   201,   202,
      -1,    -1,    -1,   206,   207,   208,    -1,   210,    -1,   212,
     213,   214,    -1,    -1,    -1,    -1,   219,   220,   221,   222,
     223,   224,   225,   226,    -1,    -1,   229,    -1,   231,    -1,
     233,    -1,    -1,   236,   105,   238,   107,    -1,   241,    -1,
     111,   244,   245,    -1,   247,   248,    -1,   250,    -1,   252,
      -1,    63,    64,    -1,    -1,   126,   127,   260,    70,    71,
      72,    73,    74,    75,    76,    77,   269,    -1,    -1,    -1,
      -1,    -1,    -1,   144,   145,    -1,    -1,   148,   149,   150,
       5,    -1,    -1,    -1,    -1,    10,    -1,   158,    -1,    -1,
     161,    -1,    -1,   164,   165,   166,    -1,    -1,    -1,   170,
     171,    -1,    -1,    -1,    -1,    -1,    31,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   262,   263,   264,
     265,    -1,    -1,   268,    -1,    -1,    -1,    -1,    -1,   200,
     201,   202,    -1,    -1,    -1,   206,   207,   208,    -1,   210,
      -1,   212,   213,   214,    -1,    -1,    -1,    -1,   219,   220,
     221,   222,   223,   224,   225,   226,    -1,    -1,   229,    -1,
     231,    -1,   233,    -1,    -1,   236,    -1,   238,    -1,    -1,
     241,    -1,    -1,   244,   245,    -1,   247,   248,    -1,   250,
     105,   252,   107,    -1,    -1,    -1,   111,    -1,    -1,   260,
      -1,    -1,    -1,    -1,    -1,    -1,    63,    64,   269,    -1,
      -1,   126,   127,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,     5,    -1,    -1,    -1,    -1,    10,    -1,   144,
     145,    -1,    -1,   148,   149,   150,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   158,    -1,    -1,   161,    -1,    31,   164,
     165,   166,    -1,    -1,    -1,   170,   171,    -1,    -1,    -1,
     262,   263,   264,   265,    -1,    -1,   268,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   200,   201,   202,    -1,    -1,
      -1,   206,   207,   208,    -1,   210,    -1,   212,   213,   214,
      -1,    -1,    -1,    -1,   219,   220,   221,   222,   223,   224,
     225,   226,    -1,    -1,   229,    -1,   231,    -1,   233,    -1,
      -1,   236,   105,   238,   107,    -1,   241,    -1,   111,   244,
     245,    -1,   247,   248,    -1,   250,    -1,   252,    -1,    -1,
      -1,    -1,    -1,   126,   127,   260,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   269,    -1,    -1,    -1,    -1,    -1,
      -1,   144,   145,    -1,    -1,   148,   149,   150,     5,    -1,
      -1,    -1,    -1,    10,    -1,   158,    -1,    -1,   161,    -1,
      -1,   164,   165,   166,    -1,    -1,    -1,   170,   171,    -1,
      -1,    -1,    -1,    -1,    31,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   262,   263,   264,   265,    -1,
      -1,   268,    -1,    -1,    -1,    -1,    -1,   200,   201,   202,
      -1,    -1,    -1,   206,   207,   208,    -1,   210,    -1,   212,
     213,   214,    -1,    -1,    -1,    -1,   219,   220,   221,   222,
     223,   224,   225,   226,    -1,    -1,   229,    -1,   231,    -1,
     233,    -1,    -1,   236,    -1,   238,    -1,    -1,   241,    -1,
      -1,   244,   245,    -1,   247,   248,    -1,   250,   105,   252,
     107,    -1,    -1,    -1,    -1,    -1,    -1,   260,    -1,    -1,
      -1,    -1,    -1,    -1,    63,    64,   269,    -1,    -1,   126,
     127,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
       5,    -1,    -1,    -1,    -1,    10,    -1,   144,   145,    -1,
      -1,   148,   149,   150,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   158,    -1,    -1,   161,    -1,    31,   164,   165,   166,
      -1,    -1,    -1,   170,   171,    -1,    -1,    -1,    -1,    -1,
     177,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   200,   201,   202,    -1,    -1,    -1,   206,
     207,   208,    -1,   210,    -1,   212,   213,   214,    -1,    -1,
      -1,    -1,   219,   220,   221,   222,   223,   224,   225,   226,
      -1,    -1,   229,    -1,   231,    -1,   233,    -1,    -1,   236,
     105,   238,   107,    -1,   241,    -1,    -1,   244,   245,    -1,
     247,   248,    -1,   250,    -1,   252,    -1,    -1,    -1,    -1,
      -1,   126,   127,   260,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   269,    -1,    -1,    -1,    -1,    -1,    -1,   144,
     145,    -1,    -1,   148,   149,   150,     5,   152,    -1,    -1,
      -1,    10,    -1,   158,    -1,    -1,   161,    -1,    -1,   164,
     165,   166,    -1,    -1,    -1,   170,   171,    -1,    -1,    -1,
      -1,    -1,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   262,   263,   264,   265,    -1,    -1,   268,
      -1,    -1,    -1,    -1,    -1,   200,   201,   202,    -1,    -1,
      -1,   206,   207,   208,    -1,   210,    -1,   212,   213,   214,
      -1,    -1,    -1,    -1,   219,   220,   221,   222,   223,   224,
     225,   226,    -1,    -1,   229,    -1,   231,    -1,   233,    -1,
      -1,   236,    -1,   238,    -1,    -1,   241,    -1,    -1,   244,
     245,    -1,   247,   248,    -1,   250,   105,   252,   107,    -1,
      -1,    -1,    -1,    -1,    -1,   260,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   269,    -1,    -1,   126,   127,    63,
      64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,   144,   145,    -1,    -1,   148,
     149,   150,     5,   152,    -1,    -1,    -1,    10,    -1,   158,
      -1,    -1,   161,    -1,    -1,   164,   165,   166,    -1,    -1,
      -1,   170,   171,    -1,    -1,    -1,    -1,    -1,    31,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   200,   201,   202,    -1,    -1,    -1,   206,   207,   208,
      -1,   210,    -1,   212,   213,   214,    -1,    -1,    -1,    -1,
     219,   220,   221,   222,   223,   224,   225,   226,    -1,    -1,
     229,    -1,   231,    -1,   233,    -1,    -1,   236,    -1,   238,
      -1,    -1,   241,    -1,    97,   244,   245,    -1,   247,   248,
      -1,   250,   105,   252,   107,    -1,    -1,    -1,    -1,    -1,
      -1,   260,    -1,    -1,    -1,    -1,    -1,    -1,    63,    64,
     269,    -1,    -1,   126,   127,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   144,   145,    -1,    -1,   148,   149,   150,     5,    -1,
      -1,    -1,    -1,    10,    -1,   158,    -1,    -1,   161,    -1,
      -1,   164,   165,   166,    -1,    -1,    -1,   170,   171,    -1,
      -1,    -1,    -1,    -1,    31,    -1,    -1,    -1,   262,   263,
     264,   265,    -1,    -1,   268,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   200,   201,   202,
      -1,    -1,    -1,   206,   207,   208,    -1,   210,    -1,   212,
     213,   214,    -1,    -1,    -1,    -1,   219,   220,   221,   222,
     223,   224,   225,   226,    -1,    -1,   229,    -1,   231,    -1,
     233,    -1,    -1,   236,    -1,   238,    -1,    -1,   241,    -1,
      97,   244,   245,    -1,   247,   248,    -1,   250,   105,   252,
     107,    -1,    -1,    -1,    -1,    -1,    -1,   260,    -1,    -1,
      -1,    -1,    -1,    -1,    63,    64,   269,    -1,    -1,   126,
     127,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
       5,    -1,    -1,    -1,    -1,    10,    -1,   144,   145,    -1,
      -1,   148,   149,   150,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   158,    -1,    -1,   161,    -1,    31,   164,   165,   166,
      -1,    -1,    -1,   170,   171,    -1,    -1,   262,   263,   264,
     265,    -1,    -1,   268,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   200,   201,   202,    -1,    -1,    -1,   206,
     207,   208,    -1,   210,    -1,   212,   213,   214,    -1,    -1,
      -1,    -1,   219,   220,   221,   222,   223,   224,   225,   226,
      -1,    -1,   229,    -1,   231,    -1,   233,    -1,    -1,   236,
     105,   238,   107,    -1,   241,    -1,    -1,   244,   245,    -1,
     247,   248,    -1,   250,    -1,   252,    -1,    63,    64,    -1,
      -1,   126,   127,   260,    70,    71,    72,    73,    74,    75,
      76,    77,   269,    -1,    -1,    -1,    -1,    -1,    -1,   144,
     145,    -1,    -1,   148,   149,   150,     5,    -1,    -1,    -1,
      -1,    10,    -1,   158,    -1,    -1,   161,    -1,    -1,   164,
     165,   166,    -1,    -1,    -1,   170,   171,    -1,    -1,    -1,
      -1,    -1,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   262,   263,   264,   265,    -1,    -1,   268,
      -1,    -1,    -1,    -1,    -1,   200,   201,   202,    -1,    -1,
      -1,   206,   207,   208,    -1,   210,    -1,   212,   213,   214,
      -1,    -1,    -1,    -1,   219,   220,   221,   222,   223,   224,
     225,   226,    -1,    -1,   229,    -1,   231,    -1,   233,    -1,
      -1,   236,    -1,   238,    -1,    -1,   241,    -1,    -1,   244,
     245,    -1,   247,   248,    -1,   250,   105,   252,   107,    -1,
      -1,    -1,    -1,    -1,    -1,   260,    -1,    -1,    -1,    -1,
      -1,    -1,    63,    64,   269,    -1,    -1,   126,   127,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   144,   145,    -1,    -1,   148,
     149,   150,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   158,
      -1,    -1,   161,    -1,    -1,   164,   165,   166,    -1,    -1,
      -1,   170,   171,    -1,    -1,    -1,   262,   263,   264,   265,
      -1,    -1,   268,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   200,   201,   202,    -1,    -1,    -1,   206,   207,   208,
      -1,   210,    -1,   212,   213,   214,    -1,    -1,    -1,    -1,
     219,   220,   221,   222,   223,   224,   225,   226,    -1,    -1,
     229,    -1,   231,    -1,   233,    -1,    -1,   236,    -1,   238,
      -1,    -1,   241,    -1,    -1,   244,   245,    -1,   247,   248,
      -1,   250,    -1,   252,    -1,    -1,     4,     5,     6,    -1,
      -1,   260,    -1,    11,    -1,    -1,    -1,    15,    -1,    17,
     269,    19,    20,    21,    22,    23,    24,    -1,    26,    27,
      28,    29,    30,    31,    32,    33,    -1,    35,    36,    37,
      -1,    -1,    -1,    -1,    42,    -1,    -1,    45,    -1,    -1,
      -1,    -1,    -1,    -1,    52,    53,    54,    55,    56,    57,
      -1,    -1,    -1,    61,    62,    -1,    -1,    -1,    -1,    -1,
      -1,   262,   263,   264,   265,    -1,    -1,   268,    -1,    -1,
      78,    79,    80,    81,    82,    83,    -1,    -1,    -1,    -1,
      -1,    89,    90,    91,    92,    93,    94,    95,    96,    -1,
      98,    99,   100,    -1,    -1,   103,   104,    -1,   106,    -1,
     108,   109,    -1,    -1,    -1,    -1,   114,   115,    -1,    -1,
      -1,    -1,    -1,   121,    -1,   123,   124,   125,   126,   127,
     128,   129,   130,   131,   132,   133,   134,   135,   136,   137,
     138,   139,   140,   141,    -1,    -1,   144,   145,    -1,    -1,
     148,   149,   150,   151,    -1,    -1,    -1,    -1,    -1,    -1,
     158,   159,   160,   161,    -1,    -1,    -1,    -1,   166,   167,
      -1,   169,    -1,    -1,   172,   173,   174,   175,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   200,   201,   202,    -1,    -1,    -1,    -1,   207,
      -1,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,
      -1,    -1,   230,    -1,    -1,    -1,   234,    -1,     4,     5,
       6,   239,    -1,    -1,   242,    11,    -1,    -1,   246,    15,
      -1,    17,    -1,    19,    20,    21,    22,    23,    24,    -1,
      26,    27,    28,    29,    30,    31,    32,    33,    -1,    35,
      36,    37,    -1,    -1,    -1,    -1,    42,    43,    44,    45,
      -1,    -1,    -1,    -1,    -1,    -1,    52,    53,    54,    55,
      56,    57,    -1,    -1,    -1,    61,    62,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    78,    79,    80,    81,    82,    83,    -1,    -1,
      -1,    -1,    -1,    89,    90,    91,    -1,    -1,    94,    95,
      96,    -1,    98,    99,   100,    -1,    -1,   103,    -1,    -1,
     106,    -1,   108,   109,    -1,    -1,    -1,    -1,   114,   115,
      -1,    -1,    -1,    -1,    -1,   121,    -1,   123,   124,   125,
     126,   127,   128,   129,   130,   131,   132,   133,   134,   135,
     136,   137,   138,   139,   140,   141,    -1,    -1,   144,   145,
      -1,    -1,   148,   149,   150,   151,    -1,    -1,    -1,    -1,
      -1,    -1,   158,   159,   160,   161,    -1,    -1,    -1,    -1,
     166,   167,    -1,   169,    -1,    -1,   172,   173,   174,   175,
     262,   263,   264,   265,    -1,    -1,   268,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   200,   201,   202,    -1,    -1,    -1,
      -1,   207,    -1,    63,    64,    -1,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,    -1,
      -1,    -1,    -1,    -1,   230,    -1,    -1,    -1,   234,    -1,
       4,     5,     6,   239,    -1,    -1,   242,    11,    -1,    -1,
     246,    15,    -1,    17,    -1,    19,    20,    21,    22,    23,
      24,    -1,    26,    27,    28,    29,    30,    31,    32,    33,
      -1,    35,    36,    37,    38,    -1,    -1,    -1,    42,    43,
      -1,    45,    -1,    -1,    -1,    -1,    -1,    -1,    52,    53,
      54,    55,    56,    57,    63,    64,    -1,    61,    62,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
      -1,    -1,    -1,    -1,    78,    79,    80,    81,    82,    83,
      -1,    -1,    -1,    -1,    -1,    89,    90,    91,    -1,    -1,
      94,    95,    96,    -1,    98,    99,   100,    -1,    -1,   103,
      -1,    -1,   106,    -1,   108,   109,    -1,    -1,    -1,    -1,
     114,   115,    -1,    -1,    -1,    -1,    -1,   121,    -1,   123,
     124,   125,   126,   127,   128,   129,   130,   131,   132,   133,
     134,   135,   136,   137,   138,   139,   140,   141,    -1,    -1,
     144,   145,    -1,    -1,   148,   149,   150,   151,    -1,    -1,
      -1,    -1,    -1,    -1,   158,   159,   160,   161,    -1,    -1,
      -1,    -1,   166,   167,    -1,   169,    -1,    -1,   172,   173,
     174,   175,   262,   263,   264,   265,    63,    64,   268,    -1,
      -1,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,    -1,    -1,    -1,    -1,   200,   201,   202,    63,
      64,    -1,    -1,   207,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   230,    -1,    -1,    -1,
     234,    -1,    -1,    -1,    -1,   239,    63,    64,   242,    -1,
      -1,    -1,   246,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,    -1,   262,   263,   264,   265,    63,    64,   268,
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
      76,    77,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   262,   263,   264,   265,    63,
      64,   268,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,    -1,    -1,    -1,   262,   263,
     264,   265,    63,    64,   268,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    63,    64,    -1,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,    -1,    -1,   262,   263,   264,   265,    63,
      64,   268,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,    -1,   262,   263,   264,   265,
      -1,    -1,   268,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   262,   263,   264,   265,    -1,    -1,   268,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   262,   263,   264,   265,
      -1,    -1,   268,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   262,   263,   264,   265,    -1,    -1,   268,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   262,   263,   264,   265,
      -1,    -1,   268,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   262,   263,   264,   265,    -1,    -1,   268,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   262,   263,   264,   265,
      63,    64,   268,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   262,   263,
     264,   265,    63,    64,   268,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,    -1,    -1,
      -1,   262,   263,   264,   265,    -1,    -1,   268,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   262,   263,   264,   265,
      63,    64,   268,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,    -1,   262,   263,
     264,   265,    63,    64,   268,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    63,    64,    -1,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    63,    64,    -1,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    63,    64,    -1,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,    -1,   262,
     263,   264,   265,    63,    64,   268,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   262,   263,   264,   265,    63,    64,   268,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,   262,
     263,   264,   265,    63,    64,   268,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,    -1,
      -1,   262,   263,   264,   265,    -1,    -1,   268,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   262,   263,   264,   265,
      -1,    -1,   268,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   262,   263,   264,   265,    -1,    -1,   268,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   262,   263,   264,   265,
      -1,    -1,   268,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   262,   263,   264,   265,    -1,    -1,   268,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   262,   263,   264,   265,
      -1,    -1,   268,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   262,   263,   264,   265,    63,    64,   268,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,   262,   263,   264,   265,    63,    64,   268,    -1,
      -1,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   262,   263,   264,   265,    -1,    -1,
     268,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   262,
     263,   264,   265,    63,    64,   268,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,    -1,
      -1,    -1,   262,   263,   264,   265,    63,    64,   268,    -1,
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
      77,    -1,    -1,    -1,   262,   263,   264,   265,    63,    64,
     268,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,    -1,   262,   263,   264,   265,    63,
      64,   268,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    63,    64,    -1,    -1,    -1,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   262,   263,   264,   265,    63,    64,   268,    -1,
      -1,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,    -1,    -1,    -1,   262,   263,   264,   265,    -1,
      -1,   268,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     262,   263,   264,   265,    -1,    -1,   268,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   262,   263,   264,   265,    -1,
      -1,   268,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     262,   263,   264,   265,    -1,    -1,   268,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   262,   263,   264,   265,    -1,
      -1,   268,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     262,   263,   264,   265,    -1,    -1,   268,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   262,   263,   264,   265,    63,
      64,   268,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,    -1,    -1,   262,   263,   264,
     265,    63,    64,   268,    -1,    -1,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,    -1,   262,   263,
     264,   265,    -1,    -1,   268,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   262,   263,   264,   265,    63,    64,   268,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   262,   263,   264,   265,    63,
      64,   268,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    63,    64,    -1,    -1,    -1,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    63,
      64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    63,    64,    -1,    -1,    -1,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    63,
      64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    63,    64,    -1,    -1,    -1,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    63,
      64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,    -1,    -1,    -1,   262,   263,
     264,   265,    63,    64,   268,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,    -1,    -1,
     262,   263,   264,   265,    63,    64,   268,    -1,    -1,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    63,
      64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,    -1,   262,   263,   264,   265,
      63,    64,   268,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   262,   263,
     264,   265,    -1,    -1,   268,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   262,   263,   264,   265,    -1,    -1,   268,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   262,   263,
     264,   265,    -1,    -1,   268,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   262,   263,   264,   265,    -1,    -1,   268,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   262,   263,
     264,   265,    -1,    -1,   268,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   262,   263,   264,   265,    -1,    -1,   268,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   262,   263,
     264,   265,    63,    64,   268,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,    -1,    -1,
      -1,   262,   263,   264,   265,    63,    64,   268,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,    -1,   262,   263,   264,   265,    -1,    -1,   268,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   262,   263,
     264,   265,    63,    64,   268,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,    -1,   262,
     263,   264,   265,    63,    64,   268,    -1,    -1,    -1,    -1,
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
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   262,   263,   264,   265,    63,    64,   268,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,    -1,    -1,   262,   263,   264,   265,    63,    64,
     268,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    63,    64,    -1,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,    -1,
      -1,   262,   263,   264,   265,    63,    64,   268,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,   262,   263,   264,   265,    -1,    -1,   268,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   262,   263,   264,
     265,    -1,    -1,   268,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   262,   263,   264,   265,    -1,    -1,   268,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   262,   263,   264,
     265,    -1,    -1,   268,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   262,   263,   264,   265,    -1,    -1,   268,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   262,   263,   264,
     265,    -1,    -1,   268,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   262,   263,   264,   265,    63,    64,   268,    -1,
      -1,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   262,   263,   264,   265,    63,    64,
     268,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,    -1,    -1,    -1,   262,   263,   264,
     265,    -1,    -1,   268,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   262,   263,   264,   265,    63,    64,   268,    -1,
      -1,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,    -1,    -1,   262,   263,   264,   265,    63,    64,
     268,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    63,    64,    -1,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    63,    64,
      -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    63,    64,    -1,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   262,   263,   264,   265,    -1,
      -1,   268,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   262,   263,   264,
     265,    -1,    -1,   268,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   262,   263,   264,   265,    -1,
      -1,   268,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   262,   263,   264,
     265,    -1,    -1,   268,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   262,   263,   264,   265,    -1,    -1,   268,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   262,   263,   264,
     265,    -1,    -1,   268,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   262,   263,   264,   265,    -1,    -1,   268
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int16 yystos[] =
{
       0,   254,   255,   256,   257,   258,   273,     4,     5,     6,
      11,    15,    17,    19,    20,    21,    22,    23,    26,    27,
      28,    29,    30,    31,    32,    33,    35,    36,    37,    42,
      45,    52,    53,    54,    55,    56,    57,    61,    62,    78,
      79,    80,    81,    82,    83,    89,    90,    91,    94,    95,
      96,    98,    99,   100,   103,   106,   108,   109,   114,   115,
     121,   123,   124,   125,   126,   127,   128,   129,   130,   131,
     132,   133,   134,   135,   136,   137,   138,   139,   140,   141,
     144,   145,   148,   149,   150,   151,   158,   159,   160,   161,
     166,   167,   169,   172,   173,   174,   175,   200,   201,   202,
     207,   230,   234,   239,   242,   246,   274,   275,   278,   279,
     286,   287,   289,   290,   294,   306,   307,   312,   318,   325,
     333,   341,   344,   348,   351,   357,     3,     4,     5,     7,
       8,     9,    10,    30,    31,    63,    64,    65,    66,    67,
      68,    69,    81,    84,    89,   101,   102,   105,   107,   114,
     115,   122,   126,   127,   136,   138,   139,   144,   145,   148,
     149,   150,   151,   158,   161,   164,   165,   166,   170,   171,
     173,   174,   175,   178,   179,   180,   181,   182,   183,   184,
     185,   186,   187,   188,   189,   190,   191,   192,   193,   194,
     195,   196,   197,   198,   199,   200,   201,   202,   203,   204,
     205,   206,   207,   208,   209,   210,   211,   212,   213,   214,
     215,   216,   217,   218,   219,   220,   221,   222,   223,   224,
     225,   226,   227,   228,   229,   230,   231,   232,   233,   235,
     236,   237,   238,   240,   241,   243,   244,   245,   247,   248,
     249,   250,   251,   252,   253,   259,   260,   262,   269,   292,
     293,   295,   301,   303,   306,   307,   144,   145,   148,   149,
     166,   269,   292,   278,   306,   307,   312,     0,    75,   269,
      75,   269,   326,   345,   349,     4,     7,   304,   304,   304,
      34,   295,   280,   281,   292,   308,   309,   308,   292,    28,
       7,   334,   342,   295,    58,    60,    61,   271,   388,   284,
     292,   295,     4,     5,   305,   295,   292,   295,   292,   295,
       4,     5,   368,   369,    10,   262,   263,   302,   303,   370,
     304,    89,    97,   271,   292,   295,   389,    89,    97,   110,
     389,   389,    81,    82,    88,    95,   111,   295,   300,    12,
      53,   300,   111,   300,    59,    89,    90,    91,    96,    95,
     295,   287,   294,   292,   292,   292,   110,   143,   146,   147,
     300,    90,    91,    92,    93,    94,   104,   110,   111,   116,
     117,   118,   119,   120,   167,   300,   300,   111,   300,   111,
     300,    95,   111,   300,    61,    95,   111,   142,   300,   300,
      22,    61,   111,   300,   111,   300,   111,   300,   111,   292,
     292,   292,    61,   111,   111,   142,   143,   300,   111,   300,
     111,   300,   111,   300,   300,   300,    95,   142,   143,   153,
     156,   300,    95,   142,   143,   156,   300,    95,   142,   143,
     153,   154,   155,   156,   300,    61,    95,   142,   143,   152,
     156,   300,   111,   300,   111,   300,   111,   292,   111,   292,
     111,   292,   162,    95,   111,   112,   143,   295,   292,   177,
     292,    98,   177,   177,   111,   269,   269,   269,   269,   269,
     292,   389,   292,   292,   292,    44,   276,    92,    93,   104,
      75,    75,    24,   269,   269,   269,   269,   295,   269,   269,
     269,   269,   269,   269,   112,   113,   269,   269,   269,   269,
     112,   112,   168,   269,   112,   157,   112,   157,   112,   112,
     112,   112,   113,   157,   112,   113,   157,   112,   113,   157,
     112,   113,   157,   112,   112,   164,   163,   269,   112,   157,
     292,   300,   176,   176,   112,   269,   269,   269,   269,   269,
     269,   269,   269,   269,   269,   269,   269,   269,   269,   269,
     269,   269,   269,   269,   269,   269,   269,   269,   269,   269,
     269,   269,   269,   269,   269,   269,   269,   269,   269,   269,
     269,   269,   269,   269,   269,   165,   165,   269,   269,   269,
     269,   269,   269,   269,   269,   269,   269,   269,   269,   269,
     269,   269,   269,   269,   269,   269,   269,   269,   269,   269,
     269,   269,   269,   269,   269,   269,   269,   269,   295,   292,
     295,    70,    71,    72,    73,    74,    75,    76,   263,    44,
      63,    64,    70,    71,    72,    73,    74,    75,    76,    77,
     262,   263,   264,   265,   292,    44,    44,    44,   295,   308,
     292,   308,     4,   295,   275,    35,    36,    20,    21,     4,
       5,   319,   320,     4,     5,   321,   322,   292,   295,   310,
     311,   292,   295,   336,   275,   352,   358,   269,    58,   269,
       4,     7,   269,   292,   295,   371,    58,    60,    61,   271,
     373,   386,   269,   269,   268,   268,   268,   269,   269,   268,
     303,   303,   268,   295,   292,   295,    11,   268,   268,   300,
     292,   292,   292,   292,   268,   300,   285,    12,   268,   288,
     292,   268,   300,    12,   300,   288,   288,   292,   292,   292,
     288,   300,   300,   300,   300,   300,   300,   300,   292,   292,
     300,   300,   300,   300,   295,   288,   288,   292,   268,   292,
     268,   292,   292,   288,   292,   292,   292,   292,   288,   268,
     292,   292,   292,   288,   292,   288,   292,   268,   292,   268,
     268,   268,   292,   292,   292,   292,   292,   288,   292,   288,
     292,   288,   292,   288,   288,   288,   292,   292,   292,   292,
     292,   288,   292,   292,   292,   292,   288,   292,   292,   292,
     292,   292,   292,   292,   288,   292,   292,   292,   152,   292,
     292,   292,   288,   292,   268,   292,   268,   292,   268,   292,
     268,   292,   268,   292,   292,   292,   292,   292,   268,   268,
     295,   295,   295,   295,     5,   291,   291,   291,   270,   295,
     292,   268,   268,   268,   268,    43,   300,   300,   300,   295,
     292,   313,   308,   308,   295,   295,   295,   295,   295,   295,
      97,   292,   389,   389,   292,     4,     5,   298,   299,   298,
     299,   300,   295,   292,   292,   295,   292,   292,   292,   292,
     292,   292,   292,   292,   292,   292,   292,   292,   292,   292,
     292,   292,   292,   292,   152,   292,   292,   292,   292,   269,
     292,   269,   269,   268,   268,   292,   292,   295,   295,   295,
     295,   295,   295,   295,   295,   295,   295,   389,   295,   295,
     295,   295,   295,   295,   295,   295,   270,   295,   292,   292,
     292,   292,   292,   295,   295,   292,   295,   270,   295,   295,
     292,   295,   292,   295,   292,   292,   270,   292,   270,   292,
     270,   292,   270,   292,   292,   292,   292,   292,   292,   295,
     292,   292,   292,   292,   292,   292,   292,   292,   389,   292,
     308,   308,   292,   295,   292,   292,   292,   292,   292,   270,
     270,   292,   291,   292,   291,   292,   292,   292,   270,   270,
     292,   292,   292,   292,   292,   292,   292,   292,   297,   296,
     295,   295,   295,   295,   295,   295,   295,   295,   295,   295,
     295,   295,   270,   270,    75,   346,    14,    16,    18,    41,
      44,    49,   350,   282,   283,   269,   269,   268,   269,   269,
     268,   268,    43,   335,    14,    16,    18,    41,    44,    49,
     343,    46,   275,   295,   269,   292,   295,    51,   372,   267,
     268,   269,    58,   269,     4,     7,   269,    10,   387,   308,
     308,     4,     5,   295,   295,   308,   308,   369,    10,   302,
     268,    86,    87,    97,   292,   295,   288,   268,   295,   373,
     300,   268,   292,   300,   288,   295,   295,   268,   300,   268,
     288,   268,   288,   268,   288,   288,   268,   268,   268,   288,
     288,   268,   300,   300,   268,   292,   268,   292,   268,   300,
     268,   268,   268,   300,   292,   268,   268,   268,   300,   268,
     300,   268,   292,   268,   295,   292,   292,   268,   268,   268,
     268,   268,   300,   268,   300,   268,   300,   268,   300,   300,
     300,   268,   268,   268,   300,   268,   268,   268,   300,   268,
     268,   268,   268,   268,   300,   268,   268,   292,   268,   268,
     268,   300,   268,   292,   268,   292,   268,   292,   268,   292,
     268,   292,   268,   268,   268,   295,   292,   269,   268,   268,
     268,   270,   270,   292,   295,   292,   295,   295,   295,   277,
     268,   288,   288,     4,     5,   317,   270,   270,   268,   268,
     270,   268,   268,   268,   270,   268,   270,   268,   270,   268,
     269,   269,   270,   270,   268,   268,   288,   268,   268,   268,
     268,   270,   268,   268,   268,   268,   292,   268,   268,   292,
     270,   292,   292,   292,   292,   268,   270,   270,   270,   270,
     270,   268,   270,   270,   268,   270,   270,   270,   270,   270,
     270,   270,   270,   270,   270,   270,   268,   270,   270,   268,
     268,   268,   270,   268,   268,   270,   268,   270,   270,   270,
     270,   270,   268,   270,   270,   270,   270,   270,   270,   270,
     270,   270,   270,   270,   268,   268,   268,   268,   268,   270,
     270,   270,   270,   270,   268,   270,   270,   270,   270,   270,
     270,   268,   270,   268,   268,   268,   268,   268,   270,   268,
     268,   270,   268,   270,   270,   295,   295,   327,   275,   295,
     304,   390,   304,   391,   308,   308,   320,   308,   308,   322,
     311,    43,   337,   353,    49,    50,   359,   268,   295,   268,
     270,   270,   269,   292,   292,   295,   295,   269,   292,   374,
     375,   295,     4,     5,   365,   367,   270,   270,   269,   269,
     268,   268,   270,   270,   295,    85,    85,   268,   268,   300,
     292,   292,   268,   300,   268,   268,   292,   268,   292,   300,
     295,   300,   292,   300,   300,   292,   295,   295,   295,   300,
     300,   295,   268,   268,   295,   268,   295,   268,   292,   295,
     268,   292,   292,   292,   268,   268,   292,   292,   292,   295,
     268,   292,   268,   295,   268,   292,   268,   292,   292,   295,
     292,   295,   268,   292,   268,   292,   268,   295,   268,   268,
     268,   292,   295,   292,   295,   295,   268,   292,   295,   295,
     268,   292,   292,   295,   292,   292,   295,   268,   292,   295,
     268,   295,   292,   295,   268,   292,   268,   295,   268,   292,
     295,   268,   292,   268,   292,   268,   292,   292,   292,   268,
     268,   308,   295,   295,   295,   268,   268,   279,   295,   300,
     300,   314,   295,   295,   295,   295,   295,   292,    97,   292,
     292,   270,   270,   295,   295,   300,   295,   292,   292,   295,
     292,   295,   295,   295,   295,   292,   270,   268,   268,   268,
     268,   295,   295,   295,   295,   295,   295,   295,   295,   295,
     292,   295,   292,   292,   292,   292,   292,   292,   295,   295,
     295,   295,   299,   292,   299,   292,   292,   295,    16,    44,
     347,   268,   268,   270,   270,   270,   270,    39,    40,   339,
     275,   295,   268,   292,    58,   292,   372,   268,   295,   268,
     270,   365,   365,   270,   269,   269,   268,   308,   308,   295,
     295,   268,   389,   389,   292,   292,   268,   268,   292,   295,
     295,   268,   292,   268,   268,   288,   268,   268,   288,   268,
     268,   268,   288,   268,   268,   292,   292,   292,   292,   292,
     268,   292,   292,   268,   268,   268,   292,   268,   292,   292,
     268,   292,   268,   268,   292,   268,   292,   268,   292,   292,
     292,   292,   268,   292,   292,   268,   268,   292,   268,   268,
     295,   268,   292,   292,   268,   292,   268,   268,   292,   268,
     292,   268,   292,   268,   268,   292,   292,   270,   270,   270,
     268,   270,   292,   292,   288,   269,   270,   270,   270,   270,
     270,   270,   270,   268,   270,   270,   270,   270,   288,   268,
     268,   268,   292,   292,   292,   292,   270,   270,   270,   270,
     270,   268,   270,   270,   270,   268,   270,   270,   270,   268,
     268,   268,   270,   268,   270,   270,   270,   268,   268,   270,
     268,   270,   270,   268,   270,   270,   270,    12,   304,   304,
     336,    43,    38,   354,   270,   295,   270,   269,   268,   295,
     268,   292,    58,   381,   376,   308,   308,   366,   270,   270,
     292,   292,   292,   295,   268,   268,   295,   268,   292,   292,
     300,   292,   292,   300,   295,   295,   295,   300,   295,   292,
     268,   268,   268,   268,   295,   268,   268,   292,   295,   295,
     268,   292,   268,   268,   295,   295,   292,   295,   268,   292,
     268,   295,   268,   268,   268,   268,   292,   268,   268,   292,
     295,   292,   268,   295,   295,   295,   268,   268,   295,   292,
     292,   268,   292,   295,   268,   292,   268,   292,   292,    75,
      75,   295,    75,   268,   300,     4,     5,   323,   324,   292,
     295,   292,   292,   295,   270,   270,   268,   295,   292,   292,
     292,   295,   295,   292,   295,   292,   292,   295,   338,   340,
      48,   361,    60,    61,   270,    58,   295,   292,   270,   295,
     270,   269,   387,   365,   270,   270,   365,   268,   268,   292,
     292,   292,   268,   288,   268,   268,   268,   288,   268,   268,
     292,   295,   295,   292,   268,   295,   292,   268,   292,   268,
     292,   295,   268,   268,   292,   292,   268,   295,   295,   292,
     292,   295,   292,   268,   295,   268,   268,   268,   295,   292,
     268,   268,   292,   268,   268,   292,   268,   292,   268,   292,
     292,   270,   292,   295,   269,   269,   268,   270,   270,   268,
     268,   292,   270,   270,   270,   270,   270,   270,   270,   270,
     270,   270,    13,   331,   275,   275,   295,    47,   360,   269,
     269,   268,   270,    60,    61,   377,   270,    58,   382,   295,
     365,   292,   295,   292,   300,   295,   292,   295,   300,   295,
     292,   268,   268,   268,   268,   295,   268,   268,   295,   268,
     295,   268,   268,   295,   295,   268,   268,   295,   268,   268,
     268,   268,   295,   268,   295,   295,   295,   268,   268,   295,
     292,   292,   292,   268,   292,   295,   268,   292,    75,   270,
     270,   324,   315,   295,   292,   295,   328,    46,   364,   275,
     355,   292,   295,   295,   383,   269,   387,   378,   269,   387,
     268,   268,   268,   268,   268,   268,   268,   292,   292,   292,
     292,   268,   292,   292,   268,   295,   292,   295,   268,   292,
     295,   295,   292,   292,   292,   292,   268,   268,   268,   292,
     292,   268,   292,   268,   268,   292,   292,   275,   270,   275,
     362,    14,    16,    18,    41,    44,    49,   356,   268,   270,
     268,   270,   387,   292,   365,   387,   295,   365,   295,   292,
     292,   295,   292,   292,   292,   268,   295,   295,   268,   268,
     268,   295,   268,   268,   295,   292,   295,   268,   292,   292,
     292,   268,    25,    44,   316,   329,   275,   292,   295,   365,
     268,   270,   365,   268,   270,   268,   292,   295,   292,   295,
     292,   292,   268,   292,   268,   292,    14,    16,    18,    41,
      44,    49,   330,   363,   270,   270,   292,   384,   295,   379,
     292,   268,   268,   295,   292,     4,   332,   361,   270,   387,
     270,   387,   292,   292,   268,   385,   365,   380,   365,   268,
     292,   387,   387,   292,   365,   365
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int16 yyr1[] =
{
       0,   272,   273,   273,   273,   273,   273,   274,   275,   276,
     277,   275,   278,   278,   278,   278,   279,   279,   279,   279,
     279,   279,   279,   279,   279,   279,   279,   279,   279,   279,
     279,   280,   279,   281,   279,   279,   279,   279,   279,   279,
     279,   282,   279,   283,   279,   279,   279,   279,   279,   279,
     279,   279,   279,   279,   279,   284,   279,   285,   279,   279,
     279,   279,   279,   279,   279,   279,   279,   279,   279,   279,
     279,   279,   279,   279,   279,   279,   279,   279,   279,   279,
     279,   279,   279,   279,   279,   279,   279,   279,   279,   279,
     279,   279,   279,   279,   279,   279,   279,   279,   279,   279,
     279,   279,   279,   279,   279,   279,   279,   279,   279,   279,
     279,   279,   279,   279,   279,   279,   279,   279,   279,   279,
     279,   279,   279,   279,   279,   279,   279,   279,   279,   279,
     279,   279,   279,   279,   279,   279,   279,   279,   279,   279,
     279,   279,   279,   279,   279,   279,   279,   279,   279,   279,
     279,   279,   279,   279,   279,   279,   279,   279,   279,   279,
     279,   279,   279,   279,   279,   279,   279,   279,   279,   279,
     279,   279,   279,   279,   279,   279,   279,   279,   279,   279,
     279,   279,   279,   279,   279,   279,   279,   279,   279,   279,
     279,   279,   279,   279,   279,   279,   279,   279,   279,   279,
     279,   279,   279,   279,   279,   279,   279,   279,   279,   279,
     279,   279,   279,   279,   279,   279,   279,   279,   279,   279,
     279,   279,   279,   279,   279,   279,   279,   279,   279,   279,
     279,   279,   279,   279,   279,   279,   279,   279,   279,   279,
     279,   279,   279,   279,   279,   279,   279,   279,   279,   279,
     279,   286,   286,   286,   286,   286,   287,   287,   287,   287,
     287,   287,   288,   288,   289,   289,   289,   289,   289,   290,
     290,   291,   291,   292,   292,   292,   292,   292,   292,   293,
     293,   293,   293,   293,   293,   293,   293,   293,   293,   293,
     293,   293,   293,   293,   293,   293,   293,   293,   293,   293,
     293,   293,   293,   293,   293,   293,   293,   293,   293,   293,
     293,   293,   293,   293,   293,   293,   293,   293,   293,   293,
     293,   293,   293,   293,   293,   293,   293,   293,   293,   293,
     293,   293,   293,   293,   293,   293,   293,   293,   293,   293,
     293,   294,   294,   296,   295,   297,   295,   295,   295,   295,
     295,   295,   295,   295,   295,   295,   295,   295,   295,   295,
     295,   295,   295,   295,   295,   295,   295,   295,   295,   295,
     295,   295,   295,   295,   295,   295,   295,   295,   295,   298,
     299,   300,   301,   301,   301,   301,   301,   301,   301,   301,
     301,   301,   301,   301,   301,   301,   301,   301,   301,   301,
     301,   301,   301,   301,   301,   301,   301,   301,   301,   301,
     301,   301,   301,   301,   301,   301,   301,   301,   301,   301,
     301,   301,   301,   301,   301,   301,   301,   301,   301,   301,
     301,   301,   301,   301,   301,   301,   301,   301,   301,   301,
     301,   301,   301,   301,   301,   301,   301,   301,   301,   301,
     301,   301,   301,   301,   301,   301,   301,   301,   301,   301,
     301,   301,   301,   301,   301,   301,   301,   301,   301,   301,
     301,   301,   301,   301,   301,   301,   301,   301,   302,   302,
     302,   303,   303,   303,   303,   304,   304,   305,   305,   305,
     305,   306,   307,   309,   308,   310,   310,   310,   311,   311,
     313,   314,   315,   312,   316,   316,   317,   317,   318,   318,
     318,   318,   319,   319,   320,   320,   320,   320,   321,   321,
     322,   322,   322,   322,   323,   323,   323,   324,   324,   324,
     324,   326,   327,   328,   329,   325,   330,   330,   330,   330,
     330,   330,   331,   331,   332,   332,   334,   333,   335,   335,
     336,   336,   337,   338,   337,   339,   340,   339,   342,   341,
     343,   343,   343,   343,   343,   343,   345,   346,   344,   347,
     347,   349,   348,   350,   350,   350,   350,   350,   350,   352,
     353,   354,   355,   351,   356,   356,   356,   356,   356,   356,
     358,   357,   359,   359,   360,   360,   361,   362,   363,   361,
     364,   364,   365,   366,   365,   367,   367,   367,   367,   368,
     368,   369,   369,   369,   369,   370,   370,   370,   370,   371,
     371,   371,   371,   371,   372,   372,   372,   374,   373,   375,
     373,   376,   373,   377,   373,   378,   373,   379,   373,   380,
     373,   381,   373,   382,   373,   383,   373,   384,   373,   385,
     373,   386,   373,   387,   387,   388,   388,   388,   388,   388,
     388,   388,   388,   388,   388,   388,   388,   388,   388,   389,
     389,   390,   390,   391,   391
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
       4,     6,     1,     2,     2,     3,     3,     3,     3,    10,
      10,     5,    10,     5,     8,     5,    10,    12,     5,     5,
       3,    10,     5,     5,     3,    11,    14,    16,     7,     7,
      11,     5,     6,     7,     9,    12,     9,    14,     5,     7,
       7,    11,     4,    10,     5,     5,     5,    12,     7,    12,
       7,     9,    10,     5,     8,     8,    10,     5,     7,     5,
       5,     5,     3,     3,    10,     5,     5,     5,     3,    10,
       5,     9,     7,     5,     5,     7,     5,     3,     5,     5,
       3,    12,    15,    11,     5,     6,     5,     3,    11,    10,
       5,     6,     9,     8,     7,     9,    10,     9,    11,    12,
      13,    11,     3,     9,     5,     6,     7,     3,    11,     2,
       3,     2,     2,     1,     1,     3,     4,     4,     4,     4,
       4,     4,     1,     1,     2,     1,     2,     2,     8,     6,
       6,     0,     1,     1,     2,     2,     3,    10,     8,     8,
       8,     3,     1,     1,     6,     4,     4,     6,     6,     4,
       6,     1,     4,     1,     1,     1,     1,     3,     3,     6,
       6,     8,     6,     4,     6,     8,     4,     1,     3,     4,
       4,     4,     4,     4,     4,     4,     6,     8,     8,     4,
       4,     4,     4,     4,     6,     1,     3,     1,     3,     4,
       3,     3,     6,     8,     3,     3,     5,     5,     5,     7,
       3,     4,     5,     2,     1,     3,     3,     7,     6,     6,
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
       1,     3,     3,     3,     3,     3,     3,     3,     4,     3,
       5,     5,     3,     3,     5,     7,     9,     4,     1,     2,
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

  case 122: /* statement: tLOCALIZE  */
              {add_command(cYABLOCALIZE);}
    break;

  case 123: /* statement: tLOCALIZE string_expression  */
                                {add_command(cYABLOCALIZEON);}
    break;

  case 124: /* statement: tLOCALIZE tSTOP  */
                    {add_command(cYABLOCALIZESTOP);}
    break;

  case 125: /* statement: tSOUND tSTOP expression  */
                            {add_command(cYABSOUNDSTOP);}
    break;

  case 126: /* statement: tSOUND tWAIT expression  */
                            {add_command(cYABSOUNDWAIT);}
    break;

  case 127: /* statement: tMEDIASOUND tSTOP expression  */
                                 {add_command(cYABMEDIASOUNDSTOP);}
    break;

  case 128: /* statement: tLOUDNESS tSET expression  */
                              {add_command(cYABLOUDNESSSET);}
    break;

  case 129: /* statement: tBUTTON coordinates to coordinates ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                         {add_command(cYABBUTTON);}
    break;

  case 130: /* statement: tCHECKBOX coordinates ',' string_expression ',' string_expression ',' expression ',' string_expression  */
                                                                                                           {add_command(cYABCHECKBOX);}
    break;

  case 131: /* statement: tCHECKBOX tSET string_expression ',' expression  */
                                                    {add_command(cYABCHECKBOXSET);}
    break;

  case 132: /* statement: tRADIOBUTTON coordinates ',' string_expression ',' string_expression ',' expression ',' string_expression  */
                                                                                                              {add_command(cYABRADIOBUTTON);}
    break;

  case 133: /* statement: tRADIOBUTTON tSET string_expression ',' expression  */
                                                       {add_command(cYABRADIOSET);}
    break;

  case 134: /* statement: tTEXT coordinates ',' string_expression ',' string_expression ',' string_expression  */
                                                                                        {add_command(cYABTEXT);}
    break;

  case 135: /* statement: tTEXT tSET string_expression ',' string_expression  */
                                                       {add_command(cYABTEXTALIGN);}
    break;

  case 136: /* statement: tTEXTURL coordinates ',' string_expression ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                                 {add_command(cYABTEXTURL);}
    break;

  case 137: /* statement: tTEXTCONTROL coordinates to coordinates ',' string_expression ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                                                    {add_command(cYABTEXTCONTROL);}
    break;

  case 138: /* statement: tTEXTCONTROL tSET string_expression ',' string_expression  */
                                                              {add_command(cYABTEXTCONTROLSET);}
    break;

  case 139: /* statement: tTEXTCONTROL tSET string_expression ',' expression  */
                                                       {add_command(cYABTEXTCONTROLMASK);}
    break;

  case 140: /* statement: tTEXTCONTROL tCLEAR string_expression  */
                                          {add_command(cYABTEXTCONTROLCLEAR);}
    break;

  case 141: /* statement: tTEXTEDIT coordinates to coordinates ',' string_expression ',' expression ',' string_expression  */
                                                                                                    {add_command(cYABTEXTEDIT);}
    break;

  case 142: /* statement: tTEXTEDIT tADD string_expression ',' string_expression  */
                                                           {add_command(cYABTEXTEDITADD);}
    break;

  case 143: /* statement: tTEXTEDIT tSET string_expression ',' string_expression  */
                                                           {add_command(cYABTEXTEDITSET);}
    break;

  case 144: /* statement: tTEXTEDIT tCLEAR string_expression  */
                                       {add_command(cYABTEXTEDITCLEAR);}
    break;

  case 145: /* statement: tTEXTEDIT tCOLOUR string_expression ',' string_expression ',' expression ',' expression ',' expression  */
                                                                                                           {add_command(cYABTEXTEDITCOLOUR);}
    break;

  case 146: /* statement: tSLIDER coordinates to coordinates ',' string_expression ',' string_expression ',' expression ',' expression ',' string_expression  */
                                                                                                                                       {add_command(cYABSLIDER);}
    break;

  case 147: /* statement: tSLIDER coordinates to coordinates ',' string_expression ',' string_expression ',' expression ',' expression ',' string_expression ',' string_expression  */
                                                                                                                                                             {add_command(cYABSLIDEROPT);}
    break;

  case 148: /* statement: tSLIDER tLABEL string_expression ',' string_expression ',' string_expression  */
                                                                                 {add_command(cYABSLIDERLABEL);}
    break;

  case 149: /* statement: tSLIDER tSET string_expression ',' string_expression ',' expression  */
                                                                        {add_command(cYABSLIDERMARKS);}
    break;

  case 150: /* statement: tSLIDER tCOLOUR string_expression ',' string_expression ',' expression ',' expression ',' expression  */
                                                                                                         {add_command(cYABSLIDERCOLOUR);}
    break;

  case 151: /* statement: tSLIDER tSET string_expression ',' expression  */
                                                  {add_command(cYABSLIDERSET);}
    break;

  case 152: /* statement: tSCROLLBAR string_expression ',' expression ',' string_expression  */
                                                                      {add_command(cYABSCROLLBAR);}
    break;

  case 153: /* statement: tSCROLLBAR tSET string_expression ',' string_expression ',' expression  */
                                                                           {add_command(cYABSCROLLBARSET);}
    break;

  case 154: /* statement: tSCROLLBAR tSET string_expression ',' string_expression ',' expression ',' expression  */
                                                                                          {add_command(cYABSCROLLBARRANGE);}
    break;

  case 155: /* statement: tSTATUSBAR coordinates to coordinates ',' string_expression ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                                                  {add_command(cYABSTATUSBAR);}
    break;

  case 156: /* statement: tSTATUSBAR tSET string_expression ',' string_expression ',' string_expression ',' expression  */
                                                                                                 {add_command(cYABSTATUSBARSET);}
    break;

  case 157: /* statement: tSPINCONTROL coordinates ',' string_expression ',' string_expression ',' expression ',' expression ',' expression ',' string_expression  */
                                                                                                                                            {add_command(cYABSPINCONTROL);}
    break;

  case 158: /* statement: tSPINCONTROL tSET string_expression ',' expression  */
                                                       {add_command(cYABSPINCONTROLSET);}
    break;

  case 159: /* statement: tOPTION tSET string_expression ',' string_expression ',' string_expression  */
                                                                               {add_command(cYABOPTIONTEXT);}
    break;

  case 160: /* statement: tOPTION tSET string_expression ',' string_expression ',' expression  */
                                                                        {add_command(cYABOPTIONNUMBER);}
    break;

  case 161: /* statement: tOPTION tCOLOUR string_expression ',' string_expression ',' expression ',' expression ',' expression  */
                                                                                                         {add_command(cYABOPTIONCOLOUR);}
    break;

  case 162: /* statement: tTOOLTIP string_expression ',' string_expression  */
                                                     {add_command(cYABTOOLTIP);}
    break;

  case 163: /* statement: tTABVIEW coordinates to coordinates ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                          {add_command(cYABTABVIEW);}
    break;

  case 164: /* statement: tTABVIEW tADD string_expression ',' string_expression  */
                                                          {add_command(cYABTABADD);}
    break;

  case 165: /* statement: tTABVIEW tSET string_expression ',' expression  */
                                                   {add_command(cYABTABSET);}
    break;

  case 166: /* statement: tTABVIEW tREMOVE string_expression ',' expression  */
                                                      {add_command(cYABTABREMOVE);}
    break;

  case 167: /* statement: tBOXVIEW coordinates to coordinates ',' string_expression ',' string_expression ',' expression ',' string_expression  */
                                                                                                                         {add_command(cYABBOXVIEW);}
    break;

  case 168: /* statement: tBOXVIEW tSET string_expression ',' string_expression ',' string_expression  */
                                                                                {add_command(cYABBOXVIEWSET);}
    break;

  case 169: /* statement: tSPLITVIEW coordinates to coordinates ',' string_expression ',' expression ',' expression ',' string_expression  */
                                                                                                                    {add_command(cYABSPLITVIEW);}
    break;

  case 170: /* statement: tSPLITVIEW tSET string_expression ',' string_expression ',' expression  */
                                                                           {add_command(cYABSPLITVIEWSET);}
    break;

  case 171: /* statement: tSPLITVIEW tSET string_expression ',' string_expression ',' expression ',' expression  */
                                                                                          {add_command(cYABSPLITVIEWMIN);}
    break;

  case 172: /* statement: tSTACKVIEW coordinates to coordinates ',' string_expression ',' expression ',' string_expression  */
                                                                                                     {add_command(cYABSTACKVIEW);}
    break;

  case 173: /* statement: tSTACKVIEW tSET string_expression ',' expression  */
                                                     {add_command(cYABSTACKVIEWSET);}
    break;

  case 174: /* statement: tCANVAS coordinates to coordinates ',' string_expression ',' string_expression  */
                                                                                   {add_command(cYABCANVAS);}
    break;

  case 175: /* statement: tREGION coordinates to coordinates ',' string_expression ',' string_expression  */
                                                                                   {add_command(cYABREGION);}
    break;

  case 176: /* statement: tLISTBOX coordinates to coordinates ',' string_expression ',' expression ',' string_expression  */
                                                                                                   {add_command(cYABLISTBOX);}
    break;

  case 177: /* statement: tLISTBOX tADD string_expression ',' string_expression  */
                                                          {add_command(cYABLISTBOXADD);}
    break;

  case 178: /* statement: tLISTBOX tADD string_expression ',' expression ',' string_expression  */
                                                                         {add_command(cYABLISTBOXADD2);}
    break;

  case 179: /* statement: tLISTBOX tREMOVE string_expression ',' string_expression  */
                                                             {add_command(cYABLISTBOXREMOVE);}
    break;

  case 180: /* statement: tLISTBOX tREMOVE string_expression ',' expression  */
                                                      {add_command(cYABLISTBOXREMOVE2);}
    break;

  case 181: /* statement: tLISTBOX tSELECT string_expression ',' expression  */
                                                      {add_command(cYABLISTBOXSELECT);}
    break;

  case 182: /* statement: tLISTBOX tCLEAR string_expression  */
                                      {add_command(cYABLISTBOXCLEAR);}
    break;

  case 183: /* statement: tLISTBOX tSORT string_expression  */
                                     {add_command(cYABLISTSORT);}
    break;

  case 184: /* statement: tDROPBOX coordinates to coordinates ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                          {add_command(cYABDROPBOX);}
    break;

  case 185: /* statement: tDROPBOX tADD string_expression ',' string_expression  */
                                                          {add_command(cYABDROPBOXADD);}
    break;

  case 186: /* statement: tDROPBOX tSELECT string_expression ',' expression  */
                                                      {add_command(cYABDROPBOXSELECT);}
    break;

  case 187: /* statement: tDROPBOX tREMOVE string_expression ',' expression  */
                                                      {add_command(cYABDROPBOXREMOVE);}
    break;

  case 188: /* statement: tDROPBOX tCLEAR string_expression  */
                                      {add_command(cYABDROPBOXCLEAR);}
    break;

  case 189: /* statement: tTREEBOX coordinates to coordinates ',' string_expression ',' expression ',' string_expression  */
                                                                                                   {add_command(cYABTREEBOX);}
    break;

  case 190: /* statement: tTREEBOX tADD string_expression ',' string_expression  */
                                                          {add_command(cYABTREEADD);}
    break;

  case 191: /* statement: tTREEBOX tADD string_expression ',' string_expression ',' string_expression ',' expression  */
                                                                                               {add_command(cYABTREEADDCHILD);}
    break;

  case 192: /* statement: tTREEBOX tADD string_expression ',' string_expression ',' expression  */
                                                                         {add_command(cYABTREEADDAT);}
    break;

  case 193: /* statement: tTREEBOX tREMOVE string_expression ',' string_expression  */
                                                             {add_command(cYABTREEREMOVE);}
    break;

  case 194: /* statement: tTREEBOX tREMOVE string_expression ',' expression  */
                                                      {add_command(cYABTREEREMOVE2);}
    break;

  case 195: /* statement: tTREEBOX tREMOVE string_expression ',' string_expression ',' string_expression  */
                                                                                   {add_command(cYABTREEREMOVECHILD);}
    break;

  case 196: /* statement: tTREEBOX tSELECT string_expression ',' expression  */
                                                      {add_command(cYABTREESELECT);}
    break;

  case 197: /* statement: tTREEBOX tCLEAR string_expression  */
                                      {add_command(cYABTREECLEAR);}
    break;

  case 198: /* statement: tTREEBOX tEXPAND string_expression ',' string_expression  */
                                                             {add_command(cYABTREEEXPAND);}
    break;

  case 199: /* statement: tTREEBOX tCOLLAPSE string_expression ',' string_expression  */
                                                               {add_command(cYABTREECOLLAPSE);}
    break;

  case 200: /* statement: tTREEBOX tSORT string_expression  */
                                     {add_command(cYABTREESORT);}
    break;

  case 201: /* statement: tCOLUMNBOX coordinates to coordinates ',' string_expression ',' expression ',' string_expression ',' string_expression  */
                                                                                                                           {add_command(cYABCOLUMNBOX);}
    break;

  case 202: /* statement: tCOLUMNBOX tCOLUMN string_expression ',' string_expression ',' expression ',' expression ',' expression ',' expression ',' string_expression  */
                                                                                                                                                 {add_command(cYABCOLUMNBOXCOLUMN);}
    break;

  case 203: /* statement: tCOLUMNBOX tADD string_expression ',' expression ',' expression ',' expression ',' string_expression  */
                                                                                                         {add_command(cYABCOLUMNBOXADD);}
    break;

  case 204: /* statement: tCOLUMNBOX tREMOVE string_expression ',' expression  */
                                                        {add_command(cYABCOLUMNBOXREMOVE);}
    break;

  case 205: /* statement: tCOLUMNBOX tREMOVE tCOLUMN string_expression ',' expression  */
                                                                {add_command(cYABCOLUMNBOXREMOVECOLUMN);}
    break;

  case 206: /* statement: tCOLUMNBOX tSELECT string_expression ',' expression  */
                                                        {add_command(cYABCOLUMNBOXSELECT);}
    break;

  case 207: /* statement: tCOLUMNBOX tCLEAR string_expression  */
                                        {add_command(cYABCOLUMNBOXCLEAR);}
    break;

  case 208: /* statement: tCOLUMNBOX tCOLOUR string_expression ',' string_expression ',' expression ',' expression ',' expression  */
                                                                                                            {add_command(cYABCOLUMNBOXCOLOUR);}
    break;

  case 209: /* statement: tCALENDAR coordinates ',' string_expression ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                                  {add_command(cYABCALENDAR);}
    break;

  case 210: /* statement: tCALENDAR tSET string_expression ',' string_expression  */
                                                           {add_command(cYABCALENDARSET);}
    break;

  case 211: /* statement: tCOLORCONTROL coordinates ',' string_expression ',' string_expression  */
                                                                          {add_command(cYABCOLORCONTROL);}
    break;

  case 212: /* statement: tCOLORCONTROL tSET string_expression ',' expression ',' expression ',' expression  */
                                                                                      {add_command(cYABCOLORCONTROLSET);}
    break;

  case 213: /* statement: tMENU string_expression ',' string_expression ',' string_expression ',' string_expression  */
                                                                                              {add_command(cYABMENU);}
    break;

  case 214: /* statement: tMENU tSET string_expression ',' expression ',' string_expression  */
                                                                      {add_command(cYABMENURADIO);}
    break;

  case 215: /* statement: tMENU tSET string_expression ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                   {add_command(cYABMENUOPTION);}
    break;

  case 216: /* statement: tSUBMENU string_expression ',' string_expression ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                                       {add_command(cYABSUBMENU);}
    break;

  case 217: /* statement: tSUBMENU tSET string_expression ',' string_expression ',' expression ',' string_expression  */
                                                                                               {add_command(cYABSUBMENURADIO);}
    break;

  case 218: /* statement: tSUBMENU tSET string_expression ',' string_expression ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                                            {add_command(cYABSUBMENUOPTION);}
    break;

  case 219: /* statement: tSUBSUBMENU string_expression ',' string_expression ',' string_expression ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                                                                {add_command(cYABSUBSUBMENU);}
    break;

  case 220: /* statement: tSUBSUBMENU tSET string_expression ',' string_expression ',' string_expression ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                                                                     {add_command(cYABSUBSUBMENUOPTION);}
    break;

  case 221: /* statement: tSUBSUBMENU tSET string_expression ',' string_expression ',' string_expression ',' expression ',' string_expression  */
                                                                                                                        {add_command(cYABSUBSUBMENURADIO);}
    break;

  case 222: /* statement: tCLIPBOARD tCOPY string_expression  */
                                       {add_command(cYABCLIPBOARDCOPY);}
    break;

  case 223: /* statement: tATTRIBUTE tSET string_expression ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                        {add_command(cYABATTRIBUTESET);}
    break;

  case 224: /* statement: tATTRIBUTE tCLEAR string_expression ',' string_expression  */
                                                              {add_command(cYABATTRIBUTECLEAR);}
    break;

  case 225: /* statement: tBITMAP expression ',' expression ',' string_expression  */
                                                            {add_command(cYABBITMAP);}
    break;

  case 226: /* statement: tBITMAP tGET string_expression ',' string_expression ',' string_expression  */
                                                                               {add_command(cYABBITMAPGET);}
    break;

  case 227: /* statement: tBITMAP tREMOVE string_expression  */
                                      {add_command(cYABBITMAPREMOVE);}
    break;

  case 228: /* statement: tDRAW tBITMAP expression ',' expression ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                              {add_command(cYABBITMAPDRAW);}
    break;

  case 229: /* statement: tOPEN tPRINTER  */
                   {create_openprinter(0);}
    break;

  case 230: /* statement: tOPEN tPRINTER string_expression  */
                                     {create_openprinter(1);}
    break;

  case 231: /* statement: tCLOSE tPRINTER  */
                    {add_command(cCLOSEPRN);}
    break;

  case 232: /* statement: tWAIT expression  */
                     {add_command(cWAIT);}
    break;

  case 233: /* statement: tBELL  */
          {add_command(cBELL);}
    break;

  case 234: /* statement: tINKEY  */
           {create_pushdbl(-1);create_function(fINKEY);add_command(cPOP);}
    break;

  case 235: /* statement: tINKEY '(' ')'  */
                   {create_pushdbl(-1);create_function(fINKEY);add_command(cPOP);}
    break;

  case 236: /* statement: tINKEY '(' expression ')'  */
                              {create_function(fINKEY);add_command(cPOP);}
    break;

  case 237: /* statement: tSYSTEM '(' string_expression ')'  */
                                      {create_function(fSYSTEM);
	add_command(cPOP);}
    break;

  case 238: /* statement: tPOKE string_expression ',' string_expression  */
                                                  {create_poke('s');}
    break;

  case 239: /* statement: tPOKE string_expression ',' expression  */
                                           {create_poke('d');}
    break;

  case 240: /* statement: tPOKE hashed_number ',' string_expression  */
                                              {create_poke('S');}
    break;

  case 241: /* statement: tPOKE hashed_number ',' expression  */
                                       {create_poke('D');}
    break;

  case 242: /* statement: tEND  */
         {add_command(cEND);}
    break;

  case 243: /* statement: tEXIT  */
          {create_pushdbl(0);add_command(cEXIT);}
    break;

  case 244: /* statement: tEXIT expression  */
                     {add_command(cEXIT);}
    break;

  case 245: /* statement: tDOCU  */
          {create_docu((yyvsp[0].symbol));}
    break;

  case 246: /* statement: tBIND string_expression  */
                            {add_command(cBIND);}
    break;

  case 247: /* statement: tFRNBF_FREE string_expression  */
                                  {add_command(cFRNBF_FREE);}
    break;

  case 248: /* statement: tFRNBF_SET string_expression ',' expression ',' string_expression ',' expression  */
                                                                                     {add_command(cFRNBF_SET_NUMBER);}
    break;

  case 249: /* statement: tFRNBF_SET string_expression ',' expression ',' string_expression  */
                                                                      {add_command(cFRNBF_SET_STRING);}
    break;

  case 250: /* statement: tFRNBF_SET_BUFFER string_expression ',' expression ',' string_expression  */
                                                                             {add_command(cFRNBF_SET_BUFFER);}
    break;

  case 251: /* clear_fill_clause: %empty  */
                               {drawmode=0;}
    break;

  case 252: /* clear_fill_clause: tCLEAR  */
           {drawmode=dmCLEAR;}
    break;

  case 253: /* clear_fill_clause: tFILL  */
          {drawmode=dmFILL;}
    break;

  case 254: /* clear_fill_clause: tCLEAR tFILL  */
                 {drawmode=dmFILL+dmCLEAR;}
    break;

  case 255: /* clear_fill_clause: tFILL tCLEAR  */
                 {drawmode=dmFILL+dmCLEAR;}
    break;

  case 256: /* string_assignment: tSTRSYM tEQU string_expression  */
                                                  {add_command_with_sym_and_diag(cPOPSTRSYM,dotify((yyvsp[-2].symbol),FALSE),NULL);}
    break;

  case 257: /* string_assignment: tMID '(' string_scalar_or_array ',' expression ',' expression ')' tEQU string_expression  */
                                                                                             {create_changestring(fMID);}
    break;

  case 258: /* string_assignment: tMID '(' string_scalar_or_array ',' expression ')' tEQU string_expression  */
                                                                              {create_changestring(fMID2);}
    break;

  case 259: /* string_assignment: tLEFT '(' string_scalar_or_array ',' expression ')' tEQU string_expression  */
                                                                               {create_changestring(fLEFT);}
    break;

  case 260: /* string_assignment: tRIGHT '(' string_scalar_or_array ',' expression ')' tEQU string_expression  */
                                                                                {create_changestring(fRIGHT);}
    break;

  case 261: /* string_assignment: stringfunction_or_array tEQU string_expression  */
                                                   {create_doarray(dotify((yyvsp[-2].symbol),FALSE),ASSIGNSTRINGARRAY);}
    break;

  case 264: /* open_clause: tOPEN hashed_number ',' string_expression ',' string_expression  */
                                                                             {create_myopen(OPEN_HAS_STREAM+OPEN_HAS_MODE);}
    break;

  case 265: /* open_clause: tOPEN hashed_number ',' string_expression  */
                                              {create_myopen(OPEN_HAS_STREAM);}
    break;

  case 266: /* open_clause: tOPEN hashed_number ',' tPRINTER  */
                                     {create_myopen(OPEN_HAS_STREAM+OPEN_PRINTER);}
    break;

  case 267: /* open_clause: tOPEN string_expression tFOR tREADING tAS hashed_number  */
                                                            {add_command(cSWAP);create_pushstr("r");create_myopen(OPEN_HAS_STREAM+OPEN_HAS_MODE);}
    break;

  case 268: /* open_clause: tOPEN string_expression tFOR tWRITING tAS hashed_number  */
                                                            {add_command(cSWAP);create_pushstr("w");create_myopen(OPEN_HAS_STREAM+OPEN_HAS_MODE);}
    break;

  case 269: /* seek_clause: tSEEK hashed_number ',' expression  */
                                                {add_command(cSEEK);}
    break;

  case 270: /* seek_clause: tSEEK hashed_number ',' expression ',' string_expression  */
                                                             {add_command(cSEEK2);}
    break;

  case 271: /* string_scalar_or_array: tSTRSYM  */
                                {add_command_with_sym_and_diag(cPUSHSTRPTR,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 272: /* string_scalar_or_array: tSTRSYM '(' call_list ')'  */
                              {create_doarray(dotify((yyvsp[-3].symbol),FALSE),GETSTRINGPOINTER);}
    break;

  case 273: /* string_expression: tSTRSYM  */
                           {add_command_with_sym_and_diag(cPUSHSTRSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 275: /* string_expression: stringfunction_or_array  */
                            {add_command_with_sym_and_diag(cSTRINGFUNCTION_OR_ARRAY,(yyvsp[0].symbol),NULL);}
    break;

  case 276: /* string_expression: tSTRING  */
            {if ((yyvsp[0].string)==NULL) {lyyerror(sERROR,"String not terminated");create_pushstr("");} else {create_pushstr((yyvsp[0].string));}}
    break;

  case 277: /* string_expression: string_expression '+' string_expression  */
                                            {add_command(cCONCAT);}
    break;

  case 279: /* string_function: tLEFT '(' string_expression ',' expression ')'  */
                                                                {create_function(fLEFT);}
    break;

  case 280: /* string_function: tRIGHT '(' string_expression ',' expression ')'  */
                                                    {create_function(fRIGHT);}
    break;

  case 281: /* string_function: tMID '(' string_expression ',' expression ',' expression ')'  */
                                                                 {create_function(fMID);}
    break;

  case 282: /* string_function: tMID '(' string_expression ',' expression ')'  */
                                                  {create_function(fMID2);}
    break;

  case 283: /* string_function: tSTR '(' expression ')'  */
                            {create_function(fSTR);}
    break;

  case 284: /* string_function: tSTR '(' expression ',' string_expression ')'  */
                                                  {create_function(fSTR2);}
    break;

  case 285: /* string_function: tSTR '(' expression ',' string_expression ',' string_expression ')'  */
                                                                        {create_function(fSTR3);}
    break;

  case 286: /* string_function: tSTR '(' string_expression ')'  */
                                   {create_function(fSTR4);}
    break;

  case 287: /* string_function: tINKEY  */
           {create_pushdbl(-1);create_function(fINKEY);}
    break;

  case 288: /* string_function: tINKEY '(' ')'  */
                   {create_pushdbl(-1);create_function(fINKEY);}
    break;

  case 289: /* string_function: tINKEY '(' expression ')'  */
                              {create_function(fINKEY);}
    break;

  case 290: /* string_function: tCHR '(' expression ')'  */
                            {create_function(fCHR);}
    break;

  case 291: /* string_function: tUPPER '(' string_expression ')'  */
                                     {create_function(fUPPER);}
    break;

  case 292: /* string_function: tLOWER '(' string_expression ')'  */
                                     {create_function(fLOWER);}
    break;

  case 293: /* string_function: tLTRIM '(' string_expression ')'  */
                                     {create_function(fLTRIM);}
    break;

  case 294: /* string_function: tRTRIM '(' string_expression ')'  */
                                     {create_function(fRTRIM);}
    break;

  case 295: /* string_function: tTRIM '(' string_expression ')'  */
                                    {create_function(fTRIM);}
    break;

  case 296: /* string_function: tSTRING2 '(' expression ',' string_expression ')'  */
                                                      {create_function(fSTRING);}
    break;

  case 297: /* string_function: tREPLACE '(' string_expression ',' string_expression ',' string_expression ')'  */
                                                                                    {create_function(fREPLACE);}
    break;

  case 298: /* string_function: tSTR_REPLACE '(' string_expression ',' string_expression ',' string_expression ')'  */
                                                                                        {create_function(fSTR_REPLACE);}
    break;

  case 299: /* string_function: tCHOMP '(' string_expression ')'  */
                                     {create_function(fCHOMP);}
    break;

  case 300: /* string_function: tSYSTEM2 '(' string_expression ')'  */
                                       {create_function(fSYSTEM2);}
    break;

  case 301: /* string_function: tFRNFN_CALL2 '(' call_list ')'  */
                                   {create_function(fFRNFN_CALL2);}
    break;

  case 302: /* string_function: tFRNBF_ALLOC '(' expression ')'  */
                                    {create_function(fFRNBF_ALLOC);}
    break;

  case 303: /* string_function: tFRNBF_DUMP '(' string_expression ')'  */
                                          {create_function(fFRNBF_DUMP);}
    break;

  case 304: /* string_function: tFRNBF_DUMP '(' string_expression ',' expression ')'  */
                                                         {create_function(fFRNBF_DUMP2);}
    break;

  case 305: /* string_function: tDATE  */
          {create_function(fDATE);}
    break;

  case 306: /* string_function: tDATE '(' ')'  */
                  {create_function(fDATE);}
    break;

  case 307: /* string_function: tTIME  */
          {create_function(fTIME);}
    break;

  case 308: /* string_function: tTIME '(' ')'  */
                  {create_function(fTIME);}
    break;

  case 309: /* string_function: tPEEK2 '(' string_expression ')'  */
                                     {create_function(fPEEK2);}
    break;

  case 310: /* string_function: tTEXTCONTROL tGET string_expression  */
                                        {create_function(fYABTEXTCONTROLGET);}
    break;

  case 311: /* string_function: tTEXTEDIT tGET string_expression  */
                                     {create_function(fYABTEXTEDITGET);}
    break;

  case 312: /* string_function: tPOPUPMENU coordinates ',' string_expression ',' string_expression  */
                                                                                       {create_function(fYABPOPUPMENU);}
    break;

  case 313: /* string_function: tFILEPANEL string_expression ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                                   {create_function(fYABFILEPANEL);}
    break;

  case 314: /* string_function: tTEXTCONTROL tGETS string_expression  */
                                                         {create_function(fYABTEXTCONTROLGET);}
    break;

  case 315: /* string_function: tTEXTEDIT tGETS string_expression  */
                                                      {create_function(fYABTEXTEDITGET);}
    break;

  case 316: /* string_function: tLISTBOX tGETS string_expression ',' expression  */
                                                                    {create_function(fYABLISTBOXGET);}
    break;

  case 317: /* string_function: tDROPBOX tGETS string_expression ',' expression  */
                                                                    {create_function(fYABDROPBOXGET);}
    break;

  case 318: /* string_function: tTREEBOX tGETS string_expression ',' expression  */
                                                                    {create_function(fYABTREEBOXGET);}
    break;

  case 319: /* string_function: tCOLUMNBOX tGETS string_expression ',' expression ',' expression  */
                                                                                     {create_function(fYABCOLUMNBOXGET);}
    break;

  case 320: /* string_function: tCALENDAR tGET string_expression  */
                                                     {create_function(fYABCALENDARGET);}
    break;

  case 321: /* string_function: tTRANSLATE '(' string_expression ')'  */
                                         {create_function(fYABTRANSLATE);}
    break;

  case 322: /* string_function: tMENU tTRANSLATE '(' string_expression ')'  */
                                               {create_function(fYABMENUTRANSLATE);}
    break;

  case 323: /* string_function: tCLIPBOARD tPASTE  */
                      {create_function(fYABCLIPBOARDPASTE);}
    break;

  case 324: /* string_function: tMESSAGE  */
             {create_function(fYABMESSAGE);}
    break;

  case 325: /* string_function: tMOUSE tMESSAGE string_expression  */
                                                      {create_function(fYABMOUSEMESSAGE);}
    break;

  case 326: /* string_function: tKEYBOARD tMESSAGE string_expression  */
                                                         {create_function(fYABKEYBOARDMESSAGE);}
    break;

  case 327: /* string_function: tATTRIBUTE tGETS '(' string_expression ',' string_expression ')'  */
                                                                     {create_function(fYABATTRIBUTEGET);}
    break;

  case 328: /* string_function: tPEEK2 '(' string_expression ',' string_expression ')'  */
                                                           {create_function(fPEEK3);}
    break;

  case 329: /* string_function: tTOKENALT '(' string_scalar_or_array ',' string_expression ')'  */
                                                                   {add_command(cTOKENALT2);}
    break;

  case 330: /* string_function: tTOKENALT '(' string_scalar_or_array ')'  */
                                             {add_command(cTOKENALT);}
    break;

  case 331: /* string_function: tSPLITALT '(' string_scalar_or_array ',' string_expression ')'  */
                                                                   {add_command(cSPLITALT2);}
    break;

  case 332: /* string_function: tSPLITALT '(' string_scalar_or_array ')'  */
                                             {add_command(cSPLITALT);}
    break;

  case 333: /* string_function: tGETBIT '(' coordinates to coordinates ')'  */
                                               {create_function(fGETBIT);}
    break;

  case 334: /* string_function: tGETCHAR '(' expression ',' expression to expression ',' expression ')'  */
                                                                            {create_function(fGETCHAR);}
    break;

  case 335: /* string_function: tHEX '(' expression ')'  */
                            {create_function(fHEX);}
    break;

  case 336: /* string_function: tBIN '(' expression ')'  */
                            {create_function(fBIN);}
    break;

  case 337: /* string_function: tEXECUTE2 '(' call_list ')'  */
                                {create_execute(1);add_command(cSWAP);add_command(cPOP);}
    break;

  case 338: /* string_function: tFRNBF_GET2 '(' string_expression ',' expression ',' expression ')'  */
                                                                        {create_function(fFRNBF_GET_STRING);}
    break;

  case 339: /* string_function: tFRNBF_GET_BUFFER '(' string_expression ',' expression ')'  */
                                                               {create_function(fFRNBF_GET_BUFFER);}
    break;

  case 340: /* string_function: tEVAL2 '(' string_expression ')'  */
                                     {create_eval(evSTRING);}
    break;

  case 341: /* number_assignment: tSYMBOL tEQU expression  */
                                           {add_command_with_sym_and_diag(cPOPDBLSYM,dotify((yyvsp[-2].symbol),FALSE),NULL);}
    break;

  case 342: /* number_assignment: function_or_array tEQU expression  */
                                      {create_doarray((yyvsp[-2].symbol),ASSIGNARRAY);}
    break;

  case 343: /* $@9: %empty  */
                           {add_command(cORSHORT);pushlabel();}
    break;

  case 344: /* expression: expression tOR $@9 expression  */
                                                                           {poplabel();create_boole('|');}
    break;

  case 345: /* $@10: %empty  */
                    {add_command(cANDSHORT);pushlabel();}
    break;

  case 346: /* expression: expression tAND $@10 expression  */
                                                                     {poplabel();create_boole('&');}
    break;

  case 347: /* expression: tNOT expression  */
                    {create_boole('!');}
    break;

  case 348: /* expression: expression tEQU expression  */
                               {create_dblrelop('=');}
    break;

  case 349: /* expression: expression tEQU2 expression  */
                                {create_dblrelop('=');}
    break;

  case 350: /* expression: expression tNEQ expression  */
                               {create_dblrelop('!');}
    break;

  case 351: /* expression: expression tLTN expression  */
                               {create_dblrelop('<');}
    break;

  case 352: /* expression: expression tLEQ expression  */
                               {create_dblrelop('{');}
    break;

  case 353: /* expression: expression tGTN expression  */
                               {create_dblrelop('>');}
    break;

  case 354: /* expression: expression tGEQ expression  */
                               {create_dblrelop('}');}
    break;

  case 355: /* expression: tMYEOF '(' hashed_number ')'  */
                                 {add_command(cTESTEOF);}
    break;

  case 356: /* expression: tGLOB '(' string_expression ',' string_expression ')'  */
                                                          {add_command(cGLOB);}
    break;

  case 357: /* expression: number  */
           {create_pushdbl((yyvsp[0].fnum));}
    break;

  case 358: /* expression: tARDIM '(' arrayref ')'  */
                            {add_command_with_sym_and_diag(cARDIM,"",NULL);}
    break;

  case 359: /* expression: tARDIM '(' string_arrayref ')'  */
                                   {add_command_with_sym_and_diag(cARDIM,"",NULL);}
    break;

  case 360: /* expression: tARSIZE '(' arrayref ',' expression ')'  */
                                            {add_command_with_sym_and_diag(cARSIZE,"",NULL);}
    break;

  case 361: /* expression: tARSIZE '(' string_arrayref ',' expression ')'  */
                                                   {add_command_with_sym_and_diag(cARSIZE,"",NULL);}
    break;

  case 362: /* expression: function_or_array  */
                      {add_command_with_sym_and_diag(cFUNCTION_OR_ARRAY,(yyvsp[0].symbol),NULL);}
    break;

  case 363: /* expression: tSYMBOL  */
            {add_command_with_sym_and_diag(cPUSHDBLSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 364: /* expression: expression '+' expression  */
                              {create_dblbin('+');}
    break;

  case 365: /* expression: expression '-' expression  */
                              {create_dblbin('-');}
    break;

  case 366: /* expression: expression '*' expression  */
                              {create_dblbin('*');}
    break;

  case 367: /* expression: expression '/' expression  */
                              {create_dblbin('/');}
    break;

  case 368: /* expression: expression tPOW expression  */
                               {create_dblbin('^');}
    break;

  case 369: /* expression: '-' expression  */
                                {add_command(cNEGATE);}
    break;

  case 370: /* expression: string_expression tEQU string_expression  */
                                             {create_strrelop('=');}
    break;

  case 371: /* expression: string_expression tEQU2 string_expression  */
                                              {create_strrelop('=');}
    break;

  case 372: /* expression: string_expression tNEQ string_expression  */
                                             {create_strrelop('!');}
    break;

  case 373: /* expression: string_expression tLTN string_expression  */
                                             {create_strrelop('<');}
    break;

  case 374: /* expression: string_expression tLEQ string_expression  */
                                             {create_strrelop('{');}
    break;

  case 375: /* expression: string_expression tGTN string_expression  */
                                             {create_strrelop('>');}
    break;

  case 376: /* expression: string_expression tGEQ string_expression  */
                                             {create_strrelop('}');}
    break;

  case 379: /* arrayref: tSYMBOL '(' ')'  */
                          {create_pusharrayref(dotify((yyvsp[-2].symbol),FALSE),stNUMBERARRAYREF);}
    break;

  case 380: /* string_arrayref: tSTRSYM '(' ')'  */
                                 {create_pusharrayref(dotify((yyvsp[-2].symbol),FALSE),stSTRINGARRAYREF);}
    break;

  case 382: /* function: tSIN '(' expression ')'  */
                                  {create_function(fSIN);}
    break;

  case 383: /* function: tASIN '(' expression ')'  */
                             {create_function(fASIN);}
    break;

  case 384: /* function: tCOS '(' expression ')'  */
                            {create_function(fCOS);}
    break;

  case 385: /* function: tACOS '(' expression ')'  */
                             {create_function(fACOS);}
    break;

  case 386: /* function: tTAN '(' expression ')'  */
                            {create_function(fTAN);}
    break;

  case 387: /* function: tATAN '(' expression ')'  */
                             {create_function(fATAN);}
    break;

  case 388: /* function: tATAN '(' expression ',' expression ')'  */
                                             {create_function(fATAN2);}
    break;

  case 389: /* function: tEXP '(' expression ')'  */
                            {create_function(fEXP);}
    break;

  case 390: /* function: tLOG '(' expression ')'  */
                            {create_function(fLOG);}
    break;

  case 391: /* function: tLOG '(' expression ',' expression ')'  */
                                           {create_function(fLOG2);}
    break;

  case 392: /* function: tSQRT '(' expression ')'  */
                             {create_function(fSQRT);}
    break;

  case 393: /* function: tSQR '(' expression ')'  */
                            {create_function(fSQR);}
    break;

  case 394: /* function: tINT '(' expression ')'  */
                            {create_function(fINT);}
    break;

  case 395: /* function: tROUND '(' expression ')'  */
                              {create_function(fROUND);}
    break;

  case 396: /* function: tCEIL '(' expression ')'  */
                             {create_function(fCEIL);}
    break;

  case 397: /* function: tFLOOR '(' expression ')'  */
                              {create_function(fFLOOR);}
    break;

  case 398: /* function: tFRAC '(' expression ')'  */
                             {create_function(fFRAC);}
    break;

  case 399: /* function: tABS '(' expression ')'  */
                            {create_function(fABS);}
    break;

  case 400: /* function: tSIG '(' expression ')'  */
                            {create_function(fSIG);}
    break;

  case 401: /* function: tMOD '(' expression ',' expression ')'  */
                                           {create_function(fMOD);}
    break;

  case 402: /* function: tRAN '(' expression ')'  */
                            {create_function(fRAN);}
    break;

  case 403: /* function: tRAN '(' ')'  */
                 {create_function(fRAN2);}
    break;

  case 404: /* function: tMIN '(' expression ',' expression ')'  */
                                           {create_function(fMIN);}
    break;

  case 405: /* function: tMAX '(' expression ',' expression ')'  */
                                           {create_function(fMAX);}
    break;

  case 406: /* function: tLEN '(' string_expression ')'  */
                                   {create_function(fLEN);}
    break;

  case 407: /* function: tVAL '(' string_expression ')'  */
                                   {create_function(fVAL);}
    break;

  case 408: /* function: tASC '(' string_expression ')'  */
                                   {create_function(fASC);}
    break;

  case 409: /* function: tDEC '(' string_expression ')'  */
                                   {create_function(fDEC);}
    break;

  case 410: /* function: tDEC '(' string_expression ',' expression ')'  */
                                                  {create_function(fDEC2);}
    break;

  case 411: /* function: tINSTR '(' string_expression ',' string_expression ')'  */
                                                           {if (check_compat) lyyerror(sWARNING,"instr() has changed in version 2.712"); create_function(fINSTR);}
    break;

  case 412: /* function: tINSTR '(' string_expression ',' string_expression ',' expression ')'  */
                                                                          {create_function(fINSTR2);}
    break;

  case 413: /* function: tRINSTR '(' string_expression ',' string_expression ')'  */
                                                            {create_function(fRINSTR);}
    break;

  case 414: /* function: tRINSTR '(' string_expression ',' string_expression ',' expression ')'  */
                                                                            {create_function(fRINSTR2);}
    break;

  case 415: /* function: tSYSTEM '(' string_expression ')'  */
                                      {create_function(fSYSTEM);}
    break;

  case 416: /* function: tFRNFN_CALL '(' call_list ')'  */
                                  {create_function(fFRNFN_CALL);}
    break;

  case 417: /* function: tFRNFN_SIZE '(' string_expression ')'  */
                                          {create_function(fFRNFN_SIZE);}
    break;

  case 418: /* function: tFRNBF_GET '(' string_expression ',' expression ',' string_expression ')'  */
                                                                              {create_function(fFRNBF_GET_NUMBER);}
    break;

  case 419: /* function: tFRNBF_SIZE '(' string_expression ')'  */
                                          {create_function(fFRNBF_SIZE);}
    break;

  case 420: /* function: tPEEK '(' hashed_number ')'  */
                                {create_function(fPEEK4);}
    break;

  case 421: /* function: tPEEK '(' string_expression ')'  */
                                    {create_function(fPEEK);}
    break;

  case 422: /* function: tMOUSEX '(' string_expression ')'  */
                                      {create_function(fMOUSEX);}
    break;

  case 423: /* function: tMOUSEX  */
            {create_pushstr("");create_function(fMOUSEX);}
    break;

  case 424: /* function: tMOUSEX '(' ')'  */
                    {create_pushstr("");create_function(fMOUSEX);}
    break;

  case 425: /* function: tMOUSEY '(' string_expression ')'  */
                                      {create_function(fMOUSEY);}
    break;

  case 426: /* function: tMOUSEY  */
            {create_pushstr("");create_function(fMOUSEY);}
    break;

  case 427: /* function: tMOUSEY '(' ')'  */
                    {create_pushstr("");create_function(fMOUSEY);}
    break;

  case 428: /* function: tMOUSEB '(' string_expression ')'  */
                                      {create_function(fMOUSEB);}
    break;

  case 429: /* function: tMOUSEB  */
            {create_pushstr("");create_function(fMOUSEB);}
    break;

  case 430: /* function: tMOUSEB '(' ')'  */
                    {create_pushstr("");create_function(fMOUSEB);}
    break;

  case 431: /* function: tMOUSEMOD '(' string_expression ')'  */
                                        {create_function(fMOUSEMOD);}
    break;

  case 432: /* function: tMOUSEMOD  */
              {create_pushstr("");create_function(fMOUSEMOD);}
    break;

  case 433: /* function: tMOUSEMOD '(' ')'  */
                      {create_pushstr("");create_function(fMOUSEMOD);}
    break;

  case 434: /* function: tAND '(' expression ',' expression ')'  */
                                           {create_function(fAND);}
    break;

  case 435: /* function: tOR '(' expression ',' expression ')'  */
                                          {create_function(fOR);}
    break;

  case 436: /* function: tBITNOT '(' expression ')'  */
                               {create_function(fBITNOT);}
    break;

  case 437: /* function: tEOR '(' expression ',' expression ')'  */
                                           {create_function(fEOR);}
    break;

  case 438: /* function: tSHL '(' expression ',' expression ')'  */
                                           {create_function(fSHL);}
    break;

  case 439: /* function: tSHR '(' expression ',' expression ')'  */
                                           {create_function(fSHR);}
    break;

  case 440: /* function: tTELL '(' hashed_number ')'  */
                                {create_function(fTELL);}
    break;

  case 441: /* function: tTOKEN '(' string_expression ',' string_arrayref ',' string_expression ')'  */
                                                                               {add_command(cTOKEN2);}
    break;

  case 442: /* function: tTOKEN '(' string_expression ',' string_arrayref ')'  */
                                                         {add_command(cTOKEN);}
    break;

  case 443: /* function: tSPLIT '(' string_expression ',' string_arrayref ',' string_expression ')'  */
                                                                               {add_command(cSPLIT2);}
    break;

  case 444: /* function: tSPLIT '(' string_expression ',' string_arrayref ')'  */
                                                         {add_command(cSPLIT);}
    break;

  case 445: /* function: tEXECUTE '(' call_list ')'  */
                               {create_execute(0);add_command(cSWAP);add_command(cPOP);}
    break;

  case 446: /* function: tOPEN '(' tPRINTER ')'  */
                           {create_myopen(OPEN_PRINTER);}
    break;

  case 447: /* function: tOPEN '(' string_expression ')'  */
                                    {create_myopen(0);}
    break;

  case 448: /* function: tOPEN '(' string_expression ',' string_expression ')'  */
                                                          {create_myopen(OPEN_HAS_MODE);}
    break;

  case 449: /* function: tOPEN '(' hashed_number ',' tPRINTER ')'  */
                                             {create_myopen(OPEN_PRINTER+OPEN_HAS_STREAM);}
    break;

  case 450: /* function: tOPEN '(' hashed_number ',' string_expression ')'  */
                                                      {create_myopen(OPEN_HAS_STREAM);}
    break;

  case 451: /* function: tOPEN '(' hashed_number ',' string_expression ',' string_expression ')'  */
                                                                            {create_myopen(OPEN_HAS_STREAM+OPEN_HAS_MODE);}
    break;

  case 452: /* function: tEVAL '(' string_expression ')'  */
                                    {create_eval(evNUMBER);}
    break;

  case 453: /* function: tWINDOW tCOUNT  */
                   {create_function(fYABNUMWINDOWS);}
    break;

  case 454: /* function: tWINDOW tGET string_expression ',' string_expression  */
                                                         {create_function(fYABWINDOWGET);}
    break;

  case 455: /* function: tVIEW tGET string_expression ',' string_expression  */
                                                                       {create_function(fYABVIEWGET);}
    break;

  case 456: /* function: tATTRIBUTE tGET '(' string_expression ',' string_expression ')'  */
                                                                    {create_function(fYABATTRIBUTEGETNUM);}
    break;

  case 457: /* function: tSOUND tPLAY string_expression ',' expression  */
                                                                  {create_function(fYABSOUNDPLAY);}
    break;

  case 458: /* function: tMEDIASOUND tPLAY string_expression  */
                                                        {create_function(fYABMEDIASOUNDPLAY);}
    break;

  case 459: /* function: tLOUDNESS tGET  */
                   {create_function(fYABLOUDNESSGET);}
    break;

  case 460: /* function: tPCWORKSPACES  */
                  {create_function(fYABWORKSPACECOUNT);}
    break;

  case 461: /* function: tLISTBOX tCOUNT string_expression  */
                                                      {create_function(fYABLISTBOXCOUNT);}
    break;

  case 462: /* function: tLISTBOX tGET string_expression  */
                                                    {create_function(fYABLISTBOXSELECTED);}
    break;

  case 463: /* function: tDROPBOX tCOUNT string_expression  */
                                                      {create_function(fYABDROPBOXCOUNT);}
    break;

  case 464: /* function: tDROPBOX tGET string_expression  */
                                                    {create_function(fYABDROPBOXSELECTED);}
    break;

  case 465: /* function: tTREEBOX tCOUNT string_expression  */
                                                      {create_function(fYABTREEBOXCOUNT);}
    break;

  case 466: /* function: tTREEBOX tGET string_expression  */
                                                    {create_function(fYABTREEBOXSELECTED);}
    break;

  case 467: /* function: tCOLUMNBOX tCOUNT string_expression  */
                                                        {create_function(fYABCOLUMNBOXCOUNT);}
    break;

  case 468: /* function: tCOLUMNBOX tCOUNT tCOLUMN string_expression  */
                                                                {create_function(fYABCOLUMNBOXCOUNTCOLUMNS);}
    break;

  case 469: /* function: tCOLUMNBOX tGET string_expression  */
                                                      {create_function(fYABCOLUMNBOXSELECTED);}
    break;

  case 470: /* function: tCOLORCONTROL tGET string_expression ',' string_expression  */
                                                                               {create_function(fYABCOLORCONTROLGET);}
    break;

  case 471: /* function: tSPLITVIEW tGET string_expression ',' string_expression  */
                                                                            {create_function(fYABSPLITVIEWGET);}
    break;

  case 472: /* function: tSTACKVIEW tGET string_expression  */
                                                      {create_function(fYABSTACKVIEWGET);}
    break;

  case 473: /* function: tTABVIEW tGET string_expression  */
                                                    {create_function(fYABTABVIEWGET);}
    break;

  case 474: /* function: tDRAW tGET string_expression ',' string_expression  */
                                                       {create_function(fYABDRAWGET);}
    break;

  case 475: /* function: tDRAW tGET string_expression ',' string_expression ',' string_expression  */
                                                                             {create_function(fYABDRAWGETTEXT);}
    break;

  case 476: /* function: tDRAW tIMAGE expression ',' expression ',' string_expression ',' string_expression  */
                                                                                                       {create_function(fYABDRAWIMAGE);}
    break;

  case 477: /* function: tBFILESIZE '(' string_expression ')'  */
                                         {create_function(fYABBFILESIZE);}
    break;

  case 478: /* const: number  */
              {(yyval.fnum)=(yyvsp[0].fnum);}
    break;

  case 479: /* const: '+' number  */
               {(yyval.fnum)=(yyvsp[0].fnum);}
    break;

  case 480: /* const: '-' number  */
               {(yyval.fnum)=-(yyvsp[0].fnum);}
    break;

  case 481: /* number: tFNUM  */
              {(yyval.fnum)=(yyvsp[0].fnum);}
    break;

  case 482: /* number: tDIGITS  */
            {(yyval.fnum)=strtod((yyvsp[0].digits),NULL);}
    break;

  case 483: /* number: tHEXDIGITS  */
               {(yyval.fnum)=(double)strtoul((yyvsp[0].digits),NULL,16);}
    break;

  case 484: /* number: tBINDIGITS  */
               {(yyval.fnum)=(double)strtoul((yyvsp[0].digits),NULL,2);}
    break;

  case 485: /* symbol_or_lineno: tDIGITS  */
                          {(yyval.symbol)=my_strdup(dotify((yyvsp[0].digits),FALSE));}
    break;

  case 486: /* symbol_or_lineno: tSYMBOL  */
            {(yyval.symbol)=my_strdup(dotify((yyvsp[0].symbol),FALSE));}
    break;

  case 487: /* dimlist: tSYMBOL '(' call_list ')'  */
                                   {create_dim(dotify((yyvsp[-3].symbol),FALSE),'D');}
    break;

  case 488: /* dimlist: dimlist ',' tSYMBOL '(' call_list ')'  */
                                          {create_dim(dotify((yyvsp[-3].symbol),FALSE),'D');}
    break;

  case 489: /* dimlist: tSTRSYM '(' call_list ')'  */
                              {create_dim(dotify((yyvsp[-3].symbol),FALSE),'S');}
    break;

  case 490: /* dimlist: dimlist ',' tSTRSYM '(' call_list ')'  */
                                          {create_dim(dotify((yyvsp[-3].symbol),FALSE),'S');}
    break;

  case 491: /* function_or_array: tSYMBOL '(' call_list ')'  */
                                             {(yyval.symbol)=my_strdup(dotify((yyvsp[-3].symbol),FALSE));}
    break;

  case 492: /* stringfunction_or_array: tSTRSYM '(' call_list ')'  */
                                                   {(yyval.symbol)=my_strdup(dotify((yyvsp[-3].symbol),FALSE));}
    break;

  case 493: /* $@11: %empty  */
           {add_command(cPUSHFREE);}
    break;

  case 500: /* $@12: %empty  */
                                 {missing_endsub++;missing_endsub_line=yylineno;pushlabel();report_if_missing("can not define a function in a loop or an if-statement",FALSE);if (function_type!=ftNONE) {lyyerror(sERROR,"nested functions not allowed");YYABORT;}}
    break;

  case 501: /* $@13: %empty  */
                      {if (exported) create_subr_link((yyvsp[0].symbol)); create_label((yyvsp[0].symbol),cUSER_FUNCTION);
	               add_command(cPUSHSYMLIST);add_command(cCLEARSYMREFS);start_symref_chain();
		       create_count_params();}
    break;

  case 502: /* $@14: %empty  */
                          {create_require(stFREE);add_command(cPOP);}
    break;

  case 503: /* function_definition: export tSUB $@12 function_name $@13 '(' paramlist ')' $@14 statement_list endsub  */
               {add_command(cCLEARSYMREFS);end_symref_chain();add_command(cPOPSYMLIST);create_check_return_value(ftNONE,function_type);function_type=ftNONE;add_command(cRETURN_FROM_CALL);create_endfunction();poplabel();}
    break;

  case 504: /* endsub: tEOPROG  */
                {if (missing_endsub) {sprintf(string,"subroutine starting at line %d has seen no 'end sub' at end of program",missing_endsub_line);error_without_position(sERROR,string);} YYABORT;}
    break;

  case 505: /* endsub: tENDSUB  */
            {missing_endsub--;}
    break;

  case 506: /* function_name: tSYMBOL  */
                       {function_type=ftNUMBER;current_function=my_strdup(dotify((yyvsp[0].symbol),FALSE));(yyval.symbol)=my_strdup(dotify((yyvsp[0].symbol),FALSE));}
    break;

  case 507: /* function_name: tSTRSYM  */
            {function_type=ftSTRING;current_function=my_strdup(dotify((yyvsp[0].symbol),FALSE));(yyval.symbol)=my_strdup(dotify((yyvsp[0].symbol),FALSE));}
    break;

  case 508: /* export: %empty  */
                    {exported=FALSE;}
    break;

  case 509: /* export: tEXPORT  */
            {exported=TRUE;}
    break;

  case 510: /* export: tRUNTIME_CREATED_SUB  */
                         {exported=FALSE;}
    break;

  case 511: /* export: tRUNTIME_CREATED_SUB tEXPORT  */
                                 {exported=TRUE;}
    break;

  case 514: /* local_item: tSYMBOL  */
                    {create_makelocal(dotify((yyvsp[0].symbol),FALSE),syNUMBER);}
    break;

  case 515: /* local_item: tSTRSYM  */
            {create_makelocal(dotify((yyvsp[0].symbol),FALSE),sySTRING);}
    break;

  case 516: /* local_item: tSYMBOL '(' call_list ')'  */
                              {create_makelocal(dotify((yyvsp[-3].symbol),FALSE),syARRAY);create_dim(dotify((yyvsp[-3].symbol),FALSE),'d');}
    break;

  case 517: /* local_item: tSTRSYM '(' call_list ')'  */
                              {create_makelocal(dotify((yyvsp[-3].symbol),FALSE),syARRAY);create_dim(dotify((yyvsp[-3].symbol),FALSE),'s');}
    break;

  case 520: /* static_item: tSYMBOL  */
                     {create_makestatic(dotify((yyvsp[0].symbol),TRUE),syNUMBER);}
    break;

  case 521: /* static_item: tSTRSYM  */
            {create_makestatic(dotify((yyvsp[0].symbol),TRUE),sySTRING);}
    break;

  case 522: /* static_item: tSYMBOL '(' call_list ')'  */
                              {create_makestatic(dotify((yyvsp[-3].symbol),TRUE),syARRAY);create_dim(dotify((yyvsp[-3].symbol),TRUE),'D');}
    break;

  case 523: /* static_item: tSTRSYM '(' call_list ')'  */
                              {create_makestatic(dotify((yyvsp[-3].symbol),TRUE),syARRAY);create_dim(dotify((yyvsp[-3].symbol),TRUE),'S');}
    break;

  case 527: /* paramitem: tSYMBOL  */
                   {create_require(stNUMBER);create_makelocal(dotify((yyvsp[0].symbol),FALSE),syNUMBER);add_command_with_sym_and_diag(cPOPDBLSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 528: /* paramitem: tSTRSYM  */
            {create_require(stSTRING);create_makelocal(dotify((yyvsp[0].symbol),FALSE),sySTRING);add_command_with_sym_and_diag(cPOPSTRSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 529: /* paramitem: tSYMBOL '(' ')'  */
                    {create_require(stNUMBERARRAYREF);create_arraylink(dotify((yyvsp[-2].symbol),FALSE),stNUMBERARRAYREF);}
    break;

  case 530: /* paramitem: tSTRSYM '(' ')'  */
                    {create_require(stSTRINGARRAYREF);create_arraylink(dotify((yyvsp[-2].symbol),FALSE),stSTRINGARRAYREF);}
    break;

  case 531: /* $@15: %empty  */
               {loop_nesting++;add_command(cBEGIN_LOOP_MARK);missing_next++;missing_next_line=yylineno;}
    break;

  case 532: /* $@16: %empty  */
            {pushname(dotify((yyvsp[-1].symbol),FALSE)); /* will be used by next_symbol to check equality,NULL */
	     add_command(cRESETSKIPONCE);
	     add_command(cRESETSKIPONCE2);
	     pushgoto();add_command_with_switch_state(cCONTINUE_HERE);}
    break;

  case 533: /* $@17: %empty  */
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

  case 534: /* $@18: %empty  */
                         {
             swap();popgoto();poplabel();}
    break;

  case 535: /* for_loop: tFOR $@15 tSYMBOL tEQU $@16 expression tTO expression step_part $@17 statement_list $@18 next next_symbol  */
                           {add_command(cBREAK_HERE);add_command(cEND_LOOP_MARK);loop_nesting--;}
    break;

  case 536: /* next: tEOPROG  */
              {if (missing_next) {sprintf(string,"for-loop starting at line %d has seen no 'next' at end of program",missing_next_line);error_without_position(sERROR,string);} YYABORT;}
    break;

  case 537: /* next: tNEXT  */
          {missing_next--;}
    break;

  case 538: /* next: tENDIF  */
           {report_conflicting_close("a closing next is expected before endif",'e');}
    break;

  case 539: /* next: tWEND  */
          {report_conflicting_close("a closing next is expected before wend",'w');}
    break;

  case 540: /* next: tUNTIL  */
           {report_conflicting_close("a closing next is expected before until",'l');}
    break;

  case 541: /* next: tLOOP  */
          {report_conflicting_close("a closing next is expected before loop",'l');}
    break;

  case 542: /* step_part: %empty  */
           {create_pushdbl(1);}
    break;

  case 544: /* next_symbol: %empty  */
              {pop(stSTRING);}
    break;

  case 545: /* next_symbol: tSYMBOL  */
            {if (strcmp(pop(stSTRING)->pointer,dotify((yyvsp[0].symbol),FALSE))) 
             {lyyerror(sERROR,"'for' and 'next' do not match"); YYABORT;}
           }
    break;

  case 546: /* $@19: %empty  */
                                 {push_switch_id();add_command(cBEGIN_SWITCH_MARK);}
    break;

  case 547: /* switch_number_or_string: tSWITCH $@19 number_or_string sep_list case_list default tSEND  */
                                                                  {add_command(cBREAK_HERE);add_command(cPOP);add_command(cEND_SWITCH_MARK);pop_switch_id();}
    break;

  case 553: /* $@20: %empty  */
      {add_command(cSWITCH_COMPARE);add_command(cDECIDE);add_command(cNEXT_CASE);}
    break;

  case 554: /* case_list: case_list tCASE number_or_string $@20 statement_list  */
                                                                                                  {add_command(cNEXT_CASE_HERE);}
    break;

  case 556: /* $@21: %empty  */
                  {add_command(cNEXT_CASE_HERE);}
    break;

  case 558: /* $@22: %empty  */
             {loop_nesting++;add_command(cBEGIN_LOOP_MARK);add_command_with_switch_state(cCONTINUE_HERE);missing_loop++;missing_loop_line=yylineno;pushgoto();}
    break;

  case 560: /* loop: tEOPROG  */
              {if (missing_loop) {sprintf(string,"do-loop starting at at line %d has seen no 'loop' at end of program",missing_loop_line);error_without_position(sERROR,string);} YYABORT;}
    break;

  case 561: /* loop: tLOOP  */
          {missing_loop--;popgoto();add_command(cBREAK_HERE);add_command(cEND_LOOP_MARK);loop_nesting--;}
    break;

  case 562: /* loop: tENDIF  */
           {report_conflicting_close("a closing loop is expected before endif",'e');}
    break;

  case 563: /* loop: tWEND  */
          {report_conflicting_close("a closing loop is expected before wend",'w');}
    break;

  case 564: /* loop: tUNTIL  */
           {report_conflicting_close("a closing loop is expected before until",'l');}
    break;

  case 565: /* loop: tNEXT  */
          {report_conflicting_close("a closing loop is expected before next",'n');}
    break;

  case 566: /* $@23: %empty  */
                   {loop_nesting++;add_command(cBEGIN_LOOP_MARK);add_command_with_switch_state(cCONTINUE_HERE);missing_wend++;missing_wend_line=yylineno;pushgoto();}
    break;

  case 567: /* $@24: %empty  */
              {add_command(cDECIDE);
	      pushlabel();}
    break;

  case 569: /* wend: tEOPROG  */
              {if (missing_wend) {sprintf(string,"while-loop starting at line %d has seen no 'wend' at end of program",missing_wend_line);error_without_position(sERROR,string);} YYABORT;}
    break;

  case 570: /* wend: tWEND  */
          {missing_wend--;swap();popgoto();poplabel();add_command(cBREAK_HERE);add_command(cEND_LOOP_MARK);loop_nesting--;}
    break;

  case 571: /* $@25: %empty  */
                     {loop_nesting++;add_command(cBEGIN_LOOP_MARK);add_command_with_switch_state(cCONTINUE_HERE);missing_until++;missing_until_line=yylineno;pushgoto();}
    break;

  case 573: /* until: tEOPROG  */
               {if (missing_until) {sprintf(string,"repeat-loop starting at line %d has seen no 'until' at end of program",missing_until_line);error_without_position(sERROR,string);} YYABORT;}
    break;

  case 574: /* until: tUNTIL expression  */
                      {missing_until--;add_command(cDECIDE);popgoto();add_command(cBREAK_HERE);add_command(cEND_LOOP_MARK);loop_nesting--;}
    break;

  case 575: /* until: tENDIF  */
           {report_conflicting_close("a closing until is expected before endif",'e');}
    break;

  case 576: /* until: tWEND  */
          {report_conflicting_close("a closing until is expected before wend",'w');}
    break;

  case 577: /* until: tLOOP  */
          {report_conflicting_close("a closing until is expected before loop",'l');}
    break;

  case 578: /* until: tNEXT  */
          {report_conflicting_close("a closing until is expected before next",'n');}
    break;

  case 579: /* $@26: %empty  */
                          {add_command(cDECIDE);storelabel();pushlabel();}
    break;

  case 580: /* $@27: %empty  */
                 {missing_endif++;missing_endif_line=yylineno;}
    break;

  case 581: /* $@28: %empty  */
                                                                               {swap();matchgoto();swap();poplabel();}
    break;

  case 582: /* $@29: %empty  */
                     {poplabel();}
    break;

  case 584: /* endif: tEOPROG  */
               {if (missing_endif) {sprintf(string,"if-clause starting at line %d has seen no 'endif' (or 'fi') at end of program",missing_endif_line);error_without_position(sERROR,string);} YYABORT;}
    break;

  case 585: /* endif: tENDIF  */
           {missing_endif--;}
    break;

  case 586: /* endif: tWEND  */
          {report_conflicting_close("a closing endif is expected before wend",'w');}
    break;

  case 587: /* endif: tUNTIL  */
           {report_conflicting_close("a closing endif is expected before until",'l');}
    break;

  case 588: /* endif: tLOOP  */
          {report_conflicting_close("a closing endif is expected before loop",'l');}
    break;

  case 589: /* endif: tNEXT  */
          {report_conflicting_close("a closing endif is expected before next",'n');}
    break;

  case 590: /* $@30: %empty  */
                         {in_short_if++;add_command(cDECIDE);pushlabel();}
    break;

  case 592: /* end_of_if: tENDIF  */
                  {error(sERROR,"short if-statement (i.e. without 'then') does not allow 'endif'");}
    break;

  case 593: /* end_of_if: tIMPLICITENDIF  */
                   {poplabel();}
    break;

  case 597: /* $@31: %empty  */
        {add_command(cDECIDE);pushlabel();}
    break;

  case 598: /* $@32: %empty  */
        {swap();matchgoto();swap();poplabel();}
    break;

  case 603: /* $@33: %empty  */
              {add_command(cCHKPROMPT);}
    break;

  case 605: /* input: tSYMBOL  */
               {create_myread('d',tileol);add_command_with_sym_and_diag(cPOPDBLSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 606: /* input: tSYMBOL '(' call_list ')'  */
        {create_myread('d',tileol);create_doarray(dotify((yyvsp[-3].symbol),FALSE),ASSIGNARRAY);}
    break;

  case 607: /* input: tSTRSYM  */
            {create_myread('s',tileol);add_command_with_sym_and_diag(cPOPSTRSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 608: /* input: tSTRSYM '(' call_list ')'  */
        {create_myread('s',tileol);create_doarray(dotify((yyvsp[-3].symbol),FALSE),ASSIGNSTRINGARRAY);}
    break;

  case 611: /* readitem: tSYMBOL  */
                  {create_readdata('d');add_command_with_sym_and_diag(cPOPDBLSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 612: /* readitem: tSYMBOL '(' call_list ')'  */
    {create_readdata('d');create_doarray(dotify((yyvsp[-3].symbol),FALSE),ASSIGNARRAY);}
    break;

  case 613: /* readitem: tSTRSYM  */
            {create_readdata('s');add_command_with_sym_and_diag(cPOPSTRSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 614: /* readitem: tSTRSYM '(' call_list ')'  */
    {create_readdata('s');create_doarray(dotify((yyvsp[-3].symbol),FALSE),ASSIGNSTRINGARRAY);}
    break;

  case 615: /* datalist: tSTRING  */
                  {create_strdata((yyvsp[0].string));}
    break;

  case 616: /* datalist: const  */
          {create_dbldata((yyvsp[0].fnum));}
    break;

  case 617: /* datalist: datalist ',' tSTRING  */
                          {create_strdata((yyvsp[0].string));}
    break;

  case 618: /* datalist: datalist ',' const  */
                       {create_dbldata((yyvsp[0].fnum));}
    break;

  case 622: /* printlist: string_expression  */
                      {create_print('s');}
    break;

  case 623: /* printlist: printlist ',' string_expression  */
                                    {create_print('s');}
    break;

  case 624: /* using: %empty  */
       {create_print('d');}
    break;

  case 625: /* using: tUSING string_expression  */
                             {create_print('u');}
    break;

  case 626: /* using: tUSING '(' string_expression ',' string_expression ')'  */
                                                           {create_print('U');}
    break;

  case 627: /* $@34: %empty  */
                       {add_command_with_sym_and_diag(cPUSHDBLSYM,dotify((yyvsp[0].symbol),FALSE),NULL);create_pps(cPUSHSTREAM,1);}
    break;

  case 628: /* inputbody: '#' tSYMBOL $@34 inputlist  */
                                                                                                                               {create_pps(cPOPSTREAM,0);}
    break;

  case 629: /* $@35: %empty  */
                {create_pushdbl(atoi((yyvsp[0].digits)));create_pps(cPUSHSTREAM,1);}
    break;

  case 630: /* inputbody: '#' tDIGITS $@35 inputlist  */
                                                                                {create_pps(cPOPSTREAM,0);}
    break;

  case 631: /* $@36: %empty  */
                           {create_pps(cPUSHSTREAM,1);}
    break;

  case 632: /* inputbody: '#' '(' expression ')' $@36 inputlist  */
                                                                  {create_pps(cPOPSTREAM,0);}
    break;

  case 633: /* $@37: %empty  */
                                          {add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 634: /* inputbody: tAT '(' expression ',' expression ')' $@37 prompt inputlist  */
                                                                                                                                        {create_pps(cPOPSTREAM,0);}
    break;

  case 635: /* $@38: %empty  */
                                                   {add_command(cMOVE);create_colour(1);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 636: /* inputbody: tREVERSE tAT '(' expression ',' expression ')' $@38 prompt inputlist  */
                                                                                                                                                                  {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 637: /* $@39: %empty  */
                                                                            {add_command(cMOVE);create_colour(2);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 638: /* inputbody: tCOLOUR '(' string_expression ')' tAT '(' expression ',' expression ')' $@39 prompt inputlist  */
                                                                                                                                                                                           {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 639: /* $@40: %empty  */
                                                                                                   {add_command(cMOVE);create_colour(3);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 640: /* inputbody: tCOLOUR '(' string_expression ',' string_expression ')' tAT '(' expression ',' expression ')' $@40 prompt inputlist  */
                                                                                                                                                                                                                  {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 641: /* $@41: %empty  */
                                      {create_colour(2);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 642: /* inputbody: tCOLOUR '(' string_expression ')' $@41 prompt inputlist  */
                                                                                                                                  {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 643: /* $@42: %empty  */
                                                             {create_colour(3);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 644: /* inputbody: tCOLOUR '(' string_expression ',' string_expression ')' $@42 prompt inputlist  */
                                                                                                                                                         {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 645: /* $@43: %empty  */
                                                   {create_colour(1);add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 646: /* inputbody: tAT '(' expression ',' expression ')' tREVERSE $@43 prompt inputlist  */
                                                                                                                                                                  {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 647: /* $@44: %empty  */
                                                                            {create_colour(2);add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 648: /* inputbody: tAT '(' expression ',' expression ')' tCOLOUR '(' string_expression ')' $@44 prompt inputlist  */
                                                                                                                                                                                           {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 649: /* $@45: %empty  */
                                                                                                   {create_colour(3);add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 650: /* inputbody: tAT '(' expression ',' expression ')' tCOLOUR '(' string_expression ',' string_expression ')' $@45 prompt inputlist  */
                                                                                                                                                                                                                  {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 651: /* $@46: %empty  */
    {create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 652: /* inputbody: $@46 prompt inputlist  */
                                                                               {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 653: /* prompt: %empty  */
                    {create_pushstr("?");create_print('s');}
    break;

  case 654: /* prompt: tSTRING  */
            {create_pushstr((yyvsp[0].string));create_print('s');}
    break;

  case 655: /* printintro: %empty  */
                               {create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 656: /* printintro: '#' tSYMBOL  */
                {add_command_with_sym_and_diag(cPUSHDBLSYM,dotify((yyvsp[0].symbol),FALSE),NULL);create_pps(cPUSHSTREAM,0);}
    break;

  case 657: /* printintro: '#' tDIGITS  */
                {create_pushdbl(atoi((yyvsp[0].digits)));create_pps(cPUSHSTREAM,0);}
    break;

  case 658: /* printintro: '#' '(' expression ')'  */
                           {create_pps(cPUSHSTREAM,0);}
    break;

  case 659: /* printintro: tREVERSE  */
             {create_colour(1);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 660: /* printintro: tCOLOUR '(' string_expression ')'  */
                                      {create_colour(2);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 661: /* printintro: tCOLOUR '(' string_expression ',' string_expression ')'  */
                                                            {create_colour(3);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 662: /* printintro: tAT '(' expression ',' expression ')'  */
                                          {add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 663: /* printintro: tREVERSE tAT '(' expression ',' expression ')'  */
                                                   {add_command(cMOVE);create_colour(1);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 664: /* printintro: tCOLOUR '(' string_expression ')' tAT '(' expression ',' expression ')'  */
                                                                            {add_command(cMOVE);create_colour(2);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 665: /* printintro: tCOLOUR '(' string_expression ',' string_expression ')' tAT '(' expression ',' expression ')'  */
                                                                                                  {add_command(cMOVE);create_colour(3);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 666: /* printintro: tAT '(' expression ',' expression ')' tREVERSE  */
                                                   {create_colour(1);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);add_command(cMOVE);}
    break;

  case 667: /* printintro: tAT '(' expression ',' expression ')' tCOLOUR '(' string_expression ')'  */
                                                                            {create_colour(2);add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 668: /* printintro: tAT '(' expression ',' expression ')' tCOLOUR '(' string_expression ',' string_expression ')'  */
                                                                                                  {create_colour(3);add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 671: /* goto_list: symbol_or_lineno  */
                            {create_goto((function_type!=ftNONE)?dotify((yyvsp[0].symbol),TRUE):(yyvsp[0].symbol));add_command(cFINDNOP);}
    break;

  case 672: /* goto_list: goto_list ',' symbol_or_lineno  */
                                   {create_goto((function_type!=ftNONE)?dotify((yyvsp[0].symbol),TRUE):(yyvsp[0].symbol));add_command(cFINDNOP);}
    break;

  case 673: /* gosub_list: symbol_or_lineno  */
                             {create_gosub((function_type!=ftNONE)?dotify((yyvsp[0].symbol),TRUE):(yyvsp[0].symbol));add_command(cFINDNOP);}
    break;

  case 674: /* gosub_list: gosub_list ',' symbol_or_lineno  */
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

