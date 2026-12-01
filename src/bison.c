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
  YYSYMBOL_tLANGUAGEAVAILABLE = 225,       /* tLANGUAGEAVAILABLE  */
  YYSYMBOL_tTIMEZONESAVAILABLE = 226,      /* tTIMEZONESAVAILABLE  */
  YYSYMBOL_tDEFAULTTIMEZONE = 227,         /* tDEFAULTTIMEZONE  */
  YYSYMBOL_tTRIM = 228,                    /* tTRIM  */
  YYSYMBOL_tLTRIM = 229,                   /* tLTRIM  */
  YYSYMBOL_tRTRIM = 230,                   /* tRTRIM  */
  YYSYMBOL_tSTRING2 = 231,                 /* tSTRING2  */
  YYSYMBOL_tREPLACE = 232,                 /* tREPLACE  */
  YYSYMBOL_tSTR_REPLACE = 233,             /* tSTR_REPLACE  */
  YYSYMBOL_tINSTR = 234,                   /* tINSTR  */
  YYSYMBOL_tRINSTR = 235,                  /* tRINSTR  */
  YYSYMBOL_tCHOMP = 236,                   /* tCHOMP  */
  YYSYMBOL_tSYSTEM = 237,                  /* tSYSTEM  */
  YYSYMBOL_tSYSTEM2 = 238,                 /* tSYSTEM2  */
  YYSYMBOL_tPEEK = 239,                    /* tPEEK  */
  YYSYMBOL_tPEEK2 = 240,                   /* tPEEK2  */
  YYSYMBOL_tPOKE = 241,                    /* tPOKE  */
  YYSYMBOL_tFRNFN_CALL = 242,              /* tFRNFN_CALL  */
  YYSYMBOL_tFRNFN_CALL2 = 243,             /* tFRNFN_CALL2  */
  YYSYMBOL_tFRNFN_SIZE = 244,              /* tFRNFN_SIZE  */
  YYSYMBOL_tFRNBF_ALLOC = 245,             /* tFRNBF_ALLOC  */
  YYSYMBOL_tFRNBF_FREE = 246,              /* tFRNBF_FREE  */
  YYSYMBOL_tFRNBF_SIZE = 247,              /* tFRNBF_SIZE  */
  YYSYMBOL_tFRNBF_DUMP = 248,              /* tFRNBF_DUMP  */
  YYSYMBOL_tFRNBF_SET = 249,               /* tFRNBF_SET  */
  YYSYMBOL_tFRNBF_GET = 250,               /* tFRNBF_GET  */
  YYSYMBOL_tFRNBF_GET2 = 251,              /* tFRNBF_GET2  */
  YYSYMBOL_tFRNBF_GET_BUFFER = 252,        /* tFRNBF_GET_BUFFER  */
  YYSYMBOL_tFRNBF_SET_BUFFER = 253,        /* tFRNBF_SET_BUFFER  */
  YYSYMBOL_tDATE = 254,                    /* tDATE  */
  YYSYMBOL_tTIME = 255,                    /* tTIME  */
  YYSYMBOL_tTOKEN = 256,                   /* tTOKEN  */
  YYSYMBOL_tTOKENALT = 257,                /* tTOKENALT  */
  YYSYMBOL_tSPLIT = 258,                   /* tSPLIT  */
  YYSYMBOL_tSPLITALT = 259,                /* tSPLITALT  */
  YYSYMBOL_tGLOB = 260,                    /* tGLOB  */
  YYSYMBOL_tSTART_PROGRAM = 261,           /* tSTART_PROGRAM  */
  YYSYMBOL_tSTART_EXPRESSION = 262,        /* tSTART_EXPRESSION  */
  YYSYMBOL_tSTART_STRING_EXPRESSION = 263, /* tSTART_STRING_EXPRESSION  */
  YYSYMBOL_tSTART_ASSIGNMENT = 264,        /* tSTART_ASSIGNMENT  */
  YYSYMBOL_tSTART_FUNCTION_DEFINITION = 265, /* tSTART_FUNCTION_DEFINITION  */
  YYSYMBOL_tEVAL = 266,                    /* tEVAL  */
  YYSYMBOL_tEVAL2 = 267,                   /* tEVAL2  */
  YYSYMBOL_tARGUMENT = 268,                /* tARGUMENT  */
  YYSYMBOL_269_ = 269,                     /* '-'  */
  YYSYMBOL_270_ = 270,                     /* '+'  */
  YYSYMBOL_271_ = 271,                     /* '*'  */
  YYSYMBOL_272_ = 272,                     /* '/'  */
  YYSYMBOL_UMINUS = 273,                   /* UMINUS  */
  YYSYMBOL_274_ = 274,                     /* ';'  */
  YYSYMBOL_275_ = 275,                     /* ','  */
  YYSYMBOL_276_ = 276,                     /* '('  */
  YYSYMBOL_277_ = 277,                     /* ')'  */
  YYSYMBOL_278_ = 278,                     /* '#'  */
  YYSYMBOL_YYACCEPT = 279,                 /* $accept  */
  YYSYMBOL_program_or_expression = 280,    /* program_or_expression  */
  YYSYMBOL_program = 281,                  /* program  */
  YYSYMBOL_statement_list = 282,           /* statement_list  */
  YYSYMBOL_283_1 = 283,                    /* $@1  */
  YYSYMBOL_284_2 = 284,                    /* $@2  */
  YYSYMBOL_assignment = 285,               /* assignment  */
  YYSYMBOL_statement = 286,                /* statement  */
  YYSYMBOL_287_3 = 287,                    /* $@3  */
  YYSYMBOL_288_4 = 288,                    /* $@4  */
  YYSYMBOL_289_5 = 289,                    /* $@5  */
  YYSYMBOL_290_6 = 290,                    /* $@6  */
  YYSYMBOL_291_7 = 291,                    /* $@7  */
  YYSYMBOL_292_8 = 292,                    /* $@8  */
  YYSYMBOL_clear_fill_clause = 293,        /* clear_fill_clause  */
  YYSYMBOL_string_assignment = 294,        /* string_assignment  */
  YYSYMBOL_to = 295,                       /* to  */
  YYSYMBOL_open_clause = 296,              /* open_clause  */
  YYSYMBOL_seek_clause = 297,              /* seek_clause  */
  YYSYMBOL_string_scalar_or_array = 298,   /* string_scalar_or_array  */
  YYSYMBOL_string_expression = 299,        /* string_expression  */
  YYSYMBOL_string_function = 300,          /* string_function  */
  YYSYMBOL_number_assignment = 301,        /* number_assignment  */
  YYSYMBOL_expression = 302,               /* expression  */
  YYSYMBOL_303_9 = 303,                    /* $@9  */
  YYSYMBOL_304_10 = 304,                   /* $@10  */
  YYSYMBOL_arrayref = 305,                 /* arrayref  */
  YYSYMBOL_string_arrayref = 306,          /* string_arrayref  */
  YYSYMBOL_coordinates = 307,              /* coordinates  */
  YYSYMBOL_function = 308,                 /* function  */
  YYSYMBOL_const = 309,                    /* const  */
  YYSYMBOL_number = 310,                   /* number  */
  YYSYMBOL_symbol_or_lineno = 311,         /* symbol_or_lineno  */
  YYSYMBOL_dimlist = 312,                  /* dimlist  */
  YYSYMBOL_function_or_array = 313,        /* function_or_array  */
  YYSYMBOL_stringfunction_or_array = 314,  /* stringfunction_or_array  */
  YYSYMBOL_call_list = 315,                /* call_list  */
  YYSYMBOL_316_11 = 316,                   /* $@11  */
  YYSYMBOL_calls = 317,                    /* calls  */
  YYSYMBOL_call_item = 318,                /* call_item  */
  YYSYMBOL_function_definition = 319,      /* function_definition  */
  YYSYMBOL_320_12 = 320,                   /* $@12  */
  YYSYMBOL_321_13 = 321,                   /* $@13  */
  YYSYMBOL_322_14 = 322,                   /* $@14  */
  YYSYMBOL_endsub = 323,                   /* endsub  */
  YYSYMBOL_function_name = 324,            /* function_name  */
  YYSYMBOL_export = 325,                   /* export  */
  YYSYMBOL_local_list = 326,               /* local_list  */
  YYSYMBOL_local_item = 327,               /* local_item  */
  YYSYMBOL_static_list = 328,              /* static_list  */
  YYSYMBOL_static_item = 329,              /* static_item  */
  YYSYMBOL_paramlist = 330,                /* paramlist  */
  YYSYMBOL_paramitem = 331,                /* paramitem  */
  YYSYMBOL_for_loop = 332,                 /* for_loop  */
  YYSYMBOL_333_15 = 333,                   /* $@15  */
  YYSYMBOL_334_16 = 334,                   /* $@16  */
  YYSYMBOL_335_17 = 335,                   /* $@17  */
  YYSYMBOL_336_18 = 336,                   /* $@18  */
  YYSYMBOL_next = 337,                     /* next  */
  YYSYMBOL_step_part = 338,                /* step_part  */
  YYSYMBOL_next_symbol = 339,              /* next_symbol  */
  YYSYMBOL_switch_number_or_string = 340,  /* switch_number_or_string  */
  YYSYMBOL_341_19 = 341,                   /* $@19  */
  YYSYMBOL_sep_list = 342,                 /* sep_list  */
  YYSYMBOL_number_or_string = 343,         /* number_or_string  */
  YYSYMBOL_case_list = 344,                /* case_list  */
  YYSYMBOL_345_20 = 345,                   /* $@20  */
  YYSYMBOL_default = 346,                  /* default  */
  YYSYMBOL_347_21 = 347,                   /* $@21  */
  YYSYMBOL_do_loop = 348,                  /* do_loop  */
  YYSYMBOL_349_22 = 349,                   /* $@22  */
  YYSYMBOL_loop = 350,                     /* loop  */
  YYSYMBOL_while_loop = 351,               /* while_loop  */
  YYSYMBOL_352_23 = 352,                   /* $@23  */
  YYSYMBOL_353_24 = 353,                   /* $@24  */
  YYSYMBOL_wend = 354,                     /* wend  */
  YYSYMBOL_repeat_loop = 355,              /* repeat_loop  */
  YYSYMBOL_356_25 = 356,                   /* $@25  */
  YYSYMBOL_until = 357,                    /* until  */
  YYSYMBOL_if_clause = 358,                /* if_clause  */
  YYSYMBOL_359_26 = 359,                   /* $@26  */
  YYSYMBOL_360_27 = 360,                   /* $@27  */
  YYSYMBOL_361_28 = 361,                   /* $@28  */
  YYSYMBOL_362_29 = 362,                   /* $@29  */
  YYSYMBOL_endif = 363,                    /* endif  */
  YYSYMBOL_short_if = 364,                 /* short_if  */
  YYSYMBOL_365_30 = 365,                   /* $@30  */
  YYSYMBOL_end_of_if = 366,                /* end_of_if  */
  YYSYMBOL_else_part = 367,                /* else_part  */
  YYSYMBOL_elsif_part = 368,               /* elsif_part  */
  YYSYMBOL_369_31 = 369,                   /* $@31  */
  YYSYMBOL_370_32 = 370,                   /* $@32  */
  YYSYMBOL_maybe_then = 371,               /* maybe_then  */
  YYSYMBOL_inputlist = 372,                /* inputlist  */
  YYSYMBOL_373_33 = 373,                   /* $@33  */
  YYSYMBOL_input = 374,                    /* input  */
  YYSYMBOL_readlist = 375,                 /* readlist  */
  YYSYMBOL_readitem = 376,                 /* readitem  */
  YYSYMBOL_datalist = 377,                 /* datalist  */
  YYSYMBOL_printlist = 378,                /* printlist  */
  YYSYMBOL_using = 379,                    /* using  */
  YYSYMBOL_inputbody = 380,                /* inputbody  */
  YYSYMBOL_381_34 = 381,                   /* $@34  */
  YYSYMBOL_382_35 = 382,                   /* $@35  */
  YYSYMBOL_383_36 = 383,                   /* $@36  */
  YYSYMBOL_384_37 = 384,                   /* $@37  */
  YYSYMBOL_385_38 = 385,                   /* $@38  */
  YYSYMBOL_386_39 = 386,                   /* $@39  */
  YYSYMBOL_387_40 = 387,                   /* $@40  */
  YYSYMBOL_388_41 = 388,                   /* $@41  */
  YYSYMBOL_389_42 = 389,                   /* $@42  */
  YYSYMBOL_390_43 = 390,                   /* $@43  */
  YYSYMBOL_391_44 = 391,                   /* $@44  */
  YYSYMBOL_392_45 = 392,                   /* $@45  */
  YYSYMBOL_393_46 = 393,                   /* $@46  */
  YYSYMBOL_prompt = 394,                   /* prompt  */
  YYSYMBOL_printintro = 395,               /* printintro  */
  YYSYMBOL_hashed_number = 396,            /* hashed_number  */
  YYSYMBOL_goto_list = 397,                /* goto_list  */
  YYSYMBOL_gosub_list = 398                /* gosub_list  */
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
#define YYFINAL  274
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   17387

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  279
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  120
/* YYNRULES -- Number of rules.  */
#define YYNRULES  683
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  2167

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   524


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
       2,     2,     2,     2,     2,   278,     2,     2,     2,     2,
     276,   277,   271,   270,   275,   269,     2,   272,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,   274,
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
     265,   266,   267,   268,   273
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
     334,   335,   336,   338,   339,   340,   341,   342,   343,   344,
     345,   346,   347,   348,   349,   350,   351,   352,   353,   354,
     355,   356,   357,   358,   359,   364,   365,   366,   367,   368,
     369,   370,   371,   372,   373,   374,   375,   376,   377,   378,
     379,   380,   381,   382,   383,   384,   385,   386,   387,   388,
     392,   393,   397,   398,   399,   400,   401,   402,   403,   404,
     405,   406,   407,   408,   409,   410,   411,   412,   413,   414,
     415,   416,   417,   418,   419,   420,   421,   422,   423,   424,
     425,   426,   427,   428,   429,   430,   431,   432,   433,   434,
     435,   436,   437,   438,   439,   440,   441,   442,   443,   444,
     445,   446,   447,   448,   449,   450,   451,   452,   456,   457,
     458,   459,   460,   461,   462,   463,   464,   465,   466,   467,
     468,   469,   470,   471,   472,   473,   474,   475,   476,   477,
     478,   479,   480,   481,   482,   483,   484,   485,   486,   487,
     488,   489,   490,   491,   492,   493,   494,   495,   496,   497,
     498,   499,   500,   501,   502,   503,   504,   505,   506,   507,
     508,   509,   510,   511,   512,   513,   514,   515,   516,   517,
     519,   520,   521,   522,   523,   524,   525,   526,   527,   528,
     529,   530,   531,   535,   536,   537,   538,   539,   543,   544,
     545,   546,   547,   548,   551,   552,   555,   556,   557,   558,
     559,   562,   563,   566,   567,   570,   571,   572,   573,   574,
     575,   578,   579,   580,   581,   582,   583,   584,   585,   586,
     587,   588,   589,   590,   591,   592,   593,   594,   595,   596,
     597,   598,   599,   600,   601,   602,   603,   604,   605,   606,
     607,   608,   611,   612,   615,   623,   627,   628,   629,   630,
     631,   632,   633,   634,   635,   636,   640,   645,   646,   650,
     651,   652,   653,   654,   655,   656,   657,   658,   659,   660,
     661,   662,   663,   664,   665,   666,   669,   670,   673,   673,
     674,   674,   675,   676,   677,   678,   679,   680,   681,   682,
     683,   684,   685,   686,   687,   688,   689,   690,   691,   692,
     693,   694,   695,   696,   697,   698,   699,   700,   701,   702,
     703,   704,   705,   706,   709,   712,   715,   718,   719,   720,
     721,   722,   723,   724,   725,   726,   727,   728,   729,   730,
     731,   732,   733,   734,   735,   736,   737,   738,   739,   740,
     741,   742,   743,   744,   745,   746,   747,   748,   749,   750,
     751,   752,   753,   754,   755,   756,   757,   758,   759,   760,
     761,   762,   763,   764,   765,   766,   767,   768,   769,   770,
     771,   772,   773,   774,   775,   776,   777,   778,   779,   780,
     781,   782,   783,   784,   785,   786,   787,   788,   791,   792,
     793,   796,   800,   801,   802,   803,   808,   809,   815,   816,
     819,   820,   821,   822,   823,   824,   825,   826,   827,   828,
     829,   830,   831,   832,   833,   834,   835,   838,   839,   840,
     843,   844,   845,   846,   849,   850,   853,   854,   855,   856,
     859,   862,   865,   865,   868,   869,   870,   873,   874,   877,
     878,   881,   877,   886,   887,   890,   891,   894,   895,   896,
     897,   900,   901,   904,   905,   906,   907,   910,   911,   914,
     915,   916,   917,   920,   921,   922,   925,   926,   927,   928,
     931,   932,   937,   952,   931,   957,   958,   959,   960,   961,
     962,   965,   966,   969,   970,   975,   975,   979,   980,   983,
     984,   988,   990,   989,   994,   995,   995,   999,   999,  1005,
    1006,  1007,  1008,  1009,  1010,  1014,  1015,  1014,  1021,  1022,
    1026,  1026,  1031,  1032,  1033,  1034,  1035,  1036,  1039,  1040,
    1040,  1042,  1039,  1046,  1047,  1048,  1049,  1050,  1051,  1054,
    1054,  1059,  1060,  1063,  1064,  1067,  1069,  1071,  1068,  1075,
    1076,  1079,  1080,  1080,  1083,  1084,  1086,  1087,  1091,  1092,
    1095,  1096,  1098,  1099,  1103,  1104,  1105,  1106,  1109,  1110,
    1111,  1112,  1113,  1116,  1117,  1118,  1121,  1121,  1122,  1122,
    1123,  1123,  1124,  1124,  1125,  1125,  1126,  1126,  1127,  1127,
    1128,  1128,  1129,  1129,  1130,  1130,  1131,  1131,  1132,  1132,
    1133,  1133,  1136,  1137,  1140,  1141,  1142,  1143,  1144,  1145,
    1146,  1147,  1148,  1149,  1150,  1151,  1152,  1153,  1156,  1157,
    1159,  1160,  1163,  1164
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
  "tISCOMPUTERON", "tLANGUAGEAVAILABLE", "tTIMEZONESAVAILABLE",
  "tDEFAULTTIMEZONE", "tTRIM", "tLTRIM", "tRTRIM", "tSTRING2", "tREPLACE",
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

#define YYPACT_NINF (-1694)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-589)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
     370, 14574, 12155, 13940,    94,   184,    47,   -60,   -51, -1694,
   -1694, -1694, -1694, -1694,   222,   222,   222,  8915, -1694, -1694,
   -1694, 13940, -1694, -1694, 13940,    28,    67, -1694, -1694, -1694,
   12155,   -29, -1694, 12155,    18, -1694, 12155, 12155, 12155,   149,
      35,   222,  3956,  2514,  4568,   263, 12155,  7835,  9185,     4,
      71, 12155, -1694,    32, 13940, 13940, 13940,   -28,  7025,  1545,
   12155, 12155,  9455,  9725,  8105,  6485, 12155,  7295,  9995, 10265,
   12692, 13940, 13940,     0,  7565, 10535, 10805, 11075, 12155, 12155,
    6215,  6755,  5675,  5945, 11345, 11615, 12834, 12976, 13118,   -74,
      52,  8375, 13940, 13255, 13940, 13940,   -71,   -69,    93,   -62,
     -25,    -6,    13,    55,  4568, 13940, 13940, 13940, -1694,   100,
   -1694, -1694,   154, -1694, -1694, -1694, -1694,   185,   240, -1694,
     224, -1694, -1694, -1694, -1694, -1694, -1694, -1694, -1694,   108,
     137, -1694, -1694, -1694, -1694,   139,   141,   143,   162, 12155,
     177,   179,   188,   198,   220,   229,   168,   255,   258,   284,
     290,   236,   -72,   310,   -95,   -92,   281,   299,   318,    56,
      73,   120,   142,   374,   387,   170,   457,   371, -1694,    38,
   13940, 12155,   471,   484,   579, -1694,   427,   444,   502,   517,
     531,   539,   541,   543,   552,   568,   641,   650,   652,   662,
     666,   668,   687,   700,   760,   770,   776,   784,   810,   822,
     825,   850,   874,   875,   885,   895,   899,   905,   906,   907,
     908,   909,   921,   939,   952,   956,   582,   590, 13940, -1694,
     970,   991,  1000,  1001,  1002,  1011,  1012,  1013,  1019,  1020,
    1021,  1022,  1023,  1041,  1043,  1044,  1053,  1064,  1074,  1075,
    1076,  1077,  1085,  1106,  1115,  1147,  1153,  1155,  1161,  1165,
    1174,  1175,  1183,  1196, 12155, 12155,   135, -1694,   418, -1694,
   -1694, -1694, -1694,   674,   783,   832,   834,   877, 13940,   -30,
    1046,   185,   240,  1104, -1694, 12155, -1694, 13940, -1694,   853,
   12155, 14335, -1694, -1694, -1694, -1694, -1694,   288,   482,   565,
     596,   702, -1694, 12155, -1694,   702, -1694, -1694, 12155, 14335,
     566,  1197,   942,  1198,     2, 12155,   -12,   135,  2242,  1212,
    1219,   869,  2242,   135,  1661,   135,  2338,  1222,  1223,   883,
   -1694, -1694,   540,   540, -1694, -1694,   938, -1694,  8645, 13940,
   12155,     5,  2242,   978,   168, -1694, -1694, -1694,   980, 12155,
   13940, 13940, 13940, 13940, 14182, -1694, 12155, -1694,     1, 13940,
    1033, -1694, -1694, 12155, 11885, -1694, -1694,  2242, -1694, -1694,
     702,    -7,    -7, -1694, 13940, 13940, 13940,     1, 12155, 12155,
   12155, 12155, 12155, 12155, 12155, 13940, 13940, 12155, 12155, 12155,
   12155, 12155,     1,     1, 13940,  1140, 13940,  1150, 13940, 13940,
       1, 13940, 13940, 13940, 13940,     1,  1152, 13940, 13940, 13940,
       1, 13940,     1, 13940,  1234, 13940,   191,   210,   262, 13940,
   13940, 13940, 13940, 13940,     1, 13940,     1, 13940,     1, 13940,
       1,     1,     1, 13940, 13940, 13940, 13940, 13940,     1, 13940,
   13940, 13940, 13940,     1, 13940, 13940, 13940, 13940, 13940, 13940,
   13940,     1, 13940, 13940, 13940, 13392, 13940, 13940,     1, 13940,
    1235, 13940,  1236, 13940,   315, 13940,   339, 13940,   402, 13940,
   13940, 13940, 13940, 13940, 14483,   430, -1694,   702,   702,   499,
   12155, 12155, 12155, 12155,  1226,  1226,  1226,  4850, 13940,   117,
    1237,   702,   606,   623, -1694,  1454, 12155, 12155, 12155, 12155,
   13940, -1694, -1694, -1694, 12155, 12155,  1260, 12155, 12155, 12155,
   12155,  4292,  4568, 13940, -1694,   614,   614, 12155, 12155, 13940,
   13940, 12155, 13940, 13940, 13940, 13940, 13940, 13940, 13940, 13940,
   13940, 13940, 13940, 13940, 13940, 13940, 13940, 13940, 13940, 13940,
   13529, 13940, 13940, 13940,  1242, -1694, 13940,  1250,  1257,   657,
    1252, 13940, 13940, -1694, 12155, 12155, 12155, 12155, 12155, 12155,
   12155, 12155, 12155, 12155,  4568, 12155, 12155, 12155, 12155, 12155,
   12155, 12155, 12155,  5125, 13940, 13940, 13940, 13940, 13940, 12155,
   12155, 12155,  5400, 12155, 13940, 12155, 13940, 12155, 13940, 13940,
    1998,  2988, 12413, 12550, 13940, 13940,   702, 13940,  1083,  1248,
   13940, 13940, 13940, 12155, 13940, 13940, 13940, 13940, 13940, 13940,
   13940,  4568, 13940, -1694, -1694, 13940, 12155, 13940, 13940, 13940,
   13940, 13940,  1258,  1259, 13940,  1226, 13940,  1226, 13940, 13940,
   13940,  1457,   127,   949, 13940, 13940, 13940, 13940, 13940, 13940,
   13940, 13940, -1694, -1694, -1694, 12155, 12155, 12155, 12155, 12155,
   12155, 12155, 12155, 12155, 12155, 12155, 12155,  -213, -1694, -1694,
   -1694,  2242,  1278,   702,  1279,  1504,  2242,   223, -1694, -1694,
   -1694, -1694,  1281,  1309,  1313, -1694,  1320,  1332,  1314, -1694,
     135,  2242,  1330, -1694,   135,  2242,  1566,   632,  1585, 14335,
   12155,  1348, 13940, -1694, -1694, 12155,   135,    58,   386,  1358,
    1569,  1365,     3, -1694,  1643, -1694, -1694,   725, 12155, 12155,
   -1694, -1694,   149, -1694, -1694,    63, 14722,   702,  2242,   671,
   13666, 12155,     1,   702,   702,   702,   713, 12155, -1694,   -12,
   -1694, -1694, 12155,   715, 13940, -1694, 12155,     1, 12155, 12155,
     702,   702,   717, 12155,  1385,     1,  1391,     1,  1392,     1,
       1,   739,   702,  1393,  1401,     1,     1, 14808, 12155, 12155,
     740, 13940,   741, 13940,   702,   757, 12155,   758,   702,   778,
     780, 12155, 13940,   786,   788,   803, 12155,   804, 12155,   807,
   13940,   814, 12155, 13940, 13940,   817,   824,   843,   847,   854,
   12155,   855, 12155,   858, 12155,   865, 12155, 12155, 12155,   702,
     866,   868,   702,   872, 12155,   702,   882,   890,   892, 12155,
     702,   894,   898,   702,   924,   925,   926, 12155,   928,   702,
     941, 13940,   947,   955,   959, 12155,   965, 13940,   973, 13940,
     975, 13940,   977, 13940,   979, 13940,   702,  1035,  1036,  1037,
     702, 12155, 13940, 13940,  2242,  2242,  2242,  2242,  1412,  1428,
    1431,  1445, -1694,  1032,   -39, 12155, 12155, 12155, 12155, -1694,
    1453,     1,     1,  2242,   702,   727,  1452,  1463, 14932, 14955,
    1116, 14970, 14997, 15018,  1476,    66,  1455,  1486,  1068,  1483,
    1497,  1520,  1529,  1534,  1540,     1, 15033,  1069,  1071, 15048,
     -20,   702,   702,   702,   702,   702,  1072,   702,   702,   702,
    1084,   702,   702,  1100,   702,   702,  1101,   702, 13940,   702,
    1102,   702,  1109, 13940,    -8, 13940, 13940, 13940, 13940,  1119,
     702,  1209,  1251,  1430,  1609,  2111,   581,  2260,   664,  2397,
    2743,  1553,  2768,  2811,  3027,  3196,  3213,  3270,  3299, 15063,
   -1694,  3480,    15,  1120,  1122,  1130,    24, 15078, 15093,   148,
     709, -1694,  3534,  3572,    30,  3638,    33,  3654,    39,   227,
   -1694,   231, -1694,   333, -1694,   394, -1694,   446,   702,   702,
     448, -1694, -1694,   449,   479,   498, 15108,  1132,  1138,  1139,
    1142,   532,   533,   534,   397,  1554,    72,  1561,  1597,   535,
    3720,   536,    89,  1149,  1151,  1163, -1694, -1694,  1169,  -132,
    1170,   -16,  1173,   555,   557, -1694, -1694,   702,   702,   702,
     702,   702,   702,   702, -1694, 12155, 12155,  1186,    99,  1542,
      49,   207,   474,   -27, -1694,   -44,   -44,  1457,  1457, -1694,
   -1694, -1694, 14335, -1694, -1694, 12155, -1694, -1694, -1694, -1694,
     222,   222, -1694, -1694,   565, -1694, -1694,   596, 12155, -1694,
    1776, -1694, -1694, -1694, -1694, -1694, -1694, -1694, -1694,   742,
   15123, 12155,    90,  3803, 14077, -1694, -1694, 12155, 12155,  1586,
   13940, -1694, -1694, 12155, -1694,   785,  1608,  1615,  1599,  1619,
   15142, 15180,  1620,  1621, -1694, -1694, -1694, 12155,  1742,  1773,
   -1694,  1177, 15207, 12155, 13940,  2242, -1694, -1694, 13940,  1179,
   -1694, 12155, 15333, 15352, 13940,  1616, 13940, 12155, 12155, 12155,
   13940, 12155, 12155, 12155, 12155, 12155, 12155, 12155, 12155,  1625,
    1630, 12155,  1191, 12155,  1193, 12155,  1632, 13940, 13940, 13940,
    1633,  1195, 13940, 13940, 12155,  1634, 13940,  1635, 12155,  1214,
   13940, 15367,   702,   702, 13940, 13940, 12155, 13940, 12155,  1636,
   13940,  1637, 13940,  1638, 12155,  1639,  1640,  1641, 12155, 12155,
   12155,  1642, 13940, 12155, 12155,  1645, 13940, 12155, 13940, 13940,
   12155,  1646, 13940, 12155,  1215, 12155, 13940, 12155,  1648, 13940,
    1217, 12155,  1221, 12155,  1238, 13940,  1249, 13940,  1267, 13940,
   13940, 13940, 15390,  1273,  1274, -1694, 12155, 12155, 12155, -1694,
   -1694,   135,  2242,   135,  2242, 15417, 15432, 14335, 12155, 12155,
   12155, -1694, -1694, -1694, -1694, -1694, 12155, 12155, -1694, 12155,
   12155, 12155, -1694, 13940, -1694, 13803, -1694, 13940,  1647,  1649,
   -1694, -1694, 12155, 12155, 12155, 12155, 13940, 13940, 12155, -1694,
   13940, 12155, 12155, 12155,   702, 12155, 13940,   563, -1694,  1275,
    1276,  1277,  1283, 12155, -1694, -1694, -1694, -1694, -1694, 12155,
   -1694, -1694, 12155, -1694, -1694, -1694, -1694, -1694, -1694, -1694,
   -1694, -1694, -1694, -1694, 12155, -1694, -1694, 12155, 12155, 12155,
   -1694, 12155, 12155, -1694, 13940, -1694, -1694, -1694, -1694, -1694,
   12155, -1694, -1694, -1694, -1694, -1694, -1694, -1694, -1694, -1694,
   -1694, -1694, -1694, 13940, 13940, 13940, 13940, 13940, -1694, -1694,
   -1694, -1694, -1694, 13940, -1694, -1694, -1694, -1694, -1694, -1694,
   12155, -1694, 12155, 12155, 12155,  1891, 13940, -1694,  1891, 13940,
   -1694, 13940, -1694, -1694,  1260,  1292, 12155,    43,  2242, -1694,
    1650, -1694,  1653,  1652,  1657, -1694,  1658,  1662, -1694, -1694,
   -1694,   815, 14335, -1694, -1694, -1694, 12155, 15447, 13940,  1882,
   -1694, 13940,   702,   135,    58, 15462, 12155,   105,   785,   785,
    4872,  1665,  1666, -1694,  1668, -1694, -1694, -1694, -1694, 12155,
   12155, -1694, -1694, 15477,  4568,  4568, 13940, 13940,  1669,  1295,
     702, 13940, -1694, 12155, 12155,  1297, 13940,   702,  1671, 15492,
       1,  1298,  1672,     1,   135, 15507, 15522, 15543,     1,  1673,
   15577, 13940, 13940,  2242, 13940,  2242, 13940,   135,  2242, 13940,
    1299,   702,   702, 13940, 13940,  1301,  1305,   622,  2242, 13940,
    1307, 13940,  2242, 13940,  1311, 13940,  1317,  1325,  2242,   702,
    2242, 13940,  1327, 13940,  1328, 13940,  2242, 13940, 13940, 13940,
     135, 15600,   135,  2242,  2242, 13940,   702,  2242,  2242, 13940,
    1329,   690,  2242,   702,   702,  2242, 13940,  1336, 15732, 12155,
    2242,  1337,  2242, 13940,   702, 13940, 15753, 13940,   789, 15768,
   13940,  1351, 13940,  1353, 13940,   702,  1355,  1370, 13940, 13940,
   13940,  1674,  5147,  5422,   724, 13940, 13940, -1694,  2242,     1,
   -1694,  1676,  7317,  7587,  7857,  8397,  8667,   569,  1677,   265,
     702, -1694, -1694,  8937,  9207,  1678,    42,   702,  1372, 15787,
     702,  2242,  2242,  2242, 15810,   702, -1694, 13940, 13940, 13940,
   13940,  2242,  9477,  9747, 10017, 10287, 10557,   967, 10827, 11097,
     297, 11367,   571,  1382,  1384,   393,   405,   600, 11637, 15825,
   15840, 11907,    -4,   601,    75,   624,   629,    85, -1694, -1694,
   -1694,   222,   222, -1694, -1694, -1694, -1694, 12155,  1906,  1912,
    1910, 12177, 12155,   643,  1680,   408, -1694, 12155, 15855, 13940,
    1899, -1694, -1694, -1694, -1694, -1694, -1694,  1681,  1686,  2242,
    2242, 13940, -1694, -1694,   702,   702, 13940, 12155,  1399, 15870,
    2242, 12155,  1400, 13940, 13940, 12155, 13940, 13940, 12155, 12155,
   12155, 12155, 12155, 12155, 13940,   702,  1417,  1419,  1420,  1421,
   12155,  1434,  1440, 13940, 12155, 12155,  1443, 13940,  1444,  1446,
   12155,   702, 12155, 12155,  1447, 13940,  1469, 12155,  1471,  1479,
    1480,  1481, 13940,  1482,  1490, 12155, 13940,  1492, 12155, 12155,
    2242, 12155,  1496,  1499, 12155,   702, 13940, 13940,  1502, 12155,
    1505, 13940,  1509, 13940, 13940,   702,   702,   702, -1694,  1892,
    1893, 12155,  1895,  1515,   702, 12155,   862, -1694, -1694, -1694,
   -1694, -1694, -1694, -1694, 13940, -1694, -1694, -1694, -1694, 12155,
   13940, 13940, 12155,   644,   645,  1517,   702, -1694, -1694, -1694,
   -1694, -1694, 12155, -1694, -1694, -1694, 13940, -1694, -1694, -1694,
   13940, 13940, 12155, -1694, 12155, -1694, -1694, -1694, 13940, 12155,
   -1694, 13940, -1694, -1694, 13940, -1694, -1694, -1694, 12155, -1694,
   -1694, -1694, -1694, -1694,  1918,   937, 12414,  1913, 12155, 13940,
   12435, 12155,   646,  1696,  1643,   785,  1697,  1698,   785, -1694,
   -1694,   702,  1518,   135, 15885, 13940, 13940,  2242, 13940,   702,
     702,  1701,   702,   702,     1, 15900, 15915, 15942,     1, 15978,
    1519, 13940, 12155, 12155, 13940, 15997, 12155, 13940,   702, 16125,
    2242, 13940,  1521, 13940, 12155, 16152, 16167,   135,  2242, 13940,
     702, 13940, 16188, 12155, 12155, 13940, 13940,   702, 12155, 13940,
     813,  2242,   702, 12155, 16207, 16222, 16237, 12155, 13940, 16252,
    1528,   702, 13940,   932, 16267, 13940,  1530, 13940,  1547,   702,
   13940, 13940, 12458, 13940, 12155, -1694,  1704,  1706,   126, -1694,
     648, 16282,   702,  1548,  2242, -1694, -1694, 13940, 12473,   660,
     676,   678, 12758, 12899,   682, 13041,   684,   694,   107, 14335,
   14813, 12155,  1936, -1694,  1708, -1694,  1711, 16297,   696,  1050,
   13316,  1930, 12155,   785, -1694, -1694, -1694, -1694, 13940, 12155,
     702,   702,   702, 13940, 12155, 12155, 13940, 12155, 12155, 12155,
   13940,  1550, 16312, 16335,  1551, 12155, 16377,  1558, 12155,  1564,
   12155,  1570, 16398, 12155, 12155,  1574,  1578, 12155, 16522, 16545,
     702,   702, 16560,  1581, 12155, 16587, 12155, 12155, 12155, 16608,
    1582, 12155, 13940,   702, 13940, 13940,  1584, 12155,  1591, 13940,
     702,   702,  1914,   702,  2242,  1713,  1716,   862, -1694, -1694,
   12155, 13940,   702, -1694, -1694, -1694, -1694, -1694, -1694, -1694,
   -1694, -1694, -1694, 12155, -1694,  1910,  1957,   638, 14335, -1694,
   13940, 12155, 12155, -1694, -1694,  1721,  1643, -1694,  1722,  1643,
   16623, -1694,   702,  2242,   702,  1724, 16638,   702, 16653,  1725,
   16668,  1594, 13940, 13940, 13940, 13940, 16683, 13940, 13940, 16698,
   12155,  2242, 13940, 12155,  2242, 16713, 13940, 12155,  2242, 12155,
   13940, 13940, 13940,  2242, 13940, 16732, 16770, 16797, 13940, 13940,
    2242,   702,  1595,   702, 13940,   995, 16923, 13940,   702, 13940,
   -1694, -1694, -1694, 14335, 13453,   702,  2242, 14335, -1694, -1694,
    1910,   831,   429, 16942, 13590,  1643, 13940,   785,  1643, 12155,
     785, 12155, 13940, 13940, 12155, 13940, 13940, 13940,   702,   702,
     702,  1598, 12155,   702,   702, 12155, 16957,  1601, 16980, 12155,
     702, 17007, 17022,   702,   702,   702,   702, 12155, 13940, 12155,
    1602,   702, 13940,   702, 13940, 13940,  1612,   702,   102, -1694,
    1910, 14335, -1694, -1694, -1694, -1694, -1694, -1694, -1694, 13940,
   -1694, 12155, -1694,   785,   447, -1694,   785, 17037, -1694, 13727,
     702,   702, 17052,   702,   702,   702, 13940,  2242,  2242, 12155,
   13940, 12155,  2242, 13940, 13940,  2242,   702, 17067, 13940,   702,
    1613,   702, 13940, -1694, -1694, -1694,  1031,  1910,   697, 13864,
   -1694, 13940, -1694, -1694, 12155, -1694, 13940,   702, 17082,   702,
   17097,   702,   702, 12155,   702, 13940,   702, -1694, -1694, -1694,
   -1694, -1694, -1694,  1997,  1918, -1694, -1694,   705,  1643, 14001,
    1643,   702, 13940, 13940, 17112,   702, -1694, -1694, -1694, -1694,
     785, -1694,   785,  1614,   702, 13940,  1643, -1694,  1643, -1694,
   13940,   702,   785,   785,   702, -1694, -1694
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int16 yydefact[] =
{
       0,   253,     0,     0,     0,   517,     0,     0,     0,   247,
     540,   575,   580,    18,     0,     0,     0,     0,    31,    33,
     518,     0,   502,   502,     0,   519,    25,    27,   555,   567,
       0,   664,    55,    67,     0,   244,   245,     0,     0,     0,
       0,    65,     0,     0,     0,     0,     0,     0,     0,   254,
     255,     0,   235,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   122,     0,     0,     0,     0,     0,     0,
       0,     0,   236,     0,     0,     0,     0,     0,     2,     9,
      17,     8,     0,    12,    46,    48,    14,    29,    30,    28,
       0,    20,    21,    24,    23,    22,    35,    36,   490,   368,
     275,   491,   492,   493,   278,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   326,     0,
       0,     0,     0,     0,     0,   465,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   289,     0,     0,     0,     0,     0,
       0,     0,   428,   431,   434,   437,     0,     0,     0,   467,
       0,   330,   468,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   307,   309,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   276,     0,   382,
     362,   367,   277,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     1,     0,   502,     0,   502,     0,
       0,    16,   495,   494,    37,    38,    45,     0,     0,     0,
       0,    19,    50,   504,    51,    49,   520,    26,     0,    16,
     599,     0,   668,     0,     0,   628,   660,    69,    68,     0,
       0,    70,   246,    60,     0,    62,     0,   620,   622,    63,
     618,   624,     0,     0,   625,   487,    64,    66,     0,   231,
       0,     0,   679,     0,    92,   233,    86,    47,     0,     0,
       0,     0,     0,     0,     0,    74,     0,    57,    79,     0,
       0,    94,    93,     0,     0,   256,   257,   234,    13,    15,
     248,     0,     0,    85,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   124,   123,   125,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   249,     0,     0,     7,     0,     0,     0,     0,     0,
       0,   509,   502,   502,     0,     0,   352,     0,     0,     0,
       0,     0,     0,     0,   458,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   325,     0,     0,     0,     0,
       0,     0,     0,   464,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   466,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   502,   502,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   374,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     3,   350,   348,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     4,     5,
       6,   346,     0,   258,     0,     0,   576,     9,    39,    40,
      41,    43,   523,   524,    32,   521,   529,   530,    34,   527,
     507,   508,   503,   505,   560,   559,     0,     9,     0,    16,
       0,     0,     0,   665,   666,     0,   631,   633,    52,     0,
       0,     0,     0,    56,   662,   502,   502,     0,     0,     0,
     502,   502,     0,   489,   488,     0,     0,   232,   678,     0,
       0,     0,     0,    96,    73,   100,     0,     0,    78,   660,
     265,   264,     0,     0,     0,    75,     0,    81,     0,     0,
     102,   103,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   118,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   142,     0,     0,     0,   146,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   184,
       0,     0,   185,     0,     0,   190,     0,     0,     0,     0,
     199,     0,     0,   202,     0,     0,     0,     0,     0,   209,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   224,     0,     0,     0,
     229,     0,     0,     0,   128,   127,   129,   130,   273,     0,
       0,     0,   237,     0,     0,     0,     0,     0,     0,    10,
       0,     0,     0,   347,   263,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   312,   316,   313,   317,   482,     0,   481,   471,   470,
       0,   473,   472,     0,   475,   474,     0,   478,     0,   476,
       0,   322,     0,     0,     0,     0,     0,     0,     0,     0,
     463,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     408,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   290,     0,     0,     0,     0,     0,     0,     0,     0,
     429,     0,   432,     0,   435,     0,   438,     0,   327,   328,
       0,   331,   469,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   308,   310,     0,     0,
       0,     0,     0,     0,     0,   280,   383,   377,   379,   381,
     378,   380,   375,   376,   279,     0,     0,   355,   357,   359,
     356,   358,   353,   354,   373,   370,   369,   371,   372,   500,
     501,   541,    16,   587,   585,     0,   586,   582,   584,   581,
       0,     0,   502,   502,     0,   502,   502,     0,     0,   557,
     561,   574,   572,   573,   570,   569,   571,   568,   589,     9,
       0,     0,     0,     0,     0,   629,    53,    54,     0,     0,
       0,   636,   638,     0,   663,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   619,   626,   627,     0,     0,     0,
     268,   267,   271,     0,     0,   386,    58,    76,     0,    89,
      80,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   120,   164,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   502,     0,     0,     0,   238,
     239,   240,   241,   242,   243,     0,     0,    16,     0,     0,
       0,   515,   516,   510,   450,   342,     0,     0,   441,     0,
       0,     0,   451,     0,   452,     0,   445,     0,     0,     0,
     363,   364,     0,     0,     0,     0,     0,     0,     0,   486,
       0,     0,     0,     0,   477,     0,     0,     0,   323,     0,
       0,     0,     0,     0,   387,   388,   389,   390,   391,     0,
     392,   394,     0,   395,   397,   398,   360,   404,   405,   399,
     401,   402,   403,   400,     0,   407,   412,     0,     0,     0,
     411,     0,     0,   288,     0,   285,   291,   292,   413,   340,
       0,   414,   341,   293,   294,   427,   430,   433,   436,   329,
     297,   295,   296,     0,     0,     0,     0,     0,   301,   420,
     302,   426,   425,     0,   311,   421,   303,   422,   304,   424,
       0,   305,     0,     0,     0,     0,     0,   335,     0,     0,
     337,     0,   457,   345,   351,   349,     0,     9,   583,   680,
      42,   682,    44,     0,     0,   522,     0,     0,   528,   506,
     558,   564,    16,   601,   602,   600,     0,     0,     0,   669,
     667,     0,   634,   632,   633,     0,     0,     0,     0,     0,
       0,   614,   616,   661,   611,   496,   498,   502,   502,     0,
       0,   621,   623,    71,     0,     0,     0,     0,     0,    97,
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
     459,   384,   385,     0,     0,     0,     0,   460,   483,     0,
     480,   318,   319,   320,     0,   479,   324,     0,     0,     0,
       0,   462,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   579,   578,
     577,     0,     0,   525,   526,   531,   532,     0,     0,     0,
     590,     0,     0,     0,     0,     0,   630,     0,     0,     0,
     650,   637,   639,   640,   502,   502,   612,     0,     0,    59,
      61,     0,   269,   270,   266,   272,     0,     0,    90,    83,
      84,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   119,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   154,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     207,     0,     0,     0,     0,   213,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   227,   121,   126,   274,     0,
       0,     0,     0,   251,   252,     0,   533,   439,   440,   442,
     443,   444,   453,   454,     0,   455,   365,   366,   338,     0,
       0,     0,     0,     0,     0,     0,   314,   393,   396,   406,
     281,   282,     0,   284,   409,   410,     0,   286,   415,   298,
       0,     0,     0,   416,     0,   418,   333,   306,     0,     0,
     344,     0,   447,   334,     0,   449,   336,   361,     0,   681,
     683,   562,   565,   556,   605,   671,     0,   670,     0,     0,
       0,     0,     0,     0,   662,     0,     0,     0,     0,   497,
     499,    72,     0,    98,     0,     0,     0,   104,     0,   109,
     112,     0,   107,   110,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   150,     0,
     151,     0,     0,     0,     0,   155,     0,   161,   162,     0,
     170,     0,   172,     0,     0,     0,     0,   180,     0,     0,
       0,   194,   197,     0,     0,     0,     0,     0,     0,     0,
       0,   216,     0,     0,     0,     0,     0,     0,     0,   228,
       0,     0,     0,     0,     0,    88,   536,   537,     0,   534,
       0,     0,   484,     0,   321,   461,   332,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   551,    16,
     253,     0,   603,   675,     0,   672,     0,     0,     0,   642,
       0,   652,     0,     0,   641,   615,   617,   613,     0,     0,
     136,    82,   101,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     176,   177,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   215,     0,     0,     0,     0,     0,     0,
     261,   262,     0,   260,   250,     0,     0,     0,   511,   456,
       0,     0,   315,   283,   287,   299,   300,   417,   419,   423,
     343,   446,   448,     0,   542,   563,     9,   609,    16,   591,
       0,     0,     0,   635,   654,     0,   662,   644,     0,   662,
       0,   651,    95,    99,   116,     0,     0,   113,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   158,     0,     0,   156,     0,     0,     0,   173,     0,
       0,     0,     0,   193,     0,     0,     0,     0,     0,     0,
     214,   217,     0,   219,     0,     0,     0,     0,   225,     0,
     538,   539,   535,    16,     0,   485,   552,    16,   610,   606,
     604,     0,     0,     0,     0,   662,     0,     0,   662,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   131,   132,
     134,     0,     0,   143,   138,     0,     0,     0,     0,     0,
     165,     0,     0,   174,   178,   186,   191,     0,     0,     0,
       0,   211,     0,   218,     0,     0,     0,   259,     9,   339,
     543,    16,   598,   595,   596,   597,   593,   594,   592,     0,
     676,     0,   673,     0,     0,   643,     0,     0,   653,     0,
     115,   106,     0,   117,   111,   230,     0,   147,   152,     0,
       0,     0,   163,     0,     0,   210,   205,     0,     0,   220,
       0,   223,     0,   514,   513,   512,     0,   607,     0,     0,
     655,     0,   656,   645,     0,   646,     0,   139,     0,   157,
       0,   169,   171,     0,   203,     0,   221,   546,   548,   549,
     550,   545,   547,   553,   605,   677,   674,     0,   662,     0,
     662,   114,     0,     0,     0,   222,   554,   544,   608,   658,
       0,   648,     0,   148,   159,     0,   662,   657,   662,   647,
       0,   204,     0,     0,   149,   659,   649
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
   -1694, -1694, -1694,  -280, -1694, -1694,  2000,   805, -1694, -1694,
   -1694, -1694, -1694, -1694, -1694,  1952,   529, -1694, -1694,  -324,
      -3, -1694,  1953,  1799, -1694, -1694,  1501,  -494,  3247, -1694,
    1304,   -36,   -13, -1694,     7,    54,   173, -1694, -1694,   974,
    2006, -1694, -1694, -1694, -1694, -1694, -1694, -1694,   981, -1694,
     984, -1694,   109, -1694, -1694, -1694, -1694, -1694, -1694, -1694,
   -1694, -1694, -1694, -1694,   459, -1694, -1694, -1694, -1694, -1694,
   -1694, -1694, -1694, -1694, -1694, -1694, -1694, -1694, -1694, -1694,
   -1694, -1694, -1694, -1694, -1694, -1694, -1694, -1694, -1694,  -117,
   -1694, -1694, -1694, -1194, -1694, -1694, -1694,  1323, -1694, -1694,
     673,  1312, -1694, -1694, -1694, -1694, -1694, -1694, -1694, -1694,
   -1694, -1694, -1694, -1694, -1694, -1693, -1694,   -18, -1694, -1694
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
       0,     6,   108,   109,   485,  1197,   110,   111,   289,   290,
    1030,  1031,   306,   719,   112,   113,   722,   114,   115,   839,
     256,   257,   116,   344,  1006,  1005,   871,   872,   345,   259,
     324,   260,   284,   311,   261,   262,   292,   293,   672,   673,
     119,   855,  1491,  2003,  2105,  1203,   120,   664,   665,   668,
     669,  1818,  1819,   121,   279,  1326,  2007,  2106,  2133,  1934,
    2147,   122,   298,  1040,   676,  1341,  1839,  1559,  1840,   123,
     299,  1047,   124,   280,  1022,  1550,   125,   281,  1029,   126,
     678,  1342,  1724,  2011,  2068,   127,   679,  1345,  1939,  1842,
    2061,  2134,  2009,  1363,  1738,  1364,   319,   320,   326,   688,
    1055,   693,  1358,  1359,  1735,  1946,  2018,  2140,  2158,  1734,
    1949,  2015,  2138,  2156,   694,  1065,   305,   333,  1330,  1332
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
     269,   657,   285,   286,   325,   720,   683,  1061,   117,   684,
    1062,   271,   874,   720,   648,   275,   709,   513,   291,   677,
     515,   295,   309,   310,   277,   337,   338,   470,   327,   301,
     307,   302,   303,   642,   313,   315,     7,     8,   128,   331,
     510,  1853,   131,   132,   133,   321,   689,   274,   690,   691,
     642,   360,   361,   362,   720,   118,   296,   631,   272,  1548,
     271,   409,   514,   351,   995,   516,   128,   406,   407,   408,
     131,   132,   133,  1075,   297,   624,   625,   626,   627,   628,
     629,   630,   363,   454,   456,   458,   480,  1549,   459,   465,
     467,   468,   469,   352,   353,   354,   511,  1718,     7,     8,
     355,   479,   481,   482,   483,   633,   634,   272,   471,  1054,
     472,   410,   635,   636,   637,   638,   639,   640,   641,   642,
    1933,   633,   634,   639,   640,   641,   642,  2103,   635,   636,
     637,   638,   639,   640,   641,   642,   624,   625,   626,   627,
     628,   629,   630,  1316,   484,  1317,  2104,   460,   633,   634,
     537,   840,   841,   317,   318,   635,   636,   637,   638,   639,
     640,   641,   642,   461,  1571,  1572,   356,   539,   520,   521,
     633,   634,   638,   639,   640,   641,   642,   635,   636,   637,
     638,   639,   640,   641,   642,   523,   524,   624,   625,   626,
     627,   628,   629,   630,    53,   538,   294,   624,   625,   626,
     627,   628,   629,   630,   473,   624,   625,   626,   627,   628,
     629,   630,    20,   522,   474,   586,   276,    25,   624,   625,
     626,   627,   628,   629,   630,   278,   282,   645,   646,   283,
     525,   631,   526,   527,    99,   100,   101,  1023,  1190,  1024,
     631,  1025,   643,   644,   645,   646,   486,   487,   491,   304,
     631,   475,   622,  2017,   529,   530,  2020,  1229,   488,  1319,
     489,  1320,   631,   631,  1026,   647,   692,  1027,   721,  1238,
     476,  1711,  1028,  1712,   653,   631,   721,   528,   685,  1063,
     503,   504,   640,   641,   642,   631,   703,   704,   117,   477,
     670,   989,  1266,   991,   631,   674,    99,   100,   101,   531,
     631,  1270,   686,   631,   322,   323,   117,  1278,  1280,   631,
    1281,   643,   644,   645,   646,   490,  1283,   721,   643,   644,
     645,   646,  2073,   658,   659,  2076,   707,   643,   644,   645,
     646,   478,   322,   323,   534,   118,   631,   713,   714,   715,
     716,  1213,   631,  1214,   339,   340,   723,  1303,   509,  1304,
    1714,   341,  1715,   118,   643,   644,   645,   646,   342,   631,
     631,   730,   731,   732,  1310,  1348,  1311,  1349,   643,   644,
     645,   646,   741,   742,   343,   631,   643,   644,   645,   646,
    1569,   750,  1570,   752,   276,   754,   755,   631,   757,   758,
     759,   760,   845,   517,   763,   764,   765,   631,   767,  1049,
     769,  1917,   771,  1918,   995,   631,   775,   776,   777,   778,
     779,   518,   781,   278,   783,   492,   785,   493,   631,   494,
     789,   790,   791,   792,   793,  1273,   795,   796,   797,   798,
     519,   800,   801,   802,   803,   804,   805,   806,   495,   808,
     809,   810,   812,   813,   814,  2150,   816,  2152,   818,   652,
     820,   654,   822,   497,   824,   498,   826,   827,   828,   829,
     830,   631,   632,  2162,   499,  2163,   772,   624,   625,   626,
     627,   628,   629,   630,   500,   844,   643,   644,   645,   646,
     631,   633,   634,   866,   867,   773,   532,   854,   635,   636,
     637,   638,   639,   640,   641,   642,   501,   631,   865,   533,
     868,   631,   660,   661,  1284,   502,   877,   878,  1285,   880,
     881,   882,   883,   884,   885,   886,   887,   888,   889,   890,
     891,   892,   893,   894,   895,   896,   897,   899,   900,   901,
     902,   505,   631,   904,   506,   631,   921,   774,   909,   910,
    1674,  1854,  1675,   128,  1857,   633,   634,   131,   132,   133,
     641,   642,   635,   636,   637,   638,   639,   640,   641,   642,
     507,   932,   933,   934,   935,   936,   508,   631,   939,   662,
     663,   944,  1696,   946,  1697,   948,   949,   951,   953,   955,
     957,   958,   959,   975,   960,   631,   512,   963,   964,   965,
     821,   967,   968,   969,   970,   971,   972,   973,   974,   976,
     666,   667,   979,   631,   981,   982,   983,   984,   985,   631,
    1286,   988,  -588,   990,   823,   992,   993,   994,   869,   870,
     535,   997,   998,   999,  1000,  1001,  1002,  1003,  1004,   633,
     634,     1,     2,     3,     4,     5,   635,   636,   637,   638,
     639,   640,   641,   642,   633,   634,  1041,   536,  1042,   541,
    1043,   635,   636,   637,   638,   639,   640,   641,   642,  1951,
    1056,  1057,   542,   631,   631,   856,   857,   631,  1702,   325,
    1703,  1287,   631,  1044,  1301,   631,  1045,   825,   631,  1052,
    1704,  1046,  1705,  1729,  2008,   995,   117,   643,   644,   645,
     646,   543,   624,   625,   626,   627,   628,   629,   630,   631,
     631,   633,   634,   544,  2069,   832,  2070,  1081,   635,   636,
     637,   638,   639,   640,   641,   642,   631,   631,   631,   631,
     545,  1089,  2111,  1288,  2112,  1289,  1290,   633,   634,  1068,
    1069,  1201,  1202,   118,   635,   636,   637,   638,   639,   640,
     641,   642,  1327,   643,   644,   645,   646,   584,  1112,   631,
    1114,   643,   644,   645,   646,   585,  1291,  1078,  1079,  1121,
     624,   625,   626,   627,   628,   629,   630,  1129,   631,   631,
    1132,  1133,   633,   634,   833,  1292,   977,   978,   546,   635,
     636,   637,   638,   639,   640,   641,   642,   633,   634,  1361,
    1362,  1343,  1344,   547,   635,   636,   637,   638,   639,   640,
     641,   642,   631,   631,   631,   631,   631,   548,  1164,  1298,
    1299,  1300,  1307,  1309,  1170,   549,  1172,   550,  1174,   551,
    1176,  1542,  1178,  2075,  1544,   631,  2078,   631,   552,  1183,
    1184,   522,  1322,   631,  1323,   643,   644,   645,   646,   631,
    1516,   631,  1191,  1193,   553,  2062,  1672,  2063,  1699,  2064,
     643,   644,   645,   646,  1557,  1558,  1249,   655,  1250,   624,
     625,   626,   627,   628,   629,   630,  1816,  1817,  1066,  1067,
     631,   631,  2065,  1072,  1073,  2066,   631,  1706,  1713,  2110,
    2067,   847,  2113,   624,   625,   626,   627,   628,   629,   630,
     728,   729,   631,   631,   631,  1234,   733,  1615,   848,   631,
    1237,  1716,  1239,  1240,  1241,  1242,  1717,   643,   644,   645,
     646,   748,   749,   631,   631,   631,   631,   554,   631,   756,
    1727,  1825,  1826,  1851,   761,  1919,   555,   631,   556,   766,
     631,   768,   907,   643,   644,   645,   646,  1924,   557,  1252,
     525,  1253,   558,   780,   559,   782,   631,   784,   631,   786,
     787,   788,   631,  1925,   631,  1926,  2157,   794,  2159,  1929,
     631,  1931,   799,   560,   631,  1636,   631,   631,  2165,  2166,
     807,  1932,   631,  1943,  2135,   631,   561,   815,   643,   644,
     645,   646,  2149,   631,  1274,   631,  1275,   631,  1084,   528,
    1088,   531,  1094,   643,   644,   645,   646,  1843,  1844,  1661,
     681,  1662,   624,   625,   626,   627,   628,   629,   630,   631,
     631,   631,   633,   634,  1103,  1111,  1113,  1329,  1331,   635,
     636,   637,   638,   639,   640,   641,   642,   631,   631,   117,
     633,   634,  1115,  1117,   538,   670,   562,   635,   636,   637,
     638,   639,   640,   641,   642,  2127,   563,  2128,   631,  2129,
     631,  1352,   564,  1118,  1353,  1119,   631,  1357,   631,   631,
     565,  1122,  1560,  1123,  1646,   624,   625,   626,   627,   628,
     629,   630,  2130,   631,   631,  2131,   118,   631,  1124,  1126,
    2132,  1379,  1128,   631,   631,  1380,   566,   631,  1894,  1130,
     649,  1385,  1134,  1387,   631,   633,   634,  1391,   567,  1135,
    1394,   568,   635,   636,   637,   638,   639,   640,   641,   642,
    1944,  1945,  1407,   631,  1410,  1411,  1412,   631,  1136,  1415,
    1416,  1417,  1137,  1420,   631,   631,   569,  1424,   631,  1138,
    1140,  1426,  1427,  1142,  1429,   631,   631,  1432,   631,  1434,
    1144,  1148,   631,  1149,   697,  1440,  1442,  1150,   650,  1446,
     570,   571,   631,  1450,  1451,  1453,  1454,  1152,   702,  1457,
     631,   572,   631,  1461,   631,  1153,  1464,  1154,   631,  1156,
    1468,   573,  1471,  1157,  1473,   574,  1475,  1476,  1477,   633,
     634,   575,   576,   577,   578,   579,   635,   636,   637,   638,
     639,   640,   641,   642,   631,   631,   631,   580,   631,  1158,
    1159,  1160,   631,  1162,   117,  1333,  1334,  1904,  1336,  1337,
    1497,   631,  1499,   705,  1500,   581,  1163,   631,   643,   644,
     645,   646,  1165,  1507,  1508,   631,   996,  1510,   582,   631,
    1166,   838,   583,  1515,  1167,   631,   643,   644,   645,   646,
    1169,  1083,  1692,   631,  1693,   631,   587,   631,  1171,   631,
    1173,   118,  1175,   710,  1177,   711,  1091,   636,   637,   638,
     639,   640,   641,   642,  1097,   631,  1099,   588,  1101,  1102,
    2054,  1530,   633,   634,  1106,  1107,   589,   590,   591,   635,
     636,   637,   638,   639,   640,   641,   642,   592,   593,   594,
    1532,  1533,  1534,  1535,  1536,   595,   596,   597,   598,   599,
    1537,   643,   644,   645,   646,   631,   631,   631,   724,  1189,
    1179,  1180,  1181,  1543,   633,   634,  1545,   600,  1546,   601,
     602,   635,   636,   637,   638,   639,   640,   641,   642,   603,
     635,   636,   637,   638,   639,   640,   641,   642,   631,   631,
     604,   631,   631,  1217,  1226,  1563,  1227,  1230,  1565,   117,
     605,   606,   607,   608,   631,   633,  1582,  1583,  1481,  1231,
     961,   609,   635,   636,   637,   638,   639,   640,   641,   642,
     631,   631,   631,  1584,  1585,  1232,  1233,  1235,  1588,   631,
    1199,  1200,   610,  1592,  1236,   643,   644,   645,   646,   631,
     631,   611,   631,  1208,  1243,  1267,   118,  1268,  1605,  1606,
     631,  1607,   631,  1608,  1224,  1269,  1609,  1294,   631,   631,
    1611,  1612,   631,  1295,  1296,   751,  1616,  1297,  1618,   631,
    1619,   631,  1621,   612,  1312,   753,  1313,   762,  1624,   613,
    1626,   614,  1628,   631,  1629,  1630,  1631,   615,  1314,   631,
     631,   616,  1633,   631,  1315,  1318,  1634,   631,  1321,   631,
     617,   618,  1376,  1637,  1381,   643,   644,   645,   646,   619,
    1642,   631,  1643,   631,  1645,   631,  1404,  1648,  1406,  1650,
    1414,  1652,   620,   680,   682,  1655,  1656,  1657,   643,   644,
     645,   646,  1663,  1664,   631,   631,  1244,   631,   695,  1423,
    1459,   631,  1465,   633,   634,   696,  1467,   849,   700,   701,
     635,   636,   637,   638,   639,   640,   641,   642,   631,   770,
     817,   819,   846,  1470,  1683,  1684,  1685,  1686,   903,   631,
     643,   644,   645,   646,  1472,   962,   905,   908,  1245,   643,
     644,   645,   646,   906,   642,   986,   987,   631,  1719,  1720,
    1577,  1578,  1474,   631,   631,   631,   631,   631,  1479,  1480,
    1517,  1518,  1519,   631,   674,  1019,  1020,  1032,  1520,  1935,
    1936,   643,   644,   645,   646,   631,  1732,   631,   631,   631,
    1587,   631,  1591,  1596,  1610,   631,  1613,   631,  1741,  1021,
    1614,   631,  1617,  1742,  1743,  1033,  1620,   631,  1034,  1037,
    1749,  1750,  1622,  1752,  1753,   631,  1035,   631,   631,   631,
    1623,  1760,  1625,  1627,  1635,  1038,   631,   631,  1036,  1039,
    1768,  1638,  1641,   636,  1772,   638,   639,   640,   641,   642,
    1777,   631,  1780,   631,  1051,   631,  1649,  1059,  1651,  1787,
    1653,  1048,  1790,  1792,  1058,   368,   369,   370,   371,   372,
     631,  1060,   631,  1800,  1801,  1654,  1803,  1680,  1806,   373,
    1808,  1809,   631,  1064,   631,   374,   375,  1700,  2010,  1701,
    1096,   376,   377,   378,   379,   380,  1098,  1100,  1104,   631,
     631,  1820,   633,   634,  1745,  1748,  1105,  1822,  1823,   635,
     636,   637,   638,   639,   640,   641,   642,   631,  1185,   631,
     631,   631,  1761,  1829,  1762,  1763,  1764,  1830,  1831,   643,
     644,   645,   646,  1186,   631,  1834,  1187,  1246,  1836,  1766,
     631,  1837,   381,   631,   631,  1767,   631,   631,  1771,  1773,
    1188,  1774,  1779,  2058,   633,   634,  1848,  2060,  1198,  1204,
    1215,   635,   636,   637,   638,   639,   640,   641,   642,   631,
    1205,   631,  1860,  1861,  1781,  1862,  1783,  1736,  1737,   631,
     631,   631,   631,  1212,  1784,  1785,  1786,  1788,  1871,  1218,
     631,  1874,   631,  1216,  1877,  1789,   631,  1793,  1879,   631,
    1881,  1797,   631,  1219,  1798,   631,  1885,  1802,  1886,   631,
    1805,  2107,  1890,  1891,  1807,   631,  1893,   631,   631,   631,
    1814,   631,  1827,  1858,  1870,  1900,  1880,  1220,   631,  1903,
     631,   258,  1906,  1902,  1908,  1907,  1221,  1910,  1911,  1222,
    1913,   643,   644,   645,   646,  1223,   288,   631,   631,  1340,
     631,   631,  1909,  1921,  1922,  1962,  1965,  1374,   631,   300,
    1256,  1302,   308,  1968,   631,   312,   314,   316,  1305,  1970,
     631,   332,   332,   332,   631,  1972,   117,   117,   631,  1976,
     357,   631,   631,  1977,   631,  1952,  1982,  1989,  1375,  1994,
    1954,   631,  1356,  1957,   631,   631,  1997,  1961,   631,  2027,
    2052,   631,   631,  2086,  1306,  1367,  2090,  2098,   643,   644,
     645,   646,   631,   631,   631,  1365,  1247,  2102,  2125,  2160,
     464,  1386,  1366,   118,   118,  1368,   870,  1371,  1372,  1991,
    1401,  1992,  1993,   332,  1995,  1402,  1998,  1409,  1413,  1419,
    1421,  1431,  1433,  1435,  1437,  1438,  1439,  1445,  2005,  1595,
    1449,  1456,  1598,  1463,  1501,  1551,  1502,  1602,  1552,  1553,
     643,   644,   645,   646,  1554,  1555,   698,  2012,   496,  1556,
    1564,  1574,  1575,  1576,  1586,   117,  1593,  1597,  1603,  1722,
    1723,  1658,  1666,    -9,  1673,  1678,  1728,  1733,  1739,  2028,
    2029,  2030,  2031,  1740,  2033,  2034,  1841,  1810,  1811,  2037,
    1813,  1846,  1852,  2040,  1855,  1856,  1863,  2043,  2044,  2045,
    1915,  2046,  1916,  1938,  1940,  2050,  2051,  1941,  1948,  1999,
    2000,  2053,   118,  2001,  2056,  -566,  2057,  2016,  2019,  2022,
    2025,  2146,  1487,   130,   270,   358,   359,   873,   134,  1076,
     117,   273,  1339,  2074,   117,  1335,  1721,  2148,  1665,  2080,
    2081,  1338,  2083,  2084,  2085,  1074,  2002,  1566,     0,   136,
       0,  1086,     0,     0,     0,  1679,     0,     0,     0,     0,
       0,     0,     0,     0,     0,  2096,     0,     0,     0,  2099,
       0,  2100,  2101,   621,   623,     0,     0,   118,     0,     0,
       0,   118,     0,     0,     0,     0,  2108,     0,   117,     0,
       0,     0,     0,     0,   651,     0,     0,     0,     0,   656,
       0,     0,     0,  2117,     0,     0,     0,  2119,     0,     0,
    2121,  2122,   671,     0,     0,  2124,     0,   675,     0,  2126,
       0,     0,     0,   149,   687,   150,     0,     0,  2137,     0,
       0,     0,     0,  2141,     0,   118,     0,     0,     0,     0,
       0,     0,  2145,     0,   154,   155,     0,   706,     0,   708,
       0,     0,     0,     0,     0,     0,     0,     0,     0,  2153,
    2154,     0,   263,   264,     0,     0,   265,   266,   163,     0,
       0,     0,  2161,     0,     0,     0,   165,  2164,     0,   166,
       0,     0,   167,   168,   267,     0,     0,     0,   170,   171,
       0,     0,     0,     0,   633,   634,     0,     0,     0,     0,
     747,   635,   636,   637,   638,   639,   640,   641,   642,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     197,   198,   199,     0,     0,     0,   203,   204,   205,     0,
     207,     0,   209,   210,   211,     0,     0,     0,     0,   216,
     217,     0,     0,   220,   221,     0,   223,   224,   225,   226,
     227,   228,     0,     0,   231,     0,   233,     0,   235,     0,
       0,   237,     0,   239,     0,     0,   241,     0,     0,   243,
     244,     0,   245,   246,     0,   248,     0,   250,     0,     0,
       0,     0,     0,     0,     0,   253,     0,     0,     0,   834,
     835,   836,   837,     0,   268,   950,   843,     0,     0,     0,
       0,     0,     0,  1864,     0,     0,     0,  1868,   853,     0,
       0,     0,     0,   858,   859,     0,   860,   861,   862,   863,
     332,   332,     0,     0,     0,   633,   634,   876,     0,     0,
     879,     0,   635,   636,   637,   638,   639,   640,   641,   642,
       0,     0,     0,   633,   634,     0,     0,     0,     0,     0,
     635,   636,   637,   638,   639,   640,   641,   642,     0,     0,
       0,     0,     0,   911,   912,   913,   914,   915,   916,   917,
     918,   919,   920,   332,   922,   923,   924,   925,   926,   927,
     928,   929,   931,     0,     0,     0,     0,     0,   937,   938,
     940,   942,   943,     0,   945,     0,   947,     0,     0,     0,
     643,   644,   645,   646,     0,     0,     0,     0,  1248,     0,
       0,     0,   966,     0,     0,     0,     0,     0,     0,     0,
     332,   633,   634,     0,     0,   980,     0,     0,   635,   636,
     637,   638,   639,   640,   641,   642,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,  1007,  1008,  1009,  1010,  1011,  1012,
    1013,  1014,  1015,  1016,  1017,  1018,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     633,   634,     0,     0,     0,     0,     0,   635,   636,   637,
     638,   639,   640,   641,   642,     0,     0,     0,     0,  1050,
       0,     0,     0,     0,  1053,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,  1070,  1071,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
    1082,   643,   644,   645,   646,     0,  1085,   128,   129,   130,
       0,   131,   132,   133,   134,     0,     0,  1092,  1093,   643,
     644,   645,   646,     0,     0,     0,     0,  1251,     0,     0,
       0,     0,     0,     0,   135,   136,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,  1131,     0,     0,     0,     0,     0,   137,   138,   139,
     140,   141,   142,   143,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   144,     0,     0,   145,     0,
       0,     0,     0,   334,     0,     0,     0,   643,   644,   645,
     646,   335,     0,   699,     0,   147,   148,     0,     0,   149,
       0,   150,     0,     0,   336,     0,     0,     0,   151,   152,
    1182,     0,     0,     0,     0,     0,   153,     0,     0,     0,
     154,   155,     0,     0,  1192,  1194,  1195,  1196,     0,     0,
     156,     0,   157,   158,     0,     0,     0,     0,   159,   160,
       0,     0,   161,   162,   163,   164,   643,   644,   645,   646,
       0,     0,   165,     0,  1254,   166,     0,     0,   167,   168,
     169,     0,     0,     0,   170,   171,     0,     0,     0,   172,
     173,   174,     0,     0,   175,   176,   177,   178,   179,   180,
     181,   182,   183,   184,   185,   186,   187,   188,   189,   190,
     191,   192,   193,   194,   195,   196,   197,   198,   199,   200,
     201,   202,   203,   204,   205,   206,   207,   208,   209,   210,
     211,   212,   213,   214,   215,   216,   217,   218,   219,   220,
     221,   222,   223,   224,   225,   226,   227,   228,   229,   230,
     231,   232,   233,   234,   235,     0,   236,   237,   238,   239,
       0,   240,   241,     0,   242,   243,   244,     0,   245,   246,
     247,   248,   249,   250,   251,     0,     0,     0,     0,     0,
     252,   253,     0,   254,     0,     0,     0,     0,     0,     0,
     255,     0,   330,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,  1324,  1325,   633,   634,     0,     0,
       0,     0,     0,   635,   636,   637,   638,   639,   640,   641,
     642,     0,     0,     0,  1328,     0,     0,     0,     0,     0,
       0,   633,   634,     0,     0,     0,     0,   671,   635,   636,
     637,   638,   639,   640,   641,   642,     0,     0,     0,     0,
    1347,     0,     0,     0,     0,     0,  1354,  1355,     0,     0,
       0,     0,  1360,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   633,   634,  1373,     0,     0,     0,
       0,   635,   636,   637,   638,   639,   640,   641,   642,     0,
       0,     0,     0,     0,     0,     0,     0,  1389,     0,     0,
       0,     0,  1395,  1396,  1397,     0,     0,  1400,     0,     0,
    1403,     0,  1405,     0,  1408,     0,     0,     0,     0,     0,
       0,     0,     0,  1418,     0,     0,     0,  1422,     0,     0,
       0,     0,     0,     0,     0,  1428,     0,  1430,     0,     0,
       0,     0,     0,  1436,     0,     0,     0,  1441,  1443,  1444,
       0,     0,  1447,  1448,     0,     0,  1452,     0,     0,  1455,
       0,     0,  1458,     0,  1460,     0,  1462,     0,     0,     0,
    1466,     0,  1469,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,  1482,  1483,  1484,     0,     0,
       0,     0,     0,   130,     0,     0,     0,  1488,   134,     0,
       0,     0,     0,     0,     0,  1492,  1493,     0,  1494,  1495,
    1496,     0,   643,   644,   645,   646,     0,     0,     0,   136,
    1255,  1503,  1504,     0,  1506,     0,     0,  1509,     0,     0,
    1511,  1512,  1513,     0,  1514,     0,     0,   643,   644,   645,
     646,     0,  1521,     0,     0,  1257,     0,     0,  1522,     0,
       0,  1523,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,  1524,     0,     0,  1525,  1526,  1527,     0,
    1528,  1529,     0,     0,     0,     0,     0,     0,     0,  1531,
     643,   644,   645,   646,     0,     0,     0,     0,  1258,     0,
     633,   634,     0,   149,     0,   150,     0,   635,   636,   637,
     638,   639,   640,   641,   642,     0,     0,     0,     0,  1538,
       0,  1539,  1540,  1541,   154,   155,     0,     0,     0,     0,
       0,     0,     0,     0,     0,  1547,     0,     0,     0,     0,
       0,     0,   263,   264,     0,     0,   265,   266,   163,     0,
       0,     0,     0,     0,     0,  1561,   165,     0,     0,   166,
       0,     0,   167,   168,   267,  1568,     0,     0,   170,   171,
       0,     0,     0,     0,     0,     0,     0,     0,  1579,  1580,
       0,     0,     0,   332,   332,     0,     0,     0,     0,     0,
       0,     0,  1589,  1590,     0,     0,     0,     0,     0,     0,
     197,   198,   199,     0,     0,     0,   203,   204,   205,     0,
     207,     0,   209,   210,   211,     0,     0,     0,     0,   216,
     217,     0,     0,   220,   221,     0,   223,   224,   225,   226,
     227,   228,     0,     0,   231,     0,   233,     0,   235,     0,
       0,   237,     0,   239,     0,     0,   241,     0,     0,   243,
     244,     0,   245,   246,     0,   248,     0,   250,     0,     0,
       0,     0,     0,     0,     0,   253,     0,     0,  1640,   633,
     634,     0,     0,     0,   268,   952,   635,   636,   637,   638,
     639,   640,   641,   642,     0,     0,   633,   634,     0,     0,
       0,     0,     0,   635,   636,   637,   638,   639,   640,   641,
     642,     0,     0,     0,   348,   350,   643,   644,   645,   646,
       0,     0,     0,     0,  1259,   367,     0,   382,   383,   385,
     387,   390,   395,   396,   400,   402,   404,     0,     0,     0,
       0,   414,   416,   418,   420,   421,   422,   428,   433,   441,
     448,   450,   452,   633,   634,     0,     0,     0,     0,     0,
     635,   636,   637,   638,   639,   640,   641,   642,     0,     0,
       0,     0,     0,     0,     0,     0,   675,     0,     0,     0,
       0,  1726,   633,   634,     0,     0,  1730,     0,     0,   635,
     636,   637,   638,   639,   640,   641,   642,     0,     0,     0,
       0,     0,     0,     0,     0,     0,  1744,     0,     0,     0,
    1747,     0,     0,     0,     0,     0,     0,     0,  1755,  1756,
    1757,     0,  1759,     0,     0,     0,     0,     0,     0,  1765,
       0,     0,     0,  1769,  1770,     0,     0,     0,   540,  1775,
       0,  1776,  1778,     0,     0,     0,  1782,     0,     0,     0,
       0,     0,     0,     0,  1791,     0,     0,  1794,  1795,     0,
    1796,     0,     0,  1799,     0,     0,     0,     0,  1804,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
    1812,     0,     0,     0,     0,   643,   644,   645,   646,     0,
       0,     0,     0,  1260,     0,     0,     0,     0,  1821,     0,
       0,  1824,   643,   644,   645,   646,     0,     0,     0,     0,
    1261,  1828,     0,     0,     0,     0,     0,     0,     0,     0,
       0,  1832,     0,  1833,     0,     0,     0,     0,  1835,     0,
       0,     0,     0,     0,     0,     0,     0,  1838,     0,     0,
       0,     0,     0,     0,     0,     0,     0,  1847,     0,     0,
    1850,     0,     0,     0,     0,     0,     0,     0,     0,   643,
     644,   645,   646,   633,   634,     0,     0,  1262,     0,     0,
     635,   636,   637,   638,   639,   640,   641,   642,     0,     0,
       0,  1872,  1873,     0,     0,  1876,     0,     0,   643,   644,
     645,   646,     0,  1882,     0,     0,  1263,     0,     0,     0,
       0,     0,  1888,  1889,     0,     0,   712,  1892,     0,     0,
       0,     0,  1895,   718,     0,     0,  1899,   633,   634,     0,
     725,   727,     0,     0,   635,   636,   637,   638,   639,   640,
     641,   642,     0,  1914,     0,   734,   735,   736,   737,   738,
     739,   740,     0,     0,   743,   744,   745,   746,     0,     0,
       0,     0,     0,     0,     0,   633,   634,     0,     0,     0,
    1937,     0,   635,   636,   637,   638,   639,   640,   641,   642,
       0,  1950,     0,     0,     0,     0,     0,     0,  1953,     0,
       0,     0,     0,     0,  1956,     0,  1958,     0,  1960,     0,
       0,     0,     0,     0,  1966,     0,     0,  1969,     0,  1971,
       0,     0,  1974,  1975,     0,     0,  1978,     0,     0,     0,
       0,     0,     0,  1983,     0,  1985,  1986,  1987,     0,     0,
    1990,   633,   634,     0,     0,     0,  1996,     0,   635,   636,
     637,   638,   639,   640,   641,   642,     0,   633,   634,  2004,
       0,     0,     0,     0,   635,   636,   637,   638,   639,   640,
     641,   642,  2006,   850,   851,   852,     0,     0,     0,     0,
    2013,  2014,     0,     0,     0,     0,     0,     0,     0,   643,
     644,   645,   646,     0,   875,     0,     0,  1265,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,  2036,
       0,     0,  2038,     0,     0,     0,  2041,     0,  2042,     0,
       0,     0,     0,   633,   634,     0,     0,     0,     0,     0,
     635,   636,   637,   638,   639,   640,   641,   642,     0,     0,
       0,     0,     0,   643,   644,   645,   646,     0,     0,     0,
       0,  1276,     0,     0,     0,     0,     0,     0,  2077,     0,
    2079,     0,     0,  2082,     0,     0,     0,     0,     0,     0,
       0,  2087,     0,     0,  2088,     0,     0,     0,  2092,     0,
       0,   643,   644,   645,   646,     0,  2095,     0,  2097,  1277,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   633,   634,     0,     0,
    2109,     0,     0,   635,   636,   637,   638,   639,   640,   641,
     642,     0,     0,     0,     0,     0,     0,     0,  2118,     0,
    2120,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   643,   644,   645,
     646,     0,     0,  2139,     0,  1279,     0,     0,     0,     0,
       0,     0,  2144,   643,   644,   645,   646,     0,     0,     0,
       0,  1282,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   128,
     129,   130,     0,   131,   132,   133,   134,     0,     0,  1087,
       0,     0,     0,  1090,     0,     0,     0,     0,     0,     0,
    1095,     0,     0,     0,     0,     0,   135,   136,     0,   643,
     644,   645,   646,     0,     0,  1109,  1110,  1308,     0,     0,
       0,     0,     0,  1116,     0,     0,     0,     0,  1120,     0,
       0,     0,     0,  1125,     0,  1127,     0,     0,     0,   137,
     138,   139,   140,   141,   142,   143,     0,  1139,     0,  1141,
       0,  1143,     0,  1145,  1146,  1147,     0,   144,     0,     0,
     145,  1151,     0,     0,     0,   328,  1155,     0,     0,     0,
       0,     0,     0,   329,  1161,     0,     0,   147,   148,     0,
       0,   149,  1168,   150,     0,     0,     0,     0,     0,     0,
     151,   152,   643,   644,   645,   646,     0,     0,   153,     0,
    1350,     0,   154,   155,     0,     0,     0,     0,     0,     0,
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
     229,   230,   231,   232,   233,   234,   235,     0,   236,   237,
     238,   239,     0,   240,   241,     0,   242,   243,   244,     0,
     245,   246,   247,   248,   249,   250,   251,     0,     0,     0,
       0,     0,   252,   253,     0,   254,     0,     0,     0,     0,
       0,     0,   255,     0,   330,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   128,   129,   130,     0,   131,
     132,   133,   134,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   135,   136,     0,     0,     0,     0,     0,     0,
    1378,     0,     0,     0,     0,     0,     0,     0,  1382,     0,
       0,     0,     0,     0,  1388,     0,  1390,     0,  1392,  1393,
       0,     0,     0,  1398,  1399,   137,   138,   139,   140,   141,
     142,   143,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   144,     0,     0,   145,     0,     0,     0,
       0,   146,     0,     0,     0,     0,     0,     0,     0,   864,
       0,     0,     0,   147,   148,     0,     0,   149,     0,   150,
       0,     0,     0,     0,     0,     0,   151,   152,     0,     0,
       0,     0,     0,     0,   153,     0,     0,     0,   154,   155,
       0,     0,     0,     0,     0,     0,     0,     0,   156,     0,
     157,   158,     0,     0,     0,     0,   159,   160,     0,     0,
     161,   162,   163,   164,     0,     0,  1489,  1490,     0,     0,
     165,     0,     0,   166,     0,     0,   167,   168,   169,     0,
       0,     0,   170,   171,     0,     0,     0,   172,   173,   174,
       0,  1505,   175,   176,   177,   178,   179,   180,   181,   182,
     183,   184,   185,   186,   187,   188,   189,   190,   191,   192,
     193,   194,   195,   196,   197,   198,   199,   200,   201,   202,
     203,   204,   205,   206,   207,   208,   209,   210,   211,   212,
     213,   214,   215,   216,   217,   218,   219,   220,   221,   222,
     223,   224,   225,   226,   227,   228,   229,   230,   231,   232,
     233,   234,   235,     0,   236,   237,   238,   239,     0,   240,
     241,     0,   242,   243,   244,     0,   245,   246,   247,   248,
     249,   250,   251,     0,     0,     0,     0,     0,   252,   253,
       0,   254,     0,     0,     0,     0,     0,     0,   255,     0,
     330,   128,   129,   130,     0,   131,   132,   133,   134,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   135,   136,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   137,   138,   139,   140,   141,   142,   143,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   144,
       0,     0,   145,     0,     0,     0,     0,   146,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   147,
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
     227,   228,   229,   230,   231,   232,   233,   234,   235,     0,
     236,   237,   238,   239,     0,   240,   241,     0,   242,   243,
     244,     0,   245,   246,   247,   248,   249,   250,   251,     0,
       0,     0,     0,     0,   252,   253,     0,   254,     0,     0,
       0,     0,  1751,     0,   255,  1754,   330,     0,     0,  1758,
       0,     0,     0,   128,   129,   130,     0,   131,   132,   133,
     134,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     135,   136,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,  1815,   137,   138,   139,   140,   141,   142,   143,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   144,     0,     0,   145,   633,   634,     0,     0,   146,
       0,     0,   635,   636,   637,   638,   639,   640,   641,   642,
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
     225,   226,   227,   228,   229,   230,   231,   232,   233,   234,
     235,     0,   236,   237,   238,   239,     0,   240,   241,     0,
     242,   243,   244,     0,   245,   246,   247,   248,   249,   250,
     251,  1955,     0,     0,     0,  1959,   252,   253,     0,   254,
       0,     0,     0,     0,     0,     0,   255,   842,   128,   129,
     130,     0,   131,   132,   133,   134,     0,     0,     0,     0,
       0,   643,   644,   645,   646,     0,     0,     0,     0,  1573,
       0,     0,     0,     0,     0,   135,   136,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   137,   138,
     139,   140,   141,   142,   143,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   144,     0,     0,   145,
     633,   634,     0,     0,   146,     0,     0,   635,   636,   637,
     638,   639,   640,   641,   642,     0,   147,   148,     0,     0,
     149,     0,   150,     0,     0,     0,     0,     0,     0,   151,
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
     230,   231,   232,   233,   234,   235,     0,   236,   237,   238,
     239,     0,   240,   241,     0,   242,   243,   244,     0,   245,
     246,   247,   248,   249,   250,   251,     0,     0,     0,     0,
       0,   252,   253,     0,   254,     0,     0,     0,     0,     0,
       0,   255,   930,   128,   129,   130,     0,   131,   132,   133,
     134,     0,     0,     0,     0,     0,   643,   644,   645,   646,
       0,     0,     0,     0,  1659,     0,     0,     0,     0,     0,
     135,   136,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   137,   138,   139,   140,   141,   142,   143,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   144,     0,     0,   145,   633,   634,     0,     0,   146,
       0,     0,   635,   636,   637,   638,   639,   640,   641,   642,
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
     225,   226,   227,   228,   229,   230,   231,   232,   233,   234,
     235,     0,   236,   237,   238,   239,     0,   240,   241,     0,
     242,   243,   244,     0,   245,   246,   247,   248,   249,   250,
     251,     0,     0,     0,     0,     0,   252,   253,     0,   254,
       0,     0,     0,     0,     0,     0,   255,   941,   128,   129,
     130,     0,   131,   132,   133,   134,     0,     0,     0,     0,
       0,   643,   644,   645,   646,     0,     0,     0,     0,  1660,
       0,     0,     0,     0,     0,   135,   136,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   137,   138,
     139,   140,   141,   142,   143,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   144,     0,     0,   145,
       0,     0,     0,     0,   146,     0,     0,     0,     0,     0,
     434,     0,     0,     0,     0,     0,   147,   148,     0,     0,
     149,     0,   150,     0,     0,     0,     0,     0,     0,   151,
     152,     0,     0,     0,     0,     0,     0,   153,     0,     0,
       0,   154,   155,     0,     0,     0,     0,     0,     0,     0,
       0,   156,     0,   157,   158,     0,     0,   435,   436,   159,
     160,     0,     0,   161,   162,   163,   164,     0,   437,   438,
     439,   440,     0,   165,     0,     0,   166,     0,     0,   167,
     168,   169,     0,     0,     0,   170,   171,     0,     0,     0,
     172,   173,   174,     0,     0,   175,   176,   177,   178,   179,
     180,   181,   182,   183,   184,   185,   186,   187,   188,   189,
     190,   191,   192,   193,   194,   195,   196,   197,   198,   199,
     200,   201,   202,   203,   204,   205,   206,   207,   208,   209,
     210,   211,   212,   213,   214,   215,   216,   217,   218,   219,
     220,   221,   222,   223,   224,   225,   226,   227,   228,   229,
     230,   231,   232,   233,   234,   235,     0,   236,   237,   238,
     239,     0,   240,   241,     0,   242,   243,   244,     0,   245,
     246,   247,   248,   249,   250,   251,     0,     0,     0,     0,
       0,   252,   253,     0,   254,     0,     0,     0,   128,   129,
     130,   255,   131,   132,   133,   134,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   135,   136,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   442,     0,   137,   138,
     139,   140,   141,   142,   143,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   144,     0,     0,   145,
       0,     0,     0,     0,   146,     0,     0,     0,     0,     0,
     443,     0,     0,     0,     0,     0,   147,   148,     0,     0,
     149,     0,   150,     0,     0,     0,     0,     0,     0,   151,
     152,     0,     0,     0,     0,     0,     0,   153,     0,     0,
       0,   154,   155,     0,     0,     0,     0,     0,     0,     0,
       0,   156,     0,   157,   158,     0,     0,   444,   445,   159,
     160,     0,     0,   161,   162,   163,   164,   446,     0,     0,
       0,   447,     0,   165,     0,     0,   166,     0,     0,   167,
     168,   169,     0,     0,     0,   170,   171,     0,     0,     0,
     172,   173,   174,     0,     0,   175,   176,   177,   178,   179,
     180,   181,   182,   183,   184,   185,   186,   187,   188,   189,
     190,   191,   192,   193,   194,   195,   196,   197,   198,   199,
     200,   201,   202,   203,   204,   205,   206,   207,   208,   209,
     210,   211,   212,   213,   214,   215,   216,   217,   218,   219,
     220,   221,   222,   223,   224,   225,   226,   227,   228,   229,
     230,   231,   232,   233,   234,   235,     0,   236,   237,   238,
     239,     0,   240,   241,     0,   242,   243,   244,     0,   245,
     246,   247,   248,   249,   250,   251,     0,     0,     0,     0,
       0,   252,   253,     0,   254,     0,     0,     0,   128,   129,
     130,   255,   131,   132,   133,   134,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   135,   136,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   137,   138,
     139,   140,   141,   142,   143,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   144,     0,     0,   145,
       0,     0,     0,     0,   146,     0,     0,     0,     0,     0,
     423,     0,     0,     0,     0,     0,   147,   148,     0,     0,
     149,     0,   150,     0,     0,     0,     0,     0,     0,   151,
     152,     0,     0,     0,     0,     0,     0,   153,     0,     0,
       0,   154,   155,     0,     0,     0,     0,     0,     0,     0,
       0,   156,     0,   157,   158,     0,     0,   424,   425,   159,
     160,     0,     0,   161,   162,   163,   164,     0,   426,     0,
       0,   427,     0,   165,     0,     0,   166,     0,     0,   167,
     168,   169,     0,     0,     0,   170,   171,     0,     0,     0,
     172,   173,   174,     0,     0,   175,   176,   177,   178,   179,
     180,   181,   182,   183,   184,   185,   186,   187,   188,   189,
     190,   191,   192,   193,   194,   195,   196,   197,   198,   199,
     200,   201,   202,   203,   204,   205,   206,   207,   208,   209,
     210,   211,   212,   213,   214,   215,   216,   217,   218,   219,
     220,   221,   222,   223,   224,   225,   226,   227,   228,   229,
     230,   231,   232,   233,   234,   235,     0,   236,   237,   238,
     239,     0,   240,   241,     0,   242,   243,   244,     0,   245,
     246,   247,   248,   249,   250,   251,     0,     0,     0,     0,
       0,   252,   253,     0,   254,     0,     0,     0,   128,   129,
     130,   255,   131,   132,   133,   134,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   135,   136,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   391,     0,   137,   138,
     139,   140,   141,   142,   143,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   144,     0,     0,   145,
       0,     0,     0,     0,   146,     0,     0,     0,     0,     0,
     392,     0,     0,     0,     0,     0,   147,   148,     0,     0,
     149,     0,   150,     0,     0,     0,   393,     0,     0,   151,
     152,     0,     0,     0,     0,     0,     0,   153,     0,     0,
       0,   154,   155,     0,     0,     0,     0,     0,     0,     0,
       0,   156,     0,   157,   158,     0,     0,   394,     0,   159,
     160,     0,     0,   161,   162,   163,   164,     0,     0,     0,
       0,     0,     0,   165,     0,     0,   166,     0,     0,   167,
     168,   169,     0,     0,     0,   170,   171,     0,     0,     0,
     172,   173,   174,     0,     0,   175,   176,   177,   178,   179,
     180,   181,   182,   183,   184,   185,   186,   187,   188,   189,
     190,   191,   192,   193,   194,   195,   196,   197,   198,   199,
     200,   201,   202,   203,   204,   205,   206,   207,   208,   209,
     210,   211,   212,   213,   214,   215,   216,   217,   218,   219,
     220,   221,   222,   223,   224,   225,   226,   227,   228,   229,
     230,   231,   232,   233,   234,   235,     0,   236,   237,   238,
     239,     0,   240,   241,     0,   242,   243,   244,     0,   245,
     246,   247,   248,   249,   250,   251,     0,     0,     0,     0,
       0,   252,   253,     0,   254,     0,     0,     0,   128,   129,
     130,   255,   131,   132,   133,   134,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   135,   136,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   137,   138,
     139,   140,   141,   142,   143,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   144,     0,     0,   145,
       0,     0,     0,     0,   146,     0,     0,     0,     0,     0,
     429,     0,     0,     0,     0,     0,   147,   148,     0,     0,
     149,     0,   150,     0,     0,     0,     0,     0,     0,   151,
     152,     0,     0,     0,     0,     0,     0,   153,     0,     0,
       0,   154,   155,     0,     0,     0,     0,     0,     0,     0,
       0,   156,     0,   157,   158,     0,     0,   430,   431,   159,
     160,     0,     0,   161,   162,   163,   164,     0,     0,     0,
       0,   432,     0,   165,     0,     0,   166,     0,     0,   167,
     168,   169,     0,     0,     0,   170,   171,     0,     0,     0,
     172,   173,   174,     0,     0,   175,   176,   177,   178,   179,
     180,   181,   182,   183,   184,   185,   186,   187,   188,   189,
     190,   191,   192,   193,   194,   195,   196,   197,   198,   199,
     200,   201,   202,   203,   204,   205,   206,   207,   208,   209,
     210,   211,   212,   213,   214,   215,   216,   217,   218,   219,
     220,   221,   222,   223,   224,   225,   226,   227,   228,   229,
     230,   231,   232,   233,   234,   235,     0,   236,   237,   238,
     239,     0,   240,   241,     0,   242,   243,   244,     0,   245,
     246,   247,   248,   249,   250,   251,     0,     0,     0,     0,
       0,   252,   253,     0,   254,     0,     0,     0,   128,   129,
     130,   255,   131,   132,   133,   134,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   135,   136,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   137,   138,
     139,   140,   141,   142,   143,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   144,     0,     0,   145,
       0,     0,     0,     0,   146,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   147,   148,     0,     0,
     149,     0,   150,     0,     0,     0,     0,     0,     0,   151,
     152,     0,     0,     0,     0,     0,     0,   153,     0,     0,
       0,   154,   155,     0,     0,     0,     0,     0,     0,     0,
       0,   156,     0,   157,   158,     0,     0,     0,   364,   159,
     160,   365,   366,   161,   162,   163,   164,     0,     0,     0,
       0,     0,     0,   165,     0,     0,   166,     0,     0,   167,
     168,   169,     0,     0,     0,   170,   171,     0,     0,     0,
     172,   173,   174,     0,     0,   175,   176,   177,   178,   179,
     180,   181,   182,   183,   184,   185,   186,   187,   188,   189,
     190,   191,   192,   193,   194,   195,   196,   197,   198,   199,
     200,   201,   202,   203,   204,   205,   206,   207,   208,   209,
     210,   211,   212,   213,   214,   215,   216,   217,   218,   219,
     220,   221,   222,   223,   224,   225,   226,   227,   228,   229,
     230,   231,   232,   233,   234,   235,     0,   236,   237,   238,
     239,     0,   240,   241,     0,   242,   243,   244,     0,   245,
     246,   247,   248,   249,   250,   251,     0,     0,     0,     0,
       0,   252,   253,     0,   254,     0,     0,     0,   128,   129,
     130,   255,   131,   132,   133,   134,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   397,     0,     0,
       0,     0,     0,     0,     0,   135,   136,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   398,     0,   137,   138,
     139,   140,   141,   142,   143,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   144,     0,     0,   145,
     633,   634,     0,     0,   146,     0,     0,   635,   636,   637,
     638,   639,   640,   641,   642,     0,   147,   148,     0,     0,
     149,     0,   150,     0,     0,     0,   399,     0,     0,   151,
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
     230,   231,   232,   233,   234,   235,     0,   236,   237,   238,
     239,     0,   240,   241,     0,   242,   243,   244,     0,   245,
     246,   247,   248,   249,   250,   251,     0,     0,     0,     0,
       0,   252,   253,     0,   254,     0,     0,     0,   128,   129,
     130,   255,   131,   132,   133,   134,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   643,   644,   645,   646,
       0,     0,     0,     0,  1667,   135,   136,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   137,   138,
     139,   140,   141,   142,   143,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   144,     0,     0,   145,
     633,   634,     0,     0,   146,     0,     0,   635,   636,   637,
     638,   639,   640,   641,   642,     0,   147,   148,     0,     0,
     149,     0,   150,     0,     0,     0,   411,     0,     0,   151,
     152,     0,     0,     0,     0,     0,     0,   153,     0,     0,
       0,   154,   155,     0,     0,     0,     0,     0,     0,     0,
       0,   156,     0,   157,   158,     0,     0,   412,   413,   159,
     160,     0,     0,   161,   162,   163,   164,     0,     0,     0,
       0,     0,     0,   165,     0,     0,   166,     0,     0,   167,
     168,   169,     0,     0,     0,   170,   171,     0,     0,     0,
     172,   173,   174,     0,     0,   175,   176,   177,   178,   179,
     180,   181,   182,   183,   184,   185,   186,   187,   188,   189,
     190,   191,   192,   193,   194,   195,   196,   197,   198,   199,
     200,   201,   202,   203,   204,   205,   206,   207,   208,   209,
     210,   211,   212,   213,   214,   215,   216,   217,   218,   219,
     220,   221,   222,   223,   224,   225,   226,   227,   228,   229,
     230,   231,   232,   233,   234,   235,     0,   236,   237,   238,
     239,     0,   240,   241,     0,   242,   243,   244,     0,   245,
     246,   247,   248,   249,   250,   251,     0,     0,     0,     0,
       0,   252,   253,     0,   254,     0,     0,     0,   128,   129,
     130,   255,   131,   132,   133,   134,     0,   346,     0,     0,
       0,     0,     0,     0,     0,     0,   643,   644,   645,   646,
       0,     0,     0,     0,  1668,   135,   136,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   347,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   137,   138,
     139,   140,   141,   142,   143,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   144,     0,     0,   145,
     633,   634,     0,     0,   146,     0,     0,   635,   636,   637,
     638,   639,   640,   641,   642,     0,   147,   148,     0,     0,
     149,     0,   150,     0,     0,     0,     0,     0,     0,   151,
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
     230,   231,   232,   233,   234,   235,     0,   236,   237,   238,
     239,     0,   240,   241,     0,   242,   243,   244,     0,   245,
     246,   247,   248,   249,   250,   251,     0,     0,     0,     0,
       0,   252,   253,     0,   254,     0,     0,     0,   128,   129,
     130,   255,   131,   132,   133,   134,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   643,   644,   645,   646,
       0,     0,     0,     0,  1669,   135,   136,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   137,   138,
     139,   140,   141,   142,   143,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   144,     0,     0,   145,
       0,     0,     0,     0,   146,     0,     0,     0,     0,     0,
     388,     0,     0,     0,     0,     0,   147,   148,     0,     0,
     149,     0,   150,     0,     0,     0,   389,     0,     0,   151,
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
     230,   231,   232,   233,   234,   235,     0,   236,   237,   238,
     239,     0,   240,   241,     0,   242,   243,   244,     0,   245,
     246,   247,   248,   249,   250,   251,     0,     0,     0,     0,
       0,   252,   253,     0,   254,     0,     0,     0,   128,   129,
     130,   255,   131,   132,   133,   134,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   135,   136,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   137,   138,
     139,   140,   141,   142,   143,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   144,     0,     0,   145,
     633,   634,     0,     0,   146,     0,     0,   635,   636,   637,
     638,   639,   640,   641,   642,     0,   147,   148,     0,     0,
     149,     0,   150,     0,     0,     0,     0,   462,     0,   151,
     152,     0,     0,     0,     0,     0,     0,   153,     0,     0,
       0,   154,   155,     0,     0,     0,     0,     0,     0,     0,
       0,   156,     0,   157,   158,     0,     0,     0,   463,   159,
     160,     0,     0,   161,   162,   163,   164,     0,     0,     0,
       0,     0,     0,   165,     0,     0,   166,     0,     0,   167,
     168,   169,     0,     0,     0,   170,   171,     0,     0,     0,
     172,   173,   174,     0,     0,   175,   176,   177,   178,   179,
     180,   181,   182,   183,   184,   185,   186,   187,   188,   189,
     190,   191,   192,   193,   194,   195,   196,   197,   198,   199,
     200,   201,   202,   203,   204,   205,   206,   207,   208,   209,
     210,   211,   212,   213,   214,   215,   216,   217,   218,   219,
     220,   221,   222,   223,   224,   225,   226,   227,   228,   229,
     230,   231,   232,   233,   234,   235,     0,   236,   237,   238,
     239,     0,   240,   241,     0,   242,   243,   244,     0,   245,
     246,   247,   248,   249,   250,   251,     0,     0,     0,     0,
       0,   252,   253,     0,   254,     0,     0,     0,   128,   129,
     130,   255,   131,   132,   133,   134,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   643,   644,   645,   646,
       0,     0,     0,     0,  1670,   135,   136,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   137,   138,
     139,   140,   141,   142,   143,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   144,     0,     0,   145,
     633,   634,     0,     0,   146,     0,     0,   635,   636,   637,
     638,   639,   640,   641,   642,     0,   147,   148,     0,     0,
     149,     0,   150,     0,     0,     0,     0,   503,   504,   151,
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
     230,   231,   232,   233,   234,   235,     0,   236,   237,   238,
     239,     0,   240,   241,     0,   242,   243,   244,     0,   245,
     246,   247,   248,   249,   250,   251,     0,     0,     0,     0,
       0,   252,   253,     0,   254,     0,     0,     0,   128,   129,
     130,   255,   131,   132,   133,   134,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   643,   644,   645,   646,
       0,     0,     0,     0,  1671,   135,   136,     0,     0,   287,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   137,   138,
     139,   140,   141,   142,   143,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   144,     0,     0,   145,
     633,   634,     0,     0,   146,     0,     0,   635,   636,   637,
     638,   639,   640,   641,   642,     0,   147,   148,     0,     0,
     149,     0,   150,     0,     0,     0,     0,     0,     0,   151,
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
     230,   231,   232,   233,   234,   235,     0,   236,   237,   238,
     239,     0,   240,   241,     0,   242,   243,   244,     0,   245,
     246,   247,   248,   249,   250,   251,     0,     0,     0,     0,
       0,   252,   253,     0,   254,     0,     0,     0,   128,   129,
     130,   255,   131,   132,   133,   134,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   643,   644,   645,   646,
       0,     0,     0,     0,  1676,   135,   136,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   137,   138,
     139,   140,   141,   142,   143,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   144,     0,     0,   145,
     633,   634,     0,     0,   146,     0,     0,   635,   636,   637,
     638,   639,   640,   641,   642,     0,   147,   148,     0,     0,
     149,     0,   150,     0,     0,     0,   349,     0,     0,   151,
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
     230,   231,   232,   233,   234,   235,     0,   236,   237,   238,
     239,     0,   240,   241,     0,   242,   243,   244,     0,   245,
     246,   247,   248,   249,   250,   251,     0,     0,     0,     0,
       0,   252,   253,     0,   254,     0,     0,     0,   128,   129,
     130,   255,   131,   132,   133,   134,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   643,   644,   645,   646,
       0,     0,     0,     0,  1677,   135,   136,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   137,   138,
     139,   140,   141,   142,   143,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   144,     0,     0,   145,
     633,   634,     0,     0,   146,     0,     0,   635,   636,   637,
     638,   639,   640,   641,   642,     0,   147,   148,     0,     0,
     149,     0,   150,     0,     0,     0,   384,     0,     0,   151,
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
     230,   231,   232,   233,   234,   235,     0,   236,   237,   238,
     239,     0,   240,   241,     0,   242,   243,   244,     0,   245,
     246,   247,   248,   249,   250,   251,     0,     0,     0,     0,
       0,   252,   253,     0,   254,     0,     0,     0,   128,   129,
     130,   255,   131,   132,   133,   134,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   643,   644,   645,   646,
       0,     0,     0,     0,  1687,   135,   136,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   137,   138,
     139,   140,   141,   142,   143,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   144,     0,     0,   145,
     633,   634,     0,     0,   146,     0,     0,   635,   636,   637,
     638,   639,   640,   641,   642,     0,   147,   148,     0,     0,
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
     230,   231,   232,   233,   234,   235,     0,   236,   237,   238,
     239,     0,   240,   241,     0,   242,   243,   244,     0,   245,
     246,   247,   248,   249,   250,   251,     0,     0,     0,     0,
       0,   252,   253,     0,   254,     0,     0,     0,   128,   129,
     130,   255,   131,   132,   133,   134,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   643,   644,   645,   646,
       0,     0,     0,     0,  1688,   135,   136,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   137,   138,
     139,   140,   141,   142,   143,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   144,     0,     0,   145,
     633,   634,     0,     0,   146,     0,     0,   635,   636,   637,
     638,   639,   640,   641,   642,     0,   147,   148,     0,     0,
     149,     0,   150,     0,     0,     0,   401,     0,     0,   151,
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
     230,   231,   232,   233,   234,   235,     0,   236,   237,   238,
     239,     0,   240,   241,     0,   242,   243,   244,     0,   245,
     246,   247,   248,   249,   250,   251,     0,     0,     0,     0,
       0,   252,   253,     0,   254,     0,     0,     0,   128,   129,
     130,   255,   131,   132,   133,   134,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   643,   644,   645,   646,
       0,     0,     0,     0,  1689,   135,   136,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   137,   138,
     139,   140,   141,   142,   143,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   144,     0,     0,   145,
     633,   634,     0,     0,   146,     0,     0,   635,   636,   637,
     638,   639,   640,   641,   642,     0,   147,   148,     0,     0,
     149,     0,   150,     0,     0,     0,   403,     0,     0,   151,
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
     230,   231,   232,   233,   234,   235,     0,   236,   237,   238,
     239,     0,   240,   241,     0,   242,   243,   244,     0,   245,
     246,   247,   248,   249,   250,   251,     0,     0,     0,     0,
       0,   252,   253,     0,   254,     0,     0,     0,   128,   129,
     130,   255,   131,   132,   133,   134,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   643,   644,   645,   646,
       0,     0,     0,     0,  1690,   135,   136,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   137,   138,
     139,   140,   141,   142,   143,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   144,     0,     0,   145,
     633,   634,     0,     0,   146,     0,     0,   635,   636,   637,
     638,   639,   640,   641,   642,     0,   147,   148,     0,     0,
     149,     0,   150,     0,     0,     0,   415,     0,     0,   151,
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
     230,   231,   232,   233,   234,   235,     0,   236,   237,   238,
     239,     0,   240,   241,     0,   242,   243,   244,     0,   245,
     246,   247,   248,   249,   250,   251,     0,     0,     0,     0,
       0,   252,   253,     0,   254,     0,     0,     0,   128,   129,
     130,   255,   131,   132,   133,   134,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   643,   644,   645,   646,
       0,     0,     0,     0,  1691,   135,   136,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   137,   138,
     139,   140,   141,   142,   143,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   144,     0,     0,   145,
     633,   634,     0,     0,   146,     0,     0,   635,   636,   637,
     638,   639,   640,   641,   642,     0,   147,   148,     0,     0,
     149,     0,   150,     0,     0,     0,   417,     0,     0,   151,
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
     230,   231,   232,   233,   234,   235,     0,   236,   237,   238,
     239,     0,   240,   241,     0,   242,   243,   244,     0,   245,
     246,   247,   248,   249,   250,   251,     0,     0,     0,     0,
       0,   252,   253,     0,   254,     0,     0,     0,   128,   129,
     130,   255,   131,   132,   133,   134,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   643,   644,   645,   646,
       0,     0,     0,     0,  1694,   135,   136,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   137,   138,
     139,   140,   141,   142,   143,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   144,     0,     0,   145,
     633,   634,     0,     0,   146,     0,     0,   635,   636,   637,
     638,   639,   640,   641,   642,     0,   147,   148,     0,     0,
     149,     0,   150,     0,     0,     0,   419,     0,     0,   151,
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
     230,   231,   232,   233,   234,   235,     0,   236,   237,   238,
     239,     0,   240,   241,     0,   242,   243,   244,     0,   245,
     246,   247,   248,   249,   250,   251,     0,     0,     0,     0,
       0,   252,   253,     0,   254,     0,     0,     0,   128,   129,
     130,   255,   131,   132,   133,   134,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   643,   644,   645,   646,
       0,     0,     0,     0,  1695,   135,   136,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   137,   138,
     139,   140,   141,   142,   143,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   144,     0,     0,   145,
     633,   634,     0,     0,   146,     0,     0,   635,   636,   637,
     638,   639,   640,   641,   642,     0,   147,   148,     0,     0,
     149,     0,   150,     0,     0,     0,   449,     0,     0,   151,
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
     230,   231,   232,   233,   234,   235,     0,   236,   237,   238,
     239,     0,   240,   241,     0,   242,   243,   244,     0,   245,
     246,   247,   248,   249,   250,   251,     0,     0,     0,     0,
       0,   252,   253,     0,   254,     0,     0,     0,   128,   129,
     130,   255,   131,   132,   133,   134,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   643,   644,   645,   646,
       0,     0,     0,     0,  1698,   135,   136,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   137,   138,
     139,   140,   141,   142,   143,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   144,     0,     0,   145,
     633,   634,     0,     0,   146,     0,     0,   635,   636,   637,
     638,   639,   640,   641,   642,     0,   147,   148,     0,     0,
     149,     0,   150,     0,     0,     0,   451,     0,     0,   151,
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
     230,   231,   232,   233,   234,   235,     0,   236,   237,   238,
     239,     0,   240,   241,     0,   242,   243,   244,     0,   245,
     246,   247,   248,   249,   250,   251,     0,     0,     0,     0,
       0,   252,   253,     0,   254,     0,     0,     0,   128,   129,
     130,   255,   131,   132,   133,   134,     0,   726,     0,     0,
       0,     0,     0,     0,     0,     0,   643,   644,   645,   646,
       0,     0,     0,     0,  1707,   135,   136,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   137,   138,
     139,   140,   141,   142,   143,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   144,     0,     0,   145,
     633,   634,     0,     0,   146,     0,     0,   635,   636,   637,
     638,   639,   640,   641,   642,     0,   147,   148,     0,     0,
     149,     0,   150,     0,     0,     0,     0,     0,     0,   151,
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
     230,   231,   232,   233,   234,   235,     0,   236,   237,   238,
     239,     0,   240,   241,     0,   242,   243,   244,     0,   245,
     246,   247,   248,   249,   250,   251,     0,     0,     0,     0,
       0,   252,   253,     0,   254,     0,     0,     0,   128,   129,
     130,   255,   131,   132,   133,   134,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   643,   644,   645,   646,
       0,     0,     0,     0,  1710,   135,   136,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   137,   138,
     139,   140,   141,   142,   143,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   144,     0,     0,   145,
     633,   634,     0,     0,   146,     0,     0,   635,   636,   637,
     638,   639,   640,   641,   642,     0,   147,   148,     0,     0,
     149,     0,   150,     0,     0,     0,     0,     0,     0,   151,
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
     230,   231,   232,   233,   234,   235,     0,   236,   237,   238,
     239,     0,   240,   241,     0,   242,   243,   244,     0,   245,
     246,   247,   248,   249,   250,   251,     0,     0,   130,     0,
       0,   252,   253,   134,   254,     0,     0,     0,     0,     0,
       0,   255,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   136,     0,   643,   644,   645,   646,
       0,     0,     0,     0,  1725,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   633,   634,     0,
       0,     0,     0,     0,   635,   636,   637,   638,   639,   640,
     641,   642,     0,     0,     0,     0,     0,     0,   633,   634,
       0,     0,     0,     0,     0,   635,   636,   637,   638,   639,
     640,   641,   642,     0,     0,     0,     0,     0,   149,     0,
     150,   633,   634,     0,     0,     0,     0,     0,   635,   636,
     637,   638,   639,   640,   641,   642,   633,   634,     0,   154,
     155,     0,     0,   635,   636,   637,   638,   639,   640,   641,
     642,     0,     0,     0,     0,   130,     0,   263,   264,     0,
     134,   265,   266,   163,     0,     0,     0,     0,     0,     0,
       0,   165,     0,     0,   166,     0,     0,   167,   168,   267,
       0,   136,     0,   170,   171,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   197,   198,   199,     0,     0,
       0,   203,   204,   205,     0,   207,     0,   209,   210,   211,
       0,     0,     0,     0,   216,   217,     0,     0,   220,   221,
       0,   223,   224,   225,   226,   227,   228,     0,     0,   231,
       0,   233,     0,   235,     0,   149,   237,   150,   239,     0,
       0,   241,     0,     0,   243,   244,     0,   245,   246,     0,
     248,     0,   250,     0,     0,     0,   154,   155,     0,     0,
     253,     0,     0,   643,   644,   645,   646,     0,     0,   268,
     954,  1845,     0,     0,   263,   264,     0,   130,   265,   266,
     163,     0,   134,     0,   643,   644,   645,   646,   165,     0,
       0,   166,  1849,     0,   167,   168,   267,     0,     0,     0,
     170,   171,     0,   136,     0,     0,     0,   643,   644,   645,
     646,     0,     0,     0,     0,  1912,     0,     0,     0,     0,
       0,     0,   643,   644,   645,   646,     0,     0,     0,     0,
    1923,     0,   197,   198,   199,     0,     0,     0,   203,   204,
     205,     0,   207,     0,   209,   210,   211,     0,     0,     0,
       0,   216,   217,     0,     0,   220,   221,     0,   223,   224,
     225,   226,   227,   228,     0,     0,   231,     0,   233,     0,
     235,     0,     0,   237,     0,   239,     0,   149,   241,   150,
       0,   243,   244,   405,   245,   246,     0,   248,     0,   250,
       0,     0,     0,     0,     0,     0,     0,   253,   154,   155,
       0,   633,   634,     0,     0,     0,   268,   956,   635,   636,
     637,   638,   639,   640,   641,   642,   263,   264,     0,   130,
     265,   266,   163,     0,   134,     0,     0,     0,     0,     0,
     165,     0,     0,   166,     0,     0,   167,   168,   267,     0,
       0,     0,   170,   171,     0,   136,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   197,   198,   199,     0,     0,     0,
     203,   204,   205,     0,   207,     0,   209,   210,   211,     0,
       0,     0,     0,   216,   217,     0,     0,   220,   221,     0,
     223,   224,   225,   226,   227,   228,     0,     0,   231,     0,
     233,     0,   235,     0,     0,   237,     0,   239,     0,   149,
     241,   150,     0,   243,   244,   453,   245,   246,     0,   248,
       0,   250,     0,     0,     0,     0,     0,     0,     0,   253,
     154,   155,   633,   634,     0,     0,     0,     0,   268,   635,
     636,   637,   638,   639,   640,   641,   642,     0,   263,   264,
       0,   130,   265,   266,   163,     0,   134,     0,     0,     0,
       0,     0,   165,     0,     0,   166,     0,     0,   167,   168,
     267,     0,     0,     0,   170,   171,     0,   136,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   643,   644,   645,
     646,     0,     0,     0,     0,  1927,   197,   198,   199,     0,
       0,     0,   203,   204,   205,     0,   207,     0,   209,   210,
     211,     0,     0,     0,     0,   216,   217,     0,     0,   220,
     221,     0,   223,   224,   225,   226,   227,   228,     0,     0,
     231,     0,   233,     0,   235,     0,     0,   237,     0,   239,
       0,   149,   241,   150,     0,   243,   244,   455,   245,   246,
       0,   248,     0,   250,     0,     0,     0,     0,     0,     0,
       0,   253,   154,   155,   633,   634,     0,     0,     0,     0,
     268,   635,   636,   637,   638,   639,   640,   641,   642,     0,
     263,   264,     0,   130,   265,   266,   163,     0,   134,     0,
       0,     0,     0,     0,   165,     0,     0,   166,     0,     0,
     167,   168,   267,     0,     0,     0,   170,   171,     0,   136,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,   643,   644,
     645,   646,     0,     0,     0,     0,  1928,     0,   197,   198,
     199,     0,     0,     0,   203,   204,   205,     0,   207,     0,
     209,   210,   211,     0,     0,     0,     0,   216,   217,     0,
       0,   220,   221,     0,   223,   224,   225,   226,   227,   228,
       0,     0,   231,     0,   233,     0,   235,     0,     0,   237,
       0,   239,     0,   149,   241,   150,     0,   243,   244,   457,
     245,   246,     0,   248,     0,   250,     0,     0,     0,     0,
       0,     0,     0,   253,   154,   155,     0,     0,     0,     0,
       0,     0,   268,     0,     0,     0,     0,     0,     0,     0,
     130,     0,   263,   264,     0,   134,   265,   266,   163,     0,
       0,     0,     0,     0,     0,     0,   165,     0,     0,   166,
       0,     0,   167,   168,   267,     0,   136,     0,   170,   171,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     643,   644,   645,   646,     0,     0,     0,     0,  1930,     0,
     197,   198,   199,     0,     0,     0,   203,   204,   205,     0,
     207,     0,   209,   210,   211,     0,     0,     0,     0,   216,
     217,     0,     0,   220,   221,     0,   223,   224,   225,   226,
     227,   228,     0,     0,   231,     0,   233,     0,   235,     0,
     149,   237,   150,   239,     0,     0,   241,     0,     0,   243,
     244,     0,   245,   246,     0,   248,     0,   250,     0,   633,
     634,   154,   155,     0,     0,   253,   635,   636,   637,   638,
     639,   640,   641,   642,   268,     0,     0,   130,     0,   263,
     264,     0,   134,   265,   266,   163,     0,     0,     0,     0,
       0,     0,     0,   165,     0,     0,   166,     0,     0,   167,
     168,   267,     0,   136,     0,   170,   171,     0,     0,     0,
       0,     0,     0,     0,   466,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   197,   198,   199,
       0,     0,     0,   203,   204,   205,     0,   207,     0,   209,
     210,   211,     0,     0,     0,     0,   216,   217,     0,     0,
     220,   221,     0,   223,   224,   225,   226,   227,   228,     0,
       0,   231,     0,   233,     0,   235,     0,   149,   237,   150,
     239,     0,     0,   241,     0,     0,   243,   244,     0,   245,
     246,     0,   248,     0,   250,     0,   633,   634,   154,   155,
       0,     0,   253,   635,   636,   637,   638,   639,   640,   641,
     642,   268,     0,     0,   130,     0,   263,   264,     0,   134,
     265,   266,   163,     0,   811,     0,     0,     0,     0,     0,
     165,     0,     0,   166,     0,     0,   167,   168,   267,     0,
     136,     0,   170,   171,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   643,   644,   645,   646,     0,
       0,     0,     0,  1947,   197,   198,   199,     0,     0,     0,
     203,   204,   205,     0,   207,     0,   209,   210,   211,     0,
       0,     0,     0,   216,   217,     0,     0,   220,   221,     0,
     223,   224,   225,   226,   227,   228,     0,     0,   231,     0,
     233,     0,   235,     0,   149,   237,   150,   239,     0,     0,
     241,     0,     0,   243,   244,     0,   245,   246,     0,   248,
       0,   250,     0,   633,   634,   154,   155,     0,     0,   253,
     635,   636,   637,   638,   639,   640,   641,   642,   268,     0,
       0,   130,     0,   263,   264,     0,   134,   265,   266,   163,
       0,   898,     0,     0,     0,     0,     0,   165,     0,     0,
     166,     0,     0,   167,   168,   267,     0,   136,     0,   170,
     171,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   643,   644,   645,   646,     0,     0,     0,     0,
    2059,   197,   198,   199,     0,     0,     0,   203,   204,   205,
       0,   207,     0,   209,   210,   211,     0,     0,     0,     0,
     216,   217,     0,     0,   220,   221,     0,   223,   224,   225,
     226,   227,   228,  1080,     0,   231,     0,   233,     0,   235,
       0,   149,   237,   150,   239,     0,     0,   241,     0,     0,
     243,   244,     0,   245,   246,     0,   248,     0,   250,     0,
     633,   634,   154,   155,     0,     0,   253,   635,   636,   637,
     638,   639,   640,   641,   642,   268,     0,     0,   130,     0,
     263,   264,     0,   134,   265,   266,   163,     0,     0,     0,
       0,     0,     0,     0,   165,     0,     0,   166,     0,     0,
     167,   168,   267,     0,   136,     0,   170,   171,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   643,
     644,   645,   646,     0,     0,     0,     0,  2072,   197,   198,
     199,     0,     0,     0,   203,   204,   205,     0,   207,     0,
     209,   210,   211,     0,     0,     0,     0,   216,   217,     0,
       0,   220,   221,     0,   223,   224,   225,   226,   227,   228,
    1498,     0,   231,     0,   233,     0,   235,     0,   149,   237,
     150,   239,     0,     0,   241,     0,     0,   243,   244,     0,
     245,   246,     0,   248,     0,   250,     0,   633,   634,   154,
     155,     0,     0,   253,   635,   636,   637,   638,   639,   640,
     641,   642,   268,     0,     0,   130,     0,   263,   264,     0,
     134,   265,   266,   163,     0,     0,     0,     0,     0,     0,
       0,   165,     0,     0,   166,     0,     0,   167,   168,   267,
       0,   136,     0,   170,   171,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   643,   644,   645,   646,
       0,     0,     0,     0,  2115,   197,   198,   199,     0,     0,
       0,   203,   204,   205,     0,   207,     0,   209,   210,   211,
       0,     0,     0,     0,   216,   217,     0,     0,   220,   221,
       0,   223,   224,   225,   226,   227,   228,     0,     0,   231,
       0,   233,     0,   235,     0,   149,   237,   150,   239,     0,
       0,   241,     0,     0,   243,   244,     0,   245,   246,     0,
     248,     0,   250,     0,   633,   634,   154,   155,     0,     0,
     253,   635,   636,   637,   638,   639,   640,   641,   642,   268,
       0,     0,   130,     0,   263,   264,     0,   134,   265,   266,
     163,     0,     0,     0,     0,     0,     0,     0,   165,     0,
       0,   166,     0,     0,   167,   168,   267,     0,   136,     0,
     170,   171,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   643,   644,   645,   646,     0,     0,     0,
       0,  2136,   197,   198,   199,     0,     0,     0,   203,   204,
     205,     0,   207,     0,   209,   210,   211,     0,     0,     0,
       0,   216,   217,     0,     0,   220,   221,     0,   223,   224,
     225,   226,   227,   228,     0,     0,   231,     0,   233,     0,
     235,     0,   149,   237,   150,   239,     0,     0,   241,     0,
       0,   243,   244,     0,   245,   246,     0,   248,     0,   250,
       0,     0,     0,   154,   155,     0,     0,   253,     0,     0,
       0,     0,     0,     0,     0,     0,   268,     0,     0,     0,
       0,   263,   264,     0,     0,   265,   266,   163,     0,     0,
       0,     0,     0,     0,     0,   165,     0,     0,   166,     0,
       0,   167,   168,   267,     0,   633,   634,   170,   171,     0,
       0,     0,   635,   636,   637,   638,   639,   640,   641,   642,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
     643,   644,   645,   646,     0,     0,     0,     0,  2151,   197,
     198,   199,     0,     0,     0,   203,   204,   205,     0,   207,
       0,   209,   210,   211,     0,     0,     0,     0,   216,   217,
       0,     0,   220,   221,     0,   223,   224,   225,   226,   227,
     228,     0,     0,   231,     0,   233,     0,   235,     0,     0,
     237,     0,   239,     0,     0,   241,     0,     0,   243,   244,
       0,   245,   246,     0,   248,     0,   250,     0,     0,     7,
       8,     9,     0,     0,   253,     0,    10,     0,     0,     0,
      11,     0,    12,  1351,    13,    14,    15,    16,    17,  -517,
       0,    18,    19,    20,    21,    22,    23,    24,    25,     0,
      26,    27,    28,     0,     0,     0,     0,    29,     0,     0,
      30,     0,     0,     0,     0,     0,     0,    31,    32,    33,
      34,    35,    36,     0,     0,     0,    37,    38,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,    39,    40,    41,    42,    43,    44,     0,
       0,     0,     0,     0,    45,    46,    47,  -253,  -253,    48,
      49,    50,     0,    51,    52,    53,     0,     0,    54,  -253,
       0,    55,     0,    56,    57,     0,     0,     0,     0,    58,
      59,   643,   644,   645,   646,     0,    60,   717,    61,    62,
      63,    64,    65,    66,    67,    68,    69,    70,    71,    72,
      73,    74,    75,    76,    77,    78,    79,     0,     0,    80,
      81,     0,     0,    82,    83,    84,    85,     0,     0,     0,
       0,     0,     0,    86,    87,    88,    89,     0,     0,     0,
       0,    90,    91,     0,    92,     0,     0,    93,    94,    95,
      96,    97,    98,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,    99,   100,   101,
       0,     0,     0,     0,   102,     0,   633,   634,     0,     0,
       0,     0,     0,   635,   636,   637,   638,   639,   640,   641,
     642,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,   103,     0,     0,     0,   104,     0,     7,     8,
       9,   105,     0,     0,   106,    10,     0,     0,   107,    11,
       0,    12,     0,    13,    14,    15,    16,    17,  -517,     0,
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
      97,    98,   643,   644,   645,   646,     0,     0,   831,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,    99,   100,   101,     0,
       0,     0,     0,   102,     0,   633,   634,     0,     0,     0,
       0,     0,   635,   636,   637,   638,   639,   640,   641,   642,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   103,     0,     0,     0,   104,     0,     7,     8,     9,
     105,     0,     0,   106,    10,     0,     0,   107,    11,     0,
      12,     0,    13,    14,    15,    16,    17,  -517,     0,    18,
      19,    20,    21,    22,    23,    24,    25,     0,    26,    27,
      28,   -16,     0,     0,     0,    29,   -16,     0,    30,     0,
       0,     0,     0,     0,     0,    31,    32,    33,    34,    35,
      36,   633,   634,     0,    37,    38,     0,     0,   635,   636,
     637,   638,   639,   640,   641,   642,     0,     0,     0,     0,
       0,    39,    40,    41,    42,    43,    44,     0,     0,     0,
       0,     0,    45,    46,    47,     0,     0,    48,    49,    50,
       0,    51,    52,    53,     0,     0,    54,     0,     0,    55,
       0,    56,    57,     0,     0,     0,     0,    58,    59,     0,
       0,     0,     0,     0,    60,     0,    61,    62,    63,    64,
      65,    66,    67,    68,    69,    70,    71,    72,    73,    74,
      75,    76,    77,    78,    79,     0,     0,    80,    81,     0,
       0,    82,    83,    84,    85,     0,     0,     0,     0,     0,
       0,    86,    87,    88,    89,     0,     0,     0,     0,    90,
      91,     0,    92,     0,     0,    93,    94,    95,    96,    97,
      98,   643,   644,   645,   646,   633,   634,  1077,     0,     0,
       0,     0,   635,   636,   637,   638,   639,   640,   641,   642,
       0,     0,     0,     0,     0,    99,   100,   101,   633,   634,
       0,     0,   102,     0,     0,   635,   636,   637,   638,   639,
     640,   641,   642,   633,   634,     0,     0,     0,     0,     0,
     635,   636,   637,   638,   639,   640,   641,   642,     0,     0,
     103,     0,     0,     0,   104,     0,     0,     0,     0,   105,
     633,   634,   106,     0,     0,     0,   107,   635,   636,   637,
     638,   639,   640,   641,   642,     0,     0,   643,   644,   645,
     646,   633,   634,  1108,     0,     0,     0,     0,   635,   636,
     637,   638,   639,   640,   641,   642,   633,   634,     0,     0,
       0,     0,     0,   635,   636,   637,   638,   639,   640,   641,
     642,   633,   634,     0,     0,     0,     0,     0,   635,   636,
     637,   638,   639,   640,   641,   642,   633,   634,     0,     0,
       0,     0,     0,   635,   636,   637,   638,   639,   640,   641,
     642,   633,   634,     0,     0,     0,     0,     0,   635,   636,
     637,   638,   639,   640,   641,   642,   633,   634,     0,     0,
       0,     0,     0,   635,   636,   637,   638,   639,   640,   641,
     642,   633,   634,     0,     0,     0,     0,     0,   635,   636,
     637,   638,   639,   640,   641,   642,   633,   634,     0,     0,
       0,     0,     0,   635,   636,   637,   638,   639,   640,   641,
     642,   643,   644,   645,   646,   633,   634,  1206,     0,     0,
       0,     0,   635,   636,   637,   638,   639,   640,   641,   642,
       0,     0,     0,     0,   643,   644,   645,   646,     0,     0,
    1207,     0,     0,     0,     0,     0,     0,     0,     0,   643,
     644,   645,   646,   633,   634,  1209,     0,     0,     0,     0,
     635,   636,   637,   638,   639,   640,   641,   642,     0,     0,
       0,     0,     0,     0,     0,     0,   643,   644,   645,   646,
     633,   634,  1210,     0,     0,     0,     0,   635,   636,   637,
     638,   639,   640,   641,   642,     0,     0,   643,   644,   645,
     646,     0,     0,  1211,     0,     0,     0,     0,     0,     0,
       0,     0,   643,   644,   645,   646,     0,     0,  1225,     0,
       0,     0,     0,     0,     0,     0,     0,   643,   644,   645,
     646,     0,     0,  1228,     0,     0,     0,     0,     0,     0,
       0,     0,   643,   644,   645,   646,     0,     0,  1264,     0,
       0,     0,     0,     0,     0,     0,     0,   643,   644,   645,
     646,     0,     0,  1271,     0,     0,     0,     0,     0,     0,
       0,     0,   643,   644,   645,   646,     0,     0,  1272,     0,
       0,     0,     0,     0,     0,     0,     0,   643,   644,   645,
     646,     0,     0,  1293,     0,     0,     0,     0,     0,     0,
       0,     0,   643,   644,   645,   646,   633,   634,  1346,     0,
       0,     0,     0,   635,   636,   637,   638,   639,   640,   641,
     642,   643,   644,   645,   646,   633,   634,  1369,     0,     0,
       0,     0,   635,   636,   637,   638,   639,   640,   641,   642,
     633,   634,     0,     0,     0,     0,     0,   635,   636,   637,
     638,   639,   640,   641,   642,     0,     0,     0,     0,   643,
     644,   645,   646,   633,   634,  1370,     0,     0,     0,     0,
     635,   636,   637,   638,   639,   640,   641,   642,     0,     0,
       0,     0,     0,     0,     0,     0,   643,   644,   645,   646,
     633,   634,  1377,     0,     0,     0,     0,   635,   636,   637,
     638,   639,   640,   641,   642,   633,   634,     0,     0,     0,
       0,     0,   635,   636,   637,   638,   639,   640,   641,   642,
     633,   634,     0,     0,     0,     0,     0,   635,   636,   637,
     638,   639,   640,   641,   642,   633,   634,     0,     0,     0,
       0,     0,   635,   636,   637,   638,   639,   640,   641,   642,
     633,   634,     0,     0,     0,     0,     0,   635,   636,   637,
     638,   639,   640,   641,   642,   633,   634,     0,     0,     0,
       0,     0,   635,   636,   637,   638,   639,   640,   641,   642,
     633,   634,     0,     0,     0,     0,     0,   635,   636,   637,
     638,   639,   640,   641,   642,   633,   634,     0,     0,     0,
       0,     0,   635,   636,   637,   638,   639,   640,   641,   642,
       0,     0,   643,   644,   645,   646,   633,   634,  1383,     0,
       0,     0,     0,   635,   636,   637,   638,   639,   640,   641,
     642,   643,   644,   645,   646,     0,     0,  1384,     0,     0,
       0,     0,     0,     0,     0,     0,   643,   644,   645,   646,
     633,   634,  1425,     0,     0,     0,     0,   635,   636,   637,
     638,   639,   640,   641,   642,     0,     0,     0,     0,   643,
     644,   645,   646,   633,   634,  1478,     0,     0,     0,     0,
     635,   636,   637,   638,   639,   640,   641,   642,     0,     0,
       0,     0,     0,     0,     0,     0,   643,   644,   645,   646,
       0,     0,  1485,     0,     0,     0,     0,     0,     0,     0,
       0,   643,   644,   645,   646,     0,     0,  1486,     0,     0,
       0,     0,     0,     0,     0,     0,   643,   644,   645,   646,
       0,     0,  1562,     0,     0,     0,     0,     0,     0,     0,
       0,   643,   644,   645,   646,     0,     0,  1567,     0,     0,
       0,     0,     0,     0,     0,     0,   643,   644,   645,   646,
       0,     0,  1581,     0,     0,     0,     0,     0,     0,     0,
       0,   643,   644,   645,   646,     0,     0,  1594,     0,     0,
       0,     0,     0,     0,     0,     0,   643,   644,   645,   646,
       0,     0,  1599,     0,     0,     0,     0,     0,     0,     0,
       0,   643,   644,   645,   646,   633,   634,  1600,     0,     0,
       0,     0,   635,   636,   637,   638,   639,   640,   641,   642,
       0,     0,   643,   644,   645,   646,   633,   634,  1601,     0,
       0,     0,     0,   635,   636,   637,   638,   639,   640,   641,
     642,   633,   634,     0,     0,     0,     0,     0,   635,   636,
     637,   638,   639,   640,   641,   642,   643,   644,   645,   646,
     633,   634,  1604,     0,     0,     0,     0,   635,   636,   637,
     638,   639,   640,   641,   642,     0,     0,     0,     0,   643,
     644,   645,   646,   633,   634,  1632,     0,     0,     0,     0,
     635,   636,   637,   638,   639,   640,   641,   642,   633,   634,
       0,     0,     0,     0,     0,   635,   636,   637,   638,   639,
     640,   641,   642,   633,   634,     0,     0,     0,     0,     0,
     635,   636,   637,   638,   639,   640,   641,   642,   633,   634,
       0,     0,     0,     0,     0,   635,   636,   637,   638,   639,
     640,   641,   642,   633,   634,     0,     0,     0,     0,     0,
     635,   636,   637,   638,   639,   640,   641,   642,   633,   634,
       0,     0,     0,     0,     0,   635,   636,   637,   638,   639,
     640,   641,   642,   633,   634,     0,     0,     0,     0,     0,
     635,   636,   637,   638,   639,   640,   641,   642,   633,   634,
       0,     0,     0,     0,     0,   635,   636,   637,   638,   639,
     640,   641,   642,     0,     0,     0,     0,     0,     0,     0,
       0,   643,   644,   645,   646,   633,   634,  1639,     0,     0,
       0,     0,   635,   636,   637,   638,   639,   640,   641,   642,
       0,     0,   643,   644,   645,   646,     0,     0,  1644,     0,
       0,     0,     0,     0,     0,     0,     0,   643,   644,   645,
     646,   633,   634,  1647,     0,     0,     0,     0,   635,   636,
     637,   638,   639,   640,   641,   642,   643,   644,   645,   646,
     633,   634,  1681,     0,     0,     0,     0,   635,   636,   637,
     638,   639,   640,   641,   642,     0,     0,     0,     0,   643,
     644,   645,   646,     0,     0,  1682,     0,     0,     0,     0,
       0,     0,     0,     0,   643,   644,   645,   646,     0,     0,
    1708,     0,     0,     0,     0,     0,     0,     0,     0,   643,
     644,   645,   646,     0,     0,  1709,     0,     0,     0,     0,
       0,     0,     0,     0,   643,   644,   645,   646,     0,     0,
    1731,     0,     0,     0,     0,     0,     0,     0,     0,   643,
     644,   645,   646,     0,     0,  1746,     0,     0,     0,     0,
       0,     0,     0,     0,   643,   644,   645,   646,     0,     0,
    1859,     0,     0,     0,     0,     0,     0,     0,     0,   643,
     644,   645,   646,     0,     0,  1865,     0,     0,     0,     0,
       0,     0,     0,     0,   643,   644,   645,   646,   633,   634,
    1866,     0,     0,     0,     0,   635,   636,   637,   638,   639,
     640,   641,   642,     0,     0,     0,     0,     0,     0,     0,
       0,   643,   644,   645,   646,   633,   634,  1867,     0,     0,
       0,     0,   635,   636,   637,   638,   639,   640,   641,   642,
     633,   634,     0,     0,     0,     0,     0,   635,   636,   637,
     638,   639,   640,   641,   642,     0,     0,   643,   644,   645,
     646,   633,   634,  1869,     0,     0,     0,     0,   635,   636,
     637,   638,   639,   640,   641,   642,   643,   644,   645,   646,
     633,   634,  1875,     0,     0,     0,     0,   635,   636,   637,
     638,   639,   640,   641,   642,   633,   634,     0,     0,     0,
       0,     0,   635,   636,   637,   638,   639,   640,   641,   642,
     633,   634,     0,     0,     0,     0,     0,   635,   636,   637,
     638,   639,   640,   641,   642,   633,   634,     0,     0,     0,
       0,     0,   635,   636,   637,   638,   639,   640,   641,   642,
     633,   634,     0,     0,     0,     0,     0,   635,   636,   637,
     638,   639,   640,   641,   642,   633,   634,     0,     0,     0,
       0,     0,   635,   636,   637,   638,   639,   640,   641,   642,
     633,   634,     0,     0,     0,     0,     0,   635,   636,   637,
     638,   639,   640,   641,   642,   633,   634,     0,     0,     0,
       0,     0,   635,   636,   637,   638,   639,   640,   641,   642,
       0,     0,     0,     0,   643,   644,   645,   646,   633,   634,
    1878,     0,     0,     0,     0,   635,   636,   637,   638,   639,
     640,   641,   642,     0,     0,     0,     0,     0,     0,     0,
       0,   643,   644,   645,   646,     0,     0,  1883,     0,     0,
       0,     0,     0,     0,     0,     0,   643,   644,   645,   646,
     633,   634,  1884,     0,     0,     0,     0,   635,   636,   637,
     638,   639,   640,   641,   642,     0,     0,   643,   644,   645,
     646,   633,   634,  1887,     0,     0,     0,     0,   635,   636,
     637,   638,   639,   640,   641,   642,   643,   644,   645,   646,
       0,     0,  1896,     0,     0,     0,     0,     0,     0,     0,
       0,   643,   644,   645,   646,     0,     0,  1897,     0,     0,
       0,     0,     0,     0,     0,     0,   643,   644,   645,   646,
       0,     0,  1898,     0,     0,     0,     0,     0,     0,     0,
       0,   643,   644,   645,   646,     0,     0,  1901,     0,     0,
       0,     0,     0,     0,     0,     0,   643,   644,   645,   646,
       0,     0,  1905,     0,     0,     0,     0,     0,     0,     0,
       0,   643,   644,   645,   646,     0,     0,  1920,     0,     0,
       0,     0,     0,     0,     0,     0,   643,   644,   645,   646,
       0,     0,  1942,     0,     0,     0,     0,     0,     0,     0,
       0,   643,   644,   645,   646,   633,   634,  1963,     0,     0,
       0,     0,   635,   636,   637,   638,   639,   640,   641,   642,
       0,     0,     0,     0,   643,   644,   645,   646,   633,   634,
    1964,     0,     0,     0,     0,   635,   636,   637,   638,   639,
     640,   641,   642,   633,   634,     0,     0,     0,     0,     0,
     635,   636,   637,   638,   639,   640,   641,   642,     0,     0,
       0,     0,     0,     0,     0,     0,   643,   644,   645,   646,
     633,   634,  1967,     0,     0,     0,     0,   635,   636,   637,
     638,   639,   640,   641,   642,     0,     0,   643,   644,   645,
     646,   633,   634,  1973,     0,     0,     0,     0,   635,   636,
     637,   638,   639,   640,   641,   642,   633,   634,     0,     0,
       0,     0,     0,   635,   636,   637,   638,   639,   640,   641,
     642,   633,   634,     0,     0,     0,     0,     0,   635,   636,
     637,   638,   639,   640,   641,   642,   633,   634,     0,     0,
       0,     0,     0,   635,   636,   637,   638,   639,   640,   641,
     642,   633,   634,     0,     0,     0,     0,     0,   635,   636,
     637,   638,   639,   640,   641,   642,   633,   634,     0,     0,
       0,     0,     0,   635,   636,   637,   638,   639,   640,   641,
     642,   633,   634,     0,     0,     0,     0,     0,   635,   636,
     637,   638,   639,   640,   641,   642,   633,   634,     0,     0,
       0,     0,     0,   635,   636,   637,   638,   639,   640,   641,
     642,   643,   644,   645,   646,   633,   634,  1979,     0,     0,
       0,     0,   635,   636,   637,   638,   639,   640,   641,   642,
       0,     0,     0,     0,   643,   644,   645,   646,     0,     0,
    1980,     0,     0,     0,     0,     0,     0,     0,     0,   643,
     644,   645,   646,   633,   634,  1981,     0,     0,     0,     0,
     635,   636,   637,   638,   639,   640,   641,   642,     0,     0,
       0,     0,     0,     0,     0,     0,   643,   644,   645,   646,
     633,   634,  1984,     0,     0,     0,     0,   635,   636,   637,
     638,   639,   640,   641,   642,     0,     0,   643,   644,   645,
     646,     0,     0,  1988,     0,     0,     0,     0,     0,     0,
       0,     0,   643,   644,   645,   646,     0,     0,  2021,     0,
       0,     0,     0,     0,     0,     0,     0,   643,   644,   645,
     646,     0,     0,  2023,     0,     0,     0,     0,     0,     0,
       0,     0,   643,   644,   645,   646,     0,     0,  2024,     0,
       0,     0,     0,     0,     0,     0,     0,   643,   644,   645,
     646,     0,     0,  2026,     0,     0,     0,     0,     0,     0,
       0,     0,   643,   644,   645,   646,     0,     0,  2032,     0,
       0,     0,     0,     0,     0,     0,     0,   643,   644,   645,
     646,     0,     0,  2035,     0,     0,     0,     0,     0,     0,
       0,     0,   643,   644,   645,   646,   633,   634,  2039,     0,
       0,     0,     0,   635,   636,   637,   638,   639,   640,   641,
     642,   643,   644,   645,   646,   633,   634,  2047,     0,     0,
       0,     0,   635,   636,   637,   638,   639,   640,   641,   642,
     633,   634,     0,     0,     0,     0,     0,   635,   636,   637,
     638,   639,   640,   641,   642,     0,     0,     0,     0,   643,
     644,   645,   646,   633,   634,  2048,     0,     0,     0,     0,
     635,   636,   637,   638,   639,   640,   641,   642,     0,     0,
       0,     0,     0,     0,     0,     0,   643,   644,   645,   646,
     633,   634,  2049,     0,     0,     0,     0,   635,   636,   637,
     638,   639,   640,   641,   642,   633,   634,     0,     0,     0,
       0,     0,   635,   636,   637,   638,   639,   640,   641,   642,
     633,   634,     0,     0,     0,     0,     0,   635,   636,   637,
     638,   639,   640,   641,   642,   633,   634,     0,     0,     0,
       0,     0,   635,   636,   637,   638,   639,   640,   641,   642,
     633,   634,     0,     0,     0,     0,     0,   635,   636,   637,
     638,   639,   640,   641,   642,   633,   634,     0,     0,     0,
       0,     0,   635,   636,   637,   638,   639,   640,   641,   642,
     633,   634,     0,     0,     0,     0,     0,   635,   636,   637,
     638,   639,   640,   641,   642,   633,   634,     0,     0,     0,
       0,     0,   635,   636,   637,   638,   639,   640,   641,   642,
       0,     0,   643,   644,   645,   646,     0,     0,  2055,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   643,   644,   645,   646,     0,     0,  2071,     0,     0,
       0,     0,     0,     0,     0,     0,   643,   644,   645,   646,
       0,     0,  2089,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,   643,
     644,   645,   646,     0,     0,  2091,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   643,   644,   645,   646,
       0,     0,  2093,     0,     0,     0,     0,     0,     0,     0,
       0,   643,   644,   645,   646,     0,     0,  2094,     0,     0,
       0,     0,     0,     0,     0,     0,   643,   644,   645,   646,
       0,     0,  2114,     0,     0,     0,     0,     0,     0,     0,
       0,   643,   644,   645,   646,     0,     0,  2116,     0,     0,
       0,     0,     0,     0,     0,     0,   643,   644,   645,   646,
       0,     0,  2123,     0,     0,     0,     0,     0,     0,     0,
       0,   643,   644,   645,   646,     0,     0,  2142,     0,     0,
       0,     0,     0,     0,     0,     0,   643,   644,   645,   646,
       0,     0,  2143,     0,     0,     0,     0,     0,     0,     0,
       0,   643,   644,   645,   646,     0,     0,  2155
};

static const yytype_int16 yycheck[] =
{
       3,   281,    15,    16,    40,    12,     4,     4,     1,     7,
       7,     4,   506,    12,    44,    75,    11,   112,    21,   299,
     112,    24,     4,     5,    75,    43,    44,    98,    41,    58,
      33,    60,    61,    77,    37,    38,     4,     5,     3,    42,
     112,  1734,     7,     8,     9,    10,    58,     0,    60,    61,
      77,    54,    55,    56,    12,     1,    28,   270,     4,    16,
      53,    61,   157,    59,   277,   157,     3,    70,    71,    72,
       7,     8,     9,    10,     7,    70,    71,    72,    73,    74,
      75,    76,   110,    86,    87,    88,   104,    44,   162,    92,
      93,    94,    95,    89,    90,    91,   168,    12,     4,     5,
      96,   104,   105,   106,   107,    63,    64,    53,   179,    51,
     179,   111,    70,    71,    72,    73,    74,    75,    76,    77,
      13,    63,    64,    74,    75,    76,    77,    25,    70,    71,
      72,    73,    74,    75,    76,    77,    70,    71,    72,    73,
      74,    75,    76,   275,    44,   277,    44,    95,    63,    64,
     112,   475,   476,     4,     5,    70,    71,    72,    73,    74,
      75,    76,    77,   111,  1358,  1359,    95,   170,   112,   113,
      63,    64,    73,    74,    75,    76,    77,    70,    71,    72,
      73,    74,    75,    76,    77,   112,   113,    70,    71,    72,
      73,    74,    75,    76,   100,   157,    23,    70,    71,    72,
      73,    74,    75,    76,   111,    70,    71,    72,    73,    74,
      75,    76,    28,   157,   276,   218,   276,    33,    70,    71,
      72,    73,    74,    75,    76,   276,     4,   271,   272,     7,
     157,   270,   112,   113,   202,   203,   204,    14,   277,    16,
     270,    18,   269,   270,   271,   272,    92,    93,    24,   278,
     270,   276,   255,  1946,   112,   113,  1949,   277,   104,   275,
      75,   277,   270,   270,    41,   268,   278,    44,   275,   277,
     276,   275,    49,   277,   277,   270,   275,   157,   276,   276,
     112,   113,    75,    76,    77,   270,   322,   323,   281,   276,
     293,   615,   277,   617,   270,   298,   202,   203,   204,   157,
     270,   277,   305,   270,   269,   270,   299,   277,   275,   270,
     277,   269,   270,   271,   272,    75,   277,   275,   269,   270,
     271,   272,  2015,    35,    36,  2018,   329,   269,   270,   271,
     272,   276,   269,   270,   164,   281,   270,   340,   341,   342,
     343,   275,   270,   277,    81,    82,   349,   275,   112,   277,
     275,    88,   277,   299,   269,   270,   271,   272,    95,   270,
     270,   364,   365,   366,   275,   275,   277,   277,   269,   270,
     271,   272,   375,   376,   111,   270,   269,   270,   271,   272,
     275,   384,   277,   386,   276,   388,   389,   270,   391,   392,
     393,   394,   275,   112,   397,   398,   399,   270,   401,   679,
     403,   275,   405,   277,   277,   270,   409,   410,   411,   412,
     413,   112,   415,   276,   417,   276,   419,   276,   270,   276,
     423,   424,   425,   426,   427,   277,   429,   430,   431,   432,
     112,   434,   435,   436,   437,   438,   439,   440,   276,   442,
     443,   444,   445,   446,   447,  2138,   449,  2140,   451,   276,
     453,   278,   455,   276,   457,   276,   459,   460,   461,   462,
     463,   270,    44,  2156,   276,  2158,   275,    70,    71,    72,
      73,    74,    75,    76,   276,   478,   269,   270,   271,   272,
     270,    63,    64,   501,   502,   275,   112,   490,    70,    71,
      72,    73,    74,    75,    76,    77,   276,   270,   501,   112,
     503,   270,    20,    21,   277,   276,   509,   510,   277,   512,
     513,   514,   515,   516,   517,   518,   519,   520,   521,   522,
     523,   524,   525,   526,   527,   528,   529,   530,   531,   532,
     533,   276,   270,   536,   276,   270,   554,   275,   541,   542,
     275,  1735,   277,     3,  1738,    63,    64,     7,     8,     9,
      76,    77,    70,    71,    72,    73,    74,    75,    76,    77,
     276,   564,   565,   566,   567,   568,   276,   270,   571,     4,
       5,   574,   275,   576,   277,   578,   579,   580,   581,   582,
     583,   584,   585,   601,   587,   270,   276,   590,   591,   592,
     275,   594,   595,   596,   597,   598,   599,   600,   601,   602,
       4,     5,   605,   270,   607,   608,   609,   610,   611,   270,
     277,   614,    46,   616,   275,   618,   619,   620,     4,     5,
     163,   624,   625,   626,   627,   628,   629,   630,   631,    63,
      64,   261,   262,   263,   264,   265,    70,    71,    72,    73,
      74,    75,    76,    77,    63,    64,    14,   276,    16,   178,
      18,    70,    71,    72,    73,    74,    75,    76,    77,  1853,
     274,   275,   178,   270,   270,   492,   493,   270,   275,   705,
     277,   277,   270,    41,   277,   270,    44,   275,   270,   682,
     275,    49,   277,   275,    46,   277,   679,   269,   270,   271,
     272,   112,    70,    71,    72,    73,    74,    75,    76,   270,
     270,    63,    64,   276,   275,   275,   277,   710,    70,    71,
      72,    73,    74,    75,    76,    77,   270,   270,   270,   270,
     276,   724,   275,   277,   277,   277,   277,    63,    64,     4,
       5,     4,     5,   679,    70,    71,    72,    73,    74,    75,
      76,    77,  1022,   269,   270,   271,   272,   165,   751,   270,
     753,   269,   270,   271,   272,   165,   277,    86,    87,   762,
      70,    71,    72,    73,    74,    75,    76,   770,   270,   270,
     773,   774,    63,    64,   275,   277,   603,   604,   276,    70,
      71,    72,    73,    74,    75,    76,    77,    63,    64,     4,
       5,    49,    50,   276,    70,    71,    72,    73,    74,    75,
      76,    77,   270,   270,   270,   270,   270,   276,   811,   277,
     277,   277,   277,   277,   817,   276,   819,   276,   821,   276,
     823,  1315,   825,  2017,  1318,   270,  2020,   270,   276,   832,
     833,   157,   277,   270,   277,   269,   270,   271,   272,   270,
     277,   270,   845,   846,   276,    14,   277,    16,   277,    18,
     269,   270,   271,   272,    39,    40,   275,     4,   277,    70,
      71,    72,    73,    74,    75,    76,     4,     5,   695,   696,
     270,   270,    41,   700,   701,    44,   270,   277,   277,  2073,
      49,   275,  2076,    70,    71,    72,    73,    74,    75,    76,
     361,   362,   270,   270,   270,   898,   367,   275,   275,   270,
     903,   277,   905,   906,   907,   908,   277,   269,   270,   271,
     272,   382,   383,   270,   270,   270,   270,   276,   270,   390,
     277,   277,   277,   277,   395,   277,   276,   270,   276,   400,
     270,   402,   275,   269,   270,   271,   272,   277,   276,   275,
     157,   277,   276,   414,   276,   416,   270,   418,   270,   420,
     421,   422,   270,   277,   270,   277,  2150,   428,  2152,   277,
     270,   277,   433,   276,   270,   275,   270,   270,  2162,  2163,
     441,   277,   270,   277,   277,   270,   276,   448,   269,   270,
     271,   272,   277,   270,   275,   270,   277,   270,   275,   157,
     275,   157,   275,   269,   270,   271,   272,    60,    61,   275,
      58,   277,    70,    71,    72,    73,    74,    75,    76,   270,
     270,   270,    63,    64,   275,   275,   275,  1030,  1031,    70,
      71,    72,    73,    74,    75,    76,    77,   270,   270,  1022,
      63,    64,   275,   275,   157,  1038,   276,    70,    71,    72,
      73,    74,    75,    76,    77,    14,   276,    16,   270,    18,
     270,  1054,   276,   275,  1057,   275,   270,  1060,   270,   270,
     276,   275,  1342,   275,   275,    70,    71,    72,    73,    74,
      75,    76,    41,   270,   270,    44,  1022,   270,   275,   275,
      49,  1084,   275,   270,   270,  1088,   276,   270,   275,   275,
      44,  1094,   275,  1096,   270,    63,    64,  1100,   276,   275,
    1103,   276,    70,    71,    72,    73,    74,    75,    76,    77,
      60,    61,  1115,   270,  1117,  1118,  1119,   270,   275,  1122,
    1123,  1124,   275,  1126,   270,   270,   276,  1130,   270,   275,
     275,  1134,  1135,   275,  1137,   270,   270,  1140,   270,  1142,
     275,   275,   270,   275,   275,  1148,  1149,   275,    44,  1152,
     276,   276,   270,  1156,  1157,  1158,  1159,   275,   275,  1162,
     270,   276,   270,  1166,   270,   275,  1169,   275,   270,   275,
    1173,   276,  1175,   275,  1177,   276,  1179,  1180,  1181,    63,
      64,   276,   276,   276,   276,   276,    70,    71,    72,    73,
      74,    75,    76,    77,   270,   270,   270,   276,   270,   275,
     275,   275,   270,   275,  1197,  1032,  1033,   275,  1035,  1036,
    1213,   270,  1215,   275,  1217,   276,   275,   270,   269,   270,
     271,   272,   275,  1226,  1227,   270,   277,  1230,   276,   270,
     275,     5,   276,  1236,   275,   270,   269,   270,   271,   272,
     275,   712,   275,   270,   277,   270,   276,   270,   275,   270,
     275,  1197,   275,   275,   275,   275,   727,    71,    72,    73,
      74,    75,    76,    77,   735,   270,   737,   276,   739,   740,
     275,  1274,    63,    64,   745,   746,   276,   276,   276,    70,
      71,    72,    73,    74,    75,    76,    77,   276,   276,   276,
    1293,  1294,  1295,  1296,  1297,   276,   276,   276,   276,   276,
    1303,   269,   270,   271,   272,   270,   270,   270,   275,   277,
     275,   275,   275,  1316,    63,    64,  1319,   276,  1321,   276,
     276,    70,    71,    72,    73,    74,    75,    76,    77,   276,
      70,    71,    72,    73,    74,    75,    76,    77,   270,   270,
     276,   270,   270,   275,   275,  1348,   275,   275,  1351,  1342,
     276,   276,   276,   276,   270,    63,  1374,  1375,  1185,   275,
     277,   276,    70,    71,    72,    73,    74,    75,    76,    77,
     270,   270,   270,  1376,  1377,   275,   275,   275,  1381,   270,
     851,   852,   276,  1386,   275,   269,   270,   271,   272,   270,
     270,   276,   270,   277,   275,   275,  1342,   275,  1401,  1402,
     270,  1404,   270,  1406,   875,   275,  1409,   275,   270,   270,
    1413,  1414,   270,   275,   275,   275,  1419,   275,  1421,   270,
    1423,   270,  1425,   276,   275,   275,   275,   275,  1431,   276,
    1433,   276,  1435,   270,  1437,  1438,  1439,   276,   275,   270,
     270,   276,  1445,   270,   275,   275,  1449,   270,   275,   270,
     276,   276,   275,  1456,   275,   269,   270,   271,   272,   276,
    1463,   270,  1465,   270,  1467,   270,   275,  1470,   275,  1472,
     275,  1474,   276,   276,   276,  1478,  1479,  1480,   269,   270,
     271,   272,  1485,  1486,   270,   270,   277,   270,   276,   275,
     275,   270,   275,    63,    64,   276,   275,    43,   276,   276,
      70,    71,    72,    73,    74,    75,    76,    77,   270,   275,
     275,   275,   275,   275,  1517,  1518,  1519,  1520,   276,   270,
     269,   270,   271,   272,   275,   277,   276,   275,   277,   269,
     270,   271,   272,   276,    77,   277,   277,   270,  1551,  1552,
    1367,  1368,   275,   270,   270,   270,   270,   270,   275,   275,
     275,   275,   275,   270,  1557,   277,   277,   276,   275,  1839,
    1840,   269,   270,   271,   272,   270,  1569,   270,   270,   270,
     275,   270,   275,   275,   275,   270,   275,   270,  1581,    75,
     275,   270,   275,  1586,  1587,   276,   275,   270,   275,   275,
    1593,  1594,   275,  1596,  1597,   270,   276,   270,   270,   270,
     275,  1604,   275,   275,   275,   275,   270,   270,   276,    43,
    1613,   275,   275,    71,  1617,    73,    74,    75,    76,    77,
    1623,   270,  1625,   270,   276,   270,   275,    58,   275,  1632,
     275,    46,  1635,  1636,   276,    90,    91,    92,    93,    94,
     270,   276,   270,  1646,  1647,   275,  1649,   275,  1651,   104,
    1653,  1654,   270,    10,   270,   110,   111,   275,  1938,   275,
     275,   116,   117,   118,   119,   120,   275,   275,   275,   270,
     270,  1674,    63,    64,   275,   275,   275,  1680,  1681,    70,
      71,    72,    73,    74,    75,    76,    77,   270,   276,   270,
     270,   270,   275,  1696,   275,   275,   275,  1700,  1701,   269,
     270,   271,   272,   275,   270,  1708,   275,   277,  1711,   275,
     270,  1714,   167,   270,   270,   275,   270,   270,   275,   275,
     275,   275,   275,  2003,    63,    64,  1729,  2007,   275,   277,
     275,    70,    71,    72,    73,    74,    75,    76,    77,   270,
     277,   270,  1745,  1746,   275,  1748,   275,  1574,  1575,   270,
     270,   270,   270,   277,   275,   275,   275,   275,  1761,   276,
     270,  1764,   270,   277,  1767,   275,   270,   275,  1771,   270,
    1773,   275,   270,   276,   275,   270,  1779,   275,  1781,   270,
     275,  2061,  1785,  1786,   275,   270,  1789,   270,   270,   270,
     275,   270,   275,   275,   275,  1798,   275,   277,   270,  1802,
     270,     2,  1805,   275,  1807,   275,   277,  1810,  1811,   275,
    1813,   269,   270,   271,   272,   275,    17,   270,   270,    43,
     270,   270,   275,   275,  1827,   275,   275,    85,   270,    30,
     277,   277,    33,   275,   270,    36,    37,    38,   277,   275,
     270,    42,    43,    44,   270,   275,  1839,  1840,   270,   275,
      51,   270,   270,   275,   270,  1858,   275,   275,    85,   275,
    1863,   270,   276,  1866,   270,   270,   275,  1870,   270,   275,
     275,   270,   270,   275,   277,   276,   275,   275,   269,   270,
     271,   272,   270,   270,   270,   277,   277,   275,   275,   275,
      91,   275,   277,  1839,  1840,   276,     5,   277,   277,  1902,
     275,  1904,  1905,   104,  1907,   275,  1909,   275,   275,   275,
     275,   275,   275,   275,   275,   275,   275,   275,  1921,  1390,
     275,   275,  1393,   275,   277,   275,   277,  1398,   275,   277,
     269,   270,   271,   272,   277,   277,   275,  1940,   139,   277,
      58,   276,   276,   275,   275,  1938,   275,   275,   275,    43,
      38,   277,   276,    43,   277,   277,   276,    58,   277,  1962,
    1963,  1964,  1965,   277,  1967,  1968,    48,    75,    75,  1972,
      75,    58,   276,  1976,   277,   277,   275,  1980,  1981,  1982,
     276,  1984,   276,    47,   276,  1988,  1989,   276,    58,    75,
     277,  1994,  1938,   277,  1997,    38,  1999,   276,   276,   275,
     275,     4,  1197,     5,     4,    53,    53,   506,    10,   705,
    2003,     5,  1038,  2016,  2007,  1034,  1557,  2134,  1489,  2022,
    2023,  1037,  2025,  2026,  2027,   702,  1917,  1354,    -1,    31,
      -1,   719,    -1,    -1,    -1,  1506,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,  2048,    -1,    -1,    -1,  2052,
      -1,  2054,  2055,   254,   255,    -1,    -1,  2003,    -1,    -1,
      -1,  2007,    -1,    -1,    -1,    -1,  2069,    -1,  2061,    -1,
      -1,    -1,    -1,    -1,   275,    -1,    -1,    -1,    -1,   280,
      -1,    -1,    -1,  2086,    -1,    -1,    -1,  2090,    -1,    -1,
    2093,  2094,   293,    -1,    -1,  2098,    -1,   298,    -1,  2102,
      -1,    -1,    -1,   105,   305,   107,    -1,    -1,  2111,    -1,
      -1,    -1,    -1,  2116,    -1,  2061,    -1,    -1,    -1,    -1,
      -1,    -1,  2125,    -1,   126,   127,    -1,   328,    -1,   330,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,  2142,
    2143,    -1,   144,   145,    -1,    -1,   148,   149,   150,    -1,
      -1,    -1,  2155,    -1,    -1,    -1,   158,  2160,    -1,   161,
      -1,    -1,   164,   165,   166,    -1,    -1,    -1,   170,   171,
      -1,    -1,    -1,    -1,    63,    64,    -1,    -1,    -1,    -1,
     381,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     202,   203,   204,    -1,    -1,    -1,   208,   209,   210,    -1,
     212,    -1,   214,   215,   216,    -1,    -1,    -1,    -1,   221,
     222,    -1,    -1,   225,   226,    -1,   228,   229,   230,   231,
     232,   233,    -1,    -1,   236,    -1,   238,    -1,   240,    -1,
      -1,   243,    -1,   245,    -1,    -1,   248,    -1,    -1,   251,
     252,    -1,   254,   255,    -1,   257,    -1,   259,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   267,    -1,    -1,    -1,   470,
     471,   472,   473,    -1,   276,   277,   477,    -1,    -1,    -1,
      -1,    -1,    -1,  1754,    -1,    -1,    -1,  1758,   489,    -1,
      -1,    -1,    -1,   494,   495,    -1,   497,   498,   499,   500,
     501,   502,    -1,    -1,    -1,    63,    64,   508,    -1,    -1,
     511,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,    -1,    63,    64,    -1,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,    -1,
      -1,    -1,    -1,   544,   545,   546,   547,   548,   549,   550,
     551,   552,   553,   554,   555,   556,   557,   558,   559,   560,
     561,   562,   563,    -1,    -1,    -1,    -1,    -1,   569,   570,
     571,   572,   573,    -1,   575,    -1,   577,    -1,    -1,    -1,
     269,   270,   271,   272,    -1,    -1,    -1,    -1,   277,    -1,
      -1,    -1,   593,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     601,    63,    64,    -1,    -1,   606,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   635,   636,   637,   638,   639,   640,
     641,   642,   643,   644,   645,   646,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,   680,
      -1,    -1,    -1,    -1,   685,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   698,   699,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     711,   269,   270,   271,   272,    -1,   717,     3,     4,     5,
      -1,     7,     8,     9,    10,    -1,    -1,   728,   729,   269,
     270,   271,   272,    -1,    -1,    -1,    -1,   277,    -1,    -1,
      -1,    -1,    -1,    -1,    30,    31,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   772,    -1,    -1,    -1,    -1,    -1,    63,    64,    65,
      66,    67,    68,    69,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    81,    -1,    -1,    84,    -1,
      -1,    -1,    -1,    89,    -1,    -1,    -1,   269,   270,   271,
     272,    97,    -1,   275,    -1,   101,   102,    -1,    -1,   105,
      -1,   107,    -1,    -1,   110,    -1,    -1,    -1,   114,   115,
     831,    -1,    -1,    -1,    -1,    -1,   122,    -1,    -1,    -1,
     126,   127,    -1,    -1,   845,   846,   847,   848,    -1,    -1,
     136,    -1,   138,   139,    -1,    -1,    -1,    -1,   144,   145,
      -1,    -1,   148,   149,   150,   151,   269,   270,   271,   272,
      -1,    -1,   158,    -1,   277,   161,    -1,    -1,   164,   165,
     166,    -1,    -1,    -1,   170,   171,    -1,    -1,    -1,   175,
     176,   177,    -1,    -1,   180,   181,   182,   183,   184,   185,
     186,   187,   188,   189,   190,   191,   192,   193,   194,   195,
     196,   197,   198,   199,   200,   201,   202,   203,   204,   205,
     206,   207,   208,   209,   210,   211,   212,   213,   214,   215,
     216,   217,   218,   219,   220,   221,   222,   223,   224,   225,
     226,   227,   228,   229,   230,   231,   232,   233,   234,   235,
     236,   237,   238,   239,   240,    -1,   242,   243,   244,   245,
      -1,   247,   248,    -1,   250,   251,   252,    -1,   254,   255,
     256,   257,   258,   259,   260,    -1,    -1,    -1,    -1,    -1,
     266,   267,    -1,   269,    -1,    -1,    -1,    -1,    -1,    -1,
     276,    -1,   278,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,  1005,  1006,    63,    64,    -1,    -1,
      -1,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,    -1,    -1,  1025,    -1,    -1,    -1,    -1,    -1,
      -1,    63,    64,    -1,    -1,    -1,    -1,  1038,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,
    1051,    -1,    -1,    -1,    -1,    -1,  1057,  1058,    -1,    -1,
      -1,    -1,  1063,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    63,    64,  1077,    -1,    -1,    -1,
      -1,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,  1098,    -1,    -1,
      -1,    -1,  1103,  1104,  1105,    -1,    -1,  1108,    -1,    -1,
    1111,    -1,  1113,    -1,  1115,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,  1124,    -1,    -1,    -1,  1128,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,  1136,    -1,  1138,    -1,    -1,
      -1,    -1,    -1,  1144,    -1,    -1,    -1,  1148,  1149,  1150,
      -1,    -1,  1153,  1154,    -1,    -1,  1157,    -1,    -1,  1160,
      -1,    -1,  1163,    -1,  1165,    -1,  1167,    -1,    -1,    -1,
    1171,    -1,  1173,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,  1186,  1187,  1188,    -1,    -1,
      -1,    -1,    -1,     5,    -1,    -1,    -1,  1198,    10,    -1,
      -1,    -1,    -1,    -1,    -1,  1206,  1207,    -1,  1209,  1210,
    1211,    -1,   269,   270,   271,   272,    -1,    -1,    -1,    31,
     277,  1222,  1223,    -1,  1225,    -1,    -1,  1228,    -1,    -1,
    1231,  1232,  1233,    -1,  1235,    -1,    -1,   269,   270,   271,
     272,    -1,  1243,    -1,    -1,   277,    -1,    -1,  1249,    -1,
      -1,  1252,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,  1264,    -1,    -1,  1267,  1268,  1269,    -1,
    1271,  1272,    -1,    -1,    -1,    -1,    -1,    -1,    -1,  1280,
     269,   270,   271,   272,    -1,    -1,    -1,    -1,   277,    -1,
      63,    64,    -1,   105,    -1,   107,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,  1310,
      -1,  1312,  1313,  1314,   126,   127,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,  1326,    -1,    -1,    -1,    -1,
      -1,    -1,   144,   145,    -1,    -1,   148,   149,   150,    -1,
      -1,    -1,    -1,    -1,    -1,  1346,   158,    -1,    -1,   161,
      -1,    -1,   164,   165,   166,  1356,    -1,    -1,   170,   171,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,  1369,  1370,
      -1,    -1,    -1,  1374,  1375,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,  1383,  1384,    -1,    -1,    -1,    -1,    -1,    -1,
     202,   203,   204,    -1,    -1,    -1,   208,   209,   210,    -1,
     212,    -1,   214,   215,   216,    -1,    -1,    -1,    -1,   221,
     222,    -1,    -1,   225,   226,    -1,   228,   229,   230,   231,
     232,   233,    -1,    -1,   236,    -1,   238,    -1,   240,    -1,
      -1,   243,    -1,   245,    -1,    -1,   248,    -1,    -1,   251,
     252,    -1,   254,   255,    -1,   257,    -1,   259,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   267,    -1,    -1,  1459,    63,
      64,    -1,    -1,    -1,   276,   277,    70,    71,    72,    73,
      74,    75,    76,    77,    -1,    -1,    63,    64,    -1,    -1,
      -1,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,    -1,    -1,    47,    48,   269,   270,   271,   272,
      -1,    -1,    -1,    -1,   277,    58,    -1,    60,    61,    62,
      63,    64,    65,    66,    67,    68,    69,    -1,    -1,    -1,
      -1,    74,    75,    76,    77,    78,    79,    80,    81,    82,
      83,    84,    85,    63,    64,    -1,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,  1557,    -1,    -1,    -1,
      -1,  1562,    63,    64,    -1,    -1,  1567,    -1,    -1,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,  1587,    -1,    -1,    -1,
    1591,    -1,    -1,    -1,    -1,    -1,    -1,    -1,  1599,  1600,
    1601,    -1,  1603,    -1,    -1,    -1,    -1,    -1,    -1,  1610,
      -1,    -1,    -1,  1614,  1615,    -1,    -1,    -1,   171,  1620,
      -1,  1622,  1623,    -1,    -1,    -1,  1627,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,  1635,    -1,    -1,  1638,  1639,    -1,
    1641,    -1,    -1,  1644,    -1,    -1,    -1,    -1,  1649,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
    1661,    -1,    -1,    -1,    -1,   269,   270,   271,   272,    -1,
      -1,    -1,    -1,   277,    -1,    -1,    -1,    -1,  1679,    -1,
      -1,  1682,   269,   270,   271,   272,    -1,    -1,    -1,    -1,
     277,  1692,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,  1702,    -1,  1704,    -1,    -1,    -1,    -1,  1709,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,  1718,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,  1728,    -1,    -1,
    1731,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   269,
     270,   271,   272,    63,    64,    -1,    -1,   277,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,    -1,
      -1,  1762,  1763,    -1,    -1,  1766,    -1,    -1,   269,   270,
     271,   272,    -1,  1774,    -1,    -1,   277,    -1,    -1,    -1,
      -1,    -1,  1783,  1784,    -1,    -1,   339,  1788,    -1,    -1,
      -1,    -1,  1793,   346,    -1,    -1,  1797,    63,    64,    -1,
     353,   354,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,  1814,    -1,   368,   369,   370,   371,   372,
     373,   374,    -1,    -1,   377,   378,   379,   380,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    63,    64,    -1,    -1,    -1,
    1841,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,  1852,    -1,    -1,    -1,    -1,    -1,    -1,  1859,    -1,
      -1,    -1,    -1,    -1,  1865,    -1,  1867,    -1,  1869,    -1,
      -1,    -1,    -1,    -1,  1875,    -1,    -1,  1878,    -1,  1880,
      -1,    -1,  1883,  1884,    -1,    -1,  1887,    -1,    -1,    -1,
      -1,    -1,    -1,  1894,    -1,  1896,  1897,  1898,    -1,    -1,
    1901,    63,    64,    -1,    -1,    -1,  1907,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,    63,    64,  1920,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,  1933,   486,   487,   488,    -1,    -1,    -1,    -1,
    1941,  1942,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   269,
     270,   271,   272,    -1,   507,    -1,    -1,   277,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,  1970,
      -1,    -1,  1973,    -1,    -1,    -1,  1977,    -1,  1979,    -1,
      -1,    -1,    -1,    63,    64,    -1,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,    -1,
      -1,    -1,    -1,   269,   270,   271,   272,    -1,    -1,    -1,
      -1,   277,    -1,    -1,    -1,    -1,    -1,    -1,  2019,    -1,
    2021,    -1,    -1,  2024,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,  2032,    -1,    -1,  2035,    -1,    -1,    -1,  2039,    -1,
      -1,   269,   270,   271,   272,    -1,  2047,    -1,  2049,   277,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    63,    64,    -1,    -1,
    2071,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,    -1,    -1,    -1,    -1,    -1,    -1,  2089,    -1,
    2091,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   269,   270,   271,
     272,    -1,    -1,  2114,    -1,   277,    -1,    -1,    -1,    -1,
      -1,    -1,  2123,   269,   270,   271,   272,    -1,    -1,    -1,
      -1,   277,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,     3,
       4,     5,    -1,     7,     8,     9,    10,    -1,    -1,   722,
      -1,    -1,    -1,   726,    -1,    -1,    -1,    -1,    -1,    -1,
     733,    -1,    -1,    -1,    -1,    -1,    30,    31,    -1,   269,
     270,   271,   272,    -1,    -1,   748,   749,   277,    -1,    -1,
      -1,    -1,    -1,   756,    -1,    -1,    -1,    -1,   761,    -1,
      -1,    -1,    -1,   766,    -1,   768,    -1,    -1,    -1,    63,
      64,    65,    66,    67,    68,    69,    -1,   780,    -1,   782,
      -1,   784,    -1,   786,   787,   788,    -1,    81,    -1,    -1,
      84,   794,    -1,    -1,    -1,    89,   799,    -1,    -1,    -1,
      -1,    -1,    -1,    97,   807,    -1,    -1,   101,   102,    -1,
      -1,   105,   815,   107,    -1,    -1,    -1,    -1,    -1,    -1,
     114,   115,   269,   270,   271,   272,    -1,    -1,   122,    -1,
     277,    -1,   126,   127,    -1,    -1,    -1,    -1,    -1,    -1,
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
     234,   235,   236,   237,   238,   239,   240,    -1,   242,   243,
     244,   245,    -1,   247,   248,    -1,   250,   251,   252,    -1,
     254,   255,   256,   257,   258,   259,   260,    -1,    -1,    -1,
      -1,    -1,   266,   267,    -1,   269,    -1,    -1,    -1,    -1,
      -1,    -1,   276,    -1,   278,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,     3,     4,     5,    -1,     7,
       8,     9,    10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    30,    31,    -1,    -1,    -1,    -1,    -1,    -1,
    1083,    -1,    -1,    -1,    -1,    -1,    -1,    -1,  1091,    -1,
      -1,    -1,    -1,    -1,  1097,    -1,  1099,    -1,  1101,  1102,
      -1,    -1,    -1,  1106,  1107,    63,    64,    65,    66,    67,
      68,    69,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    81,    -1,    -1,    84,    -1,    -1,    -1,
      -1,    89,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    97,
      -1,    -1,    -1,   101,   102,    -1,    -1,   105,    -1,   107,
      -1,    -1,    -1,    -1,    -1,    -1,   114,   115,    -1,    -1,
      -1,    -1,    -1,    -1,   122,    -1,    -1,    -1,   126,   127,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   136,    -1,
     138,   139,    -1,    -1,    -1,    -1,   144,   145,    -1,    -1,
     148,   149,   150,   151,    -1,    -1,  1199,  1200,    -1,    -1,
     158,    -1,    -1,   161,    -1,    -1,   164,   165,   166,    -1,
      -1,    -1,   170,   171,    -1,    -1,    -1,   175,   176,   177,
      -1,  1224,   180,   181,   182,   183,   184,   185,   186,   187,
     188,   189,   190,   191,   192,   193,   194,   195,   196,   197,
     198,   199,   200,   201,   202,   203,   204,   205,   206,   207,
     208,   209,   210,   211,   212,   213,   214,   215,   216,   217,
     218,   219,   220,   221,   222,   223,   224,   225,   226,   227,
     228,   229,   230,   231,   232,   233,   234,   235,   236,   237,
     238,   239,   240,    -1,   242,   243,   244,   245,    -1,   247,
     248,    -1,   250,   251,   252,    -1,   254,   255,   256,   257,
     258,   259,   260,    -1,    -1,    -1,    -1,    -1,   266,   267,
      -1,   269,    -1,    -1,    -1,    -1,    -1,    -1,   276,    -1,
     278,     3,     4,     5,    -1,     7,     8,     9,    10,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    30,    31,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    63,    64,    65,    66,    67,    68,    69,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    81,
      -1,    -1,    84,    -1,    -1,    -1,    -1,    89,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   101,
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
     232,   233,   234,   235,   236,   237,   238,   239,   240,    -1,
     242,   243,   244,   245,    -1,   247,   248,    -1,   250,   251,
     252,    -1,   254,   255,   256,   257,   258,   259,   260,    -1,
      -1,    -1,    -1,    -1,   266,   267,    -1,   269,    -1,    -1,
      -1,    -1,  1595,    -1,   276,  1598,   278,    -1,    -1,  1602,
      -1,    -1,    -1,     3,     4,     5,    -1,     7,     8,     9,
      10,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      30,    31,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,  1665,    63,    64,    65,    66,    67,    68,    69,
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
     230,   231,   232,   233,   234,   235,   236,   237,   238,   239,
     240,    -1,   242,   243,   244,   245,    -1,   247,   248,    -1,
     250,   251,   252,    -1,   254,   255,   256,   257,   258,   259,
     260,  1864,    -1,    -1,    -1,  1868,   266,   267,    -1,   269,
      -1,    -1,    -1,    -1,    -1,    -1,   276,   277,     3,     4,
       5,    -1,     7,     8,     9,    10,    -1,    -1,    -1,    -1,
      -1,   269,   270,   271,   272,    -1,    -1,    -1,    -1,   277,
      -1,    -1,    -1,    -1,    -1,    30,    31,    -1,    -1,    -1,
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
     165,   166,    -1,    -1,    -1,   170,   171,    -1,    -1,    -1,
     175,   176,   177,    -1,    -1,   180,   181,   182,   183,   184,
     185,   186,   187,   188,   189,   190,   191,   192,   193,   194,
     195,   196,   197,   198,   199,   200,   201,   202,   203,   204,
     205,   206,   207,   208,   209,   210,   211,   212,   213,   214,
     215,   216,   217,   218,   219,   220,   221,   222,   223,   224,
     225,   226,   227,   228,   229,   230,   231,   232,   233,   234,
     235,   236,   237,   238,   239,   240,    -1,   242,   243,   244,
     245,    -1,   247,   248,    -1,   250,   251,   252,    -1,   254,
     255,   256,   257,   258,   259,   260,    -1,    -1,    -1,    -1,
      -1,   266,   267,    -1,   269,    -1,    -1,    -1,    -1,    -1,
      -1,   276,   277,     3,     4,     5,    -1,     7,     8,     9,
      10,    -1,    -1,    -1,    -1,    -1,   269,   270,   271,   272,
      -1,    -1,    -1,    -1,   277,    -1,    -1,    -1,    -1,    -1,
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
     230,   231,   232,   233,   234,   235,   236,   237,   238,   239,
     240,    -1,   242,   243,   244,   245,    -1,   247,   248,    -1,
     250,   251,   252,    -1,   254,   255,   256,   257,   258,   259,
     260,    -1,    -1,    -1,    -1,    -1,   266,   267,    -1,   269,
      -1,    -1,    -1,    -1,    -1,    -1,   276,   277,     3,     4,
       5,    -1,     7,     8,     9,    10,    -1,    -1,    -1,    -1,
      -1,   269,   270,   271,   272,    -1,    -1,    -1,    -1,   277,
      -1,    -1,    -1,    -1,    -1,    30,    31,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    63,    64,
      65,    66,    67,    68,    69,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    81,    -1,    -1,    84,
      -1,    -1,    -1,    -1,    89,    -1,    -1,    -1,    -1,    -1,
      95,    -1,    -1,    -1,    -1,    -1,   101,   102,    -1,    -1,
     105,    -1,   107,    -1,    -1,    -1,    -1,    -1,    -1,   114,
     115,    -1,    -1,    -1,    -1,    -1,    -1,   122,    -1,    -1,
      -1,   126,   127,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   136,    -1,   138,   139,    -1,    -1,   142,   143,   144,
     145,    -1,    -1,   148,   149,   150,   151,    -1,   153,   154,
     155,   156,    -1,   158,    -1,    -1,   161,    -1,    -1,   164,
     165,   166,    -1,    -1,    -1,   170,   171,    -1,    -1,    -1,
     175,   176,   177,    -1,    -1,   180,   181,   182,   183,   184,
     185,   186,   187,   188,   189,   190,   191,   192,   193,   194,
     195,   196,   197,   198,   199,   200,   201,   202,   203,   204,
     205,   206,   207,   208,   209,   210,   211,   212,   213,   214,
     215,   216,   217,   218,   219,   220,   221,   222,   223,   224,
     225,   226,   227,   228,   229,   230,   231,   232,   233,   234,
     235,   236,   237,   238,   239,   240,    -1,   242,   243,   244,
     245,    -1,   247,   248,    -1,   250,   251,   252,    -1,   254,
     255,   256,   257,   258,   259,   260,    -1,    -1,    -1,    -1,
      -1,   266,   267,    -1,   269,    -1,    -1,    -1,     3,     4,
       5,   276,     7,     8,     9,    10,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    30,    31,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    61,    -1,    63,    64,
      65,    66,    67,    68,    69,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    81,    -1,    -1,    84,
      -1,    -1,    -1,    -1,    89,    -1,    -1,    -1,    -1,    -1,
      95,    -1,    -1,    -1,    -1,    -1,   101,   102,    -1,    -1,
     105,    -1,   107,    -1,    -1,    -1,    -1,    -1,    -1,   114,
     115,    -1,    -1,    -1,    -1,    -1,    -1,   122,    -1,    -1,
      -1,   126,   127,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   136,    -1,   138,   139,    -1,    -1,   142,   143,   144,
     145,    -1,    -1,   148,   149,   150,   151,   152,    -1,    -1,
      -1,   156,    -1,   158,    -1,    -1,   161,    -1,    -1,   164,
     165,   166,    -1,    -1,    -1,   170,   171,    -1,    -1,    -1,
     175,   176,   177,    -1,    -1,   180,   181,   182,   183,   184,
     185,   186,   187,   188,   189,   190,   191,   192,   193,   194,
     195,   196,   197,   198,   199,   200,   201,   202,   203,   204,
     205,   206,   207,   208,   209,   210,   211,   212,   213,   214,
     215,   216,   217,   218,   219,   220,   221,   222,   223,   224,
     225,   226,   227,   228,   229,   230,   231,   232,   233,   234,
     235,   236,   237,   238,   239,   240,    -1,   242,   243,   244,
     245,    -1,   247,   248,    -1,   250,   251,   252,    -1,   254,
     255,   256,   257,   258,   259,   260,    -1,    -1,    -1,    -1,
      -1,   266,   267,    -1,   269,    -1,    -1,    -1,     3,     4,
       5,   276,     7,     8,     9,    10,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    30,    31,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    63,    64,
      65,    66,    67,    68,    69,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    81,    -1,    -1,    84,
      -1,    -1,    -1,    -1,    89,    -1,    -1,    -1,    -1,    -1,
      95,    -1,    -1,    -1,    -1,    -1,   101,   102,    -1,    -1,
     105,    -1,   107,    -1,    -1,    -1,    -1,    -1,    -1,   114,
     115,    -1,    -1,    -1,    -1,    -1,    -1,   122,    -1,    -1,
      -1,   126,   127,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   136,    -1,   138,   139,    -1,    -1,   142,   143,   144,
     145,    -1,    -1,   148,   149,   150,   151,    -1,   153,    -1,
      -1,   156,    -1,   158,    -1,    -1,   161,    -1,    -1,   164,
     165,   166,    -1,    -1,    -1,   170,   171,    -1,    -1,    -1,
     175,   176,   177,    -1,    -1,   180,   181,   182,   183,   184,
     185,   186,   187,   188,   189,   190,   191,   192,   193,   194,
     195,   196,   197,   198,   199,   200,   201,   202,   203,   204,
     205,   206,   207,   208,   209,   210,   211,   212,   213,   214,
     215,   216,   217,   218,   219,   220,   221,   222,   223,   224,
     225,   226,   227,   228,   229,   230,   231,   232,   233,   234,
     235,   236,   237,   238,   239,   240,    -1,   242,   243,   244,
     245,    -1,   247,   248,    -1,   250,   251,   252,    -1,   254,
     255,   256,   257,   258,   259,   260,    -1,    -1,    -1,    -1,
      -1,   266,   267,    -1,   269,    -1,    -1,    -1,     3,     4,
       5,   276,     7,     8,     9,    10,    -1,    -1,    -1,    -1,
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
     165,   166,    -1,    -1,    -1,   170,   171,    -1,    -1,    -1,
     175,   176,   177,    -1,    -1,   180,   181,   182,   183,   184,
     185,   186,   187,   188,   189,   190,   191,   192,   193,   194,
     195,   196,   197,   198,   199,   200,   201,   202,   203,   204,
     205,   206,   207,   208,   209,   210,   211,   212,   213,   214,
     215,   216,   217,   218,   219,   220,   221,   222,   223,   224,
     225,   226,   227,   228,   229,   230,   231,   232,   233,   234,
     235,   236,   237,   238,   239,   240,    -1,   242,   243,   244,
     245,    -1,   247,   248,    -1,   250,   251,   252,    -1,   254,
     255,   256,   257,   258,   259,   260,    -1,    -1,    -1,    -1,
      -1,   266,   267,    -1,   269,    -1,    -1,    -1,     3,     4,
       5,   276,     7,     8,     9,    10,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    30,    31,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    63,    64,
      65,    66,    67,    68,    69,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    81,    -1,    -1,    84,
      -1,    -1,    -1,    -1,    89,    -1,    -1,    -1,    -1,    -1,
      95,    -1,    -1,    -1,    -1,    -1,   101,   102,    -1,    -1,
     105,    -1,   107,    -1,    -1,    -1,    -1,    -1,    -1,   114,
     115,    -1,    -1,    -1,    -1,    -1,    -1,   122,    -1,    -1,
      -1,   126,   127,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   136,    -1,   138,   139,    -1,    -1,   142,   143,   144,
     145,    -1,    -1,   148,   149,   150,   151,    -1,    -1,    -1,
      -1,   156,    -1,   158,    -1,    -1,   161,    -1,    -1,   164,
     165,   166,    -1,    -1,    -1,   170,   171,    -1,    -1,    -1,
     175,   176,   177,    -1,    -1,   180,   181,   182,   183,   184,
     185,   186,   187,   188,   189,   190,   191,   192,   193,   194,
     195,   196,   197,   198,   199,   200,   201,   202,   203,   204,
     205,   206,   207,   208,   209,   210,   211,   212,   213,   214,
     215,   216,   217,   218,   219,   220,   221,   222,   223,   224,
     225,   226,   227,   228,   229,   230,   231,   232,   233,   234,
     235,   236,   237,   238,   239,   240,    -1,   242,   243,   244,
     245,    -1,   247,   248,    -1,   250,   251,   252,    -1,   254,
     255,   256,   257,   258,   259,   260,    -1,    -1,    -1,    -1,
      -1,   266,   267,    -1,   269,    -1,    -1,    -1,     3,     4,
       5,   276,     7,     8,     9,    10,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    30,    31,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    63,    64,
      65,    66,    67,    68,    69,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    81,    -1,    -1,    84,
      -1,    -1,    -1,    -1,    89,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   101,   102,    -1,    -1,
     105,    -1,   107,    -1,    -1,    -1,    -1,    -1,    -1,   114,
     115,    -1,    -1,    -1,    -1,    -1,    -1,   122,    -1,    -1,
      -1,   126,   127,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   136,    -1,   138,   139,    -1,    -1,    -1,   143,   144,
     145,   146,   147,   148,   149,   150,   151,    -1,    -1,    -1,
      -1,    -1,    -1,   158,    -1,    -1,   161,    -1,    -1,   164,
     165,   166,    -1,    -1,    -1,   170,   171,    -1,    -1,    -1,
     175,   176,   177,    -1,    -1,   180,   181,   182,   183,   184,
     185,   186,   187,   188,   189,   190,   191,   192,   193,   194,
     195,   196,   197,   198,   199,   200,   201,   202,   203,   204,
     205,   206,   207,   208,   209,   210,   211,   212,   213,   214,
     215,   216,   217,   218,   219,   220,   221,   222,   223,   224,
     225,   226,   227,   228,   229,   230,   231,   232,   233,   234,
     235,   236,   237,   238,   239,   240,    -1,   242,   243,   244,
     245,    -1,   247,   248,    -1,   250,   251,   252,    -1,   254,
     255,   256,   257,   258,   259,   260,    -1,    -1,    -1,    -1,
      -1,   266,   267,    -1,   269,    -1,    -1,    -1,     3,     4,
       5,   276,     7,     8,     9,    10,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    22,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    30,    31,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    61,    -1,    63,    64,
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
     235,   236,   237,   238,   239,   240,    -1,   242,   243,   244,
     245,    -1,   247,   248,    -1,   250,   251,   252,    -1,   254,
     255,   256,   257,   258,   259,   260,    -1,    -1,    -1,    -1,
      -1,   266,   267,    -1,   269,    -1,    -1,    -1,     3,     4,
       5,   276,     7,     8,     9,    10,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   269,   270,   271,   272,
      -1,    -1,    -1,    -1,   277,    30,    31,    -1,    -1,    -1,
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
      -1,   136,    -1,   138,   139,    -1,    -1,   142,   143,   144,
     145,    -1,    -1,   148,   149,   150,   151,    -1,    -1,    -1,
      -1,    -1,    -1,   158,    -1,    -1,   161,    -1,    -1,   164,
     165,   166,    -1,    -1,    -1,   170,   171,    -1,    -1,    -1,
     175,   176,   177,    -1,    -1,   180,   181,   182,   183,   184,
     185,   186,   187,   188,   189,   190,   191,   192,   193,   194,
     195,   196,   197,   198,   199,   200,   201,   202,   203,   204,
     205,   206,   207,   208,   209,   210,   211,   212,   213,   214,
     215,   216,   217,   218,   219,   220,   221,   222,   223,   224,
     225,   226,   227,   228,   229,   230,   231,   232,   233,   234,
     235,   236,   237,   238,   239,   240,    -1,   242,   243,   244,
     245,    -1,   247,   248,    -1,   250,   251,   252,    -1,   254,
     255,   256,   257,   258,   259,   260,    -1,    -1,    -1,    -1,
      -1,   266,   267,    -1,   269,    -1,    -1,    -1,     3,     4,
       5,   276,     7,     8,     9,    10,    -1,    12,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   269,   270,   271,   272,
      -1,    -1,    -1,    -1,   277,    30,    31,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    53,    -1,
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
     165,   166,    -1,    -1,    -1,   170,   171,    -1,    -1,    -1,
     175,   176,   177,    -1,    -1,   180,   181,   182,   183,   184,
     185,   186,   187,   188,   189,   190,   191,   192,   193,   194,
     195,   196,   197,   198,   199,   200,   201,   202,   203,   204,
     205,   206,   207,   208,   209,   210,   211,   212,   213,   214,
     215,   216,   217,   218,   219,   220,   221,   222,   223,   224,
     225,   226,   227,   228,   229,   230,   231,   232,   233,   234,
     235,   236,   237,   238,   239,   240,    -1,   242,   243,   244,
     245,    -1,   247,   248,    -1,   250,   251,   252,    -1,   254,
     255,   256,   257,   258,   259,   260,    -1,    -1,    -1,    -1,
      -1,   266,   267,    -1,   269,    -1,    -1,    -1,     3,     4,
       5,   276,     7,     8,     9,    10,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   269,   270,   271,   272,
      -1,    -1,    -1,    -1,   277,    30,    31,    -1,    -1,    -1,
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
     235,   236,   237,   238,   239,   240,    -1,   242,   243,   244,
     245,    -1,   247,   248,    -1,   250,   251,   252,    -1,   254,
     255,   256,   257,   258,   259,   260,    -1,    -1,    -1,    -1,
      -1,   266,   267,    -1,   269,    -1,    -1,    -1,     3,     4,
       5,   276,     7,     8,     9,    10,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    30,    31,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    63,    64,
      65,    66,    67,    68,    69,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    81,    -1,    -1,    84,
      63,    64,    -1,    -1,    89,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,   101,   102,    -1,    -1,
     105,    -1,   107,    -1,    -1,    -1,    -1,   112,    -1,   114,
     115,    -1,    -1,    -1,    -1,    -1,    -1,   122,    -1,    -1,
      -1,   126,   127,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   136,    -1,   138,   139,    -1,    -1,    -1,   143,   144,
     145,    -1,    -1,   148,   149,   150,   151,    -1,    -1,    -1,
      -1,    -1,    -1,   158,    -1,    -1,   161,    -1,    -1,   164,
     165,   166,    -1,    -1,    -1,   170,   171,    -1,    -1,    -1,
     175,   176,   177,    -1,    -1,   180,   181,   182,   183,   184,
     185,   186,   187,   188,   189,   190,   191,   192,   193,   194,
     195,   196,   197,   198,   199,   200,   201,   202,   203,   204,
     205,   206,   207,   208,   209,   210,   211,   212,   213,   214,
     215,   216,   217,   218,   219,   220,   221,   222,   223,   224,
     225,   226,   227,   228,   229,   230,   231,   232,   233,   234,
     235,   236,   237,   238,   239,   240,    -1,   242,   243,   244,
     245,    -1,   247,   248,    -1,   250,   251,   252,    -1,   254,
     255,   256,   257,   258,   259,   260,    -1,    -1,    -1,    -1,
      -1,   266,   267,    -1,   269,    -1,    -1,    -1,     3,     4,
       5,   276,     7,     8,     9,    10,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   269,   270,   271,   272,
      -1,    -1,    -1,    -1,   277,    30,    31,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    63,    64,
      65,    66,    67,    68,    69,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    81,    -1,    -1,    84,
      63,    64,    -1,    -1,    89,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,   101,   102,    -1,    -1,
     105,    -1,   107,    -1,    -1,    -1,    -1,   112,   113,   114,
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
     235,   236,   237,   238,   239,   240,    -1,   242,   243,   244,
     245,    -1,   247,   248,    -1,   250,   251,   252,    -1,   254,
     255,   256,   257,   258,   259,   260,    -1,    -1,    -1,    -1,
      -1,   266,   267,    -1,   269,    -1,    -1,    -1,     3,     4,
       5,   276,     7,     8,     9,    10,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   269,   270,   271,   272,
      -1,    -1,    -1,    -1,   277,    30,    31,    -1,    -1,    34,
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
     165,   166,    -1,    -1,    -1,   170,   171,    -1,    -1,    -1,
     175,   176,   177,    -1,    -1,   180,   181,   182,   183,   184,
     185,   186,   187,   188,   189,   190,   191,   192,   193,   194,
     195,   196,   197,   198,   199,   200,   201,   202,   203,   204,
     205,   206,   207,   208,   209,   210,   211,   212,   213,   214,
     215,   216,   217,   218,   219,   220,   221,   222,   223,   224,
     225,   226,   227,   228,   229,   230,   231,   232,   233,   234,
     235,   236,   237,   238,   239,   240,    -1,   242,   243,   244,
     245,    -1,   247,   248,    -1,   250,   251,   252,    -1,   254,
     255,   256,   257,   258,   259,   260,    -1,    -1,    -1,    -1,
      -1,   266,   267,    -1,   269,    -1,    -1,    -1,     3,     4,
       5,   276,     7,     8,     9,    10,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   269,   270,   271,   272,
      -1,    -1,    -1,    -1,   277,    30,    31,    -1,    -1,    -1,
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
     235,   236,   237,   238,   239,   240,    -1,   242,   243,   244,
     245,    -1,   247,   248,    -1,   250,   251,   252,    -1,   254,
     255,   256,   257,   258,   259,   260,    -1,    -1,    -1,    -1,
      -1,   266,   267,    -1,   269,    -1,    -1,    -1,     3,     4,
       5,   276,     7,     8,     9,    10,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   269,   270,   271,   272,
      -1,    -1,    -1,    -1,   277,    30,    31,    -1,    -1,    -1,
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
     235,   236,   237,   238,   239,   240,    -1,   242,   243,   244,
     245,    -1,   247,   248,    -1,   250,   251,   252,    -1,   254,
     255,   256,   257,   258,   259,   260,    -1,    -1,    -1,    -1,
      -1,   266,   267,    -1,   269,    -1,    -1,    -1,     3,     4,
       5,   276,     7,     8,     9,    10,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   269,   270,   271,   272,
      -1,    -1,    -1,    -1,   277,    30,    31,    -1,    -1,    -1,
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
     235,   236,   237,   238,   239,   240,    -1,   242,   243,   244,
     245,    -1,   247,   248,    -1,   250,   251,   252,    -1,   254,
     255,   256,   257,   258,   259,   260,    -1,    -1,    -1,    -1,
      -1,   266,   267,    -1,   269,    -1,    -1,    -1,     3,     4,
       5,   276,     7,     8,     9,    10,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   269,   270,   271,   272,
      -1,    -1,    -1,    -1,   277,    30,    31,    -1,    -1,    -1,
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
     235,   236,   237,   238,   239,   240,    -1,   242,   243,   244,
     245,    -1,   247,   248,    -1,   250,   251,   252,    -1,   254,
     255,   256,   257,   258,   259,   260,    -1,    -1,    -1,    -1,
      -1,   266,   267,    -1,   269,    -1,    -1,    -1,     3,     4,
       5,   276,     7,     8,     9,    10,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   269,   270,   271,   272,
      -1,    -1,    -1,    -1,   277,    30,    31,    -1,    -1,    -1,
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
     235,   236,   237,   238,   239,   240,    -1,   242,   243,   244,
     245,    -1,   247,   248,    -1,   250,   251,   252,    -1,   254,
     255,   256,   257,   258,   259,   260,    -1,    -1,    -1,    -1,
      -1,   266,   267,    -1,   269,    -1,    -1,    -1,     3,     4,
       5,   276,     7,     8,     9,    10,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   269,   270,   271,   272,
      -1,    -1,    -1,    -1,   277,    30,    31,    -1,    -1,    -1,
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
     235,   236,   237,   238,   239,   240,    -1,   242,   243,   244,
     245,    -1,   247,   248,    -1,   250,   251,   252,    -1,   254,
     255,   256,   257,   258,   259,   260,    -1,    -1,    -1,    -1,
      -1,   266,   267,    -1,   269,    -1,    -1,    -1,     3,     4,
       5,   276,     7,     8,     9,    10,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   269,   270,   271,   272,
      -1,    -1,    -1,    -1,   277,    30,    31,    -1,    -1,    -1,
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
     235,   236,   237,   238,   239,   240,    -1,   242,   243,   244,
     245,    -1,   247,   248,    -1,   250,   251,   252,    -1,   254,
     255,   256,   257,   258,   259,   260,    -1,    -1,    -1,    -1,
      -1,   266,   267,    -1,   269,    -1,    -1,    -1,     3,     4,
       5,   276,     7,     8,     9,    10,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   269,   270,   271,   272,
      -1,    -1,    -1,    -1,   277,    30,    31,    -1,    -1,    -1,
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
     235,   236,   237,   238,   239,   240,    -1,   242,   243,   244,
     245,    -1,   247,   248,    -1,   250,   251,   252,    -1,   254,
     255,   256,   257,   258,   259,   260,    -1,    -1,    -1,    -1,
      -1,   266,   267,    -1,   269,    -1,    -1,    -1,     3,     4,
       5,   276,     7,     8,     9,    10,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   269,   270,   271,   272,
      -1,    -1,    -1,    -1,   277,    30,    31,    -1,    -1,    -1,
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
     235,   236,   237,   238,   239,   240,    -1,   242,   243,   244,
     245,    -1,   247,   248,    -1,   250,   251,   252,    -1,   254,
     255,   256,   257,   258,   259,   260,    -1,    -1,    -1,    -1,
      -1,   266,   267,    -1,   269,    -1,    -1,    -1,     3,     4,
       5,   276,     7,     8,     9,    10,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   269,   270,   271,   272,
      -1,    -1,    -1,    -1,   277,    30,    31,    -1,    -1,    -1,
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
     235,   236,   237,   238,   239,   240,    -1,   242,   243,   244,
     245,    -1,   247,   248,    -1,   250,   251,   252,    -1,   254,
     255,   256,   257,   258,   259,   260,    -1,    -1,    -1,    -1,
      -1,   266,   267,    -1,   269,    -1,    -1,    -1,     3,     4,
       5,   276,     7,     8,     9,    10,    -1,    12,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   269,   270,   271,   272,
      -1,    -1,    -1,    -1,   277,    30,    31,    -1,    -1,    -1,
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
     165,   166,    -1,    -1,    -1,   170,   171,    -1,    -1,    -1,
     175,   176,   177,    -1,    -1,   180,   181,   182,   183,   184,
     185,   186,   187,   188,   189,   190,   191,   192,   193,   194,
     195,   196,   197,   198,   199,   200,   201,   202,   203,   204,
     205,   206,   207,   208,   209,   210,   211,   212,   213,   214,
     215,   216,   217,   218,   219,   220,   221,   222,   223,   224,
     225,   226,   227,   228,   229,   230,   231,   232,   233,   234,
     235,   236,   237,   238,   239,   240,    -1,   242,   243,   244,
     245,    -1,   247,   248,    -1,   250,   251,   252,    -1,   254,
     255,   256,   257,   258,   259,   260,    -1,    -1,    -1,    -1,
      -1,   266,   267,    -1,   269,    -1,    -1,    -1,     3,     4,
       5,   276,     7,     8,     9,    10,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   269,   270,   271,   272,
      -1,    -1,    -1,    -1,   277,    30,    31,    -1,    -1,    -1,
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
     165,   166,    -1,    -1,    -1,   170,   171,    -1,    -1,    -1,
     175,   176,   177,    -1,    -1,   180,   181,   182,   183,   184,
     185,   186,   187,   188,   189,   190,   191,   192,   193,   194,
     195,   196,   197,   198,   199,   200,   201,   202,   203,   204,
     205,   206,   207,   208,   209,   210,   211,   212,   213,   214,
     215,   216,   217,   218,   219,   220,   221,   222,   223,   224,
     225,   226,   227,   228,   229,   230,   231,   232,   233,   234,
     235,   236,   237,   238,   239,   240,    -1,   242,   243,   244,
     245,    -1,   247,   248,    -1,   250,   251,   252,    -1,   254,
     255,   256,   257,   258,   259,   260,    -1,    -1,     5,    -1,
      -1,   266,   267,    10,   269,    -1,    -1,    -1,    -1,    -1,
      -1,   276,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    31,    -1,   269,   270,   271,   272,
      -1,    -1,    -1,    -1,   277,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    63,    64,    -1,
      -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,    75,
      76,    77,    -1,    -1,    -1,    -1,    -1,    -1,    63,    64,
      -1,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,    -1,    -1,    -1,    -1,   105,    -1,
     107,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    63,    64,    -1,   126,
     127,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,    -1,    -1,    -1,     5,    -1,   144,   145,    -1,
      10,   148,   149,   150,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   158,    -1,    -1,   161,    -1,    -1,   164,   165,   166,
      -1,    31,    -1,   170,   171,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   202,   203,   204,    -1,    -1,
      -1,   208,   209,   210,    -1,   212,    -1,   214,   215,   216,
      -1,    -1,    -1,    -1,   221,   222,    -1,    -1,   225,   226,
      -1,   228,   229,   230,   231,   232,   233,    -1,    -1,   236,
      -1,   238,    -1,   240,    -1,   105,   243,   107,   245,    -1,
      -1,   248,    -1,    -1,   251,   252,    -1,   254,   255,    -1,
     257,    -1,   259,    -1,    -1,    -1,   126,   127,    -1,    -1,
     267,    -1,    -1,   269,   270,   271,   272,    -1,    -1,   276,
     277,   277,    -1,    -1,   144,   145,    -1,     5,   148,   149,
     150,    -1,    10,    -1,   269,   270,   271,   272,   158,    -1,
      -1,   161,   277,    -1,   164,   165,   166,    -1,    -1,    -1,
     170,   171,    -1,    31,    -1,    -1,    -1,   269,   270,   271,
     272,    -1,    -1,    -1,    -1,   277,    -1,    -1,    -1,    -1,
      -1,    -1,   269,   270,   271,   272,    -1,    -1,    -1,    -1,
     277,    -1,   202,   203,   204,    -1,    -1,    -1,   208,   209,
     210,    -1,   212,    -1,   214,   215,   216,    -1,    -1,    -1,
      -1,   221,   222,    -1,    -1,   225,   226,    -1,   228,   229,
     230,   231,   232,   233,    -1,    -1,   236,    -1,   238,    -1,
     240,    -1,    -1,   243,    -1,   245,    -1,   105,   248,   107,
      -1,   251,   252,   111,   254,   255,    -1,   257,    -1,   259,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   267,   126,   127,
      -1,    63,    64,    -1,    -1,    -1,   276,   277,    70,    71,
      72,    73,    74,    75,    76,    77,   144,   145,    -1,     5,
     148,   149,   150,    -1,    10,    -1,    -1,    -1,    -1,    -1,
     158,    -1,    -1,   161,    -1,    -1,   164,   165,   166,    -1,
      -1,    -1,   170,   171,    -1,    31,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   202,   203,   204,    -1,    -1,    -1,
     208,   209,   210,    -1,   212,    -1,   214,   215,   216,    -1,
      -1,    -1,    -1,   221,   222,    -1,    -1,   225,   226,    -1,
     228,   229,   230,   231,   232,   233,    -1,    -1,   236,    -1,
     238,    -1,   240,    -1,    -1,   243,    -1,   245,    -1,   105,
     248,   107,    -1,   251,   252,   111,   254,   255,    -1,   257,
      -1,   259,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   267,
     126,   127,    63,    64,    -1,    -1,    -1,    -1,   276,    70,
      71,    72,    73,    74,    75,    76,    77,    -1,   144,   145,
      -1,     5,   148,   149,   150,    -1,    10,    -1,    -1,    -1,
      -1,    -1,   158,    -1,    -1,   161,    -1,    -1,   164,   165,
     166,    -1,    -1,    -1,   170,   171,    -1,    31,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   269,   270,   271,
     272,    -1,    -1,    -1,    -1,   277,   202,   203,   204,    -1,
      -1,    -1,   208,   209,   210,    -1,   212,    -1,   214,   215,
     216,    -1,    -1,    -1,    -1,   221,   222,    -1,    -1,   225,
     226,    -1,   228,   229,   230,   231,   232,   233,    -1,    -1,
     236,    -1,   238,    -1,   240,    -1,    -1,   243,    -1,   245,
      -1,   105,   248,   107,    -1,   251,   252,   111,   254,   255,
      -1,   257,    -1,   259,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   267,   126,   127,    63,    64,    -1,    -1,    -1,    -1,
     276,    70,    71,    72,    73,    74,    75,    76,    77,    -1,
     144,   145,    -1,     5,   148,   149,   150,    -1,    10,    -1,
      -1,    -1,    -1,    -1,   158,    -1,    -1,   161,    -1,    -1,
     164,   165,   166,    -1,    -1,    -1,   170,   171,    -1,    31,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   269,   270,
     271,   272,    -1,    -1,    -1,    -1,   277,    -1,   202,   203,
     204,    -1,    -1,    -1,   208,   209,   210,    -1,   212,    -1,
     214,   215,   216,    -1,    -1,    -1,    -1,   221,   222,    -1,
      -1,   225,   226,    -1,   228,   229,   230,   231,   232,   233,
      -1,    -1,   236,    -1,   238,    -1,   240,    -1,    -1,   243,
      -1,   245,    -1,   105,   248,   107,    -1,   251,   252,   111,
     254,   255,    -1,   257,    -1,   259,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   267,   126,   127,    -1,    -1,    -1,    -1,
      -1,    -1,   276,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
       5,    -1,   144,   145,    -1,    10,   148,   149,   150,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   158,    -1,    -1,   161,
      -1,    -1,   164,   165,   166,    -1,    31,    -1,   170,   171,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     269,   270,   271,   272,    -1,    -1,    -1,    -1,   277,    -1,
     202,   203,   204,    -1,    -1,    -1,   208,   209,   210,    -1,
     212,    -1,   214,   215,   216,    -1,    -1,    -1,    -1,   221,
     222,    -1,    -1,   225,   226,    -1,   228,   229,   230,   231,
     232,   233,    -1,    -1,   236,    -1,   238,    -1,   240,    -1,
     105,   243,   107,   245,    -1,    -1,   248,    -1,    -1,   251,
     252,    -1,   254,   255,    -1,   257,    -1,   259,    -1,    63,
      64,   126,   127,    -1,    -1,   267,    70,    71,    72,    73,
      74,    75,    76,    77,   276,    -1,    -1,     5,    -1,   144,
     145,    -1,    10,   148,   149,   150,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   158,    -1,    -1,   161,    -1,    -1,   164,
     165,   166,    -1,    31,    -1,   170,   171,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   179,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   202,   203,   204,
      -1,    -1,    -1,   208,   209,   210,    -1,   212,    -1,   214,
     215,   216,    -1,    -1,    -1,    -1,   221,   222,    -1,    -1,
     225,   226,    -1,   228,   229,   230,   231,   232,   233,    -1,
      -1,   236,    -1,   238,    -1,   240,    -1,   105,   243,   107,
     245,    -1,    -1,   248,    -1,    -1,   251,   252,    -1,   254,
     255,    -1,   257,    -1,   259,    -1,    63,    64,   126,   127,
      -1,    -1,   267,    70,    71,    72,    73,    74,    75,    76,
      77,   276,    -1,    -1,     5,    -1,   144,   145,    -1,    10,
     148,   149,   150,    -1,   152,    -1,    -1,    -1,    -1,    -1,
     158,    -1,    -1,   161,    -1,    -1,   164,   165,   166,    -1,
      31,    -1,   170,   171,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   269,   270,   271,   272,    -1,
      -1,    -1,    -1,   277,   202,   203,   204,    -1,    -1,    -1,
     208,   209,   210,    -1,   212,    -1,   214,   215,   216,    -1,
      -1,    -1,    -1,   221,   222,    -1,    -1,   225,   226,    -1,
     228,   229,   230,   231,   232,   233,    -1,    -1,   236,    -1,
     238,    -1,   240,    -1,   105,   243,   107,   245,    -1,    -1,
     248,    -1,    -1,   251,   252,    -1,   254,   255,    -1,   257,
      -1,   259,    -1,    63,    64,   126,   127,    -1,    -1,   267,
      70,    71,    72,    73,    74,    75,    76,    77,   276,    -1,
      -1,     5,    -1,   144,   145,    -1,    10,   148,   149,   150,
      -1,   152,    -1,    -1,    -1,    -1,    -1,   158,    -1,    -1,
     161,    -1,    -1,   164,   165,   166,    -1,    31,    -1,   170,
     171,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   269,   270,   271,   272,    -1,    -1,    -1,    -1,
     277,   202,   203,   204,    -1,    -1,    -1,   208,   209,   210,
      -1,   212,    -1,   214,   215,   216,    -1,    -1,    -1,    -1,
     221,   222,    -1,    -1,   225,   226,    -1,   228,   229,   230,
     231,   232,   233,    97,    -1,   236,    -1,   238,    -1,   240,
      -1,   105,   243,   107,   245,    -1,    -1,   248,    -1,    -1,
     251,   252,    -1,   254,   255,    -1,   257,    -1,   259,    -1,
      63,    64,   126,   127,    -1,    -1,   267,    70,    71,    72,
      73,    74,    75,    76,    77,   276,    -1,    -1,     5,    -1,
     144,   145,    -1,    10,   148,   149,   150,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   158,    -1,    -1,   161,    -1,    -1,
     164,   165,   166,    -1,    31,    -1,   170,   171,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   269,
     270,   271,   272,    -1,    -1,    -1,    -1,   277,   202,   203,
     204,    -1,    -1,    -1,   208,   209,   210,    -1,   212,    -1,
     214,   215,   216,    -1,    -1,    -1,    -1,   221,   222,    -1,
      -1,   225,   226,    -1,   228,   229,   230,   231,   232,   233,
      97,    -1,   236,    -1,   238,    -1,   240,    -1,   105,   243,
     107,   245,    -1,    -1,   248,    -1,    -1,   251,   252,    -1,
     254,   255,    -1,   257,    -1,   259,    -1,    63,    64,   126,
     127,    -1,    -1,   267,    70,    71,    72,    73,    74,    75,
      76,    77,   276,    -1,    -1,     5,    -1,   144,   145,    -1,
      10,   148,   149,   150,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   158,    -1,    -1,   161,    -1,    -1,   164,   165,   166,
      -1,    31,    -1,   170,   171,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   269,   270,   271,   272,
      -1,    -1,    -1,    -1,   277,   202,   203,   204,    -1,    -1,
      -1,   208,   209,   210,    -1,   212,    -1,   214,   215,   216,
      -1,    -1,    -1,    -1,   221,   222,    -1,    -1,   225,   226,
      -1,   228,   229,   230,   231,   232,   233,    -1,    -1,   236,
      -1,   238,    -1,   240,    -1,   105,   243,   107,   245,    -1,
      -1,   248,    -1,    -1,   251,   252,    -1,   254,   255,    -1,
     257,    -1,   259,    -1,    63,    64,   126,   127,    -1,    -1,
     267,    70,    71,    72,    73,    74,    75,    76,    77,   276,
      -1,    -1,     5,    -1,   144,   145,    -1,    10,   148,   149,
     150,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   158,    -1,
      -1,   161,    -1,    -1,   164,   165,   166,    -1,    31,    -1,
     170,   171,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,   269,   270,   271,   272,    -1,    -1,    -1,
      -1,   277,   202,   203,   204,    -1,    -1,    -1,   208,   209,
     210,    -1,   212,    -1,   214,   215,   216,    -1,    -1,    -1,
      -1,   221,   222,    -1,    -1,   225,   226,    -1,   228,   229,
     230,   231,   232,   233,    -1,    -1,   236,    -1,   238,    -1,
     240,    -1,   105,   243,   107,   245,    -1,    -1,   248,    -1,
      -1,   251,   252,    -1,   254,   255,    -1,   257,    -1,   259,
      -1,    -1,    -1,   126,   127,    -1,    -1,   267,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   276,    -1,    -1,    -1,
      -1,   144,   145,    -1,    -1,   148,   149,   150,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,   158,    -1,    -1,   161,    -1,
      -1,   164,   165,   166,    -1,    63,    64,   170,   171,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
     269,   270,   271,   272,    -1,    -1,    -1,    -1,   277,   202,
     203,   204,    -1,    -1,    -1,   208,   209,   210,    -1,   212,
      -1,   214,   215,   216,    -1,    -1,    -1,    -1,   221,   222,
      -1,    -1,   225,   226,    -1,   228,   229,   230,   231,   232,
     233,    -1,    -1,   236,    -1,   238,    -1,   240,    -1,    -1,
     243,    -1,   245,    -1,    -1,   248,    -1,    -1,   251,   252,
      -1,   254,   255,    -1,   257,    -1,   259,    -1,    -1,     4,
       5,     6,    -1,    -1,   267,    -1,    11,    -1,    -1,    -1,
      15,    -1,    17,   276,    19,    20,    21,    22,    23,    24,
      -1,    26,    27,    28,    29,    30,    31,    32,    33,    -1,
      35,    36,    37,    -1,    -1,    -1,    -1,    42,    -1,    -1,
      45,    -1,    -1,    -1,    -1,    -1,    -1,    52,    53,    54,
      55,    56,    57,    -1,    -1,    -1,    61,    62,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    78,    79,    80,    81,    82,    83,    -1,
      -1,    -1,    -1,    -1,    89,    90,    91,    92,    93,    94,
      95,    96,    -1,    98,    99,   100,    -1,    -1,   103,   104,
      -1,   106,    -1,   108,   109,    -1,    -1,    -1,    -1,   114,
     115,   269,   270,   271,   272,    -1,   121,   275,   123,   124,
     125,   126,   127,   128,   129,   130,   131,   132,   133,   134,
     135,   136,   137,   138,   139,   140,   141,    -1,    -1,   144,
     145,    -1,    -1,   148,   149,   150,   151,    -1,    -1,    -1,
      -1,    -1,    -1,   158,   159,   160,   161,    -1,    -1,    -1,
      -1,   166,   167,    -1,   169,    -1,    -1,   172,   173,   174,
     175,   176,   177,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   202,   203,   204,
      -1,    -1,    -1,    -1,   209,    -1,    63,    64,    -1,    -1,
      -1,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   237,    -1,    -1,    -1,   241,    -1,     4,     5,
       6,   246,    -1,    -1,   249,    11,    -1,    -1,   253,    15,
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
     176,   177,   269,   270,   271,   272,    -1,    -1,   275,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   202,   203,   204,    -1,
      -1,    -1,    -1,   209,    -1,    63,    64,    -1,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   237,    -1,    -1,    -1,   241,    -1,     4,     5,     6,
     246,    -1,    -1,   249,    11,    -1,    -1,   253,    15,    -1,
      17,    -1,    19,    20,    21,    22,    23,    24,    -1,    26,
      27,    28,    29,    30,    31,    32,    33,    -1,    35,    36,
      37,    38,    -1,    -1,    -1,    42,    43,    -1,    45,    -1,
      -1,    -1,    -1,    -1,    -1,    52,    53,    54,    55,    56,
      57,    63,    64,    -1,    61,    62,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,
      -1,    78,    79,    80,    81,    82,    83,    -1,    -1,    -1,
      -1,    -1,    89,    90,    91,    -1,    -1,    94,    95,    96,
      -1,    98,    99,   100,    -1,    -1,   103,    -1,    -1,   106,
      -1,   108,   109,    -1,    -1,    -1,    -1,   114,   115,    -1,
      -1,    -1,    -1,    -1,   121,    -1,   123,   124,   125,   126,
     127,   128,   129,   130,   131,   132,   133,   134,   135,   136,
     137,   138,   139,   140,   141,    -1,    -1,   144,   145,    -1,
      -1,   148,   149,   150,   151,    -1,    -1,    -1,    -1,    -1,
      -1,   158,   159,   160,   161,    -1,    -1,    -1,    -1,   166,
     167,    -1,   169,    -1,    -1,   172,   173,   174,   175,   176,
     177,   269,   270,   271,   272,    63,    64,   275,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,    -1,    -1,    -1,   202,   203,   204,    63,    64,
      -1,    -1,   209,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    63,    64,    -1,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,    -1,
     237,    -1,    -1,    -1,   241,    -1,    -1,    -1,    -1,   246,
      63,    64,   249,    -1,    -1,    -1,   253,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,   269,   270,   271,
     272,    63,    64,   275,    -1,    -1,    -1,    -1,    70,    71,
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
      77,   269,   270,   271,   272,    63,    64,   275,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,    -1,    -1,   269,   270,   271,   272,    -1,    -1,
     275,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   269,
     270,   271,   272,    63,    64,   275,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   269,   270,   271,   272,
      63,    64,   275,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,   269,   270,   271,
     272,    -1,    -1,   275,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   269,   270,   271,   272,    -1,    -1,   275,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   269,   270,   271,
     272,    -1,    -1,   275,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   269,   270,   271,   272,    -1,    -1,   275,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   269,   270,   271,
     272,    -1,    -1,   275,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   269,   270,   271,   272,    -1,    -1,   275,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   269,   270,   271,
     272,    -1,    -1,   275,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   269,   270,   271,   272,    63,    64,   275,    -1,
      -1,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,   269,   270,   271,   272,    63,    64,   275,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,   269,
     270,   271,   272,    63,    64,   275,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   269,   270,   271,   272,
      63,    64,   275,    -1,    -1,    -1,    -1,    70,    71,    72,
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
      -1,    -1,   269,   270,   271,   272,    63,    64,   275,    -1,
      -1,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,   269,   270,   271,   272,    -1,    -1,   275,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   269,   270,   271,   272,
      63,    64,   275,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,   269,
     270,   271,   272,    63,    64,   275,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   269,   270,   271,   272,
      -1,    -1,   275,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   269,   270,   271,   272,    -1,    -1,   275,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   269,   270,   271,   272,
      -1,    -1,   275,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   269,   270,   271,   272,    -1,    -1,   275,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   269,   270,   271,   272,
      -1,    -1,   275,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   269,   270,   271,   272,    -1,    -1,   275,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   269,   270,   271,   272,
      -1,    -1,   275,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   269,   270,   271,   272,    63,    64,   275,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,   269,   270,   271,   272,    63,    64,   275,    -1,
      -1,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,    63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,   269,   270,   271,   272,
      63,    64,   275,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,   269,
     270,   271,   272,    63,    64,   275,    -1,    -1,    -1,    -1,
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
      75,    76,    77,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   269,   270,   271,   272,    63,    64,   275,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,   269,   270,   271,   272,    -1,    -1,   275,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   269,   270,   271,
     272,    63,    64,   275,    -1,    -1,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,   269,   270,   271,   272,
      63,    64,   275,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,   269,
     270,   271,   272,    -1,    -1,   275,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   269,   270,   271,   272,    -1,    -1,
     275,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   269,
     270,   271,   272,    -1,    -1,   275,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   269,   270,   271,   272,    -1,    -1,
     275,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   269,
     270,   271,   272,    -1,    -1,   275,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   269,   270,   271,   272,    -1,    -1,
     275,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   269,
     270,   271,   272,    -1,    -1,   275,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   269,   270,   271,   272,    63,    64,
     275,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   269,   270,   271,   272,    63,    64,   275,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,   269,   270,   271,
     272,    63,    64,   275,    -1,    -1,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,   269,   270,   271,   272,
      63,    64,   275,    -1,    -1,    -1,    -1,    70,    71,    72,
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
      -1,    -1,    -1,    -1,   269,   270,   271,   272,    63,    64,
     275,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   269,   270,   271,   272,    -1,    -1,   275,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   269,   270,   271,   272,
      63,    64,   275,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,   269,   270,   271,
     272,    63,    64,   275,    -1,    -1,    -1,    -1,    70,    71,
      72,    73,    74,    75,    76,    77,   269,   270,   271,   272,
      -1,    -1,   275,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   269,   270,   271,   272,    -1,    -1,   275,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   269,   270,   271,   272,
      -1,    -1,   275,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   269,   270,   271,   272,    -1,    -1,   275,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   269,   270,   271,   272,
      -1,    -1,   275,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   269,   270,   271,   272,    -1,    -1,   275,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   269,   270,   271,   272,
      -1,    -1,   275,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   269,   270,   271,   272,    63,    64,   275,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,    -1,    -1,   269,   270,   271,   272,    63,    64,
     275,    -1,    -1,    -1,    -1,    70,    71,    72,    73,    74,
      75,    76,    77,    63,    64,    -1,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   269,   270,   271,   272,
      63,    64,   275,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,   269,   270,   271,
     272,    63,    64,   275,    -1,    -1,    -1,    -1,    70,    71,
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
      77,   269,   270,   271,   272,    63,    64,   275,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      -1,    -1,    -1,    -1,   269,   270,   271,   272,    -1,    -1,
     275,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   269,
     270,   271,   272,    63,    64,   275,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   269,   270,   271,   272,
      63,    64,   275,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,   269,   270,   271,
     272,    -1,    -1,   275,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   269,   270,   271,   272,    -1,    -1,   275,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   269,   270,   271,
     272,    -1,    -1,   275,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   269,   270,   271,   272,    -1,    -1,   275,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   269,   270,   271,
     272,    -1,    -1,   275,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   269,   270,   271,   272,    -1,    -1,   275,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,   269,   270,   271,
     272,    -1,    -1,   275,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,   269,   270,   271,   272,    63,    64,   275,    -1,
      -1,    -1,    -1,    70,    71,    72,    73,    74,    75,    76,
      77,   269,   270,   271,   272,    63,    64,   275,    -1,    -1,
      -1,    -1,    70,    71,    72,    73,    74,    75,    76,    77,
      63,    64,    -1,    -1,    -1,    -1,    -1,    70,    71,    72,
      73,    74,    75,    76,    77,    -1,    -1,    -1,    -1,   269,
     270,   271,   272,    63,    64,   275,    -1,    -1,    -1,    -1,
      70,    71,    72,    73,    74,    75,    76,    77,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   269,   270,   271,   272,
      63,    64,   275,    -1,    -1,    -1,    -1,    70,    71,    72,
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
      -1,    -1,   269,   270,   271,   272,    -1,    -1,   275,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   269,   270,   271,   272,    -1,    -1,   275,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   269,   270,   271,   272,
      -1,    -1,   275,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,   269,
     270,   271,   272,    -1,    -1,   275,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   269,   270,   271,   272,
      -1,    -1,   275,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   269,   270,   271,   272,    -1,    -1,   275,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   269,   270,   271,   272,
      -1,    -1,   275,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   269,   270,   271,   272,    -1,    -1,   275,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   269,   270,   271,   272,
      -1,    -1,   275,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   269,   270,   271,   272,    -1,    -1,   275,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,   269,   270,   271,   272,
      -1,    -1,   275,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,   269,   270,   271,   272,    -1,    -1,   275
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int16 yystos[] =
{
       0,   261,   262,   263,   264,   265,   280,     4,     5,     6,
      11,    15,    17,    19,    20,    21,    22,    23,    26,    27,
      28,    29,    30,    31,    32,    33,    35,    36,    37,    42,
      45,    52,    53,    54,    55,    56,    57,    61,    62,    78,
      79,    80,    81,    82,    83,    89,    90,    91,    94,    95,
      96,    98,    99,   100,   103,   106,   108,   109,   114,   115,
     121,   123,   124,   125,   126,   127,   128,   129,   130,   131,
     132,   133,   134,   135,   136,   137,   138,   139,   140,   141,
     144,   145,   148,   149,   150,   151,   158,   159,   160,   161,
     166,   167,   169,   172,   173,   174,   175,   176,   177,   202,
     203,   204,   209,   237,   241,   246,   249,   253,   281,   282,
     285,   286,   293,   294,   296,   297,   301,   313,   314,   319,
     325,   332,   340,   348,   351,   355,   358,   364,     3,     4,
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
     235,   236,   237,   238,   239,   240,   242,   243,   244,   245,
     247,   248,   250,   251,   252,   254,   255,   256,   257,   258,
     259,   260,   266,   267,   269,   276,   299,   300,   302,   308,
     310,   313,   314,   144,   145,   148,   149,   166,   276,   299,
     285,   313,   314,   319,     0,    75,   276,    75,   276,   333,
     352,   356,     4,     7,   311,   311,   311,    34,   302,   287,
     288,   299,   315,   316,   315,   299,    28,     7,   341,   349,
     302,    58,    60,    61,   278,   395,   291,   299,   302,     4,
       5,   312,   302,   299,   302,   299,   302,     4,     5,   375,
     376,    10,   269,   270,   309,   310,   377,   311,    89,    97,
     278,   299,   302,   396,    89,    97,   110,   396,   396,    81,
      82,    88,    95,   111,   302,   307,    12,    53,   307,   111,
     307,    59,    89,    90,    91,    96,    95,   302,   294,   301,
     299,   299,   299,   110,   143,   146,   147,   307,    90,    91,
      92,    93,    94,   104,   110,   111,   116,   117,   118,   119,
     120,   167,   307,   307,   111,   307,   111,   307,    95,   111,
     307,    61,    95,   111,   142,   307,   307,    22,    61,   111,
     307,   111,   307,   111,   307,   111,   299,   299,   299,    61,
     111,   111,   142,   143,   307,   111,   307,   111,   307,   111,
     307,   307,   307,    95,   142,   143,   153,   156,   307,    95,
     142,   143,   156,   307,    95,   142,   143,   153,   154,   155,
     156,   307,    61,    95,   142,   143,   152,   156,   307,   111,
     307,   111,   307,   111,   299,   111,   299,   111,   299,   162,
      95,   111,   112,   143,   302,   299,   179,   299,   299,   299,
      98,   179,   179,   111,   276,   276,   276,   276,   276,   299,
     396,   299,   299,   299,    44,   283,    92,    93,   104,    75,
      75,    24,   276,   276,   276,   276,   302,   276,   276,   276,
     276,   276,   276,   112,   113,   276,   276,   276,   276,   112,
     112,   168,   276,   112,   157,   112,   157,   112,   112,   112,
     112,   113,   157,   112,   113,   157,   112,   113,   157,   112,
     113,   157,   112,   112,   164,   163,   276,   112,   157,   299,
     307,   178,   178,   112,   276,   276,   276,   276,   276,   276,
     276,   276,   276,   276,   276,   276,   276,   276,   276,   276,
     276,   276,   276,   276,   276,   276,   276,   276,   276,   276,
     276,   276,   276,   276,   276,   276,   276,   276,   276,   276,
     276,   276,   276,   276,   165,   165,   299,   276,   276,   276,
     276,   276,   276,   276,   276,   276,   276,   276,   276,   276,
     276,   276,   276,   276,   276,   276,   276,   276,   276,   276,
     276,   276,   276,   276,   276,   276,   276,   276,   276,   276,
     276,   302,   299,   302,    70,    71,    72,    73,    74,    75,
      76,   270,    44,    63,    64,    70,    71,    72,    73,    74,
      75,    76,    77,   269,   270,   271,   272,   299,    44,    44,
      44,   302,   315,   299,   315,     4,   302,   282,    35,    36,
      20,    21,     4,     5,   326,   327,     4,     5,   328,   329,
     299,   302,   317,   318,   299,   302,   343,   282,   359,   365,
     276,    58,   276,     4,     7,   276,   299,   302,   378,    58,
      60,    61,   278,   380,   393,   276,   276,   275,   275,   275,
     276,   276,   275,   310,   310,   275,   302,   299,   302,    11,
     275,   275,   307,   299,   299,   299,   299,   275,   307,   292,
      12,   275,   295,   299,   275,   307,    12,   307,   295,   295,
     299,   299,   299,   295,   307,   307,   307,   307,   307,   307,
     307,   299,   299,   307,   307,   307,   307,   302,   295,   295,
     299,   275,   299,   275,   299,   299,   295,   299,   299,   299,
     299,   295,   275,   299,   299,   299,   295,   299,   295,   299,
     275,   299,   275,   275,   275,   299,   299,   299,   299,   299,
     295,   299,   295,   299,   295,   299,   295,   295,   295,   299,
     299,   299,   299,   299,   295,   299,   299,   299,   299,   295,
     299,   299,   299,   299,   299,   299,   299,   295,   299,   299,
     299,   152,   299,   299,   299,   295,   299,   275,   299,   275,
     299,   275,   299,   275,   299,   275,   299,   299,   299,   299,
     299,   275,   275,   275,   302,   302,   302,   302,     5,   298,
     298,   298,   277,   302,   299,   275,   275,   275,   275,    43,
     307,   307,   307,   302,   299,   320,   315,   315,   302,   302,
     302,   302,   302,   302,    97,   299,   396,   396,   299,     4,
       5,   305,   306,   305,   306,   307,   302,   299,   299,   302,
     299,   299,   299,   299,   299,   299,   299,   299,   299,   299,
     299,   299,   299,   299,   299,   299,   299,   299,   152,   299,
     299,   299,   299,   276,   299,   276,   276,   275,   275,   299,
     299,   302,   302,   302,   302,   302,   302,   302,   302,   302,
     302,   396,   302,   302,   302,   302,   302,   302,   302,   302,
     277,   302,   299,   299,   299,   299,   299,   302,   302,   299,
     302,   277,   302,   302,   299,   302,   299,   302,   299,   299,
     277,   299,   277,   299,   277,   299,   277,   299,   299,   299,
     299,   277,   277,   299,   299,   299,   302,   299,   299,   299,
     299,   299,   299,   299,   299,   396,   299,   315,   315,   299,
     302,   299,   299,   299,   299,   299,   277,   277,   299,   298,
     299,   298,   299,   299,   299,   277,   277,   299,   299,   299,
     299,   299,   299,   299,   299,   304,   303,   302,   302,   302,
     302,   302,   302,   302,   302,   302,   302,   302,   302,   277,
     277,    75,   353,    14,    16,    18,    41,    44,    49,   357,
     289,   290,   276,   276,   275,   276,   276,   275,   275,    43,
     342,    14,    16,    18,    41,    44,    49,   350,    46,   282,
     302,   276,   299,   302,    51,   379,   274,   275,   276,    58,
     276,     4,     7,   276,    10,   394,   315,   315,     4,     5,
     302,   302,   315,   315,   376,    10,   309,   275,    86,    87,
      97,   299,   302,   295,   275,   302,   380,   307,   275,   299,
     307,   295,   302,   302,   275,   307,   275,   295,   275,   295,
     275,   295,   295,   275,   275,   275,   295,   295,   275,   307,
     307,   275,   299,   275,   299,   275,   307,   275,   275,   275,
     307,   299,   275,   275,   275,   307,   275,   307,   275,   299,
     275,   302,   299,   299,   275,   275,   275,   275,   275,   307,
     275,   307,   275,   307,   275,   307,   307,   307,   275,   275,
     275,   307,   275,   275,   275,   307,   275,   275,   275,   275,
     275,   307,   275,   275,   299,   275,   275,   275,   307,   275,
     299,   275,   299,   275,   299,   275,   299,   275,   299,   275,
     275,   275,   302,   299,   299,   276,   275,   275,   275,   277,
     277,   299,   302,   299,   302,   302,   302,   284,   275,   295,
     295,     4,     5,   324,   277,   277,   275,   275,   277,   275,
     275,   275,   277,   275,   277,   275,   277,   275,   276,   276,
     277,   277,   275,   275,   295,   275,   275,   275,   275,   277,
     275,   275,   275,   275,   299,   275,   275,   299,   277,   299,
     299,   299,   299,   275,   277,   277,   277,   277,   277,   275,
     277,   277,   275,   277,   277,   277,   277,   277,   277,   277,
     277,   277,   277,   277,   275,   277,   277,   275,   275,   275,
     277,   275,   275,   277,   275,   277,   277,   277,   277,   277,
     275,   277,   277,   277,   277,   277,   277,   277,   277,   277,
     277,   277,   277,   275,   275,   275,   275,   275,   277,   277,
     277,   277,   277,   275,   277,   277,   277,   277,   277,   277,
     275,   277,   275,   275,   275,   275,   275,   277,   275,   275,
     277,   275,   277,   277,   302,   302,   334,   282,   302,   311,
     397,   311,   398,   315,   315,   327,   315,   315,   329,   318,
      43,   344,   360,    49,    50,   366,   275,   302,   275,   277,
     277,   276,   299,   299,   302,   302,   276,   299,   381,   382,
     302,     4,     5,   372,   374,   277,   277,   276,   276,   275,
     275,   277,   277,   302,    85,    85,   275,   275,   307,   299,
     299,   275,   307,   275,   275,   299,   275,   299,   307,   302,
     307,   299,   307,   307,   299,   302,   302,   302,   307,   307,
     302,   275,   275,   302,   275,   302,   275,   299,   302,   275,
     299,   299,   299,   275,   275,   299,   299,   299,   302,   275,
     299,   275,   302,   275,   299,   275,   299,   299,   302,   299,
     302,   275,   299,   275,   299,   275,   302,   275,   275,   275,
     299,   302,   299,   302,   302,   275,   299,   302,   302,   275,
     299,   299,   302,   299,   299,   302,   275,   299,   302,   275,
     302,   299,   302,   275,   299,   275,   302,   275,   299,   302,
     275,   299,   275,   299,   275,   299,   299,   299,   275,   275,
     275,   315,   302,   302,   302,   275,   275,   286,   302,   307,
     307,   321,   302,   302,   302,   302,   302,   299,    97,   299,
     299,   277,   277,   302,   302,   307,   302,   299,   299,   302,
     299,   302,   302,   302,   302,   299,   277,   275,   275,   275,
     275,   302,   302,   302,   302,   302,   302,   302,   302,   302,
     299,   302,   299,   299,   299,   299,   299,   299,   302,   302,
     302,   302,   306,   299,   306,   299,   299,   302,    16,    44,
     354,   275,   275,   277,   277,   277,   277,    39,    40,   346,
     282,   302,   275,   299,    58,   299,   379,   275,   302,   275,
     277,   372,   372,   277,   276,   276,   275,   315,   315,   302,
     302,   275,   396,   396,   299,   299,   275,   275,   299,   302,
     302,   275,   299,   275,   275,   295,   275,   275,   295,   275,
     275,   275,   295,   275,   275,   299,   299,   299,   299,   299,
     275,   299,   299,   275,   275,   275,   299,   275,   299,   299,
     275,   299,   275,   275,   299,   275,   299,   275,   299,   299,
     299,   299,   275,   299,   299,   275,   275,   299,   275,   275,
     302,   275,   299,   299,   275,   299,   275,   275,   299,   275,
     299,   275,   299,   275,   275,   299,   299,   299,   277,   277,
     277,   275,   277,   299,   299,   295,   276,   277,   277,   277,
     277,   277,   277,   277,   275,   277,   277,   277,   277,   295,
     275,   275,   275,   299,   299,   299,   299,   277,   277,   277,
     277,   277,   275,   277,   277,   277,   275,   277,   277,   277,
     275,   275,   275,   277,   275,   277,   277,   277,   275,   275,
     277,   275,   277,   277,   275,   277,   277,   277,    12,   311,
     311,   343,    43,    38,   361,   277,   302,   277,   276,   275,
     302,   275,   299,    58,   388,   383,   315,   315,   373,   277,
     277,   299,   299,   299,   302,   275,   275,   302,   275,   299,
     299,   307,   299,   299,   307,   302,   302,   302,   307,   302,
     299,   275,   275,   275,   275,   302,   275,   275,   299,   302,
     302,   275,   299,   275,   275,   302,   302,   299,   302,   275,
     299,   275,   302,   275,   275,   275,   275,   299,   275,   275,
     299,   302,   299,   275,   302,   302,   302,   275,   275,   302,
     299,   299,   275,   299,   302,   275,   299,   275,   299,   299,
      75,    75,   302,    75,   275,   307,     4,     5,   330,   331,
     299,   302,   299,   299,   302,   277,   277,   275,   302,   299,
     299,   299,   302,   302,   299,   302,   299,   299,   302,   345,
     347,    48,   368,    60,    61,   277,    58,   302,   299,   277,
     302,   277,   276,   394,   372,   277,   277,   372,   275,   275,
     299,   299,   299,   275,   295,   275,   275,   275,   295,   275,
     275,   299,   302,   302,   299,   275,   302,   299,   275,   299,
     275,   299,   302,   275,   275,   299,   299,   275,   302,   302,
     299,   299,   302,   299,   275,   302,   275,   275,   275,   302,
     299,   275,   275,   299,   275,   275,   299,   275,   299,   275,
     299,   299,   277,   299,   302,   276,   276,   275,   277,   277,
     275,   275,   299,   277,   277,   277,   277,   277,   277,   277,
     277,   277,   277,    13,   338,   282,   282,   302,    47,   367,
     276,   276,   275,   277,    60,    61,   384,   277,    58,   389,
     302,   372,   299,   302,   299,   307,   302,   299,   302,   307,
     302,   299,   275,   275,   275,   275,   302,   275,   275,   302,
     275,   302,   275,   275,   302,   302,   275,   275,   302,   275,
     275,   275,   275,   302,   275,   302,   302,   302,   275,   275,
     302,   299,   299,   299,   275,   299,   302,   275,   299,    75,
     277,   277,   331,   322,   302,   299,   302,   335,    46,   371,
     282,   362,   299,   302,   302,   390,   276,   394,   385,   276,
     394,   275,   275,   275,   275,   275,   275,   275,   299,   299,
     299,   299,   275,   299,   299,   275,   302,   299,   302,   275,
     299,   302,   302,   299,   299,   299,   299,   275,   275,   275,
     299,   299,   275,   299,   275,   275,   299,   299,   282,   277,
     282,   369,    14,    16,    18,    41,    44,    49,   363,   275,
     277,   275,   277,   394,   299,   372,   394,   302,   372,   302,
     299,   299,   302,   299,   299,   299,   275,   302,   302,   275,
     275,   275,   302,   275,   275,   302,   299,   302,   275,   299,
     299,   299,   275,    25,    44,   323,   336,   282,   299,   302,
     372,   275,   277,   372,   275,   277,   275,   299,   302,   299,
     302,   299,   299,   275,   299,   275,   299,    14,    16,    18,
      41,    44,    49,   337,   370,   277,   277,   299,   391,   302,
     386,   299,   275,   275,   302,   299,     4,   339,   368,   277,
     394,   277,   394,   299,   299,   275,   392,   372,   387,   372,
     275,   299,   394,   394,   299,   372,   372
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int16 yyr1[] =
{
       0,   279,   280,   280,   280,   280,   280,   281,   282,   283,
     284,   282,   285,   285,   285,   285,   286,   286,   286,   286,
     286,   286,   286,   286,   286,   286,   286,   286,   286,   286,
     286,   287,   286,   288,   286,   286,   286,   286,   286,   286,
     286,   289,   286,   290,   286,   286,   286,   286,   286,   286,
     286,   286,   286,   286,   286,   291,   286,   292,   286,   286,
     286,   286,   286,   286,   286,   286,   286,   286,   286,   286,
     286,   286,   286,   286,   286,   286,   286,   286,   286,   286,
     286,   286,   286,   286,   286,   286,   286,   286,   286,   286,
     286,   286,   286,   286,   286,   286,   286,   286,   286,   286,
     286,   286,   286,   286,   286,   286,   286,   286,   286,   286,
     286,   286,   286,   286,   286,   286,   286,   286,   286,   286,
     286,   286,   286,   286,   286,   286,   286,   286,   286,   286,
     286,   286,   286,   286,   286,   286,   286,   286,   286,   286,
     286,   286,   286,   286,   286,   286,   286,   286,   286,   286,
     286,   286,   286,   286,   286,   286,   286,   286,   286,   286,
     286,   286,   286,   286,   286,   286,   286,   286,   286,   286,
     286,   286,   286,   286,   286,   286,   286,   286,   286,   286,
     286,   286,   286,   286,   286,   286,   286,   286,   286,   286,
     286,   286,   286,   286,   286,   286,   286,   286,   286,   286,
     286,   286,   286,   286,   286,   286,   286,   286,   286,   286,
     286,   286,   286,   286,   286,   286,   286,   286,   286,   286,
     286,   286,   286,   286,   286,   286,   286,   286,   286,   286,
     286,   286,   286,   286,   286,   286,   286,   286,   286,   286,
     286,   286,   286,   286,   286,   286,   286,   286,   286,   286,
     286,   286,   286,   293,   293,   293,   293,   293,   294,   294,
     294,   294,   294,   294,   295,   295,   296,   296,   296,   296,
     296,   297,   297,   298,   298,   299,   299,   299,   299,   299,
     299,   300,   300,   300,   300,   300,   300,   300,   300,   300,
     300,   300,   300,   300,   300,   300,   300,   300,   300,   300,
     300,   300,   300,   300,   300,   300,   300,   300,   300,   300,
     300,   300,   300,   300,   300,   300,   300,   300,   300,   300,
     300,   300,   300,   300,   300,   300,   300,   300,   300,   300,
     300,   300,   300,   300,   300,   300,   300,   300,   300,   300,
     300,   300,   300,   300,   300,   300,   301,   301,   303,   302,
     304,   302,   302,   302,   302,   302,   302,   302,   302,   302,
     302,   302,   302,   302,   302,   302,   302,   302,   302,   302,
     302,   302,   302,   302,   302,   302,   302,   302,   302,   302,
     302,   302,   302,   302,   305,   306,   307,   308,   308,   308,
     308,   308,   308,   308,   308,   308,   308,   308,   308,   308,
     308,   308,   308,   308,   308,   308,   308,   308,   308,   308,
     308,   308,   308,   308,   308,   308,   308,   308,   308,   308,
     308,   308,   308,   308,   308,   308,   308,   308,   308,   308,
     308,   308,   308,   308,   308,   308,   308,   308,   308,   308,
     308,   308,   308,   308,   308,   308,   308,   308,   308,   308,
     308,   308,   308,   308,   308,   308,   308,   308,   308,   308,
     308,   308,   308,   308,   308,   308,   308,   308,   308,   308,
     308,   308,   308,   308,   308,   308,   308,   308,   308,   308,
     308,   308,   308,   308,   308,   308,   308,   309,   309,   309,
     310,   310,   310,   310,   311,   311,   312,   312,   312,   312,
     313,   314,   316,   315,   317,   317,   317,   318,   318,   320,
     321,   322,   319,   323,   323,   324,   324,   325,   325,   325,
     325,   326,   326,   327,   327,   327,   327,   328,   328,   329,
     329,   329,   329,   330,   330,   330,   331,   331,   331,   331,
     333,   334,   335,   336,   332,   337,   337,   337,   337,   337,
     337,   338,   338,   339,   339,   341,   340,   342,   342,   343,
     343,   344,   345,   344,   346,   347,   346,   349,   348,   350,
     350,   350,   350,   350,   350,   352,   353,   351,   354,   354,
     356,   355,   357,   357,   357,   357,   357,   357,   359,   360,
     361,   362,   358,   363,   363,   363,   363,   363,   363,   365,
     364,   366,   366,   367,   367,   368,   369,   370,   368,   371,
     371,   372,   373,   372,   374,   374,   374,   374,   375,   375,
     376,   376,   376,   376,   377,   377,   377,   377,   378,   378,
     378,   378,   378,   379,   379,   379,   381,   380,   382,   380,
     383,   380,   384,   380,   385,   380,   386,   380,   387,   380,
     388,   380,   389,   380,   390,   380,   391,   380,   392,   380,
     393,   380,   394,   394,   395,   395,   395,   395,   395,   395,
     395,   395,   395,   395,   395,   395,   395,   395,   396,   396,
     397,   397,   398,   398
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
       5,     7,     3,     4,     5,     2,     1,     3,     3,     4,
       1,     3,     7,     6,     6,     4,     6,     4,     6,    10,
       4,     4,     4,     8,     6,     4,     3,     3,     0,     4,
       0,     4,     2,     3,     3,     3,     3,     3,     3,     3,
       4,     6,     1,     4,     4,     6,     6,     1,     1,     3,
       3,     3,     3,     3,     2,     3,     3,     3,     3,     3,
       3,     3,     1,     3,     3,     3,     3,     4,     4,     4,
       4,     4,     4,     6,     4,     4,     6,     4,     4,     4,
       4,     4,     4,     4,     4,     4,     6,     4,     3,     6,
       6,     4,     4,     4,     4,     6,     6,     8,     6,     8,
       4,     4,     4,     8,     4,     4,     4,     4,     1,     3,
       4,     1,     3,     4,     1,     3,     4,     1,     3,     6,
       6,     4,     6,     6,     6,     4,     8,     6,     8,     6,
       4,     4,     4,     6,     6,     6,     8,     4,     2,     5,
       5,     7,     5,     3,     2,     1,     2,     1,     1,     3,
       3,     3,     3,     3,     3,     3,     3,     4,     3,     5,
       5,     3,     3,     5,     7,     9,     4,     1,     2,     2,
       1,     1,     1,     1,     1,     1,     4,     6,     4,     6,
       4,     4,     0,     2,     0,     1,     3,     1,     1,     0,
       0,     0,    11,     1,     1,     1,     1,     0,     1,     1,
       2,     1,     3,     1,     1,     4,     4,     1,     3,     1,
       1,     4,     4,     0,     1,     3,     1,     1,     3,     3,
       0,     0,     0,     0,    14,     1,     1,     1,     1,     1,
       1,     0,     2,     0,     1,     0,     7,     1,     2,     1,
       1,     0,     0,     5,     0,     0,     4,     0,     4,     1,
       1,     1,     1,     1,     1,     0,     0,     6,     1,     1,
       0,     4,     1,     2,     1,     1,     1,     1,     0,     0,
       0,     0,    11,     1,     1,     1,     1,     1,     1,     0,
       5,     1,     1,     0,     2,     0,     0,     0,     7,     0,
       1,     1,     0,     4,     1,     4,     1,     4,     1,     3,
       1,     4,     1,     4,     1,     1,     3,     3,     0,     2,
       4,     1,     3,     0,     2,     6,     0,     4,     0,     4,
       0,     6,     0,     9,     0,    10,     0,    13,     0,    15,
       0,     7,     0,     9,     0,    10,     0,    13,     0,    15,
       0,     3,     0,     1,     0,     2,     2,     4,     1,     4,
       6,     6,     7,    10,    12,     7,    10,    12,     2,     1,
       1,     3,     1,     3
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

  case 329: /* string_function: tLANGUAGEAVAILABLE '(' string_expression ')'  */
                                                 {create_function(fYABLANGUAGEAVAILABLE);}
    break;

  case 330: /* string_function: tTIMEZONESAVAILABLE  */
                        {create_function(fYABTIMEZONESAVAILABLE);}
    break;

  case 331: /* string_function: tTIMEZONESAVAILABLE '(' ')'  */
                                {create_function(fYABTIMEZONESAVAILABLE);}
    break;

  case 332: /* string_function: tATTRIBUTE tGETS '(' string_expression ',' string_expression ')'  */
                                                                     {create_function(fYABATTRIBUTEGET);}
    break;

  case 333: /* string_function: tPEEK2 '(' string_expression ',' string_expression ')'  */
                                                           {create_function(fPEEK3);}
    break;

  case 334: /* string_function: tTOKENALT '(' string_scalar_or_array ',' string_expression ')'  */
                                                                   {add_command(cTOKENALT2);}
    break;

  case 335: /* string_function: tTOKENALT '(' string_scalar_or_array ')'  */
                                             {add_command(cTOKENALT);}
    break;

  case 336: /* string_function: tSPLITALT '(' string_scalar_or_array ',' string_expression ')'  */
                                                                   {add_command(cSPLITALT2);}
    break;

  case 337: /* string_function: tSPLITALT '(' string_scalar_or_array ')'  */
                                             {add_command(cSPLITALT);}
    break;

  case 338: /* string_function: tGETBIT '(' coordinates to coordinates ')'  */
                                               {create_function(fGETBIT);}
    break;

  case 339: /* string_function: tGETCHAR '(' expression ',' expression to expression ',' expression ')'  */
                                                                            {create_function(fGETCHAR);}
    break;

  case 340: /* string_function: tHEX '(' expression ')'  */
                            {create_function(fHEX);}
    break;

  case 341: /* string_function: tBIN '(' expression ')'  */
                            {create_function(fBIN);}
    break;

  case 342: /* string_function: tEXECUTE2 '(' call_list ')'  */
                                {create_execute(1);add_command(cSWAP);add_command(cPOP);}
    break;

  case 343: /* string_function: tFRNBF_GET2 '(' string_expression ',' expression ',' expression ')'  */
                                                                        {create_function(fFRNBF_GET_STRING);}
    break;

  case 344: /* string_function: tFRNBF_GET_BUFFER '(' string_expression ',' expression ')'  */
                                                               {create_function(fFRNBF_GET_BUFFER);}
    break;

  case 345: /* string_function: tEVAL2 '(' string_expression ')'  */
                                     {create_eval(evSTRING);}
    break;

  case 346: /* number_assignment: tSYMBOL tEQU expression  */
                                           {add_command_with_sym_and_diag(cPOPDBLSYM,dotify((yyvsp[-2].symbol),FALSE),NULL);}
    break;

  case 347: /* number_assignment: function_or_array tEQU expression  */
                                      {create_doarray((yyvsp[-2].symbol),ASSIGNARRAY);}
    break;

  case 348: /* $@9: %empty  */
                           {add_command(cORSHORT);pushlabel();}
    break;

  case 349: /* expression: expression tOR $@9 expression  */
                                                                           {poplabel();create_boole('|');}
    break;

  case 350: /* $@10: %empty  */
                    {add_command(cANDSHORT);pushlabel();}
    break;

  case 351: /* expression: expression tAND $@10 expression  */
                                                                     {poplabel();create_boole('&');}
    break;

  case 352: /* expression: tNOT expression  */
                    {create_boole('!');}
    break;

  case 353: /* expression: expression tEQU expression  */
                               {create_dblrelop('=');}
    break;

  case 354: /* expression: expression tEQU2 expression  */
                                {create_dblrelop('=');}
    break;

  case 355: /* expression: expression tNEQ expression  */
                               {create_dblrelop('!');}
    break;

  case 356: /* expression: expression tLTN expression  */
                               {create_dblrelop('<');}
    break;

  case 357: /* expression: expression tLEQ expression  */
                               {create_dblrelop('{');}
    break;

  case 358: /* expression: expression tGTN expression  */
                               {create_dblrelop('>');}
    break;

  case 359: /* expression: expression tGEQ expression  */
                               {create_dblrelop('}');}
    break;

  case 360: /* expression: tMYEOF '(' hashed_number ')'  */
                                 {add_command(cTESTEOF);}
    break;

  case 361: /* expression: tGLOB '(' string_expression ',' string_expression ')'  */
                                                          {add_command(cGLOB);}
    break;

  case 362: /* expression: number  */
           {create_pushdbl((yyvsp[0].fnum));}
    break;

  case 363: /* expression: tARDIM '(' arrayref ')'  */
                            {add_command_with_sym_and_diag(cARDIM,"",NULL);}
    break;

  case 364: /* expression: tARDIM '(' string_arrayref ')'  */
                                   {add_command_with_sym_and_diag(cARDIM,"",NULL);}
    break;

  case 365: /* expression: tARSIZE '(' arrayref ',' expression ')'  */
                                            {add_command_with_sym_and_diag(cARSIZE,"",NULL);}
    break;

  case 366: /* expression: tARSIZE '(' string_arrayref ',' expression ')'  */
                                                   {add_command_with_sym_and_diag(cARSIZE,"",NULL);}
    break;

  case 367: /* expression: function_or_array  */
                      {add_command_with_sym_and_diag(cFUNCTION_OR_ARRAY,(yyvsp[0].symbol),NULL);}
    break;

  case 368: /* expression: tSYMBOL  */
            {add_command_with_sym_and_diag(cPUSHDBLSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 369: /* expression: expression '+' expression  */
                              {create_dblbin('+');}
    break;

  case 370: /* expression: expression '-' expression  */
                              {create_dblbin('-');}
    break;

  case 371: /* expression: expression '*' expression  */
                              {create_dblbin('*');}
    break;

  case 372: /* expression: expression '/' expression  */
                              {create_dblbin('/');}
    break;

  case 373: /* expression: expression tPOW expression  */
                               {create_dblbin('^');}
    break;

  case 374: /* expression: '-' expression  */
                                {add_command(cNEGATE);}
    break;

  case 375: /* expression: string_expression tEQU string_expression  */
                                             {create_strrelop('=');}
    break;

  case 376: /* expression: string_expression tEQU2 string_expression  */
                                              {create_strrelop('=');}
    break;

  case 377: /* expression: string_expression tNEQ string_expression  */
                                             {create_strrelop('!');}
    break;

  case 378: /* expression: string_expression tLTN string_expression  */
                                             {create_strrelop('<');}
    break;

  case 379: /* expression: string_expression tLEQ string_expression  */
                                             {create_strrelop('{');}
    break;

  case 380: /* expression: string_expression tGTN string_expression  */
                                             {create_strrelop('>');}
    break;

  case 381: /* expression: string_expression tGEQ string_expression  */
                                             {create_strrelop('}');}
    break;

  case 384: /* arrayref: tSYMBOL '(' ')'  */
                          {create_pusharrayref(dotify((yyvsp[-2].symbol),FALSE),stNUMBERARRAYREF);}
    break;

  case 385: /* string_arrayref: tSTRSYM '(' ')'  */
                                 {create_pusharrayref(dotify((yyvsp[-2].symbol),FALSE),stSTRINGARRAYREF);}
    break;

  case 387: /* function: tSIN '(' expression ')'  */
                                  {create_function(fSIN);}
    break;

  case 388: /* function: tASIN '(' expression ')'  */
                             {create_function(fASIN);}
    break;

  case 389: /* function: tCOS '(' expression ')'  */
                            {create_function(fCOS);}
    break;

  case 390: /* function: tACOS '(' expression ')'  */
                             {create_function(fACOS);}
    break;

  case 391: /* function: tTAN '(' expression ')'  */
                            {create_function(fTAN);}
    break;

  case 392: /* function: tATAN '(' expression ')'  */
                             {create_function(fATAN);}
    break;

  case 393: /* function: tATAN '(' expression ',' expression ')'  */
                                             {create_function(fATAN2);}
    break;

  case 394: /* function: tEXP '(' expression ')'  */
                            {create_function(fEXP);}
    break;

  case 395: /* function: tLOG '(' expression ')'  */
                            {create_function(fLOG);}
    break;

  case 396: /* function: tLOG '(' expression ',' expression ')'  */
                                           {create_function(fLOG2);}
    break;

  case 397: /* function: tSQRT '(' expression ')'  */
                             {create_function(fSQRT);}
    break;

  case 398: /* function: tSQR '(' expression ')'  */
                            {create_function(fSQR);}
    break;

  case 399: /* function: tINT '(' expression ')'  */
                            {create_function(fINT);}
    break;

  case 400: /* function: tROUND '(' expression ')'  */
                              {create_function(fROUND);}
    break;

  case 401: /* function: tCEIL '(' expression ')'  */
                             {create_function(fCEIL);}
    break;

  case 402: /* function: tFLOOR '(' expression ')'  */
                              {create_function(fFLOOR);}
    break;

  case 403: /* function: tFRAC '(' expression ')'  */
                             {create_function(fFRAC);}
    break;

  case 404: /* function: tABS '(' expression ')'  */
                            {create_function(fABS);}
    break;

  case 405: /* function: tSIG '(' expression ')'  */
                            {create_function(fSIG);}
    break;

  case 406: /* function: tMOD '(' expression ',' expression ')'  */
                                           {create_function(fMOD);}
    break;

  case 407: /* function: tRAN '(' expression ')'  */
                            {create_function(fRAN);}
    break;

  case 408: /* function: tRAN '(' ')'  */
                 {create_function(fRAN2);}
    break;

  case 409: /* function: tMIN '(' expression ',' expression ')'  */
                                           {create_function(fMIN);}
    break;

  case 410: /* function: tMAX '(' expression ',' expression ')'  */
                                           {create_function(fMAX);}
    break;

  case 411: /* function: tLEN '(' string_expression ')'  */
                                   {create_function(fLEN);}
    break;

  case 412: /* function: tVAL '(' string_expression ')'  */
                                   {create_function(fVAL);}
    break;

  case 413: /* function: tASC '(' string_expression ')'  */
                                   {create_function(fASC);}
    break;

  case 414: /* function: tDEC '(' string_expression ')'  */
                                   {create_function(fDEC);}
    break;

  case 415: /* function: tDEC '(' string_expression ',' expression ')'  */
                                                  {create_function(fDEC2);}
    break;

  case 416: /* function: tINSTR '(' string_expression ',' string_expression ')'  */
                                                           {if (check_compat) lyyerror(sWARNING,"instr() has changed in version 2.712"); create_function(fINSTR);}
    break;

  case 417: /* function: tINSTR '(' string_expression ',' string_expression ',' expression ')'  */
                                                                          {create_function(fINSTR2);}
    break;

  case 418: /* function: tRINSTR '(' string_expression ',' string_expression ')'  */
                                                            {create_function(fRINSTR);}
    break;

  case 419: /* function: tRINSTR '(' string_expression ',' string_expression ',' expression ')'  */
                                                                            {create_function(fRINSTR2);}
    break;

  case 420: /* function: tSYSTEM '(' string_expression ')'  */
                                      {create_function(fSYSTEM);}
    break;

  case 421: /* function: tFRNFN_CALL '(' call_list ')'  */
                                  {create_function(fFRNFN_CALL);}
    break;

  case 422: /* function: tFRNFN_SIZE '(' string_expression ')'  */
                                          {create_function(fFRNFN_SIZE);}
    break;

  case 423: /* function: tFRNBF_GET '(' string_expression ',' expression ',' string_expression ')'  */
                                                                              {create_function(fFRNBF_GET_NUMBER);}
    break;

  case 424: /* function: tFRNBF_SIZE '(' string_expression ')'  */
                                          {create_function(fFRNBF_SIZE);}
    break;

  case 425: /* function: tPEEK '(' hashed_number ')'  */
                                {create_function(fPEEK4);}
    break;

  case 426: /* function: tPEEK '(' string_expression ')'  */
                                    {create_function(fPEEK);}
    break;

  case 427: /* function: tMOUSEX '(' string_expression ')'  */
                                      {create_function(fMOUSEX);}
    break;

  case 428: /* function: tMOUSEX  */
            {create_pushstr("");create_function(fMOUSEX);}
    break;

  case 429: /* function: tMOUSEX '(' ')'  */
                    {create_pushstr("");create_function(fMOUSEX);}
    break;

  case 430: /* function: tMOUSEY '(' string_expression ')'  */
                                      {create_function(fMOUSEY);}
    break;

  case 431: /* function: tMOUSEY  */
            {create_pushstr("");create_function(fMOUSEY);}
    break;

  case 432: /* function: tMOUSEY '(' ')'  */
                    {create_pushstr("");create_function(fMOUSEY);}
    break;

  case 433: /* function: tMOUSEB '(' string_expression ')'  */
                                      {create_function(fMOUSEB);}
    break;

  case 434: /* function: tMOUSEB  */
            {create_pushstr("");create_function(fMOUSEB);}
    break;

  case 435: /* function: tMOUSEB '(' ')'  */
                    {create_pushstr("");create_function(fMOUSEB);}
    break;

  case 436: /* function: tMOUSEMOD '(' string_expression ')'  */
                                        {create_function(fMOUSEMOD);}
    break;

  case 437: /* function: tMOUSEMOD  */
              {create_pushstr("");create_function(fMOUSEMOD);}
    break;

  case 438: /* function: tMOUSEMOD '(' ')'  */
                      {create_pushstr("");create_function(fMOUSEMOD);}
    break;

  case 439: /* function: tAND '(' expression ',' expression ')'  */
                                           {create_function(fAND);}
    break;

  case 440: /* function: tOR '(' expression ',' expression ')'  */
                                          {create_function(fOR);}
    break;

  case 441: /* function: tBITNOT '(' expression ')'  */
                               {create_function(fBITNOT);}
    break;

  case 442: /* function: tEOR '(' expression ',' expression ')'  */
                                           {create_function(fEOR);}
    break;

  case 443: /* function: tSHL '(' expression ',' expression ')'  */
                                           {create_function(fSHL);}
    break;

  case 444: /* function: tSHR '(' expression ',' expression ')'  */
                                           {create_function(fSHR);}
    break;

  case 445: /* function: tTELL '(' hashed_number ')'  */
                                {create_function(fTELL);}
    break;

  case 446: /* function: tTOKEN '(' string_expression ',' string_arrayref ',' string_expression ')'  */
                                                                               {add_command(cTOKEN2);}
    break;

  case 447: /* function: tTOKEN '(' string_expression ',' string_arrayref ')'  */
                                                         {add_command(cTOKEN);}
    break;

  case 448: /* function: tSPLIT '(' string_expression ',' string_arrayref ',' string_expression ')'  */
                                                                               {add_command(cSPLIT2);}
    break;

  case 449: /* function: tSPLIT '(' string_expression ',' string_arrayref ')'  */
                                                         {add_command(cSPLIT);}
    break;

  case 450: /* function: tEXECUTE '(' call_list ')'  */
                               {create_execute(0);add_command(cSWAP);add_command(cPOP);}
    break;

  case 451: /* function: tOPEN '(' tPRINTER ')'  */
                           {create_myopen(OPEN_PRINTER);}
    break;

  case 452: /* function: tOPEN '(' string_expression ')'  */
                                    {create_myopen(0);}
    break;

  case 453: /* function: tOPEN '(' string_expression ',' string_expression ')'  */
                                                          {create_myopen(OPEN_HAS_MODE);}
    break;

  case 454: /* function: tOPEN '(' hashed_number ',' tPRINTER ')'  */
                                             {create_myopen(OPEN_PRINTER+OPEN_HAS_STREAM);}
    break;

  case 455: /* function: tOPEN '(' hashed_number ',' string_expression ')'  */
                                                      {create_myopen(OPEN_HAS_STREAM);}
    break;

  case 456: /* function: tOPEN '(' hashed_number ',' string_expression ',' string_expression ')'  */
                                                                            {create_myopen(OPEN_HAS_STREAM+OPEN_HAS_MODE);}
    break;

  case 457: /* function: tEVAL '(' string_expression ')'  */
                                    {create_eval(evNUMBER);}
    break;

  case 458: /* function: tWINDOW tCOUNT  */
                   {create_function(fYABNUMWINDOWS);}
    break;

  case 459: /* function: tWINDOW tGET string_expression ',' string_expression  */
                                                         {create_function(fYABWINDOWGET);}
    break;

  case 460: /* function: tVIEW tGET string_expression ',' string_expression  */
                                                                       {create_function(fYABVIEWGET);}
    break;

  case 461: /* function: tATTRIBUTE tGET '(' string_expression ',' string_expression ')'  */
                                                                    {create_function(fYABATTRIBUTEGETNUM);}
    break;

  case 462: /* function: tSOUND tPLAY string_expression ',' expression  */
                                                                  {create_function(fYABSOUNDPLAY);}
    break;

  case 463: /* function: tMEDIASOUND tPLAY string_expression  */
                                                        {create_function(fYABMEDIASOUNDPLAY);}
    break;

  case 464: /* function: tLOUDNESS tGET  */
                   {create_function(fYABLOUDNESSGET);}
    break;

  case 465: /* function: tPCWORKSPACES  */
                  {create_function(fYABWORKSPACECOUNT);}
    break;

  case 466: /* function: tISMOUSEIN string_expression  */
                                                 {create_function(fYABISMOUSEIN);}
    break;

  case 467: /* function: tISCOMPUTERON  */
                  {create_function(fYABISCOMPUTERON);}
    break;

  case 468: /* function: tDEFAULTTIMEZONE  */
                     {create_function(fYABDEFAULTTIMEZONE);}
    break;

  case 469: /* function: tDEFAULTTIMEZONE '(' ')'  */
                             {create_function(fYABDEFAULTTIMEZONE);}
    break;

  case 470: /* function: tLISTBOX tCOUNT string_expression  */
                                                      {create_function(fYABLISTBOXCOUNT);}
    break;

  case 471: /* function: tLISTBOX tGET string_expression  */
                                                    {create_function(fYABLISTBOXSELECTED);}
    break;

  case 472: /* function: tDROPBOX tCOUNT string_expression  */
                                                      {create_function(fYABDROPBOXCOUNT);}
    break;

  case 473: /* function: tDROPBOX tGET string_expression  */
                                                    {create_function(fYABDROPBOXSELECTED);}
    break;

  case 474: /* function: tTREEBOX tCOUNT string_expression  */
                                                      {create_function(fYABTREEBOXCOUNT);}
    break;

  case 475: /* function: tTREEBOX tGET string_expression  */
                                                    {create_function(fYABTREEBOXSELECTED);}
    break;

  case 476: /* function: tCOLUMNBOX tCOUNT string_expression  */
                                                        {create_function(fYABCOLUMNBOXCOUNT);}
    break;

  case 477: /* function: tCOLUMNBOX tCOUNT tCOLUMN string_expression  */
                                                                {create_function(fYABCOLUMNBOXCOUNTCOLUMNS);}
    break;

  case 478: /* function: tCOLUMNBOX tGET string_expression  */
                                                      {create_function(fYABCOLUMNBOXSELECTED);}
    break;

  case 479: /* function: tCOLORCONTROL tGET string_expression ',' string_expression  */
                                                                               {create_function(fYABCOLORCONTROLGET);}
    break;

  case 480: /* function: tSPLITVIEW tGET string_expression ',' string_expression  */
                                                                            {create_function(fYABSPLITVIEWGET);}
    break;

  case 481: /* function: tSTACKVIEW tGET string_expression  */
                                                      {create_function(fYABSTACKVIEWGET);}
    break;

  case 482: /* function: tTABVIEW tGET string_expression  */
                                                    {create_function(fYABTABVIEWGET);}
    break;

  case 483: /* function: tDRAW tGET string_expression ',' string_expression  */
                                                       {create_function(fYABDRAWGET);}
    break;

  case 484: /* function: tDRAW tGET string_expression ',' string_expression ',' string_expression  */
                                                                             {create_function(fYABDRAWGETTEXT);}
    break;

  case 485: /* function: tDRAW tIMAGE expression ',' expression ',' string_expression ',' string_expression  */
                                                                                                       {create_function(fYABDRAWIMAGE);}
    break;

  case 486: /* function: tBFILESIZE '(' string_expression ')'  */
                                         {create_function(fYABBFILESIZE);}
    break;

  case 487: /* const: number  */
              {(yyval.fnum)=(yyvsp[0].fnum);}
    break;

  case 488: /* const: '+' number  */
               {(yyval.fnum)=(yyvsp[0].fnum);}
    break;

  case 489: /* const: '-' number  */
               {(yyval.fnum)=-(yyvsp[0].fnum);}
    break;

  case 490: /* number: tFNUM  */
              {(yyval.fnum)=(yyvsp[0].fnum);}
    break;

  case 491: /* number: tDIGITS  */
            {(yyval.fnum)=strtod((yyvsp[0].digits),NULL);}
    break;

  case 492: /* number: tHEXDIGITS  */
               {(yyval.fnum)=(double)strtoul((yyvsp[0].digits),NULL,16);}
    break;

  case 493: /* number: tBINDIGITS  */
               {(yyval.fnum)=(double)strtoul((yyvsp[0].digits),NULL,2);}
    break;

  case 494: /* symbol_or_lineno: tDIGITS  */
                          {(yyval.symbol)=my_strdup(dotify((yyvsp[0].digits),FALSE));}
    break;

  case 495: /* symbol_or_lineno: tSYMBOL  */
            {(yyval.symbol)=my_strdup(dotify((yyvsp[0].symbol),FALSE));}
    break;

  case 496: /* dimlist: tSYMBOL '(' call_list ')'  */
                                   {create_dim(dotify((yyvsp[-3].symbol),FALSE),'D');}
    break;

  case 497: /* dimlist: dimlist ',' tSYMBOL '(' call_list ')'  */
                                          {create_dim(dotify((yyvsp[-3].symbol),FALSE),'D');}
    break;

  case 498: /* dimlist: tSTRSYM '(' call_list ')'  */
                              {create_dim(dotify((yyvsp[-3].symbol),FALSE),'S');}
    break;

  case 499: /* dimlist: dimlist ',' tSTRSYM '(' call_list ')'  */
                                          {create_dim(dotify((yyvsp[-3].symbol),FALSE),'S');}
    break;

  case 500: /* function_or_array: tSYMBOL '(' call_list ')'  */
                                             {(yyval.symbol)=my_strdup(dotify((yyvsp[-3].symbol),FALSE));}
    break;

  case 501: /* stringfunction_or_array: tSTRSYM '(' call_list ')'  */
                                                   {(yyval.symbol)=my_strdup(dotify((yyvsp[-3].symbol),FALSE));}
    break;

  case 502: /* $@11: %empty  */
           {add_command(cPUSHFREE);}
    break;

  case 509: /* $@12: %empty  */
                                 {missing_endsub++;missing_endsub_line=yylineno;pushlabel();report_if_missing("can not define a function in a loop or an if-statement",FALSE);if (function_type!=ftNONE) {lyyerror(sERROR,"nested functions not allowed");YYABORT;}}
    break;

  case 510: /* $@13: %empty  */
                      {if (exported) create_subr_link((yyvsp[0].symbol)); create_label((yyvsp[0].symbol),cUSER_FUNCTION);
	               add_command(cPUSHSYMLIST);add_command(cCLEARSYMREFS);start_symref_chain();
		       create_count_params();}
    break;

  case 511: /* $@14: %empty  */
                          {create_require(stFREE);add_command(cPOP);}
    break;

  case 512: /* function_definition: export tSUB $@12 function_name $@13 '(' paramlist ')' $@14 statement_list endsub  */
               {add_command(cCLEARSYMREFS);end_symref_chain();add_command(cPOPSYMLIST);create_check_return_value(ftNONE,function_type);function_type=ftNONE;add_command(cRETURN_FROM_CALL);create_endfunction();poplabel();}
    break;

  case 513: /* endsub: tEOPROG  */
                {if (missing_endsub) {sprintf(string,"subroutine starting at line %d has seen no 'end sub' at end of program",missing_endsub_line);error_without_position(sERROR,string);} YYABORT;}
    break;

  case 514: /* endsub: tENDSUB  */
            {missing_endsub--;}
    break;

  case 515: /* function_name: tSYMBOL  */
                       {function_type=ftNUMBER;current_function=my_strdup(dotify((yyvsp[0].symbol),FALSE));(yyval.symbol)=my_strdup(dotify((yyvsp[0].symbol),FALSE));}
    break;

  case 516: /* function_name: tSTRSYM  */
            {function_type=ftSTRING;current_function=my_strdup(dotify((yyvsp[0].symbol),FALSE));(yyval.symbol)=my_strdup(dotify((yyvsp[0].symbol),FALSE));}
    break;

  case 517: /* export: %empty  */
                    {exported=FALSE;}
    break;

  case 518: /* export: tEXPORT  */
            {exported=TRUE;}
    break;

  case 519: /* export: tRUNTIME_CREATED_SUB  */
                         {exported=FALSE;}
    break;

  case 520: /* export: tRUNTIME_CREATED_SUB tEXPORT  */
                                 {exported=TRUE;}
    break;

  case 523: /* local_item: tSYMBOL  */
                    {create_makelocal(dotify((yyvsp[0].symbol),FALSE),syNUMBER);}
    break;

  case 524: /* local_item: tSTRSYM  */
            {create_makelocal(dotify((yyvsp[0].symbol),FALSE),sySTRING);}
    break;

  case 525: /* local_item: tSYMBOL '(' call_list ')'  */
                              {create_makelocal(dotify((yyvsp[-3].symbol),FALSE),syARRAY);create_dim(dotify((yyvsp[-3].symbol),FALSE),'d');}
    break;

  case 526: /* local_item: tSTRSYM '(' call_list ')'  */
                              {create_makelocal(dotify((yyvsp[-3].symbol),FALSE),syARRAY);create_dim(dotify((yyvsp[-3].symbol),FALSE),'s');}
    break;

  case 529: /* static_item: tSYMBOL  */
                     {create_makestatic(dotify((yyvsp[0].symbol),TRUE),syNUMBER);}
    break;

  case 530: /* static_item: tSTRSYM  */
            {create_makestatic(dotify((yyvsp[0].symbol),TRUE),sySTRING);}
    break;

  case 531: /* static_item: tSYMBOL '(' call_list ')'  */
                              {create_makestatic(dotify((yyvsp[-3].symbol),TRUE),syARRAY);create_dim(dotify((yyvsp[-3].symbol),TRUE),'D');}
    break;

  case 532: /* static_item: tSTRSYM '(' call_list ')'  */
                              {create_makestatic(dotify((yyvsp[-3].symbol),TRUE),syARRAY);create_dim(dotify((yyvsp[-3].symbol),TRUE),'S');}
    break;

  case 536: /* paramitem: tSYMBOL  */
                   {create_require(stNUMBER);create_makelocal(dotify((yyvsp[0].symbol),FALSE),syNUMBER);add_command_with_sym_and_diag(cPOPDBLSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 537: /* paramitem: tSTRSYM  */
            {create_require(stSTRING);create_makelocal(dotify((yyvsp[0].symbol),FALSE),sySTRING);add_command_with_sym_and_diag(cPOPSTRSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 538: /* paramitem: tSYMBOL '(' ')'  */
                    {create_require(stNUMBERARRAYREF);create_arraylink(dotify((yyvsp[-2].symbol),FALSE),stNUMBERARRAYREF);}
    break;

  case 539: /* paramitem: tSTRSYM '(' ')'  */
                    {create_require(stSTRINGARRAYREF);create_arraylink(dotify((yyvsp[-2].symbol),FALSE),stSTRINGARRAYREF);}
    break;

  case 540: /* $@15: %empty  */
               {loop_nesting++;add_command(cBEGIN_LOOP_MARK);missing_next++;missing_next_line=yylineno;}
    break;

  case 541: /* $@16: %empty  */
            {pushname(dotify((yyvsp[-1].symbol),FALSE)); /* will be used by next_symbol to check equality,NULL */
	     add_command(cRESETSKIPONCE);
	     add_command(cRESETSKIPONCE2);
	     pushgoto();add_command_with_switch_state(cCONTINUE_HERE);}
    break;

  case 542: /* $@17: %empty  */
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

  case 543: /* $@18: %empty  */
                         {
             swap();popgoto();poplabel();}
    break;

  case 544: /* for_loop: tFOR $@15 tSYMBOL tEQU $@16 expression tTO expression step_part $@17 statement_list $@18 next next_symbol  */
                           {add_command(cBREAK_HERE);add_command(cEND_LOOP_MARK);loop_nesting--;}
    break;

  case 545: /* next: tEOPROG  */
              {if (missing_next) {sprintf(string,"for-loop starting at line %d has seen no 'next' at end of program",missing_next_line);error_without_position(sERROR,string);} YYABORT;}
    break;

  case 546: /* next: tNEXT  */
          {missing_next--;}
    break;

  case 547: /* next: tENDIF  */
           {report_conflicting_close("a closing next is expected before endif",'e');}
    break;

  case 548: /* next: tWEND  */
          {report_conflicting_close("a closing next is expected before wend",'w');}
    break;

  case 549: /* next: tUNTIL  */
           {report_conflicting_close("a closing next is expected before until",'l');}
    break;

  case 550: /* next: tLOOP  */
          {report_conflicting_close("a closing next is expected before loop",'l');}
    break;

  case 551: /* step_part: %empty  */
           {create_pushdbl(1);}
    break;

  case 553: /* next_symbol: %empty  */
              {pop(stSTRING);}
    break;

  case 554: /* next_symbol: tSYMBOL  */
            {if (strcmp(pop(stSTRING)->pointer,dotify((yyvsp[0].symbol),FALSE))) 
             {lyyerror(sERROR,"'for' and 'next' do not match"); YYABORT;}
           }
    break;

  case 555: /* $@19: %empty  */
                                 {push_switch_id();add_command(cBEGIN_SWITCH_MARK);}
    break;

  case 556: /* switch_number_or_string: tSWITCH $@19 number_or_string sep_list case_list default tSEND  */
                                                                  {add_command(cBREAK_HERE);add_command(cPOP);add_command(cEND_SWITCH_MARK);pop_switch_id();}
    break;

  case 562: /* $@20: %empty  */
      {add_command(cSWITCH_COMPARE);add_command(cDECIDE);add_command(cNEXT_CASE);}
    break;

  case 563: /* case_list: case_list tCASE number_or_string $@20 statement_list  */
                                                                                                  {add_command(cNEXT_CASE_HERE);}
    break;

  case 565: /* $@21: %empty  */
                  {add_command(cNEXT_CASE_HERE);}
    break;

  case 567: /* $@22: %empty  */
             {loop_nesting++;add_command(cBEGIN_LOOP_MARK);add_command_with_switch_state(cCONTINUE_HERE);missing_loop++;missing_loop_line=yylineno;pushgoto();}
    break;

  case 569: /* loop: tEOPROG  */
              {if (missing_loop) {sprintf(string,"do-loop starting at at line %d has seen no 'loop' at end of program",missing_loop_line);error_without_position(sERROR,string);} YYABORT;}
    break;

  case 570: /* loop: tLOOP  */
          {missing_loop--;popgoto();add_command(cBREAK_HERE);add_command(cEND_LOOP_MARK);loop_nesting--;}
    break;

  case 571: /* loop: tENDIF  */
           {report_conflicting_close("a closing loop is expected before endif",'e');}
    break;

  case 572: /* loop: tWEND  */
          {report_conflicting_close("a closing loop is expected before wend",'w');}
    break;

  case 573: /* loop: tUNTIL  */
           {report_conflicting_close("a closing loop is expected before until",'l');}
    break;

  case 574: /* loop: tNEXT  */
          {report_conflicting_close("a closing loop is expected before next",'n');}
    break;

  case 575: /* $@23: %empty  */
                   {loop_nesting++;add_command(cBEGIN_LOOP_MARK);add_command_with_switch_state(cCONTINUE_HERE);missing_wend++;missing_wend_line=yylineno;pushgoto();}
    break;

  case 576: /* $@24: %empty  */
              {add_command(cDECIDE);
	      pushlabel();}
    break;

  case 578: /* wend: tEOPROG  */
              {if (missing_wend) {sprintf(string,"while-loop starting at line %d has seen no 'wend' at end of program",missing_wend_line);error_without_position(sERROR,string);} YYABORT;}
    break;

  case 579: /* wend: tWEND  */
          {missing_wend--;swap();popgoto();poplabel();add_command(cBREAK_HERE);add_command(cEND_LOOP_MARK);loop_nesting--;}
    break;

  case 580: /* $@25: %empty  */
                     {loop_nesting++;add_command(cBEGIN_LOOP_MARK);add_command_with_switch_state(cCONTINUE_HERE);missing_until++;missing_until_line=yylineno;pushgoto();}
    break;

  case 582: /* until: tEOPROG  */
               {if (missing_until) {sprintf(string,"repeat-loop starting at line %d has seen no 'until' at end of program",missing_until_line);error_without_position(sERROR,string);} YYABORT;}
    break;

  case 583: /* until: tUNTIL expression  */
                      {missing_until--;add_command(cDECIDE);popgoto();add_command(cBREAK_HERE);add_command(cEND_LOOP_MARK);loop_nesting--;}
    break;

  case 584: /* until: tENDIF  */
           {report_conflicting_close("a closing until is expected before endif",'e');}
    break;

  case 585: /* until: tWEND  */
          {report_conflicting_close("a closing until is expected before wend",'w');}
    break;

  case 586: /* until: tLOOP  */
          {report_conflicting_close("a closing until is expected before loop",'l');}
    break;

  case 587: /* until: tNEXT  */
          {report_conflicting_close("a closing until is expected before next",'n');}
    break;

  case 588: /* $@26: %empty  */
                          {add_command(cDECIDE);storelabel();pushlabel();}
    break;

  case 589: /* $@27: %empty  */
                 {missing_endif++;missing_endif_line=yylineno;}
    break;

  case 590: /* $@28: %empty  */
                                                                               {swap();matchgoto();swap();poplabel();}
    break;

  case 591: /* $@29: %empty  */
                     {poplabel();}
    break;

  case 593: /* endif: tEOPROG  */
               {if (missing_endif) {sprintf(string,"if-clause starting at line %d has seen no 'endif' (or 'fi') at end of program",missing_endif_line);error_without_position(sERROR,string);} YYABORT;}
    break;

  case 594: /* endif: tENDIF  */
           {missing_endif--;}
    break;

  case 595: /* endif: tWEND  */
          {report_conflicting_close("a closing endif is expected before wend",'w');}
    break;

  case 596: /* endif: tUNTIL  */
           {report_conflicting_close("a closing endif is expected before until",'l');}
    break;

  case 597: /* endif: tLOOP  */
          {report_conflicting_close("a closing endif is expected before loop",'l');}
    break;

  case 598: /* endif: tNEXT  */
          {report_conflicting_close("a closing endif is expected before next",'n');}
    break;

  case 599: /* $@30: %empty  */
                         {in_short_if++;add_command(cDECIDE);pushlabel();}
    break;

  case 601: /* end_of_if: tENDIF  */
                  {error(sERROR,"short if-statement (i.e. without 'then') does not allow 'endif'");}
    break;

  case 602: /* end_of_if: tIMPLICITENDIF  */
                   {poplabel();}
    break;

  case 606: /* $@31: %empty  */
        {add_command(cDECIDE);pushlabel();}
    break;

  case 607: /* $@32: %empty  */
        {swap();matchgoto();swap();poplabel();}
    break;

  case 612: /* $@33: %empty  */
              {add_command(cCHKPROMPT);}
    break;

  case 614: /* input: tSYMBOL  */
               {create_myread('d',tileol);add_command_with_sym_and_diag(cPOPDBLSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 615: /* input: tSYMBOL '(' call_list ')'  */
        {create_myread('d',tileol);create_doarray(dotify((yyvsp[-3].symbol),FALSE),ASSIGNARRAY);}
    break;

  case 616: /* input: tSTRSYM  */
            {create_myread('s',tileol);add_command_with_sym_and_diag(cPOPSTRSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 617: /* input: tSTRSYM '(' call_list ')'  */
        {create_myread('s',tileol);create_doarray(dotify((yyvsp[-3].symbol),FALSE),ASSIGNSTRINGARRAY);}
    break;

  case 620: /* readitem: tSYMBOL  */
                  {create_readdata('d');add_command_with_sym_and_diag(cPOPDBLSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 621: /* readitem: tSYMBOL '(' call_list ')'  */
    {create_readdata('d');create_doarray(dotify((yyvsp[-3].symbol),FALSE),ASSIGNARRAY);}
    break;

  case 622: /* readitem: tSTRSYM  */
            {create_readdata('s');add_command_with_sym_and_diag(cPOPSTRSYM,dotify((yyvsp[0].symbol),FALSE),NULL);}
    break;

  case 623: /* readitem: tSTRSYM '(' call_list ')'  */
    {create_readdata('s');create_doarray(dotify((yyvsp[-3].symbol),FALSE),ASSIGNSTRINGARRAY);}
    break;

  case 624: /* datalist: tSTRING  */
                  {create_strdata((yyvsp[0].string));}
    break;

  case 625: /* datalist: const  */
          {create_dbldata((yyvsp[0].fnum));}
    break;

  case 626: /* datalist: datalist ',' tSTRING  */
                          {create_strdata((yyvsp[0].string));}
    break;

  case 627: /* datalist: datalist ',' const  */
                       {create_dbldata((yyvsp[0].fnum));}
    break;

  case 631: /* printlist: string_expression  */
                      {create_print('s');}
    break;

  case 632: /* printlist: printlist ',' string_expression  */
                                    {create_print('s');}
    break;

  case 633: /* using: %empty  */
       {create_print('d');}
    break;

  case 634: /* using: tUSING string_expression  */
                             {create_print('u');}
    break;

  case 635: /* using: tUSING '(' string_expression ',' string_expression ')'  */
                                                           {create_print('U');}
    break;

  case 636: /* $@34: %empty  */
                       {add_command_with_sym_and_diag(cPUSHDBLSYM,dotify((yyvsp[0].symbol),FALSE),NULL);create_pps(cPUSHSTREAM,1);}
    break;

  case 637: /* inputbody: '#' tSYMBOL $@34 inputlist  */
                                                                                                                               {create_pps(cPOPSTREAM,0);}
    break;

  case 638: /* $@35: %empty  */
                {create_pushdbl(atoi((yyvsp[0].digits)));create_pps(cPUSHSTREAM,1);}
    break;

  case 639: /* inputbody: '#' tDIGITS $@35 inputlist  */
                                                                                {create_pps(cPOPSTREAM,0);}
    break;

  case 640: /* $@36: %empty  */
                           {create_pps(cPUSHSTREAM,1);}
    break;

  case 641: /* inputbody: '#' '(' expression ')' $@36 inputlist  */
                                                                  {create_pps(cPOPSTREAM,0);}
    break;

  case 642: /* $@37: %empty  */
                                          {add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 643: /* inputbody: tAT '(' expression ',' expression ')' $@37 prompt inputlist  */
                                                                                                                                        {create_pps(cPOPSTREAM,0);}
    break;

  case 644: /* $@38: %empty  */
                                                   {add_command(cMOVE);create_colour(1);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 645: /* inputbody: tREVERSE tAT '(' expression ',' expression ')' $@38 prompt inputlist  */
                                                                                                                                                                  {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 646: /* $@39: %empty  */
                                                                            {add_command(cMOVE);create_colour(2);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 647: /* inputbody: tCOLOUR '(' string_expression ')' tAT '(' expression ',' expression ')' $@39 prompt inputlist  */
                                                                                                                                                                                           {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 648: /* $@40: %empty  */
                                                                                                   {add_command(cMOVE);create_colour(3);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 649: /* inputbody: tCOLOUR '(' string_expression ',' string_expression ')' tAT '(' expression ',' expression ')' $@40 prompt inputlist  */
                                                                                                                                                                                                                  {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 650: /* $@41: %empty  */
                                      {create_colour(2);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 651: /* inputbody: tCOLOUR '(' string_expression ')' $@41 prompt inputlist  */
                                                                                                                                  {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 652: /* $@42: %empty  */
                                                             {create_colour(3);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 653: /* inputbody: tCOLOUR '(' string_expression ',' string_expression ')' $@42 prompt inputlist  */
                                                                                                                                                         {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 654: /* $@43: %empty  */
                                                   {create_colour(1);add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 655: /* inputbody: tAT '(' expression ',' expression ')' tREVERSE $@43 prompt inputlist  */
                                                                                                                                                                  {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 656: /* $@44: %empty  */
                                                                            {create_colour(2);add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 657: /* inputbody: tAT '(' expression ',' expression ')' tCOLOUR '(' string_expression ')' $@44 prompt inputlist  */
                                                                                                                                                                                           {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 658: /* $@45: %empty  */
                                                                                                   {create_colour(3);add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 659: /* inputbody: tAT '(' expression ',' expression ')' tCOLOUR '(' string_expression ',' string_expression ')' $@45 prompt inputlist  */
                                                                                                                                                                                                                  {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 660: /* $@46: %empty  */
    {create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,1);}
    break;

  case 661: /* inputbody: $@46 prompt inputlist  */
                                                                               {create_colour(0);create_pps(cPOPSTREAM,0);}
    break;

  case 662: /* prompt: %empty  */
                    {create_pushstr("?");create_print('s');}
    break;

  case 663: /* prompt: tSTRING  */
            {create_pushstr((yyvsp[0].string));create_print('s');}
    break;

  case 664: /* printintro: %empty  */
                               {create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 665: /* printintro: '#' tSYMBOL  */
                {add_command_with_sym_and_diag(cPUSHDBLSYM,dotify((yyvsp[0].symbol),FALSE),NULL);create_pps(cPUSHSTREAM,0);}
    break;

  case 666: /* printintro: '#' tDIGITS  */
                {create_pushdbl(atoi((yyvsp[0].digits)));create_pps(cPUSHSTREAM,0);}
    break;

  case 667: /* printintro: '#' '(' expression ')'  */
                           {create_pps(cPUSHSTREAM,0);}
    break;

  case 668: /* printintro: tREVERSE  */
             {create_colour(1);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 669: /* printintro: tCOLOUR '(' string_expression ')'  */
                                      {create_colour(2);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 670: /* printintro: tCOLOUR '(' string_expression ',' string_expression ')'  */
                                                            {create_colour(3);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 671: /* printintro: tAT '(' expression ',' expression ')'  */
                                          {add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 672: /* printintro: tREVERSE tAT '(' expression ',' expression ')'  */
                                                   {add_command(cMOVE);create_colour(1);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 673: /* printintro: tCOLOUR '(' string_expression ')' tAT '(' expression ',' expression ')'  */
                                                                            {add_command(cMOVE);create_colour(2);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 674: /* printintro: tCOLOUR '(' string_expression ',' string_expression ')' tAT '(' expression ',' expression ')'  */
                                                                                                  {add_command(cMOVE);create_colour(3);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 675: /* printintro: tAT '(' expression ',' expression ')' tREVERSE  */
                                                   {create_colour(1);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);add_command(cMOVE);}
    break;

  case 676: /* printintro: tAT '(' expression ',' expression ')' tCOLOUR '(' string_expression ')'  */
                                                                            {create_colour(2);add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 677: /* printintro: tAT '(' expression ',' expression ')' tCOLOUR '(' string_expression ',' string_expression ')'  */
                                                                                                  {create_colour(3);add_command(cMOVE);create_pushdbl(STDIO_STREAM);create_pps(cPUSHSTREAM,0);}
    break;

  case 680: /* goto_list: symbol_or_lineno  */
                            {create_goto((function_type!=ftNONE)?dotify((yyvsp[0].symbol),TRUE):(yyvsp[0].symbol));add_command(cFINDNOP);}
    break;

  case 681: /* goto_list: goto_list ',' symbol_or_lineno  */
                                   {create_goto((function_type!=ftNONE)?dotify((yyvsp[0].symbol),TRUE):(yyvsp[0].symbol));add_command(cFINDNOP);}
    break;

  case 682: /* gosub_list: symbol_or_lineno  */
                             {create_gosub((function_type!=ftNONE)?dotify((yyvsp[0].symbol),TRUE):(yyvsp[0].symbol));add_command(cFINDNOP);}
    break;

  case 683: /* gosub_list: gosub_list ',' symbol_or_lineno  */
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

