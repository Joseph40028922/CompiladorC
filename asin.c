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
#line 1 "src/asin.y"

#include "header.h"
#include "libtds.h"

int mains = 0;
int dvar_global;
int dvar_ant;

#line 80 "asin.c"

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

#include "asin.h"
/* Symbol kind.  */
enum yysymbol_kind_t
{
  YYSYMBOL_YYEMPTY = -2,
  YYSYMBOL_YYEOF = 0,                      /* "end of file"  */
  YYSYMBOL_YYerror = 1,                    /* error  */
  YYSYMBOL_YYUNDEF = 2,                    /* "invalid token"  */
  YYSYMBOL_MAS_ = 3,                       /* MAS_  */
  YYSYMBOL_MENOS_ = 4,                     /* MENOS_  */
  YYSYMBOL_POR_ = 5,                       /* POR_  */
  YYSYMBOL_DIV_ = 6,                       /* DIV_  */
  YYSYMBOL_PARA_ = 7,                      /* PARA_  */
  YYSYMBOL_PARC_ = 8,                      /* PARC_  */
  YYSYMBOL_AND_ = 9,                       /* AND_  */
  YYSYMBOL_OR_ = 10,                       /* OR_  */
  YYSYMBOL_NOT_ = 11,                      /* NOT_  */
  YYSYMBOL_ASIG_ = 12,                     /* ASIG_  */
  YYSYMBOL_IGUAL_ = 13,                    /* IGUAL_  */
  YYSYMBOL_NOIGUAL_ = 14,                  /* NOIGUAL_  */
  YYSYMBOL_MAYOR_ = 15,                    /* MAYOR_  */
  YYSYMBOL_MENOR_ = 16,                    /* MENOR_  */
  YYSYMBOL_MAYIG_ = 17,                    /* MAYIG_  */
  YYSYMBOL_MENIG_ = 18,                    /* MENIG_  */
  YYSYMBOL_CORA_ = 19,                     /* CORA_  */
  YYSYMBOL_CORC_ = 20,                     /* CORC_  */
  YYSYMBOL_LLAVEA_ = 21,                   /* LLAVEA_  */
  YYSYMBOL_LLAVEC_ = 22,                   /* LLAVEC_  */
  YYSYMBOL_COMA_ = 23,                     /* COMA_  */
  YYSYMBOL_PYC_ = 24,                      /* PYC_  */
  YYSYMBOL_TRUE_ = 25,                     /* TRUE_  */
  YYSYMBOL_FALSE_ = 26,                    /* FALSE_  */
  YYSYMBOL_INT_ = 27,                      /* INT_  */
  YYSYMBOL_BOOL_ = 28,                     /* BOOL_  */
  YYSYMBOL_IF_ = 29,                       /* IF_  */
  YYSYMBOL_ELSE_ = 30,                     /* ELSE_  */
  YYSYMBOL_FOR_ = 31,                      /* FOR_  */
  YYSYMBOL_RETURN_ = 32,                   /* RETURN_  */
  YYSYMBOL_PRINT_ = 33,                    /* PRINT_  */
  YYSYMBOL_READ_ = 34,                     /* READ_  */
  YYSYMBOL_ID_ = 35,                       /* ID_  */
  YYSYMBOL_CTE_ = 36,                      /* CTE_  */
  YYSYMBOL_YYACCEPT = 37,                  /* $accept  */
  YYSYMBOL_programa = 38,                  /* programa  */
  YYSYMBOL_39_1 = 39,                      /* $@1  */
  YYSYMBOL_listDecla = 40,                 /* listDecla  */
  YYSYMBOL_decla = 41,                     /* decla  */
  YYSYMBOL_declaVar = 42,                  /* declaVar  */
  YYSYMBOL_const = 43,                     /* const  */
  YYSYMBOL_tipoSimp = 44,                  /* tipoSimp  */
  YYSYMBOL_declaFunc = 45,                 /* declaFunc  */
  YYSYMBOL_46_2 = 46,                      /* $@2  */
  YYSYMBOL_47_3 = 47,                      /* @3  */
  YYSYMBOL_paramForm = 48,                 /* paramForm  */
  YYSYMBOL_49_4 = 49,                      /* $@4  */
  YYSYMBOL_listParamForm = 50,             /* listParamForm  */
  YYSYMBOL_51_5 = 51,                      /* $@5  */
  YYSYMBOL_bloque = 52,                    /* bloque  */
  YYSYMBOL_declaVarLocal = 53,             /* declaVarLocal  */
  YYSYMBOL_listInst = 54,                  /* listInst  */
  YYSYMBOL_inst = 55,                      /* inst  */
  YYSYMBOL_instExpre = 56,                 /* instExpre  */
  YYSYMBOL_instEntSal = 57,                /* instEntSal  */
  YYSYMBOL_instSelec = 58,                 /* instSelec  */
  YYSYMBOL_59_6 = 59,                      /* $@6  */
  YYSYMBOL_instIter = 60,                  /* instIter  */
  YYSYMBOL_61_7 = 61,                      /* $@7  */
  YYSYMBOL_expreOP = 62,                   /* expreOP  */
  YYSYMBOL_expre = 63,                     /* expre  */
  YYSYMBOL_expreLogic = 64,                /* expreLogic  */
  YYSYMBOL_expreIgual = 65,                /* expreIgual  */
  YYSYMBOL_expreRel = 66,                  /* expreRel  */
  YYSYMBOL_expreAd = 67,                   /* expreAd  */
  YYSYMBOL_expreMul = 68,                  /* expreMul  */
  YYSYMBOL_expreUna = 69,                  /* expreUna  */
  YYSYMBOL_expreSufi = 70,                 /* expreSufi  */
  YYSYMBOL_paramAct = 71,                  /* paramAct  */
  YYSYMBOL_72_8 = 72,                      /* $@8  */
  YYSYMBOL_listParamAct = 73,              /* listParamAct  */
  YYSYMBOL_74_9 = 74,                      /* $@9  */
  YYSYMBOL_opLogic = 75,                   /* opLogic  */
  YYSYMBOL_opIgual = 76,                   /* opIgual  */
  YYSYMBOL_opRel = 77,                     /* opRel  */
  YYSYMBOL_opAd = 78,                      /* opAd  */
  YYSYMBOL_opMul = 79,                     /* opMul  */
  YYSYMBOL_opUna = 80                      /* opUna  */
};
typedef enum yysymbol_kind_t yysymbol_kind_t;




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
typedef yytype_uint8 yy_state_t;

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
         || (defined YYSTYPE_IS_TRIVIAL && YYSTYPE_IS_TRIVIAL)))

/* A type that is properly aligned for any stack member.  */
union yyalloc
{
  yy_state_t yyss_alloc;
  YYSTYPE yyvs_alloc;
};

/* The size of the maximum gap between one aligned stack and the next.  */
# define YYSTACK_GAP_MAXIMUM (YYSIZEOF (union yyalloc) - 1)

/* The size of an array large to enough to hold all stacks, each with
   N elements.  */
# define YYSTACK_BYTES(N) \
     ((N) * (YYSIZEOF (yy_state_t) + YYSIZEOF (YYSTYPE)) \
      + YYSTACK_GAP_MAXIMUM)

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
#define YYFINAL  3
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   154

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  37
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  44
/* YYNRULES -- Number of rules.  */
#define YYNRULES  85
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  146

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   291


/* YYTRANSLATE(TOKEN-NUM) -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex, with out-of-bounds checking.  */
#define YYTRANSLATE(YYX)                                \
  (0 <= (YYX) && (YYX) <= YYMAXUTOK                     \
   ? YY_CAST (yysymbol_kind_t, yytranslate[YYX])        \
   : YYSYMBOL_YYUNDEF)

/* YYTRANSLATE[TOKEN-NUM] -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex.  */
static const yytype_int8 yytranslate[] =
{
       0,     2,     2,     2,     2,     2,     2,     2,     2,     2,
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
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     1,     2,     3,     4,
       5,     6,     7,     8,     9,    10,    11,    12,    13,    14,
      15,    16,    17,    18,    19,    20,    21,    22,    23,    24,
      25,    26,    27,    28,    29,    30,    31,    32,    33,    34,
      35,    36
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,    42,    42,    42,    57,    58,    61,    62,    65,    71,
      78,    96,    97,    98,   101,   102,   106,   120,   105,   153,
     158,   158,   177,   188,   187,   202,   209,   210,   213,   214,
     217,   218,   219,   220,   221,   224,   225,   228,   235,   243,
     242,   251,   250,   260,   264,   271,   276,   286,   312,   317,
     333,   338,   354,   359,   375,   380,   396,   401,   417,   422,
     444,   449,   454,   461,   479,   496,   501,   501,   520,   528,
     527,   541,   542,   545,   546,   549,   550,   551,   552,   555,
     556,   559,   560,   563,   564,   565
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
  "\"end of file\"", "error", "\"invalid token\"", "MAS_", "MENOS_",
  "POR_", "DIV_", "PARA_", "PARC_", "AND_", "OR_", "NOT_", "ASIG_",
  "IGUAL_", "NOIGUAL_", "MAYOR_", "MENOR_", "MAYIG_", "MENIG_", "CORA_",
  "CORC_", "LLAVEA_", "LLAVEC_", "COMA_", "PYC_", "TRUE_", "FALSE_",
  "INT_", "BOOL_", "IF_", "ELSE_", "FOR_", "RETURN_", "PRINT_", "READ_",
  "ID_", "CTE_", "$accept", "programa", "$@1", "listDecla", "decla",
  "declaVar", "const", "tipoSimp", "declaFunc", "$@2", "@3", "paramForm",
  "$@4", "listParamForm", "$@5", "bloque", "declaVarLocal", "listInst",
  "inst", "instExpre", "instEntSal", "instSelec", "$@6", "instIter", "$@7",
  "expreOP", "expre", "expreLogic", "expreIgual", "expreRel", "expreAd",
  "expreMul", "expreUna", "expreSufi", "paramAct", "$@8", "listParamAct",
  "$@9", "opLogic", "opIgual", "opRel", "opAd", "opMul", "opUna", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-119)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-66)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int8 yypact[] =
{
    -119,    25,   -19,  -119,  -119,  -119,   -19,  -119,  -119,    -4,
    -119,  -119,    38,   -23,    27,  -119,    61,  -119,  -119,  -119,
      45,    47,    62,  -119,    49,    63,   -19,  -119,  -119,    42,
    -119,    57,    58,  -119,  -119,  -119,   -19,   -19,  -119,    50,
      11,  -119,    38,  -119,  -119,    13,  -119,  -119,  -119,    73,
      75,    13,    77,    79,     0,  -119,  -119,  -119,  -119,  -119,
    -119,    65,    -5,    40,    43,    52,    60,  -119,  -119,   108,
      82,    72,    13,    13,    71,    13,    64,    92,    13,    13,
    -119,  -119,  -119,   108,  -119,  -119,   108,  -119,  -119,  -119,
    -119,   108,  -119,  -119,   108,  -119,  -119,   108,     4,  -119,
    -119,  -119,    94,    80,  -119,    96,   112,   113,   114,    13,
    -119,    67,    40,    43,    52,    60,  -119,    13,  -119,    13,
    -119,    90,    99,  -119,    93,  -119,   116,   104,   106,   101,
    -119,  -119,  -119,    13,  -119,   115,    13,    13,  -119,   106,
     118,  -119,  -119,  -119,   106,  -119
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int8 yydefact[] =
{
       2,     0,     0,     1,    14,    15,     3,     4,     6,     0,
       7,     5,    16,     0,     0,     8,     0,    12,    13,    11,
       0,     0,    20,     9,     0,     0,     0,    10,    17,     0,
      21,     0,    22,    26,    18,    23,    28,     0,    27,     0,
       0,    24,     0,    83,    84,     0,    85,    28,    36,     0,
       0,     0,     0,     0,    62,    60,    29,    31,    32,    33,
      34,     0,    45,    48,    50,    52,    54,    56,    58,     0,
       0,     0,     0,    43,     0,     0,     0,    66,     0,     0,
      35,    71,    72,     0,    73,    74,     0,    75,    76,    77,
      78,     0,    79,    80,     0,    81,    82,     0,    62,    59,
      61,    30,     0,     0,    44,     0,     0,     0,     0,     0,
      46,     0,    49,    51,    53,    55,    57,     0,    39,     0,
      25,     0,     0,    64,    68,    67,    63,     0,     0,     0,
      38,    37,    69,     0,    63,     0,    43,     0,    47,     0,
       0,    70,    40,    41,     0,    42
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int8 yypgoto[] =
{
    -119,  -119,  -119,  -119,   123,   100,   125,    15,  -119,  -119,
    -119,  -119,  -119,   109,  -119,  -119,  -119,   102,  -118,  -119,
    -119,  -119,  -119,  -119,  -119,    12,   -45,  -119,    68,    66,
      56,    59,   -68,  -119,  -119,  -119,    17,  -119,  -119,  -119,
    -119,  -119,  -119,  -119
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_uint8 yydefgoto[] =
{
       0,     1,     2,     6,     7,     8,    55,     9,    10,    16,
      31,    25,    26,    30,    37,    34,    36,    40,    56,    57,
      58,    59,   128,    60,   144,   103,    61,    62,    63,    64,
      65,    66,    67,    68,   108,   109,   125,   137,    83,    86,
      91,    94,    97,    69
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
      70,    99,    17,    18,    81,    82,    74,    77,     4,     5,
     135,    77,    78,    19,    43,    44,    43,    44,    45,    79,
      45,   142,    46,   117,    46,     3,   145,   102,   104,   116,
     106,    12,    47,   110,   111,    48,    17,    18,    17,    18,
      49,    29,    50,    51,    52,    53,    54,    19,    54,    19,
      13,    39,    29,    84,    85,    92,    93,    14,    87,    88,
      89,    90,    15,    21,   124,    95,    96,    24,    22,    23,
     -19,    28,   127,    27,   129,    43,    44,    32,    33,    45,
      72,    35,    73,    46,    75,    42,    76,   126,   138,    80,
     100,   104,   124,    47,   101,   105,    48,    17,    18,   107,
     -65,    49,   118,    50,   119,    52,    53,    54,    19,    43,
      44,    43,    44,    45,   130,    45,   132,    46,   120,    46,
     121,   122,   123,   131,   134,   136,   143,    47,   133,    11,
      48,    17,    18,    17,    18,    49,    38,    50,    20,    52,
      53,    54,    19,    98,    19,   139,    41,   114,   140,    71,
       0,   112,   113,   115,   141
};

static const yytype_int16 yycheck[] =
{
      45,    69,    25,    26,     9,    10,    51,     7,    27,    28,
     128,     7,    12,    36,     3,     4,     3,     4,     7,    19,
       7,   139,    11,    19,    11,     0,   144,    72,    73,    97,
      75,    35,    21,    78,    79,    24,    25,    26,    25,    26,
      29,    26,    31,    32,    33,    34,    35,    36,    35,    36,
      12,    36,    37,    13,    14,     3,     4,    19,    15,    16,
      17,    18,    24,    36,   109,     5,     6,    20,     7,    24,
       8,     8,   117,    24,   119,     3,     4,    35,    21,     7,
       7,    23,     7,    11,     7,    35,     7,    20,   133,    24,
       8,   136,   137,    21,    22,    24,    24,    25,    26,    35,
       8,    29,     8,    31,    24,    33,    34,    35,    36,     3,
       4,     3,     4,     7,    24,     7,    23,    11,    22,    11,
       8,     8,     8,    24,    20,    24,     8,    21,    12,     6,
      24,    25,    26,    25,    26,    29,    36,    31,    13,    33,
      34,    35,    36,    35,    36,    30,    37,    91,   136,    47,
      -1,    83,    86,    94,   137
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int8 yystos[] =
{
       0,    38,    39,     0,    27,    28,    40,    41,    42,    44,
      45,    41,    35,    12,    19,    24,    46,    25,    26,    36,
      43,    36,     7,    24,    20,    48,    49,    24,     8,    44,
      50,    47,    35,    21,    52,    23,    53,    51,    42,    44,
      54,    50,    35,     3,     4,     7,    11,    21,    24,    29,
      31,    32,    33,    34,    35,    43,    55,    56,    57,    58,
      60,    63,    64,    65,    66,    67,    68,    69,    70,    80,
      63,    54,     7,     7,    63,     7,     7,     7,    12,    19,
      24,     9,    10,    75,    13,    14,    76,    15,    16,    17,
      18,    77,     3,     4,    78,     5,     6,    79,    35,    69,
       8,    22,    63,    62,    63,    24,    63,    35,    71,    72,
      63,    63,    65,    66,    67,    68,    69,    19,     8,    24,
      22,     8,     8,     8,    63,    73,    20,    63,    59,    63,
      24,    24,    23,    12,    20,    55,    24,    74,    63,    30,
      62,    73,    55,     8,    61,    55
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr1[] =
{
       0,    37,    39,    38,    40,    40,    41,    41,    42,    42,
      42,    43,    43,    43,    44,    44,    46,    47,    45,    48,
      49,    48,    50,    51,    50,    52,    53,    53,    54,    54,
      55,    55,    55,    55,    55,    56,    56,    57,    57,    59,
      58,    61,    60,    62,    62,    63,    63,    63,    64,    64,
      65,    65,    66,    66,    67,    67,    68,    68,    69,    69,
      70,    70,    70,    70,    70,    71,    72,    71,    73,    74,
      73,    75,    75,    76,    76,    77,    77,    77,    77,    78,
      78,    79,    79,    80,    80,    80
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     0,     2,     1,     2,     1,     1,     3,     5,
       6,     1,     1,     1,     1,     1,     0,     0,     8,     0,
       0,     2,     2,     0,     5,     7,     0,     2,     0,     2,
       3,     1,     1,     1,     1,     2,     1,     5,     5,     0,
       8,     0,    10,     0,     1,     1,     3,     6,     1,     3,
       1,     3,     1,     3,     1,     3,     1,     3,     1,     2,
       1,     3,     1,     4,     4,     0,     0,     2,     1,     0,
       4,     1,     1,     1,     1,     1,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     1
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




# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)                    \
do {                                                                      \
  if (yydebug)                                                            \
    {                                                                     \
      YYFPRINTF (stderr, "%s ", Title);                                   \
      yy_symbol_print (stderr,                                            \
                  Kind, Value); \
      YYFPRINTF (stderr, "\n");                                           \
    }                                                                     \
} while (0)


/*-----------------------------------.
| Print this symbol's value on YYO.  |
`-----------------------------------*/

static void
yy_symbol_value_print (FILE *yyo,
                       yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep)
{
  FILE *yyoutput = yyo;
  YY_USE (yyoutput);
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
                 yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep)
{
  YYFPRINTF (yyo, "%s %s (",
             yykind < YYNTOKENS ? "token" : "nterm", yysymbol_name (yykind));

  yy_symbol_value_print (yyo, yykind, yyvaluep);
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
yy_reduce_print (yy_state_t *yyssp, YYSTYPE *yyvsp,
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
                       &yyvsp[(yyi + 1) - (yynrhs)]);
      YYFPRINTF (stderr, "\n");
    }
}

# define YY_REDUCE_PRINT(Rule)          \
do {                                    \
  if (yydebug)                          \
    yy_reduce_print (yyssp, yyvsp, Rule); \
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
            yysymbol_kind_t yykind, YYSTYPE *yyvaluep)
{
  YY_USE (yyvaluep);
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

  int yyn;
  /* The return value of yyparse.  */
  int yyresult;
  /* Lookahead symbol kind.  */
  yysymbol_kind_t yytoken = YYSYMBOL_YYEMPTY;
  /* The variables used to return semantic value and location from the
     action routines.  */
  YYSTYPE yyval;



#define YYPOPSTACK(N)   (yyvsp -= (N), yyssp -= (N))

  /* The number of symbols on the RHS of the reduced rule.
     Keep to zero when no symbol should be popped.  */
  int yylen = 0;

  YYDPRINTF ((stderr, "Starting parse\n"));

  yychar = YYEMPTY; /* Cause a token to be read.  */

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

        /* Each stack pointer address is followed by the size of the
           data in use in that stack, in bytes.  This used to be a
           conditional around just the two extra args, but that might
           be undefined if yyoverflow is a macro.  */
        yyoverflow (YY_("memory exhausted"),
                    &yyss1, yysize * YYSIZEOF (*yyssp),
                    &yyvs1, yysize * YYSIZEOF (*yyvsp),
                    &yystacksize);
        yyss = yyss1;
        yyvs = yyvs1;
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
#  undef YYSTACK_RELOCATE
        if (yyss1 != yyssa)
          YYSTACK_FREE (yyss1);
      }
# endif

      yyssp = yyss + yysize - 1;
      yyvsp = yyvs + yysize - 1;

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


  YY_REDUCE_PRINT (yyn);
  switch (yyn)
    {
  case 2: /* $@1: %empty  */
#line 42 "src/asin.y"
                                {
					dvar = 0;
					niv = 0;
					mains = 0;
					cargaContexto(niv);
				}
#line 1256 "asin.c"
    break;

  case 3: /* programa: $@1 listDecla  */
#line 50 "src/asin.y"
                                {
					if (mains == 0) yyerror("El programa no tiene función 'main'");
					else if (mains > 1) yyerror("El programa tiene más de un 'main'.");
				}
#line 1265 "asin.c"
    break;

  case 8: /* declaVar: tipoSimp ID_ PYC_  */
#line 66 "src/asin.y"
                                {
					if (!insTdS((yyvsp[-1].ident), VARIABLE, (yyvsp[-2].cent), niv, dvar, -1)) yyerror("Identificador de variable repetido.");
					else dvar += TALLA_TIPO_SIMPLE;
				}
#line 1274 "asin.c"
    break;

  case 9: /* declaVar: tipoSimp ID_ ASIG_ const PYC_  */
#line 72 "src/asin.y"
                                {
					if ((yyvsp[-4].cent) != (yyvsp[-1].cte).tipo) yyerror("Error de tipos en la inicialización de la variable.");
					if (!insTdS((yyvsp[-3].ident), VARIABLE, (yyvsp[-4].cent), niv, dvar, -1)) yyerror("Identificador de variable repetido.");
					else dvar += TALLA_TIPO_SIMPLE;
				}
#line 1284 "asin.c"
    break;

  case 10: /* declaVar: tipoSimp ID_ CORA_ CTE_ CORC_ PYC_  */
#line 79 "src/asin.y"
                                {
					int num_elem = (yyvsp[-2].cent);
					
					// Comprobamos que el entero sea mayor que 0:
					if (num_elem <= 0) {
						yyerror("Talla inapropiada del array.");
						num_elem = 0;
					}
					
					// Obtenemos la referencia del array y lo insertamos en la tabla de símbolos:
					int ref = insTdA((yyvsp[-5].cent), num_elem);
					if (!insTdS((yyvsp[-4].ident), VARIABLE, T_ARRAY, niv, dvar, ref)) yyerror("Identificador del array repetido.");
					else dvar += num_elem * TALLA_TIPO_SIMPLE;
				}
#line 1303 "asin.c"
    break;

  case 11: /* const: CTE_  */
#line 96 "src/asin.y"
                                        { (yyval.cte).tipo = T_ENTERO; (yyval.cte).valor = (yyvsp[0].cent); }
#line 1309 "asin.c"
    break;

  case 12: /* const: TRUE_  */
#line 97 "src/asin.y"
                                                { (yyval.cte).tipo = T_LOGICO; (yyval.cte).valor = 1; }
#line 1315 "asin.c"
    break;

  case 13: /* const: FALSE_  */
#line 98 "src/asin.y"
                                                { (yyval.cte).tipo = T_LOGICO; (yyval.cte).valor = 0;	}
#line 1321 "asin.c"
    break;

  case 14: /* tipoSimp: INT_  */
#line 101 "src/asin.y"
                                { (yyval.cent) = T_ENTERO; }
#line 1327 "asin.c"
    break;

  case 15: /* tipoSimp: BOOL_  */
#line 102 "src/asin.y"
                                        { (yyval.cent) = T_LOGICO; }
#line 1333 "asin.c"
    break;

  case 16: /* $@2: %empty  */
#line 106 "src/asin.y"
                                {
					// Nos guardamos el desplazamiento en el nivel global (0) y lo ponemos a 0 para el local:
					dvar_global = dvar;
					dvar = 0;
					
					// Ponemos el nivel en local (1) y cargamos el contexto de la función:
					niv = 1;
					cargaContexto(niv);

					// Si la función se llama "main", aumentamos la variable 'mains' en 1:
					if (strcmp((yyvsp[0].ident), "main") == 0) mains++;
				}
#line 1350 "asin.c"
    break;

  case 17: /* @3: %empty  */
#line 120 "src/asin.y"
                                {
					// Variable que registra si la inserción de la función ha dado error:
					(yyval.cent) = FALSE;
					
					// Insertamos la función en la tabla de símbolos:
					if (obtTdS((yyvsp[-4].ident)).t == T_ERROR) {
						insTdS((yyvsp[-4].ident), FUNCION, (yyvsp[-5].cent), niv, 0, (yyvsp[-1].cent));
					} else {
						yyerror("Identificador de función repetido.");
						(yyval.cent) = TRUE;
					}
				}
#line 1367 "asin.c"
    break;

  case 18: /* declaFunc: tipoSimp ID_ $@2 PARA_ paramForm PARC_ @3 bloque  */
#line 134 "src/asin.y"
                                {
					// Si la inserción de la función dio error, lanzamos otro error:
					if ((yyvsp[-1].cent) == TRUE) yyerror("Error en la declaración de la función");
					
					// Comprobamos que el tipo de retorno del bloque coincida con el de la función:
					else if ((yyvsp[-7].cent) != (yyvsp[0].cent)) yyerror("El tipo de retorno no coincide con el de la función.");
					
					// Mostramos la información de la función en la TdS (si el flag 'verTdS' está activo):
					if (verTdS) mostrarTdS();
					
					// Restauramos el desplazamiento global y volvemos a ese nivel:
					dvar = dvar_global;
					descargaContexto(niv);
					niv = 0;
				}
#line 1387 "asin.c"
    break;

  case 19: /* paramForm: %empty  */
#line 153 "src/asin.y"
                                {
					(yyval.cent) = insTdD(-1, T_VACIO);
				}
#line 1395 "asin.c"
    break;

  case 20: /* $@4: %empty  */
#line 158 "src/asin.y"
                                {
					// Nos guardamos el valor de 'dvar' previo a usarla para calcular el desplazamiento de los parámetros:
					dvar_ant = dvar;
					
					// La actualizamos para que valga el desplazamiento del primer parámetro:
					dvar = -TALLA_SEGENLACES - TALLA_TIPO_SIMPLE;
				}
#line 1407 "asin.c"
    break;

  case 21: /* paramForm: $@4 listParamForm  */
#line 167 "src/asin.y"
                                {
					// Nos guardamos la referencia de la tabla de dominios en 'paramForm':
					(yyval.cent) = (yyvsp[0].cent);
					
					// Restauramos el valor que tenía 'dvar' antes de declarar la función:
					dvar = dvar_ant;
				}
#line 1419 "asin.c"
    break;

  case 22: /* listParamForm: tipoSimp ID_  */
#line 178 "src/asin.y"
                                { 
					/* Si hemos llegado hasta aquí, significa que estamos en el último parámetro, que es el primero que queremos
					 * apilar, así que creamos una tabla de dominios nueva que lo contenga y le pasamos la referencia al lado izquierdo: */
					(yyval.cent) = insTdD(-1, (yyvsp[-1].cent));
					
					// Insertamos además el parámetro en la tabla de símbolos:
					if (!insTdS((yyvsp[0].ident), PARAMETRO, (yyvsp[-1].cent), niv, dvar, -1)) yyerror("Identificador de parámetro repetido.");
				}
#line 1432 "asin.c"
    break;

  case 23: /* $@5: %empty  */
#line 188 "src/asin.y"
                                {
					// Por cada parámetro nuevo que incluyamos, actualizamos el valor del desplazamiento:
					if (!insTdS((yyvsp[-1].ident), PARAMETRO, (yyvsp[-2].cent), niv, dvar, -1)) yyerror("Identificador de parámetro repetido.");
					else dvar -= TALLA_TIPO_SIMPLE;
				}
#line 1442 "asin.c"
    break;

  case 24: /* listParamForm: tipoSimp ID_ COMA_ $@5 listParamForm  */
#line 195 "src/asin.y"
                                {
					// Insertamos el parámetro actual en la tabla de dominios referenciada en 'listParamForm':
					(yyval.cent) = insTdD((yyvsp[0].cent), (yyvsp[-4].cent));
				}
#line 1451 "asin.c"
    break;

  case 25: /* bloque: LLAVEA_ declaVarLocal listInst RETURN_ expre PYC_ LLAVEC_  */
#line 203 "src/asin.y"
                                {
					(yyval.cent) = (yyvsp[-2].cte).tipo;
				}
#line 1459 "asin.c"
    break;

  case 37: /* instEntSal: READ_ PARA_ ID_ PARC_ PYC_  */
#line 229 "src/asin.y"
                                {	
					SIMB sim = obtTdS((yyvsp[-2].ident));
					if (sim.t == T_ERROR) yyerror("Variable no declarada.");
					else if (sim.t != T_ENTERO) yyerror("El argumento del 'read' debe ser entero.");
				}
#line 1469 "asin.c"
    break;

  case 38: /* instEntSal: PRINT_ PARA_ expre PARC_ PYC_  */
#line 236 "src/asin.y"
                                {
					if ((yyvsp[-2].cte).tipo != T_ENTERO && (yyvsp[-2].cte).tipo != T_ERROR) yyerror("La expresión del 'print' debe ser entera.");
				}
#line 1477 "asin.c"
    break;

  case 39: /* $@6: %empty  */
#line 243 "src/asin.y"
                                {
					if ((yyvsp[-1].cte).tipo != T_LOGICO && (yyvsp[-1].cte).tipo != T_ERROR) yyerror("La condición del 'if' debe ser una expresión lógica.");
				}
#line 1485 "asin.c"
    break;

  case 41: /* $@7: %empty  */
#line 251 "src/asin.y"
                                {
					if (((yyvsp[-5].cte).tipo != T_VACIO && (yyvsp[-5].cte).tipo != T_ERROR) || ((yyvsp[-1].cte).tipo != T_VACIO && (yyvsp[-1].cte).tipo != T_ERROR)) yyerror("Las 'expreOP' del 'for' deben ser de tipo simple.");
					if ((yyvsp[-3].cte).tipo != T_LOGICO && (yyvsp[-3].cte).tipo != T_ERROR) yyerror("La condición del 'for' debe ser una expresión lógica.");
				}
#line 1494 "asin.c"
    break;

  case 43: /* expreOP: %empty  */
#line 260 "src/asin.y"
                                {
					(yyval.cte).tipo = T_VACIO;
				}
#line 1502 "asin.c"
    break;

  case 44: /* expreOP: expre  */
#line 265 "src/asin.y"
                                {
					(yyval.cte).tipo = (yyvsp[0].cte).tipo;
				}
#line 1510 "asin.c"
    break;

  case 45: /* expre: expreLogic  */
#line 272 "src/asin.y"
                                {
					(yyval.cte).tipo = (yyvsp[0].cte).tipo;
				}
#line 1518 "asin.c"
    break;

  case 46: /* expre: ID_ ASIG_ expre  */
#line 277 "src/asin.y"
                                { 	
					(yyval.cte).tipo = T_VACIO;

					SIMB sim = obtTdS((yyvsp[-2].ident));
					if (sim.t == T_ERROR) yyerror("Objeto no declarado.");
					else if ((yyvsp[0].cte).tipo != T_ERROR && ! (((sim.t == T_ENTERO) && ((yyvsp[0].cte).tipo == T_ENTERO)) || ((sim.t == T_LOGICO) && ((yyvsp[0].cte).tipo == T_LOGICO))) )
						yyerror("Error de tipos en la instrucción de asignación.");
				}
#line 1531 "asin.c"
    break;

  case 47: /* expre: ID_ CORA_ expre CORC_ ASIG_ expre  */
#line 287 "src/asin.y"
                                {
					(yyval.cte).tipo = T_VACIO;

					SIMB sim = obtTdS((yyvsp[-5].ident));
					if (sim.t == T_ERROR) {
						yyerror("Array no declarado.");
					}
					else if (sim.t != T_ARRAY) {
						yyerror("La variable debe ser de tipo 'array'.");
					} else {
					
						DIM dim = obtTdA(sim.ref);
						if ((yyvsp[-3].cte).tipo != T_ENTERO && (yyvsp[-3].cte).tipo != T_ERROR) {
							yyerror("El índice del array no es un entero.");
						}

						if (dim.telem != (yyvsp[0].cte).tipo && (yyvsp[0].cte).tipo != T_ERROR) {
							yyerror("Error de tipos a la hora de asignar el elemento en el array.");
						}

					}
				}
#line 1558 "asin.c"
    break;

  case 48: /* expreLogic: expreIgual  */
#line 313 "src/asin.y"
                                {
					(yyval.cte).tipo = (yyvsp[0].cte).tipo;
				}
#line 1566 "asin.c"
    break;

  case 49: /* expreLogic: expreLogic opLogic expreIgual  */
#line 318 "src/asin.y"
                                {
					if ((yyvsp[-2].cte).tipo == T_ERROR || (yyvsp[0].cte).tipo == T_ERROR){
						(yyval.cte).tipo = T_ERROR;
					}
					else if ((yyvsp[-2].cte).tipo != T_LOGICO || (yyvsp[0].cte).tipo != T_LOGICO) {
						yyerror("Error en 'expresión lógica'.");
						(yyval.cte).tipo = T_ERROR;
					}
					else {
						(yyval.cte).tipo = T_LOGICO;
					}
				}
#line 1583 "asin.c"
    break;

  case 50: /* expreIgual: expreRel  */
#line 334 "src/asin.y"
                                {
					(yyval.cte).tipo = (yyvsp[0].cte).tipo;
				}
#line 1591 "asin.c"
    break;

  case 51: /* expreIgual: expreIgual opIgual expreRel  */
#line 339 "src/asin.y"
                                {
					if ((yyvsp[-2].cte).tipo == T_ERROR || (yyvsp[0].cte).tipo == T_ERROR){
						(yyval.cte).tipo = T_ERROR;
					} 
					else if ((yyvsp[-2].cte).tipo != (yyvsp[0].cte).tipo){
						yyerror("Error en 'expresión de igualdad'.");
						(yyval.cte).tipo = T_ERROR;
					}
					else {
						(yyval.cte).tipo = T_LOGICO;
					}
				}
#line 1608 "asin.c"
    break;

  case 52: /* expreRel: expreAd  */
#line 355 "src/asin.y"
                                {
					(yyval.cte).tipo = (yyvsp[0].cte).tipo;
				}
#line 1616 "asin.c"
    break;

  case 53: /* expreRel: expreRel opRel expreAd  */
#line 360 "src/asin.y"
                                {	
					if ((yyvsp[-2].cte).tipo == T_ERROR || (yyvsp[0].cte).tipo == T_ERROR){
						(yyval.cte).tipo = T_ERROR;
					}
					else if ((yyvsp[-2].cte).tipo != T_ENTERO || (yyvsp[0].cte).tipo != T_ENTERO){
						yyerror("Error en 'expresión relacional'.");
						(yyval.cte).tipo = T_ERROR;
					}
					else {
						(yyval.cte).tipo = T_LOGICO;
					}
				}
#line 1633 "asin.c"
    break;

  case 54: /* expreAd: expreMul  */
#line 376 "src/asin.y"
                                {
					(yyval.cte).tipo = (yyvsp[0].cte).tipo;
				}
#line 1641 "asin.c"
    break;

  case 55: /* expreAd: expreAd opAd expreMul  */
#line 381 "src/asin.y"
                                {
					if ((yyvsp[-2].cte).tipo == T_ERROR || (yyvsp[0].cte).tipo == T_ERROR){
						(yyval.cte).tipo = T_ERROR;
					}
					else if ((yyvsp[-2].cte).tipo != T_ENTERO || (yyvsp[0].cte).tipo != T_ENTERO){
						yyerror("Error en 'expresión aditiva'.");
						(yyval.cte).tipo = T_ERROR;
					}
					else {
						(yyval.cte).tipo = T_ENTERO;
					}
				}
#line 1658 "asin.c"
    break;

  case 56: /* expreMul: expreUna  */
#line 397 "src/asin.y"
                                {
					(yyval.cte).tipo = (yyvsp[0].cte).tipo;
				}
#line 1666 "asin.c"
    break;

  case 57: /* expreMul: expreMul opMul expreUna  */
#line 402 "src/asin.y"
                                {
					if ((yyvsp[-2].cte).tipo == T_ERROR || (yyvsp[0].cte).tipo == T_ERROR){
						(yyval.cte).tipo = T_ERROR;
					}
					else if ((yyvsp[-2].cte).tipo != T_ENTERO || (yyvsp[0].cte).tipo != T_ENTERO){
						yyerror("Error en 'expresión multiplicativa'.");
						(yyval.cte).tipo = T_ERROR;
					}
					else {
						(yyval.cte).tipo = T_ENTERO;
					}
				}
#line 1683 "asin.c"
    break;

  case 58: /* expreUna: expreSufi  */
#line 418 "src/asin.y"
                                {
					(yyval.cte).tipo = (yyvsp[0].cte).tipo;
				}
#line 1691 "asin.c"
    break;

  case 59: /* expreUna: opUna expreUna  */
#line 423 "src/asin.y"
                                {
					// Comprobamos según el tipo de operador:
					if ((yyvsp[-1].cent) == 0) { // Operador Lógico (NOT)
						if ((yyvsp[0].cte).tipo != T_LOGICO) {
							if ((yyvsp[0].cte).tipo != T_ERROR) yyerror("Error en 'expresión unaria'.");
							(yyval.cte).tipo = T_ERROR;
						} else {
							(yyval.cte).tipo = T_LOGICO;
						}
					} else { // Operadores Aritméticos (+/-)
						if ((yyvsp[0].cte).tipo != T_ENTERO) {
							if ((yyvsp[0].cte).tipo != T_ERROR) yyerror("Error en 'expresión unaria'.");
							(yyval.cte).tipo = T_ERROR;
						} else {
							(yyval.cte).tipo = T_ENTERO;
						}
					}
				}
#line 1714 "asin.c"
    break;

  case 60: /* expreSufi: const  */
#line 445 "src/asin.y"
                                {
					(yyval.cte).tipo = (yyvsp[0].cte).tipo;
				}
#line 1722 "asin.c"
    break;

  case 61: /* expreSufi: PARA_ expre PARC_  */
#line 450 "src/asin.y"
                                {
					(yyval.cte).tipo = (yyvsp[-1].cte).tipo;
				}
#line 1730 "asin.c"
    break;

  case 62: /* expreSufi: ID_  */
#line 455 "src/asin.y"
                                {
					SIMB sim = obtTdS((yyvsp[0].ident));
					if (sim.t == T_ERROR) yyerror("Objeto no declarado.");
					(yyval.cte).tipo = sim.t;
				}
#line 1740 "asin.c"
    break;

  case 63: /* expreSufi: ID_ CORA_ expre CORC_  */
#line 462 "src/asin.y"
                                {
					SIMB sim = obtTdS((yyvsp[-3].ident));
					if (sim.t == T_ERROR) {
						yyerror("Array no declarado.");
						(yyval.cte).tipo = T_ERROR;
					}
					else if (sim.t != T_ARRAY) {
						yyerror("La variable debe ser de tipo 'array'.");
						(yyval.cte).tipo = T_ERROR;
					} else if ((yyvsp[-1].cte).tipo != T_ENTERO) {
						if ((yyvsp[-1].cte).tipo != T_ERROR) yyerror("El índice del array no es un entero.");
						(yyval.cte).tipo = T_ERROR;
					} else {
						(yyval.cte).tipo = obtTdA(sim.ref).telem;
					}
				}
#line 1761 "asin.c"
    break;

  case 64: /* expreSufi: ID_ PARA_ paramAct PARC_  */
#line 480 "src/asin.y"
                                {
					SIMB sim = obtTdS((yyvsp[-3].ident));
					if (sim.t == T_ERROR) {
						yyerror("Función no declarada.");
						(yyval.cte).tipo = T_ERROR;
					} else if (cmpDom(sim.ref, (yyvsp[-1].cent)) == 0) {
						yyerror("Los parámetros aportados no coinciden con el dominio de la función.");
						(yyval.cte).tipo = T_ERROR;
					} else {
						(yyval.cte).tipo = sim.t;
					}
				}
#line 1778 "asin.c"
    break;

  case 65: /* paramAct: %empty  */
#line 496 "src/asin.y"
                                {
					(yyval.cent) = insTdD(-1, T_VACIO);
				}
#line 1786 "asin.c"
    break;

  case 66: /* $@8: %empty  */
#line 501 "src/asin.y"
                                {
					// Nos guardamos el valor de 'dvar' previo a usarla para calcular el desplazamiento de los parámetros:
					dvar_ant = dvar;
					
					// La actualizamos para que valga el desplazamiento del primer parámetro:
					dvar = -TALLA_SEGENLACES - TALLA_TIPO_SIMPLE;
				}
#line 1798 "asin.c"
    break;

  case 67: /* paramAct: $@8 listParamAct  */
#line 510 "src/asin.y"
                                {
					// Nos guardamos la referencia de la tabla de dominios en 'paramAct':
					(yyval.cent) = (yyvsp[0].cent);
					
					// Restauramos el valor que tenía 'dvar' antes de declarar la función:
					dvar = dvar_ant;
				}
#line 1810 "asin.c"
    break;

  case 68: /* listParamAct: expre  */
#line 521 "src/asin.y"
                                {
					/* Si hemos llegado hasta aquí, significa que estamos en el último parámetro, que es el primero que queremos
					 * apilar, así que creamos una tabla de dominios nueva que lo contenga y le pasamos la referencia al lado izquierdo: */
					(yyval.cent) = insTdD(-1, (yyvsp[0].cte).tipo);
				}
#line 1820 "asin.c"
    break;

  case 69: /* $@9: %empty  */
#line 528 "src/asin.y"
                                {
					// Por cada parámetro nuevo que incluyamos, actualizamos el valor del desplazamiento:
					dvar -= TALLA_TIPO_SIMPLE;
				}
#line 1829 "asin.c"
    break;

  case 70: /* listParamAct: expre COMA_ $@9 listParamAct  */
#line 534 "src/asin.y"
                                {
					// Insertamos el parámetro actual en la tabla de dominios referenciada en 'listParamAct':
					(yyval.cent) = insTdD((yyvsp[0].cent), (yyvsp[-3].cte).tipo);
				}
#line 1838 "asin.c"
    break;

  case 83: /* opUna: MAS_  */
#line 563 "src/asin.y"
                                        { (yyval.cent) = 1; }
#line 1844 "asin.c"
    break;

  case 84: /* opUna: MENOS_  */
#line 564 "src/asin.y"
                                                { (yyval.cent) = -1; }
#line 1850 "asin.c"
    break;

  case 85: /* opUna: NOT_  */
#line 565 "src/asin.y"
                                                { (yyval.cent) = 0; }
#line 1856 "asin.c"
    break;


#line 1860 "asin.c"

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
                      yytoken, &yylval);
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


      yydestruct ("Error: popping",
                  YY_ACCESSING_SYMBOL (yystate), yyvsp);
      YYPOPSTACK (1);
      yystate = *yyssp;
      YY_STACK_PRINT (yyss, yyssp);
    }

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END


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
                  yytoken, &yylval);
    }
  /* Do not reclaim the symbols of the rule whose action triggered
     this YYABORT or YYACCEPT.  */
  YYPOPSTACK (yylen);
  YY_STACK_PRINT (yyss, yyssp);
  while (yyssp != yyss)
    {
      yydestruct ("Cleanup: popping",
                  YY_ACCESSING_SYMBOL (+*yyssp), yyvsp);
      YYPOPSTACK (1);
    }
#ifndef yyoverflow
  if (yyss != yyssa)
    YYSTACK_FREE (yyss);
#endif

  return yyresult;
}

#line 567 "src/asin.y"

