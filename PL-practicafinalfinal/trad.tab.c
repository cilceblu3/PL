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
#line 4 "trad.y"
                          // SECCION 1 Declaraciones de C-Yacc

#include <stdio.h>
#include <ctype.h>
#include <string.h>
#include <stdlib.h>

#define FF fflush(stdout);

int yylex () ;
int yyerror (char *mensaje) ;
char *my_malloc (int) ;
char *gen_code (char *) ;
char *int_to_string (int) ;
char *char_to_string (char) ;

char *escape_lisp_string (char *) ;
char *next_printf_arg (char **) ;
void add_printf_piece (char *, int *, const char *) ;
char *translate_printf (char *, char *) ;

char temp [2048] ;

/* Gestión de variables locales para el Punto 8 */
char *local_vars[100];
int n_locals = 0;
char *current_func = "main";

void add_local(char *name) {
    local_vars[n_locals++] = gen_code(name);
}

char* transform_id(char *name) {
    for(int i = 0; i < n_locals; i++) {
        if(strcmp(local_vars[i], name) == 0) {
            sprintf(temp, "%s_%s", current_func, name);
            return gen_code(temp);
        }
    }
    return name;
}

typedef struct ASTnode t_node ;

struct ASTnode {
    char *op ;
    int type ;
    t_node *left ;
    t_node *right ;
} ;

typedef struct s_attr {
    int value ;
    char *code ;
    t_node *node ;
} t_attr ;

#define YYSTYPE t_attr


#line 132 "trad.tab.c"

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

#include "trad.tab.h"
/* Symbol kind.  */
enum yysymbol_kind_t
{
  YYSYMBOL_YYEMPTY = -2,
  YYSYMBOL_YYEOF = 0,                      /* "end of file"  */
  YYSYMBOL_YYerror = 1,                    /* error  */
  YYSYMBOL_YYUNDEF = 2,                    /* "invalid token"  */
  YYSYMBOL_NUMBER = 3,                     /* NUMBER  */
  YYSYMBOL_IDENTIF = 4,                    /* IDENTIF  */
  YYSYMBOL_INTEGER = 5,                    /* INTEGER  */
  YYSYMBOL_STRING = 6,                     /* STRING  */
  YYSYMBOL_MAIN = 7,                       /* MAIN  */
  YYSYMBOL_WHILE = 8,                      /* WHILE  */
  YYSYMBOL_IF = 9,                         /* IF  */
  YYSYMBOL_ELSE = 10,                      /* ELSE  */
  YYSYMBOL_FOR = 11,                       /* FOR  */
  YYSYMBOL_SWITCH = 12,                    /* SWITCH  */
  YYSYMBOL_CASE = 13,                      /* CASE  */
  YYSYMBOL_DEFAULT = 14,                   /* DEFAULT  */
  YYSYMBOL_BREAK = 15,                     /* BREAK  */
  YYSYMBOL_RETURN = 16,                    /* RETURN  */
  YYSYMBOL_INC = 17,                       /* INC  */
  YYSYMBOL_DEC = 18,                       /* DEC  */
  YYSYMBOL_PRINTF = 19,                    /* PRINTF  */
  YYSYMBOL_PUTS = 20,                      /* PUTS  */
  YYSYMBOL_AND = 21,                       /* AND  */
  YYSYMBOL_OR = 22,                        /* OR  */
  YYSYMBOL_NOT = 23,                       /* NOT  */
  YYSYMBOL_IGUAL = 24,                     /* IGUAL  */
  YYSYMBOL_DIFERENTE = 25,                 /* DIFERENTE  */
  YYSYMBOL_MENOR_IGUAL = 26,               /* MENOR_IGUAL  */
  YYSYMBOL_MAYOR_IGUAL = 27,               /* MAYOR_IGUAL  */
  YYSYMBOL_28_ = 28,                       /* '='  */
  YYSYMBOL_29_ = 29,                       /* '<'  */
  YYSYMBOL_30_ = 30,                       /* '>'  */
  YYSYMBOL_31_ = 31,                       /* '+'  */
  YYSYMBOL_32_ = 32,                       /* '-'  */
  YYSYMBOL_33_ = 33,                       /* '*'  */
  YYSYMBOL_34_ = 34,                       /* '/'  */
  YYSYMBOL_35_ = 35,                       /* '%'  */
  YYSYMBOL_UNARY_SIGN = 36,                /* UNARY_SIGN  */
  YYSYMBOL_37_ = 37,                       /* ';'  */
  YYSYMBOL_38_ = 38,                       /* '('  */
  YYSYMBOL_39_ = 39,                       /* ')'  */
  YYSYMBOL_40_ = 40,                       /* '{'  */
  YYSYMBOL_41_ = 41,                       /* '}'  */
  YYSYMBOL_42_ = 42,                       /* ','  */
  YYSYMBOL_43_ = 43,                       /* '['  */
  YYSYMBOL_44_ = 44,                       /* ']'  */
  YYSYMBOL_45_ = 45,                       /* ':'  */
  YYSYMBOL_YYACCEPT = 46,                  /* $accept  */
  YYSYMBOL_axioma = 47,                    /* axioma  */
  YYSYMBOL_top_level_list = 48,            /* top_level_list  */
  YYSYMBOL_49_1 = 49,                      /* $@1  */
  YYSYMBOL_50_2 = 50,                      /* $@2  */
  YYSYMBOL_funcion = 51,                   /* funcion  */
  YYSYMBOL_52_3 = 52,                      /* $@3  */
  YYSYMBOL_53_4 = 53,                      /* $@4  */
  YYSYMBOL_parametros = 54,                /* parametros  */
  YYSYMBOL_lista_parametros = 55,          /* lista_parametros  */
  YYSYMBOL_parametro = 56,                 /* parametro  */
  YYSYMBOL_declaraciones_locales = 57,     /* declaraciones_locales  */
  YYSYMBOL_declaracion = 58,               /* declaracion  */
  YYSYMBOL_declaracion_local = 59,         /* declaracion_local  */
  YYSYMBOL_lista_vars = 60,                /* lista_vars  */
  YYSYMBOL_lista_vars_locales = 61,        /* lista_vars_locales  */
  YYSYMBOL_vars = 62,                      /* vars  */
  YYSYMBOL_vars_locales = 63,              /* vars_locales  */
  YYSYMBOL_cte = 64,                       /* cte  */
  YYSYMBOL_funcion_main = 65,              /* funcion_main  */
  YYSYMBOL_66_5 = 66,                      /* $@5  */
  YYSYMBOL_lista_sentencias = 67,          /* lista_sentencias  */
  YYSYMBOL_lista_argumentos = 68,          /* lista_argumentos  */
  YYSYMBOL_argumento_printf = 69,          /* argumento_printf  */
  YYSYMBOL_lista_expr = 70,                /* lista_expr  */
  YYSYMBOL_sentencia = 71,                 /* sentencia  */
  YYSYMBOL_sentencia_control = 72,         /* sentencia_control  */
  YYSYMBOL_for_init = 73,                  /* for_init  */
  YYSYMBOL_for_step = 74,                  /* for_step  */
  YYSYMBOL_lista_cases = 75,               /* lista_cases  */
  YYSYMBOL_case_block = 76,                /* case_block  */
  YYSYMBOL_expresion = 77,                 /* expresion  */
  YYSYMBOL_expr_or = 78,                   /* expr_or  */
  YYSYMBOL_expr_and = 79,                  /* expr_and  */
  YYSYMBOL_expr_igualdad = 80,             /* expr_igualdad  */
  YYSYMBOL_expr_relacional = 81,           /* expr_relacional  */
  YYSYMBOL_expr_aditiva = 82,              /* expr_aditiva  */
  YYSYMBOL_expr_multiplicativa = 83,       /* expr_multiplicativa  */
  YYSYMBOL_expr_unaria = 84,               /* expr_unaria  */
  YYSYMBOL_termino = 85,                   /* termino  */
  YYSYMBOL_operando = 86                   /* operando  */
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
#define YYFINAL  11
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   223

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  46
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  41
/* YYNRULES -- Number of rules.  */
#define YYNRULES  96
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  224

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   283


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
       2,     2,     2,     2,     2,     2,     2,    35,     2,     2,
      38,    39,    33,    31,    42,    32,     2,    34,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,    45,    37,
      29,    28,    30,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,    43,     2,    44,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,    40,     2,    41,     2,     2,     2,     2,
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
      25,    26,    27,    36
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,    91,    91,    95,    96,    96,    97,    97,   101,   101,
     108,   108,   118,   119,   123,   124,   131,   136,   146,   147,
     154,   159,   163,   164,   171,   172,   179,   183,   187,   195,
     200,   205,   213,   217,   221,   232,   232,   240,   241,   248,
     262,   263,   270,   271,   279,   280,   281,   288,   293,   298,
     302,   307,   310,   313,   323,   327,   331,   335,   339,   346,
     354,   359,   367,   368,   375,   379,   383,   390,   394,   395,
     402,   403,   410,   411,   415,   422,   423,   427,   431,   435,
     442,   443,   447,   454,   455,   459,   463,   470,   471,   472,
     476,   483,   487,   492,   496,   501,   508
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
  "\"end of file\"", "error", "\"invalid token\"", "NUMBER", "IDENTIF",
  "INTEGER", "STRING", "MAIN", "WHILE", "IF", "ELSE", "FOR", "SWITCH",
  "CASE", "DEFAULT", "BREAK", "RETURN", "INC", "DEC", "PRINTF", "PUTS",
  "AND", "OR", "NOT", "IGUAL", "DIFERENTE", "MENOR_IGUAL", "MAYOR_IGUAL",
  "'='", "'<'", "'>'", "'+'", "'-'", "'*'", "'/'", "'%'", "UNARY_SIGN",
  "';'", "'('", "')'", "'{'", "'}'", "','", "'['", "']'", "':'", "$accept",
  "axioma", "top_level_list", "$@1", "$@2", "funcion", "$@3", "$@4",
  "parametros", "lista_parametros", "parametro", "declaraciones_locales",
  "declaracion", "declaracion_local", "lista_vars", "lista_vars_locales",
  "vars", "vars_locales", "cte", "funcion_main", "$@5", "lista_sentencias",
  "lista_argumentos", "argumento_printf", "lista_expr", "sentencia",
  "sentencia_control", "for_init", "for_step", "lista_cases", "case_block",
  "expresion", "expr_or", "expr_and", "expr_igualdad", "expr_relacional",
  "expr_aditiva", "expr_multiplicativa", "expr_unaria", "termino",
  "operando", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-107)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-1)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
      47,   -12,     5,    30,    36,  -107,    10,  -107,   -14,  -107,
       3,  -107,  -107,  -107,    47,  -107,    89,     2,  -107,     2,
      65,    38,  -107,    47,  -107,    76,    48,  -107,    19,  -107,
     104,   109,  -107,    89,    69,    22,  -107,    75,  -107,  -107,
      77,    89,  -107,  -107,    81,  -107,    82,   110,  -107,    83,
     110,   112,    55,    87,   110,    55,    25,  -107,    79,    34,
      88,    90,    91,    92,     8,    93,    95,    94,    97,    55,
     110,    55,    96,     2,     2,   112,     8,     8,     8,     8,
       8,   121,     8,  -107,     6,     8,    -1,    -1,     8,  -107,
     105,   115,    71,    52,    66,    57,  -107,  -107,  -107,   132,
     133,  -107,    55,  -107,  -107,    99,  -107,  -107,    98,  -107,
    -107,   102,   101,   100,   107,   108,   120,   113,   117,     8,
       8,  -107,  -107,  -107,   118,     8,     8,     8,     8,     8,
       8,     8,     8,     8,     8,     8,     8,     8,    31,   122,
    -107,  -107,  -107,  -107,     8,   123,   114,   119,     8,     8,
     124,   126,   116,  -107,   115,    71,    52,    52,    66,    66,
      66,    66,    57,    57,  -107,  -107,  -107,  -107,     4,  -107,
    -107,     8,    55,    55,  -107,   125,    86,  -107,  -107,  -107,
     127,   128,  -107,  -107,   111,   130,    84,     2,   129,   131,
      86,  -107,     4,  -107,   139,   135,   137,   138,   134,    55,
    -107,  -107,  -107,   136,   159,   163,   140,    55,   154,    55,
     142,   143,    55,   168,   141,   144,  -107,  -107,   145,   147,
    -107,  -107,  -107,  -107
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int8 yydefact[] =
{
       3,     0,     0,     0,     0,     6,     0,    10,    26,    20,
      22,     1,    35,     2,     3,     4,    12,     0,     8,     0,
       0,     0,     7,     3,    17,     0,     0,    13,    14,    32,
       0,     0,    27,    12,     0,    26,    23,     0,     5,    16,
       0,     0,    33,    34,     0,    28,     0,    18,    15,     0,
      18,     0,    37,     0,    18,    37,    29,    21,    24,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,    37,
      18,    37,     0,     0,     0,     0,     0,    44,     0,     0,
       0,     0,     0,    93,    92,     0,     0,     0,     0,    49,
      67,    68,    70,    72,    75,    80,    83,    87,    91,     0,
       0,    11,    37,    39,    19,     0,    36,    30,     0,    25,
      47,     0,    45,     0,     0,     0,     0,     0,     0,    44,
       0,    90,    88,    89,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      38,     9,    31,    53,    44,     0,     0,     0,     0,     0,
       0,     0,     0,    96,    69,    71,    73,    74,    79,    78,
      77,    76,    81,    82,    84,    85,    86,    51,     0,    50,
      46,     0,    37,    37,    59,     0,     0,    95,    94,    43,
       0,    40,    42,    48,     0,     0,     0,     0,     0,     0,
      62,    52,     0,    54,    55,     0,     0,     0,     0,    37,
      58,    63,    41,     0,     0,     0,     0,    37,    65,    37,
       0,     0,    37,     0,     0,     0,    60,    61,     0,     0,
      66,    56,    57,    64
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -107,  -107,     9,  -107,  -107,  -107,  -107,  -107,   155,   146,
    -107,   -29,  -107,  -107,   169,   148,  -107,  -107,   -19,  -107,
    -107,   -54,    -2,  -107,  -106,  -107,  -107,  -107,  -107,     1,
    -107,   -60,  -107,    67,    68,   -24,   -46,   -28,   -79,    23,
    -107
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_uint8 yydefgoto[] =
{
       0,     3,     4,    23,    14,     5,    33,    16,    26,    27,
      28,    52,     6,    53,     9,    57,    10,    58,    32,    13,
      21,    67,   180,   181,   111,    68,    69,   117,   197,   189,
     190,   112,    90,    91,    92,    93,    94,    95,    96,    97,
      98
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_uint8 yytable[] =
{
      34,    72,    83,    84,    89,    29,   121,    83,    84,     8,
     179,    83,    84,   151,    17,   103,   110,   105,   113,   114,
     115,    55,   118,    22,    18,    71,     7,    85,   124,    19,
      11,    85,    38,    30,    31,    86,    87,    88,   170,    86,
      87,   104,    88,    12,   119,    20,    88,    15,   140,   120,
      17,     1,     2,    73,   107,   108,   164,   165,   166,    59,
     152,    41,    76,    60,    61,    19,    62,    63,    74,    35,
     167,    64,    77,   168,    65,    66,    37,    78,   129,   130,
      39,   131,   132,   158,   159,   160,   161,    40,   174,   175,
     135,   136,   137,    24,    25,   127,   128,   133,   134,   187,
     188,   195,   196,   156,   157,   162,   163,    42,   182,   122,
     123,   183,    43,    45,    46,    51,    56,    47,   184,   185,
      49,    75,    50,    54,    70,   116,    79,   125,    80,    81,
      82,    99,   182,   100,   102,   101,   126,   106,   138,   139,
     141,   143,   142,   144,   145,   208,   146,   147,   148,   203,
     149,   171,   193,   213,   172,   215,   150,   153,   218,   173,
     178,   169,   186,   210,   176,   177,   191,   211,   198,   214,
     192,   194,   200,   204,   199,   205,   209,   206,   220,   207,
     212,   216,   217,   219,   223,   221,   222,    48,    44,    36,
     202,   201,   154,     0,   155,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   109
};

static const yytype_int16 yycheck[] =
{
      19,    55,     3,     4,    64,     3,    85,     3,     4,     4,
       6,     3,     4,   119,    28,    69,    76,    71,    78,    79,
      80,    50,    82,    14,    38,    54,    38,    23,    88,    43,
       0,    23,    23,    31,    32,    31,    32,    38,   144,    31,
      32,    70,    38,     7,    38,    42,    38,    37,   102,    43,
      28,     4,     5,    28,    73,    74,   135,   136,   137,     4,
     120,    42,    28,     8,     9,    43,    11,    12,    43,     4,
      39,    16,    38,    42,    19,    20,    38,    43,    26,    27,
       4,    29,    30,   129,   130,   131,   132,    39,   148,   149,
      33,    34,    35,     4,     5,    24,    25,    31,    32,    13,
      14,    17,    18,   127,   128,   133,   134,     3,   168,    86,
      87,   171,     3,    44,    39,     5,     4,    40,   172,   173,
      39,    42,    40,    40,    37,     4,    38,    22,    38,    38,
      38,    38,   192,    38,    37,    41,    21,    41,     6,     6,
      41,    39,    44,    42,    44,   199,    39,    39,    28,    10,
      37,    28,    41,   207,    40,   209,    39,    39,   212,    40,
      44,    39,    37,     4,    40,    39,    39,     4,   187,    15,
      42,    41,    41,    38,    45,    38,    40,    39,    37,    45,
      40,    39,    39,    15,    37,    41,    41,    41,    33,    20,
     192,   190,   125,    -1,   126,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    75
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int8 yystos[] =
{
       0,     4,     5,    47,    48,    51,    58,    38,     4,    60,
      62,     0,     7,    65,    50,    37,    53,    28,    38,    43,
      42,    66,    48,    49,     4,     5,    54,    55,    56,     3,
      31,    32,    64,    52,    64,     4,    60,    38,    48,     4,
      39,    42,     3,     3,    54,    44,    39,    40,    55,    39,
      40,     5,    57,    59,    40,    57,     4,    61,    63,     4,
       8,     9,    11,    12,    16,    19,    20,    67,    71,    72,
      37,    57,    67,    28,    43,    42,    28,    38,    43,    38,
      38,    38,    38,     3,     4,    23,    31,    32,    38,    77,
      78,    79,    80,    81,    82,    83,    84,    85,    86,    38,
      38,    41,    37,    67,    57,    67,    41,    64,    64,    61,
      77,    70,    77,    77,    77,    77,     4,    73,    77,    38,
      43,    84,    85,    85,    77,    22,    21,    24,    25,    26,
      27,    29,    30,    31,    32,    33,    34,    35,     6,     6,
      67,    41,    44,    39,    42,    44,    39,    39,    28,    37,
      39,    70,    77,    39,    79,    80,    81,    81,    82,    82,
      82,    82,    83,    83,    84,    84,    84,    39,    42,    39,
      70,    28,    40,    40,    77,    77,    40,    39,    44,     6,
      68,    69,    77,    77,    67,    67,    37,    13,    14,    75,
      76,    39,    42,    41,    41,    17,    18,    74,    64,    45,
      41,    75,    68,    10,    38,    38,    39,    45,    67,    40,
       4,     4,    40,    67,    15,    67,    39,    39,    67,    15,
      37,    41,    41,    37
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr1[] =
{
       0,    46,    47,    48,    49,    48,    50,    48,    52,    51,
      53,    51,    54,    54,    55,    55,    56,    56,    57,    57,
      58,    59,    60,    60,    61,    61,    62,    62,    62,    63,
      63,    63,    64,    64,    64,    66,    65,    67,    67,    67,
      68,    68,    69,    69,    70,    70,    70,    71,    71,    71,
      71,    71,    71,    71,    72,    72,    72,    72,    72,    73,
      74,    74,    75,    75,    76,    76,    76,    77,    78,    78,
      79,    79,    80,    80,    80,    81,    81,    81,    81,    81,
      82,    82,    82,    83,    83,    83,    83,    84,    84,    84,
      84,    85,    86,    86,    86,    86,    86
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     2,     0,     0,     4,     0,     3,     0,    10,
       0,     9,     0,     1,     1,     3,     2,     1,     0,     3,
       2,     2,     1,     3,     1,     3,     1,     3,     4,     1,
       3,     4,     1,     2,     2,     0,     8,     0,     3,     2,
       1,     3,     1,     1,     0,     1,     3,     3,     6,     2,
       4,     4,     6,     4,     7,     7,    11,    11,     7,     3,
       4,     4,     1,     2,     6,     3,     5,     1,     1,     3,
       1,     3,     1,     3,     3,     1,     3,     3,     3,     3,
       1,     3,     3,     1,     3,     3,     3,     1,     2,     2,
       2,     1,     1,     1,     4,     4,     3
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
  case 2: /* axioma: top_level_list funcion_main  */
#line 91 "trad.y"
                                                                             { ; }
#line 1352 "trad.tab.c"
    break;

  case 3: /* top_level_list: %empty  */
#line 95 "trad.y"
                                                                             { ; }
#line 1358 "trad.tab.c"
    break;

  case 4: /* $@1: %empty  */
#line 96 "trad.y"
                                                                             { printf ("%s\n", yyvsp[-1].code) ; }
#line 1364 "trad.tab.c"
    break;

  case 6: /* $@2: %empty  */
#line 97 "trad.y"
                                                                             { printf ("%s\n", yyvsp[0].code) ; }
#line 1370 "trad.tab.c"
    break;

  case 8: /* $@3: %empty  */
#line 101 "trad.y"
                                        { current_func = gen_code(yyvsp[-1].code); n_locals = 0; }
#line 1376 "trad.tab.c"
    break;

  case 9: /* funcion: INTEGER IDENTIF '(' $@3 parametros ')' '{' declaraciones_locales lista_sentencias '}'  */
#line 101 "trad.y"
                                                                                                                                                          {
                                                                            if (strlen(yyvsp[-5].code) == 0)
                                                                                sprintf (temp, "(defun %s ()\n%s\n%s\n)", yyvsp[-8].code, yyvsp[-2].code, yyvsp[-1].code) ;
                                                                            else
                                                                                sprintf (temp, "(defun %s (%s)\n%s\n%s\n)", yyvsp[-8].code, yyvsp[-5].code, yyvsp[-2].code, yyvsp[-1].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1388 "trad.tab.c"
    break;

  case 10: /* $@4: %empty  */
#line 108 "trad.y"
                                { current_func = gen_code(yyvsp[-1].code); n_locals = 0; }
#line 1394 "trad.tab.c"
    break;

  case 11: /* funcion: IDENTIF '(' $@4 parametros ')' '{' declaraciones_locales lista_sentencias '}'  */
#line 108 "trad.y"
                                                                                                                                                  {
                                                                            if (strlen(yyvsp[-5].code) == 0)
                                                                                sprintf (temp, "(defun %s ()\n%s\n%s\n)", yyvsp[-8].code, yyvsp[-2].code, yyvsp[-1].code) ;
                                                                            else
                                                                                sprintf (temp, "(defun %s (%s)\n%s\n%s\n)", yyvsp[-8].code, yyvsp[-5].code, yyvsp[-2].code, yyvsp[-1].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1406 "trad.tab.c"
    break;

  case 12: /* parametros: %empty  */
#line 118 "trad.y"
                                                                             { yyval.code = gen_code ("") ; }
#line 1412 "trad.tab.c"
    break;

  case 13: /* parametros: lista_parametros  */
#line 119 "trad.y"
                                                                             { yyval.code = yyvsp[0].code ; }
#line 1418 "trad.tab.c"
    break;

  case 14: /* lista_parametros: parametro  */
#line 123 "trad.y"
                                                                              { yyval.code = yyvsp[0].code ; }
#line 1424 "trad.tab.c"
    break;

  case 15: /* lista_parametros: parametro ',' lista_parametros  */
#line 124 "trad.y"
                                                                              {
                                                                            sprintf (temp, "%s %s", yyvsp[-2].code, yyvsp[0].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1433 "trad.tab.c"
    break;

  case 16: /* parametro: INTEGER IDENTIF  */
#line 131 "trad.y"
                                                                             {
                                                                            add_local(yyvsp[0].code);
                                                                            sprintf(temp, "%s_%s", current_func, yyvsp[0].code);
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1443 "trad.tab.c"
    break;

  case 17: /* parametro: IDENTIF  */
#line 136 "trad.y"
                                                                             {
                                                                            add_local(yyvsp[0].code);
                                                                            sprintf(temp, "%s_%s", current_func, yyvsp[0].code);
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1453 "trad.tab.c"
    break;

  case 18: /* declaraciones_locales: %empty  */
#line 146 "trad.y"
                                                                             { yyval.code = gen_code ("") ; }
#line 1459 "trad.tab.c"
    break;

  case 19: /* declaraciones_locales: declaracion_local ';' declaraciones_locales  */
#line 147 "trad.y"
                                                                             {
                                                                            sprintf (temp, "%s%s", yyvsp[-2].code, yyvsp[0].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1468 "trad.tab.c"
    break;

  case 20: /* declaracion: INTEGER lista_vars  */
#line 154 "trad.y"
                                                                             { yyval.code = yyvsp[0].code ; }
#line 1474 "trad.tab.c"
    break;

  case 21: /* declaracion_local: INTEGER lista_vars_locales  */
#line 159 "trad.y"
                                                                             { yyval.code = yyvsp[0].code ; }
#line 1480 "trad.tab.c"
    break;

  case 22: /* lista_vars: vars  */
#line 163 "trad.y"
                                                                             { yyval.code = yyvsp[0].code ; }
#line 1486 "trad.tab.c"
    break;

  case 23: /* lista_vars: vars ',' lista_vars  */
#line 164 "trad.y"
                                                                             {
                                                                            sprintf (temp, "%s\n%s", yyvsp[-2].code, yyvsp[0].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1495 "trad.tab.c"
    break;

  case 24: /* lista_vars_locales: vars_locales  */
#line 171 "trad.y"
                                                                             { yyval.code = yyvsp[0].code ; }
#line 1501 "trad.tab.c"
    break;

  case 25: /* lista_vars_locales: vars_locales ',' lista_vars_locales  */
#line 172 "trad.y"
                                                                             {
                                                                            sprintf (temp, "%s\n%s", yyvsp[-2].code, yyvsp[0].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1510 "trad.tab.c"
    break;

  case 26: /* vars: IDENTIF  */
#line 179 "trad.y"
                                                                             {
                                                                            sprintf (temp, "(setq %s 0)", yyvsp[0].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1519 "trad.tab.c"
    break;

  case 27: /* vars: IDENTIF '=' cte  */
#line 183 "trad.y"
                                                                             {
                                                                            sprintf (temp, "(setq %s %s)", yyvsp[-2].code, yyvsp[0].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1528 "trad.tab.c"
    break;

  case 28: /* vars: IDENTIF '[' cte ']'  */
#line 187 "trad.y"
                                                                             {
                                                                            sprintf (temp, "(setq %s (make-array %s))", yyvsp[-3].code, yyvsp[-1].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1537 "trad.tab.c"
    break;

  case 29: /* vars_locales: IDENTIF  */
#line 195 "trad.y"
                                                                             {
                                                                            add_local (yyvsp[0].code) ;
                                                                            sprintf (temp, "(setq %s_%s 0)", current_func, yyvsp[0].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1547 "trad.tab.c"
    break;

  case 30: /* vars_locales: IDENTIF '=' cte  */
#line 200 "trad.y"
                                                                             {
                                                                            add_local (yyvsp[-2].code) ;
                                                                            sprintf (temp, "(setq %s_%s %s)", current_func, yyvsp[-2].code, yyvsp[0].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1557 "trad.tab.c"
    break;

  case 31: /* vars_locales: IDENTIF '[' cte ']'  */
#line 205 "trad.y"
                                                                             {
                                                                            add_local (yyvsp[-3].code) ;
                                                                            sprintf (temp, "(setq %s_%s (make-array %s))", current_func, yyvsp[-3].code, yyvsp[-1].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1567 "trad.tab.c"
    break;

  case 32: /* cte: NUMBER  */
#line 213 "trad.y"
                                                                             {
                                                                            sprintf (temp, "%d", yyvsp[0].value) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1576 "trad.tab.c"
    break;

  case 33: /* cte: '+' NUMBER  */
#line 217 "trad.y"
                                                                             {
                                                                            sprintf (temp, "%d", yyvsp[0].value) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1585 "trad.tab.c"
    break;

  case 34: /* cte: '-' NUMBER  */
#line 221 "trad.y"
                                                                             {
                                                                            sprintf (temp, "-%d", yyvsp[0].value) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1594 "trad.tab.c"
    break;

  case 35: /* $@5: %empty  */
#line 232 "trad.y"
                         { current_func = "main"; n_locals = 0; }
#line 1600 "trad.tab.c"
    break;

  case 36: /* funcion_main: MAIN $@5 '(' ')' '{' declaraciones_locales lista_sentencias '}'  */
#line 232 "trad.y"
                                                                                                                         {
                                                                            sprintf (temp, "(defun main ()\n%s\n%s\n)", yyvsp[-2].code, yyvsp[-1].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                            printf ("%s\n", yyval.code) ;
                                                                        }
#line 1610 "trad.tab.c"
    break;

  case 37: /* lista_sentencias: %empty  */
#line 240 "trad.y"
                                                                             { yyval.code = gen_code ("") ; }
#line 1616 "trad.tab.c"
    break;

  case 38: /* lista_sentencias: sentencia ';' lista_sentencias  */
#line 241 "trad.y"
                                                                             {
                                                                            if (strlen (yyvsp[0].code) == 0)
                                                                                sprintf (temp, "   %s", yyvsp[-2].code) ;
                                                                            else
                                                                                sprintf (temp, "   %s\n%s", yyvsp[-2].code, yyvsp[0].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1628 "trad.tab.c"
    break;

  case 39: /* lista_sentencias: sentencia_control lista_sentencias  */
#line 248 "trad.y"
                                                                             {
                                                                            if (strlen (yyvsp[0].code) == 0)
                                                                                sprintf (temp, "   %s", yyvsp[-1].code) ;
                                                                            else
                                                                                sprintf (temp, "   %s\n%s", yyvsp[-1].code, yyvsp[0].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1640 "trad.tab.c"
    break;

  case 40: /* lista_argumentos: argumento_printf  */
#line 262 "trad.y"
                                                                             { yyval.code = yyvsp[0].code ; }
#line 1646 "trad.tab.c"
    break;

  case 41: /* lista_argumentos: argumento_printf ',' lista_argumentos  */
#line 263 "trad.y"
                                                                             {
                                                                            sprintf (temp, "%s\037%s", yyvsp[-2].code, yyvsp[0].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1655 "trad.tab.c"
    break;

  case 42: /* argumento_printf: expresion  */
#line 270 "trad.y"
                                                                             { yyval.code = yyvsp[0].code ; }
#line 1661 "trad.tab.c"
    break;

  case 43: /* argumento_printf: STRING  */
#line 271 "trad.y"
                                                                             {
                                                                            char *esc = escape_lisp_string (yyvsp[0].code) ;
                                                                            sprintf (temp, "\"%s\"", esc) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1671 "trad.tab.c"
    break;

  case 44: /* lista_expr: %empty  */
#line 279 "trad.y"
                                                                             { yyval.code = gen_code ("") ; }
#line 1677 "trad.tab.c"
    break;

  case 45: /* lista_expr: expresion  */
#line 280 "trad.y"
                                                                             { yyval.code = yyvsp[0].code ; }
#line 1683 "trad.tab.c"
    break;

  case 46: /* lista_expr: expresion ',' lista_expr  */
#line 281 "trad.y"
                                                                             {
                                                                            sprintf (temp, "%s %s", yyvsp[-2].code, yyvsp[0].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1692 "trad.tab.c"
    break;

  case 47: /* sentencia: IDENTIF '=' expresion  */
#line 288 "trad.y"
                                                                             {
                                                                            char *final_id = transform_id (yyvsp[-2].code) ;
                                                                            sprintf (temp, "(setf %s %s)", final_id, yyvsp[0].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1702 "trad.tab.c"
    break;

  case 48: /* sentencia: IDENTIF '[' expresion ']' '=' expresion  */
#line 293 "trad.y"
                                                                             {
                                                                            char *final_id = transform_id (yyvsp[-5].code) ;
                                                                            sprintf (temp, "(setf (aref %s %s) %s)", final_id, yyvsp[-3].code, yyvsp[0].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1712 "trad.tab.c"
    break;

  case 49: /* sentencia: RETURN expresion  */
#line 298 "trad.y"
                                                                             {
                                                                            sprintf (temp, "(return-from %s %s)", current_func, yyvsp[0].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1721 "trad.tab.c"
    break;

  case 50: /* sentencia: PUTS '(' STRING ')'  */
#line 302 "trad.y"
                                                                             {
                                                                            char *esc = escape_lisp_string (yyvsp[-1].code) ;
                                                                            sprintf (temp, "(print \"%s\")", esc) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1731 "trad.tab.c"
    break;

  case 51: /* sentencia: PRINTF '(' STRING ')'  */
#line 307 "trad.y"
                                                                             {
                                                                            yyval.code = translate_printf (yyvsp[-1].code, "") ;
                                                                        }
#line 1739 "trad.tab.c"
    break;

  case 52: /* sentencia: PRINTF '(' STRING ',' lista_argumentos ')'  */
#line 310 "trad.y"
                                                                             {
                                                                            yyval.code = translate_printf (yyvsp[-3].code, yyvsp[-1].code) ;
                                                                        }
#line 1747 "trad.tab.c"
    break;

  case 53: /* sentencia: IDENTIF '(' lista_expr ')'  */
#line 313 "trad.y"
                                                                             {
                                                                            if (strlen(yyvsp[-1].code) == 0)
                                                                                sprintf (temp, "(%s)", yyvsp[-3].code) ;
                                                                            else
                                                                                sprintf (temp, "(%s %s)", yyvsp[-3].code, yyvsp[-1].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1759 "trad.tab.c"
    break;

  case 54: /* sentencia_control: WHILE '(' expresion ')' '{' lista_sentencias '}'  */
#line 323 "trad.y"
                                                                             {
                                                                            sprintf (temp, "(loop while %s do\n%s\n   )", yyvsp[-4].code, yyvsp[-1].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1768 "trad.tab.c"
    break;

  case 55: /* sentencia_control: IF '(' expresion ')' '{' lista_sentencias '}'  */
#line 327 "trad.y"
                                                                             {
                                                                            sprintf (temp, "(if %s (progn\n%s\n   ))", yyvsp[-4].code, yyvsp[-1].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1777 "trad.tab.c"
    break;

  case 56: /* sentencia_control: IF '(' expresion ')' '{' lista_sentencias '}' ELSE '{' lista_sentencias '}'  */
#line 331 "trad.y"
                                                                                                {
                                                                            sprintf (temp, "(if %s (progn\n%s\n   ) (progn\n%s\n   ))", yyvsp[-8].code, yyvsp[-5].code, yyvsp[-1].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1786 "trad.tab.c"
    break;

  case 57: /* sentencia_control: FOR '(' for_init ';' expresion ';' for_step ')' '{' lista_sentencias '}'  */
#line 335 "trad.y"
                                                                                             {
                                                                            sprintf (temp, "(progn\n   %s\n   (loop while %s do\n%s\n   %s\n   ))", yyvsp[-8].code, yyvsp[-6].code, yyvsp[-1].code, yyvsp[-4].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1795 "trad.tab.c"
    break;

  case 58: /* sentencia_control: SWITCH '(' expresion ')' '{' lista_cases '}'  */
#line 339 "trad.y"
                                                                             {
                                                                            sprintf (temp, "(case %s\n%s\n   )", yyvsp[-4].code, yyvsp[-1].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1804 "trad.tab.c"
    break;

  case 59: /* for_init: IDENTIF '=' expresion  */
#line 346 "trad.y"
                                                                             {
                                                                            char *final_id = transform_id (yyvsp[-2].code) ;
                                                                            sprintf (temp, "(setf %s %s)", final_id, yyvsp[0].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1814 "trad.tab.c"
    break;

  case 60: /* for_step: INC '(' IDENTIF ')'  */
#line 354 "trad.y"
                                                                             {
                                                                            char *final_id = transform_id (yyvsp[-1].code) ;
                                                                            sprintf (temp, "(setf %s (+ %s 1))", final_id, final_id) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1824 "trad.tab.c"
    break;

  case 61: /* for_step: DEC '(' IDENTIF ')'  */
#line 359 "trad.y"
                                                                             {
                                                                            char *final_id = transform_id (yyvsp[-1].code) ;
                                                                            sprintf (temp, "(setf %s (- %s 1))", final_id, final_id) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1834 "trad.tab.c"
    break;

  case 62: /* lista_cases: case_block  */
#line 367 "trad.y"
                                                                             { yyval.code = yyvsp[0].code ; }
#line 1840 "trad.tab.c"
    break;

  case 63: /* lista_cases: case_block lista_cases  */
#line 368 "trad.y"
                                                                             {
                                                                            sprintf (temp, "%s\n%s", yyvsp[-1].code, yyvsp[0].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1849 "trad.tab.c"
    break;

  case 64: /* case_block: CASE cte ':' lista_sentencias BREAK ';'  */
#line 375 "trad.y"
                                                                             {
                                                                            sprintf (temp, "   (%s (progn\n%s\n   ))", yyvsp[-4].code, yyvsp[-2].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1858 "trad.tab.c"
    break;

  case 65: /* case_block: DEFAULT ':' lista_sentencias  */
#line 379 "trad.y"
                                                                             {
                                                                            sprintf (temp, "   (otherwise (progn\n%s\n   ))", yyvsp[0].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1867 "trad.tab.c"
    break;

  case 66: /* case_block: DEFAULT ':' lista_sentencias BREAK ';'  */
#line 383 "trad.y"
                                                                             {
                                                                            sprintf (temp, "   (otherwise (progn\n%s\n   ))", yyvsp[-2].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1876 "trad.tab.c"
    break;

  case 67: /* expresion: expr_or  */
#line 390 "trad.y"
                                                                             { yyval = yyvsp[0] ; }
#line 1882 "trad.tab.c"
    break;

  case 68: /* expr_or: expr_and  */
#line 394 "trad.y"
                                                                             { yyval = yyvsp[0] ; }
#line 1888 "trad.tab.c"
    break;

  case 69: /* expr_or: expr_or OR expr_and  */
#line 395 "trad.y"
                                                                             {
                                                                            sprintf (temp, "(or %s %s)", yyvsp[-2].code, yyvsp[0].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1897 "trad.tab.c"
    break;

  case 70: /* expr_and: expr_igualdad  */
#line 402 "trad.y"
                                                                             { yyval = yyvsp[0] ; }
#line 1903 "trad.tab.c"
    break;

  case 71: /* expr_and: expr_and AND expr_igualdad  */
#line 403 "trad.y"
                                                                             {
                                                                            sprintf (temp, "(and %s %s)", yyvsp[-2].code, yyvsp[0].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1912 "trad.tab.c"
    break;

  case 72: /* expr_igualdad: expr_relacional  */
#line 410 "trad.y"
                                                                             { yyval = yyvsp[0] ; }
#line 1918 "trad.tab.c"
    break;

  case 73: /* expr_igualdad: expr_igualdad IGUAL expr_relacional  */
#line 411 "trad.y"
                                                                             {
                                                                            sprintf (temp, "(= %s %s)", yyvsp[-2].code, yyvsp[0].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1927 "trad.tab.c"
    break;

  case 74: /* expr_igualdad: expr_igualdad DIFERENTE expr_relacional  */
#line 415 "trad.y"
                                                                             {
                                                                            sprintf (temp, "(/= %s %s)", yyvsp[-2].code, yyvsp[0].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1936 "trad.tab.c"
    break;

  case 75: /* expr_relacional: expr_aditiva  */
#line 422 "trad.y"
                                                                             { yyval = yyvsp[0] ; }
#line 1942 "trad.tab.c"
    break;

  case 76: /* expr_relacional: expr_relacional '>' expr_aditiva  */
#line 423 "trad.y"
                                                                             {
                                                                            sprintf (temp, "(> %s %s)", yyvsp[-2].code, yyvsp[0].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1951 "trad.tab.c"
    break;

  case 77: /* expr_relacional: expr_relacional '<' expr_aditiva  */
#line 427 "trad.y"
                                                                             {
                                                                            sprintf (temp, "(< %s %s)", yyvsp[-2].code, yyvsp[0].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1960 "trad.tab.c"
    break;

  case 78: /* expr_relacional: expr_relacional MAYOR_IGUAL expr_aditiva  */
#line 431 "trad.y"
                                                                             {
                                                                            sprintf (temp, "(>= %s %s)", yyvsp[-2].code, yyvsp[0].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1969 "trad.tab.c"
    break;

  case 79: /* expr_relacional: expr_relacional MENOR_IGUAL expr_aditiva  */
#line 435 "trad.y"
                                                                             {
                                                                            sprintf (temp, "(<= %s %s)", yyvsp[-2].code, yyvsp[0].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1978 "trad.tab.c"
    break;

  case 80: /* expr_aditiva: expr_multiplicativa  */
#line 442 "trad.y"
                                                                             { yyval = yyvsp[0] ; }
#line 1984 "trad.tab.c"
    break;

  case 81: /* expr_aditiva: expr_aditiva '+' expr_multiplicativa  */
#line 443 "trad.y"
                                                                             {
                                                                            sprintf (temp, "(+ %s %s)", yyvsp[-2].code, yyvsp[0].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1993 "trad.tab.c"
    break;

  case 82: /* expr_aditiva: expr_aditiva '-' expr_multiplicativa  */
#line 447 "trad.y"
                                                                             {
                                                                            sprintf (temp, "(- %s %s)", yyvsp[-2].code, yyvsp[0].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 2002 "trad.tab.c"
    break;

  case 83: /* expr_multiplicativa: expr_unaria  */
#line 454 "trad.y"
                                                                             { yyval = yyvsp[0] ; }
#line 2008 "trad.tab.c"
    break;

  case 84: /* expr_multiplicativa: expr_multiplicativa '*' expr_unaria  */
#line 455 "trad.y"
                                                                             {
                                                                            sprintf (temp, "(* %s %s)", yyvsp[-2].code, yyvsp[0].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 2017 "trad.tab.c"
    break;

  case 85: /* expr_multiplicativa: expr_multiplicativa '/' expr_unaria  */
#line 459 "trad.y"
                                                                             {
                                                                            sprintf (temp, "(/ %s %s)", yyvsp[-2].code, yyvsp[0].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 2026 "trad.tab.c"
    break;

  case 86: /* expr_multiplicativa: expr_multiplicativa '%' expr_unaria  */
#line 463 "trad.y"
                                                                             {
                                                                            sprintf (temp, "(mod %s %s)", yyvsp[-2].code, yyvsp[0].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 2035 "trad.tab.c"
    break;

  case 87: /* expr_unaria: termino  */
#line 470 "trad.y"
                                                                             { yyval = yyvsp[0] ; }
#line 2041 "trad.tab.c"
    break;

  case 88: /* expr_unaria: '+' termino  */
#line 471 "trad.y"
                                                                             { yyval = yyvsp[0] ; }
#line 2047 "trad.tab.c"
    break;

  case 89: /* expr_unaria: '-' termino  */
#line 472 "trad.y"
                                                                             {
                                                                            sprintf (temp, "(- %s)", yyvsp[0].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 2056 "trad.tab.c"
    break;

  case 90: /* expr_unaria: NOT expr_unaria  */
#line 476 "trad.y"
                                                                             {
                                                                            sprintf (temp, "(not %s)", yyvsp[0].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 2065 "trad.tab.c"
    break;

  case 91: /* termino: operando  */
#line 483 "trad.y"
                                                                             { yyval = yyvsp[0] ; }
#line 2071 "trad.tab.c"
    break;

  case 92: /* operando: IDENTIF  */
#line 487 "trad.y"
                                                                             {
                                                                            char *final_id = transform_id (yyvsp[0].code) ;
                                                                            sprintf (temp, "%s", final_id) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 2081 "trad.tab.c"
    break;

  case 93: /* operando: NUMBER  */
#line 492 "trad.y"
                                                                             {
                                                                            sprintf (temp, "%d", yyvsp[0].value) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 2090 "trad.tab.c"
    break;

  case 94: /* operando: IDENTIF '[' expresion ']'  */
#line 496 "trad.y"
                                                                             {
                                                                            char *final_id = transform_id (yyvsp[-3].code) ;
                                                                            sprintf (temp, "(aref %s %s)", final_id, yyvsp[-1].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 2100 "trad.tab.c"
    break;

  case 95: /* operando: IDENTIF '(' lista_expr ')'  */
#line 501 "trad.y"
                                                                             {
                                                                            if (strlen(yyvsp[-1].code) == 0)
                                                                                sprintf (temp, "(%s)", yyvsp[-3].code) ;
                                                                            else
                                                                                sprintf (temp, "(%s %s)", yyvsp[-3].code, yyvsp[-1].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 2112 "trad.tab.c"
    break;

  case 96: /* operando: '(' expresion ')'  */
#line 508 "trad.y"
                                                                             { yyval = yyvsp[-1] ; }
#line 2118 "trad.tab.c"
    break;


#line 2122 "trad.tab.c"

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

#line 511 "trad.y"
                            // SECCION 4    Codigo en C

int n_line = 1 ;

int yyerror (char *mensaje)
{
    fprintf (stderr, "%s en la linea %d\n", mensaje, n_line) ;
    return 0 ;
}

char *gen_code (char *name)
{
    char *p ;
    int l = strlen (name) + 1 ;
    p = (char *) my_malloc (l) ;
    strcpy (p, name) ;
    return p ;
}

char *my_malloc (int nbytes)
{
    char *p ;
    p = (char *) malloc (nbytes) ;
    if (p == NULL) {
        fprintf (stderr, "No queda memoria\n") ;
        exit (0) ;
    }
    return p ;
}

char *escape_lisp_string (char *src)
{
    char buffer[4096] ;
    int i = 0, j = 0 ;

    while (src[i] != '\0' && j < 4090) {
        if (src[i] == '"' || src[i] == '\\')
            buffer[j++] = '\\' ;
        buffer[j++] = src[i++] ;
    }
    buffer[j] = '\0' ;
    return gen_code (buffer) ;
}

char *next_printf_arg (char **cursor)
{
    char buffer[4096] ;
    int i = 0 ;

    if (cursor == NULL || *cursor == NULL || **cursor == '\0')
        return NULL ;

    while (**cursor != '\0' && **cursor != '\037' && i < 4095) {
        buffer[i++] = **cursor ;
        (*cursor)++ ;
    }

    buffer[i] = '\0' ;

    if (**cursor == '\037')
        (*cursor)++ ;

    return gen_code (buffer) ;
}

void add_printf_piece (char *dest, int *npieces, const char *piece)
{
    if (piece == NULL || piece[0] == '\0')
        return ;

    if (*npieces == 0)
        strcpy (dest, piece) ;
    else {
        strcat (dest, "\n   ") ;
        strcat (dest, piece) ;
    }

    (*npieces)++ ;
}

char *translate_printf (char *format, char *args)
{
    char result[16384] ;
    char piece[8192] ;
    char final_code[20000] ;
    char *cursor ;
    char *arg ;
    int npieces = 0 ;
    (void) format ;

    result[0] = '\0' ;
    cursor = args ;

    while ((arg = next_printf_arg (&cursor)) != NULL) {
        sprintf (piece, "(princ %s)", arg) ;
        add_printf_piece (result, &npieces, piece) ;
    }

    if (npieces == 0)
        return gen_code ("") ;

    if (npieces == 1)
        return gen_code (result) ;

    sprintf (final_code, "(progn\n   %s\n)", result) ;
    return gen_code (final_code) ;
}

typedef struct s_keyword {
    char *name ;
    int token ;
} t_keyword ;

t_keyword keywords [] = {
    "main",  MAIN,
    "printf", PRINTF,
    "puts", PUTS,
    "int",   INTEGER,
    "while", WHILE,
    "if",    IF,
    "else",  ELSE,
    "for",     FOR,
    "switch",  SWITCH,
    "case",    CASE,
    "default", DEFAULT,
    "break",   BREAK,
    "return",  RETURN,
    "inc",     INC,
    "dec",     DEC,
    "&&",    AND,
    "||",    OR,
    "==",    IGUAL,
    "!=",    DIFERENTE,
    "<=",    MENOR_IGUAL,
    ">=",    MAYOR_IGUAL,
    "!",     NOT,
    NULL,    0
};

t_keyword *search_keyword (char *symbol_name)
{
    int i = 0;
    while (keywords[i].name != NULL) {
        if (strcmp (keywords[i].name, symbol_name) == 0)
            return &keywords[i];
        i++;
    }
    return NULL;
}

int yylex ()
{
// NO MODIFICAR ESTA FUNCION SIN PERMISO
    int i ;
    unsigned char c ;
    unsigned char cc ;
    char ops_expandibles [] = "!<=|>%&/+-*" ;
    char temp_str [256] ;
    t_keyword *symbol ;

    do {
        c = getchar () ;

        if (c == '#') {
            do {
                c = getchar () ;
            } while (c != '\n') ;
        }

        if (c == '/') {
            cc = getchar () ;
            if (cc != '/') {
                ungetc (cc, stdin) ;
            } else {
                c = getchar () ;
                if (c == '@') {
                    do {
                        c = getchar () ;
                        putchar (c) ;
                    } while (c != '\n') ;
                } else {
                    while (c != '\n') {
                        c = getchar () ;
                    }
                }
            }
        } else if (c == '\\') c = getchar () ;

        if (c == '\n')
            n_line++ ;

    } while (c == ' ' || c == '\n' || c == 10 || c == 13 || c == '\t') ;

    if (c == '\"') {
        i = 0 ;
        do {
            c = getchar () ;
            temp_str [i++] = c ;
        } while (c != '\"' && i < 255) ;
        if (i == 256) {
            printf ("AVISO: string con mas de 255 caracteres en linea %d\n", n_line) ;
        }
        temp_str [--i] = '\0' ;
        yylval.code = gen_code (temp_str) ;
        return (STRING) ;
    }

    if (c == '.' || (c >= '0' && c <= '9')) {
        ungetc (c, stdin) ;
        scanf ("%d", &yylval.value) ;
        return NUMBER ;
    }

    if ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z')) {
        i = 0 ;
        while (((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z') ||
            (c >= '0' && c <= '9') || c == '_') && i < 255) {
            temp_str [i++] = tolower (c) ;
            c = getchar () ;
        }
        temp_str [i] = '\0' ;
        ungetc (c, stdin) ;

        yylval.code = gen_code (temp_str) ;
        symbol = search_keyword (yylval.code) ;
        if (symbol == NULL) {
            return (IDENTIF) ;
        } else {
            return (symbol->token) ;
        }
    }

    if (strchr (ops_expandibles, c) != NULL) {
        cc = getchar () ;
        sprintf (temp_str, "%c%c", (char) c, (char) cc) ;
        symbol = search_keyword (temp_str) ;
        if (symbol == NULL) {
            ungetc (cc, stdin) ;
            yylval.code = NULL ;
            return (c) ;
        } else {
            yylval.code = gen_code (temp_str) ;
            return (symbol->token) ;
        }
    }

    if (c == EOF || c == 255 || c == 26) {
        return (0) ;
    }

    return c ;
}

int main ()
{
    yyparse();
    return 0;
}
