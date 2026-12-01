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
  YYSYMBOL_tISMOUSEIN = 223,               /* tISMOUSEIN  */
  YYSYMBOL_tISCOMPUTERON = 224,            /* tISCOMPUTERON  */
  YYSYMBOL_tTRIM = 225,                    /* tTRIM  */
  YYSYMBOL_tLTRIM = 226,                   /* tLTRIM  */
  YYSYMBOL_tRTRIM = 227,                   /* tRTRIM  */
  YYSYMBOL_tSTRING2 = 228,                 /* tSTRING2  */
  YYSYMBOL_tREPLACE = 229,                 /* tREPLACE  */
  YYSYMBOL_tSTR_REPLACE = 230,             /* tSTR_REPLACE  */
  YYSYMBOL_tINSTR = 231,                   /* tINSTR  */
  YYSYMBOL_tRINSTR = 232,                  /* tRINSTR  */
  YYSYMBOL_tCHOMP = 233,                   /* tCHOMP  */
  YYSYMBOL_tSYSTEM = 234,                  /* tSYSTEM  */
  YYSYMBOL_tSYSTEM2 = 235,                 /* tSYSTEM2  */
  YYSYMBOL_tPEEK = 236,                    /* tPEEK  */
  YYSYMBOL_tPEEK2 = 237,                   /* tPEEK2  */
  YYSYMBOL_tPOKE = 238,                    /* tPOKE  */
  YYSYMBOL_tFRNFN_CALL = 239,              /* tFRNFN_CALL  */
  YYSYMBOL_tFRNFN_CALL2 = 240,             /* tFRNFN_CALL2  */
  YYSYMBOL_tFRNFN_SIZE = 241,              /* tFRNFN_SIZE  */
  YYSYMBOL_tFRNBF_ALLOC = 242,             /* tFRNBF_ALLOC  */
  YYSYMBOL_tFRNBF_FREE = 243,              /* tFRNBF_FREE  */
  YYSYMBOL_tFRNBF_SIZE = 244,              /* tFRNBF_SIZE  */
  YYSYMBOL_tFRNBF_DUMP = 245,              /* tFRNBF_DUMP  */
  YYSYMBOL_tFRNBF_SET = 246,               /* tFRNBF_SET  */
  YYSYMBOL_tFRNBF_GET = 247,               /* tFRNBF_GET  */
  YYSYMBOL_tFRNBF_GET2 = 248,              /* tFRNBF_GET2  */
  YYSYMBOL_tFRNBF_GET_BUFFER = 249,        /* tFRNBF_GET_BUFFER  */
  YYSYMBOL_tFRNBF_SET_BUFFER = 250,        /* tFRNBF_SET_BUFFER  */
  YYSYMBOL_tDATE = 251,                    /* tDATE  */
  YYSYMBOL_tTIME = 252,                    /* tTIME  */
  YYSYMBOL_tTOKEN = 253,                   /* tTOKEN  */
  YYSYMBOL_tTOKENALT = 254,                /* tTOKENALT  */
  YYSYMBOL_tSPLIT = 255,                   /* tSPLIT  */
  YYSYMBOL_tSPLITALT = 256,                /* tSPLITALT  */
  YYSYMBOL_tGLOB = 257,                    /* tGLOB  */
  YYSYMBOL_tSTART_PROGRAM = 258,           /* tSTART_PROGRAM  */
  YYSYMBOL_tSTART_EXPRESSION = 259,        /* tSTART_EXPRESSION  */
  YYSYMBOL_tSTART_STRING_EXPRESSION = 260, /* tSTART_STRING_EXPRESSION  */
  YYSYMBOL_tSTART_ASSIGNMENT = 261,        /* tSTART_ASSIGNMENT  */
  YYSYMBOL_tSTART_FUNCTION_DEFINITION = 262, /* tSTART_FUNCTION_DEFINITION  */
  YYSYMBOL_tEVAL = 263,                    /* tEVAL  */
  YYSYMBOL_tEVAL2 = 264,                   /* tEVAL2  */
  YYSYMBOL_tARGUMENT = 265,                /* tARGUMENT  */
  YYSYMBOL_266_ = 266,                     /* '-'  */
  YYSYMBOL_267_ = 267,                     /* '+'  */
  YYSYMBOL_268_ = 268,                     /* '*'  */
  YYSYMBOL_269_ = 269,                     /* '/'  */
  YYSYMBOL_UMINUS = 270,                   /* UMINUS  */
  YYSYMBOL_271_ = 271,                     /* ';'  */
  YYSYMBOL_272_ = 272,                     /* ','  */
  YYSYMBOL_273_ = 273,                     /* '('  */
  YYSYMBOL_274_ = 274,                     /* ')'  */
  YYSYMBOL_275_ = 275,                     /* '#'  */
  YYSYMBOL_YYACCEPT = 276,                 /* $accept  */
  YYSYMBOL_program_or_expression = 277,    /* program_or_expression  */
  YYSYMBOL_program = 278,                  /* program  */
  YYSYMBOL_statement_list = 279,           /* statement_list  */
  YYSYMBOL_280_1 = 280,                    /* $@1  */
  YYSYMBOL_281_2 = 281,                    /* $@2  */
  YYSYMBOL_assignment = 282,               /* assignment  */
  YYSYMBOL_statement = 283,                /* statement  */
  YYSYMBOL_284_3 = 284,                    /* $@3  */
  YYSYMBOL_285_4 = 285,                    /* $@4  */
  YYSYMBOL_286_5 = 286,                    /* $@5  */
  YYSYMBOL_287_6 = 287,                    /* $@6  */
  YYSYMBOL_288_7 = 288,                    /* $@7  */
  YYSYMBOL_289_8 = 289,                    /* $@8  */
  YYSYMBOL_clear_fill_clause = 290,        /* clear_fill_clause  */
  YYSYMBOL_string_assignment = 291,        /* string_assignment  */
  YYSYMBOL_to = 292,                       /* to  */
  YYSYMBOL_open_clause = 293,              /* open_clause  */
  YYSYMBOL_seek_clause = 294,              /* seek_clause  */
  YYSYMBOL_string_scalar_or_array = 295,   /* string_scalar_or_array  */
  YYSYMBOL_string_expression = 296,        /* string_expression  */
  YYSYMBOL_string_function = 297,          /* string_function  */
  YYSYMBOL_number_assignment = 298,        /* number_assignment  */
  YYSYMBOL_expression = 299,               /* expression  */
  YYSYMBOL_300_9 = 300,                    /* $@9  */
  YYSYMBOL_301_10 = 301,                   /* $@10  */
  YYSYMBOL_arrayref = 302,                 /* arrayref  */
  YYSYMBOL_string_arrayref = 303,          /* string_arrayref  */
  YYSYMBOL_coordinates = 304,              /* coordinates  */
  YYSYMBOL_function = 305,                 /* function  */
  YYSYMBOL_const = 306,                    /* const  */
  YYSYMBOL_number = 307,                   /* number  */
  YYSYMBOL_symbol_or_lineno = 308,         /* symbol_or_lineno  */
  YYSYMBOL_dimlist = 309,                  /* dimlist  */
  YYSYMBOL_function_or_array = 310,        /* function_or_array  */
  YYSYMBOL_stringfunction_or_array = 311,  /* stringfunction_or_array  */
  YYSYMBOL_call_list = 312,                /* call_list  */
  YYSYMBOL_313_11 = 313,                   /* $@11  */
  YYSYMBOL_calls = 314,                    /* calls  */
  YYSYMBOL_call_item = 315,                /* call_item  */
  YYSYMBOL_function_definition = 316,      /* function_definition  */
  YYSYMBOL_317_12 = 317,                   /* $@12  */
  YYSYMBOL_318_13 = 318,                   /* $@13  */
  YYSYMBOL_319_14 = 319,                   /* $@14  */
  YYSYMBOL_endsub = 320,                   /* endsub  */
  YYSYMBOL_function_name = 321,            /* function_name  */
  YYSYMBOL_export = 322,                   /* export  */
  YYSYMBOL_local_list = 323,               /* local_list  */
  YYSYMBOL_local_item = 324,               /* local_item  */
  YYSYMBOL_static_list = 325,              /* static_list  */
  YYSYMBOL_static_item = 326,              /* static_item  */
  YYSYMBOL_paramlist = 327,                /* paramlist  */
  YYSYMBOL_paramitem = 328,                /* paramitem  */
  YYSYMBOL_for_loop = 329,                 /* for_loop  */
  YYSYMBOL_330_15 = 330,                   /* $@15  */
  YYSYMBOL_331_16 = 331,                   /* $@16  */
  YYSYMBOL_332_17 = 332,                   /* $@17  */
  YYSYMBOL_333_18 = 333,                   /* $@18  */
  YYSYMBOL_next = 334,                     /* next  */
  YYSYMBOL_step_part = 335,                /* step_part  */
  YYSYMBOL_next_symbol = 336,              /* next_symbol  */
  YYSYMBOL_switch_number_or_string = 337,  /* switch_number_or_string  */
  YYSYMBOL_338_19 = 338,                   /* $@19  */
  YYSYMBOL_sep_list = 339,                 /* sep_list  */
  YYSYMBOL_number_or_string = 340,         /* number_or_string  */
  YYSYMBOL_case_list = 341,                /* case_list  */
  YYSYMBOL_342_20 = 342,                   /* $@20  */
  YYSYMBOL_default = 343,                  /* default  */
  YYSYMBOL_344_21 = 344,                   /* $@21  */
  YYSYMBOL_do_loop = 345,                  /* do_loop  */
  YYSYMBOL_346_22 = 346,                   /* $@22  */
  YYSYMBOL_loop = 347,                     /* loop  */
  YYSYMBOL_while_loop = 348,               /* while_loop  */
  YYSYMBOL_349_23 = 349,                   /* $@23  */
  YYSYMBOL_350_24 = 350,                   /* $@24  */
  YYSYMBOL_wend = 351,                     /* wend  */
  YYSYMBOL_repeat_loop = 352,              /* repeat_loop  */
  YYSYMBOL_353_25 = 353,                   /* $@25  */
  YYSYMBOL_until = 354,                    /* until  */
  YYSYMBOL_if_clause = 355,                /* if_clause  */
  YYSYMBOL_356_26 = 356,                   /* $@26  */
  YYSYMBOL_357_27 = 357,                   /* $@27  */
  YYSYMBOL_358_28 = 358,                   /* $@28  */
  YYSYMBOL_359_29 = 359,                   /* $@29  */
  YYSYMBOL_endif = 360,                    /* endif  */
  YYSYMBOL_short_if = 361,                 /* short_if  */
  YYSYMBOL_362_30 = 362,                   /* $@30  */
  YYSYMBOL_end_of_if = 363,                /* end_of_if  */
  YYSYMBOL_else_part = 364,                /* else_part  */
  YYSYMBOL_elsif_part = 365,               /* elsif_part  */
  YYSYMBOL_366_31 = 366,                   /* $@31  */
  YYSYMBOL_367_32 = 367,                   /* $@32  */
  YYSYMBOL_maybe_then = 368,               /* maybe_then  */
  YYSYMBOL_inputlist = 369,                /* inputlist  */
  YYSYMBOL_370_33 = 370,                   /* $@33  */
  YYSYMBOL_input = 371,                    /* input  */
  YYSYMBOL_readlist = 372,                 /* readlist  */
  YYSYMBOL_readitem = 373,                 /* readitem  */
  YYSYMBOL_datalist = 374,                 /* datalist  */
  YYSYMBOL_printlist = 375,                /* printlist  */
  YYSYMBOL_using = 376,                    /* using  */
  YYSYMBOL_inputbody = 377,                /* inputbody  */
  YYSYMBOL_378_34 = 378,                   /* $@34  */
  YYSYMBOL_379_35 = 379,                   /* $@35  */
  YYSYMBOL_380_36 = 380,                   /* $@36  */
  YYSYMBOL_381_37 = 381,                   /* $@37  */
  YYSYMBOL_382_38 = 382,                   /* $@38  */
  YYSYMBOL_383_39 = 383,                   /* $@39  */
  YYSYMBOL_384_40 = 384,                   /* $@40  */
  YYSYMBOL_385_41 = 385,                   /* $@41  */
  YYSYMBOL_386_42 = 386,                   /* $@42  */
  YYSYMBOL_387_43 = 387,                   /* $@43  */
  YYSYMBOL_388_44 = 388,                   /* $@44  */
  YYSYMBOL_389_45 = 389,                   /* $@45  */
  YYSYMBOL_390_46 = 390,                   /* $@46  */
  YYSYMBOL_prompt = 391,                   /* prompt  */
  YYSYMBOL_printintro = 392,               /* printintro  */
  YYSYMBOL_hashed_number = 393,            /* hashed_number  */
  YYSYMBOL_goto_list = 394,                /* goto_list  */
  YYSYMBOL_gosub_list = 395                /* gosub_list  */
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
#define YYFINAL  271
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   17256

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  276
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  120
/* YYNRULES -- Number of rules.  */
#define YYNRULES  678
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  2157

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   521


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
       2,     2,     2,     2,     2,   275,     2,     2,     2,     2,
     273,   274,   268,   267,   272,   266,     2,   269,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,   271,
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
     265,   270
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
     791,   792,   793,   798,   799,   802,   803,   804,   805,   806,
     807,   808,   809,   810,   811,   812,   813,   814,   815,   816,
     817,   818,   821,   822,   823,   826,   827,   828,   829,   832,
     833,   836,   837,   838,   839,   842,   845,   848,   848,   851,
     852,   853,   856,   857,   860,   861,   864,   860,   869,   870,
     873,   874,   877,   878,   879,   880,   883,   884,   887,   888,
     889,   890,   893,   894,   897,   898,   899,   900,   903,   904,
     905,   908,   909,   910,   911,   914,   915,   920,   935,   914,
     940,   941,   942,   943,   944,   945,   948,   949,   952,   953,
     958,   958,   962,   963,   966,   967,   971,   973,   972,   977,
     978,   978,   982,   982,   988,   989,   990,   991,   992,   993,
     997,   998,   997,  1004,  1005,  1009,  1009,  1014,  1015,  1016,
    1017,  1018,  1019,  1022,  1023,  1023,  1025,  1022,  1029,  1030,
    1031,  1032,  1033,  1034,  1037,  1037,  1042,  1043,  1046,  1047,
    1050,  1052,  1054,  1051,  1058,  1059,  1062,  1063,  1063,  1066,
    1067,  1069,  1070,  1074,  1075,  1078,  1079,  1081,  1082,  1086,
    1087,  1088,  1089,  1092,  1093,  1094,  1095,  1096,  1099,  1100,
    1101,  1104,  1104,  1105,  1105,  1106,  1106,  1107,  1107,  1108,
    1108,  1109,  1109,  1110,  1110,  1111,  1111,  1112,  1112,  1113,
    1113,  1114,  1114,  1115,  1115,  1116,  1116,  1119,  1120,  1123,
    1124,  1125,  1126,  1127,  1128,  1129,  1130,  1131,  1132,  1133,
    1134,  1135,  1136,  1139,  1140,  1142,  1143,  1146,  1147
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
  "tMOUSEB", "tMOUSEMOD", "tMOUSE", "tKEYBOARD", "tISMOUSEIN",
  "tISCOMPUTERON", "tTRIM", "tLTRIM", "tRTRIM", "tSTRING2", "tREPLACE",
  "tSTR_REPLACE", "tINSTR", "tRINSTR", "tCHOMP", "tSYSTEM", "tSYSTEM2",
  "tPEEK", "tPEEK2", "tPOKE", "tFRNFN_CALL", "tFRNFN_CALL2", "tFRNFN_SIZE",
  "tFRNBF_ALLOC", "tFRNBF_FREE", "tFRNBF_SIZE", "tFRNBF_DUMP",
  "tFRNBF_SET", "tFRNBF_GET", "tFRNBF_GET2", "tFRNBF_GET_BUFFER",
  "tFRNBF_SET_BUFFER", "tDATE", "tTIME", "tTOKEN", "tTOKENALT", "tSPLIT",
  "tSPLITALT", "tGLOB", "tSTART_PROGRAM", "tSTART_EXPRESSION",
  "tSTART_STRING_EXPRESSION", "tSTART_ASSIGNMENT",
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

#define YYPACT_NINF (-1685)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-584)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
    1053, 14608, 11970, 13986,    42,    29,    96,   -59,   -44, -1685,
   -1685, -1685, -1685, -1685,   253,   253,   253,  8766, -1685, -1685,
   -1685, 13986, -1685, -1685, 13986,    -5,   118, -1685, -1685, -1685,
   11970,   -47, -1685, 11970,   195, -1685, 11970, 11970, 11970,   478,
      34,   253,  3856,  2502,  4462,   601, 11970,  7698,  9033,   400,
      10, 11970, -1685,    82, 13986, 13986, 13986,   -74,  6897,  1459,
   11970, 11970,  9300,  9567,  7965,  6363, 11970,  7164,  9834, 10101,
   12754, 13986, 13986,   -23,  7431, 10368, 10635, 10902, 11970, 11970,
    6096,  6630,  5562,  5829, 11169, 11436, 12890, 13026, 13162,   -33,
     139,  8232, 13986, 13293, 13986, 13986,   -53,   -36,    61,   -97,
     -88,   -60,   -26,   -10,  4462, 13986, 13986, 13986, -1685,   231,
   -1685, -1685,   134, -1685, -1685, -1685, -1685,   204,   235, -1685,
     270, -1685, -1685, -1685, -1685, -1685, -1685, -1685, -1685,    43,
      52, -1685, -1685, -1685, -1685,    95,   108,   111,   117, 11970,
     121,   141,   143,   154,   175,   177,   482,   179,   192,   221,
     229,   242,   -46,   256,     9,    97,   259,   300,   357,    74,
      76,    78,   124,   393,   426,   180,   383,   290, -1685,    99,
   13986, 11970,   402,   434,   502, -1685,   388,   403,   430,   440,
     449,   453,   481,   508,   520,   522,   556,   570,   583,   603,
     622,   631,   644,   646,   657,   663,   675,   686,   688,   726,
     736,   738,   740,   748,   767,   770,   774,   777,   786,   792,
     798,   804,   810,   825,   836,   844,   528,   534, 13986, -1685,
     883,   889,   893,   900,   901,   904,   923,   925,   927,   931,
     934,   937,   940,   946,   954,   969,   971,   977,   979,   988,
     994,  1014,  1015,  1016,  1018,  1028,  1031,  1075,  1083,  1085,
    1086, 11970, 11970,   131, -1685,   579, -1685, -1685, -1685, -1685,
     490,   662,   683,   978,   992, 13986,   -35,   773,   204,   235,
     943, -1685, 11970, -1685, 13986, -1685,  1135, 11970, 14372, -1685,
   -1685, -1685, -1685, -1685,   624,   107,   562,   674,   909, -1685,
   11970, -1685,   909, -1685, -1685, 11970, 14372,   594,  1093,  1134,
    1094,     1, 11970,   -32,   131,   699,  1096,  1132,   922,   699,
     131,  3406,   131,  4063,  1140,  1142,   951, -1685, -1685,   884,
     884, -1685, -1685,  1145, -1685,  8499, 13986, 11970,    44,   699,
    1149,   482, -1685, -1685, -1685,  1151, 11970, 13986, 13986, 13986,
   13986, 12176, -1685, 11970, -1685,     8, 13986,  1155, -1685, -1685,
   11970, 11703, -1685, -1685,   699, -1685, -1685,   909,     5,     5,
   -1685, 13986, 13986, 13986,     8, 11970, 11970, 11970, 11970, 11970,
   11970, 11970, 13986, 13986, 11970, 11970, 11970, 11970, 11970,     8,
       8, 13986,  1173, 13986,  1175, 13986, 13986,     8, 13986, 13986,
   13986, 13986,     8,  1190, 13986, 13986, 13986,     8, 13986,     8,
   13986,  1192, 13986,   -42,   -19,    85, 13986, 13986, 13986, 13986,
   13986,     8, 13986,     8, 13986,     8, 13986,     8,     8,     8,
   13986, 13986, 13986, 13986, 13986,     8, 13986, 13986, 13986, 13986,
       8, 13986, 13986, 13986, 13986, 13986, 13986, 13986,     8, 13986,
   13986, 13986, 13424, 13986, 13986,     8, 13986,  1198, 13986,  1199,
   13986,   261, 13986,   336, 13986,   572, 13986, 13986, 13986, 13986,
   13986, 12349,   606, -1685,   909,   909,   610, 11970, 11970, 11970,
   11970,  1221,  1221,  1221,  4746, 13986,     6,  1202,   909,   649,
     682, -1685,  1364, 11970, 11970, 11970, 11970, 13986, -1685, -1685,
   -1685, 11970, 11970,  1731, 11970, 11970, 11970, 11970,  4189,  4462,
   13986, -1685,   735,   735, 11970, 11970, 13986, 13986, 11970, 13986,
   13986, 13986, 13986, 13986, 13986, 13986, 13986, 13986, 13986, 13986,
   13986, 13986, 13986, 13986, 13986, 13986, 13986, 13555, 13986, 13986,
   13986,  1210, -1685, 13986,  1211,  1212,   685,  1214, 13986, 13986,
   -1685, 11970, 11970, 11970, 11970, 11970, 11970, 11970, 11970, 11970,
   11970,  4462, 11970, 11970, 11970, 11970, 11970, 11970, 11970, 11970,
    5018, 13986, 13986, 13986, 13986, 13986, 11970, 11970, 11970,  5290,
   11970, 13986, 11970, 13986, 11970, 13986, 13986, 12225, 12356, 12487,
   12618, 13986, 13986,   909, 13986, 13986, 13986, 11970, 13986, 13986,
   13986, 13986, 13986, 13986, 13986,  4462, 13986, -1685, -1685, 13986,
   11970, 13986, 13986, 13986, 13986, 13986,  1235,  1245, 13986,  1221,
   13986,  1221, 13986, 13986, 13986,  1424,   122,  1222, 13986, 13986,
   13986, 13986, 13986, 13986, 13986, 13986, -1685, -1685, -1685, 11970,
   11970, 11970, 11970, 11970, 11970, 11970, 11970, 11970, 11970, 11970,
   11970,   -16, -1685, -1685, -1685,   699,  1251,   909,  1255,  1435,
     699,   711, -1685, -1685, -1685, -1685,  1265,  1266,  1275, -1685,
    1291,  1292,  1276, -1685,   131,   699,  1299, -1685,   131,   699,
    1475,   906,  1526, 14372, 11970,  1313, 13986, -1685, -1685, 11970,
     131,   480,   485,  1326,  1537,  1332,     3, -1685,  1607, -1685,
   -1685,   763, 11970, 11970, -1685, -1685,   478, -1685, -1685,    51,
   12949,   909,   699,   693, 13705, 11970,     8,   909,   909,   909,
     691, 11970, -1685,   -32, -1685, -1685, 11970,   702, 13986, -1685,
   11970,     8, 11970, 11970,   909,   909,   703, 11970,  1346,     8,
    1356,     8,  1359,     8,     8,   743,   909,  1363,  1391,     8,
       8, 13085, 11970, 11970,   745, 13986,   755, 13986,   909,   756,
   11970,   806,   909,   807,   808, 11970, 13986,   814,   818,   820,
   11970,   822, 11970,   828, 13986,   830, 11970, 13986, 13986,   832,
     841,   848,   849,   852, 11970,   859, 11970,   860, 11970,   862,
   11970, 11970, 11970,   909,   866,   876,   909,   886, 11970,   909,
     888,   892,   903, 11970,   909,   919,   949,   909,   950,   953,
     973, 11970,   974,   909,   976, 13986,   984,   986,   996, 11970,
     997, 13986,  1003, 13986,  1004, 13986,  1005, 13986,  1006, 13986,
     909,  1007,  1033,  1035,   909, 11970, 13986, 13986,   699,   699,
     699,   699,  1393,  1397,  1406,  1420, -1685,  1246,    23, 11970,
   11970, 11970, 11970, -1685,  1421,     8,     8,   699,   909,   972,
    1426,  1428, 13417, 13548,  1405, 13763, 13900, 13979,  1437,    89,
    1450,  1449,  1057,  1451,  1463,  1471,  1472,  1481,  1483,     8,
   14222,  1058,  1059, 14520,    24,   909,   909,   909,   909,   909,
    1060,   909,   909,   909,  1061,   909,   909,  1067,   909,   909,
    1069,   909, 13986,   909,  1070,   909,  1073, 13986,    39, 13986,
   13986, 13986, 13986,  1077,   909,  1460,  1633,  1667,  1792,  1847,
     660,  1919,   714,  1953,  2102,  1493,  2128,  2168,  2251,  2388,
    2709,  2730,  2754, 14756, -1685,  2792,    45,  1079,  1080,  1088,
      71, 14839, 14963,   148,   795, -1685,  2999,  3014,    88,  3040,
      21,  3060,   168,   196, -1685,   200, -1685,   218, -1685,   219,
   -1685,   267,   909,   909,   330,   339,   371, 14986,  1090,  1098,
    1111,  1112,   374,   420,   454,   194,  1497,    48,  1513,  1516,
     471,  3098,   476,    79,  1114,  1118,  1120, -1685, -1685,  1127,
    -209,  1130,  -177,  1131,   484,   492, -1685, -1685,   909,   909,
     909,   909,   909,   909,   909, -1685, 11970, 11970,  1162,    73,
     643,    64,    98,   -27,   232, -1685,   -52,   -52,  1424,  1424,
   -1685, -1685, -1685, 14372, -1685, -1685, 11970, -1685, -1685, -1685,
   -1685,   253,   253, -1685, -1685,   562, -1685, -1685,   674, 11970,
   -1685,  1720, -1685, -1685, -1685, -1685, -1685, -1685, -1685, -1685,
     929, 15025, 11970,   105,  3121, 14117, -1685, -1685, 11970, 11970,
    1536, 13986, -1685, -1685, 11970, -1685,   985,  1525,  1547,  1559,
    1569, 15046, 15061,  1551,  1578, -1685, -1685, -1685, 11970,  1699,
    1773, -1685,  1137, 15076, 11970, 13986,   699, -1685, -1685, 13986,
    1144, -1685, 11970, 15091, 15106, 13986,  1587, 13986, 11970, 11970,
   11970, 13986, 11970, 11970, 11970, 11970, 11970, 11970, 11970, 11970,
    1588,  1589, 11970,  1147, 11970,  1166, 11970,  1601, 13986, 13986,
   13986,  1602,  1167, 13986, 13986, 11970,  1606, 13986,  1608, 11970,
    1168, 13986, 15121,   909,   909, 13986, 13986, 11970, 13986, 11970,
    1609, 13986,  1610, 13986,  1611, 11970,  1613,  1614,  1615, 11970,
   11970, 11970,  1616, 13986, 11970, 11970,  1618, 13986, 11970, 13986,
   13986, 11970,  1621, 13986, 11970,  1170, 11970, 13986, 11970,  1623,
   13986,  1174, 11970,  1177, 11970,  1181, 13986,  1184, 13986,  1188,
   13986, 13986, 13986, 15136,  1191,  1220, -1685, 11970, 11970, 11970,
   -1685, -1685,   131,   699,   131,   699, 15151, 15170, 14372, 11970,
   11970, 11970, -1685, -1685, -1685, -1685, -1685, 11970, 11970, -1685,
   11970, 11970, 11970, -1685, 13986, -1685, 13855, -1685, 13986,  1624,
    1629, -1685, -1685, 11970, 11970, 11970, 11970, 13986, 13986, 11970,
   -1685, 13986, 11970, 11970, 11970,   909, 11970, 13986,   525, -1685,
    1226,  1227,  1228,  1230, 11970, -1685, -1685, -1685, -1685, -1685,
   11970, -1685, -1685, 11970, -1685, -1685, -1685, -1685, -1685, -1685,
   -1685, -1685, -1685, -1685, -1685, 11970, -1685, -1685, 11970, 11970,
   11970, -1685, 11970, 11970, -1685, 13986, -1685, -1685, -1685, -1685,
   -1685, 11970, -1685, -1685, -1685, -1685, -1685, -1685, -1685, -1685,
   -1685, -1685, -1685, 13986, 13986, 13986, 13986, 13986, -1685, -1685,
   -1685, -1685, -1685, 13986, -1685, -1685, -1685, -1685, -1685, -1685,
   11970, -1685, 11970, 11970, 11970,  1874, 13986, -1685,  1874, 13986,
   -1685, 13986, -1685, -1685,  1731,   962, 11970,    54,   699, -1685,
    1632, -1685,  1640,  1631,  1639, -1685,  1641,  1642, -1685, -1685,
   -1685,   980, 14372, -1685, -1685, -1685, 11970, 15193, 13986,  1867,
   -1685, 13986,   909,   131,   480, 15208, 11970,   199,   985,   985,
    3180,  1653,  1655, -1685,  1657, -1685, -1685, -1685, -1685, 11970,
   11970, -1685, -1685, 15232,  4462,  4462, 13986, 13986,  1658,  1236,
     909, 13986, -1685, 11970, 11970,  1244, 13986,   909,  1659, 15358,
       8,  1250,  1665,     8,   131, 15377, 15415, 15439,     8,  1666,
   15454, 13986, 13986,   699, 13986,   699, 13986,   131,   699, 13986,
    1254,   909,   909, 13986, 13986,  1273,  1274,   405,   699, 13986,
    1287, 13986,   699, 13986,  1288, 13986,  1294,  1295,   699,   909,
     699, 13986,  1315, 13986,  1318, 13986,   699, 13986, 13986, 13986,
     131, 15469,   131,   699,   699, 13986,   909,   699,   699, 13986,
    1321,   554,   699,   909,   909,   699, 13986,  1322, 15484, 11970,
     699,  1325,   699, 13986,   909, 13986, 15499, 13986,   561, 15514,
   13986,  1329, 13986,  1331, 13986,   909,  1335,  1339, 13986, 13986,
   13986,  1668,  3284,  3365,   921, 13986, 13986, -1685,   699,     8,
   -1685,  1670,  3462,  3511,  3529,  3545,  3624,   527,  1671,   265,
     909, -1685, -1685,  4768,  5040,  1673,    36,   909,  1341, 15529,
     909,   699,   699,   699, 15544,   909, -1685, 13986, 13986, 13986,
   13986,   699,  5312,  7186,  7453,  7720,  8254,  1108,  8521,  8788,
     275,  9055,   529,  1342,  1348,   297,   372,   530,  9322, 15565,
   15584,  9589,   -13,   531,   128,   533,   544,    60, -1685, -1685,
   -1685,   253,   253, -1685, -1685, -1685, -1685, 11970,  1897,  1906,
    1905,  9856, 11970,   546,  1680,   414, -1685, 11970, 15599, 13986,
    1898, -1685, -1685, -1685, -1685, -1685, -1685,  1683,  1684,   699,
     699, 13986, -1685, -1685,   909,   909, 13986, 11970,  1349, 15622,
     699, 11970,  1357, 13986, 13986, 11970, 13986, 13986, 11970, 11970,
   11970, 11970, 11970, 11970, 13986,   909,  1358,  1360,  1370,  1372,
   11970,  1376,  1378, 13986, 11970, 11970,  1379, 13986,  1380,  1382,
   11970,   909, 11970, 11970,  1386, 13986,  1388, 11970,  1390,  1392,
    1398,  1408, 13986,  1409,  1410, 11970, 13986,  1417, 11970, 11970,
     699, 11970,  1418,  1419, 11970,   909, 13986, 13986,  1427, 11970,
    1445, 13986,  1446, 13986, 13986,   909,   909,   909, -1685,  1885,
    1886, 11970,  1887,  1447,   909, 11970,  1025, -1685, -1685, -1685,
   -1685, -1685, -1685, -1685, 13986, -1685, -1685, -1685, -1685, 11970,
   13986, 13986, 11970,   548,   558,  1448,   909, -1685, -1685, -1685,
   -1685, -1685, 11970, -1685, -1685, -1685, 13986, -1685, -1685, -1685,
   13986, 13986, 11970, -1685, 11970, -1685, -1685, -1685, 13986, 11970,
   -1685, 13986, -1685, -1685, 13986, -1685, -1685, -1685, 11970, -1685,
   -1685, -1685, -1685, -1685,  1916,  1081, 10123,  1907, 11970, 13986,
   10390, 11970,   564,  1693,  1607,   985,  1696,  1698,   985, -1685,
   -1685,   909,  1480,   131, 15751, 13986, 13986,   699, 13986,   909,
     909,  1701,   909,   909,     8, 15772, 15806, 15829,     8, 15844,
    1489, 13986, 11970, 11970, 13986, 15859, 11970, 13986,   909, 15874,
     699, 13986,  1490, 13986, 11970, 15889, 15904,   131,   699, 13986,
     909, 13986, 15919, 11970, 11970, 13986, 13986,   909, 11970, 13986,
     779,   699,   909, 11970, 15934, 15958, 15979, 11970, 13986, 15994,
    1492,   909, 13986,   930, 16013, 13986,  1498, 13986,  1502,   909,
   13986, 13986, 10657, 13986, 11970, -1685,  1704,  1705,   136, -1685,
     567, 16141,   909,  1508,   699, -1685, -1685, 13986, 10924,   568,
     590,   614, 11191, 11458,   640, 11725,   641,   664,    81, 14372,
   14844, 11970,  1927, -1685,  1706, -1685,  1707, 16165,   666,  1091,
   11992,  1929, 11970,   985, -1685, -1685, -1685, -1685, 13986, 11970,
     909,   909,   909, 13986, 11970, 11970, 13986, 11970, 11970, 11970,
   13986,  1510, 16201, 16220,  1511, 11970, 16235,  1514, 11970,  1521,
   11970,  1524, 16250, 11970, 11970,  1544,  1545, 11970, 16265, 16280,
     909,   909, 16295,  1546, 11970, 16310, 11970, 11970, 11970, 16325,
    1548, 11970, 13986,   909, 13986, 13986,  1552, 11970,  1555, 13986,
     909,   909,  1910,   909,   699,  1714,  1727,  1025, -1685, -1685,
   11970, 13986,   909, -1685, -1685, -1685, -1685, -1685, -1685, -1685,
   -1685, -1685, -1685, 11970, -1685,  1905,  1964,   634, 14372, -1685,
   13986, 11970, 11970, -1685, -1685,  1733,  1607, -1685,  1734,  1607,
   16348, -1685,   909,   699,   909,  1746, 16372,   909, 16387,  1747,
   16408,  1561, 13986, 13986, 13986, 13986, 16532, 13986, 13986, 16555,
   11970,   699, 13986, 11970,   699, 16594, 13986, 11970,   699, 11970,
   13986, 13986, 13986,   699, 13986, 16615, 16630, 16645, 13986, 13986,
     699,   909,  1567,   909, 13986,   982, 16660, 13986,   909, 13986,
   -1685, -1685, -1685, 14372, 12219,   909,   699, 14372, -1685, -1685,
    1905,  1000,   418, 16675, 12241,  1607, 13986,   985,  1607, 11970,
     985, 11970, 13986, 13986, 11970, 13986, 13986, 13986,   909,   909,
     909,  1571, 11970,   909,   909, 11970, 16690,  1579, 16705, 11970,
     909, 16720, 16739,   909,   909,   909,   909, 11970, 13986, 11970,
    1582,   909, 13986,   909, 13986, 13986,  1603,   909,    31, -1685,
    1905, 14372, -1685, -1685, -1685, -1685, -1685, -1685, -1685, 13986,
   -1685, 11970, -1685,   985,   428, -1685,   985, 16762, -1685, 12263,
     909,   909, 16777,   909,   909,   909, 13986,   699,   699, 11970,
   13986, 11970,   699, 13986, 13986,   699,   909, 16801, 13986,   909,
    1604,   909, 13986, -1685, -1685, -1685,  1052,  1905,   668, 12283,
   -1685, 13986, -1685, -1685, 11970, -1685, 13986,   909, 16927,   909,
   16946,   909,   909, 11970,   909, 13986,   909, -1685, -1685, -1685,
   -1685, -1685, -1685,  2016,  1916, -1685, -1685,   679,  1607, 12609,
    1607,   909, 13986, 13986, 16984,   909, -1685, -1685, -1685, -1685,
     985, -1685,   985,  1605,   909, 13986,  1607, -1685,  1607, -1685,
   13986,   909,   985,   985,   909, -1685, -1685
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int16 yydefact[] =
{
       0,   253,     0,     0,     0,   512,     0,     0,     0,   247,
     535,   570,   575,    18,     0,     0,     0,     0,    31,    33,
     513,     0,   497,   497,     0,   514,    25,    27,   550,   562,
       0,   659,    55,    67,     0,   244,   245,     0,     0,     0,
       0,    65,     0,     0,     0,     0,     0,     0,     0,   254,
     255,     0,   235,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   122,     0,     0,     0,     0,     0,     0,
       0,     0,   236,     0,     0,     0,     0,     0,     2,     9,
      17,     8,     0,    12,    46,    48,    14,    29,    30,    28,
       0,    20,    21,    24,    23,    22,    35,    36,   485,   365,
     275,   486,   487,   488,   278,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   326,     0,
       0,     0,     0,     0,     0,   462,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   289,     0,     0,     0,     0,     0,
       0,     0,   425,   428,   431,   434,     0,     0,     0,   464,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   307,   309,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   276,     0,   379,   359,   364,   277,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     1,     0,   497,     0,   497,     0,     0,    16,   490,
     489,    37,    38,    45,     0,     0,     0,     0,    19,    50,
     499,    51,    49,   515,    26,     0,    16,   594,     0,   663,
       0,     0,   623,   655,    69,    68,     0,     0,    70,   246,
      60,     0,    62,     0,   615,   617,    63,   613,   619,     0,
       0,   620,   482,    64,    66,     0,   231,     0,     0,   674,
       0,    92,   233,    86,    47,     0,     0,     0,     0,     0,
       0,     0,    74,     0,    57,    79,     0,     0,    94,    93,
       0,     0,   256,   257,   234,    13,    15,   248,     0,     0,
      85,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   124,   123,   125,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   249,     0,
       0,     7,     0,     0,     0,     0,     0,     0,   504,   497,
     497,     0,     0,   349,     0,     0,     0,     0,     0,     0,
       0,   455,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   325,     0,     0,     0,     0,     0,     0,     0,
     461,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   463,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   497,   497,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   371,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     3,   347,   345,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     4,     5,     6,   343,     0,   258,     0,     0,
     571,     9,    39,    40,    41,    43,   518,   519,    32,   516,
     524,   525,    34,   522,   502,   503,   498,   500,   555,   554,
       0,     9,     0,    16,     0,     0,     0,   660,   661,     0,
     626,   628,    52,     0,     0,     0,     0,    56,   657,   497,
     497,     0,     0,     0,   497,   497,     0,   484,   483,     0,
       0,   232,   673,     0,     0,     0,     0,    96,    73,   100,
       0,     0,    78,   655,   265,   264,     0,     0,     0,    75,
       0,    81,     0,     0,   102,   103,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   118,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   142,     0,
       0,     0,   146,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   184,     0,     0,   185,     0,     0,   190,
       0,     0,     0,     0,   199,     0,     0,   202,     0,     0,
       0,     0,     0,   209,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     224,     0,     0,     0,   229,     0,     0,     0,   128,   127,
     129,   130,   273,     0,     0,     0,   237,     0,     0,     0,
       0,     0,     0,    10,     0,     0,     0,   344,   263,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   312,   316,   313,   317,   477,
       0,   476,   466,   465,     0,   468,   467,     0,   470,   469,
       0,   473,     0,   471,     0,   322,     0,     0,     0,     0,
       0,     0,     0,     0,   460,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   405,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   290,     0,     0,     0,     0,
       0,     0,     0,     0,   426,     0,   429,     0,   432,     0,
     435,     0,   327,   328,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   308,   310,     0,
       0,     0,     0,     0,     0,     0,   280,   380,   374,   376,
     378,   375,   377,   372,   373,   279,     0,     0,   352,   354,
     356,   353,   355,   350,   351,   370,   367,   366,   368,   369,
     495,   496,   536,    16,   582,   580,     0,   581,   577,   579,
     576,     0,     0,   497,   497,     0,   497,   497,     0,     0,
     552,   556,   569,   567,   568,   565,   564,   566,   563,   584,
       9,     0,     0,     0,     0,     0,   624,    53,    54,     0,
       0,     0,   631,   633,     0,   658,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   614,   621,   622,     0,     0,
       0,   268,   267,   271,     0,     0,   383,    58,    76,     0,
      89,    80,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   120,   164,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   497,     0,     0,     0,
     238,   239,   240,   241,   242,   243,     0,     0,    16,     0,
       0,     0,   510,   511,   505,   447,   339,     0,     0,   438,
       0,     0,     0,   448,     0,   449,     0,   442,     0,     0,
       0,   360,   361,     0,     0,     0,     0,     0,     0,     0,
     481,     0,     0,     0,     0,   472,     0,     0,     0,   323,
       0,     0,     0,     0,     0,   384,   385,   386,   387,   388,
       0,   389,   391,     0,   392,   394,   395,   357,   401,   402,
     396,   398,   399,   400,   397,     0,   404,   409,     0,     0,
       0,   408,     0,     0,   288,     0,   285,   291,   292,   410,
     337,     0,   411,   338,   293,   294,   424,   427,   430,   433,
     297,   295,   296,     0,     0,     0,     0,     0,   301,   417,
     302,   423,   422,     0,   311,   418,   303,   419,   304,   421,
       0,   305,     0,     0,     0,     0,     0,   332,     0,     0,
     334,     0,   454,   342,   348,   346,     0,     9,   578,   675,
      42,   677,    44,     0,     0,   517,     0,     0,   523,   501,
     553,   559,    16,   596,   597,   595,     0,     0,     0,   664,
     662,     0,   629,   627,   628,     0,     0,     0,     0,     0,
       0,   609,   611,   656,   606,   491,   493,   497,   497,     0,
       0,   616,   618,    71,     0,     0,     0,     0,     0,    97,
     137,     0,    77,     0,     0,     0,     0,   108,     0,     0,
       0,     0,     0,     0,   105,     0,     0,     0,     0,     0,
       0,     0,     0,   133,     0,   135,     0,   140,   141,     0,
       0,   145,   144,     0,     0,     0,     0,     0,   153,     0,
       0,     0,   160,     0,     0,     0,     0,     0,   167,   166,
     168,     0,     0,     0,     0,     0,   175,     0,     0,     0,
     179,     0,   181,   182,   183,     0,   187,   189,   188,     0,
     192,   195,   196,   200,   201,   198,     0,     0,     0,     0,
     206,     0,   208,     0,   212,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   226,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,    11,    87,     0,
      91,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     456,   381,   382,     0,     0,     0,     0,   457,   478,     0,
     475,   318,   319,   320,     0,   474,   324,     0,     0,     0,
       0,   459,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   574,   573,
     572,     0,     0,   520,   521,   526,   527,     0,     0,     0,
     585,     0,     0,     0,     0,     0,   625,     0,     0,     0,
     645,   632,   634,   635,   497,   497,   607,     0,     0,    59,
      61,     0,   269,   270,   266,   272,     0,     0,    90,    83,
      84,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   119,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   154,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     207,     0,     0,     0,     0,   213,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   227,   121,   126,   274,     0,
       0,     0,     0,   251,   252,     0,   528,   436,   437,   439,
     440,   441,   450,   451,     0,   452,   362,   363,   335,     0,
       0,     0,     0,     0,     0,     0,   314,   390,   393,   403,
     281,   282,     0,   284,   406,   407,     0,   286,   412,   298,
       0,     0,     0,   413,     0,   415,   330,   306,     0,     0,
     341,     0,   444,   331,     0,   446,   333,   358,     0,   676,
     678,   557,   560,   551,   600,   666,     0,   665,     0,     0,
       0,     0,     0,     0,   657,     0,     0,     0,     0,   492,
     494,    72,     0,    98,     0,     0,     0,   104,     0,   109,
     112,     0,   107,   110,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   150,     0,
     151,     0,     0,     0,     0,   155,     0,   161,   162,     0,
     170,     0,   172,     0,     0,     0,     0,   180,     0,     0,
       0,   194,   197,     0,     0,     0,     0,     0,     0,     0,
       0,   216,     0,     0,     0,     0,     0,     0,     0,   228,
       0,     0,     0,     0,     0,    88,   531,   532,     0,   529,
       0,     0,   479,     0,   321,   458,   329,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   546,    16,
     253,     0,   598,   670,     0,   667,     0,     0,     0,   637,
       0,   647,     0,     0,   636,   610,   612,   608,     0,     0,
     136,    82,   101,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     176,   177,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   215,     0,     0,     0,     0,     0,     0,
     261,   262,     0,   260,   250,     0,     0,     0,   506,   453,
       0,     0,   315,   283,   287,   299,   300,   414,   416,   420,
     340,   443,   445,     0,   537,   558,     9,   604,    16,   586,
       0,     0,     0,   630,   649,     0,   657,   639,     0,   657,
       0,   646,    95,    99,   116,     0,     0,   113,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   158,     0,     0,   156,     0,     0,     0,   173,     0,
       0,     0,     0,   193,     0,     0,     0,     0,     0,     0,
     214,   217,     0,   219,     0,     0,     0,     0,   225,     0,
     533,   534,   530,    16,     0,   480,   547,    16,   605,   601,
     599,     0,     0,     0,     0,   657,     0,     0,   657,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   131,   132,
     134,     0,     0,   143,   138,     0,     0,     0,     0,     0,
     165,     0,     0,   174,   178,   186,   191,     0,     0,     0,
       0,   211,     0,   218,     0,     0,     0,   259,     9,   336,
     538,    16,   593,   590,   591,   592,   588,   589,   587,     0,
     671,     0,   668,     0,     0,   638,     0,     0,   648,     0,
     115,   106,     0,   117,   111,   230,     0,   147,   152,     0,
       0,     0,   163,     0,     0,   210,   205,     0,     0,   220,
       0,   223,     0,   509,   508,   507,     0,   602,     0,     0,
     650,     0,   651,   640,     0,   641,     0,   139,     0,   157,
       0,   169,   171,     0,   203,     0,   221,   541,   543,   544,
     545,   540,   542,   548,   600,   672,   669,     0,   657,     0,
     657,   114,     0,     0,     0,   222,   549,   539,   603,   653,
       0,   643,     0,   148,   159,     0,   657,   652,   657,   642,
       0,   204,     0,     0,   149,   654,   644
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
   -1685, -1685, -1685,  -272, -1685, -1685,  2017,   843, -1685, -1685,
   -1685, -1685, -1685, -1685, -1685,  1979,   526, -1685, -1685,  -399,
      -3, -1685,  1980,  1793, -1685, -1685,  1531,  -499,  3153, -1685,
    1337,   -37,   -14, -1685,    11,    18,   185, -1685, -1685,  1008,
    2033, -1685, -1685, -1685, -1685, -1685, -1685, -1685,  1021, -1685,
    1012, -1685,   140, -1685, -1685, -1685, -1685, -1685, -1685, -1685,
   -1685, -1685, -1685, -1685,   496, -1685, -1685, -1685, -1685, -1685,
   -1685, -1685, -1685, -1685, -1685, -1685, -1685, -1685, -1685, -1685,
   -1685, -1685, -1685, -1685, -1685, -1685, -1685, -1685, -1685,   -76,
   -1685, -1685, -1685, -1180, -1685, -1685, -1685,  1353, -1685, -1685,
     706,  1338, -1685, -1685, -1685, -1685, -1685, -1685, -1685, -1685,
   -1685, -1685, -1685, -1685, -1685, -1684, -1685,   -11, -1685, -1685
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
       0,     6,   108,   109,   482,  1188,   110,   111,   286,   287,
    1021,  1022,   303,   713,   112,   113,   716,   114,   115,   833,
     253,   254,   116,   341,   997,   996,   865,   866,   342,   256,
     321,   257,   281,   308,   258,   259,   289,   290,   666,   667,
     119,   849,  1481,  1993,  2095,  1194,   120,   658,   659,   662,
     663,  1808,  1809,   121,   276,  1316,  1997,  2096,  2123,  1924,
    2137,   122,   295,  1031,   670,  1331,  1829,  1549,  1830,   123,
     296,  1038,   124,   277,  1013,  1540,   125,   278,  1020,   126,
     672,  1332,  1714,  2001,  2058,   127,   673,  1335,  1929,  1832,
    2051,  2124,  1999,  1353,  1728,  1354,   316,   317,   323,   682,
    1046,   687,  1348,  1349,  1725,  1936,  2008,  2130,  2148,  1724,
    1939,  2005,  2128,  2146,   688,  1056,   302,   330,  1320,  1322
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
     266,   282,   283,   322,   868,   677,   651,  1052,   678,   642,
    1053,   298,   117,   299,   300,   268,   272,   714,   288,   118,
     714,   292,   269,   293,   671,   636,   683,   324,   684,   685,
     304,   274,   334,   335,   310,   312,   360,   128,   406,   328,
    1843,   131,   132,   133,   318,   467,     7,     8,   714,   635,
     636,   357,   358,   359,   128,   703,  2093,    20,   131,   132,
     133,  1066,    25,  1306,   268,  1307,   507,   403,   404,   405,
    1538,   269,  1708,   834,   835,  2094,   618,   619,   620,   621,
     622,   623,   624,   451,   453,   455,     7,     8,   407,   462,
     464,   465,   466,   477,  1923,  1309,   271,  1310,  1539,   627,
     628,   476,   478,   479,   480,   353,   629,   630,   631,   632,
     633,   634,   635,   636,   618,   619,   620,   621,   622,   623,
     624,   510,   508,   627,   628,   294,   468,   654,   655,   456,
     629,   630,   631,   632,   633,   634,   635,   636,   633,   634,
     635,   636,    53,   469,   627,   628,   632,   633,   634,   635,
     636,   629,   630,   631,   632,   633,   634,   635,   636,   618,
     619,   620,   621,   622,   623,   624,   511,   536,  1561,  1562,
     627,   628,   470,   634,   635,   636,   471,   629,   630,   631,
     632,   633,   634,   635,   636,   472,   517,   518,   520,   521,
     523,   524,   618,   619,   620,   621,   622,   623,   624,   306,
     307,   618,   619,   620,   621,   622,   623,   624,   291,   512,
     980,   534,   982,   473,   273,   583,   639,   640,   618,   619,
     620,   621,   622,   623,   624,   625,   483,   484,   301,   275,
     766,   519,   625,   522,   457,   525,   526,   527,   485,   637,
     638,   639,   640,   686,    99,   100,   101,   474,   625,   616,
     458,   625,  2007,   767,   513,  2010,   535,   279,   986,  1701,
     280,  1702,   641,   475,   618,   619,   620,   621,   622,   623,
     624,   647,   625,   625,   679,   481,  1054,   715,   839,   486,
     715,   528,   697,   698,    99,   100,   101,   664,   625,   117,
     625,   625,   668,  1271,   488,  1272,   118,  1181,  1220,   680,
     319,   320,   637,   638,   639,   640,   625,   117,   715,   636,
     487,   625,   625,  1229,   118,   625,   273,   319,   320,  1257,
    1293,  2063,  1294,   701,  2066,   275,   637,   638,   639,   640,
     637,   638,   639,   640,   707,   708,   709,   710,   625,   637,
     638,   639,   640,   717,   531,  1261,   625,   637,   638,   639,
     640,  1300,   625,  1301,   506,   625,   625,   768,   724,   725,
     726,  1204,  1269,  1205,   637,   638,   639,   640,   489,   735,
     736,   514,   625,   637,   638,   639,   640,  1338,   744,  1339,
     746,   490,   748,   749,   491,   751,   752,   753,   754,   625,
     492,   757,   758,   759,   494,   761,   986,   763,   625,   765,
    1704,  1040,  1705,   769,   770,   771,   772,   773,  1907,   775,
    1908,   777,   515,   779,   495,   625,   496,   783,   784,   785,
     786,   787,  1264,   789,   790,   791,   792,   497,   794,   795,
     796,   797,   798,   799,   800,   625,   802,   803,   804,   806,
     807,   808,  1274,   810,  2140,   812,  2142,   814,   498,   816,
     499,   818,   502,   820,   821,   822,   823,   824,   646,   348,
     648,   625,  2152,   625,  2153,   503,   625,   625,  1291,   516,
    1275,  1559,   838,  1560,  1276,   618,   619,   620,   621,   622,
     623,   624,   314,   315,   848,   625,   625,   860,   861,   349,
     350,   351,  1277,  1278,   504,   859,   352,   862,   637,   638,
     639,   640,   505,   871,   872,   529,   874,   875,   876,   877,
     878,   879,   880,   881,   882,   883,   884,   885,   886,   887,
     888,   889,   890,   891,   893,   894,   895,   896,   625,   509,
     898,  1045,   625,   815,   625,   903,   904,  1664,   530,  1665,
     915,  1279,   625,   627,   628,  1844,   532,  1686,  1847,  1687,
     629,   630,   631,   632,   633,   634,   635,   636,   926,   927,
     928,   929,   930,   533,   625,   933,   656,   657,   938,  1692,
     940,  1693,   942,   943,   945,   947,   949,   951,   952,   953,
     538,   954,   955,   956,   966,   958,   959,   960,   961,   962,
     963,   964,   965,   967,   500,   501,   970,   625,   972,   973,
     974,   975,   976,   625,  1280,   979,   625,   981,   817,   983,
     984,   985,   539,  1281,   540,   988,   989,   990,   991,   992,
     993,   994,   995,   626,   618,   619,   620,   621,   622,   623,
     624,   618,   619,   620,   621,   622,   623,   624,   625,   625,
    -583,   625,   627,   628,  1694,  1282,  1695,   519,  1288,   629,
     630,   631,   632,   633,   634,   635,   636,   627,   628,   652,
     653,   541,   322,  1941,   629,   630,   631,   632,   633,   634,
     635,   636,   625,  1043,   850,   851,   542,  1605,   660,   661,
    1998,   625,   336,   337,   117,   625,  1719,   625,   986,   338,
    2059,   118,  2060,   581,  1289,   625,   339,   627,   628,   582,
    2101,  1072,  2102,   543,   629,   630,   631,   632,   633,   634,
     635,   636,   340,   544,   630,  1080,   632,   633,   634,   635,
     636,   625,   545,   627,   628,  1014,   546,  1015,  1290,  1016,
     629,   630,   631,   632,   633,   634,   635,   636,   625,   863,
     864,  1317,  1103,   625,  1105,  1297,   637,   638,   639,   640,
    1299,   625,  1017,  1112,   547,  1018,  1047,  1048,  1312,   625,
    1019,  1120,   627,   628,  1123,  1124,  1313,  1059,  1060,   629,
     630,   631,   632,   633,   634,   635,   636,   627,   628,  1069,
    1070,   548,   968,   969,   629,   630,   631,   632,   633,   634,
     635,   636,   625,   549,   625,   550,   625,   625,   625,  1506,
     625,  1662,  1155,  1689,  1696,  1703,  1532,  1706,  1161,  1534,
    1163,   625,  1165,   625,  1167,   625,  1169,   643,  1707,   522,
    1717,   625,  1815,  1174,  1175,   625,  1626,  2065,   625,   551,
    2068,   625,  1816,  1636,   625,   625,  1182,  1184,  1841,   625,
     525,  1909,  1914,   552,   819,   637,   638,   639,   640,   618,
     619,   620,   621,   622,   623,   624,   553,   625,   627,   628,
     637,   638,   639,   640,  1915,   629,   630,   631,   632,   633,
     634,   635,   636,   625,  1057,  1058,   554,   625,   826,  1063,
    1064,   625,   827,  2100,   722,   723,  2103,   128,  1916,  1225,
     727,   131,   132,   133,  1228,   555,  1230,  1231,  1232,  1233,
     637,   638,   639,   640,   556,   742,   743,   625,   625,   637,
     638,   639,   640,   750,  1919,  1921,   625,   557,   755,   558,
    1032,   841,  1033,   760,  1034,   762,   637,   638,   639,   640,
     559,   625,  1240,   625,  1241,   625,   560,   774,  1922,   776,
    1933,   778,  2125,   780,   781,   782,   625,  1035,   561,   625,
    1036,   788,   625,  2139,   842,  1037,   793,   901,   625,   562,
    2147,   563,  2149,  1075,   801,   637,   638,   639,   640,   625,
     625,   809,  2155,  2156,  1079,  1085,  1192,  1193,  1333,  1334,
     637,   638,   639,   640,   627,   628,  1243,   644,  1244,  1351,
    1352,   629,   630,   631,   632,   633,   634,   635,   636,   564,
     618,   619,   620,   621,   622,   623,   624,  1319,  1321,   565,
     625,   566,   625,   567,  2052,  1094,  2053,  1102,  2054,  1547,
    1548,   568,   625,   625,   117,   627,   664,  1104,  1106,  1806,
    1807,   118,   629,   630,   631,   632,   633,   634,   635,   636,
     569,  2055,  1342,   570,  2056,  1343,   625,   571,  1347,  2057,
     572,  1884,   618,   619,   620,   621,   622,   623,   624,   573,
    1550,   637,   638,   639,   640,   574,  2117,  1265,  2118,  1266,
    2119,   575,  1369,   625,   625,   625,  1370,   576,  1108,  1109,
    1110,   625,  1375,   577,  1377,   625,  1113,   625,  1381,   625,
    1114,  1384,  1115,  2120,  1117,   625,  2121,   625,   578,   625,
    1119,  2122,  1121,  1397,  1125,  1400,  1401,  1402,   625,   579,
    1405,  1406,  1407,  1126,  1410,   625,   625,   580,  1414,   625,
    1127,  1128,  1416,  1417,  1129,  1419,   625,   625,  1422,   625,
    1424,  1131,  1133,   625,  1135,   528,  1430,  1432,  1139,   649,
    1436,  1833,  1834,   625,  1440,  1441,  1443,  1444,  1140,   535,
    1447,  1934,  1935,   625,  1451,   625,   584,  1454,  1141,   625,
    1143,  1458,   585,  1461,  1144,  1463,   586,  1465,  1466,  1467,
     625,   627,   628,   587,   588,  1145,   625,   589,   629,   630,
     631,   632,   633,   634,   635,   636,   625,   637,   638,   639,
     640,  1147,   675,  1651,   691,  1652,   590,   625,   591,   117,
     592,  1487,  1894,  1489,   593,  1490,   118,   594,  1323,  1324,
     595,  1326,  1327,   596,  1497,  1498,   625,   625,  1500,   597,
     625,  1148,  1149,   696,  1505,  1150,   832,   598,   637,   638,
     639,   640,  1074,   630,   631,   632,   633,   634,   635,   636,
     625,   625,   599,   625,   600,  1151,  1153,  1082,  1154,   625,
     601,   625,   602,   625,  2044,  1088,  1156,  1090,  1157,  1092,
    1093,   603,  1520,   625,   625,  1097,  1098,   604,  1158,  1160,
     625,   625,   625,   625,   625,  1162,  1164,  1166,  1168,  1170,
    1522,  1523,  1524,  1525,  1526,   627,   628,   605,   606,   607,
    1527,   608,   629,   630,   631,   632,   633,   634,   635,   636,
     625,   609,   625,  1533,   610,  1171,  1535,  1172,  1536,   627,
     628,     1,     2,     3,     4,     5,   629,   630,   631,   632,
     633,   634,   635,   636,   625,   625,   625,   625,   625,  1208,
    1217,  1218,  1221,  1222,   625,  1553,   625,   625,  1555,  1223,
     625,  1224,  1226,   117,   625,  1227,   625,   625,   611,  1234,
     118,  1258,  1259,  1572,  1573,   625,   612,   625,   613,   614,
    1260,  1471,  1284,  1574,  1575,   625,   674,   676,  1578,   689,
    1285,  1190,  1191,  1582,   637,   638,   639,   640,   625,   625,
    1682,   625,  1683,  1286,  1287,   625,  1302,   625,  1595,  1596,
    1303,  1597,  1304,  1598,   625,  1215,  1599,   625,   625,  1305,
    1601,  1602,  1308,  1311,   625,   690,  1606,   843,  1608,  1366,
    1609,   625,  1611,   694,   625,   695,  1371,   699,  1614,  1394,
    1616,   704,  1618,   705,  1619,  1620,  1621,   718,   637,   638,
     639,   640,  1623,   625,   625,   625,  1624,   625,  1396,  1404,
    1413,   625,  1449,  1627,   625,   745,  1455,   747,   625,  1457,
    1632,   625,  1633,  1460,  1635,   625,  1462,  1638,   625,  1640,
    1464,  1642,   756,  1469,   764,  1645,  1646,  1647,   627,   628,
     811,   813,  1653,  1654,   840,   629,   630,   631,   632,   633,
     634,   635,   636,   897,   899,   900,   902,   625,   637,   638,
     639,   640,  1470,   625,   625,   625,   987,   625,  1507,  1508,
    1509,   636,  1510,   625,  1673,  1674,  1675,  1676,  1577,   977,
    1012,   625,   637,   638,   639,   640,  1581,   625,  1030,   978,
    1180,   625,  1586,   627,   628,  1010,  1600,  1709,  1710,  1011,
     629,   630,   631,   632,   633,   634,   635,   636,  1023,  1024,
     625,   625,  1567,  1568,   668,  1603,  1604,  1025,  1028,   365,
     366,   367,   368,   369,   625,   625,  1722,  1925,  1926,  1607,
    1610,   625,   625,   370,  1026,  1027,  1612,  1613,  1731,   371,
     372,  1029,  1039,  1732,  1733,   373,   374,   375,   376,   377,
    1739,  1740,   625,  1742,  1743,   625,  1042,  1615,   625,   625,
    1617,  1750,   625,  1625,  1628,  1050,   625,  1631,   625,  1049,
    1758,  1639,   625,  1641,  1762,  1051,   625,  1643,   625,   625,
    1767,  1644,  1770,  1670,  1690,   625,   625,  1055,  1087,  1777,
    1691,  1735,  1780,  1782,   625,   625,   378,   625,  1089,  1738,
    1751,  1091,  1752,  1790,  1791,  1095,  1793,   625,  1796,   625,
    1798,  1799,  1753,   625,  1754,   625,   625,   625,  1756,   625,
    1757,  1761,  1763,   625,  1764,   625,  2000,   625,  1769,   625,
    1771,  1810,  1773,  1096,  1774,   625,  1176,  1812,  1813,  1177,
    1775,   637,   638,   639,   640,   625,   625,   625,  1178,  1199,
    1776,  1778,  1779,  1819,   625,   625,   625,  1820,  1821,  1783,
    1787,  1788,  1179,  1189,   625,  1824,   627,   628,  1826,  1792,
    1195,  1827,  1196,   629,   630,   631,   632,   633,   634,   635,
     636,  1203,   625,   625,   625,   625,  1838,  1795,  1797,  1804,
    1817,  2048,  1206,  1207,  1209,  2050,   637,   638,   639,   640,
     627,   628,  1850,  1851,  1235,  1852,  1210,   629,   630,   631,
     632,   633,   634,   635,   636,  1211,  1212,   625,  1861,  1726,
    1727,  1864,  1848,  1213,  1867,  1214,   625,   625,  1869,   625,
    1871,  1860,  1870,  1330,  1892,   625,  1875,  1247,  1876,   625,
    1897,  1292,  1880,  1881,  1899,   625,  1883,   625,   625,  2097,
    1911,   625,  1952,  1955,  1364,  1890,  1958,  1295,   625,  1893,
    1296,   625,  1896,  1960,  1898,   255,  1962,  1900,  1901,  1355,
    1903,   629,   630,   631,   632,   633,   634,   635,   636,  1346,
     285,   625,   625,   625,  1912,   625,  1966,  1967,  1972,   625,
    1979,  1356,   625,   297,  1984,  1361,   305,  1987,   625,   309,
     311,   313,  1357,  2017,   625,   329,   329,   329,   625,  2042,
     117,   117,  1358,  2076,   354,  1942,   625,   118,   118,   625,
    1944,  2080,  1362,  1947,  2088,   627,   628,  1951,  1365,  1376,
    1391,  1392,   629,   630,   631,   632,   633,   634,   635,   636,
     625,   625,   625,  1399,  1403,  2092,  2115,  2150,  1409,   864,
    1411,  1421,  1423,  1425,   461,  1427,  1428,  1429,  1435,  1981,
    1439,  1982,  1983,  1446,  1985,  1453,  1988,   329,  1491,   637,
     638,   639,   640,  1492,  1541,  1543,  1585,  1236,  1995,  1588,
     627,   628,  1542,  1544,  1592,  1545,  1546,   629,   630,   631,
     632,   633,   634,   635,   636,  1554,  1564,  2002,  1565,  1566,
    1576,  1583,   493,   637,   638,   639,   640,  1587,  1593,   117,
    1712,  1237,  1648,  1656,  1713,  1663,   118,  1668,    -9,  2018,
    2019,  2020,  2021,  1718,  2023,  2024,  1723,  1729,  1730,  2027,
    1800,  1801,  1803,  2030,  1831,  1836,  1842,  2033,  2034,  2035,
    1845,  2036,  1846,  1853,  1928,  2040,  2041,  1905,  1906,  1930,
    1931,  2043,   627,   628,  2046,  1989,  2047,  1938,  1990,   629,
     630,   631,   632,   633,   634,   635,   636,   637,   638,   639,
     640,  1991,  -561,  2064,   117,  1655,  2006,  2009,   117,  2070,
    2071,   118,  2073,  2074,  2075,   118,   627,   628,  2012,  2015,
    2136,   267,  1669,   629,   630,   631,   632,   633,   634,   635,
     636,  1477,   355,   356,   867,  2086,  1067,  1329,   270,  2089,
    1328,  2090,  2091,  1711,   615,   617,  1325,  1992,  2138,  1065,
    1556,  1077,     0,     0,     0,     0,  2098,     0,   637,   638,
     639,   640,   117,     0,     0,   645,  1238,     0,     0,   118,
     650,     0,     0,  2107,     0,     0,     0,  2109,     0,     0,
    2111,  2112,     0,   665,     0,  2114,     0,     0,   669,  2116,
       0,     0,     0,     0,     0,   681,     0,     0,  2127,     0,
       0,     0,     0,  2131,     0,     0,     0,     0,     0,     0,
       0,     0,  2135,   637,   638,   639,   640,     0,   700,     0,
     702,  1239,     0,     0,     0,     0,     0,     0,     0,  2143,
    2144,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,  2151,     0,     0,     0,     0,  2154,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   627,   628,     0,     0,     0,
       0,   741,   629,   630,   631,   632,   633,   634,   635,   636,
       0,     0,     0,     0,     0,   637,   638,   639,   640,     0,
       0,   627,   628,  1242,     0,     0,     0,     0,   629,   630,
     631,   632,   633,   634,   635,   636,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   637,
     638,   639,   640,     0,     0,     0,     0,  1245,     0,     0,
       0,   627,   628,     0,     0,     0,     0,     0,   629,   630,
     631,   632,   633,   634,   635,   636,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     828,   829,   830,   831,     0,     0,     0,   837,     0,     0,
    1854,     0,     0,     0,  1858,     0,     0,     0,     0,   847,
       0,     0,     0,     0,   852,   853,     0,   854,   855,   856,
     857,   329,   329,     0,     0,     0,     0,     0,   870,     0,
       0,   873,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   627,   628,     0,     0,     0,     0,
       0,   629,   630,   631,   632,   633,   634,   635,   636,     0,
       0,     0,     0,     0,   905,   906,   907,   908,   909,   910,
     911,   912,   913,   914,   329,   916,   917,   918,   919,   920,
     921,   922,   923,   925,     0,     0,     0,     0,     0,   931,
     932,   934,   936,   937,     0,   939,     0,   941,   637,   638,
     639,   640,     0,     0,     0,     0,  1246,     0,     0,     0,
     957,     0,     0,     0,     0,     0,     0,     0,   329,     0,
       0,     0,     0,   971,   637,   638,   639,   640,     0,     0,
       0,     0,  1248,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   998,   999,  1000,  1001,  1002,  1003,  1004,  1005,
    1006,  1007,  1008,  1009,   637,   638,   639,   640,     0,     0,
       0,     0,  1249,     0,     0,     0,     0,     0,     0,     0,
       0,   627,   628,     0,     0,     0,     0,     0,   629,   630,
     631,   632,   633,   634,   635,   636,     0,  1041,     0,     0,
       0,     0,  1044,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,  1061,  1062,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,  1073,     0,
       0,     0,     0,     0,  1076,   128,   129,   130,     0,   131,
     132,   133,   134,     0,     0,  1083,  1084,   637,   638,   639,
     640,     0,     0,     0,     0,  1250,     0,     0,     0,     0,
       0,     0,   135,   136,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,  1122,
       0,     0,     0,     0,     0,   137,   138,   139,   140,   141,
     142,   143,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   144,     0,     0,   145,     0,     0,     0,
       0,   331,     0,     0,     0,     0,     0,     0,     0,   332,
       0,     0,     0,   147,   148,     0,     0,   149,     0,   150,
       0,     0,   333,     0,     0,     0,   151,   152,  1173,     0,
       0,     0,     0,     0,   153,     0,     0,     0,   154,   155,
       0,     0,  1183,  1185,  1186,  1187,     0,     0,   156,     0,
     157,   158,     0,     0,     0,     0,   159,   160,     0,     0,
     161,   162,   163,   164,   637,   638,   639,   640,     0,     0,
     165,     0,  1251,   166,     0,     0,   167,   168,   169,     0,
       0,     0,   170,   171,     0,     0,     0,   172,   173,   174,
       0,     0,   175,   176,   177,   178,   179,   180,   181,   182,
     183,   184,   185,   186,   187,   188,   189,   190,   191,   192,
     193,   194,   195,   196,   197,   198,   199,   200,   201,   202,
     203,   204,   205,   206,   207,   208,   209,   210,   211,   212,
     213,   214,   215,   216,   217,   218,   219,   220,   221,   222,
     223,   224,   225,   226,   227,   228,   229,   230,   231,   232,
       0,   233,   234,   235,   236,     0,   237,   238,     0,   239,
     240,   241,     0,   242,   243,   244,   245,   246,   247,   248,
       0,     0,     0,     0,     0,   249,   250,     0,   251,     0,
       0,     0,   627,   628,     0,   252,     0,   327,     0,   629,
     630,   631,   632,   633,   634,   635,   636,     0,     0,  1314,
    1315,     0,     0,   627,   628,     0,     0,     0,     0,     0,
     629,   630,   631,   632,   633,   634,   635,   636,     0,  1318,
       0,     0,     0,     0,     0,     0,     0,   627,   628,     0,
       0,     0,   665,     0,   629,   630,   631,   632,   633,   634,
     635,   636,     0,     0,     0,  1337,     0,     0,     0,     0,
       0,  1344,  1345,     0,     0,     0,     0,  1350,     0,     0,
       0,     0,     0,     0,     0,   627,   628,     0,     0,     0,
       0,  1363,   629,   630,   631,   632,   633,   634,   635,   636,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,  1379,     0,     0,     0,     0,  1385,  1386,  1387,
       0,     0,  1390,     0,     0,  1393,     0,  1395,     0,  1398,
       0,     0,     0,     0,     0,     0,     0,     0,  1408,     0,
       0,     0,  1412,     0,     0,     0,     0,     0,     0,     0,
    1418,     0,  1420,     0,     0,     0,     0,     0,  1426,     0,
       0,     0,  1431,  1433,  1434,     0,     0,  1437,  1438,     0,
       0,  1442,     0,     0,  1445,     0,     0,  1448,     0,  1450,
       0,  1452,     0,     0,     0,  1456,     0,  1459,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
    1472,  1473,  1474,     0,     0,   637,   638,   639,   640,     0,
       0,     0,  1478,  1252,     0,     0,     0,     0,     0,     0,
    1482,  1483,     0,  1484,  1485,  1486,   637,   638,   639,   640,
       0,     0,     0,     0,  1253,     0,  1493,  1494,     0,  1496,
       0,     0,  1499,     0,     0,  1501,  1502,  1503,     0,  1504,
     637,   638,   639,   640,     0,     0,     0,  1511,  1254,     0,
       0,     0,     0,  1512,     0,     0,  1513,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,  1514,     0,
       0,  1515,  1516,  1517,     0,  1518,  1519,     0,   637,   638,
     639,   640,   627,   628,  1521,     0,  1256,     0,     0,   629,
     630,   631,   632,   633,   634,   635,   636,   627,   628,     0,
       0,     0,     0,     0,   629,   630,   631,   632,   633,   634,
     635,   636,     0,  1528,     0,  1529,  1530,  1531,     0,     0,
       0,     0,     0,   627,   628,     0,     0,     0,     0,  1537,
     629,   630,   631,   632,   633,   634,   635,   636,     0,     0,
       0,     0,     0,   627,   628,     0,     0,     0,     0,  1551,
     629,   630,   631,   632,   633,   634,   635,   636,     0,  1558,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,  1569,  1570,     0,     0,     0,   329,   329,     0,
       0,   627,   628,     0,     0,     0,  1579,  1580,   629,   630,
     631,   632,   633,   634,   635,   636,     0,     0,     0,     0,
       0,     0,     0,     0,   627,   628,     0,     0,     0,     0,
       0,   629,   630,   631,   632,   633,   634,   635,   636,     0,
     345,   347,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   364,     0,   379,   380,   382,   384,   387,   392,   393,
     397,   399,   401,     0,     0,     0,     0,   411,   413,   415,
     417,   418,   419,   425,   430,   438,   445,   447,   449,     0,
       0,     0,  1630,   627,   628,     0,     0,     0,     0,     0,
     629,   630,   631,   632,   633,   634,   635,   636,     0,     0,
       0,     0,     0,     0,     0,   637,   638,   639,   640,     0,
       0,     0,     0,  1267,     0,     0,     0,     0,     0,     0,
     637,   638,   639,   640,     0,     0,     0,     0,  1268,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   637,   638,   639,   640,
       0,     0,     0,     0,  1270,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   537,     0,   637,   638,   639,   640,
       0,     0,     0,     0,  1273,     0,     0,     0,     0,     0,
     669,     0,     0,     0,     0,  1716,     0,   627,   628,     0,
    1720,     0,     0,     0,   629,   630,   631,   632,   633,   634,
     635,   636,     0,     0,   637,   638,   639,   640,     0,     0,
    1734,     0,  1298,     0,  1737,     0,     0,     0,     0,     0,
       0,     0,  1745,  1746,  1747,     0,  1749,   637,   638,   639,
     640,     0,     0,  1755,     0,  1340,     0,  1759,  1760,     0,
       0,     0,     0,  1765,     0,  1766,  1768,     0,     0,     0,
    1772,     0,     0,     0,     0,     0,     0,     0,  1781,     0,
       0,  1784,  1785,     0,  1786,     0,     0,  1789,   627,   628,
       0,     0,  1794,     0,     0,   629,   630,   631,   632,   633,
     634,   635,   636,     0,  1802,     0,   637,   638,   639,   640,
       0,     0,     0,     0,  1563,     0,     0,     0,     0,     0,
       0,     0,  1811,     0,     0,  1814,     0,     0,     0,   627,
     628,     0,     0,     0,     0,  1818,   629,   630,   631,   632,
     633,   634,   635,   636,     0,  1822,     0,  1823,     0,   706,
       0,     0,  1825,     0,     0,     0,   712,     0,     0,     0,
       0,  1828,     0,   719,   721,     0,     0,     0,     0,     0,
       0,  1837,     0,     0,  1840,     0,     0,     0,   728,   729,
     730,   731,   732,   733,   734,   627,   628,   737,   738,   739,
     740,     0,   629,   630,   631,   632,   633,   634,   635,   636,
       0,     0,     0,     0,     0,  1862,  1863,     0,     0,  1866,
     637,   638,   639,   640,     0,     0,     0,  1872,  1649,     0,
       0,     0,     0,     0,     0,     0,  1878,  1879,     0,     0,
       0,  1882,     0,     0,   627,   628,  1885,     0,     0,     0,
    1889,   629,   630,   631,   632,   633,   634,   635,   636,     0,
       0,     0,   627,   628,     0,     0,     0,  1904,     0,   629,
     630,   631,   632,   633,   634,   635,   636,     0,   627,   628,
       0,     0,     0,     0,     0,   629,   630,   631,   632,   633,
     634,   635,   636,     0,  1927,     0,     0,     0,     0,     0,
       0,   637,   638,   639,   640,  1940,   844,   845,   846,  1650,
       0,     0,  1943,     0,     0,     0,     0,     0,  1946,     0,
    1948,     0,  1950,     0,     0,     0,     0,   869,  1956,     0,
       0,  1959,     0,  1961,     0,     0,  1964,  1965,     0,     0,
    1968,     0,   637,   638,   639,   640,     0,  1973,   692,  1975,
    1976,  1977,     0,     0,  1980,     0,     0,   627,   628,     0,
    1986,     0,     0,     0,   629,   630,   631,   632,   633,   634,
     635,   636,     0,  1994,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,  1996,     0,     0,     0,
       0,     0,     0,     0,  2003,  2004,     0,     0,   637,   638,
     639,   640,     0,     0,     0,     0,  1657,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,  2026,     0,     0,  2028,     0,     0,     0,
    2031,     0,  2032,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   637,   638,   639,
     640,     0,     0,     0,     0,  1658,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   637,   638,   639,   640,     0,
       0,     0,  2067,  1659,  2069,     0,     0,  2072,     0,     0,
       0,   637,   638,   639,   640,  2077,     0,     0,  2078,  1660,
       0,     0,  2082,     0,     0,     0,     0,     0,     0,     0,
    2085,     0,  2087,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,  2099,     0,     0,     0,     0,   128,
     129,   130,     0,   131,   132,   133,   134,     0,     0,  1078,
       0,     0,  2108,  1081,  2110,     0,     0,     0,     0,     0,
    1086,     0,     0,     0,     0,     0,   135,   136,     0,     0,
     637,   638,   639,   640,     0,  1100,  1101,  2129,  1661,     0,
       0,     0,     0,  1107,     0,     0,  2134,     0,  1111,     0,
       0,     0,     0,  1116,     0,  1118,     0,     0,     0,   137,
     138,   139,   140,   141,   142,   143,     0,  1130,     0,  1132,
       0,  1134,     0,  1136,  1137,  1138,     0,   144,     0,     0,
     145,  1142,     0,     0,     0,   325,  1146,     0,     0,     0,
       0,     0,     0,   326,  1152,     0,     0,   147,   148,     0,
       0,   149,  1159,   150,     0,     0,     0,     0,     0,     0,
     151,   152,     0,     0,     0,     0,     0,     0,   153,     0,
       0,     0,   154,   155,     0,     0,     0,     0,     0,     0,
       0,     0,   156,     0,   157,   158,     0,     0,     0,     0,
     159,   160,     0,     0,   161,   162,   163,   164,     0,     0,
       0,     0,     0,     0,   165,     0,     0,   166,     0,     0,
     167,   168,   169,     0,     0,     0,   170,   171,     0,     0,
       0,   172,   173,   174,     0,     0,   175,   176,   177,   178,
     179,   180,   181,   182,   183,   184,   185,   186,   187,   188,
     189,   190,   191,   192,   193,   194,   195,   196,   197,   198,
     199,   200,   201,   202,   203,   204,   205,   206,   207,   208,
     209,   210,   211,   212,   213,   214,   215,   216,   217,   218,
     219,   220,   221,   222,   223,   224,   225,   226,   227,   228,
     229,   230,   231,   232,     0,   233,   234,   235,   236,     0,
     237,   238,     0,   239,   240,   241,     0,   242,   243,   244,
     245,   246,   247,   248,     0,     0,     0,     0,     0,   249,
     250,     0,   251,     0,     0,     0,   627,   628,     0,   252,
       0,   327,     0,   629,   630,   631,   632,   633,   634,   635,
     636,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   128,   129,   130,     0,   131,   132,   133,   134,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   135,
     136,     0,     0,     0,     0,     0,     0,  1368,     0,     0,
       0,     0,     0,     0,     0,  1372,     0,     0,     0,     0,
       0,  1378,     0,  1380,     0,  1382,  1383,     0,     0,     0,
    1388,  1389,   137,   138,   139,   140,   141,   142,   143,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     144,     0,     0,   145,     0,     0,     0,     0,   146,     0,
       0,     0,     0,     0,     0,     0,   858,     0,     0,     0,
     147,   148,     0,     0,   149,     0,   150,     0,     0,     0,
       0,     0,     0,   151,   152,     0,     0,     0,     0,     0,
       0,   153,     0,     0,     0,   154,   155,     0,     0,     0,
       0,     0,     0,     0,     0,   156,     0,   157,   158,   637,
     638,   639,   640,   159,   160,   693,     0,   161,   162,   163,
     164,     0,     0,  1479,  1480,     0,     0,   165,     0,     0,
     166,     0,     0,   167,   168,   169,     0,     0,     0,   170,
     171,     0,     0,     0,   172,   173,   174,     0,  1495,   175,
     176,   177,   178,   179,   180,   181,   182,   183,   184,   185,
     186,   187,   188,   189,   190,   191,   192,   193,   194,   195,
     196,   197,   198,   199,   200,   201,   202,   203,   204,   205,
     206,   207,   208,   209,   210,   211,   212,   213,   214,   215,
     216,   217,   218,   219,   220,   221,   222,   223,   224,   225,
     226,   227,   228,   229,   230,   231,   232,     0,   233,   234,
     235,   236,     0,   237,   238,     0,   239,   240,   241,     0,
     242,   243,   244,   245,   246,   247,   248,     0,     0,     0,
       0,     0,   249,   250,     0,   251,     0,     0,     0,     0,
       0,     0,   252,     0,   327,   128,   129,   130,     0,   131,
     132,   133,   134,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   135,   136,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   137,   138,   139,   140,   141,
     142,   143,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   144,     0,     0,   145,     0,     0,     0,
       0,   146,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   147,   148,     0,     0,   149,     0,   150,
       0,     0,     0,     0,     0,     0,   151,   152,     0,     0,
       0,     0,     0,     0,   153,     0,     0,     0,   154,   155,
       0,     0,     0,     0,     0,     0,     0,     0,   156,     0,
     157,   158,     0,     0,     0,     0,   159,   160,     0,     0,
     161,   162,   163,   164,     0,     0,     0,     0,     0,     0,
     165,     0,     0,   166,     0,     0,   167,   168,   169,     0,
       0,     0,   170,   171,     0,     0,     0,   172,   173,   174,
       0,     0,   175,   176,   177,   178,   179,   180,   181,   182,
     183,   184,   185,   186,   187,   188,   189,   190,   191,   192,
     193,   194,   195,   196,   197,   198,   199,   200,   201,   202,
     203,   204,   205,   206,   207,   208,   209,   210,   211,   212,
     213,   214,   215,   216,   217,   218,   219,   220,   221,   222,
     223,   224,   225,   226,   227,   228,   229,   230,   231,   232,
       0,   233,   234,   235,   236,     0,   237,   238,     0,   239,
     240,   241,     0,   242,   243,   244,   245,   246,   247,   248,
       0,     0,     0,     0,     0,   249,   250,     0,   251,     0,
       0,     0,     0,     0,     0,   252,     0,   327,  1741,     0,
       0,  1744,     0,     0,     0,  1748,     0,     0,     0,   128,
     129,   130,     0,   131,   132,   133,   134,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   135,   136,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,  1805,   137,
     138,   139,   140,   141,   142,   143,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   144,     0,     0,
     145,   627,   628,     0,     0,   146,     0,     0,   629,   630,
     631,   632,   633,   634,   635,   636,     0,   147,   148,     0,
       0,   149,     0,   150,     0,     0,     0,     0,     0,     0,
     151,   152,     0,     0,     0,     0,     0,     0,   153,     0,
       0,     0,   154,   155,     0,     0,     0,     0,     0,     0,
       0,     0,   156,     0,   157,   158,     0,     0,     0,     0,
     159,   160,     0,     0,   161,   162,   163,   164,     0,     0,
       0,     0,     0,     0,   165,     0,     0,   166,     0,     0,
     167,   168,   169,     0,     0,     0,   170,   171,     0,     0,
       0,   172,   173,   174,     0,     0,   175,   176,   177,   178,
     179,   180,   181,   182,   183,   184,   185,   186,   187,   188,
     189,   190,   191,   192,   193,   194,   195,   196,   197,   198,
     199,   200,   201,   202,   203,   204,   205,   206,   207,   208,
     209,   210,   211,   212,   213,   214,   215,   216,   217,   218,
     219,   220,   221,   222,   223,   224,   225,   226,   227,   228,
     229,   230,   231,   232,     0,   233,   234,   235,   236,     0,
     237,   238,     0,   239,   240,   241,     0,   242,   243,   244,
     245,   246,   247,   248,     0,     0,     0,  1945,     0,   249,
     250,  1949,   251,     0,     0,     0,     0,     0,     0,   252,
     836,   128,   129,   130,     0,   131,   132,   133,   134,     0,
       0,     0,     0,     0,   637,   638,   639,   640,     0,     0,
       0,     0,  1666,     0,     0,     0,     0,     0,   135,   136,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   137,   138,   139,   140,   141,   142,   143,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   144,
       0,     0,   145,   627,   628,     0,     0,   146,     0,     0,
     629,   630,   631,   632,   633,   634,   635,   636,     0,   147,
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
     227,   228,   229,   230,   231,   232,     0,   233,   234,   235,
     236,     0,   237,   238,     0,   239,   240,   241,     0,   242,
     243,   244,   245,   246,   247,   248,     0,     0,     0,     0,
       0,   249,   250,     0,   251,     0,     0,     0,     0,     0,
       0,   252,   924,   128,   129,   130,     0,   131,   132,   133,
     134,     0,     0,     0,     0,     0,   637,   638,   639,   640,
       0,     0,     0,     0,  1667,     0,     0,     0,     0,     0,
     135,   136,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   137,   138,   139,   140,   141,   142,   143,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   144,     0,     0,   145,   627,   628,     0,     0,   146,
       0,     0,   629,   630,   631,   632,   633,   634,   635,   636,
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
     225,   226,   227,   228,   229,   230,   231,   232,     0,   233,
     234,   235,   236,     0,   237,   238,     0,   239,   240,   241,
       0,   242,   243,   244,   245,   246,   247,   248,     0,     0,
       0,     0,     0,   249,   250,     0,   251,     0,     0,     0,
       0,     0,     0,   252,   935,   128,   129,   130,     0,   131,
     132,   133,   134,     0,     0,     0,     0,     0,   637,   638,
     639,   640,     0,     0,     0,     0,  1677,     0,     0,     0,
       0,     0,   135,   136,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   137,   138,   139,   140,   141,
     142,   143,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   144,     0,     0,   145,     0,     0,     0,
       0,   146,     0,     0,     0,     0,     0,   431,     0,     0,
       0,     0,     0,   147,   148,     0,     0,   149,     0,   150,
       0,     0,     0,     0,     0,     0,   151,   152,     0,     0,
       0,     0,     0,     0,   153,     0,     0,     0,   154,   155,
       0,     0,     0,     0,     0,     0,     0,     0,   156,     0,
     157,   158,     0,     0,   432,   433,   159,   160,     0,     0,
     161,   162,   163,   164,     0,   434,   435,   436,   437,     0,
     165,     0,     0,   166,     0,     0,   167,   168,   169,     0,
       0,     0,   170,   171,     0,     0,     0,   172,   173,   174,
       0,     0,   175,   176,   177,   178,   179,   180,   181,   182,
     183,   184,   185,   186,   187,   188,   189,   190,   191,   192,
     193,   194,   195,   196,   197,   198,   199,   200,   201,   202,
     203,   204,   205,   206,   207,   208,   209,   210,   211,   212,
     213,   214,   215,   216,   217,   218,   219,   220,   221,   222,
     223,   224,   225,   226,   227,   228,   229,   230,   231,   232,
       0,   233,   234,   235,   236,     0,   237,   238,     0,   239,
     240,   241,     0,   242,   243,   244,   245,   246,   247,   248,
       0,     0,     0,     0,     0,   249,   250,     0,   251,     0,
       0,     0,   128,   129,   130,   252,   131,   132,   133,   134,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   135,
     136,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     439,     0,   137,   138,   139,   140,   141,   142,   143,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     144,     0,     0,   145,     0,     0,     0,     0,   146,     0,
       0,     0,     0,     0,   440,     0,     0,     0,     0,     0,
     147,   148,     0,     0,   149,     0,   150,     0,     0,     0,
       0,     0,     0,   151,   152,     0,     0,     0,     0,     0,
       0,   153,     0,     0,     0,   154,   155,     0,     0,     0,
       0,     0,     0,     0,     0,   156,     0,   157,   158,     0,
       0,   441,   442,   159,   160,     0,     0,   161,   162,   163,
     164,   443,     0,     0,     0,   444,     0,   165,     0,     0,
     166,     0,     0,   167,   168,   169,     0,     0,     0,   170,
     171,     0,     0,     0,   172,   173,   174,     0,     0,   175,
     176,   177,   178,   179,   180,   181,   182,   183,   184,   185,
     186,   187,   188,   189,   190,   191,   192,   193,   194,   195,
     196,   197,   198,   199,   200,   201,   202,   203,   204,   205,
     206,   207,   208,   209,   210,   211,   212,   213,   214,   215,
     216,   217,   218,   219,   220,   221,   222,   223,   224,   225,
     226,   227,   228,   229,   230,   231,   232,     0,   233,   234,
     235,   236,     0,   237,   238,     0,   239,   240,   241,     0,
     242,   243,   244,   245,   246,   247,   248,     0,     0,     0,
       0,     0,   249,   250,     0,   251,     0,     0,     0,   128,
     129,   130,   252,   131,   132,   133,   134,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   135,   136,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   137,
     138,   139,   140,   141,   142,   143,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   144,     0,     0,
     145,     0,     0,     0,     0,   146,     0,     0,     0,     0,
       0,   420,     0,     0,     0,     0,     0,   147,   148,     0,
       0,   149,     0,   150,     0,     0,     0,     0,     0,     0,
     151,   152,     0,     0,     0,     0,     0,     0,   153,     0,
       0,     0,   154,   155,     0,     0,     0,     0,     0,     0,
       0,     0,   156,     0,   157,   158,     0,     0,   421,   422,
     159,   160,     0,     0,   161,   162,   163,   164,     0,   423,
       0,     0,   424,     0,   165,     0,     0,   166,     0,     0,
     167,   168,   169,     0,     0,     0,   170,   171,     0,     0,
       0,   172,   173,   174,     0,     0,   175,   176,   177,   178,
     179,   180,   181,   182,   183,   184,   185,   186,   187,   188,
     189,   190,   191,   192,   193,   194,   195,   196,   197,   198,
     199,   200,   201,   202,   203,   204,   205,   206,   207,   208,
     209,   210,   211,   212,   213,   214,   215,   216,   217,   218,
     219,   220,   221,   222,   223,   224,   225,   226,   227,   228,
     229,   230,   231,   232,     0,   233,   234,   235,   236,     0,
     237,   238,     0,   239,   240,   241,     0,   242,   243,   244,
     245,   246,   247,   248,     0,     0,     0,     0,     0,   249,
     250,     0,   251,     0,     0,     0,   128,   129,   130,   252,
     131,   132,   133,   134,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   135,   136,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   388,     0,   137,   138,   139,   140,
     141,   142,   143,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   144,     0,     0,   145,     0,     0,
       0,     0,   146,     0,     0,     0,     0,     0,   389,     0,
       0,     0,     0,     0,   147,   148,     0,     0,   149,     0,
     150,     0,     0,     0,   390,     0,     0,   151,   152,     0,
       0,     0,     0,     0,     0,   153,     0,     0,     0,   154,
     155,     0,     0,     0,     0,     0,     0,     0,     0,   156,
       0,   157,   158,     0,     0,   391,     0,   159,   160,     0,
       0,   161,   162,   163,   164,     0,     0,     0,     0,     0,
       0,   165,     0,     0,   166,     0,     0,   167,   168,   169,
       0,     0,     0,   170,   171,     0,     0,     0,   172,   173,
     174,     0,     0,   175,   176,   177,   178,   179,   180,   181,
     182,   183,   184,   185,   186,   187,   188,   189,   190,   191,
     192,   193,   194,   195,   196,   197,   198,   199,   200,   201,
     202,   203,   204,   205,   206,   207,   208,   209,   210,   211,
     212,   213,   214,   215,   216,   217,   218,   219,   220,   221,
     222,   223,   224,   225,   226,   227,   228,   229,   230,   231,
     232,     0,   233,   234,   235,   236,     0,   237,   238,     0,
     239,   240,   241,     0,   242,   243,   244,   245,   246,   247,
     248,     0,     0,     0,     0,     0,   249,   250,     0,   251,
       0,     0,     0,   128,   129,   130,   252,   131,   132,   133,
     134,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     135,   136,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   137,   138,   139,   140,   141,   142,   143,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   144,     0,     0,   145,     0,     0,     0,     0,   146,
       0,     0,     0,     0,     0,   426,     0,     0,     0,     0,
       0,   147,   148,     0,     0,   149,     0,   150,     0,     0,
       0,     0,     0,     0,   151,   152,     0,     0,     0,     0,
       0,     0,   153,     0,     0,     0,   154,   155,     0,     0,
       0,     0,     0,     0,     0,     0,   156,     0,   157,   158,
       0,     0,   427,   428,   159,   160,     0,     0,   161,   162,
     163,   164,     0,     0,     0,     0,   429,     0,   165,     0,
       0,   166,     0,     0,   167,   168,   169,     0,     0,     0,
     170,   171,     0,     0,     0,   172,   173,   174,     0,     0,
     175,   176,   177,   178,   179,   180,   181,   182,   183,   184,
     185,   186,   187,   188,   189,   190,   191,   192,   193,   194,
     195,   196,   197,   198,   199,   200,   201,   202,   203,   204,
     205,   206,   207,   208,   209,   210,   211,   212,   213,   214,
     215,   216,   217,   218,   219,   220,   221,   222,   223,   224,
     225,   226,   227,   228,   229,   230,   231,   232,     0,   233,
     234,   235,   236,     0,   237,   238,     0,   239,   240,   241,
       0,   242,   243,   244,   245,   246,   247,   248,     0,     0,
       0,     0,     0,   249,   250,     0,   251,     0,     0,     0,
     128,   129,   130,   252,   131,   132,   133,   134,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   135,   136,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     137,   138,   139,   140,   141,   142,   143,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   144,     0,
       0,   145,     0,     0,     0,     0,   146,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   147,   148,
       0,     0,   149,     0,   150,     0,     0,     0,     0,     0,
       0,   151,   152,     0,     0,     0,     0,     0,     0,   153,
       0,     0,     0,   154,   155,     0,     0,     0,     0,     0,
       0,     0,     0,   156,     0,   157,   158,     0,     0,     0,
     361,   159,   160,   362,   363,   161,   162,   163,   164,     0,
       0,     0,     0,     0,     0,   165,     0,     0,   166,     0,
       0,   167,   168,   169,     0,     0,     0,   170,   171,     0,
       0,     0,   172,   173,   174,     0,     0,   175,   176,   177,
     178,   179,   180,   181,   182,   183,   184,   185,   186,   187,
     188,   189,   190,   191,   192,   193,   194,   195,   196,   197,
     198,   199,   200,   201,   202,   203,   204,   205,   206,   207,
     208,   209,   210,   211,   212,   213,   214,   215,   216,   217,
     218,   219,   220,   221,   222,   223,   224,   225,   226,   227,
     228,   229,   230,   231,   232,     0,   233,   234,   235,   236,
       0,   237,   238,     0,   239,   240,   241,     0,   242,   243,
     244,   245,   246,   247,   248,     0,     0,     0,     0,     0,
     249,   250,     0,   251,     0,     0,     0,   128,   129,   130,
     252,   131,   132,   133,   134,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   394,     0,     0,     0,
       0,     0,     0,     0,   135,   136,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   395,     0,   137,   138,   139,
     140,   141,   142,   143,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   144,     0,     0,   145,   627,
     628,     0,     0,   146,     0,     0,   629,   630,   631,   632,
     633,   634,   635,   636,     0,   147,   148,     0,     0,   149,
       0,   150,     0,     0,     0,   396,     0,     0,   151,   152,
       0,     0,     0,     0,     0,     0,   153,     0,     0,     0,
     154,   155,     0,     0,     0,     0,     0,     0,     0,     0,
     156,     0,   157,   158,     0,     0,     0,     0,   159,   160,
       0,     0,   161,   162,   163,   164,     0,     0,     0,     0,
       0,     0,   165,     0,     0,   166,     0,     0,   167,   168,
     169,     0,     0,     0,   170,   171,     0,     0,     0,   172,
     173,   174,     0,     0,   175,   176,   177,   178,   179,   180,
     181,   182,   183,   184,   185,   186,   187,   188,   189,   190,
     191,   192,   193,   194,   195,   196,   197,   198,   199,   200,
     201,   202,   203,   204,   205,   206,   207,   208,   209,   210,
     211,   212,   213,   214,   215,   216,   217,   218,   219,   220,
     221,   222,   223,   224,   225,   226,   227,   228,   229,   230,
     231,   232,     0,   233,   234,   235,   236,     0,   237,   238,
       0,   239,   240,   241,     0,   242,   243,   244,   245,   246,
     247,   248,     0,     0,     0,     0,     0,   249,   250,     0,
     251,     0,     0,     0,   128,   129,   130,   252,   131,   132,
     133,   134,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   637,   638,   639,   640,     0,     0,     0,     0,
    1678,   135,   136,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   137,   138,   139,   140,   141,   142,
     143,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   144,     0,     0,   145,   627,   628,     0,     0,
     146,     0,     0,   629,   630,   631,   632,   633,   634,   635,
     636,     0,   147,   148,     0,     0,   149,     0,   150,     0,
       0,     0,   408,     0,     0,   151,   152,     0,     0,     0,
       0,     0,     0,   153,     0,     0,     0,   154,   155,     0,
       0,     0,     0,     0,     0,     0,     0,   156,     0,   157,
     158,     0,     0,   409,   410,   159,   160,     0,     0,   161,
     162,   163,   164,     0,     0,     0,     0,     0,     0,   165,
       0,     0,   166,     0,     0,   167,   168,   169,     0,     0,
       0,   170,   171,     0,     0,     0,   172,   173,   174,     0,
       0,   175,   176,   177,   178,   179,   180,   181,   182,   183,
     184,   185,   186,   187,   188,   189,   190,   191,   192,   193,
     194,   195,   196,   197,   198,   199,   200,   201,   202,   203,
     204,   205,   206,   207,   208,   209,   210,   211,   212,   213,
     214,   215,   216,   217,   218,   219,   220,   221,   222,   223,
     224,   225,   226,   227,   228,   229,   230,   231,   232,     0,
     233,   234,   235,   236,     0,   237,   238,     0,   239,   240,
     241,     0,   242,   243,   244,   245,   246,   247,   248,     0,
       0,     0,     0,     0,   249,   250,     0,   251,     0,     0,
       0,   128,   129,   130,   252,   131,   132,   133,   134,     0,
     343,     0,     0,     0,     0,     0,     0,     0,     0,   637,
     638,   639,   640,     0,     0,     0,     0,  1679,   135,   136,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   344,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   137,   138,   139,   140,   141,   142,   143,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   144,
       0,     0,   145,   627,   628,     0,     0,   146,     0,     0,
     629,   630,   631,   632,   633,   634,   635,   636,     0,   147,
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
     227,   228,   229,   230,   231,   232,     0,   233,   234,   235,
     236,     0,   237,   238,     0,   239,   240,   241,     0,   242,
     243,   244,   245,   246,   247,   248,     0,     0,     0,     0,
       0,   249,   250,     0,   251,     0,     0,     0,   128,   129,
     130,   252,   131,   132,   133,   134,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   637,   638,   639,   640,
       0,     0,     0,     0,  1680,   135,   136,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   137,   138,
     139,   140,   141,   142,   143,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   144,     0,     0,   145,
       0,     0,     0,     0,   146,     0,     0,     0,     0,     0,
     385,     0,     0,     0,     0,     0,   147,   148,     0,     0,
     149,     0,   150,     0,     0,     0,   386,     0,     0,   151,
     152,     0,     0,     0,     0,     0,     0,   153,     0,     0,
       0,   154,   155,     0,     0,     0,     0,     0,     0,     0,
       0,   156,     0,   157,   158,     0,     0,     0,     0,   159,
     160,     0,     0,   161,   162,   163,   164,     0,     0,     0,
       0,     0,     0,   165,     0,     0,   166,     0,     0,   167,
     168,   169,     0,     0,     0,   170,   171,     0,     0,     0,
     172,   173,   174,     0,     0,   175,   176,   177,   178,   179,
     180,   181,   182,   183,   184,   185,   186,   187,   188,   189,
     190,   191,   192,   193,   194,   195,   196,   197,   198,   199,
     200,   201,   202,   203,   204,   205,   206,   207,   208,   209,
     210,   211,   212,   213,   214,   215,   216,   217,   218,   219,
     220,   221,   222,   223,   224,   225,   226,   227,   228,   229,
     230,   231,   232,     0,   233,   234,   235,   236,     0,   237,
     238,     0,   239,   240,   241,     0,   242,   243,   244,   245,
     246,   247,   248,     0,     0,     0,     0,     0,   249,   250,
       0,   251,     0,     0,     0,   128,   129,   130,   252,   131,
     132,   133,   134,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   135,   136,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   137,   138,   139,   140,   141,
     142,   143,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   144,     0,     0,   145,   627,   628,     0,
       0,   146,     0,     0,   629,   630,   631,   632,   633,   634,
     635,   636,     0,   147,   148,     0,     0,   149,     0,   150,
       0,     0,     0,     0,   459,     0,   151,   152,     0,     0,
       0,     0,     0,     0,   153,     0,     0,     0,   154,   155,
       0,     0,     0,     0,     0,     0,     0,     0,   156,     0,
     157,   158,     0,     0,     0,   460,   159,   160,     0,     0,
     161,   162,   163,   164,     0,     0,     0,     0,     0,     0,
     165,     0,     0,   166,     0,     0,   167,   168,   169,     0,
       0,     0,   170,   171,     0,     0,     0,   172,   173,   174,
       0,     0,   175,   176,   177,   178,   179,   180,   181,   182,
     183,   184,   185,   186,   187,   188,   189,   190,   191,   192,
     193,   194,   195,   196,   197,   198,   199,   200,   201,   202,
     203,   204,   205,   206,   207,   208,   209,   210,   211,   212,
     213,   214,   215,   216,   217,   218,   219,   220,   221,   222,
     223,   224,   225,   226,   227,   228,   229,   230,   231,   232,
       0,   233,   234,   235,   236,     0,   237,   238,     0,   239,
     240,   241,     0,   242,   243,   244,   245,   246,   247,   248,
       0,     0,     0,     0,     0,   249,   250,     0,   251,     0,
       0,     0,   128,   129,   130,   252,   131,   132,   133,   134,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     637,   638,   639,   640,     0,     0,     0,     0,  1681,   135,
     136,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   137,   138,   139,   140,   141,   142,   143,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     144,     0,     0,   145,   627,   628,     0,     0,   146,     0,
       0,   629,   630,   631,   632,   633,   634,   635,   636,     0,
     147,   148,     0,     0,   149,     0,   150,     0,     0,     0,
       0,   500,   501,   151,   152,     0,     0,     0,     0,     0,
       0,   153,     0,     0,     0,   154,   155,     0,     0,     0,
       0,     0,     0,     0,     0,   156,     0,   157,   158,     0,
       0,     0,     0,   159,   160,     0,     0,   161,   162,   163,
     164,     0,     0,     0,     0,     0,     0,   165,     0,     0,
     166,     0,     0,   167,   168,   169,     0,     0,     0,   170,
     171,     0,     0,     0,   172,   173,   174,     0,     0,   175,
     176,   177,   178,   179,   180,   181,   182,   183,   184,   185,
     186,   187,   188,   189,   190,   191,   192,   193,   194,   195,
     196,   197,   198,   199,   200,   201,   202,   203,   204,   205,
     206,   207,   208,   209,   210,   211,   212,   213,   214,   215,
     216,   217,   218,   219,   220,   221,   222,   223,   224,   225,
     226,   227,   228,   229,   230,   231,   232,     0,   233,   234,
     235,   236,     0,   237,   238,     0,   239,   240,   241,     0,
     242,   243,   244,   245,   246,   247,   248,     0,     0,     0,
       0,     0,   249,   250,     0,   251,     0,     0,     0,   128,
     129,   130,   252,   131,   132,   133,   134,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   637,   638,   639,
     640,     0,     0,     0,     0,  1684,   135,   136,     0,     0,
     284,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   137,
     138,   139,   140,   141,   142,   143,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   144,     0,     0,
     145,   627,   628,     0,     0,   146,     0,     0,   629,   630,
     631,   632,   633,   634,   635,   636,     0,   147,   148,     0,
       0,   149,     0,   150,     0,     0,     0,     0,     0,     0,
     151,   152,     0,     0,     0,     0,     0,     0,   153,     0,
       0,     0,   154,   155,     0,     0,     0,     0,     0,     0,
       0,     0,   156,     0,   157,   158,     0,     0,     0,     0,
     159,   160,     0,     0,   161,   162,   163,   164,     0,     0,
       0,     0,     0,     0,   165,     0,     0,   166,     0,     0,
     167,   168,   169,     0,     0,     0,   170,   171,     0,     0,
       0,   172,   173,   174,     0,     0,   175,   176,   177,   178,
     179,   180,   181,   182,   183,   184,   185,   186,   187,   188,
     189,   190,   191,   192,   193,   194,   195,   196,   197,   198,
     199,   200,   201,   202,   203,   204,   205,   206,   207,   208,
     209,   210,   211,   212,   213,   214,   215,   216,   217,   218,
     219,   220,   221,   222,   223,   224,   225,   226,   227,   228,
     229,   230,   231,   232,     0,   233,   234,   235,   236,     0,
     237,   238,     0,   239,   240,   241,     0,   242,   243,   244,
     245,   246,   247,   248,     0,     0,     0,     0,     0,   249,
     250,     0,   251,     0,     0,     0,   128,   129,   130,   252,
     131,   132,   133,   134,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   637,   638,   639,   640,     0,     0,
       0,     0,  1685,   135,   136,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   137,   138,   139,   140,
     141,   142,   143,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   144,     0,     0,   145,   627,   628,
       0,     0,   146,     0,     0,   629,   630,   631,   632,   633,
     634,   635,   636,     0,   147,   148,     0,     0,   149,     0,
     150,     0,     0,     0,   346,     0,     0,   151,   152,     0,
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
     222,   223,   224,   225,   226,   227,   228,   229,   230,   231,
     232,     0,   233,   234,   235,   236,     0,   237,   238,     0,
     239,   240,   241,     0,   242,   243,   244,   245,   246,   247,
     248,     0,     0,     0,     0,     0,   249,   250,     0,   251,
       0,     0,     0,   128,   129,   130,   252,   131,   132,   133,
     134,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   637,   638,   639,   640,     0,     0,     0,     0,  1688,
     135,   136,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   137,   138,   139,   140,   141,   142,   143,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   144,     0,     0,   145,   627,   628,     0,     0,   146,
       0,     0,   629,   630,   631,   632,   633,   634,   635,   636,
       0,   147,   148,     0,     0,   149,     0,   150,     0,     0,
       0,   381,     0,     0,   151,   152,     0,     0,     0,     0,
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
     225,   226,   227,   228,   229,   230,   231,   232,     0,   233,
     234,   235,   236,     0,   237,   238,     0,   239,   240,   241,
       0,   242,   243,   244,   245,   246,   247,   248,     0,     0,
       0,     0,     0,   249,   250,     0,   251,     0,     0,     0,
     128,   129,   130,   252,   131,   132,   133,   134,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   637,   638,
     639,   640,     0,     0,     0,     0,  1697,   135,   136,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     137,   138,   139,   140,   141,   142,   143,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   144,     0,
       0,   145,   627,   628,     0,     0,   146,     0,     0,   629,
     630,   631,   632,   633,   634,   635,   636,     0,   147,   148,
       0,     0,   149,     0,   150,     0,     0,     0,   383,     0,
       0,   151,   152,     0,     0,     0,     0,     0,     0,   153,
       0,     0,     0,   154,   155,     0,     0,     0,     0,     0,
       0,     0,     0,   156,     0,   157,   158,     0,     0,     0,
       0,   159,   160,     0,     0,   161,   162,   163,   164,     0,
       0,     0,     0,     0,     0,   165,     0,     0,   166,     0,
       0,   167,   168,   169,     0,     0,     0,   170,   171,     0,
       0,     0,   172,   173,   174,     0,     0,   175,   176,   177,
     178,   179,   180,   181,   182,   183,   184,   185,   186,   187,
     188,   189,   190,   191,   192,   193,   194,   195,   196,   197,
     198,   199,   200,   201,   202,   203,   204,   205,   206,   207,
     208,   209,   210,   211,   212,   213,   214,   215,   216,   217,
     218,   219,   220,   221,   222,   223,   224,   225,   226,   227,
     228,   229,   230,   231,   232,     0,   233,   234,   235,   236,
       0,   237,   238,     0,   239,   240,   241,     0,   242,   243,
     244,   245,   246,   247,   248,     0,     0,     0,     0,     0,
     249,   250,     0,   251,     0,     0,     0,   128,   129,   130,
     252,   131,   132,   133,   134,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   637,   638,   639,   640,     0,
       0,     0,     0,  1700,   135,   136,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   137,   138,   139,
     140,   141,   142,   143,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   144,     0,     0,   145,   627,
     628,     0,     0,   146,     0,     0,   629,   630,   631,   632,
     633,   634,   635,   636,     0,   147,   148,     0,     0,   149,
       0,   150,     0,     0,     0,   398,     0,     0,   151,   152,
       0,     0,     0,     0,     0,     0,   153,     0,     0,     0,
     154,   155,     0,     0,     0,     0,     0,     0,     0,     0,
     156,     0,   157,   158,     0,     0,     0,     0,   159,   160,
       0,     0,   161,   162,   163,   164,     0,     0,     0,     0,
       0,     0,   165,     0,     0,   166,     0,     0,   167,   168,
     169,     0,     0,     0,   170,   171,     0,     0,     0,   172,
     173,   174,     0,     0,   175,   176,   177,   178,   179,   180,
     181,   182,   183,   184,   185,   186,   187,   188,   189,   190,
     191,   192,   193,   194,   195,   196,   197,   198,   199,   200,
     201,   202,   203,   204,   205,   206,   207,   208,   209,   210,
     211,   212,   213,   214,   215,   216,   217,   218,   219,   220,
     221,   222,   223,   224,   225,   226,   227,   228,   229,   230,
     231,   232,     0,   233,   234,   235,   236,     0,   237,   238,
       0,   239,   240,   241,     0,   242,   243,   244,   245,   246,
     247,   248,     0,     0,     0,     0,     0,   249,   250,     0,
     251,     0,     0,     0,   128,   129,   130,   252,   131,   132,
     133,   134,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   637,   638,   639,   640,     0,     0,     0,     0,
    1715,   135,   136,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   137,   138,   139,   140,   141,   142,
     143,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   144,     0,     0,   145,   627,   628,     0,     0,
     146,     0,     0,   629,   630,   631,   632,   633,   634,   635,
     636,     0,   147,   148,     0,     0,   149,     0,   150,     0,
       0,     0,   400,     0,     0,   151,   152,     0,     0,     0,
       0,     0,     0,   153,     0,     0,     0,   154,   155,     0,
       0,     0,     0,     0,     0,     0,     0,   156,     0,   157,
     158,     0,     0,     0,     0,   159,   160,     0,     0,   161,
     162,   163,   164,     0,     0,     0,     0,     0,     0,   165,
       0,     0,   166,     0,     0,   167,   168,   169,     0,     0,
       0,   170,   171,     0,     0,     0,   172,   173,   174,     0,
       0,   175,   176,   177,   178,   179,   180,   181,   182,   183,
     184,   185,   186,   187,   188,   189,   190,   191,   192,   193,
     194,   195,   196,   197,   198,   199,   200,   201,   202,   203,
     204,   205,   206,   207,   208,   209,   210,   211,   212,   213,
     214,   215,   216,   217,   218,   219,   220,   221,   222,   223,
     224,   225,   226,   227,   228,   229,   230,   231,   232,     0,
     233,   234,   235,   236,     0,   237,   238,     0,   239,   240,
     241,     0,   242,   243,   244,   245,   246,   247,   248,     0,
       0,     0,     0,     0,   249,   250,     0,   251,     0,     0,
       0,   128,   129,   130,   252,   131,   132,   133,   134,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   637,
     638,   639,   640,     0,     0,     0,     0,  1835,   135,   136,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   137,   138,   139,   140,   141,   142,   143,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   144,
       0,     0,   145,   627,   628,     0,     0,   146,     0,     0,
     629,   630,   631,   632,   633,   634,   635,   636,     0,   147,
     148,     0,     0,   149,     0,   150,     0,     0,     0,   412,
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
     227,   228,   229,   230,   231,   232,     0,   233,   234,   235,
     236,     0,   237,   238,     0,   239,   240,   241,     0,   242,
     243,   244,   245,   246,   247,   248,     0,     0,     0,     0,
       0,   249,   250,     0,   251,     0,     0,     0,   128,   129,
     130,   252,   131,   132,   133,   134,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   637,   638,   639,   640,
       0,     0,     0,     0,  1839,   135,   136,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   137,   138,
     139,   140,   141,   142,   143,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   144,     0,     0,   145,
     627,   628,     0,     0,   146,     0,     0,   629,   630,   631,
     632,   633,   634,   635,   636,     0,   147,   148,     0,     0,
     149,     0,   150,     0,     0,     0,   414,     0,     0,   151,
     152,     0,     0,     0,     0,     0,     0,   153,     0,     0,
       0,   154,   155,     0,     0,     0,     0,     0,     0,     0,
       0,   156,     0,   157,   158,     0,     0,     0,     0,   159,
     160,     0,     0,   161,   162,   163,   164,     0,     0,     0,
       0,     0,     0,   165,     0,     0,   166,     0,     0,   167,
     168,   169,     0,     0,     0,   170,   171,     0,     0,     0,
     172,   173,   174,     0,     0,   175,   176,   177,   178,   179,
     180,   181,   182,   183,   184,   185,   186,   187,   188,   189,
     190,   191,   192,   193,   194,   195,   196,   197,   198,   199,
     200,   201,   202,   203,   204,   205,   206,   207,   208,   209,
     210,   211,   212,   213,   214,   215,   216,   217,   218,   219,
     220,   221,   222,   223,   224,   225,   226,   227,   228,   229,
     230,   231,   232,     0,   233,   234,   235,   236,     0,   237,
     238,     0,   239,   240,   241,     0,   242,   243,   244,   245,
     246,   247,   248,     0,     0,     0,     0,     0,   249,   250,
       0,   251,     0,     0,     0,   128,   129,   130,   252,   131,
     132,   133,   134,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   637,   638,   639,   640,     0,     0,     0,
       0,  1902,   135,   136,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   137,   138,   139,   140,   141,
     142,   143,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   144,     0,     0,   145,   627,   628,     0,
       0,   146,     0,     0,   629,   630,   631,   632,   633,   634,
     635,   636,     0,   147,   148,     0,     0,   149,     0,   150,
       0,     0,     0,   416,     0,     0,   151,   152,     0,     0,
       0,     0,     0,     0,   153,     0,     0,     0,   154,   155,
       0,     0,     0,     0,     0,     0,     0,     0,   156,     0,
     157,   158,     0,     0,     0,     0,   159,   160,     0,     0,
     161,   162,   163,   164,     0,     0,     0,     0,     0,     0,
     165,     0,     0,   166,     0,     0,   167,   168,   169,     0,
       0,     0,   170,   171,     0,     0,     0,   172,   173,   174,
       0,     0,   175,   176,   177,   178,   179,   180,   181,   182,
     183,   184,   185,   186,   187,   188,   189,   190,   191,   192,
     193,   194,   195,   196,   197,   198,   199,   200,   201,   202,
     203,   204,   205,   206,   207,   208,   209,   210,   211,   212,
     213,   214,   215,   216,   217,   218,   219,   220,   221,   222,
     223,   224,   225,   226,   227,   228,   229,   230,   231,   232,
       0,   233,   234,   235,   236,     0,   237,   238,     0,   239,
     240,   241,     0,   242,   243,   244,   245,   246,   247,   248,
       0,     0,     0,     0,     0,   249,   250,     0,   251,     0,
       0,     0,   128,   129,   130,   252,   131,   132,   133,   134,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     637,   638,   639,   640,     0,     0,     0,     0,  1913,   135,
     136,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   137,   138,   139,   140,   141,   142,   143,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     144,     0,     0,   145,   627,   628,     0,     0,   146,     0,
       0,   629,   630,   631,   632,   633,   634,   635,   636,     0,
     147,   148,     0,     0,   149,     0,   150,     0,     0,     0,
     446,     0,     0,   151,   152,     0,     0,     0,     0,     0,
       0,   153,     0,     0,     0,   154,   155,     0,     0,     0,
       0,     0,     0,     0,     0,   156,     0,   157,   158,     0,
       0,     0,     0,   159,   160,     0,     0,   161,   162,   163,
     164,     0,     0,     0,     0,     0,     0,   165,     0,     0,
     166,     0,     0,   167,   168,   169,     0,     0,     0,   170,
     171,     0,     0,     0,   172,   173,   174,     0,     0,   175,
     176,   177,   178,   179,   180,   181,   182,   183,   184,   185,
     186,   187,   188,   189,   190,   191,   192,   193,   194,   195,
     196,   197,   198,   199,   200,   201,   202,   203,   204,   205,
     206,   207,   208,   209,   210,   211,   212,   213,   214,   215,
     216,   217,   218,   219,   220,   221,   222,   223,   224,   225,
     226,   227,   228,   229,   230,   231,   232,     0,   233,   234,
     235,   236,     0,   237,   238,     0,   239,   240,   241,     0,
     242,   243,   244,   245,   246,   247,   248,     0,     0,     0,
       0,     0,   249,   250,     0,   251,     0,     0,     0,   128,
     129,   130,   252,   131,   132,   133,   134,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   637,   638,   639,
     640,     0,     0,     0,     0,  1917,   135,   136,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   137,
     138,   139,   140,   141,   142,   143,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   144,     0,     0,
     145,   627,   628,     0,     0,   146,     0,     0,   629,   630,
     631,   632,   633,   634,   635,   636,     0,   147,   148,     0,
       0,   149,     0,   150,     0,     0,     0,   448,     0,     0,
     151,   152,     0,     0,     0,     0,     0,     0,   153,     0,
       0,     0,   154,   155,     0,     0,     0,     0,     0,     0,
       0,     0,   156,     0,   157,   158,     0,     0,     0,     0,
     159,   160,     0,     0,   161,   162,   163,   164,     0,     0,
       0,     0,     0,     0,   165,     0,     0,   166,     0,     0,
     167,   168,   169,     0,     0,     0,   170,   171,     0,     0,
       0,   172,   173,   174,     0,     0,   175,   176,   177,   178,
     179,   180,   181,   182,   183,   184,   185,   186,   187,   188,
     189,   190,   191,   192,   193,   194,   195,   196,   197,   198,
     199,   200,   201,   202,   203,   204,   205,   206,   207,   208,
     209,   210,   211,   212,   213,   214,   215,   216,   217,   218,
     219,   220,   221,   222,   223,   224,   225,   226,   227,   228,
     229,   230,   231,   232,     0,   233,   234,   235,   236,     0,
     237,   238,     0,   239,   240,   241,     0,   242,   243,   244,
     245,   246,   247,   248,     0,     0,     0,     0,     0,   249,
     250,     0,   251,     0,     0,     0,   128,   129,   130,   252,
     131,   132,   133,   134,     0,   720,     0,     0,     0,     0,
       0,     0,     0,     0,   637,   638,   639,   640,     0,     0,
       0,     0,  1918,   135,   136,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   137,   138,   139,   140,
     141,   142,   143,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   144,     0,     0,   145,   627,   628,
       0,     0,   146,     0,     0,   629,   630,   631,   632,   633,
     634,   635,   636,     0,   147,   148,     0,     0,   149,     0,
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
     222,   223,   224,   225,   226,   227,   228,   229,   230,   231,
     232,     0,   233,   234,   235,   236,     0,   237,   238,     0,
     239,   240,   241,     0,   242,   243,   244,   245,   246,   247,
     248,     0,     0,     0,     0,     0,   249,   250,     0,   251,
       0,     0,     0,   128,   129,   130,   252,   131,   132,   133,
     134,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   637,   638,   639,   640,     0,     0,     0,     0,  1920,
     135,   136,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   137,   138,   139,   140,   141,   142,   143,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   144,     0,     0,   145,   627,   628,     0,     0,   146,
       0,     0,   629,   630,   631,   632,   633,   634,   635,   636,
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
     225,   226,   227,   228,   229,   230,   231,   232,     0,   233,
     234,   235,   236,     0,   237,   238,     0,   239,   240,   241,
       0,   242,   243,   244,   245,   246,   247,   248,     0,     0,
     130,     0,     0,   249,   250,   134,   251,     0,     0,   627,
     628,     0,     0,   252,     0,     0,   629,   630,   631,   632,
     633,   634,   635,   636,     0,     0,   136,     0,   637,   638,
     639,   640,     0,     0,     0,     0,  1937,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   627,   628,     0,     0,     0,     0,     0,   629,
     630,   631,   632,   633,   634,   635,   636,     0,     0,     0,
       0,     0,     0,     0,   627,   628,     0,     0,     0,     0,
       0,   629,   630,   631,   632,   633,   634,   635,   636,     0,
       0,     0,     0,     0,     0,     0,   627,   628,     0,     0,
     149,     0,   150,   629,   630,   631,   632,   633,   634,   635,
     636,     0,     0,     0,     0,     0,   627,   628,     0,     0,
       0,   154,   155,   629,   630,   631,   632,   633,   634,   635,
     636,   130,     0,     0,     0,     0,   134,     0,     0,   260,
     261,     0,     0,   262,   263,   163,     0,     0,     0,     0,
       0,     0,     0,   165,     0,     0,   166,   136,     0,   167,
     168,   264,     0,     0,     0,   170,   171,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   627,   628,     0,     0,     0,     0,     0,   629,
     630,   631,   632,   633,   634,   635,   636,   197,   198,   199,
       0,     0,     0,   203,   204,   205,     0,   207,     0,   209,
     210,   211,   637,   638,   639,   640,   216,   217,   711,     0,
     220,   221,   222,   223,   224,   225,     0,     0,   228,     0,
     230,   149,   232,   150,     0,   234,     0,   236,     0,     0,
     238,     0,     0,   240,   241,     0,   242,   243,     0,   245,
       0,   247,   154,   155,     0,   637,   638,   639,   640,   250,
       0,     0,   130,  2049,     0,     0,     0,   134,   265,   944,
     260,   261,     0,     0,   262,   263,   163,   637,   638,   639,
     640,     0,     0,     0,   165,  2062,     0,   166,   136,     0,
     167,   168,   264,     0,     0,     0,   170,   171,     0,   637,
     638,   639,   640,     0,     0,     0,     0,  2105,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   637,
     638,   639,   640,     0,     0,     0,     0,  2126,   197,   198,
     199,     0,     0,     0,   203,   204,   205,     0,   207,     0,
     209,   210,   211,     0,     0,     0,     0,   216,   217,     0,
       0,   220,   221,   222,   223,   224,   225,     0,     0,   228,
       0,   230,   149,   232,   150,     0,   234,     0,   236,     0,
       0,   238,     0,     0,   240,   241,     0,   242,   243,     0,
     245,     0,   247,   154,   155,   637,   638,   639,   640,     0,
     250,   825,     0,   130,     0,     0,     0,     0,   134,   265,
     946,   260,   261,     0,     0,   262,   263,   163,     0,     0,
       0,     0,     0,     0,     0,   165,     0,     0,   166,   136,
       0,   167,   168,   264,     0,     0,     0,   170,   171,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   627,   628,     0,     0,     0,     0,     0,   629,
     630,   631,   632,   633,   634,   635,   636,     0,     0,   197,
     198,   199,     0,     0,     0,   203,   204,   205,     0,   207,
       0,   209,   210,   211,     0,     0,     0,     0,   216,   217,
       0,     0,   220,   221,   222,   223,   224,   225,     0,     0,
     228,     0,   230,   149,   232,   150,     0,   234,     0,   236,
       0,     0,   238,     0,     0,   240,   241,     0,   242,   243,
       0,   245,     0,   247,   154,   155,     0,     0,     0,     0,
       0,   250,     0,     0,     0,     0,     0,     0,     0,   130,
     265,   948,   260,   261,   134,     0,   262,   263,   163,     0,
       0,     0,     0,     0,     0,     0,   165,     0,     0,   166,
       0,     0,   167,   168,   264,   136,     0,     0,   170,   171,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     197,   198,   199,     0,     0,     0,   203,   204,   205,     0,
     207,     0,   209,   210,   211,     0,     0,     0,     0,   216,
     217,     0,     0,   220,   221,   222,   223,   224,   225,     0,
       0,   228,     0,   230,     0,   232,     0,     0,   234,   149,
     236,   150,     0,   238,     0,   402,   240,   241,     0,   242,
     243,     0,   245,     0,   247,   637,   638,   639,   640,     0,
     154,   155,   250,  2141,     0,     0,     0,     0,     0,     0,
       0,   265,   950,     0,     0,   130,     0,     0,   260,   261,
     134,     0,   262,   263,   163,     0,     0,     0,     0,     0,
       0,     0,   165,     0,     0,   166,     0,     0,   167,   168,
     264,   136,     0,     0,   170,   171,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   197,   198,   199,     0,
       0,     0,   203,   204,   205,     0,   207,     0,   209,   210,
     211,     0,     0,     0,     0,   216,   217,     0,     0,   220,
     221,   222,   223,   224,   225,     0,     0,   228,     0,   230,
       0,   232,     0,     0,   234,   149,   236,   150,     0,   238,
       0,   450,   240,   241,     0,   242,   243,     0,   245,     0,
     247,     0,   627,   628,     0,     0,   154,   155,   250,   629,
     630,   631,   632,   633,   634,   635,   636,   265,     0,     0,
       0,   130,     0,     0,   260,   261,   134,     0,   262,   263,
     163,     0,     0,     0,     0,     0,     0,     0,   165,     0,
       0,   166,     0,     0,   167,   168,   264,   136,     0,     0,
     170,   171,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   197,   198,   199,     0,     0,     0,   203,   204,
     205,     0,   207,     0,   209,   210,   211,     0,     0,     0,
       0,   216,   217,     0,     0,   220,   221,   222,   223,   224,
     225,     0,     0,   228,     0,   230,     0,   232,     0,     0,
     234,   149,   236,   150,     0,   238,     0,   452,   240,   241,
       0,   242,   243,     0,   245,     0,   247,     0,   627,   628,
       0,     0,   154,   155,   250,   629,   630,   631,   632,   633,
     634,   635,   636,   265,     0,     0,     0,   130,     0,     0,
     260,   261,   134,     0,   262,   263,   163,     0,     0,     0,
       0,     0,     0,     0,   165,     0,     0,   166,     0,     0,
     167,   168,   264,   136,     0,     0,   170,   171,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   637,   638,   639,   640,     0,
       0,  1068,     0,     0,     0,     0,     0,     0,   197,   198,
     199,     0,     0,     0,   203,   204,   205,     0,   207,     0,
     209,   210,   211,     0,     0,     0,     0,   216,   217,     0,
       0,   220,   221,   222,   223,   224,   225,     0,     0,   228,
       0,   230,     0,   232,     0,     0,   234,   149,   236,   150,
       0,   238,     0,   454,   240,   241,     0,   242,   243,     0,
     245,     0,   247,     0,     0,     0,     0,     0,   154,   155,
     250,     0,     0,     0,     0,     0,     0,     0,   130,   265,
       0,     0,     0,   134,     0,     0,   260,   261,     0,     0,
     262,   263,   163,     0,     0,     0,     0,     0,     0,     0,
     165,     0,     0,   166,   136,     0,   167,   168,   264,     0,
       0,     0,   170,   171,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   637,   638,   639,   640,     0,     0,  1099,     0,     0,
       0,     0,     0,     0,   197,   198,   199,     0,     0,     0,
     203,   204,   205,     0,   207,     0,   209,   210,   211,     0,
       0,     0,     0,   216,   217,     0,     0,   220,   221,   222,
     223,   224,   225,     0,     0,   228,     0,   230,   149,   232,
     150,     0,   234,     0,   236,     0,     0,   238,     0,     0,
     240,   241,     0,   242,   243,     0,   245,     0,   247,   154,
     155,     0,     0,     0,     0,     0,   250,     0,     0,   130,
       0,     0,     0,     0,   134,   265,     0,   260,   261,     0,
       0,   262,   263,   163,     0,     0,     0,     0,     0,     0,
       0,   165,     0,     0,   166,   136,     0,   167,   168,   264,
       0,     0,     0,   170,   171,     0,     0,     0,     0,     0,
       0,     0,   463,     0,     0,     0,     0,     0,     0,     0,
     627,   628,     0,     0,     0,     0,     0,   629,   630,   631,
     632,   633,   634,   635,   636,   197,   198,   199,     0,     0,
       0,   203,   204,   205,     0,   207,     0,   209,   210,   211,
       0,     0,     0,     0,   216,   217,     0,     0,   220,   221,
     222,   223,   224,   225,     0,     0,   228,     0,   230,   149,
     232,   150,     0,   234,     0,   236,     0,     0,   238,     0,
       0,   240,   241,     0,   242,   243,     0,   245,     0,   247,
     154,   155,     0,     0,     0,     0,     0,   250,     0,     0,
     130,     0,     0,     0,     0,   134,   265,     0,   260,   261,
       0,     0,   262,   263,   163,     0,   805,     0,     0,     0,
       0,     0,   165,     0,     0,   166,   136,     0,   167,   168,
     264,     0,     0,     0,   170,   171,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   627,   628,     0,     0,     0,     0,     0,   629,   630,
     631,   632,   633,   634,   635,   636,   197,   198,   199,     0,
       0,     0,   203,   204,   205,     0,   207,     0,   209,   210,
     211,     0,     0,     0,     0,   216,   217,     0,     0,   220,
     221,   222,   223,   224,   225,     0,     0,   228,     0,   230,
     149,   232,   150,     0,   234,     0,   236,     0,     0,   238,
       0,     0,   240,   241,     0,   242,   243,     0,   245,     0,
     247,   154,   155,   637,   638,   639,   640,     0,   250,  1197,
       0,     0,     0,     0,     0,     0,     0,   265,     0,   260,
     261,     0,     0,   262,   263,   163,     0,   892,     0,     0,
     130,     0,     0,   165,     0,   134,   166,     0,     0,   167,
     168,   264,     0,     0,     0,   170,   171,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   136,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   197,   198,   199,
       0,     0,     0,   203,   204,   205,     0,   207,     0,   209,
     210,   211,     0,     0,     0,     0,   216,   217,     0,     0,
     220,   221,   222,   223,   224,   225,     0,     0,   228,     0,
     230,     0,   232,     0,     0,   234,     0,   236,     0,     0,
     238,     0,  1071,   240,   241,     0,   242,   243,     0,   245,
     149,   247,   150,     0,   637,   638,   639,   640,     0,   250,
    1198,     0,     0,     0,     0,     0,   627,   628,   265,     0,
       0,   154,   155,   629,   630,   631,   632,   633,   634,   635,
     636,     0,     0,     0,     0,     0,     0,     0,     0,   260,
     261,     0,     0,   262,   263,   163,     0,     0,     0,     0,
     130,     0,     0,   165,     0,   134,   166,     0,     0,   167,
     168,   264,     0,     0,     0,   170,   171,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   136,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   197,   198,   199,
       0,     0,     0,   203,   204,   205,     0,   207,     0,   209,
     210,   211,     0,     0,     0,     0,   216,   217,     0,     0,
     220,   221,   222,   223,   224,   225,     0,     0,   228,     0,
     230,     0,   232,     0,     0,   234,     0,   236,     0,     0,
     238,     0,  1488,   240,   241,     0,   242,   243,     0,   245,
     149,   247,   150,   627,   628,     0,     0,     0,     0,   250,
     629,   630,   631,   632,   633,   634,   635,   636,   265,     0,
       0,   154,   155,     0,     0,     0,     0,     0,     0,     0,
       0,   130,     0,     0,     0,     0,   134,     0,     0,   260,
     261,     0,     0,   262,   263,   163,     0,     0,     0,     0,
       0,     0,     0,   165,     0,     0,   166,   136,     0,   167,
     168,   264,     0,     0,     0,   170,   171,     0,     0,   637,
     638,   639,   640,     0,     0,  1200,     0,     0,     0,     0,
       0,     0,   627,   628,     0,     0,     0,     0,     0,   629,
     630,   631,   632,   633,   634,   635,   636,   197,   198,   199,
       0,     0,     0,   203,   204,   205,     0,   207,     0,   209,
     210,   211,     0,     0,     0,     0,   216,   217,     0,     0,
     220,   221,   222,   223,   224,   225,     0,     0,   228,     0,
     230,   149,   232,   150,     0,   234,     0,   236,     0,     0,
     238,     0,     0,   240,   241,     0,   242,   243,     0,   245,
       0,   247,   154,   155,     0,     0,     0,     0,     0,   250,
       0,     0,   130,     0,     0,     0,     0,   134,   265,     0,
     260,   261,     0,     0,   262,   263,   163,     0,     0,     0,
       0,     0,     0,     0,   165,     0,     0,   166,   136,     0,
     167,   168,   264,     0,     0,     0,   170,   171,     0,     0,
       0,     0,     0,     0,     0,     0,   637,   638,   639,   640,
       0,     0,  1201,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   197,   198,
     199,     0,     0,     0,   203,   204,   205,     0,   207,     0,
     209,   210,   211,     0,     0,     0,     0,   216,   217,     0,
       0,   220,   221,   222,   223,   224,   225,     0,     0,   228,
       0,   230,   149,   232,   150,     0,   234,     0,   236,     0,
       0,   238,     0,     0,   240,   241,     0,   242,   243,     0,
     245,     0,   247,   154,   155,   637,   638,   639,   640,     0,
     250,  1202,     0,     0,     0,     0,     0,     0,     0,   265,
       0,   260,   261,     0,     0,   262,   263,   163,     0,     0,
       0,     0,     0,     0,     0,   165,     0,     0,   166,     0,
       0,   167,   168,   264,     0,   627,   628,   170,   171,     0,
       0,     0,   629,   630,   631,   632,   633,   634,   635,   636,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   197,
     198,   199,     0,     0,     0,   203,   204,   205,     0,   207,
       0,   209,   210,   211,     0,     0,     0,     0,   216,   217,
       0,     0,   220,   221,   222,   223,   224,   225,     0,     0,
     228,     0,   230,     0,   232,     0,     0,   234,     0,   236,
       0,     0,   238,     0,     0,   240,   241,     0,   242,   243,
       0,   245,     0,   247,     0,     0,     7,     8,     9,     0,
       0,   250,     0,    10,     0,     0,     0,    11,     0,    12,
    1341,    13,    14,    15,    16,    17,  -512,     0,    18,    19,
      20,    21,    22,    23,    24,    25,     0,    26,    27,    28,
       0,     0,     0,     0,    29,     0,     0,    30,     0,     0,
       0,     0,     0,     0,    31,    32,    33,    34,    35,    36,
       0,     0,     0,    37,    38,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      39,    40,    41,    42,    43,    44,     0,     0,     0,     0,
       0,    45,    46,    47,  -253,  -253,    48,    49,    50,     0,
      51,    52,    53,     0,     0,    54,  -253,     0,    55,     0,
      56,    57,     0,     0,     0,     0,    58,    59,   637,   638,
     639,   640,     0,    60,  1216,    61,    62,    63,    64,    65,
      66,    67,    68,    69,    70,    71,    72,    73,    74,    75,
      76,    77,    78,    79,     0,     0,    80,    81,     0,     0,
      82,    83,    84,    85,     0,     0,     0,     0,     0,     0,
      86,    87,    88,    89,     0,     0,     0,     0,    90,    91,
       0,    92,     0,     0,    93,    94,    95,    96,    97,    98,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,    99,   100,   101,     0,     0,     0,
       0,   102,     0,   627,   628,     0,     0,     0,     0,     0,
     629,   630,   631,   632,   633,   634,   635,   636,     0,     0,
       0,     0,     0,     0,     0,     0,   103,     0,     0,     0,
     104,     0,     7,     8,     9,   105,     0,     0,   106,    10,
       0,     0,   107,    11,     0,    12,     0,    13,    14,    15,
      16,    17,  -512,     0,    18,    19,    20,    21,    22,    23,
      24,    25,     0,    26,    27,    28,     0,     0,     0,     0,
      29,   -16,   -16,    30,     0,     0,     0,     0,     0,     0,
      31,    32,    33,    34,    35,    36,     0,     0,     0,    37,
      38,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,    39,    40,    41,    42,
      43,    44,     0,     0,     0,     0,     0,    45,    46,    47,
       0,     0,    48,    49,    50,     0,    51,    52,    53,     0,
       0,    54,     0,     0,    55,     0,    56,    57,     0,     0,
       0,     0,    58,    59,     0,     0,     0,     0,     0,    60,
       0,    61,    62,    63,    64,    65,    66,    67,    68,    69,
      70,    71,    72,    73,    74,    75,    76,    77,    78,    79,
       0,     0,    80,    81,     0,     0,    82,    83,    84,    85,
       0,     0,     0,     0,     0,     0,    86,    87,    88,    89,
       0,     0,     0,     0,    90,    91,     0,    92,     0,     0,
      93,    94,    95,    96,    97,    98,   637,   638,   639,   640,
       0,     0,  1219,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      99,   100,   101,     0,     0,     0,     0,   102,     0,   627,
     628,     0,     0,     0,     0,     0,   629,   630,   631,   632,
     633,   634,   635,   636,     0,     0,     0,     0,     0,     0,
       0,     0,   103,     0,     0,     0,   104,     0,     7,     8,
       9,   105,     0,     0,   106,    10,     0,     0,   107,    11,
       0,    12,     0,    13,    14,    15,    16,    17,  -512,     0,
      18,    19,    20,    21,    22,    23,    24,    25,     0,    26,
      27,    28,   -16,     0,     0,     0,    29,   -16,     0,    30,
       0,     0,     0,     0,     0,     0,    31,    32,    33,    34,
      35,    36,   627,   628,     0,    37,    38,     0,     0,   629,
     630,   631,   632,   633,   634,   635,   636,     0,     0,     0,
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
      97,    98,   637,   638,   639,   640,   627,   628,  1255,     0,
       0,     0,     0,   629,   630,   631,   632,   633,   634,   635,
     636,     0,     0,     0,     0,     0,    99,   100,   101,   627,
     628,     0,     0,   102,     0,     0,   629,   630,   631,   632,
     633,   634,   635,   636,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   103,     0,
       0,     0,   104,     0,     0,     0,     0,   105,   627,   628,
     106,     0,     0,     0,   107,   629,   630,   631,   632,   633,
     634,   635,   636,     0,     0,   637,   638,   639,   640,   627,
     628,  1262,     0,     0,     0,     0,   629,   630,   631,   632,
     633,   634,   635,   636,   627,   628,     0,     0,     0,     0,
       0,   629,   630,   631,   632,   633,   634,   635,   636,   627,
     628,     0,     0,     0,     0,     0,   629,   630,   631,   632,
     633,   634,   635,   636,   627,   628,     0,     0,     0,     0,
       0,   629,   630,   631,   632,   633,   634,   635,   636,   627,
     628,     0,     0,     0,     0,     0,   629,   630,   631,   632,
     633,   634,   635,   636,   627,   628,     0,     0,     0,     0,
       0,   629,   630,   631,   632,   633,   634,   635,   636,   627,
     628,     0,     0,     0,     0,     0,   629,   630,   631,   632,
     633,   634,   635,   636,   627,   628,     0,     0,     0,     0,
       0,   629,   630,   631,   632,   633,   634,   635,   636,   637,
     638,   639,   640,   627,   628,  1263,     0,     0,     0,     0,
     629,   630,   631,   632,   633,   634,   635,   636,     0,     0,
       0,     0,   637,   638,   639,   640,   627,   628,  1283,     0,
       0,     0,     0,   629,   630,   631,   632,   633,   634,   635,
     636,   627,   628,     0,     0,     0,     0,     0,   629,   630,
     631,   632,   633,   634,   635,   636,     0,     0,     0,     0,
       0,   637,   638,   639,   640,   627,   628,  1336,     0,     0,
       0,     0,   629,   630,   631,   632,   633,   634,   635,   636,
       0,     0,   637,   638,   639,   640,     0,     0,  1359,     0,
       0,     0,     0,     0,     0,     0,     0,   637,   638,   639,
     640,     0,     0,  1360,     0,     0,     0,     0,     0,     0,
       0,     0,   637,   638,   639,   640,     0,     0,  1367,     0,
       0,     0,     0,     0,     0,     0,     0,   637,   638,   639,
     640,     0,     0,  1373,     0,     0,     0,     0,     0,     0,
       0,     0,   637,   638,   639,   640,     0,     0,  1374,     0,
       0,     0,     0,     0,     0,     0,     0,   637,   638,   639,
     640,     0,     0,  1415,     0,     0,     0,     0,     0,     0,
       0,     0,   637,   638,   639,   640,     0,     0,  1468,     0,
       0,     0,     0,     0,     0,     0,     0,   637,   638,   639,
     640,   627,   628,  1475,     0,     0,     0,     0,   629,   630,
     631,   632,   633,   634,   635,   636,   637,   638,   639,   640,
     627,   628,  1476,     0,     0,     0,     0,   629,   630,   631,
     632,   633,   634,   635,   636,     0,     0,     0,     0,   637,
     638,   639,   640,     0,     0,  1552,     0,     0,     0,     0,
       0,     0,     0,     0,   637,   638,   639,   640,   627,   628,
    1557,     0,     0,     0,     0,   629,   630,   631,   632,   633,
     634,   635,   636,     0,     0,     0,     0,     0,   637,   638,
     639,   640,   627,   628,  1571,     0,     0,     0,     0,   629,
     630,   631,   632,   633,   634,   635,   636,   627,   628,     0,
       0,     0,     0,     0,   629,   630,   631,   632,   633,   634,
     635,   636,   627,   628,     0,     0,     0,     0,     0,   629,
     630,   631,   632,   633,   634,   635,   636,   627,   628,     0,
       0,     0,     0,     0,   629,   630,   631,   632,   633,   634,
     635,   636,   627,   628,     0,     0,     0,     0,     0,   629,
     630,   631,   632,   633,   634,   635,   636,   627,   628,     0,
       0,     0,     0,     0,   629,   630,   631,   632,   633,   634,
     635,   636,   627,   628,     0,     0,     0,     0,     0,   629,
     630,   631,   632,   633,   634,   635,   636,   627,   628,     0,
       0,     0,     0,     0,   629,   630,   631,   632,   633,   634,
     635,   636,     0,     0,   637,   638,   639,   640,   627,   628,
    1584,     0,     0,     0,     0,   629,   630,   631,   632,   633,
     634,   635,   636,   637,   638,   639,   640,   627,   628,  1589,
       0,     0,     0,     0,   629,   630,   631,   632,   633,   634,
     635,   636,   627,   628,     0,     0,     0,     0,     0,   629,
     630,   631,   632,   633,   634,   635,   636,     0,     0,     0,
       0,   637,   638,   639,   640,   627,   628,  1590,     0,     0,
       0,     0,   629,   630,   631,   632,   633,   634,   635,   636,
       0,     0,     0,     0,     0,   637,   638,   639,   640,     0,
       0,  1591,     0,     0,     0,     0,     0,     0,     0,     0,
     637,   638,   639,   640,     0,     0,  1594,     0,     0,     0,
       0,     0,     0,     0,     0,   637,   638,   639,   640,     0,
       0,  1622,     0,     0,     0,     0,     0,     0,     0,     0,
     637,   638,   639,   640,     0,     0,  1629,     0,     0,     0,
       0,     0,     0,     0,     0,   637,   638,   639,   640,     0,
       0,  1634,     0,     0,     0,     0,     0,     0,     0,     0,
     637,   638,   639,   640,     0,     0,  1637,     0,     0,     0,
       0,     0,     0,     0,     0,   637,   638,   639,   640,     0,
       0,  1671,     0,     0,     0,     0,     0,     0,     0,     0,
     637,   638,   639,   640,   627,   628,  1672,     0,     0,     0,
       0,   629,   630,   631,   632,   633,   634,   635,   636,     0,
       0,   637,   638,   639,   640,   627,   628,  1698,     0,     0,
       0,     0,   629,   630,   631,   632,   633,   634,   635,   636,
     637,   638,   639,   640,     0,     0,  1699,     0,     0,     0,
       0,     0,     0,     0,     0,   637,   638,   639,   640,   627,
     628,  1721,     0,     0,     0,     0,   629,   630,   631,   632,
     633,   634,   635,   636,     0,     0,     0,     0,   637,   638,
     639,   640,   627,   628,  1736,     0,     0,     0,     0,   629,
     630,   631,   632,   633,   634,   635,   636,   627,   628,     0,
       0,     0,     0,     0,   629,   630,   631,   632,   633,   634,
     635,   636,   627,   628,     0,     0,     0,     0,     0,   629,
     630,   631,   632,   633,   634,   635,   636,   627,   628,     0,
       0,     0,     0,     0,   629,   630,   631,   632,   633,   634,
     635,   636,   627,   628,     0,     0,     0,     0,     0,   629,
     630,   631,   632,   633,   634,   635,   636,   627,   628,     0,
       0,     0,     0,     0,   629,   630,   631,   632,   633,   634,
     635,   636,   627,   628,     0,     0,     0,     0,     0,   629,
     630,   631,   632,   633,   634,   635,   636,   627,   628,     0,
       0,     0,     0,     0,   629,   630,   631,   632,   633,   634,
     635,   636,     0,     0,     0,     0,     0,   637,   638,   639,
     640,   627,   628,  1849,     0,     0,     0,     0,   629,   630,
     631,   632,   633,   634,   635,   636,     0,     0,   637,   638,
     639,   640,   627,   628,  1855,     0,     0,     0,     0,   629,
     630,   631,   632,   633,   634,   635,   636,   627,   628,     0,
       0,     0,     0,     0,   629,   630,   631,   632,   633,   634,
     635,   636,   637,   638,   639,   640,   627,   628,  1856,     0,
       0,     0,     0,   629,   630,   631,   632,   633,   634,   635,
     636,     0,     0,     0,     0,   637,   638,   639,   640,     0,
       0,  1857,     0,     0,     0,     0,     0,     0,     0,     0,
     637,   638,   639,   640,     0,     0,  1859,     0,     0,     0,
       0,     0,     0,     0,     0,   637,   638,   639,   640,     0,
       0,  1865,     0,     0,     0,     0,     0,     0,     0,     0,
     637,   638,   639,   640,     0,     0,  1868,     0,     0,     0,
       0,     0,     0,     0,     0,   637,   638,   639,   640,     0,
       0,  1873,     0,     0,     0,     0,     0,     0,     0,     0,
     637,   638,   639,   640,     0,     0,  1874,     0,     0,     0,
       0,     0,     0,     0,     0,   637,   638,   639,   640,     0,
       0,  1877,     0,     0,     0,     0,     0,     0,     0,     0,
     637,   638,   639,   640,   627,   628,  1886,     0,     0,     0,
       0,   629,   630,   631,   632,   633,   634,   635,   636,     0,
       0,     0,     0,     0,   637,   638,   639,   640,   627,   628,
    1887,     0,     0,     0,     0,   629,   630,   631,   632,   633,
     634,   635,   636,     0,     0,   637,   638,   639,   640,     0,
       0,  1888,     0,     0,     0,     0,     0,     0,     0,     0,
     637,   638,   639,   640,   627,   628,  1891,     0,     0,     0,
       0,   629,   630,   631,   632,   633,   634,   635,   636,   637,
     638,   639,   640,   627,   628,  1895,     0,     0,     0,     0,
     629,   630,   631,   632,   633,   634,   635,   636,   627,   628,
       0,     0,     0,     0,     0,   629,   630,   631,   632,   633,
     634,   635,   636,   627,   628,     0,     0,     0,     0,     0,
     629,   630,   631,   632,   633,   634,   635,   636,   627,   628,
       0,     0,     0,     0,     0,   629,   630,   631,   632,   633,
     634,   635,   636,   627,   628,     0,     0,     0,     0,     0,
     629,   630,   631,   632,   633,   634,   635,   636,   627,   628,
       0,     0,     0,     0,     0,   629,   630,   631,   632,   633,
     634,   635,   636,   627,   628,     0,     0,     0,     0,     0,
     629,   630,   631,   632,   633,   634,   635,   636,   627,   628,
       0,     0,     0,     0,     0,   629,   630,   631,   632,   633,
     634,   635,   636,     0,     0,     0,     0,   637,   638,   639,
     640,   627,   628,  1910,     0,     0,     0,     0,   629,   630,
     631,   632,   633,   634,   635,   636,     0,     0,     0,     0,
       0,   637,   638,   639,   640,   627,   628,  1932,     0,     0,
       0,     0,   629,   630,   631,   632,   633,   634,   635,   636,
     627,   628,     0,     0,     0,     0,     0,   629,   630,   631,
     632,   633,   634,   635,   636,     0,     0,   637,   638,   639,
     640,   627,   628,  1953,     0,     0,     0,     0,   629,   630,
     631,   632,   633,   634,   635,   636,   637,   638,   639,   640,
       0,     0,  1954,     0,     0,     0,     0,     0,     0,     0,
       0,   637,   638,   639,   640,     0,     0,  1957,     0,     0,
       0,     0,     0,     0,     0,     0,   637,   638,   639,   640,
       0,     0,  1963,     0,     0,     0,     0,     0,     0,     0,
       0,   637,   638,   639,   640,     0,     0,  1969,     0,     0,
       0,     0,     0,     0,     0,     0,   637,   638,   639,   640,
       0,     0,  1970,     0,     0,     0,     0,     0,     0,     0,
       0,   637,   638,   639,   640,     0,     0,  1971,     0,     0,
       0,     0,     0,     0,     0,     0,   637,   638,   639,   640,
       0,     0,  1974,     0,     0,     0,     0,     0,     0,     0,
       0,   637,   638,   639,   640,   627,   628,  1978,     0,     0,
       0,     0,   629,   630,   631,   632,   633,   634,   635,   636,
       0,     0,     0,     0,   637,   638,   639,   640,   627,   628,
    2011,     0,     0,     0,     0,   629,   630,   631,   632,   633,
     634,   635,   636,     0,     0,     0,     0,     0,   637,   638,
     639,   640,     0,     0,  2013,     0,     0,     0,     0,     0,
       0,     0,     0,   637,   638,   639,   640,   627,   628,  2014,
       0,     0,     0,     0,   629,   630,   631,   632,   633,   634,
     635,   636,     0,     0,   637,   638,   639,   640,   627,   628,
    2016,     0,     0,     0,     0,   629,   630,   631,   632,   633,
     634,   635,   636,   627,   628,     0,     0,     0,     0,     0,
     629,   630,   631,   632,   633,   634,   635,   636,   627,   628,
       0,     0,     0,     0,     0,   629,   630,   631,   632,   633,
     634,   635,   636,   627,   628,     0,     0,     0,     0,     0,
     629,   630,   631,   632,   633,   634,   635,   636,   627,   628,
       0,     0,     0,     0,     0,   629,   630,   631,   632,   633,
     634,   635,   636,   627,   628,     0,     0,     0,     0,     0,
     629,   630,   631,   632,   633,   634,   635,   636,   627,   628,
       0,     0,     0,     0,     0,   629,   630,   631,   632,   633,
     634,   635,   636,   627,   628,     0,     0,     0,     0,     0,
     629,   630,   631,   632,   633,   634,   635,   636,   637,   638,
     639,   640,   627,   628,  2022,     0,     0,     0,     0,   629,
     630,   631,   632,   633,   634,   635,   636,     0,     0,     0,
       0,   637,   638,   639,   640,   627,   628,  2025,     0,     0,
       0,     0,   629,   630,   631,   632,   633,   634,   635,   636,
     627,   628,     0,     0,     0,     0,     0,   629,   630,   631,
     632,   633,   634,   635,   636,     0,     0,     0,     0,     0,
     637,   638,   639,   640,   627,   628,  2029,     0,     0,     0,
       0,   629,   630,   631,   632,   633,   634,   635,   636,     0,
       0,   637,   638,   639,   640,     0,     0,  2037,     0,     0,
       0,     0,     0,     0,     0,     0,   637,   638,   639,   640,
       0,     0,  2038,     0,     0,     0,     0,     0,     0,     0,
       0,   637,   638,   639,   640,     0,     0,  2039,     0,     0,
       0,     0,     0,     0,     0,     0,   637,   638,   639,   640,
       0,     0,  2045,     0,     0,     0,     0,     0,     0,     0,
       0,   637,   638,   639,   640,     0,     0,  2061,     0,     0,
       0,     0,     0,     0,     0,     0,   637,   638,   639,   640,
       0,     0,  2079,     0,     0,     0,     0,     0,     0,     0,
       0,   637,   638,   639,   640,     0,     0,  2081,     0,     0,
       0,     0,     0,     0,     0,     0,   637,   638,   639,   640,
     627,   628,  2083,     0,     0,     0,     0,   629,   630,   631,
     632,   633,   634,   635,   636,   637,   638,   639,   640,   627,
     628,  2084,     0,     0,     0,     0,   629,   630,   631,   632,
     633,   634,   635,   636,     0,     0,     0,     0,   637,   638,
     639,   640,     0,     0,  2104,     0,     0,     0,     0,     0,
       0,     0,     0,   637,   638,   639,   640,   627,   628,  2106,
       0,     0,     0,     0,   629,   630,   631,   632,   633,   634,
     635,   636,     0,     0,     0,     0,     0,   637,   638,   639,
     640,     0,     0,  2113,     0,     0,     0,     0,     0,     0,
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
       0,     0,     0,   637,   638,   639,   640,     0,     0,  2132,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   637,   638,   639,   640,     0,     0,  2133,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     637,   638,   639,   640,     0,     0,  2145
};

static const yytype_int16 yycheck[] =
{
       3,    15,    16,    40,   503,     4,   278,     4,     7,    44,
       7,    58,     1,    60,    61,     4,    75,    12,    21,     1,
      12,    24,     4,    28,   296,    77,    58,    41,    60,    61,
      33,    75,    43,    44,    37,    38,   110,     3,    61,    42,
    1724,     7,     8,     9,    10,    98,     4,     5,    12,    76,
      77,    54,    55,    56,     3,    11,    25,    28,     7,     8,
       9,    10,    33,   272,    53,   274,   112,    70,    71,    72,
      16,    53,    12,   472,   473,    44,    70,    71,    72,    73,
      74,    75,    76,    86,    87,    88,     4,     5,   111,    92,
      93,    94,    95,   104,    13,   272,     0,   274,    44,    63,
      64,   104,   105,   106,   107,    95,    70,    71,    72,    73,
      74,    75,    76,    77,    70,    71,    72,    73,    74,    75,
      76,   112,   168,    63,    64,     7,   179,    20,    21,   162,
      70,    71,    72,    73,    74,    75,    76,    77,    74,    75,
      76,    77,   100,   179,    63,    64,    73,    74,    75,    76,
      77,    70,    71,    72,    73,    74,    75,    76,    77,    70,
      71,    72,    73,    74,    75,    76,   157,   170,  1348,  1349,
      63,    64,   111,    75,    76,    77,   273,    70,    71,    72,
      73,    74,    75,    76,    77,   273,   112,   113,   112,   113,
     112,   113,    70,    71,    72,    73,    74,    75,    76,     4,
       5,    70,    71,    72,    73,    74,    75,    76,    23,   112,
     609,   112,   611,   273,   273,   218,   268,   269,    70,    71,
      72,    73,    74,    75,    76,   267,    92,    93,   275,   273,
     272,   157,   267,   157,    95,   157,   112,   113,   104,   266,
     267,   268,   269,   275,   202,   203,   204,   273,   267,   252,
     111,   267,  1936,   272,   157,  1939,   157,     4,   274,   272,
       7,   274,   265,   273,    70,    71,    72,    73,    74,    75,
      76,   274,   267,   267,   273,    44,   273,   272,   272,    75,
     272,   157,   319,   320,   202,   203,   204,   290,   267,   278,
     267,   267,   295,   272,    24,   274,   278,   274,   274,   302,
     266,   267,   266,   267,   268,   269,   267,   296,   272,    77,
      75,   267,   267,   274,   296,   267,   273,   266,   267,   274,
     272,  2005,   274,   326,  2008,   273,   266,   267,   268,   269,
     266,   267,   268,   269,   337,   338,   339,   340,   267,   266,
     267,   268,   269,   346,   164,   274,   267,   266,   267,   268,
     269,   272,   267,   274,   112,   267,   267,   272,   361,   362,
     363,   272,   274,   274,   266,   267,   268,   269,   273,   372,
     373,   112,   267,   266,   267,   268,   269,   272,   381,   274,
     383,   273,   385,   386,   273,   388,   389,   390,   391,   267,
     273,   394,   395,   396,   273,   398,   274,   400,   267,   402,
     272,   673,   274,   406,   407,   408,   409,   410,   272,   412,
     274,   414,   112,   416,   273,   267,   273,   420,   421,   422,
     423,   424,   274,   426,   427,   428,   429,   273,   431,   432,
     433,   434,   435,   436,   437,   267,   439,   440,   441,   442,
     443,   444,   274,   446,  2128,   448,  2130,   450,   273,   452,
     273,   454,   273,   456,   457,   458,   459,   460,   273,    59,
     275,   267,  2146,   267,  2148,   273,   267,   267,   274,   112,
     274,   272,   475,   274,   274,    70,    71,    72,    73,    74,
      75,    76,     4,     5,   487,   267,   267,   498,   499,    89,
      90,    91,   274,   274,   273,   498,    96,   500,   266,   267,
     268,   269,   273,   506,   507,   112,   509,   510,   511,   512,
     513,   514,   515,   516,   517,   518,   519,   520,   521,   522,
     523,   524,   525,   526,   527,   528,   529,   530,   267,   273,
     533,    51,   267,   272,   267,   538,   539,   272,   112,   274,
     551,   274,   267,    63,    64,  1725,   163,   272,  1728,   274,
      70,    71,    72,    73,    74,    75,    76,    77,   561,   562,
     563,   564,   565,   273,   267,   568,     4,     5,   571,   272,
     573,   274,   575,   576,   577,   578,   579,   580,   581,   582,
     178,   584,   585,   586,   595,   588,   589,   590,   591,   592,
     593,   594,   595,   596,   112,   113,   599,   267,   601,   602,
     603,   604,   605,   267,   274,   608,   267,   610,   272,   612,
     613,   614,   178,   274,   112,   618,   619,   620,   621,   622,
     623,   624,   625,    44,    70,    71,    72,    73,    74,    75,
      76,    70,    71,    72,    73,    74,    75,    76,   267,   267,
      46,   267,    63,    64,   272,   274,   274,   157,   274,    70,
      71,    72,    73,    74,    75,    76,    77,    63,    64,    35,
      36,   273,   699,  1843,    70,    71,    72,    73,    74,    75,
      76,    77,   267,   676,   489,   490,   273,   272,     4,     5,
      46,   267,    81,    82,   673,   267,   272,   267,   274,    88,
     272,   673,   274,   165,   274,   267,    95,    63,    64,   165,
     272,   704,   274,   273,    70,    71,    72,    73,    74,    75,
      76,    77,   111,   273,    71,   718,    73,    74,    75,    76,
      77,   267,   273,    63,    64,    14,   273,    16,   274,    18,
      70,    71,    72,    73,    74,    75,    76,    77,   267,     4,
       5,  1013,   745,   267,   747,   274,   266,   267,   268,   269,
     274,   267,    41,   756,   273,    44,   271,   272,   274,   267,
      49,   764,    63,    64,   767,   768,   274,     4,     5,    70,
      71,    72,    73,    74,    75,    76,    77,    63,    64,    86,
      87,   273,   597,   598,    70,    71,    72,    73,    74,    75,
      76,    77,   267,   273,   267,   273,   267,   267,   267,   274,
     267,   274,   805,   274,   274,   274,  1305,   274,   811,  1308,
     813,   267,   815,   267,   817,   267,   819,    44,   274,   157,
     274,   267,   274,   826,   827,   267,   272,  2007,   267,   273,
    2010,   267,   274,   272,   267,   267,   839,   840,   274,   267,
     157,   274,   274,   273,   272,   266,   267,   268,   269,    70,
      71,    72,    73,    74,    75,    76,   273,   267,    63,    64,
     266,   267,   268,   269,   274,    70,    71,    72,    73,    74,
      75,    76,    77,   267,   689,   690,   273,   267,   272,   694,
     695,   267,   272,  2063,   358,   359,  2066,     3,   274,   892,
     364,     7,     8,     9,   897,   273,   899,   900,   901,   902,
     266,   267,   268,   269,   273,   379,   380,   267,   267,   266,
     267,   268,   269,   387,   274,   274,   267,   273,   392,   273,
      14,   272,    16,   397,    18,   399,   266,   267,   268,   269,
     273,   267,   272,   267,   274,   267,   273,   411,   274,   413,
     274,   415,   274,   417,   418,   419,   267,    41,   273,   267,
      44,   425,   267,   274,   272,    49,   430,   272,   267,   273,
    2140,   273,  2142,   272,   438,   266,   267,   268,   269,   267,
     267,   445,  2152,  2153,   272,   272,     4,     5,    49,    50,
     266,   267,   268,   269,    63,    64,   272,    44,   274,     4,
       5,    70,    71,    72,    73,    74,    75,    76,    77,   273,
      70,    71,    72,    73,    74,    75,    76,  1021,  1022,   273,
     267,   273,   267,   273,    14,   272,    16,   272,    18,    39,
      40,   273,   267,   267,  1013,    63,  1029,   272,   272,     4,
       5,  1013,    70,    71,    72,    73,    74,    75,    76,    77,
     273,    41,  1045,   273,    44,  1048,   267,   273,  1051,    49,
     273,   272,    70,    71,    72,    73,    74,    75,    76,   273,
    1332,   266,   267,   268,   269,   273,    14,   272,    16,   274,
      18,   273,  1075,   267,   267,   267,  1079,   273,   272,   272,
     272,   267,  1085,   273,  1087,   267,   272,   267,  1091,   267,
     272,  1094,   272,    41,   272,   267,    44,   267,   273,   267,
     272,    49,   272,  1106,   272,  1108,  1109,  1110,   267,   273,
    1113,  1114,  1115,   272,  1117,   267,   267,   273,  1121,   267,
     272,   272,  1125,  1126,   272,  1128,   267,   267,  1131,   267,
    1133,   272,   272,   267,   272,   157,  1139,  1140,   272,     4,
    1143,    60,    61,   267,  1147,  1148,  1149,  1150,   272,   157,
    1153,    60,    61,   267,  1157,   267,   273,  1160,   272,   267,
     272,  1164,   273,  1166,   272,  1168,   273,  1170,  1171,  1172,
     267,    63,    64,   273,   273,   272,   267,   273,    70,    71,
      72,    73,    74,    75,    76,    77,   267,   266,   267,   268,
     269,   272,    58,   272,   272,   274,   273,   267,   273,  1188,
     273,  1204,   272,  1206,   273,  1208,  1188,   273,  1023,  1024,
     273,  1026,  1027,   273,  1217,  1218,   267,   267,  1221,   273,
     267,   272,   272,   272,  1227,   272,     5,   273,   266,   267,
     268,   269,   706,    71,    72,    73,    74,    75,    76,    77,
     267,   267,   273,   267,   273,   272,   272,   721,   272,   267,
     273,   267,   273,   267,   272,   729,   272,   731,   272,   733,
     734,   273,  1265,   267,   267,   739,   740,   273,   272,   272,
     267,   267,   267,   267,   267,   272,   272,   272,   272,   272,
    1283,  1284,  1285,  1286,  1287,    63,    64,   273,   273,   273,
    1293,   273,    70,    71,    72,    73,    74,    75,    76,    77,
     267,   273,   267,  1306,   273,   272,  1309,   272,  1311,    63,
      64,   258,   259,   260,   261,   262,    70,    71,    72,    73,
      74,    75,    76,    77,   267,   267,   267,   267,   267,   272,
     272,   272,   272,   272,   267,  1338,   267,   267,  1341,   272,
     267,   272,   272,  1332,   267,   272,   267,   267,   273,   272,
    1332,   272,   272,  1364,  1365,   267,   273,   267,   273,   273,
     272,  1176,   272,  1366,  1367,   267,   273,   273,  1371,   273,
     272,   845,   846,  1376,   266,   267,   268,   269,   267,   267,
     272,   267,   274,   272,   272,   267,   272,   267,  1391,  1392,
     272,  1394,   272,  1396,   267,   869,  1399,   267,   267,   272,
    1403,  1404,   272,   272,   267,   273,  1409,    43,  1411,   272,
    1413,   267,  1415,   273,   267,   273,   272,   272,  1421,   272,
    1423,   272,  1425,   272,  1427,  1428,  1429,   272,   266,   267,
     268,   269,  1435,   267,   267,   267,  1439,   267,   272,   272,
     272,   267,   272,  1446,   267,   272,   272,   272,   267,   272,
    1453,   267,  1455,   272,  1457,   267,   272,  1460,   267,  1462,
     272,  1464,   272,   272,   272,  1468,  1469,  1470,    63,    64,
     272,   272,  1475,  1476,   272,    70,    71,    72,    73,    74,
      75,    76,    77,   273,   273,   273,   272,   267,   266,   267,
     268,   269,   272,   267,   267,   267,   274,   267,   272,   272,
     272,    77,   272,   267,  1507,  1508,  1509,  1510,   272,   274,
      75,   267,   266,   267,   268,   269,   272,   267,    43,   274,
     274,   267,   272,    63,    64,   274,   272,  1541,  1542,   274,
      70,    71,    72,    73,    74,    75,    76,    77,   273,   273,
     267,   267,  1357,  1358,  1547,   272,   272,   272,   272,    90,
      91,    92,    93,    94,   267,   267,  1559,  1829,  1830,   272,
     272,   267,   267,   104,   273,   273,   272,   272,  1571,   110,
     111,   272,    46,  1576,  1577,   116,   117,   118,   119,   120,
    1583,  1584,   267,  1586,  1587,   267,   273,   272,   267,   267,
     272,  1594,   267,   272,   272,    58,   267,   272,   267,   273,
    1603,   272,   267,   272,  1607,   273,   267,   272,   267,   267,
    1613,   272,  1615,   272,   272,   267,   267,    10,   272,  1622,
     272,   272,  1625,  1626,   267,   267,   167,   267,   272,   272,
     272,   272,   272,  1636,  1637,   272,  1639,   267,  1641,   267,
    1643,  1644,   272,   267,   272,   267,   267,   267,   272,   267,
     272,   272,   272,   267,   272,   267,  1928,   267,   272,   267,
     272,  1664,   272,   272,   272,   267,   273,  1670,  1671,   272,
     272,   266,   267,   268,   269,   267,   267,   267,   272,   274,
     272,   272,   272,  1686,   267,   267,   267,  1690,  1691,   272,
     272,   272,   272,   272,   267,  1698,    63,    64,  1701,   272,
     274,  1704,   274,    70,    71,    72,    73,    74,    75,    76,
      77,   274,   267,   267,   267,   267,  1719,   272,   272,   272,
     272,  1993,   272,   274,   273,  1997,   266,   267,   268,   269,
      63,    64,  1735,  1736,   274,  1738,   273,    70,    71,    72,
      73,    74,    75,    76,    77,   274,   274,   267,  1751,  1564,
    1565,  1754,   272,   272,  1757,   272,   267,   267,  1761,   267,
    1763,   272,   272,    43,   272,   267,  1769,   274,  1771,   267,
     272,   274,  1775,  1776,   272,   267,  1779,   267,   267,  2051,
     272,   267,   272,   272,    85,  1788,   272,   274,   267,  1792,
     274,   267,  1795,   272,  1797,     2,   272,  1800,  1801,   274,
    1803,    70,    71,    72,    73,    74,    75,    76,    77,   273,
      17,   267,   267,   267,  1817,   267,   272,   272,   272,   267,
     272,   274,   267,    30,   272,   274,    33,   272,   267,    36,
      37,    38,   273,   272,   267,    42,    43,    44,   267,   272,
    1829,  1830,   273,   272,    51,  1848,   267,  1829,  1830,   267,
    1853,   272,   274,  1856,   272,    63,    64,  1860,    85,   272,
     272,   272,    70,    71,    72,    73,    74,    75,    76,    77,
     267,   267,   267,   272,   272,   272,   272,   272,   272,     5,
     272,   272,   272,   272,    91,   272,   272,   272,   272,  1892,
     272,  1894,  1895,   272,  1897,   272,  1899,   104,   274,   266,
     267,   268,   269,   274,   272,   274,  1380,   274,  1911,  1383,
      63,    64,   272,   274,  1388,   274,   274,    70,    71,    72,
      73,    74,    75,    76,    77,    58,   273,  1930,   273,   272,
     272,   272,   139,   266,   267,   268,   269,   272,   272,  1928,
      43,   274,   274,   273,    38,   274,  1928,   274,    43,  1952,
    1953,  1954,  1955,   273,  1957,  1958,    58,   274,   274,  1962,
      75,    75,    75,  1966,    48,    58,   273,  1970,  1971,  1972,
     274,  1974,   274,   272,    47,  1978,  1979,   273,   273,   273,
     273,  1984,    63,    64,  1987,    75,  1989,    58,   274,    70,
      71,    72,    73,    74,    75,    76,    77,   266,   267,   268,
     269,   274,    38,  2006,  1993,  1479,   273,   273,  1997,  2012,
    2013,  1993,  2015,  2016,  2017,  1997,    63,    64,   272,   272,
       4,     4,  1496,    70,    71,    72,    73,    74,    75,    76,
      77,  1188,    53,    53,   503,  2038,   699,  1029,     5,  2042,
    1028,  2044,  2045,  1547,   251,   252,  1025,  1907,  2124,   696,
    1344,   713,    -1,    -1,    -1,    -1,  2059,    -1,   266,   267,
     268,   269,  2051,    -1,    -1,   272,   274,    -1,    -1,  2051,
     277,    -1,    -1,  2076,    -1,    -1,    -1,  2080,    -1,    -1,
    2083,  2084,    -1,   290,    -1,  2088,    -1,    -1,   295,  2092,
      -1,    -1,    -1,    -1,    -1,   302,    -1,    -1,  2101,    -1,
      -1,    -1,    -1,  2106,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,  2115,   266,   267,   268,   269,    -1,   325,    -1,
     327,   274,    -1,    -1,    -1,    -1,    -1,    -1,    -1,  2132,
    2133,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,  2145,    -1,    -1,    -1,    -1,  2150,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    63,    64,    -1,    -1,    -1,
      -1,   378,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,    -1,    -1,    -1,   266,   267,   268,   269,    -1,
      -1,    63,    64,   274,    -1,    -1,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   266,
     267,   268,   269,    -1,    -1,    -1,    -1,   274,    -1,    -1,
      -1,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     467,   468,   469,   470,    -1,    -1,    -1,   474,    -1,    -1,
    1744,    -1,    -1,    -1,  1748,    -1,    -1,    -1,    -1,   486,
      -1,    -1,    -1,    -1,   491,   492,    -1,   494,   495,   496,
     497,   498,   499,    -1,    -1,    -1,    -1,    -1,   505,    -1,
      -1,   508,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    63,    64,    -1,    -1,    -1,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
      -1,    -1,    -1,    -1,   541,   542,   543,   544,   545,   546,
     547,   548,   549,   550,   551,   552,   553,   554,   555,   556,
     557,   558,   559,   560,    -1,    -1,    -1,    -1,    -1,   566,
     567,   568,   569,   570,    -1,   572,    -1,   574,   266,   267,
     268,   269,    -1,    -1,    -1,    -1,   274,    -1,    -1,    -1,
     587,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   595,    -1,
      -1,    -1,    -1,   600,   266,   267,   268,   269,    -1,    -1,
      -1,    -1,   274,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   629,   630,   631,   632,   633,   634,   635,   636,
     637,   638,   639,   640,   266,   267,   268,   269,    -1,    -1,
      -1,    -1,   274,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,   674,    -1,    -1,
      -1,    -1,   679,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   692,   693,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   705,    -1,
      -1,    -1,    -1,    -1,   711,     3,     4,     5,    -1,     7,
       8,     9,    10,    -1,    -1,   722,   723,   266,   267,   268,
     269,    -1,    -1,    -1,    -1,   274,    -1,    -1,    -1,    -1,
      -1,    -1,    30,    31,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   766,
      -1,    -1,    -1,    -1,    -1,    63,    64,    65,    66,    67,
      68,    69,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    81,    -1,    -1,    84,    -1,    -1,    -1,
      -1,    89,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    97,
      -1,    -1,    -1,   101,   102,    -1,    -1,   105,    -1,   107,
      -1,    -1,   110,    -1,    -1,    -1,   114,   115,   825,    -1,
      -1,    -1,    -1,    -1,   122,    -1,    -1,    -1,   126,   127,
      -1,    -1,   839,   840,   841,   842,    -1,    -1,   136,    -1,
     138,   139,    -1,    -1,    -1,    -1,   144,   145,    -1,    -1,
     148,   149,   150,   151,   266,   267,   268,   269,    -1,    -1,
     158,    -1,   274,   161,    -1,    -1,   164,   165,   166,    -1,
      -1,    -1,   170,   171,    -1,    -1,    -1,   175,   176,   177,
      -1,    -1,   180,   181,   182,   183,   184,   185,   186,   187,
     188,   189,   190,   191,   192,   193,   194,   195,   196,   197,
     198,   199,   200,   201,   202,   203,   204,   205,   206,   207,
     208,   209,   210,   211,   212,   213,   214,   215,   216,   217,
     218,   219,   220,   221,   222,   223,   224,   225,   226,   227,
     228,   229,   230,   231,   232,   233,   234,   235,   236,   237,
      -1,   239,   240,   241,   242,    -1,   244,   245,    -1,   247,
     248,   249,    -1,   251,   252,   253,   254,   255,   256,   257,
      -1,    -1,    -1,    -1,    -1,   263,   264,    -1,   266,    -1,
      -1,    -1,    63,    64,    -1,   273,    -1,   275,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,    -1,   996,
     997,    -1,    -1,    63,    64,    -1,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,  1016,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    63,    64,    -1,
      -1,    -1,  1029,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,    -1,    -1,  1042,    -1,    -1,    -1,    -1,
      -1,  1048,  1049,    -1,    -1,    -1,    -1,  1054,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    63,    64,    -1,    -1,    -1,
      -1,  1068,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,  1089,    -1,    -1,    -1,    -1,  1094,  1095,  1096,
      -1,    -1,  1099,    -1,    -1,  1102,    -1,  1104,    -1,  1106,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,  1115,    -1,
      -1,    -1,  1119,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
    1127,    -1,  1129,    -1,    -1,    -1,    -1,    -1,  1135,    -1,
      -1,    -1,  1139,  1140,  1141,    -1,    -1,  1144,  1145,    -1,
      -1,  1148,    -1,    -1,  1151,    -1,    -1,  1154,    -1,  1156,
      -1,  1158,    -1,    -1,    -1,  1162,    -1,  1164,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
    1177,  1178,  1179,    -1,    -1,   266,   267,   268,   269,    -1,
      -1,    -1,  1189,   274,    -1,    -1,    -1,    -1,    -1,    -1,
    1197,  1198,    -1,  1200,  1201,  1202,   266,   267,   268,   269,
      -1,    -1,    -1,    -1,   274,    -1,  1213,  1214,    -1,  1216,
      -1,    -1,  1219,    -1,    -1,  1222,  1223,  1224,    -1,  1226,
     266,   267,   268,   269,    -1,    -1,    -1,  1234,   274,    -1,
      -1,    -1,    -1,  1240,    -1,    -1,  1243,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,  1255,    -1,
      -1,  1258,  1259,  1260,    -1,  1262,  1263,    -1,   266,   267,
     268,   269,    63,    64,  1271,    -1,   274,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    63,    64,    -1,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,  1300,    -1,  1302,  1303,  1304,    -1,    -1,
      -1,    -1,    -1,    63,    64,    -1,    -1,    -1,    -1,  1316,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,    -1,
      -1,    -1,    -1,    63,    64,    -1,    -1,    -1,    -1,  1336,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,  1346,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,  1359,  1360,    -1,    -1,    -1,  1364,  1365,    -1,
      -1,    63,    64,    -1,    -1,    -1,  1373,  1374,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    63,    64,    -1,    -1,    -1,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
      47,    48,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    58,    -1,    60,    61,    62,    63,    64,    65,    66,
      67,    68,    69,    -1,    -1,    -1,    -1,    74,    75,    76,
      77,    78,    79,    80,    81,    82,    83,    84,    85,    -1,
      -1,    -1,  1449,    63,    64,    -1,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   266,   267,   268,   269,    -1,
      -1,    -1,    -1,   274,    -1,    -1,    -1,    -1,    -1,    -1,
     266,   267,   268,   269,    -1,    -1,    -1,    -1,   274,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   266,   267,   268,   269,
      -1,    -1,    -1,    -1,   274,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   171,    -1,   266,   267,   268,   269,
      -1,    -1,    -1,    -1,   274,    -1,    -1,    -1,    -1,    -1,
    1547,    -1,    -1,    -1,    -1,  1552,    -1,    63,    64,    -1,
    1557,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,    -1,   266,   267,   268,   269,    -1,    -1,
    1577,    -1,   274,    -1,  1581,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,  1589,  1590,  1591,    -1,  1593,   266,   267,   268,
     269,    -1,    -1,  1600,    -1,   274,    -1,  1604,  1605,    -1,
      -1,    -1,    -1,  1610,    -1,  1612,  1613,    -1,    -1,    -1,
    1617,    -1,    -1,    -1,    -1,    -1,    -1,    -1,  1625,    -1,
      -1,  1628,  1629,    -1,  1631,    -1,    -1,  1634,    63,    64,
      -1,    -1,  1639,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,  1651,    -1,   266,   267,   268,   269,
      -1,    -1,    -1,    -1,   274,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,  1669,    -1,    -1,  1672,    -1,    -1,    -1,    63,
      64,    -1,    -1,    -1,    -1,  1682,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,  1692,    -1,  1694,    -1,   336,
      -1,    -1,  1699,    -1,    -1,    -1,   343,    -1,    -1,    -1,
      -1,  1708,    -1,   350,   351,    -1,    -1,    -1,    -1,    -1,
      -1,  1718,    -1,    -1,  1721,    -1,    -1,    -1,   365,   366,
     367,   368,   369,   370,   371,    63,    64,   374,   375,   376,
     377,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,    -1,    -1,    -1,  1752,  1753,    -1,    -1,  1756,
     266,   267,   268,   269,    -1,    -1,    -1,  1764,   274,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,  1773,  1774,    -1,    -1,
      -1,  1778,    -1,    -1,    63,    64,  1783,    -1,    -1,    -1,
    1787,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
      -1,    -1,    63,    64,    -1,    -1,    -1,  1804,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,    63,    64,
      -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,  1831,    -1,    -1,    -1,    -1,    -1,
      -1,   266,   267,   268,   269,  1842,   483,   484,   485,   274,
      -1,    -1,  1849,    -1,    -1,    -1,    -1,    -1,  1855,    -1,
    1857,    -1,  1859,    -1,    -1,    -1,    -1,   504,  1865,    -1,
      -1,  1868,    -1,  1870,    -1,    -1,  1873,  1874,    -1,    -1,
    1877,    -1,   266,   267,   268,   269,    -1,  1884,   272,  1886,
    1887,  1888,    -1,    -1,  1891,    -1,    -1,    63,    64,    -1,
    1897,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,  1910,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,  1923,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,  1931,  1932,    -1,    -1,   266,   267,
     268,   269,    -1,    -1,    -1,    -1,   274,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,  1960,    -1,    -1,  1963,    -1,    -1,    -1,
    1967,    -1,  1969,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   266,   267,   268,
     269,    -1,    -1,    -1,    -1,   274,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   266,   267,   268,   269,    -1,
      -1,    -1,  2009,   274,  2011,    -1,    -1,  2014,    -1,    -1,
      -1,   266,   267,   268,   269,  2022,    -1,    -1,  2025,   274,
      -1,    -1,  2029,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
    2037,    -1,  2039,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,  2061,    -1,    -1,    -1,    -1,     3,
       4,     5,    -1,     7,     8,     9,    10,    -1,    -1,   716,
      -1,    -1,  2079,   720,  2081,    -1,    -1,    -1,    -1,    -1,
     727,    -1,    -1,    -1,    -1,    -1,    30,    31,    -1,    -1,
     266,   267,   268,   269,    -1,   742,   743,  2104,   274,    -1,
      -1,    -1,    -1,   750,    -1,    -1,  2113,    -1,   755,    -1,
      -1,    -1,    -1,   760,    -1,   762,    -1,    -1,    -1,    63,
      64,    65,    66,    67,    68,    69,    -1,   774,    -1,   776,
      -1,   778,    -1,   780,   781,   782,    -1,    81,    -1,    -1,
      84,   788,    -1,    -1,    -1,    89,   793,    -1,    -1,    -1,
      -1,    -1,    -1,    97,   801,    -1,    -1,   101,   102,    -1,
      -1,   105,   809,   107,    -1,    -1,    -1,    -1,    -1,    -1,
     114,   115,    -1,    -1,    -1,    -1,    -1,    -1,   122,    -1,
      -1,    -1,   126,   127,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   136,    -1,   138,   139,    -1,    -1,    -1,    -1,
     144,   145,    -1,    -1,   148,   149,   150,   151,    -1,    -1,
      -1,    -1,    -1,    -1,   158,    -1,    -1,   161,    -1,    -1,
     164,   165,   166,    -1,    -1,    -1,   170,   171,    -1,    -1,
      -1,   175,   176,   177,    -1,    -1,   180,   181,   182,   183,
     184,   185,   186,   187,   188,   189,   190,   191,   192,   193,
     194,   195,   196,   197,   198,   199,   200,   201,   202,   203,
     204,   205,   206,   207,   208,   209,   210,   211,   212,   213,
     214,   215,   216,   217,   218,   219,   220,   221,   222,   223,
     224,   225,   226,   227,   228,   229,   230,   231,   232,   233,
     234,   235,   236,   237,    -1,   239,   240,   241,   242,    -1,
     244,   245,    -1,   247,   248,   249,    -1,   251,   252,   253,
     254,   255,   256,   257,    -1,    -1,    -1,    -1,    -1,   263,
     264,    -1,   266,    -1,    -1,    -1,    63,    64,    -1,   273,
      -1,   275,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,     3,     4,     5,    -1,     7,     8,     9,    10,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    30,
      31,    -1,    -1,    -1,    -1,    -1,    -1,  1074,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,  1082,    -1,    -1,    -1,    -1,
      -1,  1088,    -1,  1090,    -1,  1092,  1093,    -1,    -1,    -1,
    1097,  1098,    63,    64,    65,    66,    67,    68,    69,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      81,    -1,    -1,    84,    -1,    -1,    -1,    -1,    89,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    97,    -1,    -1,    -1,
     101,   102,    -1,    -1,   105,    -1,   107,    -1,    -1,    -1,
      -1,    -1,    -1,   114,   115,    -1,    -1,    -1,    -1,    -1,
      -1,   122,    -1,    -1,    -1,   126,   127,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   136,    -1,   138,   139,   266,
     267,   268,   269,   144,   145,   272,    -1,   148,   149,   150,
     151,    -1,    -1,  1190,  1191,    -1,    -1,   158,    -1,    -1,
     161,    -1,    -1,   164,   165,   166,    -1,    -1,    -1,   170,
     171,    -1,    -1,    -1,   175,   176,   177,    -1,  1215,   180,
     181,   182,   183,   184,   185,   186,   187,   188,   189,   190,
     191,   192,   193,   194,   195,   196,   197,   198,   199,   200,
     201,   202,   203,   204,   205,   206,   207,   208,   209,   210,
     211,   212,   213,   214,   215,   216,   217,   218,   219,   220,
     221,   222,   223,   224,   225,   226,   227,   228,   229,   230,
     231,   232,   233,   234,   235,   236,   237,    -1,   239,   240,
     241,   242,    -1,   244,   245,    -1,   247,   248,   249,    -1,
     251,   252,   253,   254,   255,   256,   257,    -1,    -1,    -1,
      -1,    -1,   263,   264,    -1,   266,    -1,    -1,    -1,    -1,
      -1,    -1,   273,    -1,   275,     3,     4,     5,    -1,     7,
       8,     9,    10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    30,    31,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    63,    64,    65,    66,    67,
      68,    69,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    81,    -1,    -1,    84,    -1,    -1,    -1,
      -1,    89,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   101,   102,    -1,    -1,   105,    -1,   107,
      -1,    -1,    -1,    -1,    -1,    -1,   114,   115,    -1,    -1,
      -1,    -1,    -1,    -1,   122,    -1,    -1,    -1,   126,   127,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   136,    -1,
     138,   139,    -1,    -1,    -1,    -1,   144,   145,    -1,    -1,
     148,   149,   150,   151,    -1,    -1,    -1,    -1,    -1,    -1,
     158,    -1,    -1,   161,    -1,    -1,   164,   165,   166,    -1,
      -1,    -1,   170,   171,    -1,    -1,    -1,   175,   176,   177,
      -1,    -1,   180,   181,   182,   183,   184,   185,   186,   187,
     188,   189,   190,   191,   192,   193,   194,   195,   196,   197,
     198,   199,   200,   201,   202,   203,   204,   205,   206,   207,
     208,   209,   210,   211,   212,   213,   214,   215,   216,   217,
     218,   219,   220,   221,   222,   223,   224,   225,   226,   227,
     228,   229,   230,   231,   232,   233,   234,   235,   236,   237,
      -1,   239,   240,   241,   242,    -1,   244,   245,    -1,   247,
     248,   249,    -1,   251,   252,   253,   254,   255,   256,   257,
      -1,    -1,    -1,    -1,    -1,   263,   264,    -1,   266,    -1,
      -1,    -1,    -1,    -1,    -1,   273,    -1,   275,  1585,    -1,
      -1,  1588,    -1,    -1,    -1,  1592,    -1,    -1,    -1,     3,
       4,     5,    -1,     7,     8,     9,    10,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    30,    31,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,  1655,    63,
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
     164,   165,   166,    -1,    -1,    -1,   170,   171,    -1,    -1,
      -1,   175,   176,   177,    -1,    -1,   180,   181,   182,   183,
     184,   185,   186,   187,   188,   189,   190,   191,   192,   193,
     194,   195,   196,   197,   198,   199,   200,   201,   202,   203,
     204,   205,   206,   207,   208,   209,   210,   211,   212,   213,
     214,   215,   216,   217,   218,   219,   220,   221,   222,   223,
     224,   225,   226,   227,   228,   229,   230,   231,   232,   233,
     234,   235,   236,   237,    -1,   239,   240,   241,   242,    -1,
     244,   245,    -1,   247,   248,   249,    -1,   251,   252,   253,
     254,   255,   256,   257,    -1,    -1,    -1,  1854,    -1,   263,
     264,  1858,   266,    -1,    -1,    -1,    -1,    -1,    -1,   273,
     274,     3,     4,     5,    -1,     7,     8,     9,    10,    -1,
      -1,    -1,    -1,    -1,   266,   267,   268,   269,    -1,    -1,
      -1,    -1,   274,    -1,    -1,    -1,    -1,    -1,    30,    31,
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
     232,   233,   234,   235,   236,   237,    -1,   239,   240,   241,
     242,    -1,   244,   245,    -1,   247,   248,   249,    -1,   251,
     252,   253,   254,   255,   256,   257,    -1,    -1,    -1,    -1,
      -1,   263,   264,    -1,   266,    -1,    -1,    -1,    -1,    -1,
      -1,   273,   274,     3,     4,     5,    -1,     7,     8,     9,
      10,    -1,    -1,    -1,    -1,    -1,   266,   267,   268,   269,
      -1,    -1,    -1,    -1,   274,    -1,    -1,    -1,    -1,    -1,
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
     230,   231,   232,   233,   234,   235,   236,   237,    -1,   239,
     240,   241,   242,    -1,   244,   245,    -1,   247,   248,   249,
      -1,   251,   252,   253,   254,   255,   256,   257,    -1,    -1,
      -1,    -1,    -1,   263,   264,    -1,   266,    -1,    -1,    -1,
      -1,    -1,    -1,   273,   274,     3,     4,     5,    -1,     7,
       8,     9,    10,    -1,    -1,    -1,    -1,    -1,   266,   267,
     268,   269,    -1,    -1,    -1,    -1,   274,    -1,    -1,    -1,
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
      -1,    -1,   170,   171,    -1,    -1,    -1,   175,   176,   177,
      -1,    -1,   180,   181,   182,   183,   184,   185,   186,   187,
     188,   189,   190,   191,   192,   193,   194,   195,   196,   197,
     198,   199,   200,   201,   202,   203,   204,   205,   206,   207,
     208,   209,   210,   211,   212,   213,   214,   215,   216,   217,
     218,   219,   220,   221,   222,   223,   224,   225,   226,   227,
     228,   229,   230,   231,   232,   233,   234,   235,   236,   237,
      -1,   239,   240,   241,   242,    -1,   244,   245,    -1,   247,
     248,   249,    -1,   251,   252,   253,   254,   255,   256,   257,
      -1,    -1,    -1,    -1,    -1,   263,   264,    -1,   266,    -1,
      -1,    -1,     3,     4,     5,   273,     7,     8,     9,    10,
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
      -1,    -1,    -1,   114,   115,    -1,    -1,    -1,    -1,    -1,
      -1,   122,    -1,    -1,    -1,   126,   127,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   136,    -1,   138,   139,    -1,
      -1,   142,   143,   144,   145,    -1,    -1,   148,   149,   150,
     151,   152,    -1,    -1,    -1,   156,    -1,   158,    -1,    -1,
     161,    -1,    -1,   164,   165,   166,    -1,    -1,    -1,   170,
     171,    -1,    -1,    -1,   175,   176,   177,    -1,    -1,   180,
     181,   182,   183,   184,   185,   186,   187,   188,   189,   190,
     191,   192,   193,   194,   195,   196,   197,   198,   199,   200,
     201,   202,   203,   204,   205,   206,   207,   208,   209,   210,
     211,   212,   213,   214,   215,   216,   217,   218,   219,   220,
     221,   222,   223,   224,   225,   226,   227,   228,   229,   230,
     231,   232,   233,   234,   235,   236,   237,    -1,   239,   240,
     241,   242,    -1,   244,   245,    -1,   247,   248,   249,    -1,
     251,   252,   253,   254,   255,   256,   257,    -1,    -1,    -1,
      -1,    -1,   263,   264,    -1,   266,    -1,    -1,    -1,     3,
       4,     5,   273,     7,     8,     9,    10,    -1,    -1,    -1,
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
     144,   145,    -1,    -1,   148,   149,   150,   151,    -1,   153,
      -1,    -1,   156,    -1,   158,    -1,    -1,   161,    -1,    -1,
     164,   165,   166,    -1,    -1,    -1,   170,   171,    -1,    -1,
      -1,   175,   176,   177,    -1,    -1,   180,   181,   182,   183,
     184,   185,   186,   187,   188,   189,   190,   191,   192,   193,
     194,   195,   196,   197,   198,   199,   200,   201,   202,   203,
     204,   205,   206,   207,   208,   209,   210,   211,   212,   213,
     214,   215,   216,   217,   218,   219,   220,   221,   222,   223,
     224,   225,   226,   227,   228,   229,   230,   231,   232,   233,
     234,   235,   236,   237,    -1,   239,   240,   241,   242,    -1,
     244,   245,    -1,   247,   248,   249,    -1,   251,   252,   253,
     254,   255,   256,   257,    -1,    -1,    -1,    -1,    -1,   263,
     264,    -1,   266,    -1,    -1,    -1,     3,     4,     5,   273,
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
     227,   228,   229,   230,   231,   232,   233,   234,   235,   236,
     237,    -1,   239,   240,   241,   242,    -1,   244,   245,    -1,
     247,   248,   249,    -1,   251,   252,   253,   254,   255,   256,
     257,    -1,    -1,    -1,    -1,    -1,   263,   264,    -1,   266,
      -1,    -1,    -1,     3,     4,     5,   273,     7,     8,     9,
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
     170,   171,    -1,    -1,    -1,   175,   176,   177,    -1,    -1,
     180,   181,   182,   183,   184,   185,   186,   187,   188,   189,
     190,   191,   192,   193,   194,   195,   196,   197,   198,   199,
     200,   201,   202,   203,   204,   205,   206,   207,   208,   209,
     210,   211,   212,   213,   214,   215,   216,   217,   218,   219,
     220,   221,   222,   223,   224,   225,   226,   227,   228,   229,
     230,   231,   232,   233,   234,   235,   236,   237,    -1,   239,
     240,   241,   242,    -1,   244,   245,    -1,   247,   248,   249,
      -1,   251,   252,   253,   254,   255,   256,   257,    -1,    -1,
      -1,    -1,    -1,   263,   264,    -1,   266,    -1,    -1,    -1,
       3,     4,     5,   273,     7,     8,     9,    10,    -1,    -1,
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
      -1,   164,   165,   166,    -1,    -1,    -1,   170,   171,    -1,
      -1,    -1,   175,   176,   177,    -1,    -1,   180,   181,   182,
     183,   184,   185,   186,   187,   188,   189,   190,   191,   192,
     193,   194,   195,   196,   197,   198,   199,   200,   201,   202,
     203,   204,   205,   206,   207,   208,   209,   210,   211,   212,
     213,   214,   215,   216,   217,   218,   219,   220,   221,   222,
     223,   224,   225,   226,   227,   228,   229,   230,   231,   232,
     233,   234,   235,   236,   237,    -1,   239,   240,   241,   242,
      -1,   244,   245,    -1,   247,   248,   249,    -1,   251,   252,
     253,   254,   255,   256,   257,    -1,    -1,    -1,    -1,    -1,
     263,   264,    -1,   266,    -1,    -1,    -1,     3,     4,     5,
     273,     7,     8,     9,    10,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    22,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    30,    31,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    61,    -1,    63,    64,    65,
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
     166,    -1,    -1,    -1,   170,   171,    -1,    -1,    -1,   175,
     176,   177,    -1,    -1,   180,   181,   182,   183,   184,   185,
     186,   187,   188,   189,   190,   191,   192,   193,   194,   195,
     196,   197,   198,   199,   200,   201,   202,   203,   204,   205,
     206,   207,   208,   209,   210,   211,   212,   213,   214,   215,
     216,   217,   218,   219,   220,   221,   222,   223,   224,   225,
     226,   227,   228,   229,   230,   231,   232,   233,   234,   235,
     236,   237,    -1,   239,   240,   241,   242,    -1,   244,   245,
      -1,   247,   248,   249,    -1,   251,   252,   253,   254,   255,
     256,   257,    -1,    -1,    -1,    -1,    -1,   263,   264,    -1,
     266,    -1,    -1,    -1,     3,     4,     5,   273,     7,     8,
       9,    10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   266,   267,   268,   269,    -1,    -1,    -1,    -1,
     274,    30,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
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
     139,    -1,    -1,   142,   143,   144,   145,    -1,    -1,   148,
     149,   150,   151,    -1,    -1,    -1,    -1,    -1,    -1,   158,
      -1,    -1,   161,    -1,    -1,   164,   165,   166,    -1,    -1,
      -1,   170,   171,    -1,    -1,    -1,   175,   176,   177,    -1,
      -1,   180,   181,   182,   183,   184,   185,   186,   187,   188,
     189,   190,   191,   192,   193,   194,   195,   196,   197,   198,
     199,   200,   201,   202,   203,   204,   205,   206,   207,   208,
     209,   210,   211,   212,   213,   214,   215,   216,   217,   218,
     219,   220,   221,   222,   223,   224,   225,   226,   227,   228,
     229,   230,   231,   232,   233,   234,   235,   236,   237,    -1,
     239,   240,   241,   242,    -1,   244,   245,    -1,   247,   248,
     249,    -1,   251,   252,   253,   254,   255,   256,   257,    -1,
      -1,    -1,    -1,    -1,   263,   264,    -1,   266,    -1,    -1,
      -1,     3,     4,     5,   273,     7,     8,     9,    10,    -1,
      12,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   266,
     267,   268,   269,    -1,    -1,    -1,    -1,   274,    30,    31,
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
     232,   233,   234,   235,   236,   237,    -1,   239,   240,   241,
     242,    -1,   244,   245,    -1,   247,   248,   249,    -1,   251,
     252,   253,   254,   255,   256,   257,    -1,    -1,    -1,    -1,
      -1,   263,   264,    -1,   266,    -1,    -1,    -1,     3,     4,
       5,   273,     7,     8,     9,    10,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   266,   267,   268,   269,
      -1,    -1,    -1,    -1,   274,    30,    31,    -1,    -1,    -1,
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
     165,   166,    -1,    -1,    -1,   170,   171,    -1,    -1,    -1,
     175,   176,   177,    -1,    -1,   180,   181,   182,   183,   184,
     185,   186,   187,   188,   189,   190,   191,   192,   193,   194,
     195,   196,   197,   198,   199,   200,   201,   202,   203,   204,
     205,   206,   207,   208,   209,   210,   211,   212,   213,   214,
     215,   216,   217,   218,   219,   220,   221,   222,   223,   224,
     225,   226,   227,   228,   229,   230,   231,   232,   233,   234,
     235,   236,   237,    -1,   239,   240,   241,   242,    -1,   244,
     245,    -1,   247,   248,   249,    -1,   251,   252,   253,   254,
     255,   256,   257,    -1,    -1,    -1,    -1,    -1,   263,   264,
      -1,   266,    -1,    -1,    -1,     3,     4,     5,   273,     7,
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
      -1,    -1,   170,   171,    -1,    -1,    -1,   175,   176,   177,
      -1,    -1,   180,   181,   182,   183,   184,   185,   186,   187,
     188,   189,   190,   191,   192,   193,   194,   195,   196,   197,
     198,   199,   200,   201,   202,   203,   204,   205,   206,   207,
     208,   209,   210,   211,   212,   213,   214,   215,   216,   217,
     218,   219,   220,   221,   222,   223,   224,   225,   226,   227,
     228,   229,   230,   231,   232,   233,   234,   235,   236,   237,
      -1,   239,   240,   241,   242,    -1,   244,   245,    -1,   247,
     248,   249,    -1,   251,   252,   253,   254,   255,   256,   257,
      -1,    -1,    -1,    -1,    -1,   263,   264,    -1,   266,    -1,
      -1,    -1,     3,     4,     5,   273,     7,     8,     9,    10,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     266,   267,   268,   269,    -1,    -1,    -1,    -1,   274,    30,
      31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    63,    64,    65,    66,    67,    68,    69,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      81,    -1,    -1,    84,    63,    64,    -1,    -1,    89,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
     101,   102,    -1,    -1,   105,    -1,   107,    -1,    -1,    -1,
      -1,   112,   113,   114,   115,    -1,    -1,    -1,    -1,    -1,
      -1,   122,    -1,    -1,    -1,   126,   127,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   136,    -1,   138,   139,    -1,
      -1,    -1,    -1,   144,   145,    -1,    -1,   148,   149,   150,
     151,    -1,    -1,    -1,    -1,    -1,    -1,   158,    -1,    -1,
     161,    -1,    -1,   164,   165,   166,    -1,    -1,    -1,   170,
     171,    -1,    -1,    -1,   175,   176,   177,    -1,    -1,   180,
     181,   182,   183,   184,   185,   186,   187,   188,   189,   190,
     191,   192,   193,   194,   195,   196,   197,   198,   199,   200,
     201,   202,   203,   204,   205,   206,   207,   208,   209,   210,
     211,   212,   213,   214,   215,   216,   217,   218,   219,   220,
     221,   222,   223,   224,   225,   226,   227,   228,   229,   230,
     231,   232,   233,   234,   235,   236,   237,    -1,   239,   240,
     241,   242,    -1,   244,   245,    -1,   247,   248,   249,    -1,
     251,   252,   253,   254,   255,   256,   257,    -1,    -1,    -1,
      -1,    -1,   263,   264,    -1,   266,    -1,    -1,    -1,     3,
       4,     5,   273,     7,     8,     9,    10,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   266,   267,   268,
     269,    -1,    -1,    -1,    -1,   274,    30,    31,    -1,    -1,
      34,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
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
     164,   165,   166,    -1,    -1,    -1,   170,   171,    -1,    -1,
      -1,   175,   176,   177,    -1,    -1,   180,   181,   182,   183,
     184,   185,   186,   187,   188,   189,   190,   191,   192,   193,
     194,   195,   196,   197,   198,   199,   200,   201,   202,   203,
     204,   205,   206,   207,   208,   209,   210,   211,   212,   213,
     214,   215,   216,   217,   218,   219,   220,   221,   222,   223,
     224,   225,   226,   227,   228,   229,   230,   231,   232,   233,
     234,   235,   236,   237,    -1,   239,   240,   241,   242,    -1,
     244,   245,    -1,   247,   248,   249,    -1,   251,   252,   253,
     254,   255,   256,   257,    -1,    -1,    -1,    -1,    -1,   263,
     264,    -1,   266,    -1,    -1,    -1,     3,     4,     5,   273,
       7,     8,     9,    10,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   266,   267,   268,   269,    -1,    -1,
      -1,    -1,   274,    30,    31,    -1,    -1,    -1,    -1,    -1,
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
     227,   228,   229,   230,   231,   232,   233,   234,   235,   236,
     237,    -1,   239,   240,   241,   242,    -1,   244,   245,    -1,
     247,   248,   249,    -1,   251,   252,   253,   254,   255,   256,
     257,    -1,    -1,    -1,    -1,    -1,   263,   264,    -1,   266,
      -1,    -1,    -1,     3,     4,     5,   273,     7,     8,     9,
      10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   266,   267,   268,   269,    -1,    -1,    -1,    -1,   274,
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
     170,   171,    -1,    -1,    -1,   175,   176,   177,    -1,    -1,
     180,   181,   182,   183,   184,   185,   186,   187,   188,   189,
     190,   191,   192,   193,   194,   195,   196,   197,   198,   199,
     200,   201,   202,   203,   204,   205,   206,   207,   208,   209,
     210,   211,   212,   213,   214,   215,   216,   217,   218,   219,
     220,   221,   222,   223,   224,   225,   226,   227,   228,   229,
     230,   231,   232,   233,   234,   235,   236,   237,    -1,   239,
     240,   241,   242,    -1,   244,   245,    -1,   247,   248,   249,
      -1,   251,   252,   253,   254,   255,   256,   257,    -1,    -1,
      -1,    -1,    -1,   263,   264,    -1,   266,    -1,    -1,    -1,
       3,     4,     5,   273,     7,     8,     9,    10,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   266,   267,
     268,   269,    -1,    -1,    -1,    -1,   274,    30,    31,    -1,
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
      -1,    -1,   175,   176,   177,    -1,    -1,   180,   181,   182,
     183,   184,   185,   186,   187,   188,   189,   190,   191,   192,
     193,   194,   195,   196,   197,   198,   199,   200,   201,   202,
     203,   204,   205,   206,   207,   208,   209,   210,   211,   212,
     213,   214,   215,   216,   217,   218,   219,   220,   221,   222,
     223,   224,   225,   226,   227,   228,   229,   230,   231,   232,
     233,   234,   235,   236,   237,    -1,   239,   240,   241,   242,
      -1,   244,   245,    -1,   247,   248,   249,    -1,   251,   252,
     253,   254,   255,   256,   257,    -1,    -1,    -1,    -1,    -1,
     263,   264,    -1,   266,    -1,    -1,    -1,     3,     4,     5,
     273,     7,     8,     9,    10,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   266,   267,   268,   269,    -1,
      -1,    -1,    -1,   274,    30,    31,    -1,    -1,    -1,    -1,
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
     166,    -1,    -1,    -1,   170,   171,    -1,    -1,    -1,   175,
     176,   177,    -1,    -1,   180,   181,   182,   183,   184,   185,
     186,   187,   188,   189,   190,   191,   192,   193,   194,   195,
     196,   197,   198,   199,   200,   201,   202,   203,   204,   205,
     206,   207,   208,   209,   210,   211,   212,   213,   214,   215,
     216,   217,   218,   219,   220,   221,   222,   223,   224,   225,
     226,   227,   228,   229,   230,   231,   232,   233,   234,   235,
     236,   237,    -1,   239,   240,   241,   242,    -1,   244,   245,
      -1,   247,   248,   249,    -1,   251,   252,   253,   254,   255,
     256,   257,    -1,    -1,    -1,    -1,    -1,   263,   264,    -1,
     266,    -1,    -1,    -1,     3,     4,     5,   273,     7,     8,
       9,    10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   266,   267,   268,   269,    -1,    -1,    -1,    -1,
     274,    30,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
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
      -1,   170,   171,    -1,    -1,    -1,   175,   176,   177,    -1,
      -1,   180,   181,   182,   183,   184,   185,   186,   187,   188,
     189,   190,   191,   192,   193,   194,   195,   196,   197,   198,
     199,   200,   201,   202,   203,   204,   205,   206,   207,   208,
     209,   210,   211,   212,   213,   214,   215,   216,   217,   218,
     219,   220,   221,   222,   223,   224,   225,   226,   227,   228,
     229,   230,   231,   232,   233,   234,   235,   236,   237,    -1,
     239,   240,   241,   242,    -1,   244,   245,    -1,   247,   248,
     249,    -1,   251,   252,   253,   254,   255,   256,   257,    -1,
      -1,    -1,    -1,    -1,   263,   264,    -1,   266,    -1,    -1,
      -1,     3,     4,     5,   273,     7,     8,     9,    10,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   266,
     267,   268,   269,    -1,    -1,    -1,    -1,   274,    30,    31,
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
     232,   233,   234,   235,   236,   237,    -1,   239,   240,   241,
     242,    -1,   244,   245,    -1,   247,   248,   249,    -1,   251,
     252,   253,   254,   255,   256,   257,    -1,    -1,    -1,    -1,
      -1,   263,   264,    -1,   266,    -1,    -1,    -1,     3,     4,
       5,   273,     7,     8,     9,    10,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   266,   267,   268,   269,
      -1,    -1,    -1,    -1,   274,    30,    31,    -1,    -1,    -1,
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
     165,   166,    -1,    -1,    -1,   170,   171,    -1,    -1,    -1,
     175,   176,   177,    -1,    -1,   180,   181,   182,   183,   184,
     185,   186,   187,   188,   189,   190,   191,   192,   193,   194,
     195,   196,   197,   198,   199,   200,   201,   202,   203,   204,
     205,   206,   207,   208,   209,   210,   211,   212,   213,   214,
     215,   216,   217,   218,   219,   220,   221,   222,   223,   224,
     225,   226,   227,   228,   229,   230,   231,   232,   233,   234,
     235,   236,   237,    -1,   239,   240,   241,   242,    -1,   244,
     245,    -1,   247,   248,   249,    -1,   251,   252,   253,   254,
     255,   256,   257,    -1,    -1,    -1,    -1,    -1,   263,   264,
      -1,   266,    -1,    -1,    -1,     3,     4,     5,   273,     7,
       8,     9,    10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   266,   267,   268,   269,    -1,    -1,    -1,
      -1,   274,    30,    31,    -1,    -1,    -1,    -1,    -1,    -1,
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
      -1,    -1,   170,   171,    -1,    -1,    -1,   175,   176,   177,
      -1,    -1,   180,   181,   182,   183,   184,   185,   186,   187,
     188,   189,   190,   191,   192,   193,   194,   195,   196,   197,
     198,   199,   200,   201,   202,   203,   204,   205,   206,   207,
     208,   209,   210,   211,   212,   213,   214,   215,   216,   217,
     218,   219,   220,   221,   222,   223,   224,   225,   226,   227,
     228,   229,   230,   231,   232,   233,   234,   235,   236,   237,
      -1,   239,   240,   241,   242,    -1,   244,   245,    -1,   247,
     248,   249,    -1,   251,   252,   253,   254,   255,   256,   257,
      -1,    -1,    -1,    -1,    -1,   263,   264,    -1,   266,    -1,
      -1,    -1,     3,     4,     5,   273,     7,     8,     9,    10,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     266,   267,   268,   269,    -1,    -1,    -1,    -1,   274,    30,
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
     171,    -1,    -1,    -1,   175,   176,   177,    -1,    -1,   180,
     181,   182,   183,   184,   185,   186,   187,   188,   189,   190,
     191,   192,   193,   194,   195,   196,   197,   198,   199,   200,
     201,   202,   203,   204,   205,   206,   207,   208,   209,   210,
     211,   212,   213,   214,   215,   216,   217,   218,   219,   220,
     221,   222,   223,   224,   225,   226,   227,   228,   229,   230,
     231,   232,   233,   234,   235,   236,   237,    -1,   239,   240,
     241,   242,    -1,   244,   245,    -1,   247,   248,   249,    -1,
     251,   252,   253,   254,   255,   256,   257,    -1,    -1,    -1,
      -1,    -1,   263,   264,    -1,   266,    -1,    -1,    -1,     3,
       4,     5,   273,     7,     8,     9,    10,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   266,   267,   268,
     269,    -1,    -1,    -1,    -1,   274,    30,    31,    -1,    -1,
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
     164,   165,   166,    -1,    -1,    -1,   170,   171,    -1,    -1,
      -1,   175,   176,   177,    -1,    -1,   180,   181,   182,   183,
     184,   185,   186,   187,   188,   189,   190,   191,   192,   193,
     194,   195,   196,   197,   198,   199,   200,   201,   202,   203,
     204,   205,   206,   207,   208,   209,   210,   211,   212,   213,
     214,   215,   216,   217,   218,   219,   220,   221,   222,   223,
     224,   225,   226,   227,   228,   229,   230,   231,   232,   233,
     234,   235,   236,   237,    -1,   239,   240,   241,   242,    -1,
     244,   245,    -1,   247,   248,   249,    -1,   251,   252,   253,
     254,   255,   256,   257,    -1,    -1,    -1,    -1,    -1,   263,
     264,    -1,   266,    -1,    -1,    -1,     3,     4,     5,   273,
       7,     8,     9,    10,    -1,    12,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   266,   267,   268,   269,    -1,    -1,
      -1,    -1,   274,    30,    31,    -1,    -1,    -1,    -1,    -1,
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
     227,   228,   229,   230,   231,   232,   233,   234,   235,   236,
     237,    -1,   239,   240,   241,   242,    -1,   244,   245,    -1,
     247,   248,   249,    -1,   251,   252,   253,   254,   255,   256,
     257,    -1,    -1,    -1,    -1,    -1,   263,   264,    -1,   266,
      -1,    -1,    -1,     3,     4,     5,   273,     7,     8,     9,
      10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   266,   267,   268,   269,    -1,    -1,    -1,    -1,   274,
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
     230,   231,   232,   233,   234,   235,   236,   237,    -1,   239,
     240,   241,   242,    -1,   244,   245,    -1,   247,   248,   249,
      -1,   251,   252,   253,   254,   255,   256,   257,    -1,    -1,
       5,    -1,    -1,   263,   264,    10,   266,    -1,    -1,    63,
      64,    -1,    -1,   273,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,    -1,    31,    -1,   266,   267,
     268,   269,    -1,    -1,    -1,    -1,   274,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    63,    64,    -1,    -1,    -1,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    63,    64,    -1,    -1,
     105,    -1,   107,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,    -1,    -1,    -1,    -1,    63,    64,    -1,    -1,
      -1,   126,   127,    70,    71,    72,    73,    74,    75,    76,
      77,     5,    -1,    -1,    -1,    -1,    10,    -1,    -1,   144,
     145,    -1,    -1,   148,   149,   150,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   158,    -1,    -1,   161,    31,    -1,   164,
     165,   166,    -1,    -1,    -1,   170,   171,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,   202,   203,   204,
      -1,    -1,    -1,   208,   209,   210,    -1,   212,    -1,   214,
     215,   216,   266,   267,   268,   269,   221,   222,   272,    -1,
     225,   226,   227,   228,   229,   230,    -1,    -1,   233,    -1,
     235,   105,   237,   107,    -1,   240,    -1,   242,    -1,    -1,
     245,    -1,    -1,   248,   249,    -1,   251,   252,    -1,   254,
      -1,   256,   126,   127,    -1,   266,   267,   268,   269,   264,
      -1,    -1,     5,   274,    -1,    -1,    -1,    10,   273,   274,
     144,   145,    -1,    -1,   148,   149,   150,   266,   267,   268,
     269,    -1,    -1,    -1,   158,   274,    -1,   161,    31,    -1,
     164,   165,   166,    -1,    -1,    -1,   170,   171,    -1,   266,
     267,   268,   269,    -1,    -1,    -1,    -1,   274,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   266,
     267,   268,   269,    -1,    -1,    -1,    -1,   274,   202,   203,
     204,    -1,    -1,    -1,   208,   209,   210,    -1,   212,    -1,
     214,   215,   216,    -1,    -1,    -1,    -1,   221,   222,    -1,
      -1,   225,   226,   227,   228,   229,   230,    -1,    -1,   233,
      -1,   235,   105,   237,   107,    -1,   240,    -1,   242,    -1,
      -1,   245,    -1,    -1,   248,   249,    -1,   251,   252,    -1,
     254,    -1,   256,   126,   127,   266,   267,   268,   269,    -1,
     264,   272,    -1,     5,    -1,    -1,    -1,    -1,    10,   273,
     274,   144,   145,    -1,    -1,   148,   149,   150,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   158,    -1,    -1,   161,    31,
      -1,   164,   165,   166,    -1,    -1,    -1,   170,   171,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,    -1,   202,
     203,   204,    -1,    -1,    -1,   208,   209,   210,    -1,   212,
      -1,   214,   215,   216,    -1,    -1,    -1,    -1,   221,   222,
      -1,    -1,   225,   226,   227,   228,   229,   230,    -1,    -1,
     233,    -1,   235,   105,   237,   107,    -1,   240,    -1,   242,
      -1,    -1,   245,    -1,    -1,   248,   249,    -1,   251,   252,
      -1,   254,    -1,   256,   126,   127,    -1,    -1,    -1,    -1,
      -1,   264,    -1,    -1,    -1,    -1,    -1,    -1,    -1,     5,
     273,   274,   144,   145,    10,    -1,   148,   149,   150,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   158,    -1,    -1,   161,
      -1,    -1,   164,   165,   166,    31,    -1,    -1,   170,   171,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     202,   203,   204,    -1,    -1,    -1,   208,   209,   210,    -1,
     212,    -1,   214,   215,   216,    -1,    -1,    -1,    -1,   221,
     222,    -1,    -1,   225,   226,   227,   228,   229,   230,    -1,
      -1,   233,    -1,   235,    -1,   237,    -1,    -1,   240,   105,
     242,   107,    -1,   245,    -1,   111,   248,   249,    -1,   251,
     252,    -1,   254,    -1,   256,   266,   267,   268,   269,    -1,
     126,   127,   264,   274,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   273,   274,    -1,    -1,     5,    -1,    -1,   144,   145,
      10,    -1,   148,   149,   150,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   158,    -1,    -1,   161,    -1,    -1,   164,   165,
     166,    31,    -1,    -1,   170,   171,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   202,   203,   204,    -1,
      -1,    -1,   208,   209,   210,    -1,   212,    -1,   214,   215,
     216,    -1,    -1,    -1,    -1,   221,   222,    -1,    -1,   225,
     226,   227,   228,   229,   230,    -1,    -1,   233,    -1,   235,
      -1,   237,    -1,    -1,   240,   105,   242,   107,    -1,   245,
      -1,   111,   248,   249,    -1,   251,   252,    -1,   254,    -1,
     256,    -1,    63,    64,    -1,    -1,   126,   127,   264,    70,
      71,    72,    73,    74,    75,    76,    77,   273,    -1,    -1,
      -1,     5,    -1,    -1,   144,   145,    10,    -1,   148,   149,
     150,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   158,    -1,
      -1,   161,    -1,    -1,   164,   165,   166,    31,    -1,    -1,
     170,   171,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   202,   203,   204,    -1,    -1,    -1,   208,   209,
     210,    -1,   212,    -1,   214,   215,   216,    -1,    -1,    -1,
      -1,   221,   222,    -1,    -1,   225,   226,   227,   228,   229,
     230,    -1,    -1,   233,    -1,   235,    -1,   237,    -1,    -1,
     240,   105,   242,   107,    -1,   245,    -1,   111,   248,   249,
      -1,   251,   252,    -1,   254,    -1,   256,    -1,    63,    64,
      -1,    -1,   126,   127,   264,    70,    71,    72,    73,    74,
      75,    76,    77,   273,    -1,    -1,    -1,     5,    -1,    -1,
     144,   145,    10,    -1,   148,   149,   150,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   158,    -1,    -1,   161,    -1,    -1,
     164,   165,   166,    31,    -1,    -1,   170,   171,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   266,   267,   268,   269,    -1,
      -1,   272,    -1,    -1,    -1,    -1,    -1,    -1,   202,   203,
     204,    -1,    -1,    -1,   208,   209,   210,    -1,   212,    -1,
     214,   215,   216,    -1,    -1,    -1,    -1,   221,   222,    -1,
      -1,   225,   226,   227,   228,   229,   230,    -1,    -1,   233,
      -1,   235,    -1,   237,    -1,    -1,   240,   105,   242,   107,
      -1,   245,    -1,   111,   248,   249,    -1,   251,   252,    -1,
     254,    -1,   256,    -1,    -1,    -1,    -1,    -1,   126,   127,
     264,    -1,    -1,    -1,    -1,    -1,    -1,    -1,     5,   273,
      -1,    -1,    -1,    10,    -1,    -1,   144,   145,    -1,    -1,
     148,   149,   150,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     158,    -1,    -1,   161,    31,    -1,   164,   165,   166,    -1,
      -1,    -1,   170,   171,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   266,   267,   268,   269,    -1,    -1,   272,    -1,    -1,
      -1,    -1,    -1,    -1,   202,   203,   204,    -1,    -1,    -1,
     208,   209,   210,    -1,   212,    -1,   214,   215,   216,    -1,
      -1,    -1,    -1,   221,   222,    -1,    -1,   225,   226,   227,
     228,   229,   230,    -1,    -1,   233,    -1,   235,   105,   237,
     107,    -1,   240,    -1,   242,    -1,    -1,   245,    -1,    -1,
     248,   249,    -1,   251,   252,    -1,   254,    -1,   256,   126,
     127,    -1,    -1,    -1,    -1,    -1,   264,    -1,    -1,     5,
      -1,    -1,    -1,    -1,    10,   273,    -1,   144,   145,    -1,
      -1,   148,   149,   150,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   158,    -1,    -1,   161,    31,    -1,   164,   165,   166,
      -1,    -1,    -1,   170,   171,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   179,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,   202,   203,   204,    -1,    -1,
      -1,   208,   209,   210,    -1,   212,    -1,   214,   215,   216,
      -1,    -1,    -1,    -1,   221,   222,    -1,    -1,   225,   226,
     227,   228,   229,   230,    -1,    -1,   233,    -1,   235,   105,
     237,   107,    -1,   240,    -1,   242,    -1,    -1,   245,    -1,
      -1,   248,   249,    -1,   251,   252,    -1,   254,    -1,   256,
     126,   127,    -1,    -1,    -1,    -1,    -1,   264,    -1,    -1,
       5,    -1,    -1,    -1,    -1,    10,   273,    -1,   144,   145,
      -1,    -1,   148,   149,   150,    -1,   152,    -1,    -1,    -1,
      -1,    -1,   158,    -1,    -1,   161,    31,    -1,   164,   165,
     166,    -1,    -1,    -1,   170,   171,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,   202,   203,   204,    -1,
      -1,    -1,   208,   209,   210,    -1,   212,    -1,   214,   215,
     216,    -1,    -1,    -1,    -1,   221,   222,    -1,    -1,   225,
     226,   227,   228,   229,   230,    -1,    -1,   233,    -1,   235,
     105,   237,   107,    -1,   240,    -1,   242,    -1,    -1,   245,
      -1,    -1,   248,   249,    -1,   251,   252,    -1,   254,    -1,
     256,   126,   127,   266,   267,   268,   269,    -1,   264,   272,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   273,    -1,   144,
     145,    -1,    -1,   148,   149,   150,    -1,   152,    -1,    -1,
       5,    -1,    -1,   158,    -1,    10,   161,    -1,    -1,   164,
     165,   166,    -1,    -1,    -1,   170,   171,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    31,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   202,   203,   204,
      -1,    -1,    -1,   208,   209,   210,    -1,   212,    -1,   214,
     215,   216,    -1,    -1,    -1,    -1,   221,   222,    -1,    -1,
     225,   226,   227,   228,   229,   230,    -1,    -1,   233,    -1,
     235,    -1,   237,    -1,    -1,   240,    -1,   242,    -1,    -1,
     245,    -1,    97,   248,   249,    -1,   251,   252,    -1,   254,
     105,   256,   107,    -1,   266,   267,   268,   269,    -1,   264,
     272,    -1,    -1,    -1,    -1,    -1,    63,    64,   273,    -1,
      -1,   126,   127,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   144,
     145,    -1,    -1,   148,   149,   150,    -1,    -1,    -1,    -1,
       5,    -1,    -1,   158,    -1,    10,   161,    -1,    -1,   164,
     165,   166,    -1,    -1,    -1,   170,   171,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    31,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   202,   203,   204,
      -1,    -1,    -1,   208,   209,   210,    -1,   212,    -1,   214,
     215,   216,    -1,    -1,    -1,    -1,   221,   222,    -1,    -1,
     225,   226,   227,   228,   229,   230,    -1,    -1,   233,    -1,
     235,    -1,   237,    -1,    -1,   240,    -1,   242,    -1,    -1,
     245,    -1,    97,   248,   249,    -1,   251,   252,    -1,   254,
     105,   256,   107,    63,    64,    -1,    -1,    -1,    -1,   264,
      70,    71,    72,    73,    74,    75,    76,    77,   273,    -1,
      -1,   126,   127,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,     5,    -1,    -1,    -1,    -1,    10,    -1,    -1,   144,
     145,    -1,    -1,   148,   149,   150,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   158,    -1,    -1,   161,    31,    -1,   164,
     165,   166,    -1,    -1,    -1,   170,   171,    -1,    -1,   266,
     267,   268,   269,    -1,    -1,   272,    -1,    -1,    -1,    -1,
      -1,    -1,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,   202,   203,   204,
      -1,    -1,    -1,   208,   209,   210,    -1,   212,    -1,   214,
     215,   216,    -1,    -1,    -1,    -1,   221,   222,    -1,    -1,
     225,   226,   227,   228,   229,   230,    -1,    -1,   233,    -1,
     235,   105,   237,   107,    -1,   240,    -1,   242,    -1,    -1,
     245,    -1,    -1,   248,   249,    -1,   251,   252,    -1,   254,
      -1,   256,   126,   127,    -1,    -1,    -1,    -1,    -1,   264,
      -1,    -1,     5,    -1,    -1,    -1,    -1,    10,   273,    -1,
     144,   145,    -1,    -1,   148,   149,   150,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   158,    -1,    -1,   161,    31,    -1,
     164,   165,   166,    -1,    -1,    -1,   170,   171,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   266,   267,   268,   269,
      -1,    -1,   272,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   202,   203,
     204,    -1,    -1,    -1,   208,   209,   210,    -1,   212,    -1,
     214,   215,   216,    -1,    -1,    -1,    -1,   221,   222,    -1,
      -1,   225,   226,   227,   228,   229,   230,    -1,    -1,   233,
      -1,   235,   105,   237,   107,    -1,   240,    -1,   242,    -1,
      -1,   245,    -1,    -1,   248,   249,    -1,   251,   252,    -1,
     254,    -1,   256,   126,   127,   266,   267,   268,   269,    -1,
     264,   272,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   273,
      -1,   144,   145,    -1,    -1,   148,   149,   150,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   158,    -1,    -1,   161,    -1,
      -1,   164,   165,   166,    -1,    63,    64,   170,   171,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   202,
     203,   204,    -1,    -1,    -1,   208,   209,   210,    -1,   212,
      -1,   214,   215,   216,    -1,    -1,    -1,    -1,   221,   222,
      -1,    -1,   225,   226,   227,   228,   229,   230,    -1,    -1,
     233,    -1,   235,    -1,   237,    -1,    -1,   240,    -1,   242,
      -1,    -1,   245,    -1,    -1,   248,   249,    -1,   251,   252,
      -1,   254,    -1,   256,    -1,    -1,     4,     5,     6,    -1,
      -1,   264,    -1,    11,    -1,    -1,    -1,    15,    -1,    17,
     273,    19,    20,    21,    22,    23,    24,    -1,    26,    27,
      28,    29,    30,    31,    32,    33,    -1,    35,    36,    37,
      -1,    -1,    -1,    -1,    42,    -1,    -1,    45,    -1,    -1,
      -1,    -1,    -1,    -1,    52,    53,    54,    55,    56,    57,
      -1,    -1,    -1,    61,    62,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      78,    79,    80,    81,    82,    83,    -1,    -1,    -1,    -1,
      -1,    89,    90,    91,    92,    93,    94,    95,    96,    -1,
      98,    99,   100,    -1,    -1,   103,   104,    -1,   106,    -1,
     108,   109,    -1,    -1,    -1,    -1,   114,   115,   266,   267,
     268,   269,    -1,   121,   272,   123,   124,   125,   126,   127,
     128,   129,   130,   131,   132,   133,   134,   135,   136,   137,
     138,   139,   140,   141,    -1,    -1,   144,   145,    -1,    -1,
     148,   149,   150,   151,    -1,    -1,    -1,    -1,    -1,    -1,
     158,   159,   160,   161,    -1,    -1,    -1,    -1,   166,   167,
      -1,   169,    -1,    -1,   172,   173,   174,   175,   176,   177,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   202,   203,   204,    -1,    -1,    -1,
      -1,   209,    -1,    63,    64,    -1,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   234,    -1,    -1,    -1,
     238,    -1,     4,     5,     6,   243,    -1,    -1,   246,    11,
      -1,    -1,   250,    15,    -1,    17,    -1,    19,    20,    21,
      22,    23,    24,    -1,    26,    27,    28,    29,    30,    31,
      32,    33,    -1,    35,    36,    37,    -1,    -1,    -1,    -1,
      42,    43,    44,    45,    -1,    -1,    -1,    -1,    -1,    -1,
      52,    53,    54,    55,    56,    57,    -1,    -1,    -1,    61,
      62,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    78,    79,    80,    81,
      82,    83,    -1,    -1,    -1,    -1,    -1,    89,    90,    91,
      -1,    -1,    94,    95,    96,    -1,    98,    99,   100,    -1,
      -1,   103,    -1,    -1,   106,    -1,   108,   109,    -1,    -1,
      -1,    -1,   114,   115,    -1,    -1,    -1,    -1,    -1,   121,
      -1,   123,   124,   125,   126,   127,   128,   129,   130,   131,
     132,   133,   134,   135,   136,   137,   138,   139,   140,   141,
      -1,    -1,   144,   145,    -1,    -1,   148,   149,   150,   151,
      -1,    -1,    -1,    -1,    -1,    -1,   158,   159,   160,   161,
      -1,    -1,    -1,    -1,   166,   167,    -1,   169,    -1,    -1,
     172,   173,   174,   175,   176,   177,   266,   267,   268,   269,
      -1,    -1,   272,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     202,   203,   204,    -1,    -1,    -1,    -1,   209,    -1,    63,
      64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   234,    -1,    -1,    -1,   238,    -1,     4,     5,
       6,   243,    -1,    -1,   246,    11,    -1,    -1,   250,    15,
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
      -1,    -1,   148,   149,   150,   151,    -1,    -1,    -1,    -1,
      -1,    -1,   158,   159,   160,   161,    -1,    -1,    -1,    -1,
     166,   167,    -1,   169,    -1,    -1,   172,   173,   174,   175,
     176,   177,   266,   267,   268,   269,    63,    64,   272,    -1,
      -1,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,    -1,    -1,    -1,    -1,   202,   203,   204,    63,
      64,    -1,    -1,   209,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   234,    -1,
      -1,    -1,   238,    -1,    -1,    -1,    -1,   243,    63,    64,
     246,    -1,    -1,    -1,   250,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,    -1,   266,   267,   268,   269,    63,
      64,   272,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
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
      -1,    70,    71,    72,    73,    74,    75,    76,    77,   266,
     267,   268,   269,    63,    64,   272,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,    -1,
      -1,    -1,   266,   267,   268,   269,    63,    64,   272,    -1,
      -1,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,
      -1,   266,   267,   268,   269,    63,    64,   272,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,   266,   267,   268,   269,    -1,    -1,   272,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   266,   267,   268,
     269,    -1,    -1,   272,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   266,   267,   268,   269,    -1,    -1,   272,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   266,   267,   268,
     269,    -1,    -1,   272,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   266,   267,   268,   269,    -1,    -1,   272,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   266,   267,   268,
     269,    -1,    -1,   272,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   266,   267,   268,   269,    -1,    -1,   272,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   266,   267,   268,
     269,    63,    64,   272,    -1,    -1,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,   266,   267,   268,   269,
      63,    64,   272,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,   266,
     267,   268,   269,    -1,    -1,   272,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   266,   267,   268,   269,    63,    64,
     272,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,    -1,    -1,    -1,    -1,   266,   267,
     268,   269,    63,    64,   272,    -1,    -1,    -1,    -1,    70,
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
      76,    77,    -1,    -1,   266,   267,   268,   269,    63,    64,
     272,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,   266,   267,   268,   269,    63,    64,   272,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,    -1,    -1,
      -1,   266,   267,   268,   269,    63,    64,   272,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,    -1,    -1,    -1,   266,   267,   268,   269,    -1,
      -1,   272,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     266,   267,   268,   269,    -1,    -1,   272,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   266,   267,   268,   269,    -1,
      -1,   272,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     266,   267,   268,   269,    -1,    -1,   272,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   266,   267,   268,   269,    -1,
      -1,   272,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     266,   267,   268,   269,    -1,    -1,   272,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   266,   267,   268,   269,    -1,
      -1,   272,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     266,   267,   268,   269,    63,    64,   272,    -1,    -1,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
      -1,   266,   267,   268,   269,    63,    64,   272,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
     266,   267,   268,   269,    -1,    -1,   272,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   266,   267,   268,   269,    63,
      64,   272,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,    -1,    -1,    -1,   266,   267,
     268,   269,    63,    64,   272,    -1,    -1,    -1,    -1,    70,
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
      76,    77,    -1,    -1,    -1,    -1,    -1,   266,   267,   268,
     269,    63,    64,   272,    -1,    -1,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,    -1,   266,   267,
     268,   269,    63,    64,   272,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    63,    64,    -1,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,   266,   267,   268,   269,    63,    64,   272,    -1,
      -1,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,    -1,    -1,    -1,   266,   267,   268,   269,    -1,
      -1,   272,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     266,   267,   268,   269,    -1,    -1,   272,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   266,   267,   268,   269,    -1,
      -1,   272,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     266,   267,   268,   269,    -1,    -1,   272,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   266,   267,   268,   269,    -1,
      -1,   272,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     266,   267,   268,   269,    -1,    -1,   272,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   266,   267,   268,   269,    -1,
      -1,   272,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     266,   267,   268,   269,    63,    64,   272,    -1,    -1,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
      -1,    -1,    -1,    -1,   266,   267,   268,   269,    63,    64,
     272,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,    -1,   266,   267,   268,   269,    -1,
      -1,   272,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     266,   267,   268,   269,    63,    64,   272,    -1,    -1,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,   266,
     267,   268,   269,    63,    64,   272,    -1,    -1,    -1,    -1,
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
      75,    76,    77,    -1,    -1,    -1,    -1,   266,   267,   268,
     269,    63,    64,   272,    -1,    -1,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,
      -1,   266,   267,   268,   269,    63,    64,   272,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,   266,   267,   268,
     269,    63,    64,   272,    -1,    -1,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,   266,   267,   268,   269,
      -1,    -1,   272,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   266,   267,   268,   269,    -1,    -1,   272,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   266,   267,   268,   269,
      -1,    -1,   272,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   266,   267,   268,   269,    -1,    -1,   272,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   266,   267,   268,   269,
      -1,    -1,   272,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   266,   267,   268,   269,    -1,    -1,   272,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   266,   267,   268,   269,
      -1,    -1,   272,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   266,   267,   268,   269,    63,    64,   272,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,    -1,    -1,   266,   267,   268,   269,    63,    64,
     272,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,    -1,    -1,    -1,    -1,   266,   267,
     268,   269,    -1,    -1,   272,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   266,   267,   268,   269,    63,    64,   272,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,    -1,   266,   267,   268,   269,    63,    64,
     272,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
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
      70,    71,    72,    73,    74,    75,    76,    77,   266,   267,
     268,   269,    63,    64,   272,    -1,    -1,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,    -1,    -1,
      -1,   266,   267,   268,   269,    63,    64,   272,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,    -1,
     266,   267,   268,   269,    63,    64,   272,    -1,    -1,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
      -1,   266,   267,   268,   269,    -1,    -1,   272,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   266,   267,   268,   269,
      -1,    -1,   272,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   266,   267,   268,   269,    -1,    -1,   272,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   266,   267,   268,   269,
      -1,    -1,   272,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   266,   267,   268,   269,    -1,    -1,   272,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   266,   267,   268,   269,
      -1,    -1,   272,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   266,   267,   268,   269,    -1,    -1,   272,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   266,   267,   268,   269,
      63,    64,   272,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,   266,   267,   268,   269,    63,
      64,   272,    -1,    -1,    -1,    -1,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,    -1,    -1,    -1,   266,   267,
     268,   269,    -1,    -1,   272,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   266,   267,   268,   269,    63,    64,   272,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,    -1,    -1,    -1,    -1,   266,   267,   268,
     269,    -1,    -1,   272,    -1,    -1,    -1,    -1,    -1,    -1,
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
      -1,    -1,    -1,   266,   267,   268,   269,    -1,    -1,   272,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   266,   267,   268,   269,    -1,    -1,   272,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     266,   267,   268,   269,    -1,    -1,   272
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int16 yystos[] =
{
       0,   258,   259,   260,   261,   262,   277,     4,     5,     6,
      11,    15,    17,    19,    20,    21,    22,    23,    26,    27,
      28,    29,    30,    31,    32,    33,    35,    36,    37,    42,
      45,    52,    53,    54,    55,    56,    57,    61,    62,    78,
      79,    80,    81,    82,    83,    89,    90,    91,    94,    95,
      96,    98,    99,   100,   103,   106,   108,   109,   114,   115,
     121,   123,   124,   125,   126,   127,   128,   129,   130,   131,
     132,   133,   134,   135,   136,   137,   138,   139,   140,   141,
     144,   145,   148,   149,   150,   151,   158,   159,   160,   161,
     166,   167,   169,   172,   173,   174,   175,   176,   177,   202,
     203,   204,   209,   234,   238,   243,   246,   250,   278,   279,
     282,   283,   290,   291,   293,   294,   298,   310,   311,   316,
     322,   329,   337,   345,   348,   352,   355,   361,     3,     4,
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
     235,   236,   237,   239,   240,   241,   242,   244,   245,   247,
     248,   249,   251,   252,   253,   254,   255,   256,   257,   263,
     264,   266,   273,   296,   297,   299,   305,   307,   310,   311,
     144,   145,   148,   149,   166,   273,   296,   282,   310,   311,
     316,     0,    75,   273,    75,   273,   330,   349,   353,     4,
       7,   308,   308,   308,    34,   299,   284,   285,   296,   312,
     313,   312,   296,    28,     7,   338,   346,   299,    58,    60,
      61,   275,   392,   288,   296,   299,     4,     5,   309,   299,
     296,   299,   296,   299,     4,     5,   372,   373,    10,   266,
     267,   306,   307,   374,   308,    89,    97,   275,   296,   299,
     393,    89,    97,   110,   393,   393,    81,    82,    88,    95,
     111,   299,   304,    12,    53,   304,   111,   304,    59,    89,
      90,    91,    96,    95,   299,   291,   298,   296,   296,   296,
     110,   143,   146,   147,   304,    90,    91,    92,    93,    94,
     104,   110,   111,   116,   117,   118,   119,   120,   167,   304,
     304,   111,   304,   111,   304,    95,   111,   304,    61,    95,
     111,   142,   304,   304,    22,    61,   111,   304,   111,   304,
     111,   304,   111,   296,   296,   296,    61,   111,   111,   142,
     143,   304,   111,   304,   111,   304,   111,   304,   304,   304,
      95,   142,   143,   153,   156,   304,    95,   142,   143,   156,
     304,    95,   142,   143,   153,   154,   155,   156,   304,    61,
      95,   142,   143,   152,   156,   304,   111,   304,   111,   304,
     111,   296,   111,   296,   111,   296,   162,    95,   111,   112,
     143,   299,   296,   179,   296,   296,   296,    98,   179,   179,
     111,   273,   273,   273,   273,   273,   296,   393,   296,   296,
     296,    44,   280,    92,    93,   104,    75,    75,    24,   273,
     273,   273,   273,   299,   273,   273,   273,   273,   273,   273,
     112,   113,   273,   273,   273,   273,   112,   112,   168,   273,
     112,   157,   112,   157,   112,   112,   112,   112,   113,   157,
     112,   113,   157,   112,   113,   157,   112,   113,   157,   112,
     112,   164,   163,   273,   112,   157,   296,   304,   178,   178,
     112,   273,   273,   273,   273,   273,   273,   273,   273,   273,
     273,   273,   273,   273,   273,   273,   273,   273,   273,   273,
     273,   273,   273,   273,   273,   273,   273,   273,   273,   273,
     273,   273,   273,   273,   273,   273,   273,   273,   273,   273,
     273,   165,   165,   296,   273,   273,   273,   273,   273,   273,
     273,   273,   273,   273,   273,   273,   273,   273,   273,   273,
     273,   273,   273,   273,   273,   273,   273,   273,   273,   273,
     273,   273,   273,   273,   273,   299,   296,   299,    70,    71,
      72,    73,    74,    75,    76,   267,    44,    63,    64,    70,
      71,    72,    73,    74,    75,    76,    77,   266,   267,   268,
     269,   296,    44,    44,    44,   299,   312,   296,   312,     4,
     299,   279,    35,    36,    20,    21,     4,     5,   323,   324,
       4,     5,   325,   326,   296,   299,   314,   315,   296,   299,
     340,   279,   356,   362,   273,    58,   273,     4,     7,   273,
     296,   299,   375,    58,    60,    61,   275,   377,   390,   273,
     273,   272,   272,   272,   273,   273,   272,   307,   307,   272,
     299,   296,   299,    11,   272,   272,   304,   296,   296,   296,
     296,   272,   304,   289,    12,   272,   292,   296,   272,   304,
      12,   304,   292,   292,   296,   296,   296,   292,   304,   304,
     304,   304,   304,   304,   304,   296,   296,   304,   304,   304,
     304,   299,   292,   292,   296,   272,   296,   272,   296,   296,
     292,   296,   296,   296,   296,   292,   272,   296,   296,   296,
     292,   296,   292,   296,   272,   296,   272,   272,   272,   296,
     296,   296,   296,   296,   292,   296,   292,   296,   292,   296,
     292,   292,   292,   296,   296,   296,   296,   296,   292,   296,
     296,   296,   296,   292,   296,   296,   296,   296,   296,   296,
     296,   292,   296,   296,   296,   152,   296,   296,   296,   292,
     296,   272,   296,   272,   296,   272,   296,   272,   296,   272,
     296,   296,   296,   296,   296,   272,   272,   272,   299,   299,
     299,   299,     5,   295,   295,   295,   274,   299,   296,   272,
     272,   272,   272,    43,   304,   304,   304,   299,   296,   317,
     312,   312,   299,   299,   299,   299,   299,   299,    97,   296,
     393,   393,   296,     4,     5,   302,   303,   302,   303,   304,
     299,   296,   296,   299,   296,   296,   296,   296,   296,   296,
     296,   296,   296,   296,   296,   296,   296,   296,   296,   296,
     296,   296,   152,   296,   296,   296,   296,   273,   296,   273,
     273,   272,   272,   296,   296,   299,   299,   299,   299,   299,
     299,   299,   299,   299,   299,   393,   299,   299,   299,   299,
     299,   299,   299,   299,   274,   299,   296,   296,   296,   296,
     296,   299,   299,   296,   299,   274,   299,   299,   296,   299,
     296,   299,   296,   296,   274,   296,   274,   296,   274,   296,
     274,   296,   296,   296,   296,   296,   296,   299,   296,   296,
     296,   296,   296,   296,   296,   296,   393,   296,   312,   312,
     296,   299,   296,   296,   296,   296,   296,   274,   274,   296,
     295,   296,   295,   296,   296,   296,   274,   274,   296,   296,
     296,   296,   296,   296,   296,   296,   301,   300,   299,   299,
     299,   299,   299,   299,   299,   299,   299,   299,   299,   299,
     274,   274,    75,   350,    14,    16,    18,    41,    44,    49,
     354,   286,   287,   273,   273,   272,   273,   273,   272,   272,
      43,   339,    14,    16,    18,    41,    44,    49,   347,    46,
     279,   299,   273,   296,   299,    51,   376,   271,   272,   273,
      58,   273,     4,     7,   273,    10,   391,   312,   312,     4,
       5,   299,   299,   312,   312,   373,    10,   306,   272,    86,
      87,    97,   296,   299,   292,   272,   299,   377,   304,   272,
     296,   304,   292,   299,   299,   272,   304,   272,   292,   272,
     292,   272,   292,   292,   272,   272,   272,   292,   292,   272,
     304,   304,   272,   296,   272,   296,   272,   304,   272,   272,
     272,   304,   296,   272,   272,   272,   304,   272,   304,   272,
     296,   272,   299,   296,   296,   272,   272,   272,   272,   272,
     304,   272,   304,   272,   304,   272,   304,   304,   304,   272,
     272,   272,   304,   272,   272,   272,   304,   272,   272,   272,
     272,   272,   304,   272,   272,   296,   272,   272,   272,   304,
     272,   296,   272,   296,   272,   296,   272,   296,   272,   296,
     272,   272,   272,   299,   296,   296,   273,   272,   272,   272,
     274,   274,   296,   299,   296,   299,   299,   299,   281,   272,
     292,   292,     4,     5,   321,   274,   274,   272,   272,   274,
     272,   272,   272,   274,   272,   274,   272,   274,   272,   273,
     273,   274,   274,   272,   272,   292,   272,   272,   272,   272,
     274,   272,   272,   272,   272,   296,   272,   272,   296,   274,
     296,   296,   296,   296,   272,   274,   274,   274,   274,   274,
     272,   274,   274,   272,   274,   274,   274,   274,   274,   274,
     274,   274,   274,   274,   274,   272,   274,   274,   272,   272,
     272,   274,   272,   272,   274,   272,   274,   274,   274,   274,
     274,   272,   274,   274,   274,   274,   274,   274,   274,   274,
     274,   274,   274,   272,   272,   272,   272,   272,   274,   274,
     274,   274,   274,   272,   274,   274,   274,   274,   274,   274,
     272,   274,   272,   272,   272,   272,   272,   274,   272,   272,
     274,   272,   274,   274,   299,   299,   331,   279,   299,   308,
     394,   308,   395,   312,   312,   324,   312,   312,   326,   315,
      43,   341,   357,    49,    50,   363,   272,   299,   272,   274,
     274,   273,   296,   296,   299,   299,   273,   296,   378,   379,
     299,     4,     5,   369,   371,   274,   274,   273,   273,   272,
     272,   274,   274,   299,    85,    85,   272,   272,   304,   296,
     296,   272,   304,   272,   272,   296,   272,   296,   304,   299,
     304,   296,   304,   304,   296,   299,   299,   299,   304,   304,
     299,   272,   272,   299,   272,   299,   272,   296,   299,   272,
     296,   296,   296,   272,   272,   296,   296,   296,   299,   272,
     296,   272,   299,   272,   296,   272,   296,   296,   299,   296,
     299,   272,   296,   272,   296,   272,   299,   272,   272,   272,
     296,   299,   296,   299,   299,   272,   296,   299,   299,   272,
     296,   296,   299,   296,   296,   299,   272,   296,   299,   272,
     299,   296,   299,   272,   296,   272,   299,   272,   296,   299,
     272,   296,   272,   296,   272,   296,   296,   296,   272,   272,
     272,   312,   299,   299,   299,   272,   272,   283,   299,   304,
     304,   318,   299,   299,   299,   299,   299,   296,    97,   296,
     296,   274,   274,   299,   299,   304,   299,   296,   296,   299,
     296,   299,   299,   299,   299,   296,   274,   272,   272,   272,
     272,   299,   299,   299,   299,   299,   299,   299,   299,   299,
     296,   299,   296,   296,   296,   296,   296,   296,   299,   299,
     299,   299,   303,   296,   303,   296,   296,   299,    16,    44,
     351,   272,   272,   274,   274,   274,   274,    39,    40,   343,
     279,   299,   272,   296,    58,   296,   376,   272,   299,   272,
     274,   369,   369,   274,   273,   273,   272,   312,   312,   299,
     299,   272,   393,   393,   296,   296,   272,   272,   296,   299,
     299,   272,   296,   272,   272,   292,   272,   272,   292,   272,
     272,   272,   292,   272,   272,   296,   296,   296,   296,   296,
     272,   296,   296,   272,   272,   272,   296,   272,   296,   296,
     272,   296,   272,   272,   296,   272,   296,   272,   296,   296,
     296,   296,   272,   296,   296,   272,   272,   296,   272,   272,
     299,   272,   296,   296,   272,   296,   272,   272,   296,   272,
     296,   272,   296,   272,   272,   296,   296,   296,   274,   274,
     274,   272,   274,   296,   296,   292,   273,   274,   274,   274,
     274,   274,   274,   274,   272,   274,   274,   274,   274,   292,
     272,   272,   272,   296,   296,   296,   296,   274,   274,   274,
     274,   274,   272,   274,   274,   274,   272,   274,   274,   274,
     272,   272,   272,   274,   272,   274,   274,   274,   272,   272,
     274,   272,   274,   274,   272,   274,   274,   274,    12,   308,
     308,   340,    43,    38,   358,   274,   299,   274,   273,   272,
     299,   272,   296,    58,   385,   380,   312,   312,   370,   274,
     274,   296,   296,   296,   299,   272,   272,   299,   272,   296,
     296,   304,   296,   296,   304,   299,   299,   299,   304,   299,
     296,   272,   272,   272,   272,   299,   272,   272,   296,   299,
     299,   272,   296,   272,   272,   299,   299,   296,   299,   272,
     296,   272,   299,   272,   272,   272,   272,   296,   272,   272,
     296,   299,   296,   272,   299,   299,   299,   272,   272,   299,
     296,   296,   272,   296,   299,   272,   296,   272,   296,   296,
      75,    75,   299,    75,   272,   304,     4,     5,   327,   328,
     296,   299,   296,   296,   299,   274,   274,   272,   299,   296,
     296,   296,   299,   299,   296,   299,   296,   296,   299,   342,
     344,    48,   365,    60,    61,   274,    58,   299,   296,   274,
     299,   274,   273,   391,   369,   274,   274,   369,   272,   272,
     296,   296,   296,   272,   292,   272,   272,   272,   292,   272,
     272,   296,   299,   299,   296,   272,   299,   296,   272,   296,
     272,   296,   299,   272,   272,   296,   296,   272,   299,   299,
     296,   296,   299,   296,   272,   299,   272,   272,   272,   299,
     296,   272,   272,   296,   272,   272,   296,   272,   296,   272,
     296,   296,   274,   296,   299,   273,   273,   272,   274,   274,
     272,   272,   296,   274,   274,   274,   274,   274,   274,   274,
     274,   274,   274,    13,   335,   279,   279,   299,    47,   364,
     273,   273,   272,   274,    60,    61,   381,   274,    58,   386,
     299,   369,   296,   299,   296,   304,   299,   296,   299,   304,
     299,   296,   272,   272,   272,   272,   299,   272,   272,   299,
     272,   299,   272,   272,   299,   299,   272,   272,   299,   272,
     272,   272,   272,   299,   272,   299,   299,   299,   272,   272,
     299,   296,   296,   296,   272,   296,   299,   272,   296,    75,
     274,   274,   328,   319,   299,   296,   299,   332,    46,   368,
     279,   359,   296,   299,   299,   387,   273,   391,   382,   273,
     391,   272,   272,   272,   272,   272,   272,   272,   296,   296,
     296,   296,   272,   296,   296,   272,   299,   296,   299,   272,
     296,   299,   299,   296,   296,   296,   296,   272,   272,   272,
     296,   296,   272,   296,   272,   272,   296,   296,   279,   274,
     279,   366,    14,    16,    18,    41,    44,    49,   360,   272,
     274,   272,   274,   391,   296,   369,   391,   299,   369,   299,
     296,   296,   299,   296,   296,   296,   272,   299,   299,   272,
     272,   272,   299,   272,   272,   299,   296,   299,   272,   296,
     296,   296,   272,    25,    44,   320,   333,   279,   296,   299,
     369,   272,   274,   369,   272,   274,   272,   296,   299,   296,
     299,   296,   296,   272,   296,   272,   296,    14,    16,    18,
      41,    44,    49,   334,   367,   274,   274,   296,   388,   299,
     383,   296,   272,   272,   299,   296,     4,   336,   365,   274,
     391,   274,   391,   296,   296,   272,   389,   369,   384,   369,
     272,   296,   391,   391,   296,   369,   369
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int16 yyr1[] =
{
       0,   276,   277,   277,   277,   277,   277,   278,   279,   280,
     281,   279,   282,   282,   282,   282,   283,   283,   283,   283,
     283,   283,   283,   283,   283,   283,   283,   283,   283,   283,
     283,   284,   283,   285,   283,   283,   283,   283,   283,   283,
     283,   286,   283,   287,   283,   283,   283,   283,   283,   283,
     283,   283,   283,   283,   283,   288,   283,   289,   283,   283,
     283,   283,   283,   283,   283,   283,   283,   283,   283,   283,
     283,   283,   283,   283,   283,   283,   283,   283,   283,   283,
     283,   283,   283,   283,   283,   283,   283,   283,   283,   283,
     283,   283,   283,   283,   283,   283,   283,   283,   283,   283,
     283,   283,   283,   283,   283,   283,   283,   283,   283,   283,
     283,   283,   283,   283,   283,   283,   283,   283,   283,   283,
     283,   283,   283,   283,   283,   283,   283,   283,   283,   283,
     283,   283,   283,   283,   283,   283,   283,   283,   283,   283,
     283,   283,   283,   283,   283,   283,   283,   283,   283,   283,
     283,   283,   283,   283,   283,   283,   283,   283,   283,   283,
     283,   283,   283,   283,   283,   283,   283,   283,   283,   283,
     283,   283,   283,   283,   283,   283,   283,   283,   283,   283,
     283,   283,   283,   283,   283,   283,   283,   283,   283,   283,
     283,   283,   283,   283,   283,   283,   283,   283,   283,   283,
     283,   283,   283,   283,   283,   283,   283,   283,   283,   283,
     283,   283,   283,   283,   283,   283,   283,   283,   283,   283,
     283,   283,   283,   283,   283,   283,   283,   283,   283,   283,
     283,   283,   283,   283,   283,   283,   283,   283,   283,   283,
     283,   283,   283,   283,   283,   283,   283,   283,   283,   283,
     283,   283,   283,   290,   290,   290,   290,   290,   291,   291,
     291,   291,   291,   291,   292,   292,   293,   293,   293,   293,
     293,   294,   294,   295,   295,   296,   296,   296,   296,   296,
     296,   297,   297,   297,   297,   297,   297,   297,   297,   297,
     297,   297,   297,   297,   297,   297,   297,   297,   297,   297,
     297,   297,   297,   297,   297,   297,   297,   297,   297,   297,
     297,   297,   297,   297,   297,   297,   297,   297,   297,   297,
     297,   297,   297,   297,   297,   297,   297,   297,   297,   297,
     297,   297,   297,   297,   297,   297,   297,   297,   297,   297,
     297,   297,   297,   298,   298,   300,   299,   301,   299,   299,
     299,   299,   299,   299,   299,   299,   299,   299,   299,   299,
     299,   299,   299,   299,   299,   299,   299,   299,   299,   299,
     299,   299,   299,   299,   299,   299,   299,   299,   299,   299,
     299,   302,   303,   304,   305,   305,   305,   305,   305,   305,
     305,   305,   305,   305,   305,   305,   305,   305,   305,   305,
     305,   305,   305,   305,   305,   305,   305,   305,   305,   305,
     305,   305,   305,   305,   305,   305,   305,   305,   305,   305,
     305,   305,   305,   305,   305,   305,   305,   305,   305,   305,
     305,   305,   305,   305,   305,   305,   305,   305,   305,   305,
     305,   305,   305,   305,   305,   305,   305,   305,   305,   305,
     305,   305,   305,   305,   305,   305,   305,   305,   305,   305,
     305,   305,   305,   305,   305,   305,   305,   305,   305,   305,
     305,   305,   305,   305,   305,   305,   305,   305,   305,   305,
     305,   305,   306,   306,   306,   307,   307,   307,   307,   308,
     308,   309,   309,   309,   309,   310,   311,   313,   312,   314,
     314,   314,   315,   315,   317,   318,   319,   316,   320,   320,
     321,   321,   322,   322,   322,   322,   323,   323,   324,   324,
     324,   324,   325,   325,   326,   326,   326,   326,   327,   327,
     327,   328,   328,   328,   328,   330,   331,   332,   333,   329,
     334,   334,   334,   334,   334,   334,   335,   335,   336,   336,
     338,   337,   339,   339,   340,   340,   341,   342,   341,   343,
     344,   343,   346,   345,   347,   347,   347,   347,   347,   347,
     349,   350,   348,   351,   351,   353,   352,   354,   354,   354,
     354,   354,   354,   356,   357,   358,   359,   355,   360,   360,
     360,   360,   360,   360,   362,   361,   363,   363,   364,   364,
     365,   366,   367,   365,   368,   368,   369,   370,   369,   371,
     371,   371,   371,   372,   372,   373,   373,   373,   373,   374,
     374,   374,   374,   375,   375,   375,   375,   375,   376,   376,
     376,   378,   377,   379,   377,   380,   377,   381,   377,   382,
     377,   383,   377,   384,   377,   385,   377,   386,   377,   387,
     377,   388,   377,   389,   377,   390,   377,   391,   391,   392,
     392,   392,   392,   392,   392,   392,   392,   392,   392,   392,
     392,   392,   392,   393,   393,   394,   394,   395,   395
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
       3,     2,     1,     2,     1,     3,     3,     3,     3,     3,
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

  case 463: /* function: tISMOUSEIN string_expression  */
                                                 {create_function(fYABISMOUSEIN);}
    break;

  case 464: /* function: tISCOMPUTERON  */
                  {create_function(fYABISCOMPUTERON);}
    break;

  case 465: /* function: tLISTBOX tCOUNT string_expression  */
                                                      {create_function(fYABLISTBOXCOUNT);}
    break;

  case 466: /* function: tLISTBOX tGET string_expression  */
                                                    {create_function(fYABLISTBOXSELECTED);}
    break;

  case 467: /* function: tDROPBOX tCOUNT string_expression  */
                                                      {create_function(fYABDROPBOXCOUNT);}
    break;

  case 468: /* function: tDROPBOX tGET string_expression  */
                                                    {create_function(fYABDROPBOXSELECTED);}
    break;

  case 469: /* function: tTREEBOX tCOUNT string_expression  */
                                                      {create_function(fYABTREEBOXCOUNT);}
    break;

  case 470: /* function: tTREEBOX tGET string_expression  */
                                                    {create_function(fYABTREEBOXSELECTED);}
    break;

  case 471: /* function: tCOLUMNBOX tCOUNT string_expression  */
                                                        {create_function(fYABCOLUMNBOXCOUNT);}
    break;

  case 472: /* function: tCOLUMNBOX tCOUNT tCOLUMN string_expression  */
                                                                {create_function(fYABCOLUMNBOXCOUNTCOLUMNS);}
    break;

  case 473: /* function: tCOLUMNBOX tGET string_expression  */
                                                      {create_function(fYABCOLUMNBOXSELECTED);}
    break;

  case 474: /* function: tCOLORCONTROL tGET string_expression ',' string_expression  */
                                                                               {create_function(fYABCOLORCONTROLGET);}
    break;

  case 475: /* function: tSPLITVIEW tGET string_expression ',' string_expression  */
                                                                            {create_function(fYABSPLITVIEWGET);}
    break;

  case 476: /* function: tSTACKVIEW tGET string_expression  */
                                                      {create_function(fYABSTACKVIEWGET);}
    break;

  case 477: /* function: tTABVIEW tGET string_expression  */
                                                    {create_function(fYABTABVIEWGET);}
    break;

  case 478: /* function: tDRAW tGET string_expression ',' string_expression  */
                                                       {create_function(fYABDRAWGET);}
    break;

  case 479: /* function: tDRAW tGET string_expression ',' string_expression ',' string_expression  */
                                                                             {create_function(fYABDRAWGETTEXT);}
    break;

  case 480: /* function: tDRAW tIMAGE expression ',' expression ',' string_expression ',' string_expression  */
                                                                                                       {create_function(fYABDRAWIMAGE);}
    break;

  case 481: /* function: tBFILESIZE '(' string_expression ')'  */
                                         {create_function(fYABBFILESIZE);}
    break;

  case 482: /* const: number  */
              {(yyval.fnum)=(yyvsp[0].fnum);}
    break;

  case 483: /* const: '+' number  */
               {(yyval.fnum)=(yyvsp[0].fnum);}
    break;

  case 484: /* const: '-' number  */
               {(yyval.fnum)=-(yyvsp[0].fnum);}
    break;

  case 485: /* number: tFNUM  */
              {(yyval.fnum)=(yyvsp[0].fnum);}
    break;

  case 486: /* number: tDIGITS  */
            {(yyval.fnum)=strtod((yyvsp[0].digits),NULL);}
    break;

  case 487: /* number: tHEXDIGITS  */
               {(yyval.fnum)=(double)strtoul((yyvsp[0].digits),NULL,16);}
    break;

  case 488: /* number: tBINDIGITS  */
               {(yyval.fnum)=(double)strtoul((yyvsp[0].digits),NULL,2);}
    break;

  case 489: /* symbol_or_lineno: tDIGITS  */
                          {(yyval.symbol)=my_strdup(dotify((yyvsp[0].digits),FALSE));}
    break;

  case 490: /* symbol_or_lineno: tSYMBOL  */
            {(yyval.symbol)=my_strdup(dotify((yyvsp[0].symbol),FALSE));}
    break;

  case 491: /* dimlist: tSYMBOL '(' call_list ')'  */
                                   {create_dim(dotify((yyvsp[-3].symbol),FALSE),'D');}
    break;

  case 492: /* dimlist: dimlist ',' tSYMBOL '(' call_list ')'  */
                                          {create_dim(dotify((yyvsp[-3].symbol),FALSE),'D');}
    break;

  case 493: /* dimlist: tSTRSYM '(' call_list ')'  */
                              {create_dim(dotify((yyvsp[-3].symbol),FALSE),'S');}
    break;

  case 494: /* dimlist: dimlist ',' tSTRSYM '(' call_list ')'  */
                                          {create_dim(dotify((yyvsp[-3].symbol),FALSE),'S');}
    break;

  case 495: /* function_or_array: tSYMBOL '(' call_list ')'  */
                                             {(yyval.symbol)=my_strdup(dotify((yyvsp[-3].symbol),FALSE));}
    break;

  case 496: /* stringfunction_or_array: tSTRSYM '(' call_list ')'  */
                                                   {(yyval.symbol)=my_strdup(dotify((yyvsp[-3].symbol),FALSE));}
    break;

  case 497: /* $@11: %empty  */
           {add_command(cPUSHFREE);}
    break;

  case 504: /* $@12: %empty  */
                                 {missing_endsub++;missing_endsub_line=yylineno;pushlabel();report_if_missing("can not define a function in a loop or an if-statement",FALSE);if (function_type!=ftNONE) {lyyerror(sERROR,"nested functions not allowed");YYABORT;}}
    break;

  case 505: /* $@13: %empty  */
                      {if (exported) create_subr_link((yyvsp[0].symbol)); create_label((yyvsp[0].symbol),cUSER_FUNCTION);
	               add_command(cPUSHSYMLIST);add_command(cCLEARSYMREFS);start_symref_chain();
		       create_count_params();}
    break;

  case 506: /* $@14: %empty  */
                          {create_require(stFREE);add_command(cPOP);}
    break;

  case 507: /* function_definition: export tSUB $@12 function_name $@13 '(' paramlist ')' $@14 statement_list endsub  */
               {add_command(cCLEARSYMREFS);end_symref_chain();add_command(cPOPSYMLIST);create_check_return_value(ftNONE,function_type);function_type=ftNONE;add_command(cRETURN_FROM_CALL);create_endfunction();poplabel();}
    break;

  case 508: /* endsub: tEOPROG  */
                {if (missing_endsub) {sprintf(string,"subroutine starting at line %d has seen no 'end sub' at end of program",missing_endsub_line);error_without_position(sERROR,string);} YYABORT;}
    break;

  case 509: /* endsub: tENDSUB  */
            {missing_endsub--;}
    break;

  case 510: /* function_name: tSYMBOL  */
                       {function_type=ftNUMBER;current_function=my_strdup(dotify((yyvsp[0].symbol),FALSE));(yyval.symbol)=my_strdup(dotify((yyvsp[0].symbol),FALSE));}
    break;

  case 511: /* function_name: tSTRSYM  */
            {function_type=ftSTRING;current_function=my_strdup(dotify((yyvsp[0].symbol),FALSE));(yyval.symbol)=my_strdup(dotify((yyvsp[0].symbol),FALSE));}
    break;

  case 512: /* export: %empty  */
                    {exported=FALSE;}
    break;

  case 513: /* export: tEXPORT  */
            {exported=TRUE;}
    break;

  case 514: /* export: tRUNTIME_CREATED_SUB  */
                         {exported=FALSE;}
    break;

  case 515: /* export: tRUNTIME_CREATED_SUB tEXPORT  */
                                 {exported=TRUE;}
    break;

  case 518: /* local_item: tSYMBOL  */
                    {create_makelocal(dotify((yyvsp[0].symbol),FALSE),syNUMBER);}
    break;

  case 519: /* local_item: tSTRSYM  */
            {create_makelocal(dotify((yyvsp[0].symbol),FALSE),sySTRING);}
    break;

  case 520: /* local_item: tSYMBOL '(' call_list ')'  */
                              {create_makelocal(dotify((yyvsp[-3].symbol),FALSE),syARRAY);create_dim(dotify((yyvsp[-3].symbol),FALSE),'d');}
    break;

  case 521: /* local_item: tSTRSYM '(' call_list ')'  */
                              {create_makelocal(dotify((yyvsp[-3].symbol),FALSE),syARRAY);create_dim(dotify((yyvsp[-3].symbol),FALSE),'s');}
    break;

  case 524: /* static_item: tSYMBOL  */
                     {create_makestatic(dotify((yyvsp[0].symbol),TRUE),syNUMBER);}
    break;

  case 525: /* static_item: tSTRSYM  */
            {create_makestatic(dotify((yyvsp[0].symbol),TRUE),sySTRING);}
    break;

  case 526: /* static_item: tSYMBOL '(' call_list ')'  */
                              {create_makestatic(dotify((yyvsp[-3].symbol),TRUE),syARRAY);create_dim(dotify((yyvsp[-3].symbol),TRUE),'D');}
    break;

  case 527: /* static_item: tSTRSYM '(' call_list ')'  */
                              {create_makestatic(dotify((yyvsp[-3].symbol),TRUE),syARRAY);create_dim(dotify((yyvsp[-3].symbol),TRUE),'S');}
    break;

  case 531: /* paramitem: tSYMBOL  */
                   {create_require(stNUMBER);create_makelocal(dotify((yyvsp[0].symbol),FALSE),syNUMBER);add_command_with_sym_and_diag(cPOPDBLSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 532: /* paramitem: tSTRSYM  */
            {create_require(stSTRING);create_makelocal(dotify((yyvsp[0].symbol),FALSE),sySTRING);add_command_with_sym_and_diag(cPOPSTRSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 533: /* paramitem: tSYMBOL '(' ')'  */
                    {create_require(stNUMBERARRAYREF);create_arraylink(dotify((yyvsp[-2].symbol),FALSE),stNUMBERARRAYREF);}
    break;

  case 534: /* paramitem: tSTRSYM '(' ')'  */
                    {create_require(stSTRINGARRAYREF);create_arraylink(dotify((yyvsp[-2].symbol),FALSE),stSTRINGARRAYREF);}
    break;

  case 535: /* $@15: %empty  */
               {loop_nesting++;add_command(cBEGIN_LOOP_MARK);missing_next++;missing_next_line=yylineno;}
    break;

  case 536: /* $@16: %empty  */
            {pushname(dotify((yyvsp[-1].symbol),FALSE)); /* will be used by next_symbol to check equality,NULL */
	     add_command(cRESETSKIPONCE);
	     add_command(cRESETSKIPONCE2);
	     pushgoto();add_command_with_switch_state(cCONTINUE_HERE);}
    break;

  case 537: /* $@17: %empty  */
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

  case 538: /* $@18: %empty  */
                         {
             swap();popgoto();poplabel();}
    break;

  case 539: /* for_loop: tFOR $@15 tSYMBOL tEQU $@16 expression tTO expression step_part $@17 statement_list $@18 next next_symbol  */
                           {add_command(cBREAK_HERE);add_command(cEND_LOOP_MARK);loop_nesting--;}
    break;

  case 540: /* next: tEOPROG  */
              {if (missing_next) {sprintf(string,"for-loop starting at line %d has seen no 'next' at end of program",missing_next_line);error_without_position(sERROR,string);} YYABORT;}
    break;

  case 541: /* next: tNEXT  */
          {missing_next--;}
    break;

  case 542: /* next: tENDIF  */
           {report_conflicting_close("a closing next is expected before endif",'e');}
    break;

  case 543: /* next: tWEND  */
          {report_conflicting_close("a closing next is expected before wend",'w');}
    break;

  case 544: /* next: tUNTIL  */
           {report_conflicting_close("a closing next is expected before until",'l');}
    break;

  case 545: /* next: tLOOP  */
          {report_conflicting_close("a closing next is expected before loop",'l');}
    break;

  case 546: /* step_part: %empty  */
           {create_pushdbl(1);}
    break;

  case 548: /* next_symbol: %empty  */
              {pop(stSTRING);}
    break;

  case 549: /* next_symbol: tSYMBOL  */
            {if (strcmp(pop(stSTRING)->pointer,dotify((yyvsp[0].symbol),FALSE))) 
             {lyyerror(sERROR,"'for' and 'next' do not match"); YYABORT;}
           }
    break;

  case 550: /* $@19: %empty  */
                                 {push_switch_id();add_command(cBEGIN_SWITCH_MARK);}
    break;

  case 551: /* switch_number_or_string: tSWITCH $@19 number_or_string sep_list case_list default tSEND  */
                                                                  {add_command(cBREAK_HERE);add_command(cPOP);add_command(cEND_SWITCH_MARK);pop_switch_id();}
    break;

  case 557: /* $@20: %empty  */
      {add_command(cSWITCH_COMPARE);add_command(cDECIDE);add_command(cNEXT_CASE);}
    break;

  case 558: /* case_list: case_list tCASE number_or_string $@20 statement_list  */
                                                                                                  {add_command(cNEXT_CASE_HERE);}
    break;

  case 560: /* $@21: %empty  */
                  {add_command(cNEXT_CASE_HERE);}
    break;

  case 562: /* $@22: %empty  */
             {loop_nesting++;add_command(cBEGIN_LOOP_MARK);add_command_with_switch_state(cCONTINUE_HERE);missing_loop++;missing_loop_line=yylineno;pushgoto();}
    break;

  case 564: /* loop: tEOPROG  */
              {if (missing_loop) {sprintf(string,"do-loop starting at at line %d has seen no 'loop' at end of program",missing_loop_line);error_without_position(sERROR,string);} YYABORT;}
    break;

  case 565: /* loop: tLOOP  */
          {missing_loop--;popgoto();add_command(cBREAK_HERE);add_command(cEND_LOOP_MARK);loop_nesting--;}
    break;

  case 566: /* loop: tENDIF  */
           {report_conflicting_close("a closing loop is expected before endif",'e');}
    break;

  case 567: /* loop: tWEND  */
          {report_conflicting_close("a closing loop is expected before wend",'w');}
    break;

  case 568: /* loop: tUNTIL  */
           {report_conflicting_close("a closing loop is expected before until",'l');}
    break;

  case 569: /* loop: tNEXT  */
          {report_conflicting_close("a closing loop is expected before next",'n');}
    break;

  case 570: /* $@23: %empty  */
                   {loop_nesting++;add_command(cBEGIN_LOOP_MARK);add_command_with_switch_state(cCONTINUE_HERE);missing_wend++;missing_wend_line=yylineno;pushgoto();}
    break;

  case 571: /* $@24: %empty  */
              {add_command(cDECIDE);
	      pushlabel();}
    break;

  case 573: /* wend: tEOPROG  */
              {if (missing_wend) {sprintf(string,"while-loop starting at line %d has seen no 'wend' at end of program",missing_wend_line);error_without_position(sERROR,string);} YYABORT;}
    break;

  case 574: /* wend: tWEND  */
          {missing_wend--;swap();popgoto();poplabel();add_command(cBREAK_HERE);add_command(cEND_LOOP_MARK);loop_nesting--;}
    break;

  case 575: /* $@25: %empty  */
                     {loop_nesting++;add_command(cBEGIN_LOOP_MARK);add_command_with_switch_state(cCONTINUE_HERE);missing_until++;missing_until_line=yylineno;pushgoto();}
    break;

  case 577: /* until: tEOPROG  */
               {if (missing_until) {sprintf(string,"repeat-loop starting at line %d has seen no 'until' at end of program",missing_until_line);error_without_position(sERROR,string);} YYABORT;}
    break;

  case 578: /* until: tUNTIL expression  */
                      {missing_until--;add_command(cDECIDE);popgoto();add_command(cBREAK_HERE);add_command(cEND_LOOP_MARK);loop_nesting--;}
    break;

  case 579: /* until: tENDIF  */
           {report_conflicting_close("a closing until is expected before endif",'e');}
    break;

  case 580: /* until: tWEND  */
          {report_conflicting_close("a closing until is expected before wend",'w');}
    break;

  case 581: /* until: tLOOP  */
          {report_conflicting_close("a closing until is expected before loop",'l');}
    break;

  case 582: /* until: tNEXT  */
          {report_conflicting_close("a closing until is expected before next",'n');}
    break;

  case 583: /* $@26: %empty  */
                          {add_command(cDECIDE);storelabel();pushlabel();}
    break;

  case 584: /* $@27: %empty  */
                 {missing_endif++;missing_endif_line=yylineno;}
    break;

  case 585: /* $@28: %empty  */
                                                                               {swap();matchgoto();swap();poplabel();}
    break;

  case 586: /* $@29: %empty  */
                     {poplabel();}
    break;

  case 588: /* endif: tEOPROG  */
               {if (missing_endif) {sprintf(string,"if-clause starting at line %d has seen no 'endif' (or 'fi') at end of program",missing_endif_line);error_without_position(sERROR,string);} YYABORT;}
    break;

  case 589: /* endif: tENDIF  */
           {missing_endif--;}
    break;

  case 590: /* endif: tWEND  */
          {report_conflicting_close("a closing endif is expected before wend",'w');}
    break;

  case 591: /* endif: tUNTIL  */
           {report_conflicting_close("a closing endif is expected before until",'l');}
    break;

  case 592: /* endif: tLOOP  */
          {report_conflicting_close("a closing endif is expected before loop",'l');}
    break;

  case 593: /* endif: tNEXT  */
          {report_conflicting_close("a closing endif is expected before next",'n');}
    break;

  case 594: /* $@30: %empty  */
                         {in_short_if++;add_command(cDECIDE);pushlabel();}
    break;

  case 596: /* end_of_if: tENDIF  */
                  {error(sERROR,"short if-statement (i.e. without 'then') does not allow 'endif'");}
    break;

  case 597: /* end_of_if: tIMPLICITENDIF  */
                   {poplabel();}
    break;

  case 601: /* $@31: %empty  */
        {add_command(cDECIDE);pushlabel();}
    break;

  case 602: /* $@32: %empty  */
        {swap();matchgoto();swap();poplabel();}
    break;

  case 607: /* $@33: %empty  */
              {add_command(cCHKPROMPT);}
    break;

  case 609: /* input: tSYMBOL  */
               {create_myread('d',tileol);add_command_with_sym_and_diag(cPOPDBLSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 610: /* input: tSYMBOL '(' call_list ')'  */
        {create_myread('d',tileol);create_doarray(dotify((yyvsp[-3].symbol),FALSE),ASSIGNARRAY);}
    break;

  case 611: /* input: tSTRSYM  */
            {create_myread('s',tileol);add_command_with_sym_and_diag(cPOPSTRSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 612: /* input: tSTRSYM '(' call_list ')'  */
        {create_myread('s',tileol);create_doarray(dotify((yyvsp[-3].symbol),FALSE),ASSIGNSTRINGARRAY);}
    break;

  case 615: /* readitem: tSYMBOL  */
                  {create_readdata('d');add_command_with_sym_and_diag(cPOPDBLSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 616: /* readitem: tSYMBOL '(' call_list ')'  */
    {create_readdata('d');create_doarray(dotify((yyvsp[-3].symbol),FALSE),ASSIGNARRAY);}
    break;

  case 617: /* readitem: tSTRSYM  */
            {create_readdata('s');add_command_with_sym_and_diag(cPOPSTRSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 618: /* readitem: tSTRSYM '(' call_list ')'  */
    {create_readdata('s');create_doarray(dotify((yyvsp[-3].symbol),FALSE),ASSIGNSTRINGARRAY);}
    break;

  case 619: /* datalist: tSTRING  */
                  {create_strdata((yyvsp[0].string));}
    break;

  case 620: /* datalist: const  */
          {create_dbldata((yyvsp[0].fnum));}
    break;

  case 621: /* datalist: datalist ',' tSTRING  */
                          {create_strdata((yyvsp[0].string));}
    break;

  case 622: /* datalist: datalist ',' const  */
                       {create_dbldata((yyvsp[0].fnum));}
    break;

  case 626: /* printlist: string_expression  */
                      {create_print('s');}
    break;

  case 627: /* printlist: printlist ',' string_expression  */
                                    {create_print('s');}
    break;

  case 628: /* using: %empty  */
       {create_print('d');}
    break;

  case 629: /* using: tUSING string_expression  */
                             {create_print('u');}
    break;

  case 630: /* using: tUSING '(' string_expression ',' string_expression ')'  */
                                                           {create_print('U');}
    break;

  case 631: /* $@34: %empty  */
                       {add_command_with_sym_and_diag(cPUSHDBLSYM,dotify((yyvsp[0].symbol),FALSE),NULL);create_pps(cPUSHSTREAM,1);}
    break;

  case 632: /* inputbody: '#' tSYMBOL $@34 inputlist  */
                                                                                                                               {create_pps(cPOPSTREAM,0);}
    break;

  case 633: /* $@35: %empty  */
                {create_pushdbl(atoi((yyvsp[0].digits)));create_pps(cPUSHSTREAM,1);}
    break;

  case 634: /* inputbody: '#' tDIGITS $@35 inputlist  */
                                                                                {create_pps(cPOPSTREAM,0);}
    break;

  case 635: /* $@36: %empty  */
                           {create_pps(cPUSHSTREAM,1);}
    break;

  case 636: /* inputbody: '#' '(' expression ')' $@36 inputlist  */
                                                                  {create_pps(cPOPSTREAM,0);}
    break;

  case 637: /* $@37: %empty  */
                                          {add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 638: /* inputbody: tAT '(' expression ',' expression ')' $@37 prompt inputlist  */
                                                                                                                                        {create_pps(cPOPSTREAM,0);}
    break;

  case 639: /* $@38: %empty  */
                                                   {add_command(cMOVE);create_colour(1);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 640: /* inputbody: tREVERSE tAT '(' expression ',' expression ')' $@38 prompt inputlist  */
                                                                                                                                                                  {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 641: /* $@39: %empty  */
                                                                            {add_command(cMOVE);create_colour(2);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 642: /* inputbody: tCOLOUR '(' string_expression ')' tAT '(' expression ',' expression ')' $@39 prompt inputlist  */
                                                                                                                                                                                           {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 643: /* $@40: %empty  */
                                                                                                   {add_command(cMOVE);create_colour(3);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 644: /* inputbody: tCOLOUR '(' string_expression ',' string_expression ')' tAT '(' expression ',' expression ')' $@40 prompt inputlist  */
                                                                                                                                                                                                                  {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 645: /* $@41: %empty  */
                                      {create_colour(2);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 646: /* inputbody: tCOLOUR '(' string_expression ')' $@41 prompt inputlist  */
                                                                                                                                  {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 647: /* $@42: %empty  */
                                                             {create_colour(3);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 648: /* inputbody: tCOLOUR '(' string_expression ',' string_expression ')' $@42 prompt inputlist  */
                                                                                                                                                         {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 649: /* $@43: %empty  */
                                                   {create_colour(1);add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 650: /* inputbody: tAT '(' expression ',' expression ')' tREVERSE $@43 prompt inputlist  */
                                                                                                                                                                  {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 651: /* $@44: %empty  */
                                                                            {create_colour(2);add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 652: /* inputbody: tAT '(' expression ',' expression ')' tCOLOUR '(' string_expression ')' $@44 prompt inputlist  */
                                                                                                                                                                                           {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 653: /* $@45: %empty  */
                                                                                                   {create_colour(3);add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 654: /* inputbody: tAT '(' expression ',' expression ')' tCOLOUR '(' string_expression ',' string_expression ')' $@45 prompt inputlist  */
                                                                                                                                                                                                                  {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 655: /* $@46: %empty  */
    {create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 656: /* inputbody: $@46 prompt inputlist  */
                                                                               {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 657: /* prompt: %empty  */
                    {create_pushstr("?");create_print('s');}
    break;

  case 658: /* prompt: tSTRING  */
            {create_pushstr((yyvsp[0].string));create_print('s');}
    break;

  case 659: /* printintro: %empty  */
                               {create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 660: /* printintro: '#' tSYMBOL  */
                {add_command_with_sym_and_diag(cPUSHDBLSYM,dotify((yyvsp[0].symbol),FALSE),NULL);create_pps(cPUSHSTREAM,0);}
    break;

  case 661: /* printintro: '#' tDIGITS  */
                {create_pushdbl(atoi((yyvsp[0].digits)));create_pps(cPUSHSTREAM,0);}
    break;

  case 662: /* printintro: '#' '(' expression ')'  */
                           {create_pps(cPUSHSTREAM,0);}
    break;

  case 663: /* printintro: tREVERSE  */
             {create_colour(1);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 664: /* printintro: tCOLOUR '(' string_expression ')'  */
                                      {create_colour(2);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 665: /* printintro: tCOLOUR '(' string_expression ',' string_expression ')'  */
                                                            {create_colour(3);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 666: /* printintro: tAT '(' expression ',' expression ')'  */
                                          {add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 667: /* printintro: tREVERSE tAT '(' expression ',' expression ')'  */
                                                   {add_command(cMOVE);create_colour(1);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 668: /* printintro: tCOLOUR '(' string_expression ')' tAT '(' expression ',' expression ')'  */
                                                                            {add_command(cMOVE);create_colour(2);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 669: /* printintro: tCOLOUR '(' string_expression ',' string_expression ')' tAT '(' expression ',' expression ')'  */
                                                                                                  {add_command(cMOVE);create_colour(3);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 670: /* printintro: tAT '(' expression ',' expression ')' tREVERSE  */
                                                   {create_colour(1);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);add_command(cMOVE);}
    break;

  case 671: /* printintro: tAT '(' expression ',' expression ')' tCOLOUR '(' string_expression ')'  */
                                                                            {create_colour(2);add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 672: /* printintro: tAT '(' expression ',' expression ')' tCOLOUR '(' string_expression ',' string_expression ')'  */
                                                                                                  {create_colour(3);add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 675: /* goto_list: symbol_or_lineno  */
                            {create_goto((function_type!=ftNONE)?dotify((yyvsp[0].symbol),TRUE):(yyvsp[0].symbol));add_command(cFINDNOP);}
    break;

  case 676: /* goto_list: goto_list ',' symbol_or_lineno  */
                                   {create_goto((function_type!=ftNONE)?dotify((yyvsp[0].symbol),TRUE):(yyvsp[0].symbol));add_command(cFINDNOP);}
    break;

  case 677: /* gosub_list: symbol_or_lineno  */
                             {create_gosub((function_type!=ftNONE)?dotify((yyvsp[0].symbol),TRUE):(yyvsp[0].symbol));add_command(cFINDNOP);}
    break;

  case 678: /* gosub_list: gosub_list ',' symbol_or_lineno  */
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

