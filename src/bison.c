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
  YYSYMBOL_tLAUNCH = 173,                  /* tLAUNCH  */
  YYSYMBOL_tSHORTCUT = 174,                /* tSHORTCUT  */
  YYSYMBOL_tSOUND = 175,                   /* tSOUND  */
  YYSYMBOL_tMEDIASOUND = 176,              /* tMEDIASOUND  */
  YYSYMBOL_tLOUDNESS = 177,                /* tLOUDNESS  */
  YYSYMBOL_tPLAY = 178,                    /* tPLAY  */
  YYSYMBOL_tSTOP = 179,                    /* tSTOP  */
  YYSYMBOL_tPCWORKSPACES = 180,            /* tPCWORKSPACES  */
  YYSYMBOL_tSIN = 181,                     /* tSIN  */
  YYSYMBOL_tASIN = 182,                    /* tASIN  */
  YYSYMBOL_tCOS = 183,                     /* tCOS  */
  YYSYMBOL_tACOS = 184,                    /* tACOS  */
  YYSYMBOL_tTAN = 185,                     /* tTAN  */
  YYSYMBOL_tATAN = 186,                    /* tATAN  */
  YYSYMBOL_tEXP = 187,                     /* tEXP  */
  YYSYMBOL_tLOG = 188,                     /* tLOG  */
  YYSYMBOL_tSQRT = 189,                    /* tSQRT  */
  YYSYMBOL_tSQR = 190,                     /* tSQR  */
  YYSYMBOL_tMYEOF = 191,                   /* tMYEOF  */
  YYSYMBOL_tABS = 192,                     /* tABS  */
  YYSYMBOL_tSIG = 193,                     /* tSIG  */
  YYSYMBOL_tINT = 194,                     /* tINT  */
  YYSYMBOL_tCEIL = 195,                    /* tCEIL  */
  YYSYMBOL_tFLOOR = 196,                   /* tFLOOR  */
  YYSYMBOL_tFRAC = 197,                    /* tFRAC  */
  YYSYMBOL_tROUND = 198,                   /* tROUND  */
  YYSYMBOL_tMOD = 199,                     /* tMOD  */
  YYSYMBOL_tRAN = 200,                     /* tRAN  */
  YYSYMBOL_tVAL = 201,                     /* tVAL  */
  YYSYMBOL_tLEFT = 202,                    /* tLEFT  */
  YYSYMBOL_tRIGHT = 203,                   /* tRIGHT  */
  YYSYMBOL_tMID = 204,                     /* tMID  */
  YYSYMBOL_tLEN = 205,                     /* tLEN  */
  YYSYMBOL_tMIN = 206,                     /* tMIN  */
  YYSYMBOL_tMAX = 207,                     /* tMAX  */
  YYSYMBOL_tSTR = 208,                     /* tSTR  */
  YYSYMBOL_tINKEY = 209,                   /* tINKEY  */
  YYSYMBOL_tCHR = 210,                     /* tCHR  */
  YYSYMBOL_tASC = 211,                     /* tASC  */
  YYSYMBOL_tHEX = 212,                     /* tHEX  */
  YYSYMBOL_tDEC = 213,                     /* tDEC  */
  YYSYMBOL_tBIN = 214,                     /* tBIN  */
  YYSYMBOL_tUPPER = 215,                   /* tUPPER  */
  YYSYMBOL_tLOWER = 216,                   /* tLOWER  */
  YYSYMBOL_tMOUSEX = 217,                  /* tMOUSEX  */
  YYSYMBOL_tMOUSEY = 218,                  /* tMOUSEY  */
  YYSYMBOL_tMOUSEB = 219,                  /* tMOUSEB  */
  YYSYMBOL_tMOUSEMOD = 220,                /* tMOUSEMOD  */
  YYSYMBOL_tMOUSE = 221,                   /* tMOUSE  */
  YYSYMBOL_tKEYBOARD = 222,                /* tKEYBOARD  */
  YYSYMBOL_tTRIM = 223,                    /* tTRIM  */
  YYSYMBOL_tLTRIM = 224,                   /* tLTRIM  */
  YYSYMBOL_tRTRIM = 225,                   /* tRTRIM  */
  YYSYMBOL_tSTRING2 = 226,                 /* tSTRING2  */
  YYSYMBOL_tREPLACE = 227,                 /* tREPLACE  */
  YYSYMBOL_tSTR_REPLACE = 228,             /* tSTR_REPLACE  */
  YYSYMBOL_tINSTR = 229,                   /* tINSTR  */
  YYSYMBOL_tRINSTR = 230,                  /* tRINSTR  */
  YYSYMBOL_tCHOMP = 231,                   /* tCHOMP  */
  YYSYMBOL_tSYSTEM = 232,                  /* tSYSTEM  */
  YYSYMBOL_tSYSTEM2 = 233,                 /* tSYSTEM2  */
  YYSYMBOL_tPEEK = 234,                    /* tPEEK  */
  YYSYMBOL_tPEEK2 = 235,                   /* tPEEK2  */
  YYSYMBOL_tPOKE = 236,                    /* tPOKE  */
  YYSYMBOL_tFRNFN_CALL = 237,              /* tFRNFN_CALL  */
  YYSYMBOL_tFRNFN_CALL2 = 238,             /* tFRNFN_CALL2  */
  YYSYMBOL_tFRNFN_SIZE = 239,              /* tFRNFN_SIZE  */
  YYSYMBOL_tFRNBF_ALLOC = 240,             /* tFRNBF_ALLOC  */
  YYSYMBOL_tFRNBF_FREE = 241,              /* tFRNBF_FREE  */
  YYSYMBOL_tFRNBF_SIZE = 242,              /* tFRNBF_SIZE  */
  YYSYMBOL_tFRNBF_DUMP = 243,              /* tFRNBF_DUMP  */
  YYSYMBOL_tFRNBF_SET = 244,               /* tFRNBF_SET  */
  YYSYMBOL_tFRNBF_GET = 245,               /* tFRNBF_GET  */
  YYSYMBOL_tFRNBF_GET2 = 246,              /* tFRNBF_GET2  */
  YYSYMBOL_tFRNBF_GET_BUFFER = 247,        /* tFRNBF_GET_BUFFER  */
  YYSYMBOL_tFRNBF_SET_BUFFER = 248,        /* tFRNBF_SET_BUFFER  */
  YYSYMBOL_tDATE = 249,                    /* tDATE  */
  YYSYMBOL_tTIME = 250,                    /* tTIME  */
  YYSYMBOL_tTOKEN = 251,                   /* tTOKEN  */
  YYSYMBOL_tTOKENALT = 252,                /* tTOKENALT  */
  YYSYMBOL_tSPLIT = 253,                   /* tSPLIT  */
  YYSYMBOL_tSPLITALT = 254,                /* tSPLITALT  */
  YYSYMBOL_tGLOB = 255,                    /* tGLOB  */
  YYSYMBOL_tSTART_PROGRAM = 256,           /* tSTART_PROGRAM  */
  YYSYMBOL_tSTART_EXPRESSION = 257,        /* tSTART_EXPRESSION  */
  YYSYMBOL_tSTART_STRING_EXPRESSION = 258, /* tSTART_STRING_EXPRESSION  */
  YYSYMBOL_tSTART_ASSIGNMENT = 259,        /* tSTART_ASSIGNMENT  */
  YYSYMBOL_tSTART_FUNCTION_DEFINITION = 260, /* tSTART_FUNCTION_DEFINITION  */
  YYSYMBOL_tEVAL = 261,                    /* tEVAL  */
  YYSYMBOL_tEVAL2 = 262,                   /* tEVAL2  */
  YYSYMBOL_tARGUMENT = 263,                /* tARGUMENT  */
  YYSYMBOL_264_ = 264,                     /* '-'  */
  YYSYMBOL_265_ = 265,                     /* '+'  */
  YYSYMBOL_266_ = 266,                     /* '*'  */
  YYSYMBOL_267_ = 267,                     /* '/'  */
  YYSYMBOL_UMINUS = 268,                   /* UMINUS  */
  YYSYMBOL_269_ = 269,                     /* ';'  */
  YYSYMBOL_270_ = 270,                     /* ','  */
  YYSYMBOL_271_ = 271,                     /* '('  */
  YYSYMBOL_272_ = 272,                     /* ')'  */
  YYSYMBOL_273_ = 273,                     /* '#'  */
  YYSYMBOL_YYACCEPT = 274,                 /* $accept  */
  YYSYMBOL_program_or_expression = 275,    /* program_or_expression  */
  YYSYMBOL_program = 276,                  /* program  */
  YYSYMBOL_statement_list = 277,           /* statement_list  */
  YYSYMBOL_278_1 = 278,                    /* $@1  */
  YYSYMBOL_279_2 = 279,                    /* $@2  */
  YYSYMBOL_assignment = 280,               /* assignment  */
  YYSYMBOL_statement = 281,                /* statement  */
  YYSYMBOL_282_3 = 282,                    /* $@3  */
  YYSYMBOL_283_4 = 283,                    /* $@4  */
  YYSYMBOL_284_5 = 284,                    /* $@5  */
  YYSYMBOL_285_6 = 285,                    /* $@6  */
  YYSYMBOL_286_7 = 286,                    /* $@7  */
  YYSYMBOL_287_8 = 287,                    /* $@8  */
  YYSYMBOL_clear_fill_clause = 288,        /* clear_fill_clause  */
  YYSYMBOL_string_assignment = 289,        /* string_assignment  */
  YYSYMBOL_to = 290,                       /* to  */
  YYSYMBOL_open_clause = 291,              /* open_clause  */
  YYSYMBOL_seek_clause = 292,              /* seek_clause  */
  YYSYMBOL_string_scalar_or_array = 293,   /* string_scalar_or_array  */
  YYSYMBOL_string_expression = 294,        /* string_expression  */
  YYSYMBOL_string_function = 295,          /* string_function  */
  YYSYMBOL_number_assignment = 296,        /* number_assignment  */
  YYSYMBOL_expression = 297,               /* expression  */
  YYSYMBOL_298_9 = 298,                    /* $@9  */
  YYSYMBOL_299_10 = 299,                   /* $@10  */
  YYSYMBOL_arrayref = 300,                 /* arrayref  */
  YYSYMBOL_string_arrayref = 301,          /* string_arrayref  */
  YYSYMBOL_coordinates = 302,              /* coordinates  */
  YYSYMBOL_function = 303,                 /* function  */
  YYSYMBOL_const = 304,                    /* const  */
  YYSYMBOL_number = 305,                   /* number  */
  YYSYMBOL_symbol_or_lineno = 306,         /* symbol_or_lineno  */
  YYSYMBOL_dimlist = 307,                  /* dimlist  */
  YYSYMBOL_function_or_array = 308,        /* function_or_array  */
  YYSYMBOL_stringfunction_or_array = 309,  /* stringfunction_or_array  */
  YYSYMBOL_call_list = 310,                /* call_list  */
  YYSYMBOL_311_11 = 311,                   /* $@11  */
  YYSYMBOL_calls = 312,                    /* calls  */
  YYSYMBOL_call_item = 313,                /* call_item  */
  YYSYMBOL_function_definition = 314,      /* function_definition  */
  YYSYMBOL_315_12 = 315,                   /* $@12  */
  YYSYMBOL_316_13 = 316,                   /* $@13  */
  YYSYMBOL_317_14 = 317,                   /* $@14  */
  YYSYMBOL_endsub = 318,                   /* endsub  */
  YYSYMBOL_function_name = 319,            /* function_name  */
  YYSYMBOL_export = 320,                   /* export  */
  YYSYMBOL_local_list = 321,               /* local_list  */
  YYSYMBOL_local_item = 322,               /* local_item  */
  YYSYMBOL_static_list = 323,              /* static_list  */
  YYSYMBOL_static_item = 324,              /* static_item  */
  YYSYMBOL_paramlist = 325,                /* paramlist  */
  YYSYMBOL_paramitem = 326,                /* paramitem  */
  YYSYMBOL_for_loop = 327,                 /* for_loop  */
  YYSYMBOL_328_15 = 328,                   /* $@15  */
  YYSYMBOL_329_16 = 329,                   /* $@16  */
  YYSYMBOL_330_17 = 330,                   /* $@17  */
  YYSYMBOL_331_18 = 331,                   /* $@18  */
  YYSYMBOL_next = 332,                     /* next  */
  YYSYMBOL_step_part = 333,                /* step_part  */
  YYSYMBOL_next_symbol = 334,              /* next_symbol  */
  YYSYMBOL_switch_number_or_string = 335,  /* switch_number_or_string  */
  YYSYMBOL_336_19 = 336,                   /* $@19  */
  YYSYMBOL_sep_list = 337,                 /* sep_list  */
  YYSYMBOL_number_or_string = 338,         /* number_or_string  */
  YYSYMBOL_case_list = 339,                /* case_list  */
  YYSYMBOL_340_20 = 340,                   /* $@20  */
  YYSYMBOL_default = 341,                  /* default  */
  YYSYMBOL_342_21 = 342,                   /* $@21  */
  YYSYMBOL_do_loop = 343,                  /* do_loop  */
  YYSYMBOL_344_22 = 344,                   /* $@22  */
  YYSYMBOL_loop = 345,                     /* loop  */
  YYSYMBOL_while_loop = 346,               /* while_loop  */
  YYSYMBOL_347_23 = 347,                   /* $@23  */
  YYSYMBOL_348_24 = 348,                   /* $@24  */
  YYSYMBOL_wend = 349,                     /* wend  */
  YYSYMBOL_repeat_loop = 350,              /* repeat_loop  */
  YYSYMBOL_351_25 = 351,                   /* $@25  */
  YYSYMBOL_until = 352,                    /* until  */
  YYSYMBOL_if_clause = 353,                /* if_clause  */
  YYSYMBOL_354_26 = 354,                   /* $@26  */
  YYSYMBOL_355_27 = 355,                   /* $@27  */
  YYSYMBOL_356_28 = 356,                   /* $@28  */
  YYSYMBOL_357_29 = 357,                   /* $@29  */
  YYSYMBOL_endif = 358,                    /* endif  */
  YYSYMBOL_short_if = 359,                 /* short_if  */
  YYSYMBOL_360_30 = 360,                   /* $@30  */
  YYSYMBOL_end_of_if = 361,                /* end_of_if  */
  YYSYMBOL_else_part = 362,                /* else_part  */
  YYSYMBOL_elsif_part = 363,               /* elsif_part  */
  YYSYMBOL_364_31 = 364,                   /* $@31  */
  YYSYMBOL_365_32 = 365,                   /* $@32  */
  YYSYMBOL_maybe_then = 366,               /* maybe_then  */
  YYSYMBOL_inputlist = 367,                /* inputlist  */
  YYSYMBOL_368_33 = 368,                   /* $@33  */
  YYSYMBOL_input = 369,                    /* input  */
  YYSYMBOL_readlist = 370,                 /* readlist  */
  YYSYMBOL_readitem = 371,                 /* readitem  */
  YYSYMBOL_datalist = 372,                 /* datalist  */
  YYSYMBOL_printlist = 373,                /* printlist  */
  YYSYMBOL_using = 374,                    /* using  */
  YYSYMBOL_inputbody = 375,                /* inputbody  */
  YYSYMBOL_376_34 = 376,                   /* $@34  */
  YYSYMBOL_377_35 = 377,                   /* $@35  */
  YYSYMBOL_378_36 = 378,                   /* $@36  */
  YYSYMBOL_379_37 = 379,                   /* $@37  */
  YYSYMBOL_380_38 = 380,                   /* $@38  */
  YYSYMBOL_381_39 = 381,                   /* $@39  */
  YYSYMBOL_382_40 = 382,                   /* $@40  */
  YYSYMBOL_383_41 = 383,                   /* $@41  */
  YYSYMBOL_384_42 = 384,                   /* $@42  */
  YYSYMBOL_385_43 = 385,                   /* $@43  */
  YYSYMBOL_386_44 = 386,                   /* $@44  */
  YYSYMBOL_387_45 = 387,                   /* $@45  */
  YYSYMBOL_388_46 = 388,                   /* $@46  */
  YYSYMBOL_prompt = 389,                   /* prompt  */
  YYSYMBOL_printintro = 390,               /* printintro  */
  YYSYMBOL_hashed_number = 391,            /* hashed_number  */
  YYSYMBOL_goto_list = 392,                /* goto_list  */
  YYSYMBOL_gosub_list = 393                /* gosub_list  */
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
#define YYFINAL  269
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   17199

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  274
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  120
/* YYNRULES -- Number of rules.  */
#define YYNRULES  676
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  2154

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   519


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
       2,     2,     2,     2,     2,   273,     2,     2,     2,     2,
     271,   272,   266,   265,   270,   264,     2,   267,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,   269,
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
     255,   256,   257,   258,   259,   260,   261,   262,   263,   268
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,   253,   253,   254,   255,   256,   257,   260,   263,   264,
     264,   264,   267,   268,   269,   270,   273,   274,   275,   276,
     277,   278,   279,   280,   281,   282,   283,   284,   285,   286,
     287,   288,   288,   289,   289,   290,   291,   292,   293,   294,
     295,   296,   296,   298,   298,   300,   301,   302,   303,   304,
     305,   306,   307,   308,   309,   310,   310,   311,   311,   312,
     313,   314,   315,   316,   317,   318,   319,   320,   328,   329,
     330,   331,   332,   334,   335,   336,   337,   338,   339,   340,
     341,   342,   343,   344,   345,   346,   347,   348,   349,   350,
     351,   352,   353,   354,   355,   360,   361,   362,   363,   364,
     365,   366,   367,   368,   369,   370,   371,   372,   373,   374,
     375,   376,   377,   378,   379,   380,   381,   382,   383,   384,
     388,   389,   393,   394,   395,   396,   397,   398,   399,   400,
     401,   402,   403,   404,   405,   406,   407,   408,   409,   410,
     411,   412,   413,   414,   415,   416,   417,   418,   419,   420,
     421,   422,   423,   424,   425,   426,   427,   428,   429,   430,
     431,   432,   433,   434,   435,   436,   437,   438,   439,   440,
     441,   442,   443,   444,   445,   446,   447,   448,   452,   453,
     454,   455,   456,   457,   458,   459,   460,   461,   462,   463,
     464,   465,   466,   467,   468,   469,   470,   471,   472,   473,
     474,   475,   476,   477,   478,   479,   480,   481,   482,   483,
     484,   485,   486,   487,   488,   489,   490,   491,   492,   493,
     494,   495,   496,   497,   498,   499,   500,   501,   502,   503,
     504,   505,   506,   507,   508,   509,   510,   511,   512,   513,
     515,   516,   517,   518,   519,   520,   521,   522,   523,   524,
     525,   526,   527,   531,   532,   533,   534,   535,   539,   540,
     541,   542,   543,   544,   547,   548,   551,   552,   553,   554,
     555,   558,   559,   562,   563,   566,   567,   568,   569,   570,
     571,   574,   575,   576,   577,   578,   579,   580,   581,   582,
     583,   584,   585,   586,   587,   588,   589,   590,   591,   592,
     593,   594,   595,   596,   597,   598,   599,   600,   601,   602,
     603,   604,   607,   608,   611,   619,   623,   624,   625,   626,
     627,   628,   629,   630,   631,   632,   636,   641,   642,   643,
     644,   645,   646,   647,   648,   649,   650,   651,   652,   653,
     654,   655,   656,   659,   660,   663,   663,   664,   664,   665,
     666,   667,   668,   669,   670,   671,   672,   673,   674,   675,
     676,   677,   678,   679,   680,   681,   682,   683,   684,   685,
     686,   687,   688,   689,   690,   691,   692,   693,   694,   695,
     696,   699,   702,   705,   708,   709,   710,   711,   712,   713,
     714,   715,   716,   717,   718,   719,   720,   721,   722,   723,
     724,   725,   726,   727,   728,   729,   730,   731,   732,   733,
     734,   735,   736,   737,   738,   739,   740,   741,   742,   743,
     744,   745,   746,   747,   748,   749,   750,   751,   752,   753,
     754,   755,   756,   757,   758,   759,   760,   761,   762,   763,
     764,   765,   766,   767,   768,   769,   770,   771,   772,   773,
     774,   775,   776,   777,   778,   781,   782,   783,   786,   790,
     791,   792,   793,   796,   797,   798,   799,   800,   801,   802,
     803,   804,   805,   806,   807,   808,   809,   810,   811,   812,
     815,   816,   817,   820,   821,   822,   823,   826,   827,   830,
     831,   832,   833,   836,   839,   842,   842,   845,   846,   847,
     850,   851,   854,   855,   858,   854,   863,   864,   867,   868,
     871,   872,   873,   874,   877,   878,   881,   882,   883,   884,
     887,   888,   891,   892,   893,   894,   897,   898,   899,   902,
     903,   904,   905,   908,   909,   914,   929,   908,   934,   935,
     936,   937,   938,   939,   942,   943,   946,   947,   952,   952,
     956,   957,   960,   961,   965,   967,   966,   971,   972,   972,
     976,   976,   982,   983,   984,   985,   986,   987,   991,   992,
     991,   998,   999,  1003,  1003,  1008,  1009,  1010,  1011,  1012,
    1013,  1016,  1017,  1017,  1019,  1016,  1023,  1024,  1025,  1026,
    1027,  1028,  1031,  1031,  1036,  1037,  1040,  1041,  1044,  1046,
    1048,  1045,  1052,  1053,  1056,  1057,  1057,  1060,  1061,  1063,
    1064,  1068,  1069,  1072,  1073,  1075,  1076,  1080,  1081,  1082,
    1083,  1086,  1087,  1088,  1089,  1090,  1093,  1094,  1095,  1098,
    1098,  1099,  1099,  1100,  1100,  1101,  1101,  1102,  1102,  1103,
    1103,  1104,  1104,  1105,  1105,  1106,  1106,  1107,  1107,  1108,
    1108,  1109,  1109,  1110,  1110,  1113,  1114,  1117,  1118,  1119,
    1120,  1121,  1122,  1123,  1124,  1125,  1126,  1127,  1128,  1129,
    1130,  1133,  1134,  1136,  1137,  1140,  1141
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
  "tIMAGE", "tALERT", "tFILEPANEL", "tPOPUPMENU", "tLOCALIZE", "tLAUNCH",
  "tSHORTCUT", "tSOUND", "tMEDIASOUND", "tLOUDNESS", "tPLAY", "tSTOP",
  "tPCWORKSPACES", "tSIN", "tASIN", "tCOS", "tACOS", "tTAN", "tATAN",
  "tEXP", "tLOG", "tSQRT", "tSQR", "tMYEOF", "tABS", "tSIG", "tINT",
  "tCEIL", "tFLOOR", "tFRAC", "tROUND", "tMOD", "tRAN", "tVAL", "tLEFT",
  "tRIGHT", "tMID", "tLEN", "tMIN", "tMAX", "tSTR", "tINKEY", "tCHR",
  "tASC", "tHEX", "tDEC", "tBIN", "tUPPER", "tLOWER", "tMOUSEX", "tMOUSEY",
  "tMOUSEB", "tMOUSEMOD", "tMOUSE", "tKEYBOARD", "tTRIM", "tLTRIM",
  "tRTRIM", "tSTRING2", "tREPLACE", "tSTR_REPLACE", "tINSTR", "tRINSTR",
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

#define YYPACT_NINF (-1686)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-582)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
     374, 14461, 11978, 13842,   123,   285,    50,   -51,   -47, -1686,
   -1686, -1686, -1686, -1686,   149,   149,   149,  8798, -1686, -1686,
   -1686, 13842, -1686, -1686, 13842,    34,    81, -1686, -1686, -1686,
   11978,   -35, -1686, 11978,    36, -1686, 11978, 11978, 11978,   214,
      35,   149,  3916,  2494,  4520,   569, 11978,  7738,  9063,   163,
      18, 11978, -1686,   259, 13842, 13842, 13842,    14,  6943,  1263,
   11978, 11978,  9328,  9593,  8003,  6413, 11978,  7208,  9858, 10123,
   12639, 13842, 13842,   -32,  7473, 10388, 10653, 10918, 11978, 11978,
    6148,  6678,  5618,  5883, 11183, 11448, 12776, 12913, 13050,    -5,
     -48,  8268, 13842, 13182, 13842, 13842,   -67,     6,   110,   -29,
     -13,    -9,    43,    80,  4520, 13842, 13842, 13842, -1686,   189,
   -1686, -1686,    62, -1686, -1686, -1686, -1686,   181,   302, -1686,
     364, -1686, -1686, -1686, -1686, -1686, -1686, -1686, -1686,   125,
     129, -1686, -1686, -1686, -1686,   137,   162,   188,   209, 11978,
     212,   223,   229,   272,   290,   340,   160,   349,   408,   410,
     426,   282,   -46,   430,   -75,    26,   344,   386,   488,    82,
     124,   179,   253,   561,   603,   513,   550,   469, -1686,    92,
   13842, 11978,   539,   622,   617, -1686,   527,   535,   537,   547,
     556,   568,   598,   637,   668,   671,   681,   687,   699,   709,
     710,   736,   737,   738,   739,   753,   756,   765,   766,   767,
     772,   775,   784,   785,   797,   803,   806,   807,   809,   813,
     815,   816,   826,   827,   828,   843,   600,   645,   867,   868,
     877,   878,   879,   881,   888,   900,   921,   924,   930,   932,
     945,   946,   955,   956,   967,   968,   979,   987,   989,   993,
     995,   997,  1001,  1003,  1011,  1017,  1023,  1024,  1030, 11978,
   11978,   551, -1686,   565, -1686, -1686, -1686, -1686,   606,   679,
     715,   776,   799, 13842,   -30,   810,   181,   302,   854, -1686,
   11978, -1686, 13842, -1686,   974, 11978, 14227, -1686, -1686, -1686,
   -1686, -1686,   287,   105,   355,   463,   761, -1686, 11978, -1686,
     761, -1686, -1686, 11978, 14227,   402,  1031,   986,  1037,     3,
   11978,   -12,   551,  2047,  1038,  1039,   862,  2047,   551,   478,
     551,  1633,  1040,  1041,   876, -1686, -1686,   237,   237, -1686,
   -1686,   903, -1686,  8533, 13842, 11978,    59,  2047,   950,   160,
   -1686, -1686, -1686,   959, 11978, 13842, 13842, 13842, 13842,  3684,
   -1686, 11978, -1686,     7, 13842,   978, -1686, -1686, 11978, 11713,
   -1686, -1686,  2047, -1686, -1686,   761,     5,     5, -1686, 13842,
   13842, 13842,     7, 11978, 11978, 11978, 11978, 11978, 11978, 11978,
   13842, 13842, 11978, 11978, 11978, 11978, 11978,     7,     7, 13842,
    1006, 13842,  1054, 13842, 13842,     7, 13842, 13842, 13842, 13842,
       7,  1055, 13842, 13842, 13842,     7, 13842,     7, 13842,  1064,
   13842,   109,   435,   490, 13842, 13842, 13842, 13842, 13842,     7,
   13842,     7, 13842,     7, 13842,     7,     7,     7, 13842, 13842,
   13842, 13842, 13842,     7, 13842, 13842, 13842, 13842,     7, 13842,
   13842, 13842, 13842, 13842, 13842, 13842,     7, 13842, 13842, 13842,
   13314, 13842, 13842,     7, 13842,  1075, 13842,  1078, 13842,   570,
   13842,   583, 13842,   618, 13842, 13842, 13842, 13842, 13842,  3792,
     619, -1686,   761,   761,   627, 11978, 11978, 11978, 11978,  1071,
    1071,  1071,  4808, 13842,    24,  1092,   761,   741,   755, -1686,
    1148, 11978, 11978, 11978, 11978, 13842, -1686, -1686, -1686, 11978,
   11978,   988, 11978, 11978, 11978, 11978,  4249,  4520, 13842, -1686,
     522,   522, 11978, 11978, 13842, 13842, 11978, 13842, 13842, 13842,
   13842, 13842, 13842, 13842, 13842, 13842, 13842, 13842, 13842, 13842,
   13842, 13842, 13842, 13842, 13842, 13446, 13842, 13842, 13842,  1097,
   -1686, 13842,  1098,  1104,   801,  1106, 13842, 13842, -1686, 11978,
   11978, 11978, 11978, 11978, 11978, 11978, 11978, 11978, 11978,  4520,
   11978, 11978, 11978, 11978, 11978, 11978, 11978, 11978,  5078, 13842,
   13842, 13842, 13842, 13842, 11978, 11978, 11978,  5348, 11978, 13842,
   11978, 13842, 11978, 13842, 13842,   697, 12231, 12360, 12489, 13842,
   13842, 13842, 13842, 13842, 11978, 13842, 13842, 13842, 13842, 13842,
   13842, 13842,  4520, 13842, -1686, -1686, 13842, 11978, 13842, 13842,
   13842, 13842, 13842,   864,  1132, 13842,  1071, 13842,  1071, 13842,
   13842, 13842,  1301,   127,  1243, 13842, 13842, 13842, 13842, 13842,
   13842, 13842, 13842, -1686, -1686, -1686, 11978, 11978, 11978, 11978,
   11978, 11978, 11978, 11978, 11978, 11978, 11978, 11978,  -185, -1686,
   -1686, -1686,  2047,  1138,   761,  1140,  1327,  2047,   773, -1686,
   -1686, -1686, -1686,  1147,  1149,  1144, -1686,  1157,  1164,  1172,
   -1686,   551,  2047,  1174, -1686,   551,  2047,  1416,  1139,  1415,
   14227, 11978,  1196, 13842, -1686, -1686, 11978,   551,    88,   295,
    1197,  1413,  1209,     8, -1686,  1471, -1686, -1686,   587, 11978,
   11978, -1686, -1686,   214, -1686, -1686,    51, 14079,   761,  2047,
     256, 13578, 11978,     7,   761,   761,   761,   802, 11978, -1686,
     -12, -1686, -1686, 11978,   805, 13842, -1686, 11978,     7, 11978,
   11978,   761,   761,   836, 11978,  1220,     7,  1221,     7,  1244,
       7,     7,   840,   761,  1250,  1252,     7,     7, 14375, 11978,
   11978,   847, 13842,   848, 13842,   761,   851, 11978,   858,   761,
     859,   861, 11978, 13842,   865,   875,   898, 11978,   902, 11978,
     904, 13842,   905, 11978, 13842, 13842,   916,   920,   934,   940,
     948, 11978,   949, 11978,   975, 11978,   981, 11978, 11978, 11978,
     761,   991,   992,   761,  1005, 11978,   761,  1027,  1056,  1057,
   11978,   761,  1058,  1079,   761,  1082,  1093,  1094, 11978,  1101,
     761,  1107, 13842,  1119,  1122,  1126, 11978,  1129, 13842,  1130,
   13842,  1136, 13842,  1143, 13842,  1146, 13842,   761,  1166,  1167,
    1169,   761, 11978, 13842, 13842,  2047,  2047,  2047,  2047,  1268,
    1253,  1256,  1267, -1686,  1266,    11, 11978, 11978, 11978, 11978,
   -1686,  1270,     7,     7,  2047,   761,   649,  1278,  1288, 14609,
   14690,  1402, 14814, 14837, 14874,  1300,   274,  1305,  1311,  1173,
    1325,  1331,  1342,  1343,  1306,  1322,     7, 14895,  1176,  1180,
   14910,    47,   761,   761,   761,   761,   761,  1183,   761,   761,
     761,  1187,   761,   761,  1190,   761,   761,  1217,   761, 13842,
     761,  1218,   761,  1219, 13842,   185, 13842, 13842, 13842, 13842,
    1235,   761,  1422,  1472,  1801,  1868,  1985,   707,  2125,   912,
    2150,  2307,  1353,  2362,  2736,  2773,  2884,  2947,  2983,  3040,
   14925, -1686,  3103,   216,  1241,  1247,  1248,   329, 14940, 14955,
     141,   958, -1686,  3127,  3161,   338,  3196,   -15,  3268,   387,
     390, -1686,   391, -1686,   406, -1686,   446, -1686,   458,   761,
     761,   484,   492,   494, 14970,  1251,  1264,  1286,  1287,   520,
     521,   523,   231,  1362,    23,  1364,  1376,   525,  3345,   529,
     199,  1293,  1294,  1296, -1686, -1686,  1297,   -86,  1303,   -38,
    1304,   531,   554, -1686, -1686,   761,   761,   761,   761,   761,
     761,   761, -1686, 11978, 11978,  1160,    97,   942,   455,   460,
      64,   -57, -1686,   -61,   -61,  1301,  1301, -1686, -1686, -1686,
   14227, -1686, -1686, 11978, -1686, -1686, -1686, -1686,   149,   149,
   -1686, -1686,   355, -1686, -1686,   463, 11978, -1686,  1616, -1686,
   -1686, -1686, -1686, -1686, -1686, -1686, -1686,   724, 14985, 11978,
     219,  3412, 13974, -1686, -1686, 11978, 11978,  1389, 13842, -1686,
   -1686, 11978, -1686,   771,  1391,  1409,  1390,  1411, 15000, 15019,
    1418,  1419, -1686, -1686, -1686, 11978,  1434,  1594, -1686,  1314,
   15042, 11978, 13842,  2047, -1686, -1686, 13842,  1317, -1686, 11978,
   15057, 15079, 13842,  1423, 13842, 11978, 11978, 11978, 13842, 11978,
   11978, 11978, 11978, 11978, 11978, 11978, 11978,  1429,  1430, 11978,
    1320, 11978,  1321, 11978,  1431, 13842, 13842, 13842,  1432,  1324,
   13842, 13842, 11978,  1454, 13842,  1455, 11978,  1328, 13842, 15205,
     761,   761, 13842, 13842, 11978, 13842, 11978,  1457, 13842,  1461,
   13842,  1463, 11978,  1470,  1473,  1480, 11978, 11978, 11978,  1482,
   13842, 11978, 11978,  1490, 13842, 11978, 13842, 13842, 11978,  1498,
   13842, 11978,  1330, 11978, 13842, 11978,  1511, 13842,  1334, 11978,
    1338, 11978,  1340, 13842,  1341, 13842,  1347, 13842, 13842, 13842,
   15224,  1348,  1356, -1686, 11978, 11978, 11978, -1686, -1686,   551,
    2047,   551,  2047, 15262, 15284, 14227, 11978, 11978, 11978, -1686,
   -1686, -1686, -1686, -1686, 11978, 11978, -1686, 11978, 11978, 11978,
   -1686, 13842, -1686, 13710, -1686, 13842,  1512,  1536, -1686, -1686,
   11978, 11978, 11978, 11978, 13842, 13842, 11978, -1686, 13842, 11978,
   11978, 11978,   761, 11978, 13842,   572, -1686,  1357,  1358,  1359,
    1382, 11978, -1686, -1686, -1686, -1686, -1686, 11978, -1686, -1686,
   11978, -1686, -1686, -1686, -1686, -1686, -1686, -1686, -1686, -1686,
   -1686, -1686, 11978, -1686, -1686, 11978, 11978, 11978, -1686, 11978,
   11978, -1686, 13842, -1686, -1686, -1686, -1686, -1686, 11978, -1686,
   -1686, -1686, -1686, -1686, -1686, -1686, -1686, -1686, -1686, -1686,
   13842, 13842, 13842, 13842, 13842, -1686, -1686, -1686, -1686, -1686,
   13842, -1686, -1686, -1686, -1686, -1686, -1686, 11978, -1686, 11978,
   11978, 11978,  1678, 13842, -1686,  1678, 13842, -1686, 13842, -1686,
   -1686,   988,  1569, 11978,    65,  2047, -1686,  1553, -1686,  1554,
    1577,  1597, -1686,  1598,  1609, -1686, -1686, -1686,   812, 14227,
   -1686, -1686, -1686, 11978, 15299, 13842,  1767, -1686, 13842,   761,
     551,    88, 15314, 11978,   227,   771,   771,  3436,  1555,  1588,
   -1686,  1592, -1686, -1686, -1686, -1686, 11978, 11978, -1686, -1686,
   15329,  4520,  4520, 13842, 13842,  1613,  1384,   761, 13842, -1686,
   11978, 11978,  1385, 13842,   761,  1622, 15344,     7,  1386,  1624,
       7,   551, 15359, 15374, 15389,     7,  1625, 15410, 13842, 13842,
    2047, 13842,  2047, 13842,   551,  2047, 13842,  1392,   761,   761,
   13842, 13842,  1405,  1406,   117,  2047, 13842,  1407, 13842,  2047,
   13842,  1408, 13842,  1446,  1447,  2047,   761,  2047, 13842,  1449,
   13842,  1450, 13842,  2047, 13842, 13842, 13842,   551, 15429,   551,
    2047,  2047, 13842,   761,  2047,  2047, 13842,  1456,   155,  2047,
     761,   761,  2047, 13842,  1458, 15444, 11978,  2047,  1476,  2047,
   13842,   761, 13842, 15467, 13842,   573, 15594, 13842,  1477, 13842,
    1484, 13842,   761,  1488,  1491, 13842, 13842, 13842,  1638,  3498,
    3617,   977, 13842, 13842, -1686,  2047,     7, -1686,  1666,  3650,
    3743,  3768,  4542,  4830,   584,  1650,   275,   761, -1686, -1686,
    5100,  5370,  1654,     1,   761,  1494, 15615,   761,  2047,  2047,
    2047, 15649,   761, -1686, 13842, 13842, 13842, 13842,  2047,  7230,
    7495,  7760,  8290,  8555,  1019,  8820,  9085,   297,  9350,   585,
    1497,  1501,   434,   438,   601,  9615, 15672, 15687,  9880,    12,
     609,   103,   610,   615,    44, -1686, -1686, -1686,   149,   149,
   -1686, -1686, -1686, -1686, 11978,  1825,  1896,  1893, 10145, 11978,
     638,  1690,   444, -1686, 11978, 15702, 13842,  1905, -1686, -1686,
   -1686, -1686, -1686, -1686,  1695,  1717,  2047,  2047, 13842, -1686,
   -1686,   761,   761, 13842, 11978,  1507, 15717,  2047, 11978,  1509,
   13842, 13842, 11978, 13842, 13842, 11978, 11978, 11978, 11978, 11978,
   11978, 13842,   761,  1510,  1518,  1520,  1522, 11978,  1531,  1533,
   13842, 11978, 11978,  1534, 13842,  1535,  1537, 11978,   761, 11978,
   11978,  1545, 13842,  1551, 11978,  1552,  1567,  1573,  1574, 13842,
    1575,  1576, 11978, 13842,  1583, 11978, 11978,  2047, 11978,  1586,
    1587, 11978,   761, 13842, 13842,  1590, 11978,  1593, 13842,  1596,
   13842, 13842,   761,   761,   761, -1686,  1912,  1922, 11978,  1924,
    1614,   761, 11978,   866, -1686, -1686, -1686, -1686, -1686, -1686,
   -1686, 13842, -1686, -1686, -1686, -1686, 11978, 13842, 13842, 11978,
     662,   664,  1617,   761, -1686, -1686, -1686, -1686, -1686, 11978,
   -1686, -1686, -1686, 13842, -1686, -1686, -1686, 13842, 13842, 11978,
   -1686, 11978, -1686, -1686, -1686, 13842, 11978, -1686, 13842, -1686,
   -1686, 13842, -1686, -1686, -1686, 11978, -1686, -1686, -1686, -1686,
   -1686,  1953,   856, 10410,  1944, 11978, 13842, 10675, 11978,   673,
    1732,  1471,   771,  1733,  1736,   771, -1686, -1686,   761,  1620,
     551, 15732, 13842, 13842,  2047, 13842,   761,   761,  1734,   761,
     761,     7, 15747, 15762, 15777,     7, 15799,  1631, 13842, 11978,
   11978, 13842, 15820, 11978, 13842,   761, 15835,  2047, 13842,  1637,
   13842, 11978, 15854, 15982,   551,  2047, 13842,   761, 13842, 16004,
   11978, 11978, 13842, 13842,   761, 11978, 13842,   620,  2047,   761,
   11978, 16040, 16059, 16074, 11978, 13842, 16089,  1639,   761, 13842,
     661, 16104, 13842,  1641, 13842,  1643,   761, 13842, 13842, 10940,
   13842, 11978, -1686,  1741,  1742,   142, -1686,   676, 16119,   761,
    1647,  2047, -1686, -1686, 13842, 11205,   685,   688,   725, 11470,
   11735,   726, 12000,   727,   728,    73, 14227, 14695, 11978,  1967,
   -1686,  1744, -1686,  1745, 16134,   729,   894, 12224,  1959, 11978,
     771, -1686, -1686, -1686, -1686, 13842, 11978,   761,   761,   761,
   13842, 11978, 11978, 13842, 11978, 11978, 11978, 13842,  1649, 16149,
   16164,  1651, 11978, 16187,  1653, 11978,  1655, 11978,  1663, 16209,
   11978, 11978,  1665,  1685, 11978, 16224, 16245,   761,   761, 16369,
    1688, 11978, 16392, 11978, 11978, 11978, 16429,  1689, 11978, 13842,
     761, 13842, 13842,  1692, 11978,  1704, 13842,   761,   761,  1943,
     761,  2047,  1747,  1748,   866, -1686, -1686, 11978, 13842,   761,
   -1686, -1686, -1686, -1686, -1686, -1686, -1686, -1686, -1686, -1686,
   11978, -1686,  1893,  1983,   612, 14227, -1686, 13842, 11978, 11978,
   -1686, -1686,  1752,  1471, -1686,  1753,  1471, 16450, -1686,   761,
    2047,   761,  1757, 16465,   761, 16480,  1758, 16495,  1705, 13842,
   13842, 13842, 13842, 16510, 13842, 13842, 16525, 11978,  2047, 13842,
   11978,  2047, 16540, 13842, 11978,  2047, 11978, 13842, 13842, 13842,
    2047, 13842, 16555, 16574, 16597, 13842, 13842,  2047,   761,  1706,
     761, 13842,   891, 16612, 13842,   761, 13842, -1686, -1686, -1686,
   14227, 12247,   761,  2047, 14227, -1686, -1686,  1893,  1249,   481,
   16634, 12269,  1471, 13842,   771,  1471, 11978,   771, 11978, 13842,
   13842, 11978, 13842, 13842, 13842,   761,   761,   761,  1712, 11978,
     761,   761, 11978, 16760,  1714, 16779, 11978,   761, 16817, 16839,
     761,   761,   761,   761, 11978, 13842, 11978,  1715,   761, 13842,
     761, 13842, 13842,  1721,   761,    98, -1686,  1893, 14227, -1686,
   -1686, -1686, -1686, -1686, -1686, -1686, 13842, -1686, 11978, -1686,
     771,   482, -1686,   771, 16854, -1686, 12353,   761,   761, 16869,
     761,   761,   761, 13842,  2047,  2047, 11978, 13842, 11978,  2047,
   13842, 13842,  2047,   761, 16884, 13842,   761,  1723,   761, 13842,
   -1686, -1686, -1686,  1255,  1893,   730, 12699, -1686, 13842, -1686,
   -1686, 11978, -1686, 13842,   761, 16899,   761, 16914,   761,   761,
   11978,   761, 13842,   761, -1686, -1686, -1686, -1686, -1686, -1686,
    2018,  1953, -1686, -1686,   731,  1471, 14351,  1471,   761, 13842,
   13842, 16929,   761, -1686, -1686, -1686, -1686,   771, -1686,   771,
    1725,   761, 13842,  1471, -1686,  1471, -1686, 13842,   761,   771,
     771,   761, -1686, -1686
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int16 yydefact[] =
{
       0,   253,     0,     0,     0,   510,     0,     0,     0,   247,
     533,   568,   573,    18,     0,     0,     0,     0,    31,    33,
     511,     0,   495,   495,     0,   512,    25,    27,   548,   560,
       0,   657,    55,    67,     0,   244,   245,     0,     0,     0,
       0,    65,     0,     0,     0,     0,     0,     0,     0,   254,
     255,     0,   235,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   122,     0,     0,     0,     0,     0,     0,
       0,     0,   236,     0,     0,     0,     0,     0,     2,     9,
      17,     8,     0,    12,    46,    48,    14,    29,    30,    28,
       0,    20,    21,    24,    23,    22,    35,    36,   483,   365,
     275,   484,   485,   486,   278,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   326,     0,
       0,     0,     0,     0,     0,   462,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   289,     0,     0,     0,     0,     0,
       0,     0,   425,   428,   431,   434,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     307,   309,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   276,     0,   379,   359,   364,   277,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     1,
       0,   495,     0,   495,     0,     0,    16,   488,   487,    37,
      38,    45,     0,     0,     0,     0,    19,    50,   497,    51,
      49,   513,    26,     0,    16,   592,     0,   661,     0,     0,
     621,   653,    69,    68,     0,     0,    70,   246,    60,     0,
      62,     0,   613,   615,    63,   611,   617,     0,     0,   618,
     480,    64,    66,     0,   231,     0,     0,   672,     0,    92,
     233,    86,    47,     0,     0,     0,     0,     0,     0,     0,
      74,     0,    57,    79,     0,     0,    94,    93,     0,     0,
     256,   257,   234,    13,    15,   248,     0,     0,    85,     0,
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
       0,   124,   123,   125,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   249,     0,     0,     7,
       0,     0,     0,     0,     0,     0,   502,   495,   495,     0,
       0,   349,     0,     0,     0,     0,     0,     0,     0,   455,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     325,     0,     0,     0,     0,     0,     0,     0,   461,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   495,   495,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   371,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     3,   347,   345,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     4,
       5,     6,   343,     0,   258,     0,     0,   569,     9,    39,
      40,    41,    43,   516,   517,    32,   514,   522,   523,    34,
     520,   500,   501,   496,   498,   553,   552,     0,     9,     0,
      16,     0,     0,     0,   658,   659,     0,   624,   626,    52,
       0,     0,     0,     0,    56,   655,   495,   495,     0,     0,
       0,   495,   495,     0,   482,   481,     0,     0,   232,   671,
       0,     0,     0,     0,    96,    73,   100,     0,     0,    78,
     653,   265,   264,     0,     0,     0,    75,     0,    81,     0,
       0,   102,   103,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   118,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   142,     0,     0,     0,   146,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     184,     0,     0,   185,     0,     0,   190,     0,     0,     0,
       0,   199,     0,     0,   202,     0,     0,     0,     0,     0,
     209,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   224,     0,     0,
       0,   229,     0,     0,     0,   128,   127,   129,   130,   273,
       0,     0,     0,   237,     0,     0,     0,     0,     0,     0,
      10,     0,     0,     0,   344,   263,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   312,   316,   313,   317,   475,     0,   474,   464,
     463,     0,   466,   465,     0,   468,   467,     0,   471,     0,
     469,     0,   322,     0,     0,     0,     0,     0,     0,     0,
       0,   460,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   405,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   290,     0,     0,     0,     0,     0,     0,     0,
       0,   426,     0,   429,     0,   432,     0,   435,     0,   327,
     328,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   308,   310,     0,     0,     0,     0,
       0,     0,     0,   280,   380,   374,   376,   378,   375,   377,
     372,   373,   279,     0,     0,   352,   354,   356,   353,   355,
     350,   351,   370,   367,   366,   368,   369,   493,   494,   534,
      16,   580,   578,     0,   579,   575,   577,   574,     0,     0,
     495,   495,     0,   495,   495,     0,     0,   550,   554,   567,
     565,   566,   563,   562,   564,   561,   582,     9,     0,     0,
       0,     0,     0,   622,    53,    54,     0,     0,     0,   629,
     631,     0,   656,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   612,   619,   620,     0,     0,     0,   268,   267,
     271,     0,     0,   383,    58,    76,     0,    89,    80,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     120,   164,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   495,     0,     0,     0,   238,   239,   240,
     241,   242,   243,     0,     0,    16,     0,     0,     0,   508,
     509,   503,   447,   339,     0,     0,   438,     0,     0,     0,
     448,     0,   449,     0,   442,     0,     0,     0,   360,   361,
       0,     0,     0,     0,     0,     0,     0,   479,     0,     0,
       0,     0,   470,     0,     0,     0,   323,     0,     0,     0,
       0,     0,   384,   385,   386,   387,   388,     0,   389,   391,
       0,   392,   394,   395,   357,   401,   402,   396,   398,   399,
     400,   397,     0,   404,   409,     0,     0,     0,   408,     0,
       0,   288,     0,   285,   291,   292,   410,   337,     0,   411,
     338,   293,   294,   424,   427,   430,   433,   297,   295,   296,
       0,     0,     0,     0,     0,   301,   417,   302,   423,   422,
       0,   311,   418,   303,   419,   304,   421,     0,   305,     0,
       0,     0,     0,     0,   332,     0,     0,   334,     0,   454,
     342,   348,   346,     0,     9,   576,   673,    42,   675,    44,
       0,     0,   515,     0,     0,   521,   499,   551,   557,    16,
     594,   595,   593,     0,     0,     0,   662,   660,     0,   627,
     625,   626,     0,     0,     0,     0,     0,     0,   607,   609,
     654,   604,   489,   491,   495,   495,     0,     0,   614,   616,
      71,     0,     0,     0,     0,     0,    97,   137,     0,    77,
       0,     0,     0,     0,   108,     0,     0,     0,     0,     0,
       0,   105,     0,     0,     0,     0,     0,     0,     0,     0,
     133,     0,   135,     0,   140,   141,     0,     0,   145,   144,
       0,     0,     0,     0,     0,   153,     0,     0,     0,   160,
       0,     0,     0,     0,     0,   167,   166,   168,     0,     0,
       0,     0,     0,   175,     0,     0,     0,   179,     0,   181,
     182,   183,     0,   187,   189,   188,     0,   192,   195,   196,
     200,   201,   198,     0,     0,     0,     0,   206,     0,   208,
       0,   212,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   226,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,    11,    87,     0,    91,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   456,   381,   382,
       0,     0,     0,     0,   457,   476,     0,   473,   318,   319,
     320,     0,   472,   324,     0,     0,     0,     0,   459,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   572,   571,   570,     0,     0,
     518,   519,   524,   525,     0,     0,     0,   583,     0,     0,
       0,     0,     0,   623,     0,     0,     0,   643,   630,   632,
     633,   495,   495,   605,     0,     0,    59,    61,     0,   269,
     270,   266,   272,     0,     0,    90,    83,    84,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   119,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   154,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   207,     0,     0,
       0,     0,   213,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   227,   121,   126,   274,     0,     0,     0,     0,
     251,   252,     0,   526,   436,   437,   439,   440,   441,   450,
     451,     0,   452,   362,   363,   335,     0,     0,     0,     0,
       0,     0,     0,   314,   390,   393,   403,   281,   282,     0,
     284,   406,   407,     0,   286,   412,   298,     0,     0,     0,
     413,     0,   415,   330,   306,     0,     0,   341,     0,   444,
     331,     0,   446,   333,   358,     0,   674,   676,   555,   558,
     549,   598,   664,     0,   663,     0,     0,     0,     0,     0,
       0,   655,     0,     0,     0,     0,   490,   492,    72,     0,
      98,     0,     0,     0,   104,     0,   109,   112,     0,   107,
     110,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   150,     0,   151,     0,     0,
       0,     0,   155,     0,   161,   162,     0,   170,     0,   172,
       0,     0,     0,     0,   180,     0,     0,     0,   194,   197,
       0,     0,     0,     0,     0,     0,     0,     0,   216,     0,
       0,     0,     0,     0,     0,     0,   228,     0,     0,     0,
       0,     0,    88,   529,   530,     0,   527,     0,     0,   477,
       0,   321,   458,   329,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   544,    16,   253,     0,   596,
     668,     0,   665,     0,     0,     0,   635,     0,   645,     0,
       0,   634,   608,   610,   606,     0,     0,   136,    82,   101,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   176,   177,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     215,     0,     0,     0,     0,     0,     0,   261,   262,     0,
     260,   250,     0,     0,     0,   504,   453,     0,     0,   315,
     283,   287,   299,   300,   414,   416,   420,   340,   443,   445,
       0,   535,   556,     9,   602,    16,   584,     0,     0,     0,
     628,   647,     0,   655,   637,     0,   655,     0,   644,    95,
      99,   116,     0,     0,   113,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   158,     0,
       0,   156,     0,     0,     0,   173,     0,     0,     0,     0,
     193,     0,     0,     0,     0,     0,     0,   214,   217,     0,
     219,     0,     0,     0,     0,   225,     0,   531,   532,   528,
      16,     0,   478,   545,    16,   603,   599,   597,     0,     0,
       0,     0,   655,     0,     0,   655,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   131,   132,   134,     0,     0,
     143,   138,     0,     0,     0,     0,     0,   165,     0,     0,
     174,   178,   186,   191,     0,     0,     0,     0,   211,     0,
     218,     0,     0,     0,   259,     9,   336,   536,    16,   591,
     588,   589,   590,   586,   587,   585,     0,   669,     0,   666,
       0,     0,   636,     0,     0,   646,     0,   115,   106,     0,
     117,   111,   230,     0,   147,   152,     0,     0,     0,   163,
       0,     0,   210,   205,     0,     0,   220,     0,   223,     0,
     507,   506,   505,     0,   600,     0,     0,   648,     0,   649,
     638,     0,   639,     0,   139,     0,   157,     0,   169,   171,
       0,   203,     0,   221,   539,   541,   542,   543,   538,   540,
     546,   598,   670,   667,     0,   655,     0,   655,   114,     0,
       0,     0,   222,   547,   537,   601,   651,     0,   641,     0,
     148,   159,     0,   655,   650,   655,   640,     0,   204,     0,
       0,   149,   652,   642
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
   -1686, -1686, -1686,  -272, -1686, -1686,  2025,   845, -1686, -1686,
   -1686, -1686, -1686, -1686, -1686,  1978,  1751, -1686, -1686,  -365,
      -3, -1686,  1980,  1776, -1686, -1686,  1539,  -490,  3216, -1686,
    1339,   -31,   -14, -1686,     2,     4,   173, -1686, -1686,  1008,
    2032, -1686, -1686, -1686, -1686, -1686, -1686, -1686,  1020, -1686,
    1016, -1686,   139, -1686, -1686, -1686, -1686, -1686, -1686, -1686,
   -1686, -1686, -1686, -1686,   500, -1686, -1686, -1686, -1686, -1686,
   -1686, -1686, -1686, -1686, -1686, -1686, -1686, -1686, -1686, -1686,
   -1686, -1686, -1686, -1686, -1686, -1686, -1686, -1686, -1686,   -76,
   -1686, -1686, -1686, -1235, -1686, -1686, -1686,  1354, -1686, -1686,
     713,  1361, -1686, -1686, -1686, -1686, -1686, -1686, -1686, -1686,
   -1686, -1686, -1686, -1686, -1686, -1685, -1686,   -11, -1686, -1686
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
       0,     6,   108,   109,   480,  1185,   110,   111,   284,   285,
    1018,  1019,   301,   710,   112,   113,   713,   114,   115,   830,
     251,   252,   116,   339,   994,   993,   862,   863,   340,   254,
     319,   255,   279,   306,   256,   257,   287,   288,   663,   664,
     119,   846,  1478,  1990,  2092,  1191,   120,   655,   656,   659,
     660,  1805,  1806,   121,   274,  1313,  1994,  2093,  2120,  1921,
    2134,   122,   293,  1028,   667,  1328,  1826,  1546,  1827,   123,
     294,  1035,   124,   275,  1010,  1537,   125,   276,  1017,   126,
     669,  1329,  1711,  1998,  2055,   127,   670,  1332,  1926,  1829,
    2048,  2121,  1996,  1350,  1725,  1351,   314,   315,   321,   679,
    1043,   684,  1345,  1346,  1722,  1933,  2005,  2127,  2145,  1721,
    1936,  2002,  2125,  2143,   685,  1053,   300,   328,  1317,  1319
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
     264,   280,   281,   117,   648,   118,   266,   674,   267,   320,
     675,   865,  1049,   711,   639,  1050,   633,   711,   286,   711,
     633,   290,   668,   296,   270,   297,   298,   322,   272,   404,
     302,   465,   332,   333,   308,   310,  1840,   508,   128,   326,
     304,   305,   131,   132,   133,   316,   680,   455,   681,   682,
     269,   355,   356,   357,   128,   266,  1705,   267,   131,   132,
     133,  1063,   291,   456,   624,   625,   505,   401,   402,   403,
     700,   626,   627,   628,   629,   630,   631,   632,   633,   405,
     622,  1535,   509,   449,   451,   453,  1920,   983,   292,   460,
     462,   463,   464,   475,   615,   616,   617,   618,   619,   620,
     621,   474,   476,   477,   478,   831,   832,   624,   625,  1536,
    1558,  1559,   466,   351,   626,   627,   628,   629,   630,   631,
     632,   633,   506,  2090,   358,   651,   652,     7,     8,   615,
     616,   617,   618,   619,   620,   621,   624,   625,   510,  1042,
     632,   633,  2091,   626,   627,   628,   629,   630,   631,   632,
     633,   624,   625,   277,   481,   482,   278,   454,   626,   627,
     628,   629,   630,   631,   632,   633,   483,   534,   624,   625,
     629,   630,   631,   632,   633,   626,   627,   628,   629,   630,
     631,   632,   633,   511,  1303,   467,  1304,   615,   616,   617,
     618,   619,   620,   621,   515,   516,   289,   615,   616,   617,
     618,   619,   620,   621,   532,   636,   637,   634,   635,   636,
     637,   615,   616,   617,   618,   619,   620,   621,   312,   313,
     271,   468,   346,    53,   273,   615,   616,   617,   618,   619,
     620,   621,  1306,   479,  1307,   622,   518,   519,   299,   517,
     128,   977,   469,   979,   131,   132,   133,   613,  2004,   533,
     622,  2007,   347,   348,   349,  1268,   484,  1269,   470,   350,
     638,   683,   471,     7,     8,   634,   635,   636,   637,   644,
     622,   712,   498,   499,   676,   712,   622,   712,   117,  1051,
     118,   520,  1698,  1178,  1699,   661,   694,   695,   622,   622,
     665,   521,   522,  1290,   836,  1291,   117,   677,   118,   317,
     318,   615,   616,   617,   618,   619,   620,   621,   634,   635,
     636,   637,   622,    20,   472,   317,   318,  2060,    25,  1217,
    2063,   698,   649,   650,   622,    99,   100,   101,   634,   635,
     636,   637,   704,   705,   706,   707,   523,   634,   635,   636,
     637,   714,  1066,  1067,   615,   616,   617,   618,   619,   620,
     621,   473,   634,   635,   636,   637,   721,   722,   723,   653,
     654,   634,   635,   636,   637,   524,   525,   732,   733,   634,
     635,   636,   637,  1701,   622,  1702,   741,   485,   743,   763,
     745,   746,   622,   748,   749,   750,   751,  1602,   486,   754,
     755,   756,   622,   758,   504,   760,   271,   762,  1037,   983,
     273,   766,   767,   768,   769,   770,   622,   772,   487,   774,
     526,   776,  1904,  1261,  1905,   780,   781,   782,   783,   784,
     622,   786,   787,   788,   789,  1623,   791,   792,   793,   794,
     795,   796,   797,   488,   799,   800,   801,   803,   804,   805,
    2137,   807,  2139,   809,   643,   811,   645,   813,  -581,   815,
     622,   817,   818,   819,   820,   821,   512,  1226,  2149,   489,
    2150,    99,   100,   101,   622,   624,   625,   657,   658,  1297,
     835,  1298,   626,   627,   628,   629,   630,   631,   632,   633,
     490,   622,   845,   492,   622,   857,   858,  1841,  1254,  1335,
    1844,  1336,   622,   856,   493,   859,   622,  1556,   513,  1557,
     494,   868,   869,  1288,   871,   872,   873,   874,   875,   876,
     877,   878,   879,   880,   881,   882,   883,   884,   885,   886,
     887,   888,   890,   891,   892,   893,   860,   861,   895,   630,
     631,   632,   633,   900,   901,   631,   632,   633,   912,   622,
     622,   624,   625,   495,  1201,  1661,  1202,  1662,   626,   627,
     628,   629,   630,   631,   632,   633,   923,   924,   925,   926,
     927,   496,   622,   930,  1044,  1045,   935,  1683,   937,  1684,
     939,   940,   942,   944,   946,   948,   949,   950,   951,   952,
     953,   963,   955,   956,   957,   958,   959,   960,   961,   962,
     964,  1056,  1057,   967,   622,   969,   970,   971,   972,   973,
     514,  1258,   976,   622,   978,  1938,   980,   981,   982,   623,
    1266,   497,   985,   986,   987,   988,   989,   990,   991,   992,
     500,   615,   616,   617,   618,   619,   620,   621,   624,   625,
       1,     2,     3,     4,     5,   626,   627,   628,   629,   630,
     631,   632,   633,   615,   616,   617,   618,   619,   620,   621,
     334,   335,   622,  1189,  1190,   622,   622,   336,  1995,  1271,
     847,   848,  1272,  1273,   337,   320,   634,   635,   636,   637,
    1040,   622,   117,   527,   118,   624,   625,   529,  1274,   501,
     338,   502,   626,   627,   628,   629,   630,   631,   632,   633,
     615,   616,   617,   618,   619,   620,   621,   503,  1069,   622,
     622,   507,   130,   622,  1689,   764,  1690,   134,  1691,   622,
    1692,   622,  1077,   530,  1716,   528,   983,   536,  1275,   634,
     635,   636,   637,   622,   634,   635,   636,   637,   136,   538,
    1276,   615,   616,   617,   618,   619,   620,   621,  1314,  1100,
     531,  1102,   634,   635,   636,   637,   622,   622,   689,   622,
    1109,  2056,  2098,  2057,  2099,   622,  1277,   622,  1117,   622,
     765,  1120,  1121,   517,  1278,   579,  1279,   965,   966,  2062,
     624,   625,  2065,  1330,  1331,  1348,  1349,   626,   627,   628,
     629,   630,   631,   632,   633,   622,   622,  1011,   622,  1012,
     622,  1013,  1285,  1286,   622,  1287,   622,  1294,   539,  1152,
     537,  1296,   149,  1309,   150,  1158,   540,  1160,   541,  1162,
     580,  1164,  1529,  1166,  1014,  1531,   622,  1015,   542,   622,
    1171,  1172,  1016,   154,   155,  2097,  1310,   543,  2100,   634,
     635,   636,   637,  1179,  1181,   622,   520,   622,   622,   544,
     812,   258,   259,  1633,  1503,   260,   261,   163,   622,   622,
     622,  1544,  1545,   814,   640,   165,  1659,  1686,   166,  1054,
    1055,   167,   168,   262,  1060,  1061,   622,   170,   171,   545,
    1803,  1804,   523,  1693,   622,   622,   634,   635,   636,   637,
     622,  1700,  1703,   622,   622,   622,  1222,  1704,   816,   823,
    1881,  1225,   622,  1227,  1228,  1229,  1230,   824,   641,   197,
     198,   199,  2144,   622,  2146,   203,   204,   205,   546,   207,
    1714,   209,   210,   211,  2152,  2153,  1830,  1831,   216,   217,
     218,   219,   220,   221,   222,   223,   622,   622,   226,   622,
     228,  1891,   230,   526,  1812,   232,  1813,   234,   622,   547,
     236,   622,   548,   238,   239,  1838,   240,   241,  1906,   243,
     622,   245,   549,   622,  1931,  1932,   533,  1911,   550,   248,
    1912,   615,   616,   617,   618,   619,   620,   621,   263,   941,
     551,   634,   635,   636,   637,   624,   625,  1237,   646,  1238,
     552,   553,   626,   627,   628,   629,   630,   631,   632,   633,
     622,   622,   622,   622,   622,   622,   622,  1913,  1916,  1918,
    1919,  1930,  2122,  2136,  1316,  1318,   622,   554,   555,   556,
     557,   838,   117,   627,   118,   629,   630,   631,   632,   633,
     622,   624,   625,   661,   558,   839,   622,   559,   626,   627,
     628,   629,   630,   631,   632,   633,   560,   561,   562,  1339,
     624,   625,  1340,   563,   672,  1344,   564,   626,   627,   628,
     629,   630,   631,   632,   633,   565,   566,  1547,   626,   627,
     628,   629,   630,   631,   632,   633,   622,   622,   567,  1366,
     622,   898,  1072,  1367,   568,  1076,   829,   569,   570,  1372,
     571,  1374,   624,   625,   572,  1378,   573,   574,  1381,   626,
     627,   628,   629,   630,   631,   632,   633,   575,   576,   577,
    1394,   622,  1397,  1398,  1399,   622,  1082,  1402,  1403,  1404,
    1091,  1407,   622,   622,   578,  1411,   622,  1099,  1101,  1413,
    1414,  1103,  1416,   622,   622,  1419,   622,  1421,  1105,  1106,
     622,  1107,   688,  1427,  1429,  1110,   974,  1433,   581,   582,
     622,  1437,  1438,  1440,  1441,  1111,   693,  1444,   583,   584,
     585,  1448,   586,  1029,  1451,  1030,   622,  1031,  1455,   587,
    1458,  2041,  1460,   622,  1462,  1463,  1464,   622,  1112,   622,
     622,   588,  1114,   696,  1116,  1118,   634,   635,   636,   637,
    1032,   622,  1240,  1033,  1241,   622,  1122,   117,  1034,   118,
    1123,   840,   589,  1320,  1321,   590,  1323,  1324,  1484,   622,
    1486,   591,  1487,   592,  1124,   622,   634,   635,   636,   637,
    1125,  1494,  1495,   622,   622,  1497,   593,   594,  1126,  1128,
     701,  1502,   634,   635,   636,   637,   595,   596,  1262,   702,
    1263,   627,   628,   629,   630,   631,   632,   633,   597,   598,
     622,   634,   635,   636,   637,  1130,   622,  1648,   715,  1649,
     599,  1132,   634,   635,   636,   637,   622,   622,   600,  1517,
     601,  1136,  1137,  2049,   602,  2050,   603,  2051,   604,  2114,
     622,  2115,   605,  2116,   606,  1138,   742,  1519,  1520,  1521,
    1522,  1523,   607,   634,   635,   636,   637,  1524,   608,  1679,
    2052,  1680,   622,  2053,   609,   610,  2117,  1140,  2054,  2118,
    1530,   611,   671,  1532,  2119,  1533,   624,   625,   673,   686,
     687,   691,   692,   626,   627,   628,   629,   630,   631,   632,
     633,   622,   622,   622,   744,   753,  1141,  1142,  1144,   624,
     625,   117,  1550,   118,   761,  1552,   626,   627,   628,   629,
     630,   631,   632,   633,   622,   808,  1468,   622,   810,  1145,
    1569,  1570,  1146,   363,   364,   365,   366,   367,   622,   622,
    1571,  1572,   837,  1147,  1148,  1575,   622,   368,   894,   896,
    1579,  1150,   622,   369,   370,   897,   899,  1151,   633,   371,
     372,   373,   374,   375,   622,  1592,  1593,   622,  1594,  1153,
    1595,   622,  1154,  1596,   622,   622,  1155,  1598,  1599,  1157,
    1159,   622,  1009,  1603,   975,  1605,  1161,  1606,   622,  1608,
    1007,   622,  1008,  1163,  1022,  1611,  1165,  1613,  1020,  1615,
    1021,  1616,  1617,  1618,   634,   635,   636,   637,  1023,  1620,
     376,   622,   622,  1621,   622,  1024,  1167,  1168,   622,  1169,
    1624,   622,  1025,  1205,  1026,   622,  1214,  1629,   622,  1630,
    1215,  1632,   622,  1218,  1635,   622,  1637,  1219,  1639,  1027,
    1220,  1036,  1642,  1643,  1644,   624,   625,  1039,  1046,  1650,
    1651,  1047,   626,   627,   628,   629,   630,   631,   632,   633,
    1048,  1052,   622,   622,   622,   624,   625,  1221,  1223,  1224,
    1084,  1086,   626,   627,   628,   629,   630,   631,   632,   633,
     622,  1670,  1671,  1672,  1673,  1231,   622,   634,   635,   636,
     637,  1255,   622,   622,  1088,   984,   622,  1256,  1257,  1361,
    1092,  1281,  1093,  1174,  1706,  1707,  1175,  1564,  1565,   622,
     634,   635,   636,   637,  1282,   624,   625,  1176,  1177,  1173,
    1186,   665,   626,   627,   628,   629,   630,   631,   632,   633,
    1192,   622,   622,  1719,  1922,  1923,  1283,  1284,   622,   622,
    1193,   622,   622,  1299,  1300,  1728,  1301,  1302,   622,   622,
    1729,  1730,  1200,  1305,  1308,  1203,  1210,  1736,  1737,   622,
    1739,  1740,   622,  1204,  1363,   622,   622,  1368,  1747,   622,
    1391,  1393,  1211,   622,  1401,   622,  1206,  1755,  1410,   622,
    1446,  1759,  1207,   622,  1452,   622,   622,  1764,  1454,  1767,
    1457,  1459,   622,   622,  1208,  1209,  1774,  1461,  1466,  1777,
    1779,   622,   622,   622,   622,  1244,  1467,  1504,  1505,  1506,
    1787,  1788,   624,  1790,  1289,  1793,  1292,  1795,  1796,   626,
     627,   628,   629,   630,   631,   632,   633,   622,  1293,   622,
     622,   622,  1507,  1997,  1574,  1578,  1583,   622,  1807,  1327,
    1343,  1354,  1597,  1352,  1809,  1810,   634,   635,   636,   637,
     622,   622,   622,   622,  1196,  1600,  1601,  1604,  1607,  1362,
    1816,  1353,  1355,   861,  1817,  1818,   634,   635,   636,   637,
    1358,  1359,  1821,  1373,  1232,  1823,   624,   625,  1824,  1388,
    1389,  1396,  1400,   626,   627,   628,   629,   630,   631,   632,
     633,   622,   622,  1835,   622,   622,  1609,  1610,  2045,  1612,
    1614,   622,  2047,   622,  1406,  1408,  1622,  1418,  1625,  1847,
    1848,  1420,  1849,  1422,  1723,  1724,   634,   635,   636,   637,
    1424,   622,   622,  1425,  1233,  1858,  1628,  1636,  1861,   622,
    1426,  1864,  1432,   622,  1638,  1866,   622,  1868,  1640,   622,
    1436,  1641,   622,  1872,  1667,  1873,   622,  1687,  1443,  1877,
    1878,  1688,   622,  1880,   622,   622,  2094,  1732,   253,  1735,
    1748,  1450,  1887,   622,  1488,   622,  1890,   622,  1749,  1893,
    1750,  1895,  1751,   283,  1897,  1898,   622,  1900,   622,   622,
     622,  1753,   622,  1754,  1758,  1760,   295,  1761,  1489,   303,
     622,  1909,   307,   309,   311,  1766,   622,   622,   327,   327,
     327,  1768,  1770,  1538,  1539,  1551,  1561,   352,   117,   117,
     118,   118,   622,   634,   635,   636,   637,  1771,   622,   622,
     622,   622,  1939,  1772,  1773,  1775,  1776,  1941,   622,  1540,
    1944,   622,   622,  1780,  1948,   622,  1784,  1785,   622,  1562,
    1789,   622,  1563,  1792,   624,   625,  1794,   459,  1709,  1541,
    1542,   626,   627,   628,   629,   630,   631,   632,   633,   622,
     327,  1543,   622,  1573,  1801,   622,  1978,  1814,  1979,  1980,
    1845,  1982,  1580,  1985,  1584,  1590,   622,   634,   635,   636,
     637,  1857,   622,   690,   622,  1992,   622,  1867,   622,  1889,
    1645,  1894,   622,  1896,   622,   491,   622,  1908,   622,  1949,
     622,  1952,  1660,  1955,  1999,  1957,  1665,   117,   622,   118,
     622,   624,   625,  1959,  1710,  1963,    -9,  1653,   626,   627,
     628,   629,   630,   631,   632,   633,  2015,  2016,  2017,  2018,
     622,  2020,  2021,   622,   622,  1964,  2024,   622,  1969,  1976,
    2027,  1715,  1981,  1720,  2030,  2031,  2032,  1726,  2033,   622,
     622,   622,  2037,  2038,  1984,  2014,  2039,   622,  2040,   622,
     622,  2043,  2073,  2044,  2077,  2085,   622,  1797,   622,  1727,
     622,  2089,   117,  2112,   118,  2147,   117,  1798,   118,  1800,
    2061,  1828,  1833,  1839,  1850,  1842,  2067,  2068,  1843,  2070,
    2071,  2072,  1902,  1903,  1925,  1927,  1928,  1935,  1986,  1987,
    1988,  -559,  2133,  2003,  2006,   612,   614,  2009,  2012,   265,
    1474,   353,  2083,   354,  1326,  1064,  2086,   268,  2087,  2088,
     864,  1325,  1322,  1989,  1708,  2135,   642,  1062,   624,   625,
     117,   647,   118,  2095,  1553,   626,   627,   628,   629,   630,
     631,   632,   633,     0,   662,   634,   635,   636,   637,   666,
    2104,  1074,     0,  1234,  2106,     0,   678,  2108,  2109,     0,
       0,     0,  2111,     0,     0,     0,  2113,     0,     0,     0,
       0,     0,     0,     0,     0,  2124,     0,     0,     0,   697,
    2128,   699,     0,     0,     0,     0,     0,   719,   720,  2132,
     624,   625,     0,   724,     0,     0,     0,   626,   627,   628,
     629,   630,   631,   632,   633,     0,  2140,  2141,   739,   740,
       0,     0,   634,   635,   636,   637,   747,     0,     0,  2148,
    1235,   752,     0,     0,  2151,     0,   757,     0,   759,     0,
       0,     0,   738,     0,     0,     0,     0,     0,     0,     0,
     771,     0,   773,     0,   775,     0,   777,   778,   779,     0,
       0,     0,     0,     0,   785,     0,     0,     0,     0,   790,
       0,     0,     0,     0,     0,     0,     0,   798,   624,   625,
       0,     0,     0,     0,   806,   626,   627,   628,   629,   630,
     631,   632,   633,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   624,   625,     0,     0,     0,     0,     0,
     626,   627,   628,   629,   630,   631,   632,   633,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   825,   826,   827,   828,     0,     0,     0,   834,   634,
     635,   636,   637,     0,     0,     0,     0,  1236,     0,     0,
     844,     0,     0,     0,     0,   849,   850,     0,   851,   852,
     853,   854,   327,   327,     0,     0,     0,     0,     0,   867,
       0,     0,   870,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   634,   635,   636,   637,   902,   903,   904,   905,   906,
     907,   908,   909,   910,   911,   327,   913,   914,   915,   916,
     917,   918,   919,   920,   922,     0,     0,     0,     0,     0,
     928,   929,   931,   933,   934,     0,   936,     0,   938,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     954,     0,     0,     0,     0,     0,     0,     0,   327,     0,
     624,   625,     0,   968,     0,     0,     0,   626,   627,   628,
     629,   630,   631,   632,   633,     0,     0,     0,     0,   634,
     635,   636,   637,     0,     0,     0,     0,  1239,     0,     0,
       0,     0,   995,   996,   997,   998,   999,  1000,  1001,  1002,
    1003,  1004,  1005,  1006,   634,   635,   636,   637,     0,     0,
       0,     0,  1242,     0,     0,   624,   625,     0,     0,     0,
       0,     0,   626,   627,   628,   629,   630,   631,   632,   633,
       0,     0,     0,     0,     0,     0,     0,  1038,     0,     0,
       0,     0,  1041,     0,  1071,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,  1058,  1059,     0,     0,  1079,
       0,     0,     0,     0,     0,     0,     0,  1085,  1070,  1087,
       0,  1089,  1090,     0,  1073,     0,     0,  1094,  1095,     0,
       0,     0,     0,     0,     0,  1080,  1081,   128,   129,   130,
       0,   131,   132,   133,   134,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   135,   136,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,  1119,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   137,   138,   139,
     140,   141,   142,   143,     0,     0,     0,     0,     0,     0,
       0,   634,   635,   636,   637,   144,     0,     0,   145,  1243,
       0,     0,     0,   329,     0,     0,     0,     0,     0,     0,
       0,   330,     0,  1187,  1188,   147,   148,     0,  1170,   149,
       0,   150,     0,     0,   331,     0,     0,     0,   151,   152,
       0,     0,  1180,  1182,  1183,  1184,   153,  1212,     0,     0,
     154,   155,     0,     0,     0,     0,   634,   635,   636,   637,
     156,     0,   157,   158,  1245,     0,     0,     0,   159,   160,
       0,     0,   161,   162,   163,   164,     0,     0,     0,     0,
       0,     0,   165,     0,     0,   166,     0,     0,   167,   168,
     169,     0,     0,     0,   170,   171,     0,     0,     0,   172,
     173,   174,     0,     0,   175,   176,   177,   178,   179,   180,
     181,   182,   183,   184,   185,   186,   187,   188,   189,   190,
     191,   192,   193,   194,   195,   196,   197,   198,   199,   200,
     201,   202,   203,   204,   205,   206,   207,   208,   209,   210,
     211,   212,   213,   214,   215,   216,   217,   218,   219,   220,
     221,   222,   223,   224,   225,   226,   227,   228,   229,   230,
       0,   231,   232,   233,   234,     0,   235,   236,     0,   237,
     238,   239,     0,   240,   241,   242,   243,   244,   245,   246,
       0,     0,     0,     0,     0,   247,   248,     0,   249,     0,
       0,     0,     0,     0,     0,   250,     0,   325,     0,  1311,
    1312,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,  1315,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   624,
     625,     0,   662,     0,     0,     0,   626,   627,   628,   629,
     630,   631,   632,   633,     0,  1334,     0,     0,     0,     0,
       0,  1341,  1342,     0,     0,     0,     0,  1347,     0,     0,
       0,     0,     0,     0,     0,     0,   624,   625,     0,     0,
       0,  1360,     0,   626,   627,   628,   629,   630,   631,   632,
     633,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,  1376,     0,     0,     0,     0,  1382,  1383,  1384,
       0,     0,  1387,     0,     0,  1390,     0,  1392,     0,  1395,
       0,     0,     0,     0,     0,     0,     0,     0,  1405,     0,
       0,     0,  1409,     0,     0,     0,     0,     0,     0,     0,
    1415,     0,  1417,     0,     0,     0,     0,     0,  1423,     0,
       0,     0,  1428,  1430,  1431,     0,     0,  1434,  1435,     0,
       0,  1439,     0,     0,  1442,     0,     0,  1445,     0,  1447,
       0,  1449,     0,     0,     0,  1453,     0,  1456,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   624,   625,     0,
    1469,  1470,  1471,     0,   626,   627,   628,   629,   630,   631,
     632,   633,  1475,     0,     0,     0,     0,     0,     0,     0,
    1479,  1480,     0,  1481,  1482,  1483,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,  1490,  1491,     0,  1493,
       0,     0,  1496,     0,     0,  1498,  1499,  1500,     0,  1501,
     634,   635,   636,   637,     0,     0,     0,  1508,  1246,     0,
     624,   625,     0,  1509,     0,     0,  1510,   626,   627,   628,
     629,   630,   631,   632,   633,     0,     0,     0,  1511,     0,
       0,  1512,  1513,  1514,     0,  1515,  1516,   634,   635,   636,
     637,     0,     0,     0,  1518,  1247,   624,   625,     0,     0,
       0,     0,     0,   626,   627,   628,   629,   630,   631,   632,
     633,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,  1525,     0,  1526,  1527,  1528,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,  1534,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   624,   625,     0,     0,     0,     0,  1548,
     626,   627,   628,   629,   630,   631,   632,   633,     0,  1555,
       0,     0,     0,     0,     0,     0,     0,     0,  1582,     0,
       0,  1585,  1566,  1567,     0,     0,  1589,   327,   327,     0,
       0,     0,     0,     0,     0,     0,  1576,  1577,   634,   635,
     636,   637,     0,     0,     0,     0,  1248,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   624,   625,     0,     0,
       0,     0,     0,   626,   627,   628,   629,   630,   631,   632,
     633,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     624,   625,     0,     0,     0,     0,     0,   626,   627,   628,
     629,   630,   631,   632,   633,     0,     0,     0,     0,     0,
       0,   634,   635,   636,   637,     0,     0,     0,     0,  1249,
       0,     0,  1627,     0,   624,   625,     0,  1652,     0,     0,
       0,   626,   627,   628,   629,   630,   631,   632,   633,     0,
       0,     0,     0,     0,  1666,     0,     0,   634,   635,   636,
     637,     0,     0,     0,     0,  1250,     0,     0,     0,   624,
     625,     0,     0,   343,   345,     0,   626,   627,   628,   629,
     630,   631,   632,   633,   362,     0,   377,   378,   380,   382,
     385,   390,   391,   395,   397,   399,     0,     0,     0,     0,
     409,   411,   413,   415,   416,   417,   423,   428,   436,   443,
     445,   447,     0,     0,   634,   635,   636,   637,     0,     0,
       0,     0,  1251,     0,     0,     0,     0,     0,     0,     0,
     666,     0,     0,     0,     0,  1713,     0,     0,     0,     0,
    1717,   624,   625,     0,     0,     0,     0,     0,   626,   627,
     628,   629,   630,   631,   632,   633,     0,     0,     0,     0,
    1731,     0,     0,     0,  1734,     0,     0,     0,     0,     0,
       0,     0,  1742,  1743,  1744,     0,  1746,   634,   635,   636,
     637,     0,     0,  1752,     0,  1253,     0,  1756,  1757,     0,
       0,     0,     0,  1762,     0,  1763,  1765,   535,     0,     0,
    1769,   634,   635,   636,   637,     0,     0,     0,  1778,  1264,
       0,  1781,  1782,     0,  1783,     0,     0,  1786,   624,   625,
       0,     0,  1791,     0,     0,   626,   627,   628,   629,   630,
     631,   632,   633,     0,  1799,   634,   635,   636,   637,     0,
       0,     0,     0,  1265,     0,     0,     0,     0,     0,     0,
       0,     0,  1808,     0,     0,  1811,     0,     0,     0,     0,
       0,     0,     0,     0,     0,  1815,     0,     0,     0,     0,
     634,   635,   636,   637,     0,  1819,     0,  1820,  1267,     0,
       0,     0,  1822,     0,     0,   624,   625,     0,     0,     0,
       0,  1825,   626,   627,   628,   629,   630,   631,   632,   633,
       0,  1834,  1851,     0,  1837,     0,  1855,     0,     0,   624,
     625,     0,     0,     0,     0,     0,   626,   627,   628,   629,
     630,   631,   632,   633,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,  1859,  1860,     0,     0,  1863,
       0,     0,   634,   635,   636,   637,     0,  1869,     0,     0,
    1270,     0,     0,     0,     0,     0,  1875,  1876,     0,     0,
     703,  1879,     0,     0,     0,     0,  1882,   709,     0,     0,
    1886,   624,   625,     0,   716,   718,     0,     0,   626,   627,
     628,   629,   630,   631,   632,   633,     0,  1901,     0,   725,
     726,   727,   728,   729,   730,   731,     0,     0,   734,   735,
     736,   737,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,  1924,     0,     0,     0,     0,   634,
     635,   636,   637,     0,     0,  1937,     0,  1295,     0,     0,
       0,     0,  1940,     0,     0,     0,     0,     0,  1943,     0,
    1945,     0,  1947,     0,     0,     0,     0,     0,  1953,     0,
       0,  1956,     0,  1958,     0,     0,  1961,  1962,     0,     0,
    1965,     0,     0,     0,     0,     0,     0,  1970,     0,  1972,
    1973,  1974,     0,     0,  1977,     0,     0,     0,     0,     0,
    1983,     0,     0,     0,     0,     0,   634,   635,   636,   637,
     624,   625,     0,  1991,  1337,     0,     0,   626,   627,   628,
     629,   630,   631,   632,   633,     0,  1993,   841,   842,   843,
     634,   635,   636,   637,  2000,  2001,     0,     0,  1560,     0,
       0,     0,     0,   624,   625,     0,     0,     0,   866,     0,
     626,   627,   628,   629,   630,   631,   632,   633,     0,     0,
       0,     0,     0,  2023,     0,     0,  2025,     0,     0,     0,
    2028,     0,  2029,     0,     0,     0,     0,   624,   625,     0,
       0,     0,     0,     0,   626,   627,   628,   629,   630,   631,
     632,   633,   634,   635,   636,   637,     0,     0,     0,     0,
    1646,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,  2064,     0,  2066,     0,     0,  2069,     0,     0,
       0,     0,     0,     0,     0,  2074,     0,     0,  2075,     0,
       0,     0,  2079,     0,     0,     0,   624,   625,     0,     0,
    2082,     0,  2084,   626,   627,   628,   629,   630,   631,   632,
     633,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   624,   625,     0,  2096,     0,     0,     0,   626,   627,
     628,   629,   630,   631,   632,   633,     0,     0,     0,     0,
       0,     0,  2105,     0,  2107,   624,   625,     0,     0,     0,
       0,     0,   626,   627,   628,   629,   630,   631,   632,   633,
       0,     0,     0,     0,     0,     0,     0,  2126,     0,     0,
       0,   634,   635,   636,   637,     0,  2131,     0,     0,  1647,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   634,   635,   636,   637,     0,   128,
     129,   130,  1654,   131,   132,   133,   134,     0,     0,  1075,
       0,     0,     0,  1078,     0,     0,     0,     0,     0,     0,
    1083,     0,     0,     0,     0,     0,   135,   136,   634,   635,
     636,   637,     0,     0,   708,  1097,  1098,     0,     0,     0,
       0,     0,     0,  1104,     0,     0,     0,     0,  1108,     0,
       0,     0,     0,  1113,     0,  1115,     0,     0,     0,   137,
     138,   139,   140,   141,   142,   143,     0,  1127,     0,  1129,
       0,  1131,     0,  1133,  1134,  1135,     0,   144,     0,     0,
     145,  1139,     0,     0,     0,   323,  1143,   634,   635,   636,
     637,     0,     0,   324,  1149,  1655,     0,   147,   148,     0,
       0,   149,  1156,   150,     0,     0,     0,     0,     0,     0,
     151,   152,   634,   635,   636,   637,     0,     0,   153,     0,
    1656,     0,   154,   155,     0,     0,     0,     0,     0,     0,
       0,     0,   156,     0,   157,   158,   634,   635,   636,   637,
     159,   160,   822,     0,   161,   162,   163,   164,     0,     0,
       0,     0,     0,     0,   165,     0,     0,   166,     0,     0,
     167,   168,   169,     0,     0,     0,   170,   171,     0,     0,
       0,   172,   173,   174,     0,     0,   175,   176,   177,   178,
     179,   180,   181,   182,   183,   184,   185,   186,   187,   188,
     189,   190,   191,   192,   193,   194,   195,   196,   197,   198,
     199,   200,   201,   202,   203,   204,   205,   206,   207,   208,
     209,   210,   211,   212,   213,   214,   215,   216,   217,   218,
     219,   220,   221,   222,   223,   224,   225,   226,   227,   228,
     229,   230,     0,   231,   232,   233,   234,     0,   235,   236,
       0,   237,   238,   239,     0,   240,   241,   242,   243,   244,
     245,   246,     0,     0,     0,     0,     0,   247,   248,     0,
     249,     0,     0,     0,     0,     0,     0,   250,     0,   325,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   128,   129,   130,     0,   131,   132,   133,   134,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   135,
     136,     0,     0,     0,     0,     0,     0,  1365,     0,     0,
       0,     0,     0,     0,     0,  1369,     0,     0,     0,     0,
       0,  1375,     0,  1377,     0,  1379,  1380,     0,     0,     0,
    1385,  1386,   137,   138,   139,   140,   141,   142,   143,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     144,     0,     0,   145,     0,     0,     0,     0,   146,     0,
       0,     0,     0,     0,     0,     0,   855,     0,     0,     0,
     147,   148,     0,     0,   149,     0,   150,     0,     0,     0,
       0,     0,     0,   151,   152,     0,     0,     0,     0,     0,
       0,   153,     0,     0,     0,   154,   155,     0,     0,     0,
       0,     0,     0,     0,     0,   156,     0,   157,   158,     0,
       0,     0,     0,   159,   160,     0,     0,   161,   162,   163,
     164,     0,     0,  1476,  1477,     0,     0,   165,     0,     0,
     166,     0,     0,   167,   168,   169,     0,     0,     0,   170,
     171,     0,     0,     0,   172,   173,   174,     0,  1492,   175,
     176,   177,   178,   179,   180,   181,   182,   183,   184,   185,
     186,   187,   188,   189,   190,   191,   192,   193,   194,   195,
     196,   197,   198,   199,   200,   201,   202,   203,   204,   205,
     206,   207,   208,   209,   210,   211,   212,   213,   214,   215,
     216,   217,   218,   219,   220,   221,   222,   223,   224,   225,
     226,   227,   228,   229,   230,     0,   231,   232,   233,   234,
       0,   235,   236,     0,   237,   238,   239,     0,   240,   241,
     242,   243,   244,   245,   246,     0,     0,     0,     0,     0,
     247,   248,     0,   249,     0,     0,     0,     0,     0,     0,
     250,     0,   325,   128,   129,   130,     0,   131,   132,   133,
     134,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     135,   136,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   137,   138,   139,   140,   141,   142,   143,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   144,     0,     0,   145,   624,   625,     0,     0,   146,
       0,     0,   626,   627,   628,   629,   630,   631,   632,   633,
       0,   147,   148,     0,     0,   149,     0,   150,     0,     0,
       0,     0,     0,     0,   151,   152,     0,     0,     0,     0,
       0,     0,   153,     0,     0,     0,   154,   155,     0,     0,
       0,     0,     0,     0,     0,     0,   156,     0,   157,   158,
       0,     0,     0,     0,   159,   160,     0,     0,   161,   162,
     163,   164,     0,     0,     0,     0,     0,     0,   165,     0,
       0,   166,     0,     0,   167,   168,   169,     0,     0,     0,
     170,   171,     0,     0,     0,   172,   173,   174,     0,     0,
     175,   176,   177,   178,   179,   180,   181,   182,   183,   184,
     185,   186,   187,   188,   189,   190,   191,   192,   193,   194,
     195,   196,   197,   198,   199,   200,   201,   202,   203,   204,
     205,   206,   207,   208,   209,   210,   211,   212,   213,   214,
     215,   216,   217,   218,   219,   220,   221,   222,   223,   224,
     225,   226,   227,   228,   229,   230,     0,   231,   232,   233,
     234,     0,   235,   236,     0,   237,   238,   239,     0,   240,
     241,   242,   243,   244,   245,   246,     0,     0,     0,     0,
       0,   247,   248,     0,   249,     0,     0,     0,     0,     0,
       0,   250,     0,   325,     0,     0,     0,     0,  1738,     0,
       0,  1741,     0,     0,     0,  1745,   634,   635,   636,   637,
       0,   128,   129,   130,  1657,   131,   132,   133,   134,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   135,   136,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,  1802,     0,
       0,   137,   138,   139,   140,   141,   142,   143,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   144,
       0,     0,   145,   624,   625,     0,     0,   146,     0,     0,
     626,   627,   628,   629,   630,   631,   632,   633,     0,   147,
     148,     0,     0,   149,     0,   150,     0,     0,     0,     0,
       0,     0,   151,   152,     0,     0,     0,     0,     0,     0,
     153,     0,     0,     0,   154,   155,     0,     0,     0,     0,
       0,     0,     0,     0,   156,     0,   157,   158,     0,     0,
       0,     0,   159,   160,     0,     0,   161,   162,   163,   164,
       0,     0,     0,     0,     0,     0,   165,     0,     0,   166,
       0,     0,   167,   168,   169,     0,     0,     0,   170,   171,
       0,     0,     0,   172,   173,   174,     0,     0,   175,   176,
     177,   178,   179,   180,   181,   182,   183,   184,   185,   186,
     187,   188,   189,   190,   191,   192,   193,   194,   195,   196,
     197,   198,   199,   200,   201,   202,   203,   204,   205,   206,
     207,   208,   209,   210,   211,   212,   213,   214,   215,   216,
     217,   218,   219,   220,   221,   222,   223,   224,   225,   226,
     227,   228,   229,   230,     0,   231,   232,   233,   234,     0,
     235,   236,     0,   237,   238,   239,     0,   240,   241,   242,
     243,   244,   245,   246,     0,     0,     0,  1942,     0,   247,
     248,  1946,   249,     0,     0,     0,     0,     0,     0,   250,
     833,   128,   129,   130,     0,   131,   132,   133,   134,     0,
       0,     0,     0,     0,   634,   635,   636,   637,     0,     0,
       0,     0,  1658,     0,     0,     0,     0,     0,   135,   136,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   137,   138,   139,   140,   141,   142,   143,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   144,
       0,     0,   145,   624,   625,     0,     0,   146,     0,     0,
     626,   627,   628,   629,   630,   631,   632,   633,     0,   147,
     148,     0,     0,   149,     0,   150,     0,     0,     0,     0,
       0,     0,   151,   152,     0,     0,     0,     0,     0,     0,
     153,     0,     0,     0,   154,   155,     0,     0,     0,     0,
       0,     0,     0,     0,   156,     0,   157,   158,     0,     0,
       0,     0,   159,   160,     0,     0,   161,   162,   163,   164,
       0,     0,     0,     0,     0,     0,   165,     0,     0,   166,
       0,     0,   167,   168,   169,     0,     0,     0,   170,   171,
       0,     0,     0,   172,   173,   174,     0,     0,   175,   176,
     177,   178,   179,   180,   181,   182,   183,   184,   185,   186,
     187,   188,   189,   190,   191,   192,   193,   194,   195,   196,
     197,   198,   199,   200,   201,   202,   203,   204,   205,   206,
     207,   208,   209,   210,   211,   212,   213,   214,   215,   216,
     217,   218,   219,   220,   221,   222,   223,   224,   225,   226,
     227,   228,   229,   230,     0,   231,   232,   233,   234,     0,
     235,   236,     0,   237,   238,   239,     0,   240,   241,   242,
     243,   244,   245,   246,     0,     0,     0,     0,     0,   247,
     248,     0,   249,     0,     0,     0,     0,     0,     0,   250,
     921,   128,   129,   130,     0,   131,   132,   133,   134,     0,
       0,     0,     0,     0,   634,   635,   636,   637,     0,     0,
       0,     0,  1663,     0,     0,     0,     0,     0,   135,   136,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   137,   138,   139,   140,   141,   142,   143,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   144,
       0,     0,   145,   624,   625,     0,     0,   146,     0,     0,
     626,   627,   628,   629,   630,   631,   632,   633,     0,   147,
     148,     0,     0,   149,     0,   150,     0,     0,     0,     0,
       0,     0,   151,   152,     0,     0,     0,     0,     0,     0,
     153,     0,     0,     0,   154,   155,     0,     0,     0,     0,
       0,     0,     0,     0,   156,     0,   157,   158,     0,     0,
       0,     0,   159,   160,     0,     0,   161,   162,   163,   164,
       0,     0,     0,     0,     0,     0,   165,     0,     0,   166,
       0,     0,   167,   168,   169,     0,     0,     0,   170,   171,
       0,     0,     0,   172,   173,   174,     0,     0,   175,   176,
     177,   178,   179,   180,   181,   182,   183,   184,   185,   186,
     187,   188,   189,   190,   191,   192,   193,   194,   195,   196,
     197,   198,   199,   200,   201,   202,   203,   204,   205,   206,
     207,   208,   209,   210,   211,   212,   213,   214,   215,   216,
     217,   218,   219,   220,   221,   222,   223,   224,   225,   226,
     227,   228,   229,   230,     0,   231,   232,   233,   234,     0,
     235,   236,     0,   237,   238,   239,     0,   240,   241,   242,
     243,   244,   245,   246,     0,     0,     0,     0,     0,   247,
     248,     0,   249,     0,     0,     0,     0,     0,     0,   250,
     932,   128,   129,   130,     0,   131,   132,   133,   134,     0,
       0,     0,     0,     0,   634,   635,   636,   637,     0,     0,
       0,     0,  1664,     0,     0,     0,     0,     0,   135,   136,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   137,   138,   139,   140,   141,   142,   143,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   144,
       0,     0,   145,     0,     0,     0,     0,   146,     0,     0,
       0,     0,     0,   429,     0,     0,     0,     0,     0,   147,
     148,     0,     0,   149,     0,   150,     0,     0,     0,     0,
       0,     0,   151,   152,     0,     0,     0,     0,     0,     0,
     153,     0,     0,     0,   154,   155,     0,     0,     0,     0,
       0,     0,     0,     0,   156,     0,   157,   158,     0,     0,
     430,   431,   159,   160,     0,     0,   161,   162,   163,   164,
       0,   432,   433,   434,   435,     0,   165,     0,     0,   166,
       0,     0,   167,   168,   169,     0,     0,     0,   170,   171,
       0,     0,     0,   172,   173,   174,     0,     0,   175,   176,
     177,   178,   179,   180,   181,   182,   183,   184,   185,   186,
     187,   188,   189,   190,   191,   192,   193,   194,   195,   196,
     197,   198,   199,   200,   201,   202,   203,   204,   205,   206,
     207,   208,   209,   210,   211,   212,   213,   214,   215,   216,
     217,   218,   219,   220,   221,   222,   223,   224,   225,   226,
     227,   228,   229,   230,     0,   231,   232,   233,   234,     0,
     235,   236,     0,   237,   238,   239,     0,   240,   241,   242,
     243,   244,   245,   246,     0,     0,     0,     0,     0,   247,
     248,     0,   249,     0,     0,     0,   128,   129,   130,   250,
     131,   132,   133,   134,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   135,   136,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   437,     0,   137,   138,   139,   140,
     141,   142,   143,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   144,     0,     0,   145,     0,     0,
       0,     0,   146,     0,     0,     0,     0,     0,   438,     0,
       0,     0,     0,     0,   147,   148,     0,     0,   149,     0,
     150,     0,     0,     0,     0,     0,     0,   151,   152,     0,
       0,     0,     0,     0,     0,   153,     0,     0,     0,   154,
     155,     0,     0,     0,     0,     0,     0,     0,     0,   156,
       0,   157,   158,     0,     0,   439,   440,   159,   160,     0,
       0,   161,   162,   163,   164,   441,     0,     0,     0,   442,
       0,   165,     0,     0,   166,     0,     0,   167,   168,   169,
       0,     0,     0,   170,   171,     0,     0,     0,   172,   173,
     174,     0,     0,   175,   176,   177,   178,   179,   180,   181,
     182,   183,   184,   185,   186,   187,   188,   189,   190,   191,
     192,   193,   194,   195,   196,   197,   198,   199,   200,   201,
     202,   203,   204,   205,   206,   207,   208,   209,   210,   211,
     212,   213,   214,   215,   216,   217,   218,   219,   220,   221,
     222,   223,   224,   225,   226,   227,   228,   229,   230,     0,
     231,   232,   233,   234,     0,   235,   236,     0,   237,   238,
     239,     0,   240,   241,   242,   243,   244,   245,   246,     0,
       0,     0,     0,     0,   247,   248,     0,   249,     0,     0,
       0,   128,   129,   130,   250,   131,   132,   133,   134,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   135,   136,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   137,   138,   139,   140,   141,   142,   143,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   144,
       0,     0,   145,     0,     0,     0,     0,   146,     0,     0,
       0,     0,     0,   418,     0,     0,     0,     0,     0,   147,
     148,     0,     0,   149,     0,   150,     0,     0,     0,     0,
       0,     0,   151,   152,     0,     0,     0,     0,     0,     0,
     153,     0,     0,     0,   154,   155,     0,     0,     0,     0,
       0,     0,     0,     0,   156,     0,   157,   158,     0,     0,
     419,   420,   159,   160,     0,     0,   161,   162,   163,   164,
       0,   421,     0,     0,   422,     0,   165,     0,     0,   166,
       0,     0,   167,   168,   169,     0,     0,     0,   170,   171,
       0,     0,     0,   172,   173,   174,     0,     0,   175,   176,
     177,   178,   179,   180,   181,   182,   183,   184,   185,   186,
     187,   188,   189,   190,   191,   192,   193,   194,   195,   196,
     197,   198,   199,   200,   201,   202,   203,   204,   205,   206,
     207,   208,   209,   210,   211,   212,   213,   214,   215,   216,
     217,   218,   219,   220,   221,   222,   223,   224,   225,   226,
     227,   228,   229,   230,     0,   231,   232,   233,   234,     0,
     235,   236,     0,   237,   238,   239,     0,   240,   241,   242,
     243,   244,   245,   246,     0,     0,     0,     0,     0,   247,
     248,     0,   249,     0,     0,     0,   128,   129,   130,   250,
     131,   132,   133,   134,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   135,   136,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   386,     0,   137,   138,   139,   140,
     141,   142,   143,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   144,     0,     0,   145,     0,     0,
       0,     0,   146,     0,     0,     0,     0,     0,   387,     0,
       0,     0,     0,     0,   147,   148,     0,     0,   149,     0,
     150,     0,     0,     0,   388,     0,     0,   151,   152,     0,
       0,     0,     0,     0,     0,   153,     0,     0,     0,   154,
     155,     0,     0,     0,     0,     0,     0,     0,     0,   156,
       0,   157,   158,     0,     0,   389,     0,   159,   160,     0,
       0,   161,   162,   163,   164,     0,     0,     0,     0,     0,
       0,   165,     0,     0,   166,     0,     0,   167,   168,   169,
       0,     0,     0,   170,   171,     0,     0,     0,   172,   173,
     174,     0,     0,   175,   176,   177,   178,   179,   180,   181,
     182,   183,   184,   185,   186,   187,   188,   189,   190,   191,
     192,   193,   194,   195,   196,   197,   198,   199,   200,   201,
     202,   203,   204,   205,   206,   207,   208,   209,   210,   211,
     212,   213,   214,   215,   216,   217,   218,   219,   220,   221,
     222,   223,   224,   225,   226,   227,   228,   229,   230,     0,
     231,   232,   233,   234,     0,   235,   236,     0,   237,   238,
     239,     0,   240,   241,   242,   243,   244,   245,   246,     0,
       0,     0,     0,     0,   247,   248,     0,   249,     0,     0,
       0,   128,   129,   130,   250,   131,   132,   133,   134,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   135,   136,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   137,   138,   139,   140,   141,   142,   143,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   144,
       0,     0,   145,     0,     0,     0,     0,   146,     0,     0,
       0,     0,     0,   424,     0,     0,     0,     0,     0,   147,
     148,     0,     0,   149,     0,   150,     0,     0,     0,     0,
       0,     0,   151,   152,     0,     0,     0,     0,     0,     0,
     153,     0,     0,     0,   154,   155,     0,     0,     0,     0,
       0,     0,     0,     0,   156,     0,   157,   158,     0,     0,
     425,   426,   159,   160,     0,     0,   161,   162,   163,   164,
       0,     0,     0,     0,   427,     0,   165,     0,     0,   166,
       0,     0,   167,   168,   169,     0,     0,     0,   170,   171,
       0,     0,     0,   172,   173,   174,     0,     0,   175,   176,
     177,   178,   179,   180,   181,   182,   183,   184,   185,   186,
     187,   188,   189,   190,   191,   192,   193,   194,   195,   196,
     197,   198,   199,   200,   201,   202,   203,   204,   205,   206,
     207,   208,   209,   210,   211,   212,   213,   214,   215,   216,
     217,   218,   219,   220,   221,   222,   223,   224,   225,   226,
     227,   228,   229,   230,     0,   231,   232,   233,   234,     0,
     235,   236,     0,   237,   238,   239,     0,   240,   241,   242,
     243,   244,   245,   246,     0,     0,     0,     0,     0,   247,
     248,     0,   249,     0,     0,     0,   128,   129,   130,   250,
     131,   132,   133,   134,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   135,   136,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   137,   138,   139,   140,
     141,   142,   143,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   144,     0,     0,   145,     0,     0,
       0,     0,   146,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   147,   148,     0,     0,   149,     0,
     150,     0,     0,     0,     0,     0,     0,   151,   152,     0,
       0,     0,     0,     0,     0,   153,     0,     0,     0,   154,
     155,     0,     0,     0,     0,     0,     0,     0,     0,   156,
       0,   157,   158,     0,     0,     0,   359,   159,   160,   360,
     361,   161,   162,   163,   164,     0,     0,     0,     0,     0,
       0,   165,     0,     0,   166,     0,     0,   167,   168,   169,
       0,     0,     0,   170,   171,     0,     0,     0,   172,   173,
     174,     0,     0,   175,   176,   177,   178,   179,   180,   181,
     182,   183,   184,   185,   186,   187,   188,   189,   190,   191,
     192,   193,   194,   195,   196,   197,   198,   199,   200,   201,
     202,   203,   204,   205,   206,   207,   208,   209,   210,   211,
     212,   213,   214,   215,   216,   217,   218,   219,   220,   221,
     222,   223,   224,   225,   226,   227,   228,   229,   230,     0,
     231,   232,   233,   234,     0,   235,   236,     0,   237,   238,
     239,     0,   240,   241,   242,   243,   244,   245,   246,     0,
       0,     0,     0,     0,   247,   248,     0,   249,     0,     0,
       0,   128,   129,   130,   250,   131,   132,   133,   134,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     392,     0,     0,     0,     0,     0,     0,     0,   135,   136,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   393,
       0,   137,   138,   139,   140,   141,   142,   143,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   144,
       0,     0,   145,   624,   625,     0,     0,   146,     0,     0,
     626,   627,   628,   629,   630,   631,   632,   633,     0,   147,
     148,     0,     0,   149,     0,   150,     0,     0,     0,   394,
       0,     0,   151,   152,     0,     0,     0,     0,     0,     0,
     153,     0,     0,     0,   154,   155,     0,     0,     0,     0,
       0,     0,     0,     0,   156,     0,   157,   158,     0,     0,
       0,     0,   159,   160,     0,     0,   161,   162,   163,   164,
       0,     0,     0,     0,     0,     0,   165,     0,     0,   166,
       0,     0,   167,   168,   169,     0,     0,     0,   170,   171,
       0,     0,     0,   172,   173,   174,     0,     0,   175,   176,
     177,   178,   179,   180,   181,   182,   183,   184,   185,   186,
     187,   188,   189,   190,   191,   192,   193,   194,   195,   196,
     197,   198,   199,   200,   201,   202,   203,   204,   205,   206,
     207,   208,   209,   210,   211,   212,   213,   214,   215,   216,
     217,   218,   219,   220,   221,   222,   223,   224,   225,   226,
     227,   228,   229,   230,     0,   231,   232,   233,   234,     0,
     235,   236,     0,   237,   238,   239,     0,   240,   241,   242,
     243,   244,   245,   246,     0,     0,     0,     0,     0,   247,
     248,     0,   249,     0,     0,     0,   128,   129,   130,   250,
     131,   132,   133,   134,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   634,   635,   636,   637,     0,     0,
       0,     0,  1674,   135,   136,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   137,   138,   139,   140,
     141,   142,   143,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   144,     0,     0,   145,   624,   625,
       0,     0,   146,     0,     0,   626,   627,   628,   629,   630,
     631,   632,   633,     0,   147,   148,     0,     0,   149,     0,
     150,     0,     0,     0,   406,     0,     0,   151,   152,     0,
       0,     0,     0,     0,     0,   153,     0,     0,     0,   154,
     155,     0,     0,     0,     0,     0,     0,     0,     0,   156,
       0,   157,   158,     0,     0,   407,   408,   159,   160,     0,
       0,   161,   162,   163,   164,     0,     0,     0,     0,     0,
       0,   165,     0,     0,   166,     0,     0,   167,   168,   169,
       0,     0,     0,   170,   171,     0,     0,     0,   172,   173,
     174,     0,     0,   175,   176,   177,   178,   179,   180,   181,
     182,   183,   184,   185,   186,   187,   188,   189,   190,   191,
     192,   193,   194,   195,   196,   197,   198,   199,   200,   201,
     202,   203,   204,   205,   206,   207,   208,   209,   210,   211,
     212,   213,   214,   215,   216,   217,   218,   219,   220,   221,
     222,   223,   224,   225,   226,   227,   228,   229,   230,     0,
     231,   232,   233,   234,     0,   235,   236,     0,   237,   238,
     239,     0,   240,   241,   242,   243,   244,   245,   246,     0,
       0,     0,     0,     0,   247,   248,     0,   249,     0,     0,
       0,   128,   129,   130,   250,   131,   132,   133,   134,     0,
     341,     0,     0,     0,     0,     0,     0,     0,     0,   634,
     635,   636,   637,     0,     0,     0,     0,  1675,   135,   136,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   342,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   137,   138,   139,   140,   141,   142,   143,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   144,
       0,     0,   145,   624,   625,     0,     0,   146,     0,     0,
     626,   627,   628,   629,   630,   631,   632,   633,     0,   147,
     148,     0,     0,   149,     0,   150,     0,     0,     0,     0,
       0,     0,   151,   152,     0,     0,     0,     0,     0,     0,
     153,     0,     0,     0,   154,   155,     0,     0,     0,     0,
       0,     0,     0,     0,   156,     0,   157,   158,     0,     0,
       0,     0,   159,   160,     0,     0,   161,   162,   163,   164,
       0,     0,     0,     0,     0,     0,   165,     0,     0,   166,
       0,     0,   167,   168,   169,     0,     0,     0,   170,   171,
       0,     0,     0,   172,   173,   174,     0,     0,   175,   176,
     177,   178,   179,   180,   181,   182,   183,   184,   185,   186,
     187,   188,   189,   190,   191,   192,   193,   194,   195,   196,
     197,   198,   199,   200,   201,   202,   203,   204,   205,   206,
     207,   208,   209,   210,   211,   212,   213,   214,   215,   216,
     217,   218,   219,   220,   221,   222,   223,   224,   225,   226,
     227,   228,   229,   230,     0,   231,   232,   233,   234,     0,
     235,   236,     0,   237,   238,   239,     0,   240,   241,   242,
     243,   244,   245,   246,     0,     0,     0,     0,     0,   247,
     248,     0,   249,     0,     0,     0,   128,   129,   130,   250,
     131,   132,   133,   134,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   634,   635,   636,   637,     0,     0,
       0,     0,  1676,   135,   136,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   137,   138,   139,   140,
     141,   142,   143,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   144,     0,     0,   145,     0,     0,
       0,     0,   146,     0,     0,     0,     0,     0,   383,     0,
       0,     0,     0,     0,   147,   148,     0,     0,   149,     0,
     150,     0,     0,     0,   384,     0,     0,   151,   152,     0,
       0,     0,     0,     0,     0,   153,     0,     0,     0,   154,
     155,     0,     0,     0,     0,     0,     0,     0,     0,   156,
       0,   157,   158,     0,     0,     0,     0,   159,   160,     0,
       0,   161,   162,   163,   164,     0,     0,     0,     0,     0,
       0,   165,     0,     0,   166,     0,     0,   167,   168,   169,
       0,     0,     0,   170,   171,     0,     0,     0,   172,   173,
     174,     0,     0,   175,   176,   177,   178,   179,   180,   181,
     182,   183,   184,   185,   186,   187,   188,   189,   190,   191,
     192,   193,   194,   195,   196,   197,   198,   199,   200,   201,
     202,   203,   204,   205,   206,   207,   208,   209,   210,   211,
     212,   213,   214,   215,   216,   217,   218,   219,   220,   221,
     222,   223,   224,   225,   226,   227,   228,   229,   230,     0,
     231,   232,   233,   234,     0,   235,   236,     0,   237,   238,
     239,     0,   240,   241,   242,   243,   244,   245,   246,     0,
       0,     0,     0,     0,   247,   248,     0,   249,     0,     0,
       0,   128,   129,   130,   250,   131,   132,   133,   134,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   135,   136,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   137,   138,   139,   140,   141,   142,   143,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   144,
       0,     0,   145,   624,   625,     0,     0,   146,     0,     0,
     626,   627,   628,   629,   630,   631,   632,   633,     0,   147,
     148,     0,     0,   149,     0,   150,     0,     0,     0,     0,
     457,     0,   151,   152,     0,     0,     0,     0,     0,     0,
     153,     0,     0,     0,   154,   155,     0,     0,     0,     0,
       0,     0,     0,     0,   156,     0,   157,   158,     0,     0,
       0,   458,   159,   160,     0,     0,   161,   162,   163,   164,
       0,     0,     0,     0,     0,     0,   165,     0,     0,   166,
       0,     0,   167,   168,   169,     0,     0,     0,   170,   171,
       0,     0,     0,   172,   173,   174,     0,     0,   175,   176,
     177,   178,   179,   180,   181,   182,   183,   184,   185,   186,
     187,   188,   189,   190,   191,   192,   193,   194,   195,   196,
     197,   198,   199,   200,   201,   202,   203,   204,   205,   206,
     207,   208,   209,   210,   211,   212,   213,   214,   215,   216,
     217,   218,   219,   220,   221,   222,   223,   224,   225,   226,
     227,   228,   229,   230,     0,   231,   232,   233,   234,     0,
     235,   236,     0,   237,   238,   239,     0,   240,   241,   242,
     243,   244,   245,   246,     0,     0,     0,     0,     0,   247,
     248,     0,   249,     0,     0,     0,   128,   129,   130,   250,
     131,   132,   133,   134,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   634,   635,   636,   637,     0,     0,
       0,     0,  1677,   135,   136,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   137,   138,   139,   140,
     141,   142,   143,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   144,     0,     0,   145,   624,   625,
       0,     0,   146,     0,     0,   626,   627,   628,   629,   630,
     631,   632,   633,     0,   147,   148,     0,     0,   149,     0,
     150,     0,     0,     0,     0,   498,   499,   151,   152,     0,
       0,     0,     0,     0,     0,   153,     0,     0,     0,   154,
     155,     0,     0,     0,     0,     0,     0,     0,     0,   156,
       0,   157,   158,     0,     0,     0,     0,   159,   160,     0,
       0,   161,   162,   163,   164,     0,     0,     0,     0,     0,
       0,   165,     0,     0,   166,     0,     0,   167,   168,   169,
       0,     0,     0,   170,   171,     0,     0,     0,   172,   173,
     174,     0,     0,   175,   176,   177,   178,   179,   180,   181,
     182,   183,   184,   185,   186,   187,   188,   189,   190,   191,
     192,   193,   194,   195,   196,   197,   198,   199,   200,   201,
     202,   203,   204,   205,   206,   207,   208,   209,   210,   211,
     212,   213,   214,   215,   216,   217,   218,   219,   220,   221,
     222,   223,   224,   225,   226,   227,   228,   229,   230,     0,
     231,   232,   233,   234,     0,   235,   236,     0,   237,   238,
     239,     0,   240,   241,   242,   243,   244,   245,   246,     0,
       0,     0,     0,     0,   247,   248,     0,   249,     0,     0,
       0,   128,   129,   130,   250,   131,   132,   133,   134,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   634,
     635,   636,   637,     0,     0,     0,     0,  1678,   135,   136,
       0,     0,   282,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   137,   138,   139,   140,   141,   142,   143,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   144,
       0,     0,   145,   624,   625,     0,     0,   146,     0,     0,
     626,   627,   628,   629,   630,   631,   632,   633,     0,   147,
     148,     0,     0,   149,     0,   150,     0,     0,     0,     0,
       0,     0,   151,   152,     0,     0,     0,     0,     0,     0,
     153,     0,     0,     0,   154,   155,     0,     0,     0,     0,
       0,     0,     0,     0,   156,     0,   157,   158,     0,     0,
       0,     0,   159,   160,     0,     0,   161,   162,   163,   164,
       0,     0,     0,     0,     0,     0,   165,     0,     0,   166,
       0,     0,   167,   168,   169,     0,     0,     0,   170,   171,
       0,     0,     0,   172,   173,   174,     0,     0,   175,   176,
     177,   178,   179,   180,   181,   182,   183,   184,   185,   186,
     187,   188,   189,   190,   191,   192,   193,   194,   195,   196,
     197,   198,   199,   200,   201,   202,   203,   204,   205,   206,
     207,   208,   209,   210,   211,   212,   213,   214,   215,   216,
     217,   218,   219,   220,   221,   222,   223,   224,   225,   226,
     227,   228,   229,   230,     0,   231,   232,   233,   234,     0,
     235,   236,     0,   237,   238,   239,     0,   240,   241,   242,
     243,   244,   245,   246,     0,     0,     0,     0,     0,   247,
     248,     0,   249,     0,     0,     0,   128,   129,   130,   250,
     131,   132,   133,   134,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   634,   635,   636,   637,     0,     0,
       0,     0,  1681,   135,   136,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   137,   138,   139,   140,
     141,   142,   143,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   144,     0,     0,   145,   624,   625,
       0,     0,   146,     0,     0,   626,   627,   628,   629,   630,
     631,   632,   633,     0,   147,   148,     0,     0,   149,     0,
     150,     0,     0,     0,   344,     0,     0,   151,   152,     0,
       0,     0,     0,     0,     0,   153,     0,     0,     0,   154,
     155,     0,     0,     0,     0,     0,     0,     0,     0,   156,
       0,   157,   158,     0,     0,     0,     0,   159,   160,     0,
       0,   161,   162,   163,   164,     0,     0,     0,     0,     0,
       0,   165,     0,     0,   166,     0,     0,   167,   168,   169,
       0,     0,     0,   170,   171,     0,     0,     0,   172,   173,
     174,     0,     0,   175,   176,   177,   178,   179,   180,   181,
     182,   183,   184,   185,   186,   187,   188,   189,   190,   191,
     192,   193,   194,   195,   196,   197,   198,   199,   200,   201,
     202,   203,   204,   205,   206,   207,   208,   209,   210,   211,
     212,   213,   214,   215,   216,   217,   218,   219,   220,   221,
     222,   223,   224,   225,   226,   227,   228,   229,   230,     0,
     231,   232,   233,   234,     0,   235,   236,     0,   237,   238,
     239,     0,   240,   241,   242,   243,   244,   245,   246,     0,
       0,     0,     0,     0,   247,   248,     0,   249,     0,     0,
       0,   128,   129,   130,   250,   131,   132,   133,   134,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   634,
     635,   636,   637,     0,     0,     0,     0,  1682,   135,   136,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   137,   138,   139,   140,   141,   142,   143,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   144,
       0,     0,   145,   624,   625,     0,     0,   146,     0,     0,
     626,   627,   628,   629,   630,   631,   632,   633,     0,   147,
     148,     0,     0,   149,     0,   150,     0,     0,     0,   379,
       0,     0,   151,   152,     0,     0,     0,     0,     0,     0,
     153,     0,     0,     0,   154,   155,     0,     0,     0,     0,
       0,     0,     0,     0,   156,     0,   157,   158,     0,     0,
       0,     0,   159,   160,     0,     0,   161,   162,   163,   164,
       0,     0,     0,     0,     0,     0,   165,     0,     0,   166,
       0,     0,   167,   168,   169,     0,     0,     0,   170,   171,
       0,     0,     0,   172,   173,   174,     0,     0,   175,   176,
     177,   178,   179,   180,   181,   182,   183,   184,   185,   186,
     187,   188,   189,   190,   191,   192,   193,   194,   195,   196,
     197,   198,   199,   200,   201,   202,   203,   204,   205,   206,
     207,   208,   209,   210,   211,   212,   213,   214,   215,   216,
     217,   218,   219,   220,   221,   222,   223,   224,   225,   226,
     227,   228,   229,   230,     0,   231,   232,   233,   234,     0,
     235,   236,     0,   237,   238,   239,     0,   240,   241,   242,
     243,   244,   245,   246,     0,     0,     0,     0,     0,   247,
     248,     0,   249,     0,     0,     0,   128,   129,   130,   250,
     131,   132,   133,   134,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   634,   635,   636,   637,     0,     0,
       0,     0,  1685,   135,   136,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   137,   138,   139,   140,
     141,   142,   143,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   144,     0,     0,   145,   624,   625,
       0,     0,   146,     0,     0,   626,   627,   628,   629,   630,
     631,   632,   633,     0,   147,   148,     0,     0,   149,     0,
     150,     0,     0,     0,   381,     0,     0,   151,   152,     0,
       0,     0,     0,     0,     0,   153,     0,     0,     0,   154,
     155,     0,     0,     0,     0,     0,     0,     0,     0,   156,
       0,   157,   158,     0,     0,     0,     0,   159,   160,     0,
       0,   161,   162,   163,   164,     0,     0,     0,     0,     0,
       0,   165,     0,     0,   166,     0,     0,   167,   168,   169,
       0,     0,     0,   170,   171,     0,     0,     0,   172,   173,
     174,     0,     0,   175,   176,   177,   178,   179,   180,   181,
     182,   183,   184,   185,   186,   187,   188,   189,   190,   191,
     192,   193,   194,   195,   196,   197,   198,   199,   200,   201,
     202,   203,   204,   205,   206,   207,   208,   209,   210,   211,
     212,   213,   214,   215,   216,   217,   218,   219,   220,   221,
     222,   223,   224,   225,   226,   227,   228,   229,   230,     0,
     231,   232,   233,   234,     0,   235,   236,     0,   237,   238,
     239,     0,   240,   241,   242,   243,   244,   245,   246,     0,
       0,     0,     0,     0,   247,   248,     0,   249,     0,     0,
       0,   128,   129,   130,   250,   131,   132,   133,   134,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   634,
     635,   636,   637,     0,     0,     0,     0,  1694,   135,   136,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   137,   138,   139,   140,   141,   142,   143,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   144,
       0,     0,   145,   624,   625,     0,     0,   146,     0,     0,
     626,   627,   628,   629,   630,   631,   632,   633,     0,   147,
     148,     0,     0,   149,     0,   150,     0,     0,     0,   396,
       0,     0,   151,   152,     0,     0,     0,     0,     0,     0,
     153,     0,     0,     0,   154,   155,     0,     0,     0,     0,
       0,     0,     0,     0,   156,     0,   157,   158,     0,     0,
       0,     0,   159,   160,     0,     0,   161,   162,   163,   164,
       0,     0,     0,     0,     0,     0,   165,     0,     0,   166,
       0,     0,   167,   168,   169,     0,     0,     0,   170,   171,
       0,     0,     0,   172,   173,   174,     0,     0,   175,   176,
     177,   178,   179,   180,   181,   182,   183,   184,   185,   186,
     187,   188,   189,   190,   191,   192,   193,   194,   195,   196,
     197,   198,   199,   200,   201,   202,   203,   204,   205,   206,
     207,   208,   209,   210,   211,   212,   213,   214,   215,   216,
     217,   218,   219,   220,   221,   222,   223,   224,   225,   226,
     227,   228,   229,   230,     0,   231,   232,   233,   234,     0,
     235,   236,     0,   237,   238,   239,     0,   240,   241,   242,
     243,   244,   245,   246,     0,     0,     0,     0,     0,   247,
     248,     0,   249,     0,     0,     0,   128,   129,   130,   250,
     131,   132,   133,   134,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   634,   635,   636,   637,     0,     0,
       0,     0,  1697,   135,   136,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   137,   138,   139,   140,
     141,   142,   143,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   144,     0,     0,   145,   624,   625,
       0,     0,   146,     0,     0,   626,   627,   628,   629,   630,
     631,   632,   633,     0,   147,   148,     0,     0,   149,     0,
     150,     0,     0,     0,   398,     0,     0,   151,   152,     0,
       0,     0,     0,     0,     0,   153,     0,     0,     0,   154,
     155,     0,     0,     0,     0,     0,     0,     0,     0,   156,
       0,   157,   158,     0,     0,     0,     0,   159,   160,     0,
       0,   161,   162,   163,   164,     0,     0,     0,     0,     0,
       0,   165,     0,     0,   166,     0,     0,   167,   168,   169,
       0,     0,     0,   170,   171,     0,     0,     0,   172,   173,
     174,     0,     0,   175,   176,   177,   178,   179,   180,   181,
     182,   183,   184,   185,   186,   187,   188,   189,   190,   191,
     192,   193,   194,   195,   196,   197,   198,   199,   200,   201,
     202,   203,   204,   205,   206,   207,   208,   209,   210,   211,
     212,   213,   214,   215,   216,   217,   218,   219,   220,   221,
     222,   223,   224,   225,   226,   227,   228,   229,   230,     0,
     231,   232,   233,   234,     0,   235,   236,     0,   237,   238,
     239,     0,   240,   241,   242,   243,   244,   245,   246,     0,
       0,     0,     0,     0,   247,   248,     0,   249,     0,     0,
       0,   128,   129,   130,   250,   131,   132,   133,   134,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   634,
     635,   636,   637,     0,     0,     0,     0,  1712,   135,   136,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   137,   138,   139,   140,   141,   142,   143,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   144,
       0,     0,   145,   624,   625,     0,     0,   146,     0,     0,
     626,   627,   628,   629,   630,   631,   632,   633,     0,   147,
     148,     0,     0,   149,     0,   150,     0,     0,     0,   410,
       0,     0,   151,   152,     0,     0,     0,     0,     0,     0,
     153,     0,     0,     0,   154,   155,     0,     0,     0,     0,
       0,     0,     0,     0,   156,     0,   157,   158,     0,     0,
       0,     0,   159,   160,     0,     0,   161,   162,   163,   164,
       0,     0,     0,     0,     0,     0,   165,     0,     0,   166,
       0,     0,   167,   168,   169,     0,     0,     0,   170,   171,
       0,     0,     0,   172,   173,   174,     0,     0,   175,   176,
     177,   178,   179,   180,   181,   182,   183,   184,   185,   186,
     187,   188,   189,   190,   191,   192,   193,   194,   195,   196,
     197,   198,   199,   200,   201,   202,   203,   204,   205,   206,
     207,   208,   209,   210,   211,   212,   213,   214,   215,   216,
     217,   218,   219,   220,   221,   222,   223,   224,   225,   226,
     227,   228,   229,   230,     0,   231,   232,   233,   234,     0,
     235,   236,     0,   237,   238,   239,     0,   240,   241,   242,
     243,   244,   245,   246,     0,     0,     0,     0,     0,   247,
     248,     0,   249,     0,     0,     0,   128,   129,   130,   250,
     131,   132,   133,   134,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   634,   635,   636,   637,     0,     0,
       0,     0,  1832,   135,   136,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   137,   138,   139,   140,
     141,   142,   143,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   144,     0,     0,   145,   624,   625,
       0,     0,   146,     0,     0,   626,   627,   628,   629,   630,
     631,   632,   633,     0,   147,   148,     0,     0,   149,     0,
     150,     0,     0,     0,   412,     0,     0,   151,   152,     0,
       0,     0,     0,     0,     0,   153,     0,     0,     0,   154,
     155,     0,     0,     0,     0,     0,     0,     0,     0,   156,
       0,   157,   158,     0,     0,     0,     0,   159,   160,     0,
       0,   161,   162,   163,   164,     0,     0,     0,     0,     0,
       0,   165,     0,     0,   166,     0,     0,   167,   168,   169,
       0,     0,     0,   170,   171,     0,     0,     0,   172,   173,
     174,     0,     0,   175,   176,   177,   178,   179,   180,   181,
     182,   183,   184,   185,   186,   187,   188,   189,   190,   191,
     192,   193,   194,   195,   196,   197,   198,   199,   200,   201,
     202,   203,   204,   205,   206,   207,   208,   209,   210,   211,
     212,   213,   214,   215,   216,   217,   218,   219,   220,   221,
     222,   223,   224,   225,   226,   227,   228,   229,   230,     0,
     231,   232,   233,   234,     0,   235,   236,     0,   237,   238,
     239,     0,   240,   241,   242,   243,   244,   245,   246,     0,
       0,     0,     0,     0,   247,   248,     0,   249,     0,     0,
       0,   128,   129,   130,   250,   131,   132,   133,   134,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   634,
     635,   636,   637,     0,     0,     0,     0,  1836,   135,   136,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   137,   138,   139,   140,   141,   142,   143,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   144,
       0,     0,   145,   624,   625,     0,     0,   146,     0,     0,
     626,   627,   628,   629,   630,   631,   632,   633,     0,   147,
     148,     0,     0,   149,     0,   150,     0,     0,     0,   414,
       0,     0,   151,   152,     0,     0,     0,     0,     0,     0,
     153,     0,     0,     0,   154,   155,     0,     0,     0,     0,
       0,     0,     0,     0,   156,     0,   157,   158,     0,     0,
       0,     0,   159,   160,     0,     0,   161,   162,   163,   164,
       0,     0,     0,     0,     0,     0,   165,     0,     0,   166,
       0,     0,   167,   168,   169,     0,     0,     0,   170,   171,
       0,     0,     0,   172,   173,   174,     0,     0,   175,   176,
     177,   178,   179,   180,   181,   182,   183,   184,   185,   186,
     187,   188,   189,   190,   191,   192,   193,   194,   195,   196,
     197,   198,   199,   200,   201,   202,   203,   204,   205,   206,
     207,   208,   209,   210,   211,   212,   213,   214,   215,   216,
     217,   218,   219,   220,   221,   222,   223,   224,   225,   226,
     227,   228,   229,   230,     0,   231,   232,   233,   234,     0,
     235,   236,     0,   237,   238,   239,     0,   240,   241,   242,
     243,   244,   245,   246,     0,     0,     0,     0,     0,   247,
     248,     0,   249,     0,     0,     0,   128,   129,   130,   250,
     131,   132,   133,   134,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   634,   635,   636,   637,     0,     0,
       0,     0,  1899,   135,   136,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   137,   138,   139,   140,
     141,   142,   143,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   144,     0,     0,   145,   624,   625,
       0,     0,   146,     0,     0,   626,   627,   628,   629,   630,
     631,   632,   633,     0,   147,   148,     0,     0,   149,     0,
     150,     0,     0,     0,   444,     0,     0,   151,   152,     0,
       0,     0,     0,     0,     0,   153,     0,     0,     0,   154,
     155,     0,     0,     0,     0,     0,     0,     0,     0,   156,
       0,   157,   158,     0,     0,     0,     0,   159,   160,     0,
       0,   161,   162,   163,   164,     0,     0,     0,     0,     0,
       0,   165,     0,     0,   166,     0,     0,   167,   168,   169,
       0,     0,     0,   170,   171,     0,     0,     0,   172,   173,
     174,     0,     0,   175,   176,   177,   178,   179,   180,   181,
     182,   183,   184,   185,   186,   187,   188,   189,   190,   191,
     192,   193,   194,   195,   196,   197,   198,   199,   200,   201,
     202,   203,   204,   205,   206,   207,   208,   209,   210,   211,
     212,   213,   214,   215,   216,   217,   218,   219,   220,   221,
     222,   223,   224,   225,   226,   227,   228,   229,   230,     0,
     231,   232,   233,   234,     0,   235,   236,     0,   237,   238,
     239,     0,   240,   241,   242,   243,   244,   245,   246,     0,
       0,     0,     0,     0,   247,   248,     0,   249,     0,     0,
       0,   128,   129,   130,   250,   131,   132,   133,   134,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   634,
     635,   636,   637,     0,     0,     0,     0,  1910,   135,   136,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   137,   138,   139,   140,   141,   142,   143,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   144,
       0,     0,   145,   624,   625,     0,     0,   146,     0,     0,
     626,   627,   628,   629,   630,   631,   632,   633,     0,   147,
     148,     0,     0,   149,     0,   150,     0,     0,     0,   446,
       0,     0,   151,   152,     0,     0,     0,     0,     0,     0,
     153,     0,     0,     0,   154,   155,     0,     0,     0,     0,
       0,     0,     0,     0,   156,     0,   157,   158,     0,     0,
       0,     0,   159,   160,     0,     0,   161,   162,   163,   164,
       0,     0,     0,     0,     0,     0,   165,     0,     0,   166,
       0,     0,   167,   168,   169,     0,     0,     0,   170,   171,
       0,     0,     0,   172,   173,   174,     0,     0,   175,   176,
     177,   178,   179,   180,   181,   182,   183,   184,   185,   186,
     187,   188,   189,   190,   191,   192,   193,   194,   195,   196,
     197,   198,   199,   200,   201,   202,   203,   204,   205,   206,
     207,   208,   209,   210,   211,   212,   213,   214,   215,   216,
     217,   218,   219,   220,   221,   222,   223,   224,   225,   226,
     227,   228,   229,   230,     0,   231,   232,   233,   234,     0,
     235,   236,     0,   237,   238,   239,     0,   240,   241,   242,
     243,   244,   245,   246,     0,     0,     0,     0,     0,   247,
     248,     0,   249,     0,     0,     0,   128,   129,   130,   250,
     131,   132,   133,   134,     0,   717,     0,     0,     0,     0,
       0,     0,     0,     0,   634,   635,   636,   637,     0,     0,
       0,     0,  1914,   135,   136,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   137,   138,   139,   140,
     141,   142,   143,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   144,     0,     0,   145,   624,   625,
       0,     0,   146,     0,     0,   626,   627,   628,   629,   630,
     631,   632,   633,     0,   147,   148,     0,     0,   149,     0,
     150,     0,     0,     0,     0,     0,     0,   151,   152,     0,
       0,     0,     0,     0,     0,   153,     0,     0,     0,   154,
     155,     0,     0,     0,     0,     0,     0,     0,     0,   156,
       0,   157,   158,     0,     0,     0,     0,   159,   160,     0,
       0,   161,   162,   163,   164,     0,     0,     0,     0,     0,
       0,   165,     0,     0,   166,     0,     0,   167,   168,   169,
       0,     0,     0,   170,   171,     0,     0,     0,   172,   173,
     174,     0,     0,   175,   176,   177,   178,   179,   180,   181,
     182,   183,   184,   185,   186,   187,   188,   189,   190,   191,
     192,   193,   194,   195,   196,   197,   198,   199,   200,   201,
     202,   203,   204,   205,   206,   207,   208,   209,   210,   211,
     212,   213,   214,   215,   216,   217,   218,   219,   220,   221,
     222,   223,   224,   225,   226,   227,   228,   229,   230,     0,
     231,   232,   233,   234,     0,   235,   236,     0,   237,   238,
     239,     0,   240,   241,   242,   243,   244,   245,   246,     0,
       0,     0,     0,     0,   247,   248,     0,   249,     0,     0,
       0,   128,   129,   130,   250,   131,   132,   133,   134,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   634,
     635,   636,   637,     0,     0,     0,     0,  1915,   135,   136,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   137,   138,   139,   140,   141,   142,   143,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   144,
       0,     0,   145,   624,   625,     0,     0,   146,     0,     0,
     626,   627,   628,   629,   630,   631,   632,   633,     0,   147,
     148,     0,     0,   149,     0,   150,     0,     0,     0,     0,
       0,     0,   151,   152,     0,     0,     0,     0,     0,     0,
     153,     0,     0,     0,   154,   155,     0,     0,     0,     0,
       0,     0,     0,     0,   156,     0,   157,   158,     0,     0,
       0,     0,   159,   160,     0,     0,   161,   162,   163,   164,
       0,     0,     0,     0,     0,     0,   165,     0,     0,   166,
       0,     0,   167,   168,   169,     0,     0,     0,   170,   171,
       0,     0,     0,   172,   173,   174,     0,     0,   175,   176,
     177,   178,   179,   180,   181,   182,   183,   184,   185,   186,
     187,   188,   189,   190,   191,   192,   193,   194,   195,   196,
     197,   198,   199,   200,   201,   202,   203,   204,   205,   206,
     207,   208,   209,   210,   211,   212,   213,   214,   215,   216,
     217,   218,   219,   220,   221,   222,   223,   224,   225,   226,
     227,   228,   229,   230,     0,   231,   232,   233,   234,     0,
     235,   236,     0,   237,   238,   239,     0,   240,   241,   242,
     243,   244,   245,   246,     0,     0,   130,     0,     0,   247,
     248,   134,   249,     0,     0,     0,     0,     0,     0,   250,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   136,     0,   634,   635,   636,   637,     0,     0,
       0,     0,  1917,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   624,   625,     0,
       0,     0,     0,     0,   626,   627,   628,   629,   630,   631,
     632,   633,     0,     0,     0,     0,     0,     0,     0,     0,
     624,   625,     0,     0,     0,     0,     0,   626,   627,   628,
     629,   630,   631,   632,   633,     0,     0,     0,     0,     0,
       0,     0,   624,   625,     0,     0,   149,     0,   150,   626,
     627,   628,   629,   630,   631,   632,   633,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   154,   155,     0,
       0,     0,     0,     0,     0,   130,     0,     0,     0,     0,
     134,     0,     0,     0,     0,   258,   259,     0,     0,   260,
     261,   163,     0,     0,     0,     0,     0,     0,     0,   165,
       0,   136,   166,     0,     0,   167,   168,   262,     0,     0,
       0,   170,   171,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   624,   625,     0,     0,
       0,     0,     0,   626,   627,   628,   629,   630,   631,   632,
     633,     0,     0,   197,   198,   199,     0,     0,     0,   203,
     204,   205,     0,   207,     0,   209,   210,   211,     0,     0,
       0,     0,   216,   217,   218,   219,   220,   221,   222,   223,
       0,     0,   226,     0,   228,   149,   230,   150,     0,   232,
       0,   234,     0,     0,   236,     0,     0,   238,   239,     0,
     240,   241,     0,   243,     0,   245,   154,   155,   634,   635,
     636,   637,     0,   248,   130,     0,  1934,     0,     0,   134,
       0,     0,   263,   943,   258,   259,     0,     0,   260,   261,
     163,   634,   635,   636,   637,     0,     0,     0,   165,  2046,
     136,   166,     0,     0,   167,   168,   262,     0,     0,     0,
     170,   171,     0,   634,   635,   636,   637,     0,     0,     0,
       0,  2059,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   197,   198,   199,     0,     0,     0,   203,   204,
     205,     0,   207,     0,   209,   210,   211,     0,     0,     0,
       0,   216,   217,   218,   219,   220,   221,   222,   223,     0,
       0,   226,     0,   228,   149,   230,   150,     0,   232,     0,
     234,     0,     0,   236,     0,     0,   238,   239,     0,   240,
     241,     0,   243,     0,   245,   154,   155,   634,   635,   636,
     637,     0,   248,     0,     0,  2102,     0,     0,     0,     0,
       0,   263,   945,   258,   259,     0,     0,   260,   261,   163,
       0,     0,     0,     0,   130,     0,     0,   165,     0,   134,
     166,     0,     0,   167,   168,   262,     0,     0,     0,   170,
     171,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     136,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   197,   198,   199,     0,     0,     0,   203,   204,   205,
       0,   207,     0,   209,   210,   211,     0,     0,     0,     0,
     216,   217,   218,   219,   220,   221,   222,   223,     0,     0,
     226,     0,   228,     0,   230,     0,     0,   232,     0,   234,
       0,     0,   236,     0,     0,   238,   239,     0,   240,   241,
       0,   243,     0,   245,   149,     0,   150,     0,     0,     0,
     400,   248,     0,     0,     0,     0,     0,     0,     0,     0,
     263,   947,   624,   625,     0,   154,   155,     0,     0,   626,
     627,   628,   629,   630,   631,   632,   633,     0,     0,     0,
       0,   130,     0,   258,   259,     0,   134,   260,   261,   163,
       0,     0,     0,     0,     0,     0,     0,   165,     0,     0,
     166,     0,     0,   167,   168,   262,     0,   136,     0,   170,
     171,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   197,   198,   199,     0,     0,     0,   203,   204,   205,
       0,   207,     0,   209,   210,   211,     0,     0,     0,     0,
     216,   217,   218,   219,   220,   221,   222,   223,     0,     0,
     226,     0,   228,     0,   230,     0,     0,   232,     0,   234,
       0,   149,   236,   150,     0,   238,   239,   448,   240,   241,
       0,   243,     0,   245,     0,     0,     0,     0,     0,     0,
       0,   248,   154,   155,     0,     0,     0,     0,     0,     0,
     263,     0,     0,     0,     0,     0,     0,     0,   130,     0,
     258,   259,     0,   134,   260,   261,   163,     0,     0,     0,
       0,     0,     0,     0,   165,     0,     0,   166,     0,     0,
     167,   168,   262,     0,   136,     0,   170,   171,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   634,   635,   636,   637,     0,     0,     0,
       0,  2123,     0,     0,     0,     0,     0,     0,   197,   198,
     199,     0,     0,     0,   203,   204,   205,     0,   207,     0,
     209,   210,   211,     0,     0,     0,     0,   216,   217,   218,
     219,   220,   221,   222,   223,     0,     0,   226,     0,   228,
       0,   230,     0,     0,   232,     0,   234,     0,   149,   236,
     150,     0,   238,   239,   450,   240,   241,     0,   243,     0,
     245,     0,     0,     0,     0,     0,     0,     0,   248,   154,
     155,     0,     0,     0,     0,     0,     0,   263,     0,     0,
       0,     0,     0,     0,     0,   130,     0,   258,   259,     0,
     134,   260,   261,   163,     0,     0,     0,     0,     0,     0,
       0,   165,     0,     0,   166,     0,     0,   167,   168,   262,
       0,   136,     0,   170,   171,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   197,   198,   199,     0,     0,
       0,   203,   204,   205,     0,   207,     0,   209,   210,   211,
       0,     0,     0,     0,   216,   217,   218,   219,   220,   221,
     222,   223,     0,     0,   226,     0,   228,     0,   230,     0,
       0,   232,     0,   234,     0,   149,   236,   150,     0,   238,
     239,   452,   240,   241,     0,   243,     0,   245,     0,     0,
       0,     0,     0,     0,     0,   248,   154,   155,     0,     0,
       0,     0,     0,     0,   263,     0,     0,   130,     0,     0,
       0,     0,   134,     0,   258,   259,     0,     0,   260,   261,
     163,     0,     0,     0,     0,     0,     0,     0,   165,     0,
       0,   166,     0,   136,   167,   168,   262,     0,     0,     0,
     170,   171,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   197,   198,   199,     0,     0,     0,   203,   204,
     205,     0,   207,     0,   209,   210,   211,     0,     0,     0,
       0,   216,   217,   218,   219,   220,   221,   222,   223,     0,
       0,   226,     0,   228,     0,   230,     0,   149,   232,   150,
     234,     0,     0,   236,     0,     0,   238,   239,     0,   240,
     241,     0,   243,     0,   245,     0,     0,     0,   154,   155,
       0,     0,   248,     0,     0,     0,     0,     0,     0,   130,
       0,   263,     0,     0,   134,     0,   258,   259,     0,     0,
     260,   261,   163,     0,     0,     0,     0,     0,     0,     0,
     165,     0,     0,   166,     0,   136,   167,   168,   262,     0,
       0,     0,   170,   171,     0,     0,     0,     0,     0,     0,
       0,   461,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   197,   198,   199,     0,     0,     0,
     203,   204,   205,     0,   207,     0,   209,   210,   211,     0,
       0,     0,     0,   216,   217,   218,   219,   220,   221,   222,
     223,     0,     0,   226,     0,   228,     0,   230,     0,   149,
     232,   150,   234,     0,     0,   236,     0,     0,   238,   239,
       0,   240,   241,     0,   243,     0,   245,     0,     0,     0,
     154,   155,     0,     0,   248,     0,     0,     0,     0,     0,
       0,   130,     0,   263,     0,     0,   134,     0,   258,   259,
       0,     0,   260,   261,   163,     0,   802,     0,     0,     0,
       0,     0,   165,     0,     0,   166,     0,   136,   167,   168,
     262,     0,     0,     0,   170,   171,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   197,   198,   199,     0,
       0,     0,   203,   204,   205,     0,   207,     0,   209,   210,
     211,     0,     0,     0,     0,   216,   217,   218,   219,   220,
     221,   222,   223,     0,     0,   226,     0,   228,     0,   230,
       0,   149,   232,   150,   234,     0,     0,   236,     0,     0,
     238,   239,     0,   240,   241,     0,   243,     0,   245,     0,
       0,     0,   154,   155,     0,     0,   248,     0,     0,     0,
       0,     0,     0,   130,     0,   263,     0,     0,   134,     0,
     258,   259,     0,     0,   260,   261,   163,     0,   889,     0,
       0,     0,     0,     0,   165,     0,     0,   166,     0,   136,
     167,   168,   262,     0,     0,     0,   170,   171,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   197,   198,
     199,     0,     0,     0,   203,   204,   205,     0,   207,     0,
     209,   210,   211,     0,     0,     0,     0,   216,   217,   218,
     219,   220,   221,   222,   223,  1068,     0,   226,     0,   228,
       0,   230,     0,   149,   232,   150,   234,     0,     0,   236,
       0,     0,   238,   239,     0,   240,   241,     0,   243,     0,
     245,     0,     0,     0,   154,   155,     0,     0,   248,     0,
       0,     0,     0,     0,     0,   130,     0,   263,     0,     0,
     134,     0,   258,   259,     0,     0,   260,   261,   163,     0,
       0,     0,     0,     0,     0,     0,   165,     0,     0,   166,
       0,   136,   167,   168,   262,     0,     0,     0,   170,   171,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     197,   198,   199,     0,     0,     0,   203,   204,   205,     0,
     207,     0,   209,   210,   211,     0,     0,     0,     0,   216,
     217,   218,   219,   220,   221,   222,   223,  1485,     0,   226,
       0,   228,     0,   230,     0,   149,   232,   150,   234,     0,
       0,   236,     0,     0,   238,   239,     0,   240,   241,     0,
     243,     0,   245,     0,     0,     0,   154,   155,     0,     0,
     248,     0,     0,     0,     0,     0,     0,   130,     0,   263,
       0,     0,   134,     0,   258,   259,     0,     0,   260,   261,
     163,     0,     0,     0,     0,     0,     0,     0,   165,     0,
       0,   166,     0,   136,   167,   168,   262,     0,     0,     0,
     170,   171,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   197,   198,   199,     0,     0,     0,   203,   204,
     205,     0,   207,     0,   209,   210,   211,     0,     0,     0,
       0,   216,   217,   218,   219,   220,   221,   222,   223,     0,
       0,   226,     0,   228,     0,   230,     0,   149,   232,   150,
     234,     0,     0,   236,     0,     0,   238,   239,     0,   240,
     241,     0,   243,     0,   245,     0,     0,     0,   154,   155,
       0,     0,   248,     0,     0,     0,     0,     0,     0,   130,
       0,   263,     0,     0,   134,     0,   258,   259,     0,     0,
     260,   261,   163,     0,     0,     0,     0,     0,     0,     0,
     165,     0,     0,   166,     0,   136,   167,   168,   262,     0,
       0,     0,   170,   171,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   197,   198,   199,     0,     0,     0,
     203,   204,   205,     0,   207,     0,   209,   210,   211,     0,
       0,     0,     0,   216,   217,   218,   219,   220,   221,   222,
     223,     0,     0,   226,     0,   228,     0,   230,     0,   149,
     232,   150,   234,     0,     0,   236,     0,     0,   238,   239,
       0,   240,   241,     0,   243,     0,   245,     0,     0,     0,
     154,   155,     0,     0,   248,     0,     0,     0,     0,     0,
       0,     0,     0,   263,     0,     0,     0,     0,   258,   259,
       0,     0,   260,   261,   163,     0,     0,     0,     0,     0,
       0,     0,   165,     0,     0,   166,     0,     0,   167,   168,
     262,     0,   624,   625,   170,   171,     0,     0,     0,   626,
     627,   628,   629,   630,   631,   632,   633,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   197,   198,   199,     0,
       0,     0,   203,   204,   205,     0,   207,     0,   209,   210,
     211,     0,     0,     0,     0,   216,   217,   218,   219,   220,
     221,   222,   223,     0,     0,   226,     0,   228,     0,   230,
       0,     0,   232,     0,   234,     0,     0,   236,     0,     0,
     238,   239,     0,   240,   241,     0,   243,     0,   245,     0,
       0,     7,     8,     9,     0,     0,   248,     0,    10,     0,
       0,     0,    11,     0,    12,  1338,    13,    14,    15,    16,
      17,  -510,     0,    18,    19,    20,    21,    22,    23,    24,
      25,     0,    26,    27,    28,     0,     0,     0,     0,    29,
       0,     0,    30,     0,     0,     0,     0,     0,     0,    31,
      32,    33,    34,    35,    36,     0,     0,     0,    37,    38,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,    39,    40,    41,    42,    43,
      44,     0,     0,     0,     0,     0,    45,    46,    47,  -253,
    -253,    48,    49,    50,     0,    51,    52,    53,     0,     0,
      54,  -253,     0,    55,     0,    56,    57,     0,     0,     0,
       0,    58,    59,   634,   635,   636,   637,     0,    60,  1065,
      61,    62,    63,    64,    65,    66,    67,    68,    69,    70,
      71,    72,    73,    74,    75,    76,    77,    78,    79,     0,
       0,    80,    81,     0,     0,    82,    83,    84,    85,     0,
       0,     0,     0,     0,     0,    86,    87,    88,    89,     0,
       0,     0,     0,    90,    91,     0,    92,     0,     0,    93,
      94,    95,    96,    97,    98,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   624,   625,     0,     0,     0,     0,
       0,   626,   627,   628,   629,   630,   631,   632,   633,    99,
     100,   101,     0,     0,     0,     0,   102,     0,   624,   625,
       0,     0,     0,     0,     0,   626,   627,   628,   629,   630,
     631,   632,   633,     0,     0,     0,     0,     0,     0,   103,
       0,     0,     0,   104,     0,     7,     8,     9,   105,     0,
       0,   106,    10,     0,     0,   107,    11,     0,    12,     0,
      13,    14,    15,    16,    17,  -510,     0,    18,    19,    20,
      21,    22,    23,    24,    25,     0,    26,    27,    28,     0,
       0,     0,     0,    29,   -16,   -16,    30,     0,     0,     0,
       0,     0,     0,    31,    32,    33,    34,    35,    36,     0,
       0,     0,    37,    38,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,    39,
      40,    41,    42,    43,    44,     0,     0,     0,     0,     0,
      45,    46,    47,     0,     0,    48,    49,    50,     0,    51,
      52,    53,     0,     0,    54,     0,     0,    55,     0,    56,
      57,     0,     0,     0,     0,    58,    59,     0,     0,     0,
       0,     0,    60,     0,    61,    62,    63,    64,    65,    66,
      67,    68,    69,    70,    71,    72,    73,    74,    75,    76,
      77,    78,    79,     0,     0,    80,    81,     0,     0,    82,
      83,    84,    85,     0,     0,   634,   635,   636,   637,    86,
      87,    88,    89,  2138,     0,     0,     0,    90,    91,     0,
      92,     0,     0,    93,    94,    95,    96,    97,    98,   634,
     635,   636,   637,     0,     0,  1096,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,    99,   100,   101,     0,     0,     0,     0,
     102,     0,   624,   625,     0,     0,     0,     0,     0,   626,
     627,   628,   629,   630,   631,   632,   633,     0,     0,     0,
       0,     0,     0,   103,     0,     0,     0,   104,     0,     7,
       8,     9,   105,     0,     0,   106,    10,     0,     0,   107,
      11,     0,    12,     0,    13,    14,    15,    16,    17,  -510,
       0,    18,    19,    20,    21,    22,    23,    24,    25,     0,
      26,    27,    28,   -16,     0,     0,     0,    29,   -16,     0,
      30,     0,     0,     0,     0,     0,     0,    31,    32,    33,
      34,    35,    36,   624,   625,     0,    37,    38,     0,     0,
     626,   627,   628,   629,   630,   631,   632,   633,     0,     0,
       0,     0,     0,    39,    40,    41,    42,    43,    44,     0,
       0,     0,     0,     0,    45,    46,    47,     0,     0,    48,
      49,    50,     0,    51,    52,    53,     0,     0,    54,     0,
       0,    55,     0,    56,    57,     0,     0,     0,     0,    58,
      59,     0,     0,     0,     0,     0,    60,     0,    61,    62,
      63,    64,    65,    66,    67,    68,    69,    70,    71,    72,
      73,    74,    75,    76,    77,    78,    79,     0,     0,    80,
      81,     0,     0,    82,    83,    84,    85,     0,     0,     0,
       0,     0,     0,    86,    87,    88,    89,     0,     0,     0,
       0,    90,    91,     0,    92,     0,     0,    93,    94,    95,
      96,    97,    98,   634,   635,   636,   637,   624,   625,  1194,
       0,     0,     0,     0,   626,   627,   628,   629,   630,   631,
     632,   633,     0,     0,     0,     0,     0,    99,   100,   101,
     624,   625,     0,     0,   102,     0,     0,   626,   627,   628,
     629,   630,   631,   632,   633,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   103,     0,     0,
       0,   104,     0,     0,     0,     0,   105,   624,   625,   106,
       0,     0,     0,   107,   626,   627,   628,   629,   630,   631,
     632,   633,     0,     0,   634,   635,   636,   637,   624,   625,
    1195,     0,     0,     0,     0,   626,   627,   628,   629,   630,
     631,   632,   633,   624,   625,     0,     0,     0,     0,     0,
     626,   627,   628,   629,   630,   631,   632,   633,   624,   625,
       0,     0,     0,     0,     0,   626,   627,   628,   629,   630,
     631,   632,   633,   624,   625,     0,     0,     0,     0,     0,
     626,   627,   628,   629,   630,   631,   632,   633,   624,   625,
       0,     0,     0,     0,     0,   626,   627,   628,   629,   630,
     631,   632,   633,   624,   625,     0,     0,     0,     0,     0,
     626,   627,   628,   629,   630,   631,   632,   633,   624,   625,
       0,     0,     0,     0,     0,   626,   627,   628,   629,   630,
     631,   632,   633,   624,   625,     0,     0,     0,     0,     0,
     626,   627,   628,   629,   630,   631,   632,   633,   634,   635,
     636,   637,   624,   625,  1197,     0,     0,     0,     0,   626,
     627,   628,   629,   630,   631,   632,   633,     0,     0,     0,
       0,   634,   635,   636,   637,   624,   625,  1198,     0,     0,
       0,     0,   626,   627,   628,   629,   630,   631,   632,   633,
     624,   625,     0,     0,     0,     0,     0,   626,   627,   628,
     629,   630,   631,   632,   633,     0,     0,     0,   634,   635,
     636,   637,   624,   625,  1199,     0,     0,     0,     0,   626,
     627,   628,   629,   630,   631,   632,   633,     0,     0,   634,
     635,   636,   637,     0,     0,  1213,     0,     0,     0,     0,
       0,     0,     0,     0,   634,   635,   636,   637,     0,     0,
    1216,     0,     0,     0,     0,     0,     0,     0,     0,   634,
     635,   636,   637,     0,     0,  1252,     0,     0,     0,     0,
       0,     0,     0,     0,   634,   635,   636,   637,     0,     0,
    1259,     0,     0,     0,     0,     0,     0,     0,     0,   634,
     635,   636,   637,     0,     0,  1260,     0,     0,     0,     0,
       0,     0,     0,     0,   634,   635,   636,   637,     0,     0,
    1280,     0,     0,     0,     0,     0,     0,     0,     0,   634,
     635,   636,   637,     0,     0,  1333,     0,     0,     0,     0,
       0,     0,     0,     0,   634,   635,   636,   637,   624,   625,
    1356,     0,     0,     0,     0,   626,   627,   628,   629,   630,
     631,   632,   633,   634,   635,   636,   637,   624,   625,  1357,
       0,     0,     0,     0,   626,   627,   628,   629,   630,   631,
     632,   633,     0,     0,     0,     0,   634,   635,   636,   637,
       0,     0,  1364,     0,     0,     0,     0,     0,     0,     0,
       0,   634,   635,   636,   637,   624,   625,  1370,     0,     0,
       0,     0,   626,   627,   628,   629,   630,   631,   632,   633,
       0,     0,     0,   634,   635,   636,   637,   624,   625,  1371,
       0,     0,     0,     0,   626,   627,   628,   629,   630,   631,
     632,   633,   624,   625,     0,     0,     0,     0,     0,   626,
     627,   628,   629,   630,   631,   632,   633,   624,   625,     0,
       0,     0,     0,     0,   626,   627,   628,   629,   630,   631,
     632,   633,   624,   625,     0,     0,     0,     0,     0,   626,
     627,   628,   629,   630,   631,   632,   633,   624,   625,     0,
       0,     0,     0,     0,   626,   627,   628,   629,   630,   631,
     632,   633,   624,   625,     0,     0,     0,     0,     0,   626,
     627,   628,   629,   630,   631,   632,   633,   624,   625,     0,
       0,     0,     0,     0,   626,   627,   628,   629,   630,   631,
     632,   633,   624,   625,     0,     0,     0,     0,     0,   626,
     627,   628,   629,   630,   631,   632,   633,     0,     0,   634,
     635,   636,   637,   624,   625,  1412,     0,     0,     0,     0,
     626,   627,   628,   629,   630,   631,   632,   633,   634,   635,
     636,   637,   624,   625,  1465,     0,     0,     0,     0,   626,
     627,   628,   629,   630,   631,   632,   633,   624,   625,     0,
       0,     0,     0,     0,   626,   627,   628,   629,   630,   631,
     632,   633,     0,     0,     0,     0,   634,   635,   636,   637,
     624,   625,  1472,     0,     0,     0,     0,   626,   627,   628,
     629,   630,   631,   632,   633,     0,     0,     0,   634,   635,
     636,   637,     0,     0,  1473,     0,     0,     0,     0,     0,
       0,     0,     0,   634,   635,   636,   637,     0,     0,  1549,
       0,     0,     0,     0,     0,     0,     0,     0,   634,   635,
     636,   637,     0,     0,  1554,     0,     0,     0,     0,     0,
       0,     0,     0,   634,   635,   636,   637,     0,     0,  1568,
       0,     0,     0,     0,     0,     0,     0,     0,   634,   635,
     636,   637,     0,     0,  1581,     0,     0,     0,     0,     0,
       0,     0,     0,   634,   635,   636,   637,     0,     0,  1586,
       0,     0,     0,     0,     0,     0,     0,     0,   634,   635,
     636,   637,     0,     0,  1587,     0,     0,     0,     0,     0,
       0,     0,     0,   634,   635,   636,   637,   624,   625,  1588,
       0,     0,     0,     0,   626,   627,   628,   629,   630,   631,
     632,   633,     0,     0,   634,   635,   636,   637,   624,   625,
    1591,     0,     0,     0,     0,   626,   627,   628,   629,   630,
     631,   632,   633,   634,   635,   636,   637,     0,     0,  1619,
       0,     0,     0,     0,     0,     0,     0,     0,   634,   635,
     636,   637,   624,   625,  1626,     0,     0,     0,     0,   626,
     627,   628,   629,   630,   631,   632,   633,     0,     0,     0,
       0,   634,   635,   636,   637,   624,   625,  1631,     0,     0,
       0,     0,   626,   627,   628,   629,   630,   631,   632,   633,
     624,   625,     0,     0,     0,     0,     0,   626,   627,   628,
     629,   630,   631,   632,   633,   624,   625,     0,     0,     0,
       0,     0,   626,   627,   628,   629,   630,   631,   632,   633,
     624,   625,     0,     0,     0,     0,     0,   626,   627,   628,
     629,   630,   631,   632,   633,   624,   625,     0,     0,     0,
       0,     0,   626,   627,   628,   629,   630,   631,   632,   633,
     624,   625,     0,     0,     0,     0,     0,   626,   627,   628,
     629,   630,   631,   632,   633,   624,   625,     0,     0,     0,
       0,     0,   626,   627,   628,   629,   630,   631,   632,   633,
     624,   625,     0,     0,     0,     0,     0,   626,   627,   628,
     629,   630,   631,   632,   633,     0,     0,     0,   634,   635,
     636,   637,   624,   625,  1634,     0,     0,     0,     0,   626,
     627,   628,   629,   630,   631,   632,   633,     0,     0,   634,
     635,   636,   637,   624,   625,  1668,     0,     0,     0,     0,
     626,   627,   628,   629,   630,   631,   632,   633,   624,   625,
       0,     0,     0,     0,     0,   626,   627,   628,   629,   630,
     631,   632,   633,   634,   635,   636,   637,   624,   625,  1669,
       0,     0,     0,     0,   626,   627,   628,   629,   630,   631,
     632,   633,     0,     0,     0,     0,   634,   635,   636,   637,
       0,     0,  1695,     0,     0,     0,     0,     0,     0,     0,
       0,   634,   635,   636,   637,     0,     0,  1696,     0,     0,
       0,     0,     0,     0,     0,     0,   634,   635,   636,   637,
       0,     0,  1718,     0,     0,     0,     0,     0,     0,     0,
       0,   634,   635,   636,   637,     0,     0,  1733,     0,     0,
       0,     0,     0,     0,     0,     0,   634,   635,   636,   637,
       0,     0,  1846,     0,     0,     0,     0,     0,     0,     0,
       0,   634,   635,   636,   637,     0,     0,  1852,     0,     0,
       0,     0,     0,     0,     0,     0,   634,   635,   636,   637,
       0,     0,  1853,     0,     0,     0,     0,     0,     0,     0,
       0,   634,   635,   636,   637,   624,   625,  1854,     0,     0,
       0,     0,   626,   627,   628,   629,   630,   631,   632,   633,
       0,     0,     0,   634,   635,   636,   637,   624,   625,  1856,
       0,     0,     0,     0,   626,   627,   628,   629,   630,   631,
     632,   633,     0,     0,   634,   635,   636,   637,     0,     0,
    1862,     0,     0,     0,     0,     0,     0,     0,     0,   634,
     635,   636,   637,   624,   625,  1865,     0,     0,     0,     0,
     626,   627,   628,   629,   630,   631,   632,   633,   634,   635,
     636,   637,   624,   625,  1870,     0,     0,     0,     0,   626,
     627,   628,   629,   630,   631,   632,   633,   624,   625,     0,
       0,     0,     0,     0,   626,   627,   628,   629,   630,   631,
     632,   633,   624,   625,     0,     0,     0,     0,     0,   626,
     627,   628,   629,   630,   631,   632,   633,   624,   625,     0,
       0,     0,     0,     0,   626,   627,   628,   629,   630,   631,
     632,   633,   624,   625,     0,     0,     0,     0,     0,   626,
     627,   628,   629,   630,   631,   632,   633,   624,   625,     0,
       0,     0,     0,     0,   626,   627,   628,   629,   630,   631,
     632,   633,   624,   625,     0,     0,     0,     0,     0,   626,
     627,   628,   629,   630,   631,   632,   633,   624,   625,     0,
       0,     0,     0,     0,   626,   627,   628,   629,   630,   631,
     632,   633,     0,     0,     0,     0,   634,   635,   636,   637,
     624,   625,  1871,     0,     0,     0,     0,   626,   627,   628,
     629,   630,   631,   632,   633,     0,     0,     0,   634,   635,
     636,   637,   624,   625,  1874,     0,     0,     0,     0,   626,
     627,   628,   629,   630,   631,   632,   633,   624,   625,     0,
       0,     0,     0,     0,   626,   627,   628,   629,   630,   631,
     632,   633,     0,     0,   634,   635,   636,   637,   624,   625,
    1883,     0,     0,     0,     0,   626,   627,   628,   629,   630,
     631,   632,   633,   634,   635,   636,   637,     0,     0,  1884,
       0,     0,     0,     0,     0,     0,     0,     0,   634,   635,
     636,   637,     0,     0,  1885,     0,     0,     0,     0,     0,
       0,     0,     0,   634,   635,   636,   637,     0,     0,  1888,
       0,     0,     0,     0,     0,     0,     0,     0,   634,   635,
     636,   637,     0,     0,  1892,     0,     0,     0,     0,     0,
       0,     0,     0,   634,   635,   636,   637,     0,     0,  1907,
       0,     0,     0,     0,     0,     0,     0,     0,   634,   635,
     636,   637,     0,     0,  1929,     0,     0,     0,     0,     0,
       0,     0,     0,   634,   635,   636,   637,     0,     0,  1950,
       0,     0,     0,     0,     0,     0,     0,     0,   634,   635,
     636,   637,   624,   625,  1951,     0,     0,     0,     0,   626,
     627,   628,   629,   630,   631,   632,   633,     0,     0,     0,
       0,   634,   635,   636,   637,   624,   625,  1954,     0,     0,
       0,     0,   626,   627,   628,   629,   630,   631,   632,   633,
       0,     0,     0,   634,   635,   636,   637,     0,     0,  1960,
       0,     0,     0,     0,     0,     0,     0,     0,   634,   635,
     636,   637,   624,   625,  1966,     0,     0,     0,     0,   626,
     627,   628,   629,   630,   631,   632,   633,     0,     0,   634,
     635,   636,   637,   624,   625,  1967,     0,     0,     0,     0,
     626,   627,   628,   629,   630,   631,   632,   633,   624,   625,
       0,     0,     0,     0,     0,   626,   627,   628,   629,   630,
     631,   632,   633,   624,   625,     0,     0,     0,     0,     0,
     626,   627,   628,   629,   630,   631,   632,   633,   624,   625,
       0,     0,     0,     0,     0,   626,   627,   628,   629,   630,
     631,   632,   633,   624,   625,     0,     0,     0,     0,     0,
     626,   627,   628,   629,   630,   631,   632,   633,   624,   625,
       0,     0,     0,     0,     0,   626,   627,   628,   629,   630,
     631,   632,   633,   624,   625,     0,     0,     0,     0,     0,
     626,   627,   628,   629,   630,   631,   632,   633,   624,   625,
       0,     0,     0,     0,     0,   626,   627,   628,   629,   630,
     631,   632,   633,   634,   635,   636,   637,   624,   625,  1968,
       0,     0,     0,     0,   626,   627,   628,   629,   630,   631,
     632,   633,     0,     0,     0,     0,   634,   635,   636,   637,
     624,   625,  1971,     0,     0,     0,     0,   626,   627,   628,
     629,   630,   631,   632,   633,   624,   625,     0,     0,     0,
       0,     0,   626,   627,   628,   629,   630,   631,   632,   633,
       0,     0,     0,   634,   635,   636,   637,   624,   625,  1975,
       0,     0,     0,     0,   626,   627,   628,   629,   630,   631,
     632,   633,     0,     0,   634,   635,   636,   637,     0,     0,
    2008,     0,     0,     0,     0,     0,     0,     0,     0,   634,
     635,   636,   637,     0,     0,  2010,     0,     0,     0,     0,
       0,     0,     0,     0,   634,   635,   636,   637,     0,     0,
    2011,     0,     0,     0,     0,     0,     0,     0,     0,   634,
     635,   636,   637,     0,     0,  2013,     0,     0,     0,     0,
       0,     0,     0,     0,   634,   635,   636,   637,     0,     0,
    2019,     0,     0,     0,     0,     0,     0,     0,     0,   634,
     635,   636,   637,     0,     0,  2022,     0,     0,     0,     0,
       0,     0,     0,     0,   634,   635,   636,   637,     0,     0,
    2026,     0,     0,     0,     0,     0,     0,     0,     0,   634,
     635,   636,   637,   624,   625,  2034,     0,     0,     0,     0,
     626,   627,   628,   629,   630,   631,   632,   633,   634,   635,
     636,   637,   624,   625,  2035,     0,     0,     0,     0,   626,
     627,   628,   629,   630,   631,   632,   633,     0,     0,     0,
       0,   634,   635,   636,   637,     0,     0,  2036,     0,     0,
       0,     0,     0,     0,     0,     0,   634,   635,   636,   637,
     624,   625,  2042,     0,     0,     0,     0,   626,   627,   628,
     629,   630,   631,   632,   633,     0,     0,     0,   634,   635,
     636,   637,   624,   625,  2058,     0,     0,     0,     0,   626,
     627,   628,   629,   630,   631,   632,   633,   624,   625,     0,
       0,     0,     0,     0,   626,   627,   628,   629,   630,   631,
     632,   633,   624,   625,     0,     0,     0,     0,     0,   626,
     627,   628,   629,   630,   631,   632,   633,   624,   625,     0,
       0,     0,     0,     0,   626,   627,   628,   629,   630,   631,
     632,   633,   624,   625,     0,     0,     0,     0,     0,   626,
     627,   628,   629,   630,   631,   632,   633,   624,   625,     0,
       0,     0,     0,     0,   626,   627,   628,   629,   630,   631,
     632,   633,   624,   625,     0,     0,     0,     0,     0,   626,
     627,   628,   629,   630,   631,   632,   633,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   634,   635,   636,   637,     0,     0,
    2076,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   634,   635,   636,   637,     0,     0,  2078,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   634,   635,   636,   637,     0,     0,  2080,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   634,   635,   636,   637,     0,     0,  2081,
       0,     0,     0,     0,     0,     0,     0,     0,   634,   635,
     636,   637,     0,     0,  2101,     0,     0,     0,     0,     0,
       0,     0,     0,   634,   635,   636,   637,     0,     0,  2103,
       0,     0,     0,     0,     0,     0,     0,     0,   634,   635,
     636,   637,     0,     0,  2110,     0,     0,     0,     0,     0,
       0,     0,     0,   634,   635,   636,   637,     0,     0,  2129,
       0,     0,     0,     0,     0,     0,     0,     0,   634,   635,
     636,   637,     0,     0,  2130,     0,     0,     0,     0,     0,
       0,     0,     0,   634,   635,   636,   637,     0,     0,  2142
};

static const yytype_int16 yycheck[] =
{
       3,    15,    16,     1,   276,     1,     4,     4,     4,    40,
       7,   501,     4,    12,    44,     7,    77,    12,    21,    12,
      77,    24,   294,    58,    75,    60,    61,    41,    75,    61,
      33,    98,    43,    44,    37,    38,  1721,   112,     3,    42,
       4,     5,     7,     8,     9,    10,    58,    95,    60,    61,
       0,    54,    55,    56,     3,    53,    12,    53,     7,     8,
       9,    10,    28,   111,    63,    64,   112,    70,    71,    72,
      11,    70,    71,    72,    73,    74,    75,    76,    77,   111,
     265,    16,   157,    86,    87,    88,    13,   272,     7,    92,
      93,    94,    95,   104,    70,    71,    72,    73,    74,    75,
      76,   104,   105,   106,   107,   470,   471,    63,    64,    44,
    1345,  1346,   179,    95,    70,    71,    72,    73,    74,    75,
      76,    77,   168,    25,   110,    20,    21,     4,     5,    70,
      71,    72,    73,    74,    75,    76,    63,    64,   112,    51,
      76,    77,    44,    70,    71,    72,    73,    74,    75,    76,
      77,    63,    64,     4,    92,    93,     7,   162,    70,    71,
      72,    73,    74,    75,    76,    77,   104,   170,    63,    64,
      73,    74,    75,    76,    77,    70,    71,    72,    73,    74,
      75,    76,    77,   157,   270,   179,   272,    70,    71,    72,
      73,    74,    75,    76,   112,   113,    23,    70,    71,    72,
      73,    74,    75,    76,   112,   266,   267,   264,   265,   266,
     267,    70,    71,    72,    73,    74,    75,    76,     4,     5,
     271,   111,    59,   100,   271,    70,    71,    72,    73,    74,
      75,    76,   270,    44,   272,   265,   112,   113,   273,   157,
       3,   606,   271,   608,     7,     8,     9,   250,  1933,   157,
     265,  1936,    89,    90,    91,   270,    75,   272,   271,    96,
     263,   273,   271,     4,     5,   264,   265,   266,   267,   272,
     265,   270,   112,   113,   271,   270,   265,   270,   276,   271,
     276,   157,   270,   272,   272,   288,   317,   318,   265,   265,
     293,   112,   113,   270,   270,   272,   294,   300,   294,   264,
     265,    70,    71,    72,    73,    74,    75,    76,   264,   265,
     266,   267,   265,    28,   271,   264,   265,  2002,    33,   272,
    2005,   324,    35,    36,   265,   202,   203,   204,   264,   265,
     266,   267,   335,   336,   337,   338,   157,   264,   265,   266,
     267,   344,    86,    87,    70,    71,    72,    73,    74,    75,
      76,   271,   264,   265,   266,   267,   359,   360,   361,     4,
       5,   264,   265,   266,   267,   112,   113,   370,   371,   264,
     265,   266,   267,   270,   265,   272,   379,    75,   381,   270,
     383,   384,   265,   386,   387,   388,   389,   270,    24,   392,
     393,   394,   265,   396,   112,   398,   271,   400,   670,   272,
     271,   404,   405,   406,   407,   408,   265,   410,   271,   412,
     157,   414,   270,   272,   272,   418,   419,   420,   421,   422,
     265,   424,   425,   426,   427,   270,   429,   430,   431,   432,
     433,   434,   435,   271,   437,   438,   439,   440,   441,   442,
    2125,   444,  2127,   446,   271,   448,   273,   450,    46,   452,
     265,   454,   455,   456,   457,   458,   112,   272,  2143,   271,
    2145,   202,   203,   204,   265,    63,    64,     4,     5,   270,
     473,   272,    70,    71,    72,    73,    74,    75,    76,    77,
     271,   265,   485,   271,   265,   496,   497,  1722,   272,   270,
    1725,   272,   265,   496,   271,   498,   265,   270,   112,   272,
     271,   504,   505,   272,   507,   508,   509,   510,   511,   512,
     513,   514,   515,   516,   517,   518,   519,   520,   521,   522,
     523,   524,   525,   526,   527,   528,     4,     5,   531,    74,
      75,    76,    77,   536,   537,    75,    76,    77,   549,   265,
     265,    63,    64,   271,   270,   270,   272,   272,    70,    71,
      72,    73,    74,    75,    76,    77,   559,   560,   561,   562,
     563,   271,   265,   566,   269,   270,   569,   270,   571,   272,
     573,   574,   575,   576,   577,   578,   579,   580,   581,   582,
     583,   592,   585,   586,   587,   588,   589,   590,   591,   592,
     593,     4,     5,   596,   265,   598,   599,   600,   601,   602,
     112,   272,   605,   265,   607,  1840,   609,   610,   611,    44,
     272,   271,   615,   616,   617,   618,   619,   620,   621,   622,
     271,    70,    71,    72,    73,    74,    75,    76,    63,    64,
     256,   257,   258,   259,   260,    70,    71,    72,    73,    74,
      75,    76,    77,    70,    71,    72,    73,    74,    75,    76,
      81,    82,   265,     4,     5,   265,   265,    88,    46,   272,
     487,   488,   272,   272,    95,   696,   264,   265,   266,   267,
     673,   265,   670,   112,   670,    63,    64,   164,   272,   271,
     111,   271,    70,    71,    72,    73,    74,    75,    76,    77,
      70,    71,    72,    73,    74,    75,    76,   271,   701,   265,
     265,   271,     5,   265,   270,   270,   272,    10,   270,   265,
     272,   265,   715,   163,   270,   112,   272,   178,   272,   264,
     265,   266,   267,   265,   264,   265,   266,   267,    31,   112,
     272,    70,    71,    72,    73,    74,    75,    76,  1010,   742,
     271,   744,   264,   265,   266,   267,   265,   265,   270,   265,
     753,   270,   270,   272,   272,   265,   272,   265,   761,   265,
     270,   764,   765,   157,   272,   165,   272,   594,   595,  2004,
      63,    64,  2007,    49,    50,     4,     5,    70,    71,    72,
      73,    74,    75,    76,    77,   265,   265,    14,   265,    16,
     265,    18,   272,   272,   265,   272,   265,   272,   271,   802,
     178,   272,   105,   272,   107,   808,   271,   810,   271,   812,
     165,   814,  1302,   816,    41,  1305,   265,    44,   271,   265,
     823,   824,    49,   126,   127,  2060,   272,   271,  2063,   264,
     265,   266,   267,   836,   837,   265,   157,   265,   265,   271,
     270,   144,   145,   270,   272,   148,   149,   150,   265,   265,
     265,    39,    40,   270,    44,   158,   272,   272,   161,   686,
     687,   164,   165,   166,   691,   692,   265,   170,   171,   271,
       4,     5,   157,   272,   265,   265,   264,   265,   266,   267,
     265,   272,   272,   265,   265,   265,   889,   272,   270,   270,
     270,   894,   265,   896,   897,   898,   899,   270,    44,   202,
     203,   204,  2137,   265,  2139,   208,   209,   210,   271,   212,
     272,   214,   215,   216,  2149,  2150,    60,    61,   221,   222,
     223,   224,   225,   226,   227,   228,   265,   265,   231,   265,
     233,   270,   235,   157,   272,   238,   272,   240,   265,   271,
     243,   265,   271,   246,   247,   272,   249,   250,   272,   252,
     265,   254,   271,   265,    60,    61,   157,   272,   271,   262,
     272,    70,    71,    72,    73,    74,    75,    76,   271,   272,
     271,   264,   265,   266,   267,    63,    64,   270,     4,   272,
     271,   271,    70,    71,    72,    73,    74,    75,    76,    77,
     265,   265,   265,   265,   265,   265,   265,   272,   272,   272,
     272,   272,   272,   272,  1018,  1019,   265,   271,   271,   271,
     271,   270,  1010,    71,  1010,    73,    74,    75,    76,    77,
     265,    63,    64,  1026,   271,   270,   265,   271,    70,    71,
      72,    73,    74,    75,    76,    77,   271,   271,   271,  1042,
      63,    64,  1045,   271,    58,  1048,   271,    70,    71,    72,
      73,    74,    75,    76,    77,   271,   271,  1329,    70,    71,
      72,    73,    74,    75,    76,    77,   265,   265,   271,  1072,
     265,   270,   270,  1076,   271,   270,     5,   271,   271,  1082,
     271,  1084,    63,    64,   271,  1088,   271,   271,  1091,    70,
      71,    72,    73,    74,    75,    76,    77,   271,   271,   271,
    1103,   265,  1105,  1106,  1107,   265,   270,  1110,  1111,  1112,
     270,  1114,   265,   265,   271,  1118,   265,   270,   270,  1122,
    1123,   270,  1125,   265,   265,  1128,   265,  1130,   270,   270,
     265,   270,   270,  1136,  1137,   270,   272,  1140,   271,   271,
     265,  1144,  1145,  1146,  1147,   270,   270,  1150,   271,   271,
     271,  1154,   271,    14,  1157,    16,   265,    18,  1161,   271,
    1163,   270,  1165,   265,  1167,  1168,  1169,   265,   270,   265,
     265,   271,   270,   270,   270,   270,   264,   265,   266,   267,
      41,   265,   270,    44,   272,   265,   270,  1185,    49,  1185,
     270,    43,   271,  1020,  1021,   271,  1023,  1024,  1201,   265,
    1203,   271,  1205,   271,   270,   265,   264,   265,   266,   267,
     270,  1214,  1215,   265,   265,  1218,   271,   271,   270,   270,
     270,  1224,   264,   265,   266,   267,   271,   271,   270,   270,
     272,    71,    72,    73,    74,    75,    76,    77,   271,   271,
     265,   264,   265,   266,   267,   270,   265,   270,   270,   272,
     271,   270,   264,   265,   266,   267,   265,   265,   271,  1262,
     271,   270,   270,    14,   271,    16,   271,    18,   271,    14,
     265,    16,   271,    18,   271,   270,   270,  1280,  1281,  1282,
    1283,  1284,   271,   264,   265,   266,   267,  1290,   271,   270,
      41,   272,   265,    44,   271,   271,    41,   270,    49,    44,
    1303,   271,   271,  1306,    49,  1308,    63,    64,   271,   271,
     271,   271,   271,    70,    71,    72,    73,    74,    75,    76,
      77,   265,   265,   265,   270,   270,   270,   270,   270,    63,
      64,  1329,  1335,  1329,   270,  1338,    70,    71,    72,    73,
      74,    75,    76,    77,   265,   270,  1173,   265,   270,   270,
    1361,  1362,   270,    90,    91,    92,    93,    94,   265,   265,
    1363,  1364,   270,   270,   270,  1368,   265,   104,   271,   271,
    1373,   270,   265,   110,   111,   271,   270,   270,    77,   116,
     117,   118,   119,   120,   265,  1388,  1389,   265,  1391,   270,
    1393,   265,   270,  1396,   265,   265,   270,  1400,  1401,   270,
     270,   265,    75,  1406,   272,  1408,   270,  1410,   265,  1412,
     272,   265,   272,   270,   270,  1418,   270,  1420,   271,  1422,
     271,  1424,  1425,  1426,   264,   265,   266,   267,   271,  1432,
     167,   265,   265,  1436,   265,   271,   270,   270,   265,   270,
    1443,   265,   270,   270,   270,   265,   270,  1450,   265,  1452,
     270,  1454,   265,   270,  1457,   265,  1459,   270,  1461,    43,
     270,    46,  1465,  1466,  1467,    63,    64,   271,   271,  1472,
    1473,    58,    70,    71,    72,    73,    74,    75,    76,    77,
     271,    10,   265,   265,   265,    63,    64,   270,   270,   270,
     270,   270,    70,    71,    72,    73,    74,    75,    76,    77,
     265,  1504,  1505,  1506,  1507,   270,   265,   264,   265,   266,
     267,   270,   265,   265,   270,   272,   265,   270,   270,    85,
     270,   270,   270,   270,  1538,  1539,   270,  1354,  1355,   265,
     264,   265,   266,   267,   270,    63,    64,   270,   272,   271,
     270,  1544,    70,    71,    72,    73,    74,    75,    76,    77,
     272,   265,   265,  1556,  1826,  1827,   270,   270,   265,   265,
     272,   265,   265,   270,   270,  1568,   270,   270,   265,   265,
    1573,  1574,   272,   270,   270,   270,   270,  1580,  1581,   265,
    1583,  1584,   265,   272,   270,   265,   265,   270,  1591,   265,
     270,   270,   270,   265,   270,   265,   271,  1600,   270,   265,
     270,  1604,   271,   265,   270,   265,   265,  1610,   270,  1612,
     270,   270,   265,   265,   272,   272,  1619,   270,   270,  1622,
    1623,   265,   265,   265,   265,   272,   270,   270,   270,   270,
    1633,  1634,    63,  1636,   272,  1638,   272,  1640,  1641,    70,
      71,    72,    73,    74,    75,    76,    77,   265,   272,   265,
     265,   265,   270,  1925,   270,   270,   270,   265,  1661,    43,
     271,   271,   270,   272,  1667,  1668,   264,   265,   266,   267,
     265,   265,   265,   265,   272,   270,   270,   270,   270,    85,
    1683,   272,   271,     5,  1687,  1688,   264,   265,   266,   267,
     272,   272,  1695,   270,   272,  1698,    63,    64,  1701,   270,
     270,   270,   270,    70,    71,    72,    73,    74,    75,    76,
      77,   265,   265,  1716,   265,   265,   270,   270,  1990,   270,
     270,   265,  1994,   265,   270,   270,   270,   270,   270,  1732,
    1733,   270,  1735,   270,  1561,  1562,   264,   265,   266,   267,
     270,   265,   265,   270,   272,  1748,   270,   270,  1751,   265,
     270,  1754,   270,   265,   270,  1758,   265,  1760,   270,   265,
     270,   270,   265,  1766,   270,  1768,   265,   270,   270,  1772,
    1773,   270,   265,  1776,   265,   265,  2048,   270,     2,   270,
     270,   270,  1785,   265,   272,   265,  1789,   265,   270,  1792,
     270,  1794,   270,    17,  1797,  1798,   265,  1800,   265,   265,
     265,   270,   265,   270,   270,   270,    30,   270,   272,    33,
     265,  1814,    36,    37,    38,   270,   265,   265,    42,    43,
      44,   270,   270,   270,   270,    58,   271,    51,  1826,  1827,
    1826,  1827,   265,   264,   265,   266,   267,   270,   265,   265,
     265,   265,  1845,   270,   270,   270,   270,  1850,   265,   272,
    1853,   265,   265,   270,  1857,   265,   270,   270,   265,   271,
     270,   265,   270,   270,    63,    64,   270,    91,    43,   272,
     272,    70,    71,    72,    73,    74,    75,    76,    77,   265,
     104,   272,   265,   270,   270,   265,  1889,   270,  1891,  1892,
     270,  1894,   270,  1896,   270,   270,   265,   264,   265,   266,
     267,   270,   265,   270,   265,  1908,   265,   270,   265,   270,
     272,   270,   265,   270,   265,   139,   265,   270,   265,   270,
     265,   270,   272,   270,  1927,   270,   272,  1925,   265,  1925,
     265,    63,    64,   270,    38,   270,    43,   271,    70,    71,
      72,    73,    74,    75,    76,    77,  1949,  1950,  1951,  1952,
     265,  1954,  1955,   265,   265,   270,  1959,   265,   270,   270,
    1963,   271,   270,    58,  1967,  1968,  1969,   272,  1971,   265,
     265,   265,  1975,  1976,   270,   270,   270,   265,  1981,   265,
     265,  1984,   270,  1986,   270,   270,   265,    75,   265,   272,
     265,   270,  1990,   270,  1990,   270,  1994,    75,  1994,    75,
    2003,    48,    58,   271,   270,   272,  2009,  2010,   272,  2012,
    2013,  2014,   271,   271,    47,   271,   271,    58,    75,   272,
     272,    38,     4,   271,   271,   249,   250,   270,   270,     4,
    1185,    53,  2035,    53,  1026,   696,  2039,     5,  2041,  2042,
     501,  1025,  1022,  1904,  1544,  2121,   270,   693,    63,    64,
    2048,   275,  2048,  2056,  1341,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,   288,   264,   265,   266,   267,   293,
    2073,   710,    -1,   272,  2077,    -1,   300,  2080,  2081,    -1,
      -1,    -1,  2085,    -1,    -1,    -1,  2089,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,  2098,    -1,    -1,    -1,   323,
    2103,   325,    -1,    -1,    -1,    -1,    -1,   356,   357,  2112,
      63,    64,    -1,   362,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,  2129,  2130,   377,   378,
      -1,    -1,   264,   265,   266,   267,   385,    -1,    -1,  2142,
     272,   390,    -1,    -1,  2147,    -1,   395,    -1,   397,    -1,
      -1,    -1,   376,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     409,    -1,   411,    -1,   413,    -1,   415,   416,   417,    -1,
      -1,    -1,    -1,    -1,   423,    -1,    -1,    -1,    -1,   428,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   436,    63,    64,
      -1,    -1,    -1,    -1,   443,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    63,    64,    -1,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   465,   466,   467,   468,    -1,    -1,    -1,   472,   264,
     265,   266,   267,    -1,    -1,    -1,    -1,   272,    -1,    -1,
     484,    -1,    -1,    -1,    -1,   489,   490,    -1,   492,   493,
     494,   495,   496,   497,    -1,    -1,    -1,    -1,    -1,   503,
      -1,    -1,   506,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   264,   265,   266,   267,   539,   540,   541,   542,   543,
     544,   545,   546,   547,   548,   549,   550,   551,   552,   553,
     554,   555,   556,   557,   558,    -1,    -1,    -1,    -1,    -1,
     564,   565,   566,   567,   568,    -1,   570,    -1,   572,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     584,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   592,    -1,
      63,    64,    -1,   597,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,   264,
     265,   266,   267,    -1,    -1,    -1,    -1,   272,    -1,    -1,
      -1,    -1,   626,   627,   628,   629,   630,   631,   632,   633,
     634,   635,   636,   637,   264,   265,   266,   267,    -1,    -1,
      -1,    -1,   272,    -1,    -1,    63,    64,    -1,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   671,    -1,    -1,
      -1,    -1,   676,    -1,   703,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   689,   690,    -1,    -1,   718,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   726,   702,   728,
      -1,   730,   731,    -1,   708,    -1,    -1,   736,   737,    -1,
      -1,    -1,    -1,    -1,    -1,   719,   720,     3,     4,     5,
      -1,     7,     8,     9,    10,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    30,    31,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   763,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    63,    64,    65,
      66,    67,    68,    69,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   264,   265,   266,   267,    81,    -1,    -1,    84,   272,
      -1,    -1,    -1,    89,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    97,    -1,   842,   843,   101,   102,    -1,   822,   105,
      -1,   107,    -1,    -1,   110,    -1,    -1,    -1,   114,   115,
      -1,    -1,   836,   837,   838,   839,   122,   866,    -1,    -1,
     126,   127,    -1,    -1,    -1,    -1,   264,   265,   266,   267,
     136,    -1,   138,   139,   272,    -1,    -1,    -1,   144,   145,
      -1,    -1,   148,   149,   150,   151,    -1,    -1,    -1,    -1,
      -1,    -1,   158,    -1,    -1,   161,    -1,    -1,   164,   165,
     166,    -1,    -1,    -1,   170,   171,    -1,    -1,    -1,   175,
     176,   177,    -1,    -1,   180,   181,   182,   183,   184,   185,
     186,   187,   188,   189,   190,   191,   192,   193,   194,   195,
     196,   197,   198,   199,   200,   201,   202,   203,   204,   205,
     206,   207,   208,   209,   210,   211,   212,   213,   214,   215,
     216,   217,   218,   219,   220,   221,   222,   223,   224,   225,
     226,   227,   228,   229,   230,   231,   232,   233,   234,   235,
      -1,   237,   238,   239,   240,    -1,   242,   243,    -1,   245,
     246,   247,    -1,   249,   250,   251,   252,   253,   254,   255,
      -1,    -1,    -1,    -1,    -1,   261,   262,    -1,   264,    -1,
      -1,    -1,    -1,    -1,    -1,   271,    -1,   273,    -1,   993,
     994,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,  1013,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    63,
      64,    -1,  1026,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,  1039,    -1,    -1,    -1,    -1,
      -1,  1045,  1046,    -1,    -1,    -1,    -1,  1051,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    63,    64,    -1,    -1,
      -1,  1065,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,  1086,    -1,    -1,    -1,    -1,  1091,  1092,  1093,
      -1,    -1,  1096,    -1,    -1,  1099,    -1,  1101,    -1,  1103,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,  1112,    -1,
      -1,    -1,  1116,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
    1124,    -1,  1126,    -1,    -1,    -1,    -1,    -1,  1132,    -1,
      -1,    -1,  1136,  1137,  1138,    -1,    -1,  1141,  1142,    -1,
      -1,  1145,    -1,    -1,  1148,    -1,    -1,  1151,    -1,  1153,
      -1,  1155,    -1,    -1,    -1,  1159,    -1,  1161,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    63,    64,    -1,
    1174,  1175,  1176,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,  1186,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
    1194,  1195,    -1,  1197,  1198,  1199,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,  1210,  1211,    -1,  1213,
      -1,    -1,  1216,    -1,    -1,  1219,  1220,  1221,    -1,  1223,
     264,   265,   266,   267,    -1,    -1,    -1,  1231,   272,    -1,
      63,    64,    -1,  1237,    -1,    -1,  1240,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,    -1,  1252,    -1,
      -1,  1255,  1256,  1257,    -1,  1259,  1260,   264,   265,   266,
     267,    -1,    -1,    -1,  1268,   272,    63,    64,    -1,    -1,
      -1,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,  1297,    -1,  1299,  1300,  1301,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,  1313,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    63,    64,    -1,    -1,    -1,    -1,  1333,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,  1343,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,  1377,    -1,
      -1,  1380,  1356,  1357,    -1,    -1,  1385,  1361,  1362,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,  1370,  1371,   264,   265,
     266,   267,    -1,    -1,    -1,    -1,   272,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    63,    64,    -1,    -1,
      -1,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,    -1,
      -1,   264,   265,   266,   267,    -1,    -1,    -1,    -1,   272,
      -1,    -1,  1446,    -1,    63,    64,    -1,  1476,    -1,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
      -1,    -1,    -1,    -1,  1493,    -1,    -1,   264,   265,   266,
     267,    -1,    -1,    -1,    -1,   272,    -1,    -1,    -1,    63,
      64,    -1,    -1,    47,    48,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    58,    -1,    60,    61,    62,    63,
      64,    65,    66,    67,    68,    69,    -1,    -1,    -1,    -1,
      74,    75,    76,    77,    78,    79,    80,    81,    82,    83,
      84,    85,    -1,    -1,   264,   265,   266,   267,    -1,    -1,
      -1,    -1,   272,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
    1544,    -1,    -1,    -1,    -1,  1549,    -1,    -1,    -1,    -1,
    1554,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,
    1574,    -1,    -1,    -1,  1578,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,  1586,  1587,  1588,    -1,  1590,   264,   265,   266,
     267,    -1,    -1,  1597,    -1,   272,    -1,  1601,  1602,    -1,
      -1,    -1,    -1,  1607,    -1,  1609,  1610,   171,    -1,    -1,
    1614,   264,   265,   266,   267,    -1,    -1,    -1,  1622,   272,
      -1,  1625,  1626,    -1,  1628,    -1,    -1,  1631,    63,    64,
      -1,    -1,  1636,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,  1648,   264,   265,   266,   267,    -1,
      -1,    -1,    -1,   272,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,  1666,    -1,    -1,  1669,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,  1679,    -1,    -1,    -1,    -1,
     264,   265,   266,   267,    -1,  1689,    -1,  1691,   272,    -1,
      -1,    -1,  1696,    -1,    -1,    63,    64,    -1,    -1,    -1,
      -1,  1705,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,  1715,  1741,    -1,  1718,    -1,  1745,    -1,    -1,    63,
      64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,  1749,  1750,    -1,    -1,  1753,
      -1,    -1,   264,   265,   266,   267,    -1,  1761,    -1,    -1,
     272,    -1,    -1,    -1,    -1,    -1,  1770,  1771,    -1,    -1,
     334,  1775,    -1,    -1,    -1,    -1,  1780,   341,    -1,    -1,
    1784,    63,    64,    -1,   348,   349,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,  1801,    -1,   363,
     364,   365,   366,   367,   368,   369,    -1,    -1,   372,   373,
     374,   375,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,  1828,    -1,    -1,    -1,    -1,   264,
     265,   266,   267,    -1,    -1,  1839,    -1,   272,    -1,    -1,
      -1,    -1,  1846,    -1,    -1,    -1,    -1,    -1,  1852,    -1,
    1854,    -1,  1856,    -1,    -1,    -1,    -1,    -1,  1862,    -1,
      -1,  1865,    -1,  1867,    -1,    -1,  1870,  1871,    -1,    -1,
    1874,    -1,    -1,    -1,    -1,    -1,    -1,  1881,    -1,  1883,
    1884,  1885,    -1,    -1,  1888,    -1,    -1,    -1,    -1,    -1,
    1894,    -1,    -1,    -1,    -1,    -1,   264,   265,   266,   267,
      63,    64,    -1,  1907,   272,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,  1920,   481,   482,   483,
     264,   265,   266,   267,  1928,  1929,    -1,    -1,   272,    -1,
      -1,    -1,    -1,    63,    64,    -1,    -1,    -1,   502,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,    -1,
      -1,    -1,    -1,  1957,    -1,    -1,  1960,    -1,    -1,    -1,
    1964,    -1,  1966,    -1,    -1,    -1,    -1,    63,    64,    -1,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,   264,   265,   266,   267,    -1,    -1,    -1,    -1,
     272,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,  2006,    -1,  2008,    -1,    -1,  2011,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,  2019,    -1,    -1,  2022,    -1,
      -1,    -1,  2026,    -1,    -1,    -1,    63,    64,    -1,    -1,
    2034,    -1,  2036,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    63,    64,    -1,  2058,    -1,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,
      -1,    -1,  2076,    -1,  2078,    63,    64,    -1,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,  2101,    -1,    -1,
      -1,   264,   265,   266,   267,    -1,  2110,    -1,    -1,   272,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   264,   265,   266,   267,    -1,     3,
       4,     5,   272,     7,     8,     9,    10,    -1,    -1,   713,
      -1,    -1,    -1,   717,    -1,    -1,    -1,    -1,    -1,    -1,
     724,    -1,    -1,    -1,    -1,    -1,    30,    31,   264,   265,
     266,   267,    -1,    -1,   270,   739,   740,    -1,    -1,    -1,
      -1,    -1,    -1,   747,    -1,    -1,    -1,    -1,   752,    -1,
      -1,    -1,    -1,   757,    -1,   759,    -1,    -1,    -1,    63,
      64,    65,    66,    67,    68,    69,    -1,   771,    -1,   773,
      -1,   775,    -1,   777,   778,   779,    -1,    81,    -1,    -1,
      84,   785,    -1,    -1,    -1,    89,   790,   264,   265,   266,
     267,    -1,    -1,    97,   798,   272,    -1,   101,   102,    -1,
      -1,   105,   806,   107,    -1,    -1,    -1,    -1,    -1,    -1,
     114,   115,   264,   265,   266,   267,    -1,    -1,   122,    -1,
     272,    -1,   126,   127,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   136,    -1,   138,   139,   264,   265,   266,   267,
     144,   145,   270,    -1,   148,   149,   150,   151,    -1,    -1,
      -1,    -1,    -1,    -1,   158,    -1,    -1,   161,    -1,    -1,
     164,   165,   166,    -1,    -1,    -1,   170,   171,    -1,    -1,
      -1,   175,   176,   177,    -1,    -1,   180,   181,   182,   183,
     184,   185,   186,   187,   188,   189,   190,   191,   192,   193,
     194,   195,   196,   197,   198,   199,   200,   201,   202,   203,
     204,   205,   206,   207,   208,   209,   210,   211,   212,   213,
     214,   215,   216,   217,   218,   219,   220,   221,   222,   223,
     224,   225,   226,   227,   228,   229,   230,   231,   232,   233,
     234,   235,    -1,   237,   238,   239,   240,    -1,   242,   243,
      -1,   245,   246,   247,    -1,   249,   250,   251,   252,   253,
     254,   255,    -1,    -1,    -1,    -1,    -1,   261,   262,    -1,
     264,    -1,    -1,    -1,    -1,    -1,    -1,   271,    -1,   273,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,     3,     4,     5,    -1,     7,     8,     9,    10,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    30,
      31,    -1,    -1,    -1,    -1,    -1,    -1,  1071,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,  1079,    -1,    -1,    -1,    -1,
      -1,  1085,    -1,  1087,    -1,  1089,  1090,    -1,    -1,    -1,
    1094,  1095,    63,    64,    65,    66,    67,    68,    69,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      81,    -1,    -1,    84,    -1,    -1,    -1,    -1,    89,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    97,    -1,    -1,    -1,
     101,   102,    -1,    -1,   105,    -1,   107,    -1,    -1,    -1,
      -1,    -1,    -1,   114,   115,    -1,    -1,    -1,    -1,    -1,
      -1,   122,    -1,    -1,    -1,   126,   127,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   136,    -1,   138,   139,    -1,
      -1,    -1,    -1,   144,   145,    -1,    -1,   148,   149,   150,
     151,    -1,    -1,  1187,  1188,    -1,    -1,   158,    -1,    -1,
     161,    -1,    -1,   164,   165,   166,    -1,    -1,    -1,   170,
     171,    -1,    -1,    -1,   175,   176,   177,    -1,  1212,   180,
     181,   182,   183,   184,   185,   186,   187,   188,   189,   190,
     191,   192,   193,   194,   195,   196,   197,   198,   199,   200,
     201,   202,   203,   204,   205,   206,   207,   208,   209,   210,
     211,   212,   213,   214,   215,   216,   217,   218,   219,   220,
     221,   222,   223,   224,   225,   226,   227,   228,   229,   230,
     231,   232,   233,   234,   235,    -1,   237,   238,   239,   240,
      -1,   242,   243,    -1,   245,   246,   247,    -1,   249,   250,
     251,   252,   253,   254,   255,    -1,    -1,    -1,    -1,    -1,
     261,   262,    -1,   264,    -1,    -1,    -1,    -1,    -1,    -1,
     271,    -1,   273,     3,     4,     5,    -1,     7,     8,     9,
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
      -1,    -1,    -1,    -1,   114,   115,    -1,    -1,    -1,    -1,
      -1,    -1,   122,    -1,    -1,    -1,   126,   127,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   136,    -1,   138,   139,
      -1,    -1,    -1,    -1,   144,   145,    -1,    -1,   148,   149,
     150,   151,    -1,    -1,    -1,    -1,    -1,    -1,   158,    -1,
      -1,   161,    -1,    -1,   164,   165,   166,    -1,    -1,    -1,
     170,   171,    -1,    -1,    -1,   175,   176,   177,    -1,    -1,
     180,   181,   182,   183,   184,   185,   186,   187,   188,   189,
     190,   191,   192,   193,   194,   195,   196,   197,   198,   199,
     200,   201,   202,   203,   204,   205,   206,   207,   208,   209,
     210,   211,   212,   213,   214,   215,   216,   217,   218,   219,
     220,   221,   222,   223,   224,   225,   226,   227,   228,   229,
     230,   231,   232,   233,   234,   235,    -1,   237,   238,   239,
     240,    -1,   242,   243,    -1,   245,   246,   247,    -1,   249,
     250,   251,   252,   253,   254,   255,    -1,    -1,    -1,    -1,
      -1,   261,   262,    -1,   264,    -1,    -1,    -1,    -1,    -1,
      -1,   271,    -1,   273,    -1,    -1,    -1,    -1,  1582,    -1,
      -1,  1585,    -1,    -1,    -1,  1589,   264,   265,   266,   267,
      -1,     3,     4,     5,   272,     7,     8,     9,    10,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    30,    31,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,  1652,    -1,
      -1,    63,    64,    65,    66,    67,    68,    69,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    81,
      -1,    -1,    84,    63,    64,    -1,    -1,    89,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,   101,
     102,    -1,    -1,   105,    -1,   107,    -1,    -1,    -1,    -1,
      -1,    -1,   114,   115,    -1,    -1,    -1,    -1,    -1,    -1,
     122,    -1,    -1,    -1,   126,   127,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   136,    -1,   138,   139,    -1,    -1,
      -1,    -1,   144,   145,    -1,    -1,   148,   149,   150,   151,
      -1,    -1,    -1,    -1,    -1,    -1,   158,    -1,    -1,   161,
      -1,    -1,   164,   165,   166,    -1,    -1,    -1,   170,   171,
      -1,    -1,    -1,   175,   176,   177,    -1,    -1,   180,   181,
     182,   183,   184,   185,   186,   187,   188,   189,   190,   191,
     192,   193,   194,   195,   196,   197,   198,   199,   200,   201,
     202,   203,   204,   205,   206,   207,   208,   209,   210,   211,
     212,   213,   214,   215,   216,   217,   218,   219,   220,   221,
     222,   223,   224,   225,   226,   227,   228,   229,   230,   231,
     232,   233,   234,   235,    -1,   237,   238,   239,   240,    -1,
     242,   243,    -1,   245,   246,   247,    -1,   249,   250,   251,
     252,   253,   254,   255,    -1,    -1,    -1,  1851,    -1,   261,
     262,  1855,   264,    -1,    -1,    -1,    -1,    -1,    -1,   271,
     272,     3,     4,     5,    -1,     7,     8,     9,    10,    -1,
      -1,    -1,    -1,    -1,   264,   265,   266,   267,    -1,    -1,
      -1,    -1,   272,    -1,    -1,    -1,    -1,    -1,    30,    31,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    63,    64,    65,    66,    67,    68,    69,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    81,
      -1,    -1,    84,    63,    64,    -1,    -1,    89,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,   101,
     102,    -1,    -1,   105,    -1,   107,    -1,    -1,    -1,    -1,
      -1,    -1,   114,   115,    -1,    -1,    -1,    -1,    -1,    -1,
     122,    -1,    -1,    -1,   126,   127,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   136,    -1,   138,   139,    -1,    -1,
      -1,    -1,   144,   145,    -1,    -1,   148,   149,   150,   151,
      -1,    -1,    -1,    -1,    -1,    -1,   158,    -1,    -1,   161,
      -1,    -1,   164,   165,   166,    -1,    -1,    -1,   170,   171,
      -1,    -1,    -1,   175,   176,   177,    -1,    -1,   180,   181,
     182,   183,   184,   185,   186,   187,   188,   189,   190,   191,
     192,   193,   194,   195,   196,   197,   198,   199,   200,   201,
     202,   203,   204,   205,   206,   207,   208,   209,   210,   211,
     212,   213,   214,   215,   216,   217,   218,   219,   220,   221,
     222,   223,   224,   225,   226,   227,   228,   229,   230,   231,
     232,   233,   234,   235,    -1,   237,   238,   239,   240,    -1,
     242,   243,    -1,   245,   246,   247,    -1,   249,   250,   251,
     252,   253,   254,   255,    -1,    -1,    -1,    -1,    -1,   261,
     262,    -1,   264,    -1,    -1,    -1,    -1,    -1,    -1,   271,
     272,     3,     4,     5,    -1,     7,     8,     9,    10,    -1,
      -1,    -1,    -1,    -1,   264,   265,   266,   267,    -1,    -1,
      -1,    -1,   272,    -1,    -1,    -1,    -1,    -1,    30,    31,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    63,    64,    65,    66,    67,    68,    69,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    81,
      -1,    -1,    84,    63,    64,    -1,    -1,    89,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,   101,
     102,    -1,    -1,   105,    -1,   107,    -1,    -1,    -1,    -1,
      -1,    -1,   114,   115,    -1,    -1,    -1,    -1,    -1,    -1,
     122,    -1,    -1,    -1,   126,   127,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   136,    -1,   138,   139,    -1,    -1,
      -1,    -1,   144,   145,    -1,    -1,   148,   149,   150,   151,
      -1,    -1,    -1,    -1,    -1,    -1,   158,    -1,    -1,   161,
      -1,    -1,   164,   165,   166,    -1,    -1,    -1,   170,   171,
      -1,    -1,    -1,   175,   176,   177,    -1,    -1,   180,   181,
     182,   183,   184,   185,   186,   187,   188,   189,   190,   191,
     192,   193,   194,   195,   196,   197,   198,   199,   200,   201,
     202,   203,   204,   205,   206,   207,   208,   209,   210,   211,
     212,   213,   214,   215,   216,   217,   218,   219,   220,   221,
     222,   223,   224,   225,   226,   227,   228,   229,   230,   231,
     232,   233,   234,   235,    -1,   237,   238,   239,   240,    -1,
     242,   243,    -1,   245,   246,   247,    -1,   249,   250,   251,
     252,   253,   254,   255,    -1,    -1,    -1,    -1,    -1,   261,
     262,    -1,   264,    -1,    -1,    -1,    -1,    -1,    -1,   271,
     272,     3,     4,     5,    -1,     7,     8,     9,    10,    -1,
      -1,    -1,    -1,    -1,   264,   265,   266,   267,    -1,    -1,
      -1,    -1,   272,    -1,    -1,    -1,    -1,    -1,    30,    31,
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
      -1,    -1,    -1,   175,   176,   177,    -1,    -1,   180,   181,
     182,   183,   184,   185,   186,   187,   188,   189,   190,   191,
     192,   193,   194,   195,   196,   197,   198,   199,   200,   201,
     202,   203,   204,   205,   206,   207,   208,   209,   210,   211,
     212,   213,   214,   215,   216,   217,   218,   219,   220,   221,
     222,   223,   224,   225,   226,   227,   228,   229,   230,   231,
     232,   233,   234,   235,    -1,   237,   238,   239,   240,    -1,
     242,   243,    -1,   245,   246,   247,    -1,   249,   250,   251,
     252,   253,   254,   255,    -1,    -1,    -1,    -1,    -1,   261,
     262,    -1,   264,    -1,    -1,    -1,     3,     4,     5,   271,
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
      -1,    -1,    -1,   170,   171,    -1,    -1,    -1,   175,   176,
     177,    -1,    -1,   180,   181,   182,   183,   184,   185,   186,
     187,   188,   189,   190,   191,   192,   193,   194,   195,   196,
     197,   198,   199,   200,   201,   202,   203,   204,   205,   206,
     207,   208,   209,   210,   211,   212,   213,   214,   215,   216,
     217,   218,   219,   220,   221,   222,   223,   224,   225,   226,
     227,   228,   229,   230,   231,   232,   233,   234,   235,    -1,
     237,   238,   239,   240,    -1,   242,   243,    -1,   245,   246,
     247,    -1,   249,   250,   251,   252,   253,   254,   255,    -1,
      -1,    -1,    -1,    -1,   261,   262,    -1,   264,    -1,    -1,
      -1,     3,     4,     5,   271,     7,     8,     9,    10,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    30,    31,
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
      -1,   153,    -1,    -1,   156,    -1,   158,    -1,    -1,   161,
      -1,    -1,   164,   165,   166,    -1,    -1,    -1,   170,   171,
      -1,    -1,    -1,   175,   176,   177,    -1,    -1,   180,   181,
     182,   183,   184,   185,   186,   187,   188,   189,   190,   191,
     192,   193,   194,   195,   196,   197,   198,   199,   200,   201,
     202,   203,   204,   205,   206,   207,   208,   209,   210,   211,
     212,   213,   214,   215,   216,   217,   218,   219,   220,   221,
     222,   223,   224,   225,   226,   227,   228,   229,   230,   231,
     232,   233,   234,   235,    -1,   237,   238,   239,   240,    -1,
     242,   243,    -1,   245,   246,   247,    -1,   249,   250,   251,
     252,   253,   254,   255,    -1,    -1,    -1,    -1,    -1,   261,
     262,    -1,   264,    -1,    -1,    -1,     3,     4,     5,   271,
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
     107,    -1,    -1,    -1,   111,    -1,    -1,   114,   115,    -1,
      -1,    -1,    -1,    -1,    -1,   122,    -1,    -1,    -1,   126,
     127,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   136,
      -1,   138,   139,    -1,    -1,   142,    -1,   144,   145,    -1,
      -1,   148,   149,   150,   151,    -1,    -1,    -1,    -1,    -1,
      -1,   158,    -1,    -1,   161,    -1,    -1,   164,   165,   166,
      -1,    -1,    -1,   170,   171,    -1,    -1,    -1,   175,   176,
     177,    -1,    -1,   180,   181,   182,   183,   184,   185,   186,
     187,   188,   189,   190,   191,   192,   193,   194,   195,   196,
     197,   198,   199,   200,   201,   202,   203,   204,   205,   206,
     207,   208,   209,   210,   211,   212,   213,   214,   215,   216,
     217,   218,   219,   220,   221,   222,   223,   224,   225,   226,
     227,   228,   229,   230,   231,   232,   233,   234,   235,    -1,
     237,   238,   239,   240,    -1,   242,   243,    -1,   245,   246,
     247,    -1,   249,   250,   251,   252,   253,   254,   255,    -1,
      -1,    -1,    -1,    -1,   261,   262,    -1,   264,    -1,    -1,
      -1,     3,     4,     5,   271,     7,     8,     9,    10,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    30,    31,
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
      -1,    -1,    -1,    -1,   156,    -1,   158,    -1,    -1,   161,
      -1,    -1,   164,   165,   166,    -1,    -1,    -1,   170,   171,
      -1,    -1,    -1,   175,   176,   177,    -1,    -1,   180,   181,
     182,   183,   184,   185,   186,   187,   188,   189,   190,   191,
     192,   193,   194,   195,   196,   197,   198,   199,   200,   201,
     202,   203,   204,   205,   206,   207,   208,   209,   210,   211,
     212,   213,   214,   215,   216,   217,   218,   219,   220,   221,
     222,   223,   224,   225,   226,   227,   228,   229,   230,   231,
     232,   233,   234,   235,    -1,   237,   238,   239,   240,    -1,
     242,   243,    -1,   245,   246,   247,    -1,   249,   250,   251,
     252,   253,   254,   255,    -1,    -1,    -1,    -1,    -1,   261,
     262,    -1,   264,    -1,    -1,    -1,     3,     4,     5,   271,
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
      -1,    -1,    -1,   170,   171,    -1,    -1,    -1,   175,   176,
     177,    -1,    -1,   180,   181,   182,   183,   184,   185,   186,
     187,   188,   189,   190,   191,   192,   193,   194,   195,   196,
     197,   198,   199,   200,   201,   202,   203,   204,   205,   206,
     207,   208,   209,   210,   211,   212,   213,   214,   215,   216,
     217,   218,   219,   220,   221,   222,   223,   224,   225,   226,
     227,   228,   229,   230,   231,   232,   233,   234,   235,    -1,
     237,   238,   239,   240,    -1,   242,   243,    -1,   245,   246,
     247,    -1,   249,   250,   251,   252,   253,   254,   255,    -1,
      -1,    -1,    -1,    -1,   261,   262,    -1,   264,    -1,    -1,
      -1,     3,     4,     5,   271,     7,     8,     9,    10,    -1,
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
      -1,    -1,    -1,   175,   176,   177,    -1,    -1,   180,   181,
     182,   183,   184,   185,   186,   187,   188,   189,   190,   191,
     192,   193,   194,   195,   196,   197,   198,   199,   200,   201,
     202,   203,   204,   205,   206,   207,   208,   209,   210,   211,
     212,   213,   214,   215,   216,   217,   218,   219,   220,   221,
     222,   223,   224,   225,   226,   227,   228,   229,   230,   231,
     232,   233,   234,   235,    -1,   237,   238,   239,   240,    -1,
     242,   243,    -1,   245,   246,   247,    -1,   249,   250,   251,
     252,   253,   254,   255,    -1,    -1,    -1,    -1,    -1,   261,
     262,    -1,   264,    -1,    -1,    -1,     3,     4,     5,   271,
       7,     8,     9,    10,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   264,   265,   266,   267,    -1,    -1,
      -1,    -1,   272,    30,    31,    -1,    -1,    -1,    -1,    -1,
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
      -1,   138,   139,    -1,    -1,   142,   143,   144,   145,    -1,
      -1,   148,   149,   150,   151,    -1,    -1,    -1,    -1,    -1,
      -1,   158,    -1,    -1,   161,    -1,    -1,   164,   165,   166,
      -1,    -1,    -1,   170,   171,    -1,    -1,    -1,   175,   176,
     177,    -1,    -1,   180,   181,   182,   183,   184,   185,   186,
     187,   188,   189,   190,   191,   192,   193,   194,   195,   196,
     197,   198,   199,   200,   201,   202,   203,   204,   205,   206,
     207,   208,   209,   210,   211,   212,   213,   214,   215,   216,
     217,   218,   219,   220,   221,   222,   223,   224,   225,   226,
     227,   228,   229,   230,   231,   232,   233,   234,   235,    -1,
     237,   238,   239,   240,    -1,   242,   243,    -1,   245,   246,
     247,    -1,   249,   250,   251,   252,   253,   254,   255,    -1,
      -1,    -1,    -1,    -1,   261,   262,    -1,   264,    -1,    -1,
      -1,     3,     4,     5,   271,     7,     8,     9,    10,    -1,
      12,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   264,
     265,   266,   267,    -1,    -1,    -1,    -1,   272,    30,    31,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    53,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    63,    64,    65,    66,    67,    68,    69,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    81,
      -1,    -1,    84,    63,    64,    -1,    -1,    89,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,   101,
     102,    -1,    -1,   105,    -1,   107,    -1,    -1,    -1,    -1,
      -1,    -1,   114,   115,    -1,    -1,    -1,    -1,    -1,    -1,
     122,    -1,    -1,    -1,   126,   127,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   136,    -1,   138,   139,    -1,    -1,
      -1,    -1,   144,   145,    -1,    -1,   148,   149,   150,   151,
      -1,    -1,    -1,    -1,    -1,    -1,   158,    -1,    -1,   161,
      -1,    -1,   164,   165,   166,    -1,    -1,    -1,   170,   171,
      -1,    -1,    -1,   175,   176,   177,    -1,    -1,   180,   181,
     182,   183,   184,   185,   186,   187,   188,   189,   190,   191,
     192,   193,   194,   195,   196,   197,   198,   199,   200,   201,
     202,   203,   204,   205,   206,   207,   208,   209,   210,   211,
     212,   213,   214,   215,   216,   217,   218,   219,   220,   221,
     222,   223,   224,   225,   226,   227,   228,   229,   230,   231,
     232,   233,   234,   235,    -1,   237,   238,   239,   240,    -1,
     242,   243,    -1,   245,   246,   247,    -1,   249,   250,   251,
     252,   253,   254,   255,    -1,    -1,    -1,    -1,    -1,   261,
     262,    -1,   264,    -1,    -1,    -1,     3,     4,     5,   271,
       7,     8,     9,    10,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   264,   265,   266,   267,    -1,    -1,
      -1,    -1,   272,    30,    31,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    63,    64,    65,    66,
      67,    68,    69,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    81,    -1,    -1,    84,    -1,    -1,
      -1,    -1,    89,    -1,    -1,    -1,    -1,    -1,    95,    -1,
      -1,    -1,    -1,    -1,   101,   102,    -1,    -1,   105,    -1,
     107,    -1,    -1,    -1,   111,    -1,    -1,   114,   115,    -1,
      -1,    -1,    -1,    -1,    -1,   122,    -1,    -1,    -1,   126,
     127,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   136,
      -1,   138,   139,    -1,    -1,    -1,    -1,   144,   145,    -1,
      -1,   148,   149,   150,   151,    -1,    -1,    -1,    -1,    -1,
      -1,   158,    -1,    -1,   161,    -1,    -1,   164,   165,   166,
      -1,    -1,    -1,   170,   171,    -1,    -1,    -1,   175,   176,
     177,    -1,    -1,   180,   181,   182,   183,   184,   185,   186,
     187,   188,   189,   190,   191,   192,   193,   194,   195,   196,
     197,   198,   199,   200,   201,   202,   203,   204,   205,   206,
     207,   208,   209,   210,   211,   212,   213,   214,   215,   216,
     217,   218,   219,   220,   221,   222,   223,   224,   225,   226,
     227,   228,   229,   230,   231,   232,   233,   234,   235,    -1,
     237,   238,   239,   240,    -1,   242,   243,    -1,   245,   246,
     247,    -1,   249,   250,   251,   252,   253,   254,   255,    -1,
      -1,    -1,    -1,    -1,   261,   262,    -1,   264,    -1,    -1,
      -1,     3,     4,     5,   271,     7,     8,     9,    10,    -1,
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
      -1,    -1,    -1,   175,   176,   177,    -1,    -1,   180,   181,
     182,   183,   184,   185,   186,   187,   188,   189,   190,   191,
     192,   193,   194,   195,   196,   197,   198,   199,   200,   201,
     202,   203,   204,   205,   206,   207,   208,   209,   210,   211,
     212,   213,   214,   215,   216,   217,   218,   219,   220,   221,
     222,   223,   224,   225,   226,   227,   228,   229,   230,   231,
     232,   233,   234,   235,    -1,   237,   238,   239,   240,    -1,
     242,   243,    -1,   245,   246,   247,    -1,   249,   250,   251,
     252,   253,   254,   255,    -1,    -1,    -1,    -1,    -1,   261,
     262,    -1,   264,    -1,    -1,    -1,     3,     4,     5,   271,
       7,     8,     9,    10,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   264,   265,   266,   267,    -1,    -1,
      -1,    -1,   272,    30,    31,    -1,    -1,    -1,    -1,    -1,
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
      -1,    -1,    -1,   170,   171,    -1,    -1,    -1,   175,   176,
     177,    -1,    -1,   180,   181,   182,   183,   184,   185,   186,
     187,   188,   189,   190,   191,   192,   193,   194,   195,   196,
     197,   198,   199,   200,   201,   202,   203,   204,   205,   206,
     207,   208,   209,   210,   211,   212,   213,   214,   215,   216,
     217,   218,   219,   220,   221,   222,   223,   224,   225,   226,
     227,   228,   229,   230,   231,   232,   233,   234,   235,    -1,
     237,   238,   239,   240,    -1,   242,   243,    -1,   245,   246,
     247,    -1,   249,   250,   251,   252,   253,   254,   255,    -1,
      -1,    -1,    -1,    -1,   261,   262,    -1,   264,    -1,    -1,
      -1,     3,     4,     5,   271,     7,     8,     9,    10,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   264,
     265,   266,   267,    -1,    -1,    -1,    -1,   272,    30,    31,
      -1,    -1,    34,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    63,    64,    65,    66,    67,    68,    69,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    81,
      -1,    -1,    84,    63,    64,    -1,    -1,    89,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,   101,
     102,    -1,    -1,   105,    -1,   107,    -1,    -1,    -1,    -1,
      -1,    -1,   114,   115,    -1,    -1,    -1,    -1,    -1,    -1,
     122,    -1,    -1,    -1,   126,   127,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   136,    -1,   138,   139,    -1,    -1,
      -1,    -1,   144,   145,    -1,    -1,   148,   149,   150,   151,
      -1,    -1,    -1,    -1,    -1,    -1,   158,    -1,    -1,   161,
      -1,    -1,   164,   165,   166,    -1,    -1,    -1,   170,   171,
      -1,    -1,    -1,   175,   176,   177,    -1,    -1,   180,   181,
     182,   183,   184,   185,   186,   187,   188,   189,   190,   191,
     192,   193,   194,   195,   196,   197,   198,   199,   200,   201,
     202,   203,   204,   205,   206,   207,   208,   209,   210,   211,
     212,   213,   214,   215,   216,   217,   218,   219,   220,   221,
     222,   223,   224,   225,   226,   227,   228,   229,   230,   231,
     232,   233,   234,   235,    -1,   237,   238,   239,   240,    -1,
     242,   243,    -1,   245,   246,   247,    -1,   249,   250,   251,
     252,   253,   254,   255,    -1,    -1,    -1,    -1,    -1,   261,
     262,    -1,   264,    -1,    -1,    -1,     3,     4,     5,   271,
       7,     8,     9,    10,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   264,   265,   266,   267,    -1,    -1,
      -1,    -1,   272,    30,    31,    -1,    -1,    -1,    -1,    -1,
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
      -1,    -1,    -1,   170,   171,    -1,    -1,    -1,   175,   176,
     177,    -1,    -1,   180,   181,   182,   183,   184,   185,   186,
     187,   188,   189,   190,   191,   192,   193,   194,   195,   196,
     197,   198,   199,   200,   201,   202,   203,   204,   205,   206,
     207,   208,   209,   210,   211,   212,   213,   214,   215,   216,
     217,   218,   219,   220,   221,   222,   223,   224,   225,   226,
     227,   228,   229,   230,   231,   232,   233,   234,   235,    -1,
     237,   238,   239,   240,    -1,   242,   243,    -1,   245,   246,
     247,    -1,   249,   250,   251,   252,   253,   254,   255,    -1,
      -1,    -1,    -1,    -1,   261,   262,    -1,   264,    -1,    -1,
      -1,     3,     4,     5,   271,     7,     8,     9,    10,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   264,
     265,   266,   267,    -1,    -1,    -1,    -1,   272,    30,    31,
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
      -1,    -1,    -1,   175,   176,   177,    -1,    -1,   180,   181,
     182,   183,   184,   185,   186,   187,   188,   189,   190,   191,
     192,   193,   194,   195,   196,   197,   198,   199,   200,   201,
     202,   203,   204,   205,   206,   207,   208,   209,   210,   211,
     212,   213,   214,   215,   216,   217,   218,   219,   220,   221,
     222,   223,   224,   225,   226,   227,   228,   229,   230,   231,
     232,   233,   234,   235,    -1,   237,   238,   239,   240,    -1,
     242,   243,    -1,   245,   246,   247,    -1,   249,   250,   251,
     252,   253,   254,   255,    -1,    -1,    -1,    -1,    -1,   261,
     262,    -1,   264,    -1,    -1,    -1,     3,     4,     5,   271,
       7,     8,     9,    10,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   264,   265,   266,   267,    -1,    -1,
      -1,    -1,   272,    30,    31,    -1,    -1,    -1,    -1,    -1,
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
      -1,    -1,    -1,   170,   171,    -1,    -1,    -1,   175,   176,
     177,    -1,    -1,   180,   181,   182,   183,   184,   185,   186,
     187,   188,   189,   190,   191,   192,   193,   194,   195,   196,
     197,   198,   199,   200,   201,   202,   203,   204,   205,   206,
     207,   208,   209,   210,   211,   212,   213,   214,   215,   216,
     217,   218,   219,   220,   221,   222,   223,   224,   225,   226,
     227,   228,   229,   230,   231,   232,   233,   234,   235,    -1,
     237,   238,   239,   240,    -1,   242,   243,    -1,   245,   246,
     247,    -1,   249,   250,   251,   252,   253,   254,   255,    -1,
      -1,    -1,    -1,    -1,   261,   262,    -1,   264,    -1,    -1,
      -1,     3,     4,     5,   271,     7,     8,     9,    10,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   264,
     265,   266,   267,    -1,    -1,    -1,    -1,   272,    30,    31,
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
      -1,    -1,    -1,   175,   176,   177,    -1,    -1,   180,   181,
     182,   183,   184,   185,   186,   187,   188,   189,   190,   191,
     192,   193,   194,   195,   196,   197,   198,   199,   200,   201,
     202,   203,   204,   205,   206,   207,   208,   209,   210,   211,
     212,   213,   214,   215,   216,   217,   218,   219,   220,   221,
     222,   223,   224,   225,   226,   227,   228,   229,   230,   231,
     232,   233,   234,   235,    -1,   237,   238,   239,   240,    -1,
     242,   243,    -1,   245,   246,   247,    -1,   249,   250,   251,
     252,   253,   254,   255,    -1,    -1,    -1,    -1,    -1,   261,
     262,    -1,   264,    -1,    -1,    -1,     3,     4,     5,   271,
       7,     8,     9,    10,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   264,   265,   266,   267,    -1,    -1,
      -1,    -1,   272,    30,    31,    -1,    -1,    -1,    -1,    -1,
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
      -1,    -1,    -1,   170,   171,    -1,    -1,    -1,   175,   176,
     177,    -1,    -1,   180,   181,   182,   183,   184,   185,   186,
     187,   188,   189,   190,   191,   192,   193,   194,   195,   196,
     197,   198,   199,   200,   201,   202,   203,   204,   205,   206,
     207,   208,   209,   210,   211,   212,   213,   214,   215,   216,
     217,   218,   219,   220,   221,   222,   223,   224,   225,   226,
     227,   228,   229,   230,   231,   232,   233,   234,   235,    -1,
     237,   238,   239,   240,    -1,   242,   243,    -1,   245,   246,
     247,    -1,   249,   250,   251,   252,   253,   254,   255,    -1,
      -1,    -1,    -1,    -1,   261,   262,    -1,   264,    -1,    -1,
      -1,     3,     4,     5,   271,     7,     8,     9,    10,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   264,
     265,   266,   267,    -1,    -1,    -1,    -1,   272,    30,    31,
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
      -1,    -1,    -1,   175,   176,   177,    -1,    -1,   180,   181,
     182,   183,   184,   185,   186,   187,   188,   189,   190,   191,
     192,   193,   194,   195,   196,   197,   198,   199,   200,   201,
     202,   203,   204,   205,   206,   207,   208,   209,   210,   211,
     212,   213,   214,   215,   216,   217,   218,   219,   220,   221,
     222,   223,   224,   225,   226,   227,   228,   229,   230,   231,
     232,   233,   234,   235,    -1,   237,   238,   239,   240,    -1,
     242,   243,    -1,   245,   246,   247,    -1,   249,   250,   251,
     252,   253,   254,   255,    -1,    -1,    -1,    -1,    -1,   261,
     262,    -1,   264,    -1,    -1,    -1,     3,     4,     5,   271,
       7,     8,     9,    10,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   264,   265,   266,   267,    -1,    -1,
      -1,    -1,   272,    30,    31,    -1,    -1,    -1,    -1,    -1,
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
      -1,    -1,    -1,   170,   171,    -1,    -1,    -1,   175,   176,
     177,    -1,    -1,   180,   181,   182,   183,   184,   185,   186,
     187,   188,   189,   190,   191,   192,   193,   194,   195,   196,
     197,   198,   199,   200,   201,   202,   203,   204,   205,   206,
     207,   208,   209,   210,   211,   212,   213,   214,   215,   216,
     217,   218,   219,   220,   221,   222,   223,   224,   225,   226,
     227,   228,   229,   230,   231,   232,   233,   234,   235,    -1,
     237,   238,   239,   240,    -1,   242,   243,    -1,   245,   246,
     247,    -1,   249,   250,   251,   252,   253,   254,   255,    -1,
      -1,    -1,    -1,    -1,   261,   262,    -1,   264,    -1,    -1,
      -1,     3,     4,     5,   271,     7,     8,     9,    10,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   264,
     265,   266,   267,    -1,    -1,    -1,    -1,   272,    30,    31,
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
      -1,    -1,    -1,   175,   176,   177,    -1,    -1,   180,   181,
     182,   183,   184,   185,   186,   187,   188,   189,   190,   191,
     192,   193,   194,   195,   196,   197,   198,   199,   200,   201,
     202,   203,   204,   205,   206,   207,   208,   209,   210,   211,
     212,   213,   214,   215,   216,   217,   218,   219,   220,   221,
     222,   223,   224,   225,   226,   227,   228,   229,   230,   231,
     232,   233,   234,   235,    -1,   237,   238,   239,   240,    -1,
     242,   243,    -1,   245,   246,   247,    -1,   249,   250,   251,
     252,   253,   254,   255,    -1,    -1,    -1,    -1,    -1,   261,
     262,    -1,   264,    -1,    -1,    -1,     3,     4,     5,   271,
       7,     8,     9,    10,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   264,   265,   266,   267,    -1,    -1,
      -1,    -1,   272,    30,    31,    -1,    -1,    -1,    -1,    -1,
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
      -1,    -1,    -1,   170,   171,    -1,    -1,    -1,   175,   176,
     177,    -1,    -1,   180,   181,   182,   183,   184,   185,   186,
     187,   188,   189,   190,   191,   192,   193,   194,   195,   196,
     197,   198,   199,   200,   201,   202,   203,   204,   205,   206,
     207,   208,   209,   210,   211,   212,   213,   214,   215,   216,
     217,   218,   219,   220,   221,   222,   223,   224,   225,   226,
     227,   228,   229,   230,   231,   232,   233,   234,   235,    -1,
     237,   238,   239,   240,    -1,   242,   243,    -1,   245,   246,
     247,    -1,   249,   250,   251,   252,   253,   254,   255,    -1,
      -1,    -1,    -1,    -1,   261,   262,    -1,   264,    -1,    -1,
      -1,     3,     4,     5,   271,     7,     8,     9,    10,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   264,
     265,   266,   267,    -1,    -1,    -1,    -1,   272,    30,    31,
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
      -1,    -1,    -1,   175,   176,   177,    -1,    -1,   180,   181,
     182,   183,   184,   185,   186,   187,   188,   189,   190,   191,
     192,   193,   194,   195,   196,   197,   198,   199,   200,   201,
     202,   203,   204,   205,   206,   207,   208,   209,   210,   211,
     212,   213,   214,   215,   216,   217,   218,   219,   220,   221,
     222,   223,   224,   225,   226,   227,   228,   229,   230,   231,
     232,   233,   234,   235,    -1,   237,   238,   239,   240,    -1,
     242,   243,    -1,   245,   246,   247,    -1,   249,   250,   251,
     252,   253,   254,   255,    -1,    -1,    -1,    -1,    -1,   261,
     262,    -1,   264,    -1,    -1,    -1,     3,     4,     5,   271,
       7,     8,     9,    10,    -1,    12,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   264,   265,   266,   267,    -1,    -1,
      -1,    -1,   272,    30,    31,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    63,    64,    65,    66,
      67,    68,    69,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    81,    -1,    -1,    84,    63,    64,
      -1,    -1,    89,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,   101,   102,    -1,    -1,   105,    -1,
     107,    -1,    -1,    -1,    -1,    -1,    -1,   114,   115,    -1,
      -1,    -1,    -1,    -1,    -1,   122,    -1,    -1,    -1,   126,
     127,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   136,
      -1,   138,   139,    -1,    -1,    -1,    -1,   144,   145,    -1,
      -1,   148,   149,   150,   151,    -1,    -1,    -1,    -1,    -1,
      -1,   158,    -1,    -1,   161,    -1,    -1,   164,   165,   166,
      -1,    -1,    -1,   170,   171,    -1,    -1,    -1,   175,   176,
     177,    -1,    -1,   180,   181,   182,   183,   184,   185,   186,
     187,   188,   189,   190,   191,   192,   193,   194,   195,   196,
     197,   198,   199,   200,   201,   202,   203,   204,   205,   206,
     207,   208,   209,   210,   211,   212,   213,   214,   215,   216,
     217,   218,   219,   220,   221,   222,   223,   224,   225,   226,
     227,   228,   229,   230,   231,   232,   233,   234,   235,    -1,
     237,   238,   239,   240,    -1,   242,   243,    -1,   245,   246,
     247,    -1,   249,   250,   251,   252,   253,   254,   255,    -1,
      -1,    -1,    -1,    -1,   261,   262,    -1,   264,    -1,    -1,
      -1,     3,     4,     5,   271,     7,     8,     9,    10,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   264,
     265,   266,   267,    -1,    -1,    -1,    -1,   272,    30,    31,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    63,    64,    65,    66,    67,    68,    69,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    81,
      -1,    -1,    84,    63,    64,    -1,    -1,    89,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,   101,
     102,    -1,    -1,   105,    -1,   107,    -1,    -1,    -1,    -1,
      -1,    -1,   114,   115,    -1,    -1,    -1,    -1,    -1,    -1,
     122,    -1,    -1,    -1,   126,   127,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   136,    -1,   138,   139,    -1,    -1,
      -1,    -1,   144,   145,    -1,    -1,   148,   149,   150,   151,
      -1,    -1,    -1,    -1,    -1,    -1,   158,    -1,    -1,   161,
      -1,    -1,   164,   165,   166,    -1,    -1,    -1,   170,   171,
      -1,    -1,    -1,   175,   176,   177,    -1,    -1,   180,   181,
     182,   183,   184,   185,   186,   187,   188,   189,   190,   191,
     192,   193,   194,   195,   196,   197,   198,   199,   200,   201,
     202,   203,   204,   205,   206,   207,   208,   209,   210,   211,
     212,   213,   214,   215,   216,   217,   218,   219,   220,   221,
     222,   223,   224,   225,   226,   227,   228,   229,   230,   231,
     232,   233,   234,   235,    -1,   237,   238,   239,   240,    -1,
     242,   243,    -1,   245,   246,   247,    -1,   249,   250,   251,
     252,   253,   254,   255,    -1,    -1,     5,    -1,    -1,   261,
     262,    10,   264,    -1,    -1,    -1,    -1,    -1,    -1,   271,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    31,    -1,   264,   265,   266,   267,    -1,    -1,
      -1,    -1,   272,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    63,    64,    -1,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    63,    64,    -1,    -1,   105,    -1,   107,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   126,   127,    -1,
      -1,    -1,    -1,    -1,    -1,     5,    -1,    -1,    -1,    -1,
      10,    -1,    -1,    -1,    -1,   144,   145,    -1,    -1,   148,
     149,   150,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   158,
      -1,    31,   161,    -1,    -1,   164,   165,   166,    -1,    -1,
      -1,   170,   171,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    63,    64,    -1,    -1,
      -1,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,    -1,   202,   203,   204,    -1,    -1,    -1,   208,
     209,   210,    -1,   212,    -1,   214,   215,   216,    -1,    -1,
      -1,    -1,   221,   222,   223,   224,   225,   226,   227,   228,
      -1,    -1,   231,    -1,   233,   105,   235,   107,    -1,   238,
      -1,   240,    -1,    -1,   243,    -1,    -1,   246,   247,    -1,
     249,   250,    -1,   252,    -1,   254,   126,   127,   264,   265,
     266,   267,    -1,   262,     5,    -1,   272,    -1,    -1,    10,
      -1,    -1,   271,   272,   144,   145,    -1,    -1,   148,   149,
     150,   264,   265,   266,   267,    -1,    -1,    -1,   158,   272,
      31,   161,    -1,    -1,   164,   165,   166,    -1,    -1,    -1,
     170,   171,    -1,   264,   265,   266,   267,    -1,    -1,    -1,
      -1,   272,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   202,   203,   204,    -1,    -1,    -1,   208,   209,
     210,    -1,   212,    -1,   214,   215,   216,    -1,    -1,    -1,
      -1,   221,   222,   223,   224,   225,   226,   227,   228,    -1,
      -1,   231,    -1,   233,   105,   235,   107,    -1,   238,    -1,
     240,    -1,    -1,   243,    -1,    -1,   246,   247,    -1,   249,
     250,    -1,   252,    -1,   254,   126,   127,   264,   265,   266,
     267,    -1,   262,    -1,    -1,   272,    -1,    -1,    -1,    -1,
      -1,   271,   272,   144,   145,    -1,    -1,   148,   149,   150,
      -1,    -1,    -1,    -1,     5,    -1,    -1,   158,    -1,    10,
     161,    -1,    -1,   164,   165,   166,    -1,    -1,    -1,   170,
     171,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   202,   203,   204,    -1,    -1,    -1,   208,   209,   210,
      -1,   212,    -1,   214,   215,   216,    -1,    -1,    -1,    -1,
     221,   222,   223,   224,   225,   226,   227,   228,    -1,    -1,
     231,    -1,   233,    -1,   235,    -1,    -1,   238,    -1,   240,
      -1,    -1,   243,    -1,    -1,   246,   247,    -1,   249,   250,
      -1,   252,    -1,   254,   105,    -1,   107,    -1,    -1,    -1,
     111,   262,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     271,   272,    63,    64,    -1,   126,   127,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,    -1,    -1,
      -1,     5,    -1,   144,   145,    -1,    10,   148,   149,   150,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   158,    -1,    -1,
     161,    -1,    -1,   164,   165,   166,    -1,    31,    -1,   170,
     171,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   202,   203,   204,    -1,    -1,    -1,   208,   209,   210,
      -1,   212,    -1,   214,   215,   216,    -1,    -1,    -1,    -1,
     221,   222,   223,   224,   225,   226,   227,   228,    -1,    -1,
     231,    -1,   233,    -1,   235,    -1,    -1,   238,    -1,   240,
      -1,   105,   243,   107,    -1,   246,   247,   111,   249,   250,
      -1,   252,    -1,   254,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   262,   126,   127,    -1,    -1,    -1,    -1,    -1,    -1,
     271,    -1,    -1,    -1,    -1,    -1,    -1,    -1,     5,    -1,
     144,   145,    -1,    10,   148,   149,   150,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   158,    -1,    -1,   161,    -1,    -1,
     164,   165,   166,    -1,    31,    -1,   170,   171,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   264,   265,   266,   267,    -1,    -1,    -1,
      -1,   272,    -1,    -1,    -1,    -1,    -1,    -1,   202,   203,
     204,    -1,    -1,    -1,   208,   209,   210,    -1,   212,    -1,
     214,   215,   216,    -1,    -1,    -1,    -1,   221,   222,   223,
     224,   225,   226,   227,   228,    -1,    -1,   231,    -1,   233,
      -1,   235,    -1,    -1,   238,    -1,   240,    -1,   105,   243,
     107,    -1,   246,   247,   111,   249,   250,    -1,   252,    -1,
     254,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   262,   126,
     127,    -1,    -1,    -1,    -1,    -1,    -1,   271,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,     5,    -1,   144,   145,    -1,
      10,   148,   149,   150,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   158,    -1,    -1,   161,    -1,    -1,   164,   165,   166,
      -1,    31,    -1,   170,   171,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   202,   203,   204,    -1,    -1,
      -1,   208,   209,   210,    -1,   212,    -1,   214,   215,   216,
      -1,    -1,    -1,    -1,   221,   222,   223,   224,   225,   226,
     227,   228,    -1,    -1,   231,    -1,   233,    -1,   235,    -1,
      -1,   238,    -1,   240,    -1,   105,   243,   107,    -1,   246,
     247,   111,   249,   250,    -1,   252,    -1,   254,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   262,   126,   127,    -1,    -1,
      -1,    -1,    -1,    -1,   271,    -1,    -1,     5,    -1,    -1,
      -1,    -1,    10,    -1,   144,   145,    -1,    -1,   148,   149,
     150,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   158,    -1,
      -1,   161,    -1,    31,   164,   165,   166,    -1,    -1,    -1,
     170,   171,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   202,   203,   204,    -1,    -1,    -1,   208,   209,
     210,    -1,   212,    -1,   214,   215,   216,    -1,    -1,    -1,
      -1,   221,   222,   223,   224,   225,   226,   227,   228,    -1,
      -1,   231,    -1,   233,    -1,   235,    -1,   105,   238,   107,
     240,    -1,    -1,   243,    -1,    -1,   246,   247,    -1,   249,
     250,    -1,   252,    -1,   254,    -1,    -1,    -1,   126,   127,
      -1,    -1,   262,    -1,    -1,    -1,    -1,    -1,    -1,     5,
      -1,   271,    -1,    -1,    10,    -1,   144,   145,    -1,    -1,
     148,   149,   150,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     158,    -1,    -1,   161,    -1,    31,   164,   165,   166,    -1,
      -1,    -1,   170,   171,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   179,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   202,   203,   204,    -1,    -1,    -1,
     208,   209,   210,    -1,   212,    -1,   214,   215,   216,    -1,
      -1,    -1,    -1,   221,   222,   223,   224,   225,   226,   227,
     228,    -1,    -1,   231,    -1,   233,    -1,   235,    -1,   105,
     238,   107,   240,    -1,    -1,   243,    -1,    -1,   246,   247,
      -1,   249,   250,    -1,   252,    -1,   254,    -1,    -1,    -1,
     126,   127,    -1,    -1,   262,    -1,    -1,    -1,    -1,    -1,
      -1,     5,    -1,   271,    -1,    -1,    10,    -1,   144,   145,
      -1,    -1,   148,   149,   150,    -1,   152,    -1,    -1,    -1,
      -1,    -1,   158,    -1,    -1,   161,    -1,    31,   164,   165,
     166,    -1,    -1,    -1,   170,   171,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   202,   203,   204,    -1,
      -1,    -1,   208,   209,   210,    -1,   212,    -1,   214,   215,
     216,    -1,    -1,    -1,    -1,   221,   222,   223,   224,   225,
     226,   227,   228,    -1,    -1,   231,    -1,   233,    -1,   235,
      -1,   105,   238,   107,   240,    -1,    -1,   243,    -1,    -1,
     246,   247,    -1,   249,   250,    -1,   252,    -1,   254,    -1,
      -1,    -1,   126,   127,    -1,    -1,   262,    -1,    -1,    -1,
      -1,    -1,    -1,     5,    -1,   271,    -1,    -1,    10,    -1,
     144,   145,    -1,    -1,   148,   149,   150,    -1,   152,    -1,
      -1,    -1,    -1,    -1,   158,    -1,    -1,   161,    -1,    31,
     164,   165,   166,    -1,    -1,    -1,   170,   171,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   202,   203,
     204,    -1,    -1,    -1,   208,   209,   210,    -1,   212,    -1,
     214,   215,   216,    -1,    -1,    -1,    -1,   221,   222,   223,
     224,   225,   226,   227,   228,    97,    -1,   231,    -1,   233,
      -1,   235,    -1,   105,   238,   107,   240,    -1,    -1,   243,
      -1,    -1,   246,   247,    -1,   249,   250,    -1,   252,    -1,
     254,    -1,    -1,    -1,   126,   127,    -1,    -1,   262,    -1,
      -1,    -1,    -1,    -1,    -1,     5,    -1,   271,    -1,    -1,
      10,    -1,   144,   145,    -1,    -1,   148,   149,   150,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   158,    -1,    -1,   161,
      -1,    31,   164,   165,   166,    -1,    -1,    -1,   170,   171,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     202,   203,   204,    -1,    -1,    -1,   208,   209,   210,    -1,
     212,    -1,   214,   215,   216,    -1,    -1,    -1,    -1,   221,
     222,   223,   224,   225,   226,   227,   228,    97,    -1,   231,
      -1,   233,    -1,   235,    -1,   105,   238,   107,   240,    -1,
      -1,   243,    -1,    -1,   246,   247,    -1,   249,   250,    -1,
     252,    -1,   254,    -1,    -1,    -1,   126,   127,    -1,    -1,
     262,    -1,    -1,    -1,    -1,    -1,    -1,     5,    -1,   271,
      -1,    -1,    10,    -1,   144,   145,    -1,    -1,   148,   149,
     150,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   158,    -1,
      -1,   161,    -1,    31,   164,   165,   166,    -1,    -1,    -1,
     170,   171,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   202,   203,   204,    -1,    -1,    -1,   208,   209,
     210,    -1,   212,    -1,   214,   215,   216,    -1,    -1,    -1,
      -1,   221,   222,   223,   224,   225,   226,   227,   228,    -1,
      -1,   231,    -1,   233,    -1,   235,    -1,   105,   238,   107,
     240,    -1,    -1,   243,    -1,    -1,   246,   247,    -1,   249,
     250,    -1,   252,    -1,   254,    -1,    -1,    -1,   126,   127,
      -1,    -1,   262,    -1,    -1,    -1,    -1,    -1,    -1,     5,
      -1,   271,    -1,    -1,    10,    -1,   144,   145,    -1,    -1,
     148,   149,   150,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     158,    -1,    -1,   161,    -1,    31,   164,   165,   166,    -1,
      -1,    -1,   170,   171,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   202,   203,   204,    -1,    -1,    -1,
     208,   209,   210,    -1,   212,    -1,   214,   215,   216,    -1,
      -1,    -1,    -1,   221,   222,   223,   224,   225,   226,   227,
     228,    -1,    -1,   231,    -1,   233,    -1,   235,    -1,   105,
     238,   107,   240,    -1,    -1,   243,    -1,    -1,   246,   247,
      -1,   249,   250,    -1,   252,    -1,   254,    -1,    -1,    -1,
     126,   127,    -1,    -1,   262,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   271,    -1,    -1,    -1,    -1,   144,   145,
      -1,    -1,   148,   149,   150,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   158,    -1,    -1,   161,    -1,    -1,   164,   165,
     166,    -1,    63,    64,   170,   171,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   202,   203,   204,    -1,
      -1,    -1,   208,   209,   210,    -1,   212,    -1,   214,   215,
     216,    -1,    -1,    -1,    -1,   221,   222,   223,   224,   225,
     226,   227,   228,    -1,    -1,   231,    -1,   233,    -1,   235,
      -1,    -1,   238,    -1,   240,    -1,    -1,   243,    -1,    -1,
     246,   247,    -1,   249,   250,    -1,   252,    -1,   254,    -1,
      -1,     4,     5,     6,    -1,    -1,   262,    -1,    11,    -1,
      -1,    -1,    15,    -1,    17,   271,    19,    20,    21,    22,
      23,    24,    -1,    26,    27,    28,    29,    30,    31,    32,
      33,    -1,    35,    36,    37,    -1,    -1,    -1,    -1,    42,
      -1,    -1,    45,    -1,    -1,    -1,    -1,    -1,    -1,    52,
      53,    54,    55,    56,    57,    -1,    -1,    -1,    61,    62,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    78,    79,    80,    81,    82,
      83,    -1,    -1,    -1,    -1,    -1,    89,    90,    91,    92,
      93,    94,    95,    96,    -1,    98,    99,   100,    -1,    -1,
     103,   104,    -1,   106,    -1,   108,   109,    -1,    -1,    -1,
      -1,   114,   115,   264,   265,   266,   267,    -1,   121,   270,
     123,   124,   125,   126,   127,   128,   129,   130,   131,   132,
     133,   134,   135,   136,   137,   138,   139,   140,   141,    -1,
      -1,   144,   145,    -1,    -1,   148,   149,   150,   151,    -1,
      -1,    -1,    -1,    -1,    -1,   158,   159,   160,   161,    -1,
      -1,    -1,    -1,   166,   167,    -1,   169,    -1,    -1,   172,
     173,   174,   175,   176,   177,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    63,    64,    -1,    -1,    -1,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,   202,
     203,   204,    -1,    -1,    -1,    -1,   209,    -1,    63,    64,
      -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,    -1,    -1,    -1,    -1,    -1,   232,
      -1,    -1,    -1,   236,    -1,     4,     5,     6,   241,    -1,
      -1,   244,    11,    -1,    -1,   248,    15,    -1,    17,    -1,
      19,    20,    21,    22,    23,    24,    -1,    26,    27,    28,
      29,    30,    31,    32,    33,    -1,    35,    36,    37,    -1,
      -1,    -1,    -1,    42,    43,    44,    45,    -1,    -1,    -1,
      -1,    -1,    -1,    52,    53,    54,    55,    56,    57,    -1,
      -1,    -1,    61,    62,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    78,
      79,    80,    81,    82,    83,    -1,    -1,    -1,    -1,    -1,
      89,    90,    91,    -1,    -1,    94,    95,    96,    -1,    98,
      99,   100,    -1,    -1,   103,    -1,    -1,   106,    -1,   108,
     109,    -1,    -1,    -1,    -1,   114,   115,    -1,    -1,    -1,
      -1,    -1,   121,    -1,   123,   124,   125,   126,   127,   128,
     129,   130,   131,   132,   133,   134,   135,   136,   137,   138,
     139,   140,   141,    -1,    -1,   144,   145,    -1,    -1,   148,
     149,   150,   151,    -1,    -1,   264,   265,   266,   267,   158,
     159,   160,   161,   272,    -1,    -1,    -1,   166,   167,    -1,
     169,    -1,    -1,   172,   173,   174,   175,   176,   177,   264,
     265,   266,   267,    -1,    -1,   270,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   202,   203,   204,    -1,    -1,    -1,    -1,
     209,    -1,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,    -1,    -1,
      -1,    -1,    -1,   232,    -1,    -1,    -1,   236,    -1,     4,
       5,     6,   241,    -1,    -1,   244,    11,    -1,    -1,   248,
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
      -1,   166,   167,    -1,   169,    -1,    -1,   172,   173,   174,
     175,   176,   177,   264,   265,   266,   267,    63,    64,   270,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,    -1,    -1,    -1,    -1,   202,   203,   204,
      63,    64,    -1,    -1,   209,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   232,    -1,    -1,
      -1,   236,    -1,    -1,    -1,    -1,   241,    63,    64,   244,
      -1,    -1,    -1,   248,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,    -1,   264,   265,   266,   267,    63,    64,
     270,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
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
      70,    71,    72,    73,    74,    75,    76,    77,   264,   265,
     266,   267,    63,    64,   270,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,    -1,    -1,
      -1,   264,   265,   266,   267,    63,    64,   270,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,    -1,   264,   265,
     266,   267,    63,    64,   270,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,    -1,   264,
     265,   266,   267,    -1,    -1,   270,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   264,   265,   266,   267,    -1,    -1,
     270,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   264,
     265,   266,   267,    -1,    -1,   270,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   264,   265,   266,   267,    -1,    -1,
     270,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   264,
     265,   266,   267,    -1,    -1,   270,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   264,   265,   266,   267,    -1,    -1,
     270,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   264,
     265,   266,   267,    -1,    -1,   270,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   264,   265,   266,   267,    63,    64,
     270,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,   264,   265,   266,   267,    63,    64,   270,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,    -1,    -1,    -1,   264,   265,   266,   267,
      -1,    -1,   270,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   264,   265,   266,   267,    63,    64,   270,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,    -1,   264,   265,   266,   267,    63,    64,   270,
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
      71,    72,    73,    74,    75,    76,    77,    -1,    -1,   264,
     265,   266,   267,    63,    64,   270,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,   264,   265,
     266,   267,    63,    64,   270,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    63,    64,    -1,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,    -1,    -1,    -1,   264,   265,   266,   267,
      63,    64,   270,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,    -1,   264,   265,
     266,   267,    -1,    -1,   270,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   264,   265,   266,   267,    -1,    -1,   270,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   264,   265,
     266,   267,    -1,    -1,   270,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   264,   265,   266,   267,    -1,    -1,   270,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   264,   265,
     266,   267,    -1,    -1,   270,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   264,   265,   266,   267,    -1,    -1,   270,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   264,   265,
     266,   267,    -1,    -1,   270,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   264,   265,   266,   267,    63,    64,   270,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,    -1,   264,   265,   266,   267,    63,    64,
     270,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,   264,   265,   266,   267,    -1,    -1,   270,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   264,   265,
     266,   267,    63,    64,   270,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,    -1,    -1,
      -1,   264,   265,   266,   267,    63,    64,   270,    -1,    -1,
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
      73,    74,    75,    76,    77,    -1,    -1,    -1,   264,   265,
     266,   267,    63,    64,   270,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,    -1,   264,
     265,   266,   267,    63,    64,   270,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    63,    64,
      -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,   264,   265,   266,   267,    63,    64,   270,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,    -1,    -1,    -1,   264,   265,   266,   267,
      -1,    -1,   270,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   264,   265,   266,   267,    -1,    -1,   270,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   264,   265,   266,   267,
      -1,    -1,   270,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   264,   265,   266,   267,    -1,    -1,   270,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   264,   265,   266,   267,
      -1,    -1,   270,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   264,   265,   266,   267,    -1,    -1,   270,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   264,   265,   266,   267,
      -1,    -1,   270,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   264,   265,   266,   267,    63,    64,   270,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,    -1,   264,   265,   266,   267,    63,    64,   270,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,    -1,   264,   265,   266,   267,    -1,    -1,
     270,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   264,
     265,   266,   267,    63,    64,   270,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,   264,   265,
     266,   267,    63,    64,   270,    -1,    -1,    -1,    -1,    70,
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
      76,    77,    -1,    -1,    -1,    -1,   264,   265,   266,   267,
      63,    64,   270,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,    -1,   264,   265,
     266,   267,    63,    64,   270,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    63,    64,    -1,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,    -1,   264,   265,   266,   267,    63,    64,
     270,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,   264,   265,   266,   267,    -1,    -1,   270,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   264,   265,
     266,   267,    -1,    -1,   270,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   264,   265,   266,   267,    -1,    -1,   270,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   264,   265,
     266,   267,    -1,    -1,   270,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   264,   265,   266,   267,    -1,    -1,   270,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   264,   265,
     266,   267,    -1,    -1,   270,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   264,   265,   266,   267,    -1,    -1,   270,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   264,   265,
     266,   267,    63,    64,   270,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,    -1,    -1,
      -1,   264,   265,   266,   267,    63,    64,   270,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,    -1,   264,   265,   266,   267,    -1,    -1,   270,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   264,   265,
     266,   267,    63,    64,   270,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,    -1,   264,
     265,   266,   267,    63,    64,   270,    -1,    -1,    -1,    -1,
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
      75,    76,    77,   264,   265,   266,   267,    63,    64,   270,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,    -1,    -1,    -1,   264,   265,   266,   267,
      63,    64,   270,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    63,    64,    -1,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,    -1,   264,   265,   266,   267,    63,    64,   270,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,    -1,   264,   265,   266,   267,    -1,    -1,
     270,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   264,
     265,   266,   267,    -1,    -1,   270,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   264,   265,   266,   267,    -1,    -1,
     270,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   264,
     265,   266,   267,    -1,    -1,   270,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   264,   265,   266,   267,    -1,    -1,
     270,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   264,
     265,   266,   267,    -1,    -1,   270,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   264,   265,   266,   267,    -1,    -1,
     270,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   264,
     265,   266,   267,    63,    64,   270,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,   264,   265,
     266,   267,    63,    64,   270,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,    -1,    -1,
      -1,   264,   265,   266,   267,    -1,    -1,   270,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   264,   265,   266,   267,
      63,    64,   270,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,    -1,   264,   265,
     266,   267,    63,    64,   270,    -1,    -1,    -1,    -1,    70,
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
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   264,   265,   266,   267,    -1,    -1,
     270,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   264,   265,   266,   267,    -1,    -1,   270,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   264,   265,   266,   267,    -1,    -1,   270,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   264,   265,   266,   267,    -1,    -1,   270,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   264,   265,
     266,   267,    -1,    -1,   270,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   264,   265,   266,   267,    -1,    -1,   270,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   264,   265,
     266,   267,    -1,    -1,   270,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   264,   265,   266,   267,    -1,    -1,   270,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   264,   265,
     266,   267,    -1,    -1,   270,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   264,   265,   266,   267,    -1,    -1,   270
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int16 yystos[] =
{
       0,   256,   257,   258,   259,   260,   275,     4,     5,     6,
      11,    15,    17,    19,    20,    21,    22,    23,    26,    27,
      28,    29,    30,    31,    32,    33,    35,    36,    37,    42,
      45,    52,    53,    54,    55,    56,    57,    61,    62,    78,
      79,    80,    81,    82,    83,    89,    90,    91,    94,    95,
      96,    98,    99,   100,   103,   106,   108,   109,   114,   115,
     121,   123,   124,   125,   126,   127,   128,   129,   130,   131,
     132,   133,   134,   135,   136,   137,   138,   139,   140,   141,
     144,   145,   148,   149,   150,   151,   158,   159,   160,   161,
     166,   167,   169,   172,   173,   174,   175,   176,   177,   202,
     203,   204,   209,   232,   236,   241,   244,   248,   276,   277,
     280,   281,   288,   289,   291,   292,   296,   308,   309,   314,
     320,   327,   335,   343,   346,   350,   353,   359,     3,     4,
       5,     7,     8,     9,    10,    30,    31,    63,    64,    65,
      66,    67,    68,    69,    81,    84,    89,   101,   102,   105,
     107,   114,   115,   122,   126,   127,   136,   138,   139,   144,
     145,   148,   149,   150,   151,   158,   161,   164,   165,   166,
     170,   171,   175,   176,   177,   180,   181,   182,   183,   184,
     185,   186,   187,   188,   189,   190,   191,   192,   193,   194,
     195,   196,   197,   198,   199,   200,   201,   202,   203,   204,
     205,   206,   207,   208,   209,   210,   211,   212,   213,   214,
     215,   216,   217,   218,   219,   220,   221,   222,   223,   224,
     225,   226,   227,   228,   229,   230,   231,   232,   233,   234,
     235,   237,   238,   239,   240,   242,   243,   245,   246,   247,
     249,   250,   251,   252,   253,   254,   255,   261,   262,   264,
     271,   294,   295,   297,   303,   305,   308,   309,   144,   145,
     148,   149,   166,   271,   294,   280,   308,   309,   314,     0,
      75,   271,    75,   271,   328,   347,   351,     4,     7,   306,
     306,   306,    34,   297,   282,   283,   294,   310,   311,   310,
     294,    28,     7,   336,   344,   297,    58,    60,    61,   273,
     390,   286,   294,   297,     4,     5,   307,   297,   294,   297,
     294,   297,     4,     5,   370,   371,    10,   264,   265,   304,
     305,   372,   306,    89,    97,   273,   294,   297,   391,    89,
      97,   110,   391,   391,    81,    82,    88,    95,   111,   297,
     302,    12,    53,   302,   111,   302,    59,    89,    90,    91,
      96,    95,   297,   289,   296,   294,   294,   294,   110,   143,
     146,   147,   302,    90,    91,    92,    93,    94,   104,   110,
     111,   116,   117,   118,   119,   120,   167,   302,   302,   111,
     302,   111,   302,    95,   111,   302,    61,    95,   111,   142,
     302,   302,    22,    61,   111,   302,   111,   302,   111,   302,
     111,   294,   294,   294,    61,   111,   111,   142,   143,   302,
     111,   302,   111,   302,   111,   302,   302,   302,    95,   142,
     143,   153,   156,   302,    95,   142,   143,   156,   302,    95,
     142,   143,   153,   154,   155,   156,   302,    61,    95,   142,
     143,   152,   156,   302,   111,   302,   111,   302,   111,   294,
     111,   294,   111,   294,   162,    95,   111,   112,   143,   297,
     294,   179,   294,   294,   294,    98,   179,   179,   111,   271,
     271,   271,   271,   271,   294,   391,   294,   294,   294,    44,
     278,    92,    93,   104,    75,    75,    24,   271,   271,   271,
     271,   297,   271,   271,   271,   271,   271,   271,   112,   113,
     271,   271,   271,   271,   112,   112,   168,   271,   112,   157,
     112,   157,   112,   112,   112,   112,   113,   157,   112,   113,
     157,   112,   113,   157,   112,   113,   157,   112,   112,   164,
     163,   271,   112,   157,   294,   302,   178,   178,   112,   271,
     271,   271,   271,   271,   271,   271,   271,   271,   271,   271,
     271,   271,   271,   271,   271,   271,   271,   271,   271,   271,
     271,   271,   271,   271,   271,   271,   271,   271,   271,   271,
     271,   271,   271,   271,   271,   271,   271,   271,   271,   165,
     165,   271,   271,   271,   271,   271,   271,   271,   271,   271,
     271,   271,   271,   271,   271,   271,   271,   271,   271,   271,
     271,   271,   271,   271,   271,   271,   271,   271,   271,   271,
     271,   271,   297,   294,   297,    70,    71,    72,    73,    74,
      75,    76,   265,    44,    63,    64,    70,    71,    72,    73,
      74,    75,    76,    77,   264,   265,   266,   267,   294,    44,
      44,    44,   297,   310,   294,   310,     4,   297,   277,    35,
      36,    20,    21,     4,     5,   321,   322,     4,     5,   323,
     324,   294,   297,   312,   313,   294,   297,   338,   277,   354,
     360,   271,    58,   271,     4,     7,   271,   294,   297,   373,
      58,    60,    61,   273,   375,   388,   271,   271,   270,   270,
     270,   271,   271,   270,   305,   305,   270,   297,   294,   297,
      11,   270,   270,   302,   294,   294,   294,   294,   270,   302,
     287,    12,   270,   290,   294,   270,   302,    12,   302,   290,
     290,   294,   294,   294,   290,   302,   302,   302,   302,   302,
     302,   302,   294,   294,   302,   302,   302,   302,   297,   290,
     290,   294,   270,   294,   270,   294,   294,   290,   294,   294,
     294,   294,   290,   270,   294,   294,   294,   290,   294,   290,
     294,   270,   294,   270,   270,   270,   294,   294,   294,   294,
     294,   290,   294,   290,   294,   290,   294,   290,   290,   290,
     294,   294,   294,   294,   294,   290,   294,   294,   294,   294,
     290,   294,   294,   294,   294,   294,   294,   294,   290,   294,
     294,   294,   152,   294,   294,   294,   290,   294,   270,   294,
     270,   294,   270,   294,   270,   294,   270,   294,   294,   294,
     294,   294,   270,   270,   270,   297,   297,   297,   297,     5,
     293,   293,   293,   272,   297,   294,   270,   270,   270,   270,
      43,   302,   302,   302,   297,   294,   315,   310,   310,   297,
     297,   297,   297,   297,   297,    97,   294,   391,   391,   294,
       4,     5,   300,   301,   300,   301,   302,   297,   294,   294,
     297,   294,   294,   294,   294,   294,   294,   294,   294,   294,
     294,   294,   294,   294,   294,   294,   294,   294,   294,   152,
     294,   294,   294,   294,   271,   294,   271,   271,   270,   270,
     294,   294,   297,   297,   297,   297,   297,   297,   297,   297,
     297,   297,   391,   297,   297,   297,   297,   297,   297,   297,
     297,   272,   297,   294,   294,   294,   294,   294,   297,   297,
     294,   297,   272,   297,   297,   294,   297,   294,   297,   294,
     294,   272,   294,   272,   294,   272,   294,   272,   294,   294,
     294,   294,   294,   294,   297,   294,   294,   294,   294,   294,
     294,   294,   294,   391,   294,   310,   310,   294,   297,   294,
     294,   294,   294,   294,   272,   272,   294,   293,   294,   293,
     294,   294,   294,   272,   272,   294,   294,   294,   294,   294,
     294,   294,   294,   299,   298,   297,   297,   297,   297,   297,
     297,   297,   297,   297,   297,   297,   297,   272,   272,    75,
     348,    14,    16,    18,    41,    44,    49,   352,   284,   285,
     271,   271,   270,   271,   271,   270,   270,    43,   337,    14,
      16,    18,    41,    44,    49,   345,    46,   277,   297,   271,
     294,   297,    51,   374,   269,   270,   271,    58,   271,     4,
       7,   271,    10,   389,   310,   310,     4,     5,   297,   297,
     310,   310,   371,    10,   304,   270,    86,    87,    97,   294,
     297,   290,   270,   297,   375,   302,   270,   294,   302,   290,
     297,   297,   270,   302,   270,   290,   270,   290,   270,   290,
     290,   270,   270,   270,   290,   290,   270,   302,   302,   270,
     294,   270,   294,   270,   302,   270,   270,   270,   302,   294,
     270,   270,   270,   302,   270,   302,   270,   294,   270,   297,
     294,   294,   270,   270,   270,   270,   270,   302,   270,   302,
     270,   302,   270,   302,   302,   302,   270,   270,   270,   302,
     270,   270,   270,   302,   270,   270,   270,   270,   270,   302,
     270,   270,   294,   270,   270,   270,   302,   270,   294,   270,
     294,   270,   294,   270,   294,   270,   294,   270,   270,   270,
     297,   294,   294,   271,   270,   270,   270,   272,   272,   294,
     297,   294,   297,   297,   297,   279,   270,   290,   290,     4,
       5,   319,   272,   272,   270,   270,   272,   270,   270,   270,
     272,   270,   272,   270,   272,   270,   271,   271,   272,   272,
     270,   270,   290,   270,   270,   270,   270,   272,   270,   270,
     270,   270,   294,   270,   270,   294,   272,   294,   294,   294,
     294,   270,   272,   272,   272,   272,   272,   270,   272,   272,
     270,   272,   272,   272,   272,   272,   272,   272,   272,   272,
     272,   272,   270,   272,   272,   270,   270,   270,   272,   270,
     270,   272,   270,   272,   272,   272,   272,   272,   270,   272,
     272,   272,   272,   272,   272,   272,   272,   272,   272,   272,
     270,   270,   270,   270,   270,   272,   272,   272,   272,   272,
     270,   272,   272,   272,   272,   272,   272,   270,   272,   270,
     270,   270,   270,   270,   272,   270,   270,   272,   270,   272,
     272,   297,   297,   329,   277,   297,   306,   392,   306,   393,
     310,   310,   322,   310,   310,   324,   313,    43,   339,   355,
      49,    50,   361,   270,   297,   270,   272,   272,   271,   294,
     294,   297,   297,   271,   294,   376,   377,   297,     4,     5,
     367,   369,   272,   272,   271,   271,   270,   270,   272,   272,
     297,    85,    85,   270,   270,   302,   294,   294,   270,   302,
     270,   270,   294,   270,   294,   302,   297,   302,   294,   302,
     302,   294,   297,   297,   297,   302,   302,   297,   270,   270,
     297,   270,   297,   270,   294,   297,   270,   294,   294,   294,
     270,   270,   294,   294,   294,   297,   270,   294,   270,   297,
     270,   294,   270,   294,   294,   297,   294,   297,   270,   294,
     270,   294,   270,   297,   270,   270,   270,   294,   297,   294,
     297,   297,   270,   294,   297,   297,   270,   294,   294,   297,
     294,   294,   297,   270,   294,   297,   270,   297,   294,   297,
     270,   294,   270,   297,   270,   294,   297,   270,   294,   270,
     294,   270,   294,   294,   294,   270,   270,   270,   310,   297,
     297,   297,   270,   270,   281,   297,   302,   302,   316,   297,
     297,   297,   297,   297,   294,    97,   294,   294,   272,   272,
     297,   297,   302,   297,   294,   294,   297,   294,   297,   297,
     297,   297,   294,   272,   270,   270,   270,   270,   297,   297,
     297,   297,   297,   297,   297,   297,   297,   294,   297,   294,
     294,   294,   294,   294,   294,   297,   297,   297,   297,   301,
     294,   301,   294,   294,   297,    16,    44,   349,   270,   270,
     272,   272,   272,   272,    39,    40,   341,   277,   297,   270,
     294,    58,   294,   374,   270,   297,   270,   272,   367,   367,
     272,   271,   271,   270,   310,   310,   297,   297,   270,   391,
     391,   294,   294,   270,   270,   294,   297,   297,   270,   294,
     270,   270,   290,   270,   270,   290,   270,   270,   270,   290,
     270,   270,   294,   294,   294,   294,   294,   270,   294,   294,
     270,   270,   270,   294,   270,   294,   294,   270,   294,   270,
     270,   294,   270,   294,   270,   294,   294,   294,   294,   270,
     294,   294,   270,   270,   294,   270,   270,   297,   270,   294,
     294,   270,   294,   270,   270,   294,   270,   294,   270,   294,
     270,   270,   294,   294,   294,   272,   272,   272,   270,   272,
     294,   294,   290,   271,   272,   272,   272,   272,   272,   272,
     272,   270,   272,   272,   272,   272,   290,   270,   270,   270,
     294,   294,   294,   294,   272,   272,   272,   272,   272,   270,
     272,   272,   272,   270,   272,   272,   272,   270,   270,   270,
     272,   270,   272,   272,   272,   270,   270,   272,   270,   272,
     272,   270,   272,   272,   272,    12,   306,   306,   338,    43,
      38,   356,   272,   297,   272,   271,   270,   297,   270,   294,
      58,   383,   378,   310,   310,   368,   272,   272,   294,   294,
     294,   297,   270,   270,   297,   270,   294,   294,   302,   294,
     294,   302,   297,   297,   297,   302,   297,   294,   270,   270,
     270,   270,   297,   270,   270,   294,   297,   297,   270,   294,
     270,   270,   297,   297,   294,   297,   270,   294,   270,   297,
     270,   270,   270,   270,   294,   270,   270,   294,   297,   294,
     270,   297,   297,   297,   270,   270,   297,   294,   294,   270,
     294,   297,   270,   294,   270,   294,   294,    75,    75,   297,
      75,   270,   302,     4,     5,   325,   326,   294,   297,   294,
     294,   297,   272,   272,   270,   297,   294,   294,   294,   297,
     297,   294,   297,   294,   294,   297,   340,   342,    48,   363,
      60,    61,   272,    58,   297,   294,   272,   297,   272,   271,
     389,   367,   272,   272,   367,   270,   270,   294,   294,   294,
     270,   290,   270,   270,   270,   290,   270,   270,   294,   297,
     297,   294,   270,   297,   294,   270,   294,   270,   294,   297,
     270,   270,   294,   294,   270,   297,   297,   294,   294,   297,
     294,   270,   297,   270,   270,   270,   297,   294,   270,   270,
     294,   270,   270,   294,   270,   294,   270,   294,   294,   272,
     294,   297,   271,   271,   270,   272,   272,   270,   270,   294,
     272,   272,   272,   272,   272,   272,   272,   272,   272,   272,
      13,   333,   277,   277,   297,    47,   362,   271,   271,   270,
     272,    60,    61,   379,   272,    58,   384,   297,   367,   294,
     297,   294,   302,   297,   294,   297,   302,   297,   294,   270,
     270,   270,   270,   297,   270,   270,   297,   270,   297,   270,
     270,   297,   297,   270,   270,   297,   270,   270,   270,   270,
     297,   270,   297,   297,   297,   270,   270,   297,   294,   294,
     294,   270,   294,   297,   270,   294,    75,   272,   272,   326,
     317,   297,   294,   297,   330,    46,   366,   277,   357,   294,
     297,   297,   385,   271,   389,   380,   271,   389,   270,   270,
     270,   270,   270,   270,   270,   294,   294,   294,   294,   270,
     294,   294,   270,   297,   294,   297,   270,   294,   297,   297,
     294,   294,   294,   294,   270,   270,   270,   294,   294,   270,
     294,   270,   270,   294,   294,   277,   272,   277,   364,    14,
      16,    18,    41,    44,    49,   358,   270,   272,   270,   272,
     389,   294,   367,   389,   297,   367,   297,   294,   294,   297,
     294,   294,   294,   270,   297,   297,   270,   270,   270,   297,
     270,   270,   297,   294,   297,   270,   294,   294,   294,   270,
      25,    44,   318,   331,   277,   294,   297,   367,   270,   272,
     367,   270,   272,   270,   294,   297,   294,   297,   294,   294,
     270,   294,   270,   294,    14,    16,    18,    41,    44,    49,
     332,   365,   272,   272,   294,   386,   297,   381,   294,   270,
     270,   297,   294,     4,   334,   363,   272,   389,   272,   389,
     294,   294,   270,   387,   367,   382,   367,   270,   294,   389,
     389,   294,   367,   367
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int16 yyr1[] =
{
       0,   274,   275,   275,   275,   275,   275,   276,   277,   278,
     279,   277,   280,   280,   280,   280,   281,   281,   281,   281,
     281,   281,   281,   281,   281,   281,   281,   281,   281,   281,
     281,   282,   281,   283,   281,   281,   281,   281,   281,   281,
     281,   284,   281,   285,   281,   281,   281,   281,   281,   281,
     281,   281,   281,   281,   281,   286,   281,   287,   281,   281,
     281,   281,   281,   281,   281,   281,   281,   281,   281,   281,
     281,   281,   281,   281,   281,   281,   281,   281,   281,   281,
     281,   281,   281,   281,   281,   281,   281,   281,   281,   281,
     281,   281,   281,   281,   281,   281,   281,   281,   281,   281,
     281,   281,   281,   281,   281,   281,   281,   281,   281,   281,
     281,   281,   281,   281,   281,   281,   281,   281,   281,   281,
     281,   281,   281,   281,   281,   281,   281,   281,   281,   281,
     281,   281,   281,   281,   281,   281,   281,   281,   281,   281,
     281,   281,   281,   281,   281,   281,   281,   281,   281,   281,
     281,   281,   281,   281,   281,   281,   281,   281,   281,   281,
     281,   281,   281,   281,   281,   281,   281,   281,   281,   281,
     281,   281,   281,   281,   281,   281,   281,   281,   281,   281,
     281,   281,   281,   281,   281,   281,   281,   281,   281,   281,
     281,   281,   281,   281,   281,   281,   281,   281,   281,   281,
     281,   281,   281,   281,   281,   281,   281,   281,   281,   281,
     281,   281,   281,   281,   281,   281,   281,   281,   281,   281,
     281,   281,   281,   281,   281,   281,   281,   281,   281,   281,
     281,   281,   281,   281,   281,   281,   281,   281,   281,   281,
     281,   281,   281,   281,   281,   281,   281,   281,   281,   281,
     281,   281,   281,   288,   288,   288,   288,   288,   289,   289,
     289,   289,   289,   289,   290,   290,   291,   291,   291,   291,
     291,   292,   292,   293,   293,   294,   294,   294,   294,   294,
     294,   295,   295,   295,   295,   295,   295,   295,   295,   295,
     295,   295,   295,   295,   295,   295,   295,   295,   295,   295,
     295,   295,   295,   295,   295,   295,   295,   295,   295,   295,
     295,   295,   295,   295,   295,   295,   295,   295,   295,   295,
     295,   295,   295,   295,   295,   295,   295,   295,   295,   295,
     295,   295,   295,   295,   295,   295,   295,   295,   295,   295,
     295,   295,   295,   296,   296,   298,   297,   299,   297,   297,
     297,   297,   297,   297,   297,   297,   297,   297,   297,   297,
     297,   297,   297,   297,   297,   297,   297,   297,   297,   297,
     297,   297,   297,   297,   297,   297,   297,   297,   297,   297,
     297,   300,   301,   302,   303,   303,   303,   303,   303,   303,
     303,   303,   303,   303,   303,   303,   303,   303,   303,   303,
     303,   303,   303,   303,   303,   303,   303,   303,   303,   303,
     303,   303,   303,   303,   303,   303,   303,   303,   303,   303,
     303,   303,   303,   303,   303,   303,   303,   303,   303,   303,
     303,   303,   303,   303,   303,   303,   303,   303,   303,   303,
     303,   303,   303,   303,   303,   303,   303,   303,   303,   303,
     303,   303,   303,   303,   303,   303,   303,   303,   303,   303,
     303,   303,   303,   303,   303,   303,   303,   303,   303,   303,
     303,   303,   303,   303,   303,   303,   303,   303,   303,   303,
     304,   304,   304,   305,   305,   305,   305,   306,   306,   307,
     307,   307,   307,   308,   309,   311,   310,   312,   312,   312,
     313,   313,   315,   316,   317,   314,   318,   318,   319,   319,
     320,   320,   320,   320,   321,   321,   322,   322,   322,   322,
     323,   323,   324,   324,   324,   324,   325,   325,   325,   326,
     326,   326,   326,   328,   329,   330,   331,   327,   332,   332,
     332,   332,   332,   332,   333,   333,   334,   334,   336,   335,
     337,   337,   338,   338,   339,   340,   339,   341,   342,   341,
     344,   343,   345,   345,   345,   345,   345,   345,   347,   348,
     346,   349,   349,   351,   350,   352,   352,   352,   352,   352,
     352,   354,   355,   356,   357,   353,   358,   358,   358,   358,
     358,   358,   360,   359,   361,   361,   362,   362,   363,   364,
     365,   363,   366,   366,   367,   368,   367,   369,   369,   369,
     369,   370,   370,   371,   371,   371,   371,   372,   372,   372,
     372,   373,   373,   373,   373,   373,   374,   374,   374,   376,
     375,   377,   375,   378,   375,   379,   375,   380,   375,   381,
     375,   382,   375,   383,   375,   384,   375,   385,   375,   386,
     375,   387,   375,   388,   375,   389,   389,   390,   390,   390,
     390,   390,   390,   390,   390,   390,   390,   390,   390,   390,
     390,   391,   391,   392,   392,   393,   393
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
       4,     6,     1,     2,     2,     2,     6,     3,     3,     3,
       3,    10,    10,     5,    10,     5,     8,     5,    10,    12,
       5,     5,     3,    10,     5,     5,     3,    11,    14,    16,
       7,     7,    11,     5,     6,     7,     9,    12,     9,    14,
       5,     7,     7,    11,     4,    10,     5,     5,     5,    12,
       7,    12,     7,     9,    10,     5,     8,     8,    10,     5,
       7,     5,     5,     5,     3,     3,    10,     5,     5,     5,
       3,    10,     5,     9,     7,     5,     5,     7,     5,     3,
       5,     5,     3,    12,    15,    11,     5,     6,     5,     3,
      11,    10,     5,     6,     9,     8,     7,     9,    10,     9,
      11,    12,    13,    11,     3,     9,     5,     6,     7,     3,
      11,     2,     3,     2,     2,     1,     1,     3,     4,     4,
       4,     4,     4,     4,     1,     1,     2,     1,     2,     2,
       8,     6,     6,     0,     1,     1,     2,     2,     3,    10,
       8,     8,     8,     3,     1,     1,     6,     4,     4,     6,
       6,     4,     6,     1,     4,     1,     1,     1,     1,     3,
       3,     6,     6,     8,     6,     4,     6,     8,     4,     1,
       3,     4,     4,     4,     4,     4,     4,     4,     6,     8,
       8,     4,     4,     4,     4,     4,     6,     1,     3,     1,
       3,     4,     3,     3,     6,     8,     3,     3,     5,     5,
       5,     7,     3,     4,     5,     2,     1,     3,     3,     7,
       6,     6,     4,     6,     4,     6,    10,     4,     4,     4,
       8,     6,     4,     3,     3,     0,     4,     0,     4,     2,
       3,     3,     3,     3,     3,     3,     3,     4,     6,     1,
       4,     4,     6,     6,     1,     1,     3,     3,     3,     3,
       3,     2,     3,     3,     3,     3,     3,     3,     3,     1,
       3,     3,     3,     3,     4,     4,     4,     4,     4,     4,
       6,     4,     4,     6,     4,     4,     4,     4,     4,     4,
       4,     4,     4,     6,     4,     3,     6,     6,     4,     4,
       4,     4,     6,     6,     8,     6,     8,     4,     4,     4,
       8,     4,     4,     4,     4,     1,     3,     4,     1,     3,
       4,     1,     3,     4,     1,     3,     6,     6,     4,     6,
       6,     6,     4,     8,     6,     8,     6,     4,     4,     4,
       6,     6,     6,     8,     4,     2,     5,     5,     7,     5,
       3,     2,     1,     3,     3,     3,     3,     3,     3,     3,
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

  case 125: /* statement: tLAUNCH string_expression  */
                              {add_command(cYABLAUNCH);}
    break;

  case 126: /* statement: tSHORTCUT string_expression ',' string_expression ',' string_expression  */
                                                                            {add_command(cYABSHORTCUT);}
    break;

  case 127: /* statement: tSOUND tSTOP expression  */
                            {add_command(cYABSOUNDSTOP);}
    break;

  case 128: /* statement: tSOUND tWAIT expression  */
                            {add_command(cYABSOUNDWAIT);}
    break;

  case 129: /* statement: tMEDIASOUND tSTOP expression  */
                                 {add_command(cYABMEDIASOUNDSTOP);}
    break;

  case 130: /* statement: tLOUDNESS tSET expression  */
                              {add_command(cYABLOUDNESSSET);}
    break;

  case 131: /* statement: tBUTTON coordinates to coordinates ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                         {add_command(cYABBUTTON);}
    break;

  case 132: /* statement: tCHECKBOX coordinates ',' string_expression ',' string_expression ',' expression ',' string_expression  */
                                                                                                           {add_command(cYABCHECKBOX);}
    break;

  case 133: /* statement: tCHECKBOX tSET string_expression ',' expression  */
                                                    {add_command(cYABCHECKBOXSET);}
    break;

  case 134: /* statement: tRADIOBUTTON coordinates ',' string_expression ',' string_expression ',' expression ',' string_expression  */
                                                                                                              {add_command(cYABRADIOBUTTON);}
    break;

  case 135: /* statement: tRADIOBUTTON tSET string_expression ',' expression  */
                                                       {add_command(cYABRADIOSET);}
    break;

  case 136: /* statement: tTEXT coordinates ',' string_expression ',' string_expression ',' string_expression  */
                                                                                        {add_command(cYABTEXT);}
    break;

  case 137: /* statement: tTEXT tSET string_expression ',' string_expression  */
                                                       {add_command(cYABTEXTALIGN);}
    break;

  case 138: /* statement: tTEXTURL coordinates ',' string_expression ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                                 {add_command(cYABTEXTURL);}
    break;

  case 139: /* statement: tTEXTCONTROL coordinates to coordinates ',' string_expression ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                                                    {add_command(cYABTEXTCONTROL);}
    break;

  case 140: /* statement: tTEXTCONTROL tSET string_expression ',' string_expression  */
                                                              {add_command(cYABTEXTCONTROLSET);}
    break;

  case 141: /* statement: tTEXTCONTROL tSET string_expression ',' expression  */
                                                       {add_command(cYABTEXTCONTROLMASK);}
    break;

  case 142: /* statement: tTEXTCONTROL tCLEAR string_expression  */
                                          {add_command(cYABTEXTCONTROLCLEAR);}
    break;

  case 143: /* statement: tTEXTEDIT coordinates to coordinates ',' string_expression ',' expression ',' string_expression  */
                                                                                                    {add_command(cYABTEXTEDIT);}
    break;

  case 144: /* statement: tTEXTEDIT tADD string_expression ',' string_expression  */
                                                           {add_command(cYABTEXTEDITADD);}
    break;

  case 145: /* statement: tTEXTEDIT tSET string_expression ',' string_expression  */
                                                           {add_command(cYABTEXTEDITSET);}
    break;

  case 146: /* statement: tTEXTEDIT tCLEAR string_expression  */
                                       {add_command(cYABTEXTEDITCLEAR);}
    break;

  case 147: /* statement: tTEXTEDIT tCOLOUR string_expression ',' string_expression ',' expression ',' expression ',' expression  */
                                                                                                           {add_command(cYABTEXTEDITCOLOUR);}
    break;

  case 148: /* statement: tSLIDER coordinates to coordinates ',' string_expression ',' string_expression ',' expression ',' expression ',' string_expression  */
                                                                                                                                       {add_command(cYABSLIDER);}
    break;

  case 149: /* statement: tSLIDER coordinates to coordinates ',' string_expression ',' string_expression ',' expression ',' expression ',' string_expression ',' string_expression  */
                                                                                                                                                             {add_command(cYABSLIDEROPT);}
    break;

  case 150: /* statement: tSLIDER tLABEL string_expression ',' string_expression ',' string_expression  */
                                                                                 {add_command(cYABSLIDERLABEL);}
    break;

  case 151: /* statement: tSLIDER tSET string_expression ',' string_expression ',' expression  */
                                                                        {add_command(cYABSLIDERMARKS);}
    break;

  case 152: /* statement: tSLIDER tCOLOUR string_expression ',' string_expression ',' expression ',' expression ',' expression  */
                                                                                                         {add_command(cYABSLIDERCOLOUR);}
    break;

  case 153: /* statement: tSLIDER tSET string_expression ',' expression  */
                                                  {add_command(cYABSLIDERSET);}
    break;

  case 154: /* statement: tSCROLLBAR string_expression ',' expression ',' string_expression  */
                                                                      {add_command(cYABSCROLLBAR);}
    break;

  case 155: /* statement: tSCROLLBAR tSET string_expression ',' string_expression ',' expression  */
                                                                           {add_command(cYABSCROLLBARSET);}
    break;

  case 156: /* statement: tSCROLLBAR tSET string_expression ',' string_expression ',' expression ',' expression  */
                                                                                          {add_command(cYABSCROLLBARRANGE);}
    break;

  case 157: /* statement: tSTATUSBAR coordinates to coordinates ',' string_expression ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                                                  {add_command(cYABSTATUSBAR);}
    break;

  case 158: /* statement: tSTATUSBAR tSET string_expression ',' string_expression ',' string_expression ',' expression  */
                                                                                                 {add_command(cYABSTATUSBARSET);}
    break;

  case 159: /* statement: tSPINCONTROL coordinates ',' string_expression ',' string_expression ',' expression ',' expression ',' expression ',' string_expression  */
                                                                                                                                            {add_command(cYABSPINCONTROL);}
    break;

  case 160: /* statement: tSPINCONTROL tSET string_expression ',' expression  */
                                                       {add_command(cYABSPINCONTROLSET);}
    break;

  case 161: /* statement: tOPTION tSET string_expression ',' string_expression ',' string_expression  */
                                                                               {add_command(cYABOPTIONTEXT);}
    break;

  case 162: /* statement: tOPTION tSET string_expression ',' string_expression ',' expression  */
                                                                        {add_command(cYABOPTIONNUMBER);}
    break;

  case 163: /* statement: tOPTION tCOLOUR string_expression ',' string_expression ',' expression ',' expression ',' expression  */
                                                                                                         {add_command(cYABOPTIONCOLOUR);}
    break;

  case 164: /* statement: tTOOLTIP string_expression ',' string_expression  */
                                                     {add_command(cYABTOOLTIP);}
    break;

  case 165: /* statement: tTABVIEW coordinates to coordinates ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                          {add_command(cYABTABVIEW);}
    break;

  case 166: /* statement: tTABVIEW tADD string_expression ',' string_expression  */
                                                          {add_command(cYABTABADD);}
    break;

  case 167: /* statement: tTABVIEW tSET string_expression ',' expression  */
                                                   {add_command(cYABTABSET);}
    break;

  case 168: /* statement: tTABVIEW tREMOVE string_expression ',' expression  */
                                                      {add_command(cYABTABREMOVE);}
    break;

  case 169: /* statement: tBOXVIEW coordinates to coordinates ',' string_expression ',' string_expression ',' expression ',' string_expression  */
                                                                                                                         {add_command(cYABBOXVIEW);}
    break;

  case 170: /* statement: tBOXVIEW tSET string_expression ',' string_expression ',' string_expression  */
                                                                                {add_command(cYABBOXVIEWSET);}
    break;

  case 171: /* statement: tSPLITVIEW coordinates to coordinates ',' string_expression ',' expression ',' expression ',' string_expression  */
                                                                                                                    {add_command(cYABSPLITVIEW);}
    break;

  case 172: /* statement: tSPLITVIEW tSET string_expression ',' string_expression ',' expression  */
                                                                           {add_command(cYABSPLITVIEWSET);}
    break;

  case 173: /* statement: tSPLITVIEW tSET string_expression ',' string_expression ',' expression ',' expression  */
                                                                                          {add_command(cYABSPLITVIEWMIN);}
    break;

  case 174: /* statement: tSTACKVIEW coordinates to coordinates ',' string_expression ',' expression ',' string_expression  */
                                                                                                     {add_command(cYABSTACKVIEW);}
    break;

  case 175: /* statement: tSTACKVIEW tSET string_expression ',' expression  */
                                                     {add_command(cYABSTACKVIEWSET);}
    break;

  case 176: /* statement: tCANVAS coordinates to coordinates ',' string_expression ',' string_expression  */
                                                                                   {add_command(cYABCANVAS);}
    break;

  case 177: /* statement: tREGION coordinates to coordinates ',' string_expression ',' string_expression  */
                                                                                   {add_command(cYABREGION);}
    break;

  case 178: /* statement: tLISTBOX coordinates to coordinates ',' string_expression ',' expression ',' string_expression  */
                                                                                                   {add_command(cYABLISTBOX);}
    break;

  case 179: /* statement: tLISTBOX tADD string_expression ',' string_expression  */
                                                          {add_command(cYABLISTBOXADD);}
    break;

  case 180: /* statement: tLISTBOX tADD string_expression ',' expression ',' string_expression  */
                                                                         {add_command(cYABLISTBOXADD2);}
    break;

  case 181: /* statement: tLISTBOX tREMOVE string_expression ',' string_expression  */
                                                             {add_command(cYABLISTBOXREMOVE);}
    break;

  case 182: /* statement: tLISTBOX tREMOVE string_expression ',' expression  */
                                                      {add_command(cYABLISTBOXREMOVE2);}
    break;

  case 183: /* statement: tLISTBOX tSELECT string_expression ',' expression  */
                                                      {add_command(cYABLISTBOXSELECT);}
    break;

  case 184: /* statement: tLISTBOX tCLEAR string_expression  */
                                      {add_command(cYABLISTBOXCLEAR);}
    break;

  case 185: /* statement: tLISTBOX tSORT string_expression  */
                                     {add_command(cYABLISTSORT);}
    break;

  case 186: /* statement: tDROPBOX coordinates to coordinates ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                          {add_command(cYABDROPBOX);}
    break;

  case 187: /* statement: tDROPBOX tADD string_expression ',' string_expression  */
                                                          {add_command(cYABDROPBOXADD);}
    break;

  case 188: /* statement: tDROPBOX tSELECT string_expression ',' expression  */
                                                      {add_command(cYABDROPBOXSELECT);}
    break;

  case 189: /* statement: tDROPBOX tREMOVE string_expression ',' expression  */
                                                      {add_command(cYABDROPBOXREMOVE);}
    break;

  case 190: /* statement: tDROPBOX tCLEAR string_expression  */
                                      {add_command(cYABDROPBOXCLEAR);}
    break;

  case 191: /* statement: tTREEBOX coordinates to coordinates ',' string_expression ',' expression ',' string_expression  */
                                                                                                   {add_command(cYABTREEBOX);}
    break;

  case 192: /* statement: tTREEBOX tADD string_expression ',' string_expression  */
                                                          {add_command(cYABTREEADD);}
    break;

  case 193: /* statement: tTREEBOX tADD string_expression ',' string_expression ',' string_expression ',' expression  */
                                                                                               {add_command(cYABTREEADDCHILD);}
    break;

  case 194: /* statement: tTREEBOX tADD string_expression ',' string_expression ',' expression  */
                                                                         {add_command(cYABTREEADDAT);}
    break;

  case 195: /* statement: tTREEBOX tREMOVE string_expression ',' string_expression  */
                                                             {add_command(cYABTREEREMOVE);}
    break;

  case 196: /* statement: tTREEBOX tREMOVE string_expression ',' expression  */
                                                      {add_command(cYABTREEREMOVE2);}
    break;

  case 197: /* statement: tTREEBOX tREMOVE string_expression ',' string_expression ',' string_expression  */
                                                                                   {add_command(cYABTREEREMOVECHILD);}
    break;

  case 198: /* statement: tTREEBOX tSELECT string_expression ',' expression  */
                                                      {add_command(cYABTREESELECT);}
    break;

  case 199: /* statement: tTREEBOX tCLEAR string_expression  */
                                      {add_command(cYABTREECLEAR);}
    break;

  case 200: /* statement: tTREEBOX tEXPAND string_expression ',' string_expression  */
                                                             {add_command(cYABTREEEXPAND);}
    break;

  case 201: /* statement: tTREEBOX tCOLLAPSE string_expression ',' string_expression  */
                                                               {add_command(cYABTREECOLLAPSE);}
    break;

  case 202: /* statement: tTREEBOX tSORT string_expression  */
                                     {add_command(cYABTREESORT);}
    break;

  case 203: /* statement: tCOLUMNBOX coordinates to coordinates ',' string_expression ',' expression ',' string_expression ',' string_expression  */
                                                                                                                           {add_command(cYABCOLUMNBOX);}
    break;

  case 204: /* statement: tCOLUMNBOX tCOLUMN string_expression ',' string_expression ',' expression ',' expression ',' expression ',' expression ',' string_expression  */
                                                                                                                                                 {add_command(cYABCOLUMNBOXCOLUMN);}
    break;

  case 205: /* statement: tCOLUMNBOX tADD string_expression ',' expression ',' expression ',' expression ',' string_expression  */
                                                                                                         {add_command(cYABCOLUMNBOXADD);}
    break;

  case 206: /* statement: tCOLUMNBOX tREMOVE string_expression ',' expression  */
                                                        {add_command(cYABCOLUMNBOXREMOVE);}
    break;

  case 207: /* statement: tCOLUMNBOX tREMOVE tCOLUMN string_expression ',' expression  */
                                                                {add_command(cYABCOLUMNBOXREMOVECOLUMN);}
    break;

  case 208: /* statement: tCOLUMNBOX tSELECT string_expression ',' expression  */
                                                        {add_command(cYABCOLUMNBOXSELECT);}
    break;

  case 209: /* statement: tCOLUMNBOX tCLEAR string_expression  */
                                        {add_command(cYABCOLUMNBOXCLEAR);}
    break;

  case 210: /* statement: tCOLUMNBOX tCOLOUR string_expression ',' string_expression ',' expression ',' expression ',' expression  */
                                                                                                            {add_command(cYABCOLUMNBOXCOLOUR);}
    break;

  case 211: /* statement: tCALENDAR coordinates ',' string_expression ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                                  {add_command(cYABCALENDAR);}
    break;

  case 212: /* statement: tCALENDAR tSET string_expression ',' string_expression  */
                                                           {add_command(cYABCALENDARSET);}
    break;

  case 213: /* statement: tCOLORCONTROL coordinates ',' string_expression ',' string_expression  */
                                                                          {add_command(cYABCOLORCONTROL);}
    break;

  case 214: /* statement: tCOLORCONTROL tSET string_expression ',' expression ',' expression ',' expression  */
                                                                                      {add_command(cYABCOLORCONTROLSET);}
    break;

  case 215: /* statement: tMENU string_expression ',' string_expression ',' string_expression ',' string_expression  */
                                                                                              {add_command(cYABMENU);}
    break;

  case 216: /* statement: tMENU tSET string_expression ',' expression ',' string_expression  */
                                                                      {add_command(cYABMENURADIO);}
    break;

  case 217: /* statement: tMENU tSET string_expression ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                   {add_command(cYABMENUOPTION);}
    break;

  case 218: /* statement: tSUBMENU string_expression ',' string_expression ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                                       {add_command(cYABSUBMENU);}
    break;

  case 219: /* statement: tSUBMENU tSET string_expression ',' string_expression ',' expression ',' string_expression  */
                                                                                               {add_command(cYABSUBMENURADIO);}
    break;

  case 220: /* statement: tSUBMENU tSET string_expression ',' string_expression ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                                            {add_command(cYABSUBMENUOPTION);}
    break;

  case 221: /* statement: tSUBSUBMENU string_expression ',' string_expression ',' string_expression ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                                                                {add_command(cYABSUBSUBMENU);}
    break;

  case 222: /* statement: tSUBSUBMENU tSET string_expression ',' string_expression ',' string_expression ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                                                                     {add_command(cYABSUBSUBMENUOPTION);}
    break;

  case 223: /* statement: tSUBSUBMENU tSET string_expression ',' string_expression ',' string_expression ',' expression ',' string_expression  */
                                                                                                                        {add_command(cYABSUBSUBMENURADIO);}
    break;

  case 224: /* statement: tCLIPBOARD tCOPY string_expression  */
                                       {add_command(cYABCLIPBOARDCOPY);}
    break;

  case 225: /* statement: tATTRIBUTE tSET string_expression ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                        {add_command(cYABATTRIBUTESET);}
    break;

  case 226: /* statement: tATTRIBUTE tCLEAR string_expression ',' string_expression  */
                                                              {add_command(cYABATTRIBUTECLEAR);}
    break;

  case 227: /* statement: tBITMAP expression ',' expression ',' string_expression  */
                                                            {add_command(cYABBITMAP);}
    break;

  case 228: /* statement: tBITMAP tGET string_expression ',' string_expression ',' string_expression  */
                                                                               {add_command(cYABBITMAPGET);}
    break;

  case 229: /* statement: tBITMAP tREMOVE string_expression  */
                                      {add_command(cYABBITMAPREMOVE);}
    break;

  case 230: /* statement: tDRAW tBITMAP expression ',' expression ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                              {add_command(cYABBITMAPDRAW);}
    break;

  case 231: /* statement: tOPEN tPRINTER  */
                   {create_openprinter(0);}
    break;

  case 232: /* statement: tOPEN tPRINTER string_expression  */
                                     {create_openprinter(1);}
    break;

  case 233: /* statement: tCLOSE tPRINTER  */
                    {add_command(cCLOSEPRN);}
    break;

  case 234: /* statement: tWAIT expression  */
                     {add_command(cWAIT);}
    break;

  case 235: /* statement: tBELL  */
          {add_command(cBELL);}
    break;

  case 236: /* statement: tINKEY  */
           {create_pushdbl(-1);create_function(fINKEY);add_command(cPOP);}
    break;

  case 237: /* statement: tINKEY '(' ')'  */
                   {create_pushdbl(-1);create_function(fINKEY);add_command(cPOP);}
    break;

  case 238: /* statement: tINKEY '(' expression ')'  */
                              {create_function(fINKEY);add_command(cPOP);}
    break;

  case 239: /* statement: tSYSTEM '(' string_expression ')'  */
                                      {create_function(fSYSTEM);
	add_command(cPOP);}
    break;

  case 240: /* statement: tPOKE string_expression ',' string_expression  */
                                                  {create_poke('s');}
    break;

  case 241: /* statement: tPOKE string_expression ',' expression  */
                                           {create_poke('d');}
    break;

  case 242: /* statement: tPOKE hashed_number ',' string_expression  */
                                              {create_poke('S');}
    break;

  case 243: /* statement: tPOKE hashed_number ',' expression  */
                                       {create_poke('D');}
    break;

  case 244: /* statement: tEND  */
         {add_command(cEND);}
    break;

  case 245: /* statement: tEXIT  */
          {create_pushdbl(0);add_command(cEXIT);}
    break;

  case 246: /* statement: tEXIT expression  */
                     {add_command(cEXIT);}
    break;

  case 247: /* statement: tDOCU  */
          {create_docu((yyvsp[0].symbol));}
    break;

  case 248: /* statement: tBIND string_expression  */
                            {add_command(cBIND);}
    break;

  case 249: /* statement: tFRNBF_FREE string_expression  */
                                  {add_command(cFRNBF_FREE);}
    break;

  case 250: /* statement: tFRNBF_SET string_expression ',' expression ',' string_expression ',' expression  */
                                                                                     {add_command(cFRNBF_SET_NUMBER);}
    break;

  case 251: /* statement: tFRNBF_SET string_expression ',' expression ',' string_expression  */
                                                                      {add_command(cFRNBF_SET_STRING);}
    break;

  case 252: /* statement: tFRNBF_SET_BUFFER string_expression ',' expression ',' string_expression  */
                                                                             {add_command(cFRNBF_SET_BUFFER);}
    break;

  case 253: /* clear_fill_clause: %empty  */
                               {drawmode=0;}
    break;

  case 254: /* clear_fill_clause: tCLEAR  */
           {drawmode=dmCLEAR;}
    break;

  case 255: /* clear_fill_clause: tFILL  */
          {drawmode=dmFILL;}
    break;

  case 256: /* clear_fill_clause: tCLEAR tFILL  */
                 {drawmode=dmFILL+dmCLEAR;}
    break;

  case 257: /* clear_fill_clause: tFILL tCLEAR  */
                 {drawmode=dmFILL+dmCLEAR;}
    break;

  case 258: /* string_assignment: tSTRSYM tEQU string_expression  */
                                                  {add_command_with_sym_and_diag(cPOPSTRSYM,dotify((yyvsp[-2].symbol),FALSE),NULL);}
    break;

  case 259: /* string_assignment: tMID '(' string_scalar_or_array ',' expression ',' expression ')' tEQU string_expression  */
                                                                                             {create_changestring(fMID);}
    break;

  case 260: /* string_assignment: tMID '(' string_scalar_or_array ',' expression ')' tEQU string_expression  */
                                                                              {create_changestring(fMID2);}
    break;

  case 261: /* string_assignment: tLEFT '(' string_scalar_or_array ',' expression ')' tEQU string_expression  */
                                                                               {create_changestring(fLEFT);}
    break;

  case 262: /* string_assignment: tRIGHT '(' string_scalar_or_array ',' expression ')' tEQU string_expression  */
                                                                                {create_changestring(fRIGHT);}
    break;

  case 263: /* string_assignment: stringfunction_or_array tEQU string_expression  */
                                                   {create_doarray(dotify((yyvsp[-2].symbol),FALSE),ASSIGNSTRINGARRAY);}
    break;

  case 266: /* open_clause: tOPEN hashed_number ',' string_expression ',' string_expression  */
                                                                             {create_myopen(OPEN_HAS_STREAM+OPEN_HAS_MODE);}
    break;

  case 267: /* open_clause: tOPEN hashed_number ',' string_expression  */
                                              {create_myopen(OPEN_HAS_STREAM);}
    break;

  case 268: /* open_clause: tOPEN hashed_number ',' tPRINTER  */
                                     {create_myopen(OPEN_HAS_STREAM+OPEN_PRINTER);}
    break;

  case 269: /* open_clause: tOPEN string_expression tFOR tREADING tAS hashed_number  */
                                                            {add_command(cSWAP);create_pushstr("r");create_myopen(OPEN_HAS_STREAM+OPEN_HAS_MODE);}
    break;

  case 270: /* open_clause: tOPEN string_expression tFOR tWRITING tAS hashed_number  */
                                                            {add_command(cSWAP);create_pushstr("w");create_myopen(OPEN_HAS_STREAM+OPEN_HAS_MODE);}
    break;

  case 271: /* seek_clause: tSEEK hashed_number ',' expression  */
                                                {add_command(cSEEK);}
    break;

  case 272: /* seek_clause: tSEEK hashed_number ',' expression ',' string_expression  */
                                                             {add_command(cSEEK2);}
    break;

  case 273: /* string_scalar_or_array: tSTRSYM  */
                                {add_command_with_sym_and_diag(cPUSHSTRPTR,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 274: /* string_scalar_or_array: tSTRSYM '(' call_list ')'  */
                              {create_doarray(dotify((yyvsp[-3].symbol),FALSE),GETSTRINGPOINTER);}
    break;

  case 275: /* string_expression: tSTRSYM  */
                           {add_command_with_sym_and_diag(cPUSHSTRSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 277: /* string_expression: stringfunction_or_array  */
                            {add_command_with_sym_and_diag(cSTRINGFUNCTION_OR_ARRAY,(yyvsp[0].symbol),NULL);}
    break;

  case 278: /* string_expression: tSTRING  */
            {if ((yyvsp[0].string)==NULL) {lyyerror(sERROR,"String not terminated");create_pushstr("");} else {create_pushstr((yyvsp[0].string));}}
    break;

  case 279: /* string_expression: string_expression '+' string_expression  */
                                            {add_command(cCONCAT);}
    break;

  case 281: /* string_function: tLEFT '(' string_expression ',' expression ')'  */
                                                                {create_function(fLEFT);}
    break;

  case 282: /* string_function: tRIGHT '(' string_expression ',' expression ')'  */
                                                    {create_function(fRIGHT);}
    break;

  case 283: /* string_function: tMID '(' string_expression ',' expression ',' expression ')'  */
                                                                 {create_function(fMID);}
    break;

  case 284: /* string_function: tMID '(' string_expression ',' expression ')'  */
                                                  {create_function(fMID2);}
    break;

  case 285: /* string_function: tSTR '(' expression ')'  */
                            {create_function(fSTR);}
    break;

  case 286: /* string_function: tSTR '(' expression ',' string_expression ')'  */
                                                  {create_function(fSTR2);}
    break;

  case 287: /* string_function: tSTR '(' expression ',' string_expression ',' string_expression ')'  */
                                                                        {create_function(fSTR3);}
    break;

  case 288: /* string_function: tSTR '(' string_expression ')'  */
                                   {create_function(fSTR4);}
    break;

  case 289: /* string_function: tINKEY  */
           {create_pushdbl(-1);create_function(fINKEY);}
    break;

  case 290: /* string_function: tINKEY '(' ')'  */
                   {create_pushdbl(-1);create_function(fINKEY);}
    break;

  case 291: /* string_function: tINKEY '(' expression ')'  */
                              {create_function(fINKEY);}
    break;

  case 292: /* string_function: tCHR '(' expression ')'  */
                            {create_function(fCHR);}
    break;

  case 293: /* string_function: tUPPER '(' string_expression ')'  */
                                     {create_function(fUPPER);}
    break;

  case 294: /* string_function: tLOWER '(' string_expression ')'  */
                                     {create_function(fLOWER);}
    break;

  case 295: /* string_function: tLTRIM '(' string_expression ')'  */
                                     {create_function(fLTRIM);}
    break;

  case 296: /* string_function: tRTRIM '(' string_expression ')'  */
                                     {create_function(fRTRIM);}
    break;

  case 297: /* string_function: tTRIM '(' string_expression ')'  */
                                    {create_function(fTRIM);}
    break;

  case 298: /* string_function: tSTRING2 '(' expression ',' string_expression ')'  */
                                                      {create_function(fSTRING);}
    break;

  case 299: /* string_function: tREPLACE '(' string_expression ',' string_expression ',' string_expression ')'  */
                                                                                    {create_function(fREPLACE);}
    break;

  case 300: /* string_function: tSTR_REPLACE '(' string_expression ',' string_expression ',' string_expression ')'  */
                                                                                        {create_function(fSTR_REPLACE);}
    break;

  case 301: /* string_function: tCHOMP '(' string_expression ')'  */
                                     {create_function(fCHOMP);}
    break;

  case 302: /* string_function: tSYSTEM2 '(' string_expression ')'  */
                                       {create_function(fSYSTEM2);}
    break;

  case 303: /* string_function: tFRNFN_CALL2 '(' call_list ')'  */
                                   {create_function(fFRNFN_CALL2);}
    break;

  case 304: /* string_function: tFRNBF_ALLOC '(' expression ')'  */
                                    {create_function(fFRNBF_ALLOC);}
    break;

  case 305: /* string_function: tFRNBF_DUMP '(' string_expression ')'  */
                                          {create_function(fFRNBF_DUMP);}
    break;

  case 306: /* string_function: tFRNBF_DUMP '(' string_expression ',' expression ')'  */
                                                         {create_function(fFRNBF_DUMP2);}
    break;

  case 307: /* string_function: tDATE  */
          {create_function(fDATE);}
    break;

  case 308: /* string_function: tDATE '(' ')'  */
                  {create_function(fDATE);}
    break;

  case 309: /* string_function: tTIME  */
          {create_function(fTIME);}
    break;

  case 310: /* string_function: tTIME '(' ')'  */
                  {create_function(fTIME);}
    break;

  case 311: /* string_function: tPEEK2 '(' string_expression ')'  */
                                     {create_function(fPEEK2);}
    break;

  case 312: /* string_function: tTEXTCONTROL tGET string_expression  */
                                        {create_function(fYABTEXTCONTROLGET);}
    break;

  case 313: /* string_function: tTEXTEDIT tGET string_expression  */
                                     {create_function(fYABTEXTEDITGET);}
    break;

  case 314: /* string_function: tPOPUPMENU coordinates ',' string_expression ',' string_expression  */
                                                                                       {create_function(fYABPOPUPMENU);}
    break;

  case 315: /* string_function: tFILEPANEL string_expression ',' string_expression ',' string_expression ',' string_expression  */
                                                                                                                   {create_function(fYABFILEPANEL);}
    break;

  case 316: /* string_function: tTEXTCONTROL tGETS string_expression  */
                                                         {create_function(fYABTEXTCONTROLGET);}
    break;

  case 317: /* string_function: tTEXTEDIT tGETS string_expression  */
                                                      {create_function(fYABTEXTEDITGET);}
    break;

  case 318: /* string_function: tLISTBOX tGETS string_expression ',' expression  */
                                                                    {create_function(fYABLISTBOXGET);}
    break;

  case 319: /* string_function: tDROPBOX tGETS string_expression ',' expression  */
                                                                    {create_function(fYABDROPBOXGET);}
    break;

  case 320: /* string_function: tTREEBOX tGETS string_expression ',' expression  */
                                                                    {create_function(fYABTREEBOXGET);}
    break;

  case 321: /* string_function: tCOLUMNBOX tGETS string_expression ',' expression ',' expression  */
                                                                                     {create_function(fYABCOLUMNBOXGET);}
    break;

  case 322: /* string_function: tCALENDAR tGET string_expression  */
                                                     {create_function(fYABCALENDARGET);}
    break;

  case 323: /* string_function: tTRANSLATE '(' string_expression ')'  */
                                         {create_function(fYABTRANSLATE);}
    break;

  case 324: /* string_function: tMENU tTRANSLATE '(' string_expression ')'  */
                                               {create_function(fYABMENUTRANSLATE);}
    break;

  case 325: /* string_function: tCLIPBOARD tPASTE  */
                      {create_function(fYABCLIPBOARDPASTE);}
    break;

  case 326: /* string_function: tMESSAGE  */
             {create_function(fYABMESSAGE);}
    break;

  case 327: /* string_function: tMOUSE tMESSAGE string_expression  */
                                                      {create_function(fYABMOUSEMESSAGE);}
    break;

  case 328: /* string_function: tKEYBOARD tMESSAGE string_expression  */
                                                         {create_function(fYABKEYBOARDMESSAGE);}
    break;

  case 329: /* string_function: tATTRIBUTE tGETS '(' string_expression ',' string_expression ')'  */
                                                                     {create_function(fYABATTRIBUTEGET);}
    break;

  case 330: /* string_function: tPEEK2 '(' string_expression ',' string_expression ')'  */
                                                           {create_function(fPEEK3);}
    break;

  case 331: /* string_function: tTOKENALT '(' string_scalar_or_array ',' string_expression ')'  */
                                                                   {add_command(cTOKENALT2);}
    break;

  case 332: /* string_function: tTOKENALT '(' string_scalar_or_array ')'  */
                                             {add_command(cTOKENALT);}
    break;

  case 333: /* string_function: tSPLITALT '(' string_scalar_or_array ',' string_expression ')'  */
                                                                   {add_command(cSPLITALT2);}
    break;

  case 334: /* string_function: tSPLITALT '(' string_scalar_or_array ')'  */
                                             {add_command(cSPLITALT);}
    break;

  case 335: /* string_function: tGETBIT '(' coordinates to coordinates ')'  */
                                               {create_function(fGETBIT);}
    break;

  case 336: /* string_function: tGETCHAR '(' expression ',' expression to expression ',' expression ')'  */
                                                                            {create_function(fGETCHAR);}
    break;

  case 337: /* string_function: tHEX '(' expression ')'  */
                            {create_function(fHEX);}
    break;

  case 338: /* string_function: tBIN '(' expression ')'  */
                            {create_function(fBIN);}
    break;

  case 339: /* string_function: tEXECUTE2 '(' call_list ')'  */
                                {create_execute(1);add_command(cSWAP);add_command(cPOP);}
    break;

  case 340: /* string_function: tFRNBF_GET2 '(' string_expression ',' expression ',' expression ')'  */
                                                                        {create_function(fFRNBF_GET_STRING);}
    break;

  case 341: /* string_function: tFRNBF_GET_BUFFER '(' string_expression ',' expression ')'  */
                                                               {create_function(fFRNBF_GET_BUFFER);}
    break;

  case 342: /* string_function: tEVAL2 '(' string_expression ')'  */
                                     {create_eval(evSTRING);}
    break;

  case 343: /* number_assignment: tSYMBOL tEQU expression  */
                                           {add_command_with_sym_and_diag(cPOPDBLSYM,dotify((yyvsp[-2].symbol),FALSE),NULL);}
    break;

  case 344: /* number_assignment: function_or_array tEQU expression  */
                                      {create_doarray((yyvsp[-2].symbol),ASSIGNARRAY);}
    break;

  case 345: /* $@9: %empty  */
                           {add_command(cORSHORT);pushlabel();}
    break;

  case 346: /* expression: expression tOR $@9 expression  */
                                                                           {poplabel();create_boole('|');}
    break;

  case 347: /* $@10: %empty  */
                    {add_command(cANDSHORT);pushlabel();}
    break;

  case 348: /* expression: expression tAND $@10 expression  */
                                                                     {poplabel();create_boole('&');}
    break;

  case 349: /* expression: tNOT expression  */
                    {create_boole('!');}
    break;

  case 350: /* expression: expression tEQU expression  */
                               {create_dblrelop('=');}
    break;

  case 351: /* expression: expression tEQU2 expression  */
                                {create_dblrelop('=');}
    break;

  case 352: /* expression: expression tNEQ expression  */
                               {create_dblrelop('!');}
    break;

  case 353: /* expression: expression tLTN expression  */
                               {create_dblrelop('<');}
    break;

  case 354: /* expression: expression tLEQ expression  */
                               {create_dblrelop('{');}
    break;

  case 355: /* expression: expression tGTN expression  */
                               {create_dblrelop('>');}
    break;

  case 356: /* expression: expression tGEQ expression  */
                               {create_dblrelop('}');}
    break;

  case 357: /* expression: tMYEOF '(' hashed_number ')'  */
                                 {add_command(cTESTEOF);}
    break;

  case 358: /* expression: tGLOB '(' string_expression ',' string_expression ')'  */
                                                          {add_command(cGLOB);}
    break;

  case 359: /* expression: number  */
           {create_pushdbl((yyvsp[0].fnum));}
    break;

  case 360: /* expression: tARDIM '(' arrayref ')'  */
                            {add_command_with_sym_and_diag(cARDIM,"",NULL);}
    break;

  case 361: /* expression: tARDIM '(' string_arrayref ')'  */
                                   {add_command_with_sym_and_diag(cARDIM,"",NULL);}
    break;

  case 362: /* expression: tARSIZE '(' arrayref ',' expression ')'  */
                                            {add_command_with_sym_and_diag(cARSIZE,"",NULL);}
    break;

  case 363: /* expression: tARSIZE '(' string_arrayref ',' expression ')'  */
                                                   {add_command_with_sym_and_diag(cARSIZE,"",NULL);}
    break;

  case 364: /* expression: function_or_array  */
                      {add_command_with_sym_and_diag(cFUNCTION_OR_ARRAY,(yyvsp[0].symbol),NULL);}
    break;

  case 365: /* expression: tSYMBOL  */
            {add_command_with_sym_and_diag(cPUSHDBLSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 366: /* expression: expression '+' expression  */
                              {create_dblbin('+');}
    break;

  case 367: /* expression: expression '-' expression  */
                              {create_dblbin('-');}
    break;

  case 368: /* expression: expression '*' expression  */
                              {create_dblbin('*');}
    break;

  case 369: /* expression: expression '/' expression  */
                              {create_dblbin('/');}
    break;

  case 370: /* expression: expression tPOW expression  */
                               {create_dblbin('^');}
    break;

  case 371: /* expression: '-' expression  */
                                {add_command(cNEGATE);}
    break;

  case 372: /* expression: string_expression tEQU string_expression  */
                                             {create_strrelop('=');}
    break;

  case 373: /* expression: string_expression tEQU2 string_expression  */
                                              {create_strrelop('=');}
    break;

  case 374: /* expression: string_expression tNEQ string_expression  */
                                             {create_strrelop('!');}
    break;

  case 375: /* expression: string_expression tLTN string_expression  */
                                             {create_strrelop('<');}
    break;

  case 376: /* expression: string_expression tLEQ string_expression  */
                                             {create_strrelop('{');}
    break;

  case 377: /* expression: string_expression tGTN string_expression  */
                                             {create_strrelop('>');}
    break;

  case 378: /* expression: string_expression tGEQ string_expression  */
                                             {create_strrelop('}');}
    break;

  case 381: /* arrayref: tSYMBOL '(' ')'  */
                          {create_pusharrayref(dotify((yyvsp[-2].symbol),FALSE),stNUMBERARRAYREF);}
    break;

  case 382: /* string_arrayref: tSTRSYM '(' ')'  */
                                 {create_pusharrayref(dotify((yyvsp[-2].symbol),FALSE),stSTRINGARRAYREF);}
    break;

  case 384: /* function: tSIN '(' expression ')'  */
                                  {create_function(fSIN);}
    break;

  case 385: /* function: tASIN '(' expression ')'  */
                             {create_function(fASIN);}
    break;

  case 386: /* function: tCOS '(' expression ')'  */
                            {create_function(fCOS);}
    break;

  case 387: /* function: tACOS '(' expression ')'  */
                             {create_function(fACOS);}
    break;

  case 388: /* function: tTAN '(' expression ')'  */
                            {create_function(fTAN);}
    break;

  case 389: /* function: tATAN '(' expression ')'  */
                             {create_function(fATAN);}
    break;

  case 390: /* function: tATAN '(' expression ',' expression ')'  */
                                             {create_function(fATAN2);}
    break;

  case 391: /* function: tEXP '(' expression ')'  */
                            {create_function(fEXP);}
    break;

  case 392: /* function: tLOG '(' expression ')'  */
                            {create_function(fLOG);}
    break;

  case 393: /* function: tLOG '(' expression ',' expression ')'  */
                                           {create_function(fLOG2);}
    break;

  case 394: /* function: tSQRT '(' expression ')'  */
                             {create_function(fSQRT);}
    break;

  case 395: /* function: tSQR '(' expression ')'  */
                            {create_function(fSQR);}
    break;

  case 396: /* function: tINT '(' expression ')'  */
                            {create_function(fINT);}
    break;

  case 397: /* function: tROUND '(' expression ')'  */
                              {create_function(fROUND);}
    break;

  case 398: /* function: tCEIL '(' expression ')'  */
                             {create_function(fCEIL);}
    break;

  case 399: /* function: tFLOOR '(' expression ')'  */
                              {create_function(fFLOOR);}
    break;

  case 400: /* function: tFRAC '(' expression ')'  */
                             {create_function(fFRAC);}
    break;

  case 401: /* function: tABS '(' expression ')'  */
                            {create_function(fABS);}
    break;

  case 402: /* function: tSIG '(' expression ')'  */
                            {create_function(fSIG);}
    break;

  case 403: /* function: tMOD '(' expression ',' expression ')'  */
                                           {create_function(fMOD);}
    break;

  case 404: /* function: tRAN '(' expression ')'  */
                            {create_function(fRAN);}
    break;

  case 405: /* function: tRAN '(' ')'  */
                 {create_function(fRAN2);}
    break;

  case 406: /* function: tMIN '(' expression ',' expression ')'  */
                                           {create_function(fMIN);}
    break;

  case 407: /* function: tMAX '(' expression ',' expression ')'  */
                                           {create_function(fMAX);}
    break;

  case 408: /* function: tLEN '(' string_expression ')'  */
                                   {create_function(fLEN);}
    break;

  case 409: /* function: tVAL '(' string_expression ')'  */
                                   {create_function(fVAL);}
    break;

  case 410: /* function: tASC '(' string_expression ')'  */
                                   {create_function(fASC);}
    break;

  case 411: /* function: tDEC '(' string_expression ')'  */
                                   {create_function(fDEC);}
    break;

  case 412: /* function: tDEC '(' string_expression ',' expression ')'  */
                                                  {create_function(fDEC2);}
    break;

  case 413: /* function: tINSTR '(' string_expression ',' string_expression ')'  */
                                                           {if (check_compat) lyyerror(sWARNING,"instr() has changed in version 2.712"); create_function(fINSTR);}
    break;

  case 414: /* function: tINSTR '(' string_expression ',' string_expression ',' expression ')'  */
                                                                          {create_function(fINSTR2);}
    break;

  case 415: /* function: tRINSTR '(' string_expression ',' string_expression ')'  */
                                                            {create_function(fRINSTR);}
    break;

  case 416: /* function: tRINSTR '(' string_expression ',' string_expression ',' expression ')'  */
                                                                            {create_function(fRINSTR2);}
    break;

  case 417: /* function: tSYSTEM '(' string_expression ')'  */
                                      {create_function(fSYSTEM);}
    break;

  case 418: /* function: tFRNFN_CALL '(' call_list ')'  */
                                  {create_function(fFRNFN_CALL);}
    break;

  case 419: /* function: tFRNFN_SIZE '(' string_expression ')'  */
                                          {create_function(fFRNFN_SIZE);}
    break;

  case 420: /* function: tFRNBF_GET '(' string_expression ',' expression ',' string_expression ')'  */
                                                                              {create_function(fFRNBF_GET_NUMBER);}
    break;

  case 421: /* function: tFRNBF_SIZE '(' string_expression ')'  */
                                          {create_function(fFRNBF_SIZE);}
    break;

  case 422: /* function: tPEEK '(' hashed_number ')'  */
                                {create_function(fPEEK4);}
    break;

  case 423: /* function: tPEEK '(' string_expression ')'  */
                                    {create_function(fPEEK);}
    break;

  case 424: /* function: tMOUSEX '(' string_expression ')'  */
                                      {create_function(fMOUSEX);}
    break;

  case 425: /* function: tMOUSEX  */
            {create_pushstr("");create_function(fMOUSEX);}
    break;

  case 426: /* function: tMOUSEX '(' ')'  */
                    {create_pushstr("");create_function(fMOUSEX);}
    break;

  case 427: /* function: tMOUSEY '(' string_expression ')'  */
                                      {create_function(fMOUSEY);}
    break;

  case 428: /* function: tMOUSEY  */
            {create_pushstr("");create_function(fMOUSEY);}
    break;

  case 429: /* function: tMOUSEY '(' ')'  */
                    {create_pushstr("");create_function(fMOUSEY);}
    break;

  case 430: /* function: tMOUSEB '(' string_expression ')'  */
                                      {create_function(fMOUSEB);}
    break;

  case 431: /* function: tMOUSEB  */
            {create_pushstr("");create_function(fMOUSEB);}
    break;

  case 432: /* function: tMOUSEB '(' ')'  */
                    {create_pushstr("");create_function(fMOUSEB);}
    break;

  case 433: /* function: tMOUSEMOD '(' string_expression ')'  */
                                        {create_function(fMOUSEMOD);}
    break;

  case 434: /* function: tMOUSEMOD  */
              {create_pushstr("");create_function(fMOUSEMOD);}
    break;

  case 435: /* function: tMOUSEMOD '(' ')'  */
                      {create_pushstr("");create_function(fMOUSEMOD);}
    break;

  case 436: /* function: tAND '(' expression ',' expression ')'  */
                                           {create_function(fAND);}
    break;

  case 437: /* function: tOR '(' expression ',' expression ')'  */
                                          {create_function(fOR);}
    break;

  case 438: /* function: tBITNOT '(' expression ')'  */
                               {create_function(fBITNOT);}
    break;

  case 439: /* function: tEOR '(' expression ',' expression ')'  */
                                           {create_function(fEOR);}
    break;

  case 440: /* function: tSHL '(' expression ',' expression ')'  */
                                           {create_function(fSHL);}
    break;

  case 441: /* function: tSHR '(' expression ',' expression ')'  */
                                           {create_function(fSHR);}
    break;

  case 442: /* function: tTELL '(' hashed_number ')'  */
                                {create_function(fTELL);}
    break;

  case 443: /* function: tTOKEN '(' string_expression ',' string_arrayref ',' string_expression ')'  */
                                                                               {add_command(cTOKEN2);}
    break;

  case 444: /* function: tTOKEN '(' string_expression ',' string_arrayref ')'  */
                                                         {add_command(cTOKEN);}
    break;

  case 445: /* function: tSPLIT '(' string_expression ',' string_arrayref ',' string_expression ')'  */
                                                                               {add_command(cSPLIT2);}
    break;

  case 446: /* function: tSPLIT '(' string_expression ',' string_arrayref ')'  */
                                                         {add_command(cSPLIT);}
    break;

  case 447: /* function: tEXECUTE '(' call_list ')'  */
                               {create_execute(0);add_command(cSWAP);add_command(cPOP);}
    break;

  case 448: /* function: tOPEN '(' tPRINTER ')'  */
                           {create_myopen(OPEN_PRINTER);}
    break;

  case 449: /* function: tOPEN '(' string_expression ')'  */
                                    {create_myopen(0);}
    break;

  case 450: /* function: tOPEN '(' string_expression ',' string_expression ')'  */
                                                          {create_myopen(OPEN_HAS_MODE);}
    break;

  case 451: /* function: tOPEN '(' hashed_number ',' tPRINTER ')'  */
                                             {create_myopen(OPEN_PRINTER+OPEN_HAS_STREAM);}
    break;

  case 452: /* function: tOPEN '(' hashed_number ',' string_expression ')'  */
                                                      {create_myopen(OPEN_HAS_STREAM);}
    break;

  case 453: /* function: tOPEN '(' hashed_number ',' string_expression ',' string_expression ')'  */
                                                                            {create_myopen(OPEN_HAS_STREAM+OPEN_HAS_MODE);}
    break;

  case 454: /* function: tEVAL '(' string_expression ')'  */
                                    {create_eval(evNUMBER);}
    break;

  case 455: /* function: tWINDOW tCOUNT  */
                   {create_function(fYABNUMWINDOWS);}
    break;

  case 456: /* function: tWINDOW tGET string_expression ',' string_expression  */
                                                         {create_function(fYABWINDOWGET);}
    break;

  case 457: /* function: tVIEW tGET string_expression ',' string_expression  */
                                                                       {create_function(fYABVIEWGET);}
    break;

  case 458: /* function: tATTRIBUTE tGET '(' string_expression ',' string_expression ')'  */
                                                                    {create_function(fYABATTRIBUTEGETNUM);}
    break;

  case 459: /* function: tSOUND tPLAY string_expression ',' expression  */
                                                                  {create_function(fYABSOUNDPLAY);}
    break;

  case 460: /* function: tMEDIASOUND tPLAY string_expression  */
                                                        {create_function(fYABMEDIASOUNDPLAY);}
    break;

  case 461: /* function: tLOUDNESS tGET  */
                   {create_function(fYABLOUDNESSGET);}
    break;

  case 462: /* function: tPCWORKSPACES  */
                  {create_function(fYABWORKSPACECOUNT);}
    break;

  case 463: /* function: tLISTBOX tCOUNT string_expression  */
                                                      {create_function(fYABLISTBOXCOUNT);}
    break;

  case 464: /* function: tLISTBOX tGET string_expression  */
                                                    {create_function(fYABLISTBOXSELECTED);}
    break;

  case 465: /* function: tDROPBOX tCOUNT string_expression  */
                                                      {create_function(fYABDROPBOXCOUNT);}
    break;

  case 466: /* function: tDROPBOX tGET string_expression  */
                                                    {create_function(fYABDROPBOXSELECTED);}
    break;

  case 467: /* function: tTREEBOX tCOUNT string_expression  */
                                                      {create_function(fYABTREEBOXCOUNT);}
    break;

  case 468: /* function: tTREEBOX tGET string_expression  */
                                                    {create_function(fYABTREEBOXSELECTED);}
    break;

  case 469: /* function: tCOLUMNBOX tCOUNT string_expression  */
                                                        {create_function(fYABCOLUMNBOXCOUNT);}
    break;

  case 470: /* function: tCOLUMNBOX tCOUNT tCOLUMN string_expression  */
                                                                {create_function(fYABCOLUMNBOXCOUNTCOLUMNS);}
    break;

  case 471: /* function: tCOLUMNBOX tGET string_expression  */
                                                      {create_function(fYABCOLUMNBOXSELECTED);}
    break;

  case 472: /* function: tCOLORCONTROL tGET string_expression ',' string_expression  */
                                                                               {create_function(fYABCOLORCONTROLGET);}
    break;

  case 473: /* function: tSPLITVIEW tGET string_expression ',' string_expression  */
                                                                            {create_function(fYABSPLITVIEWGET);}
    break;

  case 474: /* function: tSTACKVIEW tGET string_expression  */
                                                      {create_function(fYABSTACKVIEWGET);}
    break;

  case 475: /* function: tTABVIEW tGET string_expression  */
                                                    {create_function(fYABTABVIEWGET);}
    break;

  case 476: /* function: tDRAW tGET string_expression ',' string_expression  */
                                                       {create_function(fYABDRAWGET);}
    break;

  case 477: /* function: tDRAW tGET string_expression ',' string_expression ',' string_expression  */
                                                                             {create_function(fYABDRAWGETTEXT);}
    break;

  case 478: /* function: tDRAW tIMAGE expression ',' expression ',' string_expression ',' string_expression  */
                                                                                                       {create_function(fYABDRAWIMAGE);}
    break;

  case 479: /* function: tBFILESIZE '(' string_expression ')'  */
                                         {create_function(fYABBFILESIZE);}
    break;

  case 480: /* const: number  */
              {(yyval.fnum)=(yyvsp[0].fnum);}
    break;

  case 481: /* const: '+' number  */
               {(yyval.fnum)=(yyvsp[0].fnum);}
    break;

  case 482: /* const: '-' number  */
               {(yyval.fnum)=-(yyvsp[0].fnum);}
    break;

  case 483: /* number: tFNUM  */
              {(yyval.fnum)=(yyvsp[0].fnum);}
    break;

  case 484: /* number: tDIGITS  */
            {(yyval.fnum)=strtod((yyvsp[0].digits),NULL);}
    break;

  case 485: /* number: tHEXDIGITS  */
               {(yyval.fnum)=(double)strtoul((yyvsp[0].digits),NULL,16);}
    break;

  case 486: /* number: tBINDIGITS  */
               {(yyval.fnum)=(double)strtoul((yyvsp[0].digits),NULL,2);}
    break;

  case 487: /* symbol_or_lineno: tDIGITS  */
                          {(yyval.symbol)=my_strdup(dotify((yyvsp[0].digits),FALSE));}
    break;

  case 488: /* symbol_or_lineno: tSYMBOL  */
            {(yyval.symbol)=my_strdup(dotify((yyvsp[0].symbol),FALSE));}
    break;

  case 489: /* dimlist: tSYMBOL '(' call_list ')'  */
                                   {create_dim(dotify((yyvsp[-3].symbol),FALSE),'D');}
    break;

  case 490: /* dimlist: dimlist ',' tSYMBOL '(' call_list ')'  */
                                          {create_dim(dotify((yyvsp[-3].symbol),FALSE),'D');}
    break;

  case 491: /* dimlist: tSTRSYM '(' call_list ')'  */
                              {create_dim(dotify((yyvsp[-3].symbol),FALSE),'S');}
    break;

  case 492: /* dimlist: dimlist ',' tSTRSYM '(' call_list ')'  */
                                          {create_dim(dotify((yyvsp[-3].symbol),FALSE),'S');}
    break;

  case 493: /* function_or_array: tSYMBOL '(' call_list ')'  */
                                             {(yyval.symbol)=my_strdup(dotify((yyvsp[-3].symbol),FALSE));}
    break;

  case 494: /* stringfunction_or_array: tSTRSYM '(' call_list ')'  */
                                                   {(yyval.symbol)=my_strdup(dotify((yyvsp[-3].symbol),FALSE));}
    break;

  case 495: /* $@11: %empty  */
           {add_command(cPUSHFREE);}
    break;

  case 502: /* $@12: %empty  */
                                 {missing_endsub++;missing_endsub_line=yylineno;pushlabel();report_if_missing("can not define a function in a loop or an if-statement",FALSE);if (function_type!=ftNONE) {lyyerror(sERROR,"nested functions not allowed");YYABORT;}}
    break;

  case 503: /* $@13: %empty  */
                      {if (exported) create_subr_link((yyvsp[0].symbol)); create_label((yyvsp[0].symbol),cUSER_FUNCTION);
	               add_command(cPUSHSYMLIST);add_command(cCLEARSYMREFS);start_symref_chain();
		       create_count_params();}
    break;

  case 504: /* $@14: %empty  */
                          {create_require(stFREE);add_command(cPOP);}
    break;

  case 505: /* function_definition: export tSUB $@12 function_name $@13 '(' paramlist ')' $@14 statement_list endsub  */
               {add_command(cCLEARSYMREFS);end_symref_chain();add_command(cPOPSYMLIST);create_check_return_value(ftNONE,function_type);function_type=ftNONE;add_command(cRETURN_FROM_CALL);create_endfunction();poplabel();}
    break;

  case 506: /* endsub: tEOPROG  */
                {if (missing_endsub) {sprintf(string,"subroutine starting at line %d has seen no 'end sub' at end of program",missing_endsub_line);error_without_position(sERROR,string);} YYABORT;}
    break;

  case 507: /* endsub: tENDSUB  */
            {missing_endsub--;}
    break;

  case 508: /* function_name: tSYMBOL  */
                       {function_type=ftNUMBER;current_function=my_strdup(dotify((yyvsp[0].symbol),FALSE));(yyval.symbol)=my_strdup(dotify((yyvsp[0].symbol),FALSE));}
    break;

  case 509: /* function_name: tSTRSYM  */
            {function_type=ftSTRING;current_function=my_strdup(dotify((yyvsp[0].symbol),FALSE));(yyval.symbol)=my_strdup(dotify((yyvsp[0].symbol),FALSE));}
    break;

  case 510: /* export: %empty  */
                    {exported=FALSE;}
    break;

  case 511: /* export: tEXPORT  */
            {exported=TRUE;}
    break;

  case 512: /* export: tRUNTIME_CREATED_SUB  */
                         {exported=FALSE;}
    break;

  case 513: /* export: tRUNTIME_CREATED_SUB tEXPORT  */
                                 {exported=TRUE;}
    break;

  case 516: /* local_item: tSYMBOL  */
                    {create_makelocal(dotify((yyvsp[0].symbol),FALSE),syNUMBER);}
    break;

  case 517: /* local_item: tSTRSYM  */
            {create_makelocal(dotify((yyvsp[0].symbol),FALSE),sySTRING);}
    break;

  case 518: /* local_item: tSYMBOL '(' call_list ')'  */
                              {create_makelocal(dotify((yyvsp[-3].symbol),FALSE),syARRAY);create_dim(dotify((yyvsp[-3].symbol),FALSE),'d');}
    break;

  case 519: /* local_item: tSTRSYM '(' call_list ')'  */
                              {create_makelocal(dotify((yyvsp[-3].symbol),FALSE),syARRAY);create_dim(dotify((yyvsp[-3].symbol),FALSE),'s');}
    break;

  case 522: /* static_item: tSYMBOL  */
                     {create_makestatic(dotify((yyvsp[0].symbol),TRUE),syNUMBER);}
    break;

  case 523: /* static_item: tSTRSYM  */
            {create_makestatic(dotify((yyvsp[0].symbol),TRUE),sySTRING);}
    break;

  case 524: /* static_item: tSYMBOL '(' call_list ')'  */
                              {create_makestatic(dotify((yyvsp[-3].symbol),TRUE),syARRAY);create_dim(dotify((yyvsp[-3].symbol),TRUE),'D');}
    break;

  case 525: /* static_item: tSTRSYM '(' call_list ')'  */
                              {create_makestatic(dotify((yyvsp[-3].symbol),TRUE),syARRAY);create_dim(dotify((yyvsp[-3].symbol),TRUE),'S');}
    break;

  case 529: /* paramitem: tSYMBOL  */
                   {create_require(stNUMBER);create_makelocal(dotify((yyvsp[0].symbol),FALSE),syNUMBER);add_command_with_sym_and_diag(cPOPDBLSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 530: /* paramitem: tSTRSYM  */
            {create_require(stSTRING);create_makelocal(dotify((yyvsp[0].symbol),FALSE),sySTRING);add_command_with_sym_and_diag(cPOPSTRSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 531: /* paramitem: tSYMBOL '(' ')'  */
                    {create_require(stNUMBERARRAYREF);create_arraylink(dotify((yyvsp[-2].symbol),FALSE),stNUMBERARRAYREF);}
    break;

  case 532: /* paramitem: tSTRSYM '(' ')'  */
                    {create_require(stSTRINGARRAYREF);create_arraylink(dotify((yyvsp[-2].symbol),FALSE),stSTRINGARRAYREF);}
    break;

  case 533: /* $@15: %empty  */
               {loop_nesting++;add_command(cBEGIN_LOOP_MARK);missing_next++;missing_next_line=yylineno;}
    break;

  case 534: /* $@16: %empty  */
            {pushname(dotify((yyvsp[-1].symbol),FALSE)); /* will be used by next_symbol to check equality,NULL */
	     add_command(cRESETSKIPONCE);
	     add_command(cRESETSKIPONCE2);
	     pushgoto();add_command_with_switch_state(cCONTINUE_HERE);}
    break;

  case 535: /* $@17: %empty  */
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

  case 536: /* $@18: %empty  */
                         {
             swap();popgoto();poplabel();}
    break;

  case 537: /* for_loop: tFOR $@15 tSYMBOL tEQU $@16 expression tTO expression step_part $@17 statement_list $@18 next next_symbol  */
                           {add_command(cBREAK_HERE);add_command(cEND_LOOP_MARK);loop_nesting--;}
    break;

  case 538: /* next: tEOPROG  */
              {if (missing_next) {sprintf(string,"for-loop starting at line %d has seen no 'next' at end of program",missing_next_line);error_without_position(sERROR,string);} YYABORT;}
    break;

  case 539: /* next: tNEXT  */
          {missing_next--;}
    break;

  case 540: /* next: tENDIF  */
           {report_conflicting_close("a closing next is expected before endif",'e');}
    break;

  case 541: /* next: tWEND  */
          {report_conflicting_close("a closing next is expected before wend",'w');}
    break;

  case 542: /* next: tUNTIL  */
           {report_conflicting_close("a closing next is expected before until",'l');}
    break;

  case 543: /* next: tLOOP  */
          {report_conflicting_close("a closing next is expected before loop",'l');}
    break;

  case 544: /* step_part: %empty  */
           {create_pushdbl(1);}
    break;

  case 546: /* next_symbol: %empty  */
              {pop(stSTRING);}
    break;

  case 547: /* next_symbol: tSYMBOL  */
            {if (strcmp(pop(stSTRING)->pointer,dotify((yyvsp[0].symbol),FALSE))) 
             {lyyerror(sERROR,"'for' and 'next' do not match"); YYABORT;}
           }
    break;

  case 548: /* $@19: %empty  */
                                 {push_switch_id();add_command(cBEGIN_SWITCH_MARK);}
    break;

  case 549: /* switch_number_or_string: tSWITCH $@19 number_or_string sep_list case_list default tSEND  */
                                                                  {add_command(cBREAK_HERE);add_command(cPOP);add_command(cEND_SWITCH_MARK);pop_switch_id();}
    break;

  case 555: /* $@20: %empty  */
      {add_command(cSWITCH_COMPARE);add_command(cDECIDE);add_command(cNEXT_CASE);}
    break;

  case 556: /* case_list: case_list tCASE number_or_string $@20 statement_list  */
                                                                                                  {add_command(cNEXT_CASE_HERE);}
    break;

  case 558: /* $@21: %empty  */
                  {add_command(cNEXT_CASE_HERE);}
    break;

  case 560: /* $@22: %empty  */
             {loop_nesting++;add_command(cBEGIN_LOOP_MARK);add_command_with_switch_state(cCONTINUE_HERE);missing_loop++;missing_loop_line=yylineno;pushgoto();}
    break;

  case 562: /* loop: tEOPROG  */
              {if (missing_loop) {sprintf(string,"do-loop starting at at line %d has seen no 'loop' at end of program",missing_loop_line);error_without_position(sERROR,string);} YYABORT;}
    break;

  case 563: /* loop: tLOOP  */
          {missing_loop--;popgoto();add_command(cBREAK_HERE);add_command(cEND_LOOP_MARK);loop_nesting--;}
    break;

  case 564: /* loop: tENDIF  */
           {report_conflicting_close("a closing loop is expected before endif",'e');}
    break;

  case 565: /* loop: tWEND  */
          {report_conflicting_close("a closing loop is expected before wend",'w');}
    break;

  case 566: /* loop: tUNTIL  */
           {report_conflicting_close("a closing loop is expected before until",'l');}
    break;

  case 567: /* loop: tNEXT  */
          {report_conflicting_close("a closing loop is expected before next",'n');}
    break;

  case 568: /* $@23: %empty  */
                   {loop_nesting++;add_command(cBEGIN_LOOP_MARK);add_command_with_switch_state(cCONTINUE_HERE);missing_wend++;missing_wend_line=yylineno;pushgoto();}
    break;

  case 569: /* $@24: %empty  */
              {add_command(cDECIDE);
	      pushlabel();}
    break;

  case 571: /* wend: tEOPROG  */
              {if (missing_wend) {sprintf(string,"while-loop starting at line %d has seen no 'wend' at end of program",missing_wend_line);error_without_position(sERROR,string);} YYABORT;}
    break;

  case 572: /* wend: tWEND  */
          {missing_wend--;swap();popgoto();poplabel();add_command(cBREAK_HERE);add_command(cEND_LOOP_MARK);loop_nesting--;}
    break;

  case 573: /* $@25: %empty  */
                     {loop_nesting++;add_command(cBEGIN_LOOP_MARK);add_command_with_switch_state(cCONTINUE_HERE);missing_until++;missing_until_line=yylineno;pushgoto();}
    break;

  case 575: /* until: tEOPROG  */
               {if (missing_until) {sprintf(string,"repeat-loop starting at line %d has seen no 'until' at end of program",missing_until_line);error_without_position(sERROR,string);} YYABORT;}
    break;

  case 576: /* until: tUNTIL expression  */
                      {missing_until--;add_command(cDECIDE);popgoto();add_command(cBREAK_HERE);add_command(cEND_LOOP_MARK);loop_nesting--;}
    break;

  case 577: /* until: tENDIF  */
           {report_conflicting_close("a closing until is expected before endif",'e');}
    break;

  case 578: /* until: tWEND  */
          {report_conflicting_close("a closing until is expected before wend",'w');}
    break;

  case 579: /* until: tLOOP  */
          {report_conflicting_close("a closing until is expected before loop",'l');}
    break;

  case 580: /* until: tNEXT  */
          {report_conflicting_close("a closing until is expected before next",'n');}
    break;

  case 581: /* $@26: %empty  */
                          {add_command(cDECIDE);storelabel();pushlabel();}
    break;

  case 582: /* $@27: %empty  */
                 {missing_endif++;missing_endif_line=yylineno;}
    break;

  case 583: /* $@28: %empty  */
                                                                               {swap();matchgoto();swap();poplabel();}
    break;

  case 584: /* $@29: %empty  */
                     {poplabel();}
    break;

  case 586: /* endif: tEOPROG  */
               {if (missing_endif) {sprintf(string,"if-clause starting at line %d has seen no 'endif' (or 'fi') at end of program",missing_endif_line);error_without_position(sERROR,string);} YYABORT;}
    break;

  case 587: /* endif: tENDIF  */
           {missing_endif--;}
    break;

  case 588: /* endif: tWEND  */
          {report_conflicting_close("a closing endif is expected before wend",'w');}
    break;

  case 589: /* endif: tUNTIL  */
           {report_conflicting_close("a closing endif is expected before until",'l');}
    break;

  case 590: /* endif: tLOOP  */
          {report_conflicting_close("a closing endif is expected before loop",'l');}
    break;

  case 591: /* endif: tNEXT  */
          {report_conflicting_close("a closing endif is expected before next",'n');}
    break;

  case 592: /* $@30: %empty  */
                         {in_short_if++;add_command(cDECIDE);pushlabel();}
    break;

  case 594: /* end_of_if: tENDIF  */
                  {error(sERROR,"short if-statement (i.e. without 'then') does not allow 'endif'");}
    break;

  case 595: /* end_of_if: tIMPLICITENDIF  */
                   {poplabel();}
    break;

  case 599: /* $@31: %empty  */
        {add_command(cDECIDE);pushlabel();}
    break;

  case 600: /* $@32: %empty  */
        {swap();matchgoto();swap();poplabel();}
    break;

  case 605: /* $@33: %empty  */
              {add_command(cCHKPROMPT);}
    break;

  case 607: /* input: tSYMBOL  */
               {create_myread('d',tileol);add_command_with_sym_and_diag(cPOPDBLSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 608: /* input: tSYMBOL '(' call_list ')'  */
        {create_myread('d',tileol);create_doarray(dotify((yyvsp[-3].symbol),FALSE),ASSIGNARRAY);}
    break;

  case 609: /* input: tSTRSYM  */
            {create_myread('s',tileol);add_command_with_sym_and_diag(cPOPSTRSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 610: /* input: tSTRSYM '(' call_list ')'  */
        {create_myread('s',tileol);create_doarray(dotify((yyvsp[-3].symbol),FALSE),ASSIGNSTRINGARRAY);}
    break;

  case 613: /* readitem: tSYMBOL  */
                  {create_readdata('d');add_command_with_sym_and_diag(cPOPDBLSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 614: /* readitem: tSYMBOL '(' call_list ')'  */
    {create_readdata('d');create_doarray(dotify((yyvsp[-3].symbol),FALSE),ASSIGNARRAY);}
    break;

  case 615: /* readitem: tSTRSYM  */
            {create_readdata('s');add_command_with_sym_and_diag(cPOPSTRSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 616: /* readitem: tSTRSYM '(' call_list ')'  */
    {create_readdata('s');create_doarray(dotify((yyvsp[-3].symbol),FALSE),ASSIGNSTRINGARRAY);}
    break;

  case 617: /* datalist: tSTRING  */
                  {create_strdata((yyvsp[0].string));}
    break;

  case 618: /* datalist: const  */
          {create_dbldata((yyvsp[0].fnum));}
    break;

  case 619: /* datalist: datalist ',' tSTRING  */
                          {create_strdata((yyvsp[0].string));}
    break;

  case 620: /* datalist: datalist ',' const  */
                       {create_dbldata((yyvsp[0].fnum));}
    break;

  case 624: /* printlist: string_expression  */
                      {create_print('s');}
    break;

  case 625: /* printlist: printlist ',' string_expression  */
                                    {create_print('s');}
    break;

  case 626: /* using: %empty  */
       {create_print('d');}
    break;

  case 627: /* using: tUSING string_expression  */
                             {create_print('u');}
    break;

  case 628: /* using: tUSING '(' string_expression ',' string_expression ')'  */
                                                           {create_print('U');}
    break;

  case 629: /* $@34: %empty  */
                       {add_command_with_sym_and_diag(cPUSHDBLSYM,dotify((yyvsp[0].symbol),FALSE),NULL);create_pps(cPUSHSTREAM,1);}
    break;

  case 630: /* inputbody: '#' tSYMBOL $@34 inputlist  */
                                                                                                                               {create_pps(cPOPSTREAM,0);}
    break;

  case 631: /* $@35: %empty  */
                {create_pushdbl(atoi((yyvsp[0].digits)));create_pps(cPUSHSTREAM,1);}
    break;

  case 632: /* inputbody: '#' tDIGITS $@35 inputlist  */
                                                                                {create_pps(cPOPSTREAM,0);}
    break;

  case 633: /* $@36: %empty  */
                           {create_pps(cPUSHSTREAM,1);}
    break;

  case 634: /* inputbody: '#' '(' expression ')' $@36 inputlist  */
                                                                  {create_pps(cPOPSTREAM,0);}
    break;

  case 635: /* $@37: %empty  */
                                          {add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 636: /* inputbody: tAT '(' expression ',' expression ')' $@37 prompt inputlist  */
                                                                                                                                        {create_pps(cPOPSTREAM,0);}
    break;

  case 637: /* $@38: %empty  */
                                                   {add_command(cMOVE);create_colour(1);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 638: /* inputbody: tREVERSE tAT '(' expression ',' expression ')' $@38 prompt inputlist  */
                                                                                                                                                                  {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 639: /* $@39: %empty  */
                                                                            {add_command(cMOVE);create_colour(2);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 640: /* inputbody: tCOLOUR '(' string_expression ')' tAT '(' expression ',' expression ')' $@39 prompt inputlist  */
                                                                                                                                                                                           {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 641: /* $@40: %empty  */
                                                                                                   {add_command(cMOVE);create_colour(3);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 642: /* inputbody: tCOLOUR '(' string_expression ',' string_expression ')' tAT '(' expression ',' expression ')' $@40 prompt inputlist  */
                                                                                                                                                                                                                  {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 643: /* $@41: %empty  */
                                      {create_colour(2);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 644: /* inputbody: tCOLOUR '(' string_expression ')' $@41 prompt inputlist  */
                                                                                                                                  {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 645: /* $@42: %empty  */
                                                             {create_colour(3);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 646: /* inputbody: tCOLOUR '(' string_expression ',' string_expression ')' $@42 prompt inputlist  */
                                                                                                                                                         {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 647: /* $@43: %empty  */
                                                   {create_colour(1);add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 648: /* inputbody: tAT '(' expression ',' expression ')' tREVERSE $@43 prompt inputlist  */
                                                                                                                                                                  {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 649: /* $@44: %empty  */
                                                                            {create_colour(2);add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 650: /* inputbody: tAT '(' expression ',' expression ')' tCOLOUR '(' string_expression ')' $@44 prompt inputlist  */
                                                                                                                                                                                           {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 651: /* $@45: %empty  */
                                                                                                   {create_colour(3);add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 652: /* inputbody: tAT '(' expression ',' expression ')' tCOLOUR '(' string_expression ',' string_expression ')' $@45 prompt inputlist  */
                                                                                                                                                                                                                  {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 653: /* $@46: %empty  */
    {create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 654: /* inputbody: $@46 prompt inputlist  */
                                                                               {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 655: /* prompt: %empty  */
                    {create_pushstr("?");create_print('s');}
    break;

  case 656: /* prompt: tSTRING  */
            {create_pushstr((yyvsp[0].string));create_print('s');}
    break;

  case 657: /* printintro: %empty  */
                               {create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 658: /* printintro: '#' tSYMBOL  */
                {add_command_with_sym_and_diag(cPUSHDBLSYM,dotify((yyvsp[0].symbol),FALSE),NULL);create_pps(cPUSHSTREAM,0);}
    break;

  case 659: /* printintro: '#' tDIGITS  */
                {create_pushdbl(atoi((yyvsp[0].digits)));create_pps(cPUSHSTREAM,0);}
    break;

  case 660: /* printintro: '#' '(' expression ')'  */
                           {create_pps(cPUSHSTREAM,0);}
    break;

  case 661: /* printintro: tREVERSE  */
             {create_colour(1);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 662: /* printintro: tCOLOUR '(' string_expression ')'  */
                                      {create_colour(2);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 663: /* printintro: tCOLOUR '(' string_expression ',' string_expression ')'  */
                                                            {create_colour(3);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 664: /* printintro: tAT '(' expression ',' expression ')'  */
                                          {add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 665: /* printintro: tREVERSE tAT '(' expression ',' expression ')'  */
                                                   {add_command(cMOVE);create_colour(1);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 666: /* printintro: tCOLOUR '(' string_expression ')' tAT '(' expression ',' expression ')'  */
                                                                            {add_command(cMOVE);create_colour(2);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 667: /* printintro: tCOLOUR '(' string_expression ',' string_expression ')' tAT '(' expression ',' expression ')'  */
                                                                                                  {add_command(cMOVE);create_colour(3);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 668: /* printintro: tAT '(' expression ',' expression ')' tREVERSE  */
                                                   {create_colour(1);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);add_command(cMOVE);}
    break;

  case 669: /* printintro: tAT '(' expression ',' expression ')' tCOLOUR '(' string_expression ')'  */
                                                                            {create_colour(2);add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 670: /* printintro: tAT '(' expression ',' expression ')' tCOLOUR '(' string_expression ',' string_expression ')'  */
                                                                                                  {create_colour(3);add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 673: /* goto_list: symbol_or_lineno  */
                            {create_goto((function_type!=ftNONE)?dotify((yyvsp[0].symbol),TRUE):(yyvsp[0].symbol));add_command(cFINDNOP);}
    break;

  case 674: /* goto_list: goto_list ',' symbol_or_lineno  */
                                   {create_goto((function_type!=ftNONE)?dotify((yyvsp[0].symbol),TRUE):(yyvsp[0].symbol));add_command(cFINDNOP);}
    break;

  case 675: /* gosub_list: symbol_or_lineno  */
                             {create_gosub((function_type!=ftNONE)?dotify((yyvsp[0].symbol),TRUE):(yyvsp[0].symbol));add_command(cFINDNOP);}
    break;

  case 676: /* gosub_list: gosub_list ',' symbol_or_lineno  */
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

