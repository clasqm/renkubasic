/* A Bison parser, made by GNU Bison 3.8.2.  */

/* Bison interface for Yacc-like parsers in C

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

/* DO NOT RELY ON FEATURES THAT ARE NOT DOCUMENTED in the manual,
   especially those whose name start with YY_ or yy_.  They are
   private implementation details that can be changed or removed.  */

#ifndef YY_YY_SRC_BISON_H_INCLUDED
# define YY_YY_SRC_BISON_H_INCLUDED
/* Debug traces.  */
#ifndef YYDEBUG
# define YYDEBUG 1
#endif
#if YYDEBUG
extern int yydebug;
#endif

/* Token kinds.  */
#ifndef YYTOKENTYPE
# define YYTOKENTYPE
  enum yytokentype
  {
    YYEMPTY = -2,
    YYEOF = 0,                     /* "end of file"  */
    YYerror = 256,                 /* error  */
    YYUNDEF = 257,                 /* "invalid token"  */
    tFNUM = 258,                   /* tFNUM  */
    tSYMBOL = 259,                 /* tSYMBOL  */
    tSTRSYM = 260,                 /* tSTRSYM  */
    tDOCU = 261,                   /* tDOCU  */
    tDIGITS = 262,                 /* tDIGITS  */
    tHEXDIGITS = 263,              /* tHEXDIGITS  */
    tBINDIGITS = 264,              /* tBINDIGITS  */
    tSTRING = 265,                 /* tSTRING  */
    tFOR = 266,                    /* tFOR  */
    tTO = 267,                     /* tTO  */
    tSTEP = 268,                   /* tSTEP  */
    tNEXT = 269,                   /* tNEXT  */
    tWHILE = 270,                  /* tWHILE  */
    tWEND = 271,                   /* tWEND  */
    tREPEAT = 272,                 /* tREPEAT  */
    tUNTIL = 273,                  /* tUNTIL  */
    tIMPORT = 274,                 /* tIMPORT  */
    tGOTO = 275,                   /* tGOTO  */
    tGOSUB = 276,                  /* tGOSUB  */
    tLABEL = 277,                  /* tLABEL  */
    tON = 278,                     /* tON  */
    tSUB = 279,                    /* tSUB  */
    tENDSUB = 280,                 /* tENDSUB  */
    tLOCAL = 281,                  /* tLOCAL  */
    tSTATIC = 282,                 /* tSTATIC  */
    tEXPORT = 283,                 /* tEXPORT  */
    tERROR = 284,                  /* tERROR  */
    tEXECUTE = 285,                /* tEXECUTE  */
    tEXECUTE2 = 286,               /* tEXECUTE2  */
    tCOMPILE = 287,                /* tCOMPILE  */
    tRUNTIME_CREATED_SUB = 288,    /* tRUNTIME_CREATED_SUB  */
    tINTERRUPT = 289,              /* tINTERRUPT  */
    tBREAK = 290,                  /* tBREAK  */
    tCONTINUE = 291,               /* tCONTINUE  */
    tSWITCH = 292,                 /* tSWITCH  */
    tSEND = 293,                   /* tSEND  */
    tCASE = 294,                   /* tCASE  */
    tDEFAULT = 295,                /* tDEFAULT  */
    tLOOP = 296,                   /* tLOOP  */
    tDO = 297,                     /* tDO  */
    tSEP = 298,                    /* tSEP  */
    tEOPROG = 299,                 /* tEOPROG  */
    tIF = 300,                     /* tIF  */
    tTHEN = 301,                   /* tTHEN  */
    tELSE = 302,                   /* tELSE  */
    tELSIF = 303,                  /* tELSIF  */
    tENDIF = 304,                  /* tENDIF  */
    tIMPLICITENDIF = 305,          /* tIMPLICITENDIF  */
    tUSING = 306,                  /* tUSING  */
    tPRINT = 307,                  /* tPRINT  */
    tINPUT = 308,                  /* tINPUT  */
    tRETURN = 309,                 /* tRETURN  */
    tDIM = 310,                    /* tDIM  */
    tEND = 311,                    /* tEND  */
    tEXIT = 312,                   /* tEXIT  */
    tAT = 313,                     /* tAT  */
    tSCREEN = 314,                 /* tSCREEN  */
    tREVERSE = 315,                /* tREVERSE  */
    tCOLOUR = 316,                 /* tCOLOUR  */
    tBACKCOLOUR = 317,             /* tBACKCOLOUR  */
    tAND = 318,                    /* tAND  */
    tOR = 319,                     /* tOR  */
    tNOT = 320,                    /* tNOT  */
    tBITNOT = 321,                 /* tBITNOT  */
    tEOR = 322,                    /* tEOR  */
    tSHL = 323,                    /* tSHL  */
    tSHR = 324,                    /* tSHR  */
    tNEQ = 325,                    /* tNEQ  */
    tLEQ = 326,                    /* tLEQ  */
    tGEQ = 327,                    /* tGEQ  */
    tLTN = 328,                    /* tLTN  */
    tGTN = 329,                    /* tGTN  */
    tEQU = 330,                    /* tEQU  */
    tEQU2 = 331,                   /* tEQU2  */
    tPOW = 332,                    /* tPOW  */
    tREAD = 333,                   /* tREAD  */
    tDATA = 334,                   /* tDATA  */
    tRESTORE = 335,                /* tRESTORE  */
    tOPEN = 336,                   /* tOPEN  */
    tCLOSE = 337,                  /* tCLOSE  */
    tSEEK = 338,                   /* tSEEK  */
    tTELL = 339,                   /* tTELL  */
    tAS = 340,                     /* tAS  */
    tREADING = 341,                /* tREADING  */
    tWRITING = 342,                /* tWRITING  */
    tORIGIN = 343,                 /* tORIGIN  */
    tWINDOW = 344,                 /* tWINDOW  */
    tDOT = 345,                    /* tDOT  */
    tLINE = 346,                   /* tLINE  */
    tCIRCLE = 347,                 /* tCIRCLE  */
    tTRIANGLE = 348,               /* tTRIANGLE  */
    tTEXT = 349,                   /* tTEXT  */
    tCLEAR = 350,                  /* tCLEAR  */
    tFILL = 351,                   /* tFILL  */
    tPRINTER = 352,                /* tPRINTER  */
    tWAIT = 353,                   /* tWAIT  */
    tBELL = 354,                   /* tBELL  */
    tLET = 355,                    /* tLET  */
    tARDIM = 356,                  /* tARDIM  */
    tARSIZE = 357,                 /* tARSIZE  */
    tBIND = 358,                   /* tBIND  */
    tRECT = 359,                   /* tRECT  */
    tGETBIT = 360,                 /* tGETBIT  */
    tPUTBIT = 361,                 /* tPUTBIT  */
    tGETCHAR = 362,                /* tGETCHAR  */
    tPUTCHAR = 363,                /* tPUTCHAR  */
    tNEW = 364,                    /* tNEW  */
    tCURVE = 365,                  /* tCURVE  */
    tSET = 366,                    /* tSET  */
    tGET = 367,                    /* tGET  */
    tCOUNT = 368,                  /* tCOUNT  */
    tVIEW = 369,                   /* tVIEW  */
    tDRAW = 370,                   /* tDRAW  */
    tFLUSH = 371,                  /* tFLUSH  */
    tELLIPSE = 372,                /* tELLIPSE  */
    tARC = 373,                    /* tARC  */
    tPOLYGON = 374,                /* tPOLYGON  */
    tROUNDRECT = 375,              /* tROUNDRECT  */
    tSCREENSHOT = 376,             /* tSCREENSHOT  */
    tBFILESIZE = 377,              /* tBFILESIZE  */
    tBUTTON = 378,                 /* tBUTTON  */
    tCHECKBOX = 379,               /* tCHECKBOX  */
    tRADIOBUTTON = 380,            /* tRADIOBUTTON  */
    tTEXTCONTROL = 381,            /* tTEXTCONTROL  */
    tTEXTEDIT = 382,               /* tTEXTEDIT  */
    tTEXTURL = 383,                /* tTEXTURL  */
    tSLIDER = 384,                 /* tSLIDER  */
    tSTATUSBAR = 385,              /* tSTATUSBAR  */
    tSPINCONTROL = 386,            /* tSPINCONTROL  */
    tSCROLLBAR = 387,              /* tSCROLLBAR  */
    tLAYOUT = 388,                 /* tLAYOUT  */
    tTOOLTIP = 389,                /* tTOOLTIP  */
    tOPTION = 390,                 /* tOPTION  */
    tTABVIEW = 391,                /* tTABVIEW  */
    tBOXVIEW = 392,                /* tBOXVIEW  */
    tSPLITVIEW = 393,              /* tSPLITVIEW  */
    tSTACKVIEW = 394,              /* tSTACKVIEW  */
    tCANVAS = 395,                 /* tCANVAS  */
    tREGION = 396,                 /* tREGION  */
    tADD = 397,                    /* tADD  */
    tREMOVE = 398,                 /* tREMOVE  */
    tLISTBOX = 399,                /* tLISTBOX  */
    tDROPBOX = 400,                /* tDROPBOX  */
    tDROPZONE = 401,               /* tDROPZONE  */
    tSCALE = 402,                  /* tSCALE  */
    tTREEBOX = 403,                /* tTREEBOX  */
    tCOLUMNBOX = 404,              /* tCOLUMNBOX  */
    tCALENDAR = 405,               /* tCALENDAR  */
    tCOLORCONTROL = 406,           /* tCOLORCONTROL  */
    tCOLUMN = 407,                 /* tCOLUMN  */
    tSORT = 408,                   /* tSORT  */
    tEXPAND = 409,                 /* tEXPAND  */
    tCOLLAPSE = 410,               /* tCOLLAPSE  */
    tSELECT = 411,                 /* tSELECT  */
    tGETS = 412,                   /* tGETS  */
    tMENU = 413,                   /* tMENU  */
    tSUBMENU = 414,                /* tSUBMENU  */
    tSUBSUBMENU = 415,             /* tSUBSUBMENU  */
    tCLIPBOARD = 416,              /* tCLIPBOARD  */
    tCOPY = 417,                   /* tCOPY  */
    tPASTE = 418,                  /* tPASTE  */
    tTRANSLATE = 419,              /* tTRANSLATE  */
    tMESSAGE = 420,                /* tMESSAGE  */
    tATTRIBUTE = 421,              /* tATTRIBUTE  */
    tBITMAP = 422,                 /* tBITMAP  */
    tALERT = 423,                  /* tALERT  */
    tFILEPANEL = 424,              /* tFILEPANEL  */
    tPOPUPMENU = 425,              /* tPOPUPMENU  */
    tSOUND = 426,                  /* tSOUND  */
    tMEDIASOUND = 427,             /* tMEDIASOUND  */
    tLOUDNESS = 428,               /* tLOUDNESS  */
    tPLAY = 429,                   /* tPLAY  */
    tSTOP = 430,                   /* tSTOP  */
    tSIN = 431,                    /* tSIN  */
    tASIN = 432,                   /* tASIN  */
    tCOS = 433,                    /* tCOS  */
    tACOS = 434,                   /* tACOS  */
    tTAN = 435,                    /* tTAN  */
    tATAN = 436,                   /* tATAN  */
    tEXP = 437,                    /* tEXP  */
    tLOG = 438,                    /* tLOG  */
    tSQRT = 439,                   /* tSQRT  */
    tSQR = 440,                    /* tSQR  */
    tMYEOF = 441,                  /* tMYEOF  */
    tABS = 442,                    /* tABS  */
    tSIG = 443,                    /* tSIG  */
    tINT = 444,                    /* tINT  */
    tCEIL = 445,                   /* tCEIL  */
    tFLOOR = 446,                  /* tFLOOR  */
    tFRAC = 447,                   /* tFRAC  */
    tROUND = 448,                  /* tROUND  */
    tMOD = 449,                    /* tMOD  */
    tRAN = 450,                    /* tRAN  */
    tVAL = 451,                    /* tVAL  */
    tLEFT = 452,                   /* tLEFT  */
    tRIGHT = 453,                  /* tRIGHT  */
    tMID = 454,                    /* tMID  */
    tLEN = 455,                    /* tLEN  */
    tMIN = 456,                    /* tMIN  */
    tMAX = 457,                    /* tMAX  */
    tSTR = 458,                    /* tSTR  */
    tINKEY = 459,                  /* tINKEY  */
    tCHR = 460,                    /* tCHR  */
    tASC = 461,                    /* tASC  */
    tHEX = 462,                    /* tHEX  */
    tDEC = 463,                    /* tDEC  */
    tBIN = 464,                    /* tBIN  */
    tUPPER = 465,                  /* tUPPER  */
    tLOWER = 466,                  /* tLOWER  */
    tMOUSEX = 467,                 /* tMOUSEX  */
    tMOUSEY = 468,                 /* tMOUSEY  */
    tMOUSEB = 469,                 /* tMOUSEB  */
    tMOUSEMOD = 470,               /* tMOUSEMOD  */
    tMOUSE = 471,                  /* tMOUSE  */
    tKEYBOARD = 472,               /* tKEYBOARD  */
    tTRIM = 473,                   /* tTRIM  */
    tLTRIM = 474,                  /* tLTRIM  */
    tRTRIM = 475,                  /* tRTRIM  */
    tSTRING2 = 476,                /* tSTRING2  */
    tREPLACE = 477,                /* tREPLACE  */
    tINSTR = 478,                  /* tINSTR  */
    tRINSTR = 479,                 /* tRINSTR  */
    tCHOMP = 480,                  /* tCHOMP  */
    tSYSTEM = 481,                 /* tSYSTEM  */
    tSYSTEM2 = 482,                /* tSYSTEM2  */
    tPEEK = 483,                   /* tPEEK  */
    tPEEK2 = 484,                  /* tPEEK2  */
    tPOKE = 485,                   /* tPOKE  */
    tFRNFN_CALL = 486,             /* tFRNFN_CALL  */
    tFRNFN_CALL2 = 487,            /* tFRNFN_CALL2  */
    tFRNFN_SIZE = 488,             /* tFRNFN_SIZE  */
    tFRNBF_ALLOC = 489,            /* tFRNBF_ALLOC  */
    tFRNBF_FREE = 490,             /* tFRNBF_FREE  */
    tFRNBF_SIZE = 491,             /* tFRNBF_SIZE  */
    tFRNBF_DUMP = 492,             /* tFRNBF_DUMP  */
    tFRNBF_SET = 493,              /* tFRNBF_SET  */
    tFRNBF_GET = 494,              /* tFRNBF_GET  */
    tFRNBF_GET2 = 495,             /* tFRNBF_GET2  */
    tFRNBF_GET_BUFFER = 496,       /* tFRNBF_GET_BUFFER  */
    tFRNBF_SET_BUFFER = 497,       /* tFRNBF_SET_BUFFER  */
    tDATE = 498,                   /* tDATE  */
    tTIME = 499,                   /* tTIME  */
    tTOKEN = 500,                  /* tTOKEN  */
    tTOKENALT = 501,               /* tTOKENALT  */
    tSPLIT = 502,                  /* tSPLIT  */
    tSPLITALT = 503,               /* tSPLITALT  */
    tGLOB = 504,                   /* tGLOB  */
    tSTART_PROGRAM = 505,          /* tSTART_PROGRAM  */
    tSTART_EXPRESSION = 506,       /* tSTART_EXPRESSION  */
    tSTART_STRING_EXPRESSION = 507, /* tSTART_STRING_EXPRESSION  */
    tSTART_ASSIGNMENT = 508,       /* tSTART_ASSIGNMENT  */
    tSTART_FUNCTION_DEFINITION = 509, /* tSTART_FUNCTION_DEFINITION  */
    tEVAL = 510,                   /* tEVAL  */
    tEVAL2 = 511,                  /* tEVAL2  */
    tARGUMENT = 512,               /* tARGUMENT  */
    UMINUS = 513                   /* UMINUS  */
  };
  typedef enum yytokentype yytoken_kind_t;
#endif

/* Value type.  */
#if ! defined YYSTYPE && ! defined YYSTYPE_IS_DECLARED
union YYSTYPE
{

  double fnum;          /* double number */
  int inum;             /* integer number */
  int token;            /* token of command */
  int nnl;              /* number of newlines */
  char *string;         /* quoted string */
  char *symbol;         /* general symbol */
  char *digits;         /* string of digits */
  char *docu;		/* embedded documentation */


};
typedef union YYSTYPE YYSTYPE;
# define YYSTYPE_IS_TRIVIAL 1
# define YYSTYPE_IS_DECLARED 1
#endif

/* Location type.  */
#if ! defined YYLTYPE && ! defined YYLTYPE_IS_DECLARED
typedef struct YYLTYPE YYLTYPE;
struct YYLTYPE
{
  int first_line;
  int first_column;
  int last_line;
  int last_column;
};
# define YYLTYPE_IS_DECLARED 1
# define YYLTYPE_IS_TRIVIAL 1
#endif


extern YYSTYPE yylval;
extern YYLTYPE yylloc;

int yyparse (void);


#endif /* !YY_YY_SRC_BISON_H_INCLUDED  */
