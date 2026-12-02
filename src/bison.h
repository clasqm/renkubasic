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
    tARRAYERASE = 358,             /* tARRAYERASE  */
    tBIND = 359,                   /* tBIND  */
    tRECT = 360,                   /* tRECT  */
    tGETBIT = 361,                 /* tGETBIT  */
    tPUTBIT = 362,                 /* tPUTBIT  */
    tGETCHAR = 363,                /* tGETCHAR  */
    tPUTCHAR = 364,                /* tPUTCHAR  */
    tNEW = 365,                    /* tNEW  */
    tCURVE = 366,                  /* tCURVE  */
    tSET = 367,                    /* tSET  */
    tGET = 368,                    /* tGET  */
    tCOUNT = 369,                  /* tCOUNT  */
    tVIEW = 370,                   /* tVIEW  */
    tDRAW = 371,                   /* tDRAW  */
    tFLUSH = 372,                  /* tFLUSH  */
    tELLIPSE = 373,                /* tELLIPSE  */
    tARC = 374,                    /* tARC  */
    tPOLYGON = 375,                /* tPOLYGON  */
    tPOLYGON2 = 376,               /* tPOLYGON2  */
    tROUNDRECT = 377,              /* tROUNDRECT  */
    tSCREENSHOT = 378,             /* tSCREENSHOT  */
    tBFILESIZE = 379,              /* tBFILESIZE  */
    tBUTTON = 380,                 /* tBUTTON  */
    tCHECKBOX = 381,               /* tCHECKBOX  */
    tRADIOBUTTON = 382,            /* tRADIOBUTTON  */
    tTEXTCONTROL = 383,            /* tTEXTCONTROL  */
    tTEXTEDIT = 384,               /* tTEXTEDIT  */
    tTEXTURL = 385,                /* tTEXTURL  */
    tSLIDER = 386,                 /* tSLIDER  */
    tSTATUSBAR = 387,              /* tSTATUSBAR  */
    tSPINCONTROL = 388,            /* tSPINCONTROL  */
    tSCROLLBAR = 389,              /* tSCROLLBAR  */
    tLAYOUT = 390,                 /* tLAYOUT  */
    tTOOLTIP = 391,                /* tTOOLTIP  */
    tOPTION = 392,                 /* tOPTION  */
    tTABVIEW = 393,                /* tTABVIEW  */
    tBOXVIEW = 394,                /* tBOXVIEW  */
    tSPLITVIEW = 395,              /* tSPLITVIEW  */
    tSTACKVIEW = 396,              /* tSTACKVIEW  */
    tCANVAS = 397,                 /* tCANVAS  */
    tREGION = 398,                 /* tREGION  */
    tADD = 399,                    /* tADD  */
    tREMOVE = 400,                 /* tREMOVE  */
    tLISTBOX = 401,                /* tLISTBOX  */
    tDROPBOX = 402,                /* tDROPBOX  */
    tDROPZONE = 403,               /* tDROPZONE  */
    tSCALE = 404,                  /* tSCALE  */
    tTREEBOX = 405,                /* tTREEBOX  */
    tCOLUMNBOX = 406,              /* tCOLUMNBOX  */
    tCALENDAR = 407,               /* tCALENDAR  */
    tCOLORCONTROL = 408,           /* tCOLORCONTROL  */
    tCOLUMN = 409,                 /* tCOLUMN  */
    tSORT = 410,                   /* tSORT  */
    tEXPAND = 411,                 /* tEXPAND  */
    tCOLLAPSE = 412,               /* tCOLLAPSE  */
    tSELECT = 413,                 /* tSELECT  */
    tGETS = 414,                   /* tGETS  */
    tMENU = 415,                   /* tMENU  */
    tSUBMENU = 416,                /* tSUBMENU  */
    tSUBSUBMENU = 417,             /* tSUBSUBMENU  */
    tCLIPBOARD = 418,              /* tCLIPBOARD  */
    tCOPY = 419,                   /* tCOPY  */
    tPASTE = 420,                  /* tPASTE  */
    tTRANSLATE = 421,              /* tTRANSLATE  */
    tMESSAGE = 422,                /* tMESSAGE  */
    tATTRIBUTE = 423,              /* tATTRIBUTE  */
    tBITMAP = 424,                 /* tBITMAP  */
    tIMAGE = 425,                  /* tIMAGE  */
    tALERT = 426,                  /* tALERT  */
    tFILEPANEL = 427,              /* tFILEPANEL  */
    tPOPUPMENU = 428,              /* tPOPUPMENU  */
    tLOCALIZE = 429,               /* tLOCALIZE  */
    tLAUNCH = 430,                 /* tLAUNCH  */
    tSHORTCUT = 431,               /* tSHORTCUT  */
    tSOUND = 432,                  /* tSOUND  */
    tMEDIASOUND = 433,             /* tMEDIASOUND  */
    tLOUDNESS = 434,               /* tLOUDNESS  */
    tPLAY = 435,                   /* tPLAY  */
    tSTOP = 436,                   /* tSTOP  */
    tPCWORKSPACES = 437,           /* tPCWORKSPACES  */
    tSIN = 438,                    /* tSIN  */
    tASIN = 439,                   /* tASIN  */
    tCOS = 440,                    /* tCOS  */
    tACOS = 441,                   /* tACOS  */
    tTAN = 442,                    /* tTAN  */
    tATAN = 443,                   /* tATAN  */
    tEXP = 444,                    /* tEXP  */
    tLOG = 445,                    /* tLOG  */
    tSQRT = 446,                   /* tSQRT  */
    tSQR = 447,                    /* tSQR  */
    tMYEOF = 448,                  /* tMYEOF  */
    tABS = 449,                    /* tABS  */
    tSIG = 450,                    /* tSIG  */
    tINT = 451,                    /* tINT  */
    tCEIL = 452,                   /* tCEIL  */
    tFLOOR = 453,                  /* tFLOOR  */
    tFRAC = 454,                   /* tFRAC  */
    tROUND = 455,                  /* tROUND  */
    tMOD = 456,                    /* tMOD  */
    tRAN = 457,                    /* tRAN  */
    tVAL = 458,                    /* tVAL  */
    tLEFT = 459,                   /* tLEFT  */
    tRIGHT = 460,                  /* tRIGHT  */
    tMID = 461,                    /* tMID  */
    tLEN = 462,                    /* tLEN  */
    tMIN = 463,                    /* tMIN  */
    tMAX = 464,                    /* tMAX  */
    tSTR = 465,                    /* tSTR  */
    tINKEY = 466,                  /* tINKEY  */
    tCHR = 467,                    /* tCHR  */
    tASC = 468,                    /* tASC  */
    tHEX = 469,                    /* tHEX  */
    tDEC = 470,                    /* tDEC  */
    tBIN = 471,                    /* tBIN  */
    tUPPER = 472,                  /* tUPPER  */
    tLOWER = 473,                  /* tLOWER  */
    tMOUSEX = 474,                 /* tMOUSEX  */
    tMOUSEY = 475,                 /* tMOUSEY  */
    tMOUSEB = 476,                 /* tMOUSEB  */
    tMOUSEMOD = 477,               /* tMOUSEMOD  */
    tMOUSE = 478,                  /* tMOUSE  */
    tKEYBOARD = 479,               /* tKEYBOARD  */
    tISMOUSEIN = 480,              /* tISMOUSEIN  */
    tISCOMPUTERON = 481,           /* tISCOMPUTERON  */
    tLANGUAGEAVAILABLE = 482,      /* tLANGUAGEAVAILABLE  */
    tTIMEZONESAVAILABLE = 483,     /* tTIMEZONESAVAILABLE  */
    tDEFAULTTIMEZONE = 484,        /* tDEFAULTTIMEZONE  */
    tTRIM = 485,                   /* tTRIM  */
    tLTRIM = 486,                  /* tLTRIM  */
    tRTRIM = 487,                  /* tRTRIM  */
    tSTRING2 = 488,                /* tSTRING2  */
    tREPLACE = 489,                /* tREPLACE  */
    tSTR_REPLACE = 490,            /* tSTR_REPLACE  */
    tINSTR = 491,                  /* tINSTR  */
    tRINSTR = 492,                 /* tRINSTR  */
    tCHOMP = 493,                  /* tCHOMP  */
    tSYSTEM = 494,                 /* tSYSTEM  */
    tSYSTEM2 = 495,                /* tSYSTEM2  */
    tPEEK = 496,                   /* tPEEK  */
    tPEEK2 = 497,                  /* tPEEK2  */
    tPOKE = 498,                   /* tPOKE  */
    tFRNFN_CALL = 499,             /* tFRNFN_CALL  */
    tFRNFN_CALL2 = 500,            /* tFRNFN_CALL2  */
    tFRNFN_SIZE = 501,             /* tFRNFN_SIZE  */
    tFRNBF_ALLOC = 502,            /* tFRNBF_ALLOC  */
    tFRNBF_FREE = 503,             /* tFRNBF_FREE  */
    tFRNBF_SIZE = 504,             /* tFRNBF_SIZE  */
    tFRNBF_DUMP = 505,             /* tFRNBF_DUMP  */
    tFRNBF_SET = 506,              /* tFRNBF_SET  */
    tFRNBF_GET = 507,              /* tFRNBF_GET  */
    tFRNBF_GET2 = 508,             /* tFRNBF_GET2  */
    tFRNBF_GET_BUFFER = 509,       /* tFRNBF_GET_BUFFER  */
    tFRNBF_SET_BUFFER = 510,       /* tFRNBF_SET_BUFFER  */
    tDATE = 511,                   /* tDATE  */
    tTIME = 512,                   /* tTIME  */
    tTOKEN = 513,                  /* tTOKEN  */
    tTOKENALT = 514,               /* tTOKENALT  */
    tSPLIT = 515,                  /* tSPLIT  */
    tSPLITALT = 516,               /* tSPLITALT  */
    tGLOB = 517,                   /* tGLOB  */
    tSTART_PROGRAM = 518,          /* tSTART_PROGRAM  */
    tSTART_EXPRESSION = 519,       /* tSTART_EXPRESSION  */
    tSTART_STRING_EXPRESSION = 520, /* tSTART_STRING_EXPRESSION  */
    tSTART_ASSIGNMENT = 521,       /* tSTART_ASSIGNMENT  */
    tSTART_FUNCTION_DEFINITION = 522, /* tSTART_FUNCTION_DEFINITION  */
    tEVAL = 523,                   /* tEVAL  */
    tEVAL2 = 524,                  /* tEVAL2  */
    tARGUMENT = 525,               /* tARGUMENT  */
    UMINUS = 526                   /* UMINUS  */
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
