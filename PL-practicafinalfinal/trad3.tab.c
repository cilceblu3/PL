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
#line 4 "trad3.y"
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


#line 132 "trad3.tab.c"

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


/* Debug traces.  */
#ifndef YYDEBUG
# define YYDEBUG 0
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
    NUMBER = 258,                  /* NUMBER  */
    IDENTIF = 259,                 /* IDENTIF  */
    INTEGER = 260,                 /* INTEGER  */
    STRING = 261,                  /* STRING  */
    MAIN = 262,                    /* MAIN  */
    WHILE = 263,                   /* WHILE  */
    IF = 264,                      /* IF  */
    ELSE = 265,                    /* ELSE  */
    FOR = 266,                     /* FOR  */
    SWITCH = 267,                  /* SWITCH  */
    CASE = 268,                    /* CASE  */
    DEFAULT = 269,                 /* DEFAULT  */
    BREAK = 270,                   /* BREAK  */
    RETURN = 271,                  /* RETURN  */
    PRINTF = 272,                  /* PRINTF  */
    PUTS = 273,                    /* PUTS  */
    AND = 274,                     /* AND  */
    OR = 275,                      /* OR  */
    NOT = 276,                     /* NOT  */
    IGUAL = 277,                   /* IGUAL  */
    DIFERENTE = 278,               /* DIFERENTE  */
    MENOR_IGUAL = 279,             /* MENOR_IGUAL  */
    MAYOR_IGUAL = 280,             /* MAYOR_IGUAL  */
    UNARY_SIGN = 281               /* UNARY_SIGN  */
  };
  typedef enum yytokentype yytoken_kind_t;
#endif

/* Value type.  */
#if ! defined YYSTYPE && ! defined YYSTYPE_IS_DECLARED
typedef int YYSTYPE;
# define YYSTYPE_IS_TRIVIAL 1
# define YYSTYPE_IS_DECLARED 1
#endif


extern YYSTYPE yylval;


int yyparse (void);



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
  YYSYMBOL_PRINTF = 17,                    /* PRINTF  */
  YYSYMBOL_PUTS = 18,                      /* PUTS  */
  YYSYMBOL_AND = 19,                       /* AND  */
  YYSYMBOL_OR = 20,                        /* OR  */
  YYSYMBOL_NOT = 21,                       /* NOT  */
  YYSYMBOL_IGUAL = 22,                     /* IGUAL  */
  YYSYMBOL_DIFERENTE = 23,                 /* DIFERENTE  */
  YYSYMBOL_MENOR_IGUAL = 24,               /* MENOR_IGUAL  */
  YYSYMBOL_MAYOR_IGUAL = 25,               /* MAYOR_IGUAL  */
  YYSYMBOL_26_ = 26,                       /* '='  */
  YYSYMBOL_27_ = 27,                       /* '<'  */
  YYSYMBOL_28_ = 28,                       /* '>'  */
  YYSYMBOL_29_ = 29,                       /* '+'  */
  YYSYMBOL_30_ = 30,                       /* '-'  */
  YYSYMBOL_31_ = 31,                       /* '*'  */
  YYSYMBOL_32_ = 32,                       /* '/'  */
  YYSYMBOL_33_ = 33,                       /* '%'  */
  YYSYMBOL_UNARY_SIGN = 34,                /* UNARY_SIGN  */
  YYSYMBOL_35_ = 35,                       /* ';'  */
  YYSYMBOL_36_ = 36,                       /* '('  */
  YYSYMBOL_37_ = 37,                       /* ')'  */
  YYSYMBOL_38_ = 38,                       /* '{'  */
  YYSYMBOL_39_ = 39,                       /* '}'  */
  YYSYMBOL_40_ = 40,                       /* ','  */
  YYSYMBOL_41_ = 41,                       /* '['  */
  YYSYMBOL_42_ = 42,                       /* ']'  */
  YYSYMBOL_43_ = 43,                       /* ':'  */
  YYSYMBOL_YYACCEPT = 44,                  /* $accept  */
  YYSYMBOL_axioma = 45,                    /* axioma  */
  YYSYMBOL_top_level_list = 46,            /* top_level_list  */
  YYSYMBOL_funcion = 47,                   /* funcion  */
  YYSYMBOL_48_1 = 48,                      /* $@1  */
  YYSYMBOL_49_2 = 49,                      /* $@2  */
  YYSYMBOL_parametros = 50,                /* parametros  */
  YYSYMBOL_lista_parametros = 51,          /* lista_parametros  */
  YYSYMBOL_declaraciones_locales = 52,     /* declaraciones_locales  */
  YYSYMBOL_declaracion = 53,               /* declaracion  */
  YYSYMBOL_declaracion_local = 54,         /* declaracion_local  */
  YYSYMBOL_lista_vars = 55,                /* lista_vars  */
  YYSYMBOL_lista_vars_locales = 56,        /* lista_vars_locales  */
  YYSYMBOL_vars = 57,                      /* vars  */
  YYSYMBOL_vars_locales = 58,              /* vars_locales  */
  YYSYMBOL_cte = 59,                       /* cte  */
  YYSYMBOL_funcion_main = 60,              /* funcion_main  */
  YYSYMBOL_61_3 = 61,                      /* $@3  */
  YYSYMBOL_62_4 = 62,                      /* $@4  */
  YYSYMBOL_lista_sentencias = 63,          /* lista_sentencias  */
  YYSYMBOL_lista_argumentos = 64,          /* lista_argumentos  */
  YYSYMBOL_argumento_printf = 65,          /* argumento_printf  */
  YYSYMBOL_lista_expr = 66,                /* lista_expr  */
  YYSYMBOL_sentencia = 67,                 /* sentencia  */
  YYSYMBOL_sentencia_control = 68,         /* sentencia_control  */
  YYSYMBOL_for_init = 69,                  /* for_init  */
  YYSYMBOL_for_step = 70,                  /* for_step  */
  YYSYMBOL_lista_cases = 71,               /* lista_cases  */
  YYSYMBOL_case_block = 72,                /* case_block  */
  YYSYMBOL_expresion = 73,                 /* expresion  */
  YYSYMBOL_termino = 74,                   /* termino  */
  YYSYMBOL_operando = 75                   /* operando  */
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
#define YYLAST   471

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  44
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  32
/* YYNRULES -- Number of rules.  */
#define YYNRULES  91
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  221

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   281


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
       2,     2,     2,     2,     2,     2,     2,    33,     2,     2,
      36,    37,    31,    29,    40,    30,     2,    32,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,    43,    35,
      27,    26,    28,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,    41,     2,    42,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,    38,     2,    39,     2,     2,     2,     2,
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
      25,    34
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,    91,    91,    95,    96,    97,   101,   101,   108,   108,
     118,   119,   123,   128,   133,   138,   148,   149,   156,   161,
     165,   166,   173,   174,   181,   185,   189,   197,   202,   207,
     215,   219,   223,   234,   234,   239,   239,   247,   248,   255,
     269,   270,   277,   278,   286,   287,   288,   295,   300,   305,
     309,   314,   317,   320,   324,   334,   338,   342,   346,   350,
     357,   358,   366,   378,   386,   387,   394,   398,   402,   409,
     410,   411,   412,   413,   414,   415,   416,   417,   418,   419,
     420,   421,   422,   423,   427,   428,   429,   436,   441,   445,
     450,   457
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
  "CASE", "DEFAULT", "BREAK", "RETURN", "PRINTF", "PUTS", "AND", "OR",
  "NOT", "IGUAL", "DIFERENTE", "MENOR_IGUAL", "MAYOR_IGUAL", "'='", "'<'",
  "'>'", "'+'", "'-'", "'*'", "'/'", "'%'", "UNARY_SIGN", "';'", "'('",
  "')'", "'{'", "'}'", "','", "'['", "']'", "':'", "$accept", "axioma",
  "top_level_list", "funcion", "$@1", "$@2", "parametros",
  "lista_parametros", "declaraciones_locales", "declaracion",
  "declaracion_local", "lista_vars", "lista_vars_locales", "vars",
  "vars_locales", "cte", "funcion_main", "$@3", "$@4", "lista_sentencias",
  "lista_argumentos", "argumento_printf", "lista_expr", "sentencia",
  "sentencia_control", "for_init", "for_step", "lista_cases", "case_block",
  "expresion", "termino", "operando", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-112)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-1)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
    -112,    17,   107,  -112,    -6,    40,  -112,  -112,     5,  -112,
    -112,    16,  -112,  -112,    10,    46,  -112,    55,     7,  -112,
       7,    57,    80,    94,  -112,   112,    97,    98,  -112,   141,
     143,  -112,    55,   108,   115,    -8,  -112,   113,  -112,   118,
      99,  -112,  -112,   120,  -112,   123,  -112,  -112,  -112,   155,
     139,  -112,   175,   175,  -112,  -112,   175,   177,   147,     4,
      37,   175,    79,    -7,  -112,   148,  -112,    74,   151,   153,
     160,   161,   133,   169,   171,  -112,   157,  -112,  -112,    90,
    -112,     7,     7,   177,   133,   133,   133,   133,   133,   121,
     133,  -112,    15,   133,     2,     2,   133,   371,  -112,  -112,
     198,   197,  -112,  -112,  -112,   166,  -112,   371,   172,   255,
     223,   274,   290,   184,    80,  -112,   178,   306,   133,   133,
    -112,  -112,  -112,   322,   133,   133,   133,   133,   133,   133,
     133,   133,   133,   133,   133,   133,   133,    52,   338,   179,
    -112,  -112,   133,   189,   180,   185,   133,   133,   186,   183,
     239,  -112,   428,   386,   438,   438,    48,    48,    48,    48,
      91,    91,  -112,  -112,  -112,  -112,   208,  -112,  -112,  -112,
     133,  -112,  -112,   371,   354,   114,  -112,  -112,  -112,   188,
     190,   371,   371,   131,   156,   213,     7,   192,   -11,  -112,
    -112,   208,  -112,   212,   -12,   194,   193,  -112,  -112,  -112,
    -112,   195,   133,   222,   201,  -112,   416,  -112,   371,   203,
    -112,   431,   206,   167,  -112,   182,   214,  -112,  -112,  -112,
    -112
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int8 yydefact[] =
{
       3,     0,     0,     1,     0,     0,    35,     5,     0,     2,
       8,    24,    33,    18,    20,     0,     4,    10,     0,     6,
       0,     0,     0,     0,    13,     0,     0,    11,    30,     0,
       0,    25,    10,     0,     0,    24,    21,     0,    12,     0,
       0,    31,    32,     0,    26,     0,    16,    16,    15,     0,
       0,    16,    37,    37,    14,    16,    37,     0,     0,     0,
       0,    37,     0,    27,    19,    22,    17,     0,     0,     0,
       0,     0,     0,     0,     0,    36,     0,    39,     9,     0,
      34,     0,     0,     0,     0,    44,     0,     0,     0,     0,
       0,    88,    87,     0,     0,     0,     0,    49,    69,    84,
       0,     0,    38,     7,    28,     0,    23,    47,     0,    45,
       0,     0,     0,     0,     0,    60,     0,     0,    44,     0,
      83,    85,    86,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      29,    54,    44,     0,     0,     0,     0,     0,     0,     0,
       0,    91,    81,    82,    77,    78,    80,    79,    76,    75,
      70,    71,    72,    73,    74,    51,     0,    53,    50,    46,
       0,    37,    37,    61,     0,     0,    90,    89,    43,     0,
      40,    42,    48,     0,     0,     0,     0,     0,     0,    64,
      52,     0,    55,    56,     0,     0,     0,    37,    59,    65,
      41,     0,     0,     0,     0,    37,    67,    37,    63,     0,
      37,     0,     0,     0,    62,     0,     0,    68,    57,    58,
      66
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -112,  -112,  -112,  -112,  -112,  -112,   200,  -112,    66,   168,
    -112,   238,   207,  -112,  -112,   -20,  -112,  -112,  -112,   -52,
      82,  -112,  -111,  -112,  -112,  -112,  -112,  -112,    88,   -61,
    -112,    38
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_uint8 yydefgoto[] =
{
       0,     1,     2,     7,    32,    17,    26,    27,    52,     8,
      58,    13,    64,    14,    65,    31,     9,    21,    15,    59,
     179,   180,   108,    76,    77,   116,   195,   188,   189,   109,
      98,    99
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_uint8 yytable[] =
{
      33,    60,   186,   187,    62,    91,    92,   149,    67,    79,
      28,    97,    68,    69,   202,    70,    71,     3,    18,    81,
      72,    73,    74,   107,   203,   110,   111,   112,   198,   117,
      10,   169,   120,    20,    82,   123,    29,    30,    96,   138,
      16,    67,    18,    75,    11,    68,    69,    12,    70,    71,
      22,   118,    19,    72,    73,    74,   119,    20,   150,    24,
      25,   104,   105,   152,   153,   154,   155,   156,   157,   158,
     159,   160,   161,   162,   163,   164,    78,   132,   133,   134,
     135,   136,    23,    67,    35,   173,   174,    68,    69,   165,
      70,    71,   166,    34,    67,    72,    73,    74,    68,    69,
      84,    70,    71,    48,    49,   181,    72,    73,    74,   182,
      85,     4,     5,    53,     6,    86,    38,    56,    80,   183,
     184,    61,   134,   135,   136,   113,   114,   186,   187,   103,
     181,    37,   121,   122,    39,    67,    91,    92,    40,    68,
      69,   208,    70,    71,    41,   206,    42,    72,    73,    74,
      44,    46,    45,   211,    93,   213,    47,    50,   215,    54,
      67,    51,    94,    95,    68,    69,   196,    70,    71,    96,
     192,    67,    72,    73,    74,    68,    69,    55,    70,    71,
      57,    63,    66,    72,    73,    74,    67,    87,    83,    88,
      68,    69,   102,    70,    71,   193,    89,    90,    72,    73,
      74,    91,    92,   139,   137,   100,   218,   101,   140,   141,
     146,    91,    92,   147,   178,   170,   168,   194,   171,    93,
     176,   219,   201,   172,   175,   190,   209,    94,    95,    93,
     191,   204,    43,   207,    96,   197,   205,    94,    95,   210,
     214,   217,   124,   125,    96,   126,   127,   128,   129,   220,
     130,   131,   132,   133,   134,   135,   136,   115,   124,   125,
      36,   126,   127,   128,   129,   143,   130,   131,   132,   133,
     134,   135,   136,   200,   124,   125,   199,   126,   127,   128,
     129,   177,   130,   131,   132,   133,   134,   135,   136,     0,
     106,     0,     0,   124,   125,   142,   126,   127,   128,   129,
       0,   130,   131,   132,   133,   134,   135,   136,     0,   124,
     125,   144,   126,   127,   128,   129,     0,   130,   131,   132,
     133,   134,   135,   136,     0,   124,   125,   145,   126,   127,
     128,   129,     0,   130,   131,   132,   133,   134,   135,   136,
       0,   124,   125,   148,   126,   127,   128,   129,     0,   130,
     131,   132,   133,   134,   135,   136,     0,   124,   125,   151,
     126,   127,   128,   129,     0,   130,   131,   132,   133,   134,
     135,   136,     0,   124,   125,   167,   126,   127,   128,   129,
       0,   130,   131,   132,   133,   134,   135,   136,     0,   185,
     124,   125,     0,   126,   127,   128,   129,     0,   130,   131,
     132,   133,   134,   135,   136,   124,     0,     0,   126,   127,
     128,   129,     0,   130,   131,   132,   133,   134,   135,   136,
      67,     0,     0,     0,    68,    69,     0,    70,    71,     0,
       0,   212,    72,    73,    74,    67,     0,     0,     0,    68,
      69,     0,    70,    71,     0,     0,   216,    72,    73,    74,
     126,   127,   128,   129,     0,   130,   131,   132,   133,   134,
     135,   136,   128,   129,     0,   130,   131,   132,   133,   134,
     135,   136
};

static const yytype_int16 yycheck[] =
{
      20,    53,    13,    14,    56,     3,     4,   118,     4,    61,
       3,    72,     8,     9,    26,    11,    12,     0,    26,    26,
      16,    17,    18,    84,    36,    86,    87,    88,    39,    90,
      36,   142,    93,    41,    41,    96,    29,    30,    36,   100,
      35,     4,    26,    39,     4,     8,     9,     7,    11,    12,
      40,    36,    36,    16,    17,    18,    41,    41,   119,     4,
       5,    81,    82,   124,   125,   126,   127,   128,   129,   130,
     131,   132,   133,   134,   135,   136,    39,    29,    30,    31,
      32,    33,    36,     4,     4,   146,   147,     8,     9,    37,
      11,    12,    40,    36,     4,    16,    17,    18,     8,     9,
      26,    11,    12,     4,     5,   166,    16,    17,    18,   170,
      36,     4,     5,    47,     7,    41,     4,    51,    39,   171,
     172,    55,    31,    32,    33,     4,     5,    13,    14,    39,
     191,    37,    94,    95,    37,     4,     3,     4,    40,     8,
       9,   202,    11,    12,     3,   197,     3,    16,    17,    18,
      42,    38,    37,   205,    21,   207,    38,    37,   210,     4,
       4,    38,    29,    30,     8,     9,   186,    11,    12,    36,
      39,     4,    16,    17,    18,     8,     9,    38,    11,    12,
       5,     4,    35,    16,    17,    18,     4,    36,    40,    36,
       8,     9,    35,    11,    12,    39,    36,    36,    16,    17,
      18,     3,     4,     6,     6,    36,    39,    36,    42,    37,
      26,     3,     4,    35,     6,    26,    37,     4,    38,    21,
      37,    39,    10,    38,    38,    37,     4,    29,    30,    21,
      40,    37,    32,    38,    36,    43,    43,    29,    30,    38,
      37,    35,    19,    20,    36,    22,    23,    24,    25,    35,
      27,    28,    29,    30,    31,    32,    33,    89,    19,    20,
      22,    22,    23,    24,    25,    42,    27,    28,    29,    30,
      31,    32,    33,   191,    19,    20,   188,    22,    23,    24,
      25,    42,    27,    28,    29,    30,    31,    32,    33,    -1,
      83,    -1,    -1,    19,    20,    40,    22,    23,    24,    25,
      -1,    27,    28,    29,    30,    31,    32,    33,    -1,    19,
      20,    37,    22,    23,    24,    25,    -1,    27,    28,    29,
      30,    31,    32,    33,    -1,    19,    20,    37,    22,    23,
      24,    25,    -1,    27,    28,    29,    30,    31,    32,    33,
      -1,    19,    20,    37,    22,    23,    24,    25,    -1,    27,
      28,    29,    30,    31,    32,    33,    -1,    19,    20,    37,
      22,    23,    24,    25,    -1,    27,    28,    29,    30,    31,
      32,    33,    -1,    19,    20,    37,    22,    23,    24,    25,
      -1,    27,    28,    29,    30,    31,    32,    33,    -1,    35,
      19,    20,    -1,    22,    23,    24,    25,    -1,    27,    28,
      29,    30,    31,    32,    33,    19,    -1,    -1,    22,    23,
      24,    25,    -1,    27,    28,    29,    30,    31,    32,    33,
       4,    -1,    -1,    -1,     8,     9,    -1,    11,    12,    -1,
      -1,    15,    16,    17,    18,     4,    -1,    -1,    -1,     8,
       9,    -1,    11,    12,    -1,    -1,    15,    16,    17,    18,
      22,    23,    24,    25,    -1,    27,    28,    29,    30,    31,
      32,    33,    24,    25,    -1,    27,    28,    29,    30,    31,
      32,    33
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int8 yystos[] =
{
       0,    45,    46,     0,     4,     5,     7,    47,    53,    60,
      36,     4,     7,    55,    57,    62,    35,    49,    26,    36,
      41,    61,    40,    36,     4,     5,    50,    51,     3,    29,
      30,    59,    48,    59,    36,     4,    55,    37,     4,    37,
      40,     3,     3,    50,    42,    37,    38,    38,     4,     5,
      37,    38,    52,    52,     4,    38,    52,     5,    54,    63,
      63,    52,    63,     4,    56,    58,    35,     4,     8,     9,
      11,    12,    16,    17,    18,    39,    67,    68,    39,    63,
      39,    26,    41,    40,    26,    36,    41,    36,    36,    36,
      36,     3,     4,    21,    29,    30,    36,    73,    74,    75,
      36,    36,    35,    39,    59,    59,    56,    73,    66,    73,
      73,    73,    73,     4,     5,    53,    69,    73,    36,    41,
      73,    75,    75,    73,    19,    20,    22,    23,    24,    25,
      27,    28,    29,    30,    31,    32,    33,     6,    73,     6,
      42,    37,    40,    42,    37,    37,    26,    35,    37,    66,
      73,    37,    73,    73,    73,    73,    73,    73,    73,    73,
      73,    73,    73,    73,    73,    37,    40,    37,    37,    66,
      26,    38,    38,    73,    73,    38,    37,    42,     6,    64,
      65,    73,    73,    63,    63,    35,    13,    14,    71,    72,
      37,    40,    39,    39,     4,    70,    59,    43,    39,    72,
      64,    10,    26,    36,    37,    43,    63,    38,    73,     4,
      38,    63,    15,    63,    37,    63,    15,    35,    39,    39,
      35
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr1[] =
{
       0,    44,    45,    46,    46,    46,    48,    47,    49,    47,
      50,    50,    51,    51,    51,    51,    52,    52,    53,    54,
      55,    55,    56,    56,    57,    57,    57,    58,    58,    58,
      59,    59,    59,    61,    60,    62,    60,    63,    63,    63,
      64,    64,    65,    65,    66,    66,    66,    67,    67,    67,
      67,    67,    67,    67,    67,    68,    68,    68,    68,    68,
      69,    69,    70,    70,    71,    71,    72,    72,    72,    73,
      73,    73,    73,    73,    73,    73,    73,    73,    73,    73,
      73,    73,    73,    73,    74,    74,    74,    75,    75,    75,
      75,    75
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     2,     0,     3,     2,     0,    10,     0,     9,
       0,     1,     2,     1,     4,     3,     0,     3,     2,     2,
       1,     3,     1,     3,     1,     3,     4,     1,     3,     4,
       1,     2,     2,     0,     9,     0,     8,     0,     3,     2,
       1,     3,     1,     1,     0,     1,     3,     3,     6,     2,
       4,     4,     6,     4,     4,     7,     7,    11,    11,     7,
       1,     3,     4,     3,     1,     2,     6,     3,     5,     1,
       3,     3,     3,     3,     3,     3,     3,     3,     3,     3,
       3,     3,     3,     2,     1,     2,     2,     1,     1,     4,
       4,     3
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
#line 91 "trad3.y"
                                                                             { ; }
#line 1447 "trad3.tab.c"
    break;

  case 3: /* top_level_list: %empty  */
#line 95 "trad3.y"
                                                                             { ; }
#line 1453 "trad3.tab.c"
    break;

  case 4: /* top_level_list: top_level_list declaracion ';'  */
#line 96 "trad3.y"
                                                                             { printf ("%s\n", yyvsp[-1].code) ; }
#line 1459 "trad3.tab.c"
    break;

  case 5: /* top_level_list: top_level_list funcion  */
#line 97 "trad3.y"
                                                                             { printf ("%s\n", yyvsp[0].code) ; }
#line 1465 "trad3.tab.c"
    break;

  case 6: /* $@1: %empty  */
#line 101 "trad3.y"
                                        { current_func = gen_code(yyvsp[-1].code); n_locals = 0; }
#line 1471 "trad3.tab.c"
    break;

  case 7: /* funcion: INTEGER IDENTIF '(' $@1 parametros ')' '{' declaraciones_locales lista_sentencias '}'  */
#line 101 "trad3.y"
                                                                                                                                                          {
                                                                            if (strlen(yyvsp[-5].code) == 0)
                                                                                sprintf (temp, "(defun %s ()\n%s\n%s\n)", yyvsp[-8].code, yyvsp[-2].code, yyvsp[-1].code) ;
                                                                            else
                                                                                sprintf (temp, "(defun %s (%s)\n%s\n%s\n)", yyvsp[-8].code, yyvsp[-5].code, yyvsp[-2].code, yyvsp[-1].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1483 "trad3.tab.c"
    break;

  case 8: /* $@2: %empty  */
#line 108 "trad3.y"
                                { current_func = gen_code(yyvsp[-1].code); n_locals = 0; }
#line 1489 "trad3.tab.c"
    break;

  case 9: /* funcion: IDENTIF '(' $@2 parametros ')' '{' declaraciones_locales lista_sentencias '}'  */
#line 108 "trad3.y"
                                                                                                                                                  {
                                                                            if (strlen(yyvsp[-5].code) == 0)
                                                                                sprintf (temp, "(defun %s ()\n%s\n%s\n)", yyvsp[-8].code, yyvsp[-2].code, yyvsp[-1].code) ;
                                                                            else
                                                                                sprintf (temp, "(defun %s (%s)\n%s\n%s\n)", yyvsp[-8].code, yyvsp[-5].code, yyvsp[-2].code, yyvsp[-1].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1501 "trad3.tab.c"
    break;

  case 10: /* parametros: %empty  */
#line 118 "trad3.y"
                                                                             { yyval.code = gen_code ("") ; }
#line 1507 "trad3.tab.c"
    break;

  case 11: /* parametros: lista_parametros  */
#line 119 "trad3.y"
                                                                             { yyval.code = yyvsp[0].code ; }
#line 1513 "trad3.tab.c"
    break;

  case 12: /* lista_parametros: INTEGER IDENTIF  */
#line 123 "trad3.y"
                                                                             {
                                                                            add_local(yyvsp[0].code);
                                                                            sprintf(temp, "%s_%s", current_func, yyvsp[0].code);
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1523 "trad3.tab.c"
    break;

  case 13: /* lista_parametros: IDENTIF  */
#line 128 "trad3.y"
                                                                             {
                                                                            add_local(yyvsp[0].code);
                                                                            sprintf(temp, "%s_%s", current_func, yyvsp[0].code);
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1533 "trad3.tab.c"
    break;

  case 14: /* lista_parametros: lista_parametros ',' INTEGER IDENTIF  */
#line 133 "trad3.y"
                                                                             {
                                                                            add_local(yyvsp[0].code);
                                                                            sprintf (temp, "%s %s_%s", yyvsp[-3].code, current_func, yyvsp[0].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1543 "trad3.tab.c"
    break;

  case 15: /* lista_parametros: lista_parametros ',' IDENTIF  */
#line 138 "trad3.y"
                                                                             {
                                                                            add_local(yyvsp[0].code);
                                                                            sprintf (temp, "%s %s_%s", yyvsp[-2].code, current_func, yyvsp[0].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1553 "trad3.tab.c"
    break;

  case 16: /* declaraciones_locales: %empty  */
#line 148 "trad3.y"
                                                                             { yyval.code = gen_code ("") ; }
#line 1559 "trad3.tab.c"
    break;

  case 17: /* declaraciones_locales: declaraciones_locales declaracion_local ';'  */
#line 149 "trad3.y"
                                                                             {
                                                                            sprintf (temp, "%s%s", yyvsp[-2].code, yyvsp[-1].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1568 "trad3.tab.c"
    break;

  case 18: /* declaracion: INTEGER lista_vars  */
#line 156 "trad3.y"
                                                                             { yyval.code = yyvsp[0].code ; }
#line 1574 "trad3.tab.c"
    break;

  case 19: /* declaracion_local: INTEGER lista_vars_locales  */
#line 161 "trad3.y"
                                                                             { yyval.code = yyvsp[0].code ; }
#line 1580 "trad3.tab.c"
    break;

  case 20: /* lista_vars: vars  */
#line 165 "trad3.y"
                                                                             { yyval.code = yyvsp[0].code ; }
#line 1586 "trad3.tab.c"
    break;

  case 21: /* lista_vars: vars ',' lista_vars  */
#line 166 "trad3.y"
                                                                             {
                                                                            sprintf (temp, "%s\n%s", yyvsp[-2].code, yyvsp[0].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1595 "trad3.tab.c"
    break;

  case 22: /* lista_vars_locales: vars_locales  */
#line 173 "trad3.y"
                                                                             { yyval.code = yyvsp[0].code ; }
#line 1601 "trad3.tab.c"
    break;

  case 23: /* lista_vars_locales: vars_locales ',' lista_vars_locales  */
#line 174 "trad3.y"
                                                                             {
                                                                            sprintf (temp, "%s\n%s", yyvsp[-2].code, yyvsp[0].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1610 "trad3.tab.c"
    break;

  case 24: /* vars: IDENTIF  */
#line 181 "trad3.y"
                                                                             {
                                                                            sprintf (temp, "(setq %s 0)", yyvsp[0].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1619 "trad3.tab.c"
    break;

  case 25: /* vars: IDENTIF '=' cte  */
#line 185 "trad3.y"
                                                                             {
                                                                            sprintf (temp, "(setq %s %s)", yyvsp[-2].code, yyvsp[0].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1628 "trad3.tab.c"
    break;

  case 26: /* vars: IDENTIF '[' cte ']'  */
#line 189 "trad3.y"
                                                                             {
                                                                            sprintf (temp, "(setq %s (make-array %s))", yyvsp[-3].code, yyvsp[-1].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1637 "trad3.tab.c"
    break;

  case 27: /* vars_locales: IDENTIF  */
#line 197 "trad3.y"
                                                                             {
                                                                            add_local (yyvsp[0].code) ;
                                                                            sprintf (temp, "(setq %s_%s 0)", current_func, yyvsp[0].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1647 "trad3.tab.c"
    break;

  case 28: /* vars_locales: IDENTIF '=' cte  */
#line 202 "trad3.y"
                                                                             {
                                                                            add_local (yyvsp[-2].code) ;
                                                                            sprintf (temp, "(setq %s_%s %s)", current_func, yyvsp[-2].code, yyvsp[0].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1657 "trad3.tab.c"
    break;

  case 29: /* vars_locales: IDENTIF '[' cte ']'  */
#line 207 "trad3.y"
                                                                             {
                                                                            add_local (yyvsp[-3].code) ;
                                                                            sprintf (temp, "(setq %s_%s (make-array %s))", current_func, yyvsp[-3].code, yyvsp[-1].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1667 "trad3.tab.c"
    break;

  case 30: /* cte: NUMBER  */
#line 215 "trad3.y"
                                                                             {
                                                                            sprintf (temp, "%d", yyvsp[0].value) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1676 "trad3.tab.c"
    break;

  case 31: /* cte: '+' NUMBER  */
#line 219 "trad3.y"
                                                                             {
                                                                            sprintf (temp, "%d", yyvsp[0].value) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1685 "trad3.tab.c"
    break;

  case 32: /* cte: '-' NUMBER  */
#line 223 "trad3.y"
                                                                             {
                                                                            sprintf (temp, "-%d", yyvsp[0].value) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1694 "trad3.tab.c"
    break;

  case 33: /* $@3: %empty  */
#line 234 "trad3.y"
                                 { current_func = "main"; n_locals = 0; }
#line 1700 "trad3.tab.c"
    break;

  case 34: /* funcion_main: INTEGER MAIN $@3 '(' ')' '{' declaraciones_locales lista_sentencias '}'  */
#line 234 "trad3.y"
                                                                                                                                 {
                                                                            sprintf (temp, "(defun main ()\n%s\n%s\n)", yyvsp[-2].code, yyvsp[-1].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                            printf ("%s\n", yyval.code) ;
                                                                        }
#line 1710 "trad3.tab.c"
    break;

  case 35: /* $@4: %empty  */
#line 239 "trad3.y"
                         { current_func = "main"; n_locals = 0; }
#line 1716 "trad3.tab.c"
    break;

  case 36: /* funcion_main: MAIN $@4 '(' ')' '{' declaraciones_locales lista_sentencias '}'  */
#line 239 "trad3.y"
                                                                                                                         {
                                                                            sprintf (temp, "(defun main ()\n%s\n%s\n)", yyvsp[-2].code, yyvsp[-1].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                            printf ("%s\n", yyval.code) ;
                                                                        }
#line 1726 "trad3.tab.c"
    break;

  case 37: /* lista_sentencias: %empty  */
#line 247 "trad3.y"
                                                                             { yyval.code = gen_code ("") ; }
#line 1732 "trad3.tab.c"
    break;

  case 38: /* lista_sentencias: lista_sentencias sentencia ';'  */
#line 248 "trad3.y"
                                                                             {
                                                                            if (strlen (yyvsp[-2].code) == 0)
                                                                                sprintf (temp, "   %s", yyvsp[-1].code) ;
                                                                            else
                                                                                sprintf (temp, "%s\n   %s", yyvsp[-2].code, yyvsp[-1].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1744 "trad3.tab.c"
    break;

  case 39: /* lista_sentencias: lista_sentencias sentencia_control  */
#line 255 "trad3.y"
                                                                             {
                                                                            if (strlen (yyvsp[-1].code) == 0)
                                                                                sprintf (temp, "   %s", yyvsp[0].code) ;
                                                                            else
                                                                                sprintf (temp, "%s\n   %s", yyvsp[-1].code, yyvsp[0].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1756 "trad3.tab.c"
    break;

  case 40: /* lista_argumentos: argumento_printf  */
#line 269 "trad3.y"
                                                                             { yyval.code = yyvsp[0].code ; }
#line 1762 "trad3.tab.c"
    break;

  case 41: /* lista_argumentos: argumento_printf ',' lista_argumentos  */
#line 270 "trad3.y"
                                                                             {
                                                                            sprintf (temp, "%s\037%s", yyvsp[-2].code, yyvsp[0].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1771 "trad3.tab.c"
    break;

  case 42: /* argumento_printf: expresion  */
#line 277 "trad3.y"
                                                                             { yyval.code = yyvsp[0].code ; }
#line 1777 "trad3.tab.c"
    break;

  case 43: /* argumento_printf: STRING  */
#line 278 "trad3.y"
                                                                             {
                                                                            char *esc = escape_lisp_string (yyvsp[0].code) ;
                                                                            sprintf (temp, "\"%s\"", esc) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1787 "trad3.tab.c"
    break;

  case 44: /* lista_expr: %empty  */
#line 286 "trad3.y"
                                                                             { yyval.code = gen_code ("") ; }
#line 1793 "trad3.tab.c"
    break;

  case 45: /* lista_expr: expresion  */
#line 287 "trad3.y"
                                                                             { yyval.code = yyvsp[0].code ; }
#line 1799 "trad3.tab.c"
    break;

  case 46: /* lista_expr: expresion ',' lista_expr  */
#line 288 "trad3.y"
                                                                             {
                                                                            sprintf (temp, "%s %s", yyvsp[-2].code, yyvsp[0].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1808 "trad3.tab.c"
    break;

  case 47: /* sentencia: IDENTIF '=' expresion  */
#line 295 "trad3.y"
                                                                             {
                                                                            char *final_id = transform_id (yyvsp[-2].code) ;
                                                                            sprintf (temp, "(setf %s %s)", final_id, yyvsp[0].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1818 "trad3.tab.c"
    break;

  case 48: /* sentencia: IDENTIF '[' expresion ']' '=' expresion  */
#line 300 "trad3.y"
                                                                             {
                                                                            char *final_id = transform_id (yyvsp[-5].code) ;
                                                                            sprintf (temp, "(setf (aref %s %s) %s)", final_id, yyvsp[-3].code, yyvsp[0].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1828 "trad3.tab.c"
    break;

  case 49: /* sentencia: RETURN expresion  */
#line 305 "trad3.y"
                                                                             {
                                                                            sprintf (temp, "(return-from %s %s)", current_func, yyvsp[0].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1837 "trad3.tab.c"
    break;

  case 50: /* sentencia: PUTS '(' STRING ')'  */
#line 309 "trad3.y"
                                                                             {
                                                                            char *esc = escape_lisp_string (yyvsp[-1].code) ;
                                                                            sprintf (temp, "(print \"%s\")", esc) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1847 "trad3.tab.c"
    break;

  case 51: /* sentencia: PRINTF '(' STRING ')'  */
#line 314 "trad3.y"
                                                                             {
                                                                            yyval.code = gen_code ("") ;
                                                                        }
#line 1855 "trad3.tab.c"
    break;

  case 52: /* sentencia: PRINTF '(' STRING ',' lista_argumentos ')'  */
#line 317 "trad3.y"
                                                                             {
                                                                            yyval.code = translate_printf (yyvsp[-3].code, yyvsp[-1].code) ;
                                                                        }
#line 1863 "trad3.tab.c"
    break;

  case 53: /* sentencia: PRINTF '(' expresion ')'  */
#line 320 "trad3.y"
                                                                             {
                                                                            sprintf (temp, "(princ %s)", yyvsp[-1].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1872 "trad3.tab.c"
    break;

  case 54: /* sentencia: IDENTIF '(' lista_expr ')'  */
#line 324 "trad3.y"
                                                                             {
                                                                            if (strlen(yyvsp[-1].code) == 0)
                                                                                sprintf (temp, "(%s)", yyvsp[-3].code) ;
                                                                            else
                                                                                sprintf (temp, "(%s %s)", yyvsp[-3].code, yyvsp[-1].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1884 "trad3.tab.c"
    break;

  case 55: /* sentencia_control: WHILE '(' expresion ')' '{' lista_sentencias '}'  */
#line 334 "trad3.y"
                                                                             {
                                                                            sprintf (temp, "(loop while %s do\n%s\n   )", yyvsp[-4].code, yyvsp[-1].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1893 "trad3.tab.c"
    break;

  case 56: /* sentencia_control: IF '(' expresion ')' '{' lista_sentencias '}'  */
#line 338 "trad3.y"
                                                                             {
                                                                            sprintf (temp, "(if %s (progn\n%s\n   ))", yyvsp[-4].code, yyvsp[-1].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1902 "trad3.tab.c"
    break;

  case 57: /* sentencia_control: IF '(' expresion ')' '{' lista_sentencias '}' ELSE '{' lista_sentencias '}'  */
#line 342 "trad3.y"
                                                                                                {
                                                                            sprintf (temp, "(if %s (progn\n%s\n   ) (progn\n%s\n   ))", yyvsp[-8].code, yyvsp[-5].code, yyvsp[-1].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1911 "trad3.tab.c"
    break;

  case 58: /* sentencia_control: FOR '(' for_init ';' expresion ';' for_step ')' '{' lista_sentencias '}'  */
#line 346 "trad3.y"
                                                                                             {
                                                                            sprintf (temp, "(progn\n   %s\n   (loop while %s do\n%s\n   %s\n   ))", yyvsp[-8].code, yyvsp[-6].code, yyvsp[-1].code, yyvsp[-4].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1920 "trad3.tab.c"
    break;

  case 59: /* sentencia_control: SWITCH '(' expresion ')' '{' lista_cases '}'  */
#line 350 "trad3.y"
                                                                             {
                                                                            sprintf (temp, "(case %s\n%s\n   )", yyvsp[-4].code, yyvsp[-1].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1929 "trad3.tab.c"
    break;

  case 60: /* for_init: declaracion  */
#line 357 "trad3.y"
                                                                             { yyval.code = yyvsp[0].code ; }
#line 1935 "trad3.tab.c"
    break;

  case 61: /* for_init: IDENTIF '=' expresion  */
#line 358 "trad3.y"
                                                                             {
                                                                            char *final_id = transform_id (yyvsp[-2].code) ;
                                                                            sprintf (temp, "(setf %s %s)", final_id, yyvsp[0].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1945 "trad3.tab.c"
    break;

  case 62: /* for_step: IDENTIF '(' IDENTIF ')'  */
#line 366 "trad3.y"
                                                                             {
                                                                            char *final_id = transform_id (yyvsp[-1].code) ;
                                                                            if (strcmp(yyvsp[-3].code, "inc") == 0)
                                                                                sprintf (temp, "(setf %s (+ %s 1))", final_id, final_id) ;
                                                                            else if (strcmp(yyvsp[-3].code, "dec") == 0)
                                                                                sprintf (temp, "(setf %s (- %s 1))", final_id, final_id) ;
                                                                            else {
                                                                                fprintf (stderr, "Error: en for solo se permite INC(x) o DEC(x)\n") ;
                                                                                sprintf (temp, "(setf %s %s)", final_id, final_id) ;
                                                                            }
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1962 "trad3.tab.c"
    break;

  case 63: /* for_step: IDENTIF '=' expresion  */
#line 378 "trad3.y"
                                                                             {
                                                                            char *final_id = transform_id (yyvsp[-2].code) ;
                                                                            sprintf (temp, "(setf %s %s)", final_id, yyvsp[0].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1972 "trad3.tab.c"
    break;

  case 64: /* lista_cases: case_block  */
#line 386 "trad3.y"
                                                                             { yyval.code = yyvsp[0].code ; }
#line 1978 "trad3.tab.c"
    break;

  case 65: /* lista_cases: lista_cases case_block  */
#line 387 "trad3.y"
                                                                             {
                                                                            sprintf (temp, "%s\n%s", yyvsp[-1].code, yyvsp[0].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1987 "trad3.tab.c"
    break;

  case 66: /* case_block: CASE cte ':' lista_sentencias BREAK ';'  */
#line 394 "trad3.y"
                                                                             {
                                                                            sprintf (temp, "   (%s (progn\n%s\n   ))", yyvsp[-4].code, yyvsp[-2].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 1996 "trad3.tab.c"
    break;

  case 67: /* case_block: DEFAULT ':' lista_sentencias  */
#line 398 "trad3.y"
                                                                             {
                                                                            sprintf (temp, "   (otherwise (progn\n%s\n   ))", yyvsp[0].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 2005 "trad3.tab.c"
    break;

  case 68: /* case_block: DEFAULT ':' lista_sentencias BREAK ';'  */
#line 402 "trad3.y"
                                                                             {
                                                                            sprintf (temp, "   (otherwise (progn\n%s\n   ))", yyvsp[-2].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 2014 "trad3.tab.c"
    break;

  case 69: /* expresion: termino  */
#line 409 "trad3.y"
                                                                             { yyval = yyvsp[0] ; }
#line 2020 "trad3.tab.c"
    break;

  case 70: /* expresion: expresion '+' expresion  */
#line 410 "trad3.y"
                                                                             { sprintf (temp, "(+ %s %s)", yyvsp[-2].code, yyvsp[0].code) ; yyval.code = gen_code (temp) ; }
#line 2026 "trad3.tab.c"
    break;

  case 71: /* expresion: expresion '-' expresion  */
#line 411 "trad3.y"
                                                                             { sprintf (temp, "(- %s %s)", yyvsp[-2].code, yyvsp[0].code) ; yyval.code = gen_code (temp) ; }
#line 2032 "trad3.tab.c"
    break;

  case 72: /* expresion: expresion '*' expresion  */
#line 412 "trad3.y"
                                                                             { sprintf (temp, "(* %s %s)", yyvsp[-2].code, yyvsp[0].code) ; yyval.code = gen_code (temp) ; }
#line 2038 "trad3.tab.c"
    break;

  case 73: /* expresion: expresion '/' expresion  */
#line 413 "trad3.y"
                                                                             { sprintf (temp, "(/ %s %s)", yyvsp[-2].code, yyvsp[0].code) ; yyval.code = gen_code (temp) ; }
#line 2044 "trad3.tab.c"
    break;

  case 74: /* expresion: expresion '%' expresion  */
#line 414 "trad3.y"
                                                                             { sprintf (temp, "(mod %s %s)", yyvsp[-2].code, yyvsp[0].code) ; yyval.code = gen_code (temp) ; }
#line 2050 "trad3.tab.c"
    break;

  case 75: /* expresion: expresion '>' expresion  */
#line 415 "trad3.y"
                                                                             { sprintf (temp, "(> %s %s)", yyvsp[-2].code, yyvsp[0].code) ; yyval.code = gen_code (temp) ; }
#line 2056 "trad3.tab.c"
    break;

  case 76: /* expresion: expresion '<' expresion  */
#line 416 "trad3.y"
                                                                             { sprintf (temp, "(< %s %s)", yyvsp[-2].code, yyvsp[0].code) ; yyval.code = gen_code (temp) ; }
#line 2062 "trad3.tab.c"
    break;

  case 77: /* expresion: expresion IGUAL expresion  */
#line 417 "trad3.y"
                                                                             { sprintf (temp, "(= %s %s)", yyvsp[-2].code, yyvsp[0].code) ; yyval.code = gen_code (temp) ; }
#line 2068 "trad3.tab.c"
    break;

  case 78: /* expresion: expresion DIFERENTE expresion  */
#line 418 "trad3.y"
                                                                             { sprintf (temp, "(/= %s %s)", yyvsp[-2].code, yyvsp[0].code) ; yyval.code = gen_code (temp) ; }
#line 2074 "trad3.tab.c"
    break;

  case 79: /* expresion: expresion MAYOR_IGUAL expresion  */
#line 419 "trad3.y"
                                                                             { sprintf (temp, "(>= %s %s)", yyvsp[-2].code, yyvsp[0].code) ; yyval.code = gen_code (temp) ; }
#line 2080 "trad3.tab.c"
    break;

  case 80: /* expresion: expresion MENOR_IGUAL expresion  */
#line 420 "trad3.y"
                                                                             { sprintf (temp, "(<= %s %s)", yyvsp[-2].code, yyvsp[0].code) ; yyval.code = gen_code (temp) ; }
#line 2086 "trad3.tab.c"
    break;

  case 81: /* expresion: expresion AND expresion  */
#line 421 "trad3.y"
                                                                             { sprintf (temp, "(and %s %s)", yyvsp[-2].code, yyvsp[0].code) ; yyval.code = gen_code (temp) ; }
#line 2092 "trad3.tab.c"
    break;

  case 82: /* expresion: expresion OR expresion  */
#line 422 "trad3.y"
                                                                             { sprintf (temp, "(or %s %s)", yyvsp[-2].code, yyvsp[0].code) ; yyval.code = gen_code (temp) ; }
#line 2098 "trad3.tab.c"
    break;

  case 83: /* expresion: NOT expresion  */
#line 423 "trad3.y"
                                                                             { sprintf (temp, "(not %s)", yyvsp[0].code) ; yyval.code = gen_code (temp) ; }
#line 2104 "trad3.tab.c"
    break;

  case 84: /* termino: operando  */
#line 427 "trad3.y"
                                                                             { yyval = yyvsp[0] ; }
#line 2110 "trad3.tab.c"
    break;

  case 85: /* termino: '+' operando  */
#line 428 "trad3.y"
                                                                             { yyval = yyvsp[0] ; }
#line 2116 "trad3.tab.c"
    break;

  case 86: /* termino: '-' operando  */
#line 429 "trad3.y"
                                                                             {
                                                                            sprintf (temp, "(- %s)", yyvsp[0].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 2125 "trad3.tab.c"
    break;

  case 87: /* operando: IDENTIF  */
#line 436 "trad3.y"
                                                                             {
                                                                            char *final_id = transform_id (yyvsp[0].code) ;
                                                                            sprintf (temp, "%s", final_id) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 2135 "trad3.tab.c"
    break;

  case 88: /* operando: NUMBER  */
#line 441 "trad3.y"
                                                                             {
                                                                            sprintf (temp, "%d", yyvsp[0].value) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 2144 "trad3.tab.c"
    break;

  case 89: /* operando: IDENTIF '[' expresion ']'  */
#line 445 "trad3.y"
                                                                             {
                                                                            char *final_id = transform_id (yyvsp[-3].code) ;
                                                                            sprintf (temp, "(aref %s %s)", final_id, yyvsp[-1].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 2154 "trad3.tab.c"
    break;

  case 90: /* operando: IDENTIF '(' lista_expr ')'  */
#line 450 "trad3.y"
                                                                             {
                                                                            if (strlen(yyvsp[-1].code) == 0)
                                                                                sprintf (temp, "(%s)", yyvsp[-3].code) ;
                                                                            else
                                                                                sprintf (temp, "(%s %s)", yyvsp[-3].code, yyvsp[-1].code) ;
                                                                            yyval.code = gen_code (temp) ;
                                                                        }
#line 2166 "trad3.tab.c"
    break;

  case 91: /* operando: '(' expresion ')'  */
#line 457 "trad3.y"
                                                                             { yyval = yyvsp[-1] ; }
#line 2172 "trad3.tab.c"
    break;


#line 2176 "trad3.tab.c"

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

#line 460 "trad3.y"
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

    // In the simplified subset from the statement, printf's first parameter
    // (format string) is recognized but omitted from the translation.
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
