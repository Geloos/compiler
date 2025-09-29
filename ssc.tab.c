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
#line 1 "ssc.y"

  #include <stdio.h>
  #include <stdlib.h>
  #include <string.h>
  #include "symtab.h"

  int error_count = 0;
  ststack s;
  char *params[50];
  int param_count = 0;
  extern int yylex();
  extern FILE *yyin;
  
  extern void get_whole_line();
  void yyerror(const char *s);
  void add_param(char *name,int *param_count);
  void push_params(ststack *s,int *param_count);
  void clear_params(int *param_count);
  
  #define DEBUGBISON
  #ifdef DEBUGBISON
    #define debugBison(a) (printf("%d\n",a))
  #else
    #define debugBison(a)
  #endif

#line 98 "ssc.tab.c"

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

#include "ssc.tab.h"
/* Symbol kind.  */
enum yysymbol_kind_t
{
  YYSYMBOL_YYEMPTY = -2,
  YYSYMBOL_YYEOF = 0,                      /* "end of file"  */
  YYSYMBOL_YYerror = 1,                    /* error  */
  YYSYMBOL_YYUNDEF = 2,                    /* "invalid token"  */
  YYSYMBOL_ID = 3,                         /* ID  */
  YYSYMBOL_ICONST = 4,                     /* ICONST  */
  YYSYMBOL_FCONST = 5,                     /* FCONST  */
  YYSYMBOL_SCONST = 6,                     /* SCONST  */
  YYSYMBOL_CCONST = 7,                     /* CCONST  */
  YYSYMBOL_LISTFUNC = 8,                   /* LISTFUNC  */
  YYSYMBOL_TYPEDEF = 9,                    /* TYPEDEF  */
  YYSYMBOL_CHAR = 10,                      /* CHAR  */
  YYSYMBOL_INT = 11,                       /* INT  */
  YYSYMBOL_FLOAT = 12,                     /* FLOAT  */
  YYSYMBOL_STRING = 13,                    /* STRING  */
  YYSYMBOL_CLASS = 14,                     /* CLASS  */
  YYSYMBOL_PRIVATE = 15,                   /* PRIVATE  */
  YYSYMBOL_PROTECTED = 16,                 /* PROTECTED  */
  YYSYMBOL_PUBLIC = 17,                    /* PUBLIC  */
  YYSYMBOL_VOID = 18,                      /* VOID  */
  YYSYMBOL_STATIC = 19,                    /* STATIC  */
  YYSYMBOL_UNION = 20,                     /* UNION  */
  YYSYMBOL_ENUM = 21,                      /* ENUM  */
  YYSYMBOL_LIST = 22,                      /* LIST  */
  YYSYMBOL_CONTINUE = 23,                  /* CONTINUE  */
  YYSYMBOL_BREAK = 24,                     /* BREAK  */
  YYSYMBOL_IF = 25,                        /* IF  */
  YYSYMBOL_ELSE = 26,                      /* ELSE  */
  YYSYMBOL_WHILE = 27,                     /* WHILE  */
  YYSYMBOL_FOR = 28,                       /* FOR  */
  YYSYMBOL_SWITCH = 29,                    /* SWITCH  */
  YYSYMBOL_CASE = 30,                      /* CASE  */
  YYSYMBOL_DEFAULT = 31,                   /* DEFAULT  */
  YYSYMBOL_RETURN = 32,                    /* RETURN  */
  YYSYMBOL_LENGTH = 33,                    /* LENGTH  */
  YYSYMBOL_NEW = 34,                       /* NEW  */
  YYSYMBOL_CIN = 35,                       /* CIN  */
  YYSYMBOL_COUT = 36,                      /* COUT  */
  YYSYMBOL_MAIN = 37,                      /* MAIN  */
  YYSYMBOL_THIS = 38,                      /* THIS  */
  YYSYMBOL_OROP = 39,                      /* OROP  */
  YYSYMBOL_ANDOP = 40,                     /* ANDOP  */
  YYSYMBOL_INCDEC = 41,                    /* INCDEC  */
  YYSYMBOL_EQUOP = 42,                     /* EQUOP  */
  YYSYMBOL_RELOP = 43,                     /* RELOP  */
  YYSYMBOL_METH = 44,                      /* METH  */
  YYSYMBOL_INP = 45,                       /* INP  */
  YYSYMBOL_OUT = 46,                       /* OUT  */
  YYSYMBOL_SIZEOF = 47,                    /* SIZEOF  */
  YYSYMBOL_ADDOP = 48,                     /* ADDOP  */
  YYSYMBOL_MULOP = 49,                     /* MULOP  */
  YYSYMBOL_NOTOP = 50,                     /* NOTOP  */
  YYSYMBOL_REFER = 51,                     /* REFER  */
  YYSYMBOL_ASSIGN = 52,                    /* ASSIGN  */
  YYSYMBOL_SEMI = 53,                      /* SEMI  */
  YYSYMBOL_COLON = 54,                     /* COLON  */
  YYSYMBOL_COMMA = 55,                     /* COMMA  */
  YYSYMBOL_LPAREN = 56,                    /* LPAREN  */
  YYSYMBOL_RPAREN = 57,                    /* RPAREN  */
  YYSYMBOL_LBRACK = 58,                    /* LBRACK  */
  YYSYMBOL_RBRACK = 59,                    /* RBRACK  */
  YYSYMBOL_LBRACE = 60,                    /* LBRACE  */
  YYSYMBOL_RBRACE = 61,                    /* RBRACE  */
  YYSYMBOL_DOT = 62,                       /* DOT  */
  YYSYMBOL_PREINCDEC = 63,                 /* PREINCDEC  */
  YYSYMBOL_POSTINCDEC = 64,                /* POSTINCDEC  */
  YYSYMBOL_IFREDUCE = 65,                  /* IFREDUCE  */
  YYSYMBOL_YYACCEPT = 66,                  /* $accept  */
  YYSYMBOL_program = 67,                   /* program  */
  YYSYMBOL_global_declarations = 68,       /* global_declarations  */
  YYSYMBOL_global_declaration = 69,        /* global_declaration  */
  YYSYMBOL_typedef_declaration = 70,       /* typedef_declaration  */
  YYSYMBOL_typename = 71,                  /* typename  */
  YYSYMBOL_standard_type = 72,             /* standard_type  */
  YYSYMBOL_listspec = 73,                  /* listspec  */
  YYSYMBOL_dims = 74,                      /* dims  */
  YYSYMBOL_dim = 75,                       /* dim  */
  YYSYMBOL_enum_declaration = 76,          /* enum_declaration  */
  YYSYMBOL_enum_body = 77,                 /* enum_body  */
  YYSYMBOL_78_1 = 78,                      /* $@1  */
  YYSYMBOL_id_list = 79,                   /* id_list  */
  YYSYMBOL_initializer = 80,               /* initializer  */
  YYSYMBOL_init_value = 81,                /* init_value  */
  YYSYMBOL_init_values = 82,               /* init_values  */
  YYSYMBOL_expression = 83,                /* expression  */
  YYSYMBOL_variable = 84,                  /* variable  */
  YYSYMBOL_general_expression = 85,        /* general_expression  */
  YYSYMBOL_assignment = 86,                /* assignment  */
  YYSYMBOL_expression_list = 87,           /* expression_list  */
  YYSYMBOL_constant = 88,                  /* constant  */
  YYSYMBOL_listexpression = 89,            /* listexpression  */
  YYSYMBOL_class_declaration = 90,         /* class_declaration  */
  YYSYMBOL_class_body = 91,                /* class_body  */
  YYSYMBOL_92_2 = 92,                      /* $@2  */
  YYSYMBOL_parent = 93,                    /* parent  */
  YYSYMBOL_members_methods = 94,           /* members_methods  */
  YYSYMBOL_access = 95,                    /* access  */
  YYSYMBOL_member_or_method = 96,          /* member_or_method  */
  YYSYMBOL_member = 97,                    /* member  */
  YYSYMBOL_var_declaration = 98,           /* var_declaration  */
  YYSYMBOL_variabledefs = 99,              /* variabledefs  */
  YYSYMBOL_variabledef = 100,              /* variabledef  */
  YYSYMBOL_parameter_variabledef = 101,    /* parameter_variabledef  */
  YYSYMBOL_anonymous_union = 102,          /* anonymous_union  */
  YYSYMBOL_union_body = 103,               /* union_body  */
  YYSYMBOL_104_3 = 104,                    /* $@3  */
  YYSYMBOL_fields = 105,                   /* fields  */
  YYSYMBOL_field = 106,                    /* field  */
  YYSYMBOL_method = 107,                   /* method  */
  YYSYMBOL_short_func_declaration = 108,   /* short_func_declaration  */
  YYSYMBOL_short_par_func_declaration = 109, /* short_par_func_declaration  */
  YYSYMBOL_short_par_func_header = 110,    /* short_par_func_header  */
  YYSYMBOL_func_header_start = 111,        /* func_header_start  */
  YYSYMBOL_parameter_types = 112,          /* parameter_types  */
  YYSYMBOL_pass_list_dims = 113,           /* pass_list_dims  */
  YYSYMBOL_nopar_func_header = 114,        /* nopar_func_header  */
  YYSYMBOL_union_declaration = 115,        /* union_declaration  */
  YYSYMBOL_global_var_declaration = 116,   /* global_var_declaration  */
  YYSYMBOL_init_variabledefs = 117,        /* init_variabledefs  */
  YYSYMBOL_init_variabledef = 118,         /* init_variabledef  */
  YYSYMBOL_func_declaration = 119,         /* func_declaration  */
  YYSYMBOL_full_func_declaration = 120,    /* full_func_declaration  */
  YYSYMBOL_121_4 = 121,                    /* $@4  */
  YYSYMBOL_122_5 = 122,                    /* $@5  */
  YYSYMBOL_123_6 = 123,                    /* $@6  */
  YYSYMBOL_full_par_func_header = 124,     /* full_par_func_header  */
  YYSYMBOL_class_func_header_start = 125,  /* class_func_header_start  */
  YYSYMBOL_func_class = 126,               /* func_class  */
  YYSYMBOL_parameter_list = 127,           /* parameter_list  */
  YYSYMBOL_pass_parameterdef = 128,        /* pass_parameterdef  */
  YYSYMBOL_nopar_class_func_header = 129,  /* nopar_class_func_header  */
  YYSYMBOL_decl_statements = 130,          /* decl_statements  */
  YYSYMBOL_declarations = 131,             /* declarations  */
  YYSYMBOL_decltype = 132,                 /* decltype  */
  YYSYMBOL_statements = 133,               /* statements  */
  YYSYMBOL_statement = 134,                /* statement  */
  YYSYMBOL_expression_statement = 135,     /* expression_statement  */
  YYSYMBOL_if_statement = 136,             /* if_statement  */
  YYSYMBOL_if_tail = 137,                  /* if_tail  */
  YYSYMBOL_while_statement = 138,          /* while_statement  */
  YYSYMBOL_for_statement = 139,            /* for_statement  */
  YYSYMBOL_optexpr = 140,                  /* optexpr  */
  YYSYMBOL_switch_statement = 141,         /* switch_statement  */
  YYSYMBOL_switch_tail = 142,              /* switch_tail  */
  YYSYMBOL_decl_cases = 143,               /* decl_cases  */
  YYSYMBOL_casestatements = 144,           /* casestatements  */
  YYSYMBOL_casestatement = 145,            /* casestatement  */
  YYSYMBOL_single_casestatement = 146,     /* single_casestatement  */
  YYSYMBOL_return_statement = 147,         /* return_statement  */
  YYSYMBOL_io_statement = 148,             /* io_statement  */
  YYSYMBOL_in_list = 149,                  /* in_list  */
  YYSYMBOL_in_item = 150,                  /* in_item  */
  YYSYMBOL_out_list = 151,                 /* out_list  */
  YYSYMBOL_out_item = 152,                 /* out_item  */
  YYSYMBOL_comp_statement = 153,           /* comp_statement  */
  YYSYMBOL_main_function = 154,            /* main_function  */
  YYSYMBOL_155_7 = 155,                    /* $@7  */
  YYSYMBOL_main_header = 156               /* main_header  */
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

#if 1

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
#endif /* 1 */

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
#define YYLAST   1105

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  66
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  91
/* YYNRULES -- Number of rules.  */
#define YYNRULES  195
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  376

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   320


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
      35,    36,    37,    38,    39,    40,    41,    42,    43,    44,
      45,    46,    47,    48,    49,    50,    51,    52,    53,    54,
      55,    56,    57,    58,    59,    60,    61,    62,    63,    64,
      65
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,    69,    69,    73,    74,    78,    79,    80,    81,    82,
      83,    87,    88,    92,    93,    97,    98,    99,   100,   101,
     105,   106,   110,   111,   115,   116,   120,   121,   125,   125,
     129,   130,   134,   135,   139,   140,   144,   145,   149,   150,
     151,   152,   153,   154,   155,   156,   157,   158,   159,   160,
     161,   162,   163,   164,   165,   166,   167,   172,   173,   174,
     175,   176,   180,   181,   185,   186,   190,   191,   195,   196,
     197,   198,   202,   207,   208,   212,   212,   216,   217,   221,
     222,   226,   227,   228,   229,   233,   234,   238,   239,   243,
     244,   248,   249,   250,   254,   258,   262,   263,   267,   267,
     271,   272,   276,   280,   284,   285,   289,   293,   297,   301,
     302,   306,   307,   311,   315,   316,   320,   321,   325,   326,
     330,   334,   335,   339,   339,   340,   340,   341,   341,   345,
     346,   350,   354,   358,   359,   363,   364,   368,   372,   373,
     374,   375,   379,   380,   384,   385,   389,   390,   394,   395,
     396,   397,   398,   399,   400,   401,   402,   403,   404,   405,
     409,   413,   417,   418,   422,   426,   430,   431,   435,   439,
     440,   444,   445,   446,   447,   451,   452,   456,   457,   458,
     462,   463,   467,   471,   472,   476,   477,   481,   485,   486,
     490,   494,   495,   499,   499,   503
};
#endif

/** Accessing symbol of state STATE.  */
#define YY_ACCESSING_SYMBOL(State) YY_CAST (yysymbol_kind_t, yystos[State])

#if 1
/* The user-facing name of the symbol whose (internal) number is
   YYSYMBOL.  No bounds checking.  */
static const char *yysymbol_name (yysymbol_kind_t yysymbol) YY_ATTRIBUTE_UNUSED;

/* YYTNAME[SYMBOL-NUM] -- String name of the symbol SYMBOL-NUM.
   First, the terminals, then, starting at YYNTOKENS, nonterminals.  */
static const char *const yytname[] =
{
  "\"end of file\"", "error", "\"invalid token\"", "ID", "ICONST",
  "FCONST", "SCONST", "CCONST", "LISTFUNC", "TYPEDEF", "CHAR", "INT",
  "FLOAT", "STRING", "CLASS", "PRIVATE", "PROTECTED", "PUBLIC", "VOID",
  "STATIC", "UNION", "ENUM", "LIST", "CONTINUE", "BREAK", "IF", "ELSE",
  "WHILE", "FOR", "SWITCH", "CASE", "DEFAULT", "RETURN", "LENGTH", "NEW",
  "CIN", "COUT", "MAIN", "THIS", "OROP", "ANDOP", "INCDEC", "EQUOP",
  "RELOP", "METH", "INP", "OUT", "SIZEOF", "ADDOP", "MULOP", "NOTOP",
  "REFER", "ASSIGN", "SEMI", "COLON", "COMMA", "LPAREN", "RPAREN",
  "LBRACK", "RBRACK", "LBRACE", "RBRACE", "DOT", "PREINCDEC", "POSTINCDEC",
  "IFREDUCE", "$accept", "program", "global_declarations",
  "global_declaration", "typedef_declaration", "typename", "standard_type",
  "listspec", "dims", "dim", "enum_declaration", "enum_body", "$@1",
  "id_list", "initializer", "init_value", "init_values", "expression",
  "variable", "general_expression", "assignment", "expression_list",
  "constant", "listexpression", "class_declaration", "class_body", "$@2",
  "parent", "members_methods", "access", "member_or_method", "member",
  "var_declaration", "variabledefs", "variabledef",
  "parameter_variabledef", "anonymous_union", "union_body", "$@3",
  "fields", "field", "method", "short_func_declaration",
  "short_par_func_declaration", "short_par_func_header",
  "func_header_start", "parameter_types", "pass_list_dims",
  "nopar_func_header", "union_declaration", "global_var_declaration",
  "init_variabledefs", "init_variabledef", "func_declaration",
  "full_func_declaration", "$@4", "$@5", "$@6", "full_par_func_header",
  "class_func_header_start", "func_class", "parameter_list",
  "pass_parameterdef", "nopar_class_func_header", "decl_statements",
  "declarations", "decltype", "statements", "statement",
  "expression_statement", "if_statement", "if_tail", "while_statement",
  "for_statement", "optexpr", "switch_statement", "switch_tail",
  "decl_cases", "casestatements", "casestatement", "single_casestatement",
  "return_statement", "io_statement", "in_list", "in_item", "out_list",
  "out_item", "comp_statement", "main_function", "$@7", "main_header", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-233)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-180)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
    -233,    33,   257,  -233,  -233,   246,  -233,   -20,  -233,  -233,
      41,  -233,    48,   101,  -233,  -233,    35,  -233,  -233,  -233,
    -233,  -233,   -23,    87,   160,  -233,  -233,  -233,  -233,  -233,
     162,  -233,  -233,  -233,   174,  -233,   213,   194,    17,    21,
      26,   220,  -233,   273,   240,   141,  -233,  -233,    85,  -233,
     236,   260,   158,   271,   277,  -233,   303,   284,   280,   339,
     298,  -233,   307,   313,   314,   315,   317,   321,  -233,   -13,
     383,   195,  -233,  -233,   213,  -233,    15,   149,   152,   311,
     311,  -233,   104,   197,   311,   311,  -233,  -233,  -233,  -233,
    -233,   327,  -233,  -233,   276,  -233,  -233,   385,  -233,   331,
    -233,  -233,  -233,  -233,  -233,   336,  -233,   337,   338,  -233,
     121,  1047,  1047,  1047,   967,   912,   195,  -233,   375,   117,
    -233,  -233,   395,   399,  -233,   400,   406,  -233,  -233,  -233,
     276,  -233,   276,  -233,   358,   359,   363,   365,   370,   371,
     373,   988,   386,   389,  -233,   372,   375,   122,   179,  -233,
     381,   433,   287,   616,  -233,  -233,  -233,  -233,  -233,  -233,
    -233,  -233,  -233,   387,   400,   406,  -233,   388,   392,   114,
     310,   161,  -233,    29,  -233,   240,   130,    30,  -233,  1047,
    1047,  1047,    95,  -233,   398,   177,   393,   206,   404,   396,
    -233,   150,  1047,  1047,  1047,  1047,  1047,  1047,  -233,   912,
    1047,   451,  -233,  -233,  -233,  -233,   331,   105,   104,  -233,
    -233,  -233,  1047,  1047,   988,  1047,   404,   410,   121,  1047,
      64,   403,  1047,  -233,  1047,  -233,   287,   677,    79,   213,
    -233,  -233,  -233,  -233,  -233,   416,   418,   419,   116,   228,
     422,    47,  -233,  -233,  -233,  -233,   473,  -233,   420,  -233,
     217,   256,   293,  -233,  -233,  -233,   195,  -233,   261,   177,
     259,    67,   398,  -233,   421,    24,  -233,   331,  -233,  -233,
    -233,  -233,   299,   300,   424,   308,  -233,    95,   137,  -233,
     404,     3,  -233,  -233,  -233,  -233,  -233,   213,    59,  -233,
    -233,  -233,  -233,   228,    27,   161,  -233,  -233,  -233,  -233,
    -233,  -233,   426,   160,  -233,   213,  -233,   213,   240,  -233,
    -233,  -233,  -233,  -233,  -233,  -233,   854,   854,   988,    -1,
     121,  -233,  1047,  -233,    68,  -233,  -233,   431,   432,   484,
      85,  -233,  -233,  -233,   462,  -233,   437,   278,    61,  -233,
    -233,  -233,  -233,  -233,  -233,  -233,   436,   105,   854,  -233,
    1026,   442,   278,   449,    80,   276,   443,   156,  -233,  -233,
     448,   796,   452,   854,   276,   156,  -233,  -233,   854,  -233,
    -233,   738,   494,  -233,   555,  -233
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_uint8 yydefact[] =
{
       4,     0,     0,     1,    14,     0,    15,    16,    17,    18,
       0,    19,     0,     0,     3,     5,     0,    13,     6,     7,
     121,   104,     0,     0,   127,     8,     9,    10,   122,   123,
       0,   125,     2,   193,     0,    16,    21,     0,     0,     0,
       0,     0,    20,     0,    33,     0,   119,   106,     0,   105,
       0,     0,     0,     0,     0,    12,     0,     0,     0,     0,
       0,    75,     0,     0,     0,     0,     0,     0,   117,    23,
       0,   145,   120,   116,    21,   113,    21,     0,     0,     0,
       0,   137,    21,     0,     0,     0,    23,   195,    74,    77,
      73,     0,   115,   114,     0,    27,    26,     0,   132,    94,
     131,    69,    70,    71,    68,     0,   144,     0,     0,    61,
     145,   145,   145,   145,   145,    67,   145,    32,    34,    49,
      53,    56,     0,     0,   118,   111,    23,   135,   110,   134,
       0,   107,     0,   130,     0,     0,     0,     0,     0,     0,
       0,   145,     0,     0,   158,     0,    65,    49,     0,    63,
       0,     0,     0,     0,   147,   148,   149,   150,   151,   152,
     153,   154,   155,     0,     0,     0,   129,     0,     0,     0,
      84,     0,   102,     0,   101,    33,     0,     0,    22,   145,
     145,   145,    47,    46,    45,    44,     0,     0,    66,     0,
      37,     0,   145,   145,   145,   145,   145,   145,    48,    67,
     145,     0,    60,    23,   136,    23,   112,    21,    21,   159,
     156,   157,   145,   145,   145,   145,   166,     0,   145,   145,
       0,     0,   145,   160,   145,   128,     0,     0,    60,    21,
     146,   124,   126,   194,    11,     0,     0,     0,    84,     0,
       0,     0,    93,    99,   100,    31,     0,    29,     0,    25,
       0,     0,     0,    55,    54,    72,   145,    35,    38,    39,
      40,    41,    42,    43,     0,     0,    58,    95,   111,    23,
     109,   133,     0,     0,     0,     0,   182,   187,     0,   186,
     190,     0,   189,   192,   191,    64,    62,    21,     0,    81,
      82,    83,    76,     0,     0,     0,    80,    85,    87,    88,
      86,   103,     0,     0,    90,    21,    89,    21,    33,    24,
      59,    51,    52,    36,    50,    57,     0,     0,   145,     0,
     145,   183,   145,   184,     0,   143,    79,     0,     0,     0,
       0,    92,    91,    30,   163,   164,     0,     0,   145,   168,
     170,   185,   188,   142,    97,    96,    23,    21,     0,   161,
     145,     0,     0,     0,   145,     0,     0,   173,   176,   162,
       0,     0,     0,     0,     0,   171,   169,   175,     0,   181,
     180,     0,     0,   165,     0,   177
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -233,  -233,  -233,  -233,  -233,    -2,   394,   -15,   -81,  -233,
    -233,  -233,  -233,  -233,  -156,  -102,  -233,   -48,   -58,  -106,
     285,   312,  -232,  -233,  -233,  -233,  -233,  -233,  -233,   272,
     216,  -233,  -223,  -203,   -12,  -233,  -233,   218,  -233,  -233,
     341,  -233,   513,  -233,  -233,   514,  -233,   324,   518,  -233,
    -233,  -233,   459,  -233,  -233,  -233,  -233,  -233,  -233,  -233,
    -233,   482,   328,  -233,   -60,   199,   -73,  -141,  -151,  -233,
    -233,  -233,  -233,  -233,  -199,  -233,  -233,  -233,   184,  -176,
     178,  -233,  -233,  -233,   223,  -233,   224,  -233,  -233,  -233,
    -233
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
       0,     1,     2,    14,    15,   171,    17,   123,    99,   178,
      18,    66,    67,   176,    72,   117,   191,   146,   147,   148,
     149,   189,   120,   121,    19,    60,    91,    61,   238,   239,
     296,   297,   172,   241,   242,   127,   299,    63,    64,   173,
     174,   300,   301,    21,    22,   302,    77,   128,   303,    25,
      26,    45,    46,    27,    28,    51,    53,    50,    29,    30,
      70,    78,   129,    31,   150,   151,   122,   153,   154,   155,
     156,   349,   157,   158,   217,   159,   339,   356,   357,   358,
     340,   160,   161,   278,   279,   281,   282,   162,    32,    54,
      33
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
      16,    43,   230,    36,    44,   169,   152,   152,   187,   188,
     227,   152,   152,   119,   190,   274,   298,    37,    58,   245,
     163,    56,    62,   118,   167,   168,   288,    65,   327,   337,
      47,    98,     4,     3,   248,   216,    41,    42,   -21,     6,
      35,     8,     9,  -108,    38,   206,    76,    11,   305,   322,
      82,    39,   182,   119,   119,   119,   323,    42,   119,   338,
     305,   126,    44,   183,   184,   185,   125,   165,   118,   305,
     298,    59,   152,   250,   251,   252,   230,   -78,   226,   224,
     106,   -98,   -14,   315,   324,   221,   -28,   -98,     4,   249,
     243,   352,   353,   188,   265,     6,    35,     8,     9,   106,
     306,   -14,   307,    11,    40,   351,   272,   273,   216,   275,
     352,   353,   325,   280,   307,   196,   197,   209,   286,   336,
     362,   343,  -174,   307,   267,   283,    42,    42,   207,   105,
     208,   235,   236,   237,   119,   119,   119,   119,   119,   119,
     106,  -172,    75,    48,   258,   259,   260,   261,   262,   263,
     229,   360,   333,   200,   313,   164,   268,   201,   198,   109,
     277,     4,   240,   198,   -21,   334,   335,   234,     6,    35,
       8,     9,   177,   199,   222,   200,    11,   292,   199,   201,
     200,   367,   320,    42,   201,   246,   352,   353,   206,   367,
     321,   247,   269,   165,    73,   375,    74,   359,   119,   101,
     102,   103,   104,   105,   130,   256,   131,   132,   118,   133,
     369,   257,   216,    49,   106,    81,   280,   373,    52,   194,
     195,   230,   372,   230,   287,   196,   197,    55,   107,   108,
     374,     4,   223,   109,   224,    42,   110,   295,     6,    35,
       8,     9,   111,   112,   216,   113,    11,    34,   294,     4,
      57,   114,   132,   115,   166,   116,     6,    35,     8,     9,
       4,   224,   277,   254,    11,   355,     5,     6,     7,     8,
       9,    10,   224,    68,   310,    11,    69,    12,    13,     4,
     329,   364,   101,   102,   103,   104,     6,    35,     8,     9,
     228,   295,    71,   331,    11,   332,    79,     6,    35,     8,
       9,   193,   195,   194,   195,    11,    86,   196,   197,   196,
     197,   224,   134,   311,  -145,   101,   102,   103,   104,   105,
      80,  -145,  -145,  -145,  -145,   235,   236,   237,   347,  -145,
     106,    84,   269,    88,   135,   136,   137,    85,   138,   139,
     140,    87,    89,   141,   107,   108,   142,   143,   224,   109,
     312,    90,   110,   229,   224,   224,   316,   317,   111,   112,
      92,   113,   287,   224,   144,   319,    93,   114,    95,   115,
      96,   145,  -141,   220,    94,  -145,   101,   102,   103,   104,
     105,    97,  -145,  -145,  -145,  -145,   100,   170,   175,   177,
    -145,   106,   179,   180,   181,   135,   136,   137,   202,   138,
     139,   140,   203,   204,   141,   107,   108,   142,   143,   205,
     109,   209,   210,   110,   192,   193,   211,   194,   195,   111,
     112,   212,   113,   196,   197,   144,   213,   214,   114,   215,
     115,   218,   145,  -141,   134,   219,  -145,   101,   102,   103,
     104,   105,   225,  -145,  -145,  -145,  -145,   197,   231,   232,
     253,  -145,   106,   233,   266,   255,   135,   136,   137,   224,
     138,   139,   140,   276,   284,   141,   107,   108,   142,   143,
     289,   109,   290,   291,   110,   304,   308,   318,   314,   309,
     111,   112,   330,   113,   344,   345,   144,   346,   348,   114,
     350,   115,  -108,   145,  -139,   134,   361,  -145,   101,   102,
     103,   104,   105,   363,   366,   368,   371,   285,   186,   326,
     293,   264,   328,   106,   244,    20,    23,   135,   136,   137,
      24,   138,   139,   140,  -179,  -179,   141,   107,   108,   142,
     143,   270,   109,   124,    83,   110,   271,   354,   365,   370,
       0,   111,   112,   341,   113,     0,   342,   144,     0,     0,
     114,     0,   115,     0,   145,  -179,   134,     0,  -145,   101,
     102,   103,   104,   105,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,   106,     0,     0,     0,   135,   136,
     137,     0,   138,   139,   140,  -178,  -178,   141,   107,   108,
     142,   143,     0,   109,     0,     0,   110,     0,     0,     0,
       0,     0,   111,   112,     0,   113,     0,     0,   144,     0,
       0,   114,     0,   115,     0,   145,  -178,   134,     0,  -145,
     101,   102,   103,   104,   105,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   106,     0,     0,     0,   135,
     136,   137,     0,   138,   139,   140,     0,     0,   141,   107,
     108,   142,   143,     0,   109,     0,     0,   110,     0,     0,
       0,     0,     0,   111,   112,     0,   113,     0,     0,   144,
       0,     0,   114,     0,   115,     0,   145,  -140,   134,     0,
    -145,   101,   102,   103,   104,   105,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,   106,     0,     0,     0,
     135,   136,   137,     0,   138,   139,   140,     0,     0,   141,
     107,   108,   142,   143,     0,   109,     0,     0,   110,     0,
       0,     0,     0,     0,   111,   112,     0,   113,     0,     0,
     144,     0,     0,   114,     0,   115,     0,   145,  -138,   134,
       0,  -145,   101,   102,   103,   104,   105,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,   106,     0,     0,
       0,   135,   136,   137,     0,   138,   139,   140,   352,   353,
     141,   107,   108,   142,   143,     0,   109,     0,     0,   110,
       0,     0,     0,     0,     0,   111,   112,     0,   113,     0,
       0,   144,     0,     0,   114,     0,   115,   134,   145,  -145,
     101,   102,   103,   104,   105,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   106,     0,     0,     0,   135,
     136,   137,     0,   138,   139,   140,   337,     0,   141,   107,
     108,   142,   143,     0,   109,     0,     0,   110,     0,     0,
       0,     0,     0,   111,   112,     0,   113,     0,     0,   144,
       0,     0,   114,     0,   115,   134,   145,  -145,   101,   102,
     103,   104,   105,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,   106,     0,     0,     0,   135,   136,   137,
       0,   138,   139,   140,     0,     0,   141,   107,   108,   142,
     143,     0,   109,     0,     0,   110,     0,     0,     0,     0,
       0,   111,   112,     0,   113,     0,     0,   144,     0,     0,
     114,     0,   115,     0,   145,  -145,   101,   102,   103,   104,
     105,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,   106,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,   107,   108,     0,     0,     0,
     109,     0,     0,   110,     0,     0,     0,     0,     0,   111,
     112,     0,   113,     0,     0,     0,     0,     0,   114,     0,
     115,   101,   102,   103,   104,   105,     0,     6,    35,     8,
       9,     0,     0,     0,     0,    11,   106,     0,     0,     0,
       0,     0,   101,   102,   103,   104,   105,     0,     0,     0,
     107,   108,     0,     0,     0,   109,     0,   106,   110,     0,
       0,     0,     0,     0,   111,   112,     0,   113,     0,     0,
       0,   107,   108,   114,     0,   115,   109,     0,     0,   110,
     101,   102,   103,   104,   105,   111,   112,     0,   113,     0,
       0,  -167,     0,     0,   114,   106,   115,     0,     0,     0,
       0,   101,   102,   103,   104,   105,     0,     0,     0,   107,
     108,     0,     0,     0,   109,     0,   106,   110,     0,     0,
       0,     0,     0,   111,   112,     0,   113,     0,     0,     0,
     107,   108,   114,  -167,   115,   109,     0,     0,   110,     0,
       0,     0,     0,     0,   111,   112,     0,   113,     0,     0,
       0,     0,     0,   114,     0,   115
};

static const yytype_int16 yycheck[] =
{
       2,    16,   153,     5,    16,    86,    79,    80,   114,   115,
     151,    84,    85,    71,   116,   214,   239,    37,     1,   175,
      80,    36,     1,    71,    84,    85,   229,     1,     1,    30,
      53,    44,     3,     0,     4,   141,     1,    22,     3,    10,
      11,    12,    13,    56,     3,   126,    48,    18,     1,    46,
      52,     3,   110,   111,   112,   113,    53,    22,   116,    60,
       1,    76,    74,   111,   112,   113,    51,    82,   116,     1,
     293,    54,   145,   179,   180,   181,   227,    60,   151,    55,
      19,    60,     3,    59,   287,   145,    60,    60,     3,    59,
      61,    30,    31,   199,   200,    10,    11,    12,    13,    19,
      53,    22,    55,    18,     3,   337,   212,   213,   214,   215,
      30,    31,    53,   219,    55,    48,    49,    53,   224,   318,
     352,    53,    61,    55,   205,    61,    22,    22,   130,     8,
     132,    15,    16,    17,   192,   193,   194,   195,   196,   197,
      19,    61,    57,    56,   192,   193,   194,   195,   196,   197,
     152,   350,   308,    58,   256,    51,    51,    62,    41,    38,
     218,     3,     1,    41,     3,   316,   317,    53,    10,    11,
      12,    13,    58,    56,    52,    58,    18,    61,    56,    62,
      58,   357,    45,    22,    62,    55,    30,    31,   269,   365,
      53,    61,   207,   208,    53,   371,    55,   348,   256,     4,
       5,     6,     7,     8,    55,    55,    57,    55,   256,    57,
     361,    61,   318,    53,    19,    57,   322,   368,    56,    42,
      43,   372,   363,   374,   226,    48,    49,    53,    33,    34,
     371,     3,    53,    38,    55,    22,    41,   239,    10,    11,
      12,    13,    47,    48,   350,    50,    18,     1,    20,     3,
      56,    56,    55,    58,    57,    60,    10,    11,    12,    13,
       3,    55,   320,    57,    18,   338,     9,    10,    11,    12,
      13,    14,    55,    53,    57,    18,     3,    20,    21,     3,
     295,   354,     4,     5,     6,     7,    10,    11,    12,    13,
       3,   293,    52,   305,    18,   307,    60,    10,    11,    12,
      13,    40,    43,    42,    43,    18,     3,    48,    49,    48,
      49,    55,     1,    57,     3,     4,     5,     6,     7,     8,
      60,    10,    11,    12,    13,    15,    16,    17,   330,    18,
      19,    60,   347,    53,    23,    24,    25,    60,    27,    28,
      29,    57,     3,    32,    33,    34,    35,    36,    55,    38,
      57,    53,    41,   355,    55,    55,    57,    57,    47,    48,
      53,    50,   364,    55,    53,    57,    53,    56,    53,    58,
      53,    60,    61,     1,    60,     3,     4,     5,     6,     7,
       8,    60,    10,    11,    12,    13,     3,    60,     3,    58,
      18,    19,    56,    56,    56,    23,    24,    25,     3,    27,
      28,    29,     3,     3,    32,    33,    34,    35,    36,     3,
      38,    53,    53,    41,    39,    40,    53,    42,    43,    47,
      48,    56,    50,    48,    49,    53,    56,    56,    56,    56,
      58,    45,    60,    61,     1,    46,     3,     4,     5,     6,
       7,     8,    61,    10,    11,    12,    13,    49,    61,    61,
      57,    18,    19,    61,     3,    59,    23,    24,    25,    55,
      27,    28,    29,    53,    61,    32,    33,    34,    35,    36,
      54,    38,    54,    54,    41,    53,     3,    53,    57,    59,
      47,    48,    56,    50,    53,    53,    53,     3,    26,    56,
      53,    58,    56,    60,    61,     1,    54,     3,     4,     5,
       6,     7,     8,    54,    61,    57,    54,   222,   114,   293,
     238,   199,   294,    19,   173,     2,     2,    23,    24,    25,
       2,    27,    28,    29,    30,    31,    32,    33,    34,    35,
      36,   207,    38,    74,    52,    41,   208,   338,   354,   361,
      -1,    47,    48,   320,    50,    -1,   322,    53,    -1,    -1,
      56,    -1,    58,    -1,    60,    61,     1,    -1,     3,     4,
       5,     6,     7,     8,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    19,    -1,    -1,    -1,    23,    24,
      25,    -1,    27,    28,    29,    30,    31,    32,    33,    34,
      35,    36,    -1,    38,    -1,    -1,    41,    -1,    -1,    -1,
      -1,    -1,    47,    48,    -1,    50,    -1,    -1,    53,    -1,
      -1,    56,    -1,    58,    -1,    60,    61,     1,    -1,     3,
       4,     5,     6,     7,     8,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    19,    -1,    -1,    -1,    23,
      24,    25,    -1,    27,    28,    29,    -1,    -1,    32,    33,
      34,    35,    36,    -1,    38,    -1,    -1,    41,    -1,    -1,
      -1,    -1,    -1,    47,    48,    -1,    50,    -1,    -1,    53,
      -1,    -1,    56,    -1,    58,    -1,    60,    61,     1,    -1,
       3,     4,     5,     6,     7,     8,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    19,    -1,    -1,    -1,
      23,    24,    25,    -1,    27,    28,    29,    -1,    -1,    32,
      33,    34,    35,    36,    -1,    38,    -1,    -1,    41,    -1,
      -1,    -1,    -1,    -1,    47,    48,    -1,    50,    -1,    -1,
      53,    -1,    -1,    56,    -1,    58,    -1,    60,    61,     1,
      -1,     3,     4,     5,     6,     7,     8,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    19,    -1,    -1,
      -1,    23,    24,    25,    -1,    27,    28,    29,    30,    31,
      32,    33,    34,    35,    36,    -1,    38,    -1,    -1,    41,
      -1,    -1,    -1,    -1,    -1,    47,    48,    -1,    50,    -1,
      -1,    53,    -1,    -1,    56,    -1,    58,     1,    60,     3,
       4,     5,     6,     7,     8,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    19,    -1,    -1,    -1,    23,
      24,    25,    -1,    27,    28,    29,    30,    -1,    32,    33,
      34,    35,    36,    -1,    38,    -1,    -1,    41,    -1,    -1,
      -1,    -1,    -1,    47,    48,    -1,    50,    -1,    -1,    53,
      -1,    -1,    56,    -1,    58,     1,    60,     3,     4,     5,
       6,     7,     8,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    19,    -1,    -1,    -1,    23,    24,    25,
      -1,    27,    28,    29,    -1,    -1,    32,    33,    34,    35,
      36,    -1,    38,    -1,    -1,    41,    -1,    -1,    -1,    -1,
      -1,    47,    48,    -1,    50,    -1,    -1,    53,    -1,    -1,
      56,    -1,    58,    -1,    60,     3,     4,     5,     6,     7,
       8,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    19,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    33,    34,    -1,    -1,    -1,
      38,    -1,    -1,    41,    -1,    -1,    -1,    -1,    -1,    47,
      48,    -1,    50,    -1,    -1,    -1,    -1,    -1,    56,    -1,
      58,     4,     5,     6,     7,     8,    -1,    10,    11,    12,
      13,    -1,    -1,    -1,    -1,    18,    19,    -1,    -1,    -1,
      -1,    -1,     4,     5,     6,     7,     8,    -1,    -1,    -1,
      33,    34,    -1,    -1,    -1,    38,    -1,    19,    41,    -1,
      -1,    -1,    -1,    -1,    47,    48,    -1,    50,    -1,    -1,
      -1,    33,    34,    56,    -1,    58,    38,    -1,    -1,    41,
       4,     5,     6,     7,     8,    47,    48,    -1,    50,    -1,
      -1,    53,    -1,    -1,    56,    19,    58,    -1,    -1,    -1,
      -1,     4,     5,     6,     7,     8,    -1,    -1,    -1,    33,
      34,    -1,    -1,    -1,    38,    -1,    19,    41,    -1,    -1,
      -1,    -1,    -1,    47,    48,    -1,    50,    -1,    -1,    -1,
      33,    34,    56,    57,    58,    38,    -1,    -1,    41,    -1,
      -1,    -1,    -1,    -1,    47,    48,    -1,    50,    -1,    -1,
      -1,    -1,    -1,    56,    -1,    58
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_uint8 yystos[] =
{
       0,    67,    68,     0,     3,     9,    10,    11,    12,    13,
      14,    18,    20,    21,    69,    70,    71,    72,    76,    90,
     108,   109,   110,   111,   114,   115,   116,   119,   120,   124,
     125,   129,   154,   156,     1,    11,    71,    37,     3,     3,
       3,     1,    22,    73,   100,   117,   118,    53,    56,    53,
     123,   121,    56,   122,   155,    53,    73,    56,     1,    54,
      91,    93,     1,   103,   104,     1,    77,    78,    53,     3,
     126,    52,    80,    53,    55,    57,    71,   112,   127,    60,
      60,    57,    71,   127,    60,    60,     3,    57,    53,     3,
      53,    92,    53,    53,    60,    53,    53,    60,    44,    74,
       3,     4,     5,     6,     7,     8,    19,    33,    34,    38,
      41,    47,    48,    50,    56,    58,    60,    81,    83,    84,
      88,    89,   132,    73,   118,    51,    73,   101,   113,   128,
      55,    57,    55,    57,     1,    23,    24,    25,    27,    28,
      29,    32,    35,    36,    53,    60,    83,    84,    85,    86,
     130,   131,   132,   133,   134,   135,   136,   138,   139,   141,
     147,   148,   153,   130,    51,    73,    57,   130,   130,    74,
      60,    71,    98,   105,   106,     3,    79,    58,    75,    56,
      56,    56,    84,    83,    83,    83,    72,    85,    85,    87,
      81,    82,    39,    40,    42,    43,    48,    49,    41,    56,
      58,    62,     3,     3,     3,     3,    74,    71,    71,    53,
      53,    53,    56,    56,    56,    56,    85,   140,    45,    46,
       1,   130,    52,    53,    55,    61,   132,   133,     3,    71,
     134,    61,    61,    61,    53,    15,    16,    17,    94,    95,
       1,    99,   100,    61,   106,    80,    55,    61,     4,    59,
      85,    85,    85,    57,    57,    59,    55,    61,    83,    83,
      83,    83,    83,    83,    87,    85,     3,    74,    51,    73,
     113,   128,    85,    85,   140,    85,    53,    84,   149,   150,
      85,   151,   152,    61,    61,    86,    85,    71,    99,    54,
      54,    54,    61,    95,    20,    71,    96,    97,    98,   102,
     107,   108,   111,   114,    53,     1,    53,    55,     3,    59,
      57,    57,    57,    81,    57,    59,    57,    57,    53,    57,
      45,    53,    46,    53,    99,    53,    96,     1,   103,    73,
      56,   100,   100,    80,   134,   134,   140,    30,    60,   142,
     146,   150,   152,    53,    53,    53,     3,    71,    26,   137,
      53,    88,    30,    31,   131,   132,   143,   144,   145,   134,
     140,    54,    88,    54,   132,   144,    61,   145,    57,   134,
     146,    54,   133,   134,   133,   145
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_uint8 yyr1[] =
{
       0,    66,    67,    68,    68,    69,    69,    69,    69,    69,
      69,    70,    70,    71,    71,    72,    72,    72,    72,    72,
      73,    73,    74,    74,    75,    75,    76,    76,    78,    77,
      79,    79,    80,    80,    81,    81,    82,    82,    83,    83,
      83,    83,    83,    83,    83,    83,    83,    83,    83,    83,
      83,    83,    83,    83,    83,    83,    83,    84,    84,    84,
      84,    84,    85,    85,    86,    86,    87,    87,    88,    88,
      88,    88,    89,    90,    90,    92,    91,    93,    93,    94,
      94,    95,    95,    95,    95,    96,    96,    97,    97,    98,
      98,    99,    99,    99,   100,   101,   102,   102,   104,   103,
     105,   105,   106,   107,   108,   108,   109,   110,   111,   112,
     112,   113,   113,   114,   115,   115,   116,   116,   117,   117,
     118,   119,   119,   121,   120,   122,   120,   123,   120,   124,
     124,   125,   126,   127,   127,   128,   128,   129,   130,   130,
     130,   130,   131,   131,   132,   132,   133,   133,   134,   134,
     134,   134,   134,   134,   134,   134,   134,   134,   134,   134,
     135,   136,   137,   137,   138,   139,   140,   140,   141,   142,
     142,   143,   143,   143,   143,   144,   144,   145,   145,   145,
     146,   146,   147,   148,   148,   149,   149,   150,   151,   151,
     152,   153,   153,   155,   154,   156
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     2,     2,     0,     1,     1,     1,     1,     1,
       1,     6,     3,     1,     1,     1,     1,     1,     1,     1,
       1,     0,     2,     0,     3,     2,     4,     4,     0,     4,
       4,     2,     2,     0,     1,     3,     3,     1,     3,     3,
       3,     3,     3,     3,     2,     2,     2,     2,     2,     1,
       4,     4,     4,     1,     3,     3,     1,     4,     3,     4,
       2,     1,     3,     1,     3,     1,     1,     0,     1,     1,
       1,     1,     3,     4,     4,     0,     5,     2,     0,     3,
       2,     2,     2,     2,     0,     1,     1,     1,     1,     3,
       3,     3,     3,     1,     3,     3,     3,     3,     0,     4,
       2,     1,     1,     1,     1,     2,     2,     4,     3,     4,
       2,     1,     2,     3,     4,     4,     3,     3,     3,     1,
       2,     1,     1,     0,     5,     0,     5,     0,     5,     4,
       4,     4,     2,     4,     2,     1,     2,     3,     2,     1,
       1,     0,     5,     4,     1,     0,     2,     1,     1,     1,
       1,     1,     1,     1,     1,     1,     2,     2,     1,     2,
       2,     6,     2,     0,     5,     9,     1,     0,     5,     3,
       1,     2,     1,     1,     0,     2,     1,     4,     4,     3,
       4,     4,     3,     4,     4,     3,     1,     1,     3,     1,
       1,     3,     3,     0,     5,     4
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


/* Context of a parse error.  */
typedef struct
{
  yy_state_t *yyssp;
  yysymbol_kind_t yytoken;
} yypcontext_t;

/* Put in YYARG at most YYARGN of the expected tokens given the
   current YYCTX, and return the number of tokens stored in YYARG.  If
   YYARG is null, return the number of expected tokens (guaranteed to
   be less than YYNTOKENS).  Return YYENOMEM on memory exhaustion.
   Return 0 if there are more than YYARGN expected tokens, yet fill
   YYARG up to YYARGN. */
static int
yypcontext_expected_tokens (const yypcontext_t *yyctx,
                            yysymbol_kind_t yyarg[], int yyargn)
{
  /* Actual size of YYARG. */
  int yycount = 0;
  int yyn = yypact[+*yyctx->yyssp];
  if (!yypact_value_is_default (yyn))
    {
      /* Start YYX at -YYN if negative to avoid negative indexes in
         YYCHECK.  In other words, skip the first -YYN actions for
         this state because they are default actions.  */
      int yyxbegin = yyn < 0 ? -yyn : 0;
      /* Stay within bounds of both yycheck and yytname.  */
      int yychecklim = YYLAST - yyn + 1;
      int yyxend = yychecklim < YYNTOKENS ? yychecklim : YYNTOKENS;
      int yyx;
      for (yyx = yyxbegin; yyx < yyxend; ++yyx)
        if (yycheck[yyx + yyn] == yyx && yyx != YYSYMBOL_YYerror
            && !yytable_value_is_error (yytable[yyx + yyn]))
          {
            if (!yyarg)
              ++yycount;
            else if (yycount == yyargn)
              return 0;
            else
              yyarg[yycount++] = YY_CAST (yysymbol_kind_t, yyx);
          }
    }
  if (yyarg && yycount == 0 && 0 < yyargn)
    yyarg[0] = YYSYMBOL_YYEMPTY;
  return yycount;
}




#ifndef yystrlen
# if defined __GLIBC__ && defined _STRING_H
#  define yystrlen(S) (YY_CAST (YYPTRDIFF_T, strlen (S)))
# else
/* Return the length of YYSTR.  */
static YYPTRDIFF_T
yystrlen (const char *yystr)
{
  YYPTRDIFF_T yylen;
  for (yylen = 0; yystr[yylen]; yylen++)
    continue;
  return yylen;
}
# endif
#endif

#ifndef yystpcpy
# if defined __GLIBC__ && defined _STRING_H && defined _GNU_SOURCE
#  define yystpcpy stpcpy
# else
/* Copy YYSRC to YYDEST, returning the address of the terminating '\0' in
   YYDEST.  */
static char *
yystpcpy (char *yydest, const char *yysrc)
{
  char *yyd = yydest;
  const char *yys = yysrc;

  while ((*yyd++ = *yys++) != '\0')
    continue;

  return yyd - 1;
}
# endif
#endif

#ifndef yytnamerr
/* Copy to YYRES the contents of YYSTR after stripping away unnecessary
   quotes and backslashes, so that it's suitable for yyerror.  The
   heuristic is that double-quoting is unnecessary unless the string
   contains an apostrophe, a comma, or backslash (other than
   backslash-backslash).  YYSTR is taken from yytname.  If YYRES is
   null, do not copy; instead, return the length of what the result
   would have been.  */
static YYPTRDIFF_T
yytnamerr (char *yyres, const char *yystr)
{
  if (*yystr == '"')
    {
      YYPTRDIFF_T yyn = 0;
      char const *yyp = yystr;
      for (;;)
        switch (*++yyp)
          {
          case '\'':
          case ',':
            goto do_not_strip_quotes;

          case '\\':
            if (*++yyp != '\\')
              goto do_not_strip_quotes;
            else
              goto append;

          append:
          default:
            if (yyres)
              yyres[yyn] = *yyp;
            yyn++;
            break;

          case '"':
            if (yyres)
              yyres[yyn] = '\0';
            return yyn;
          }
    do_not_strip_quotes: ;
    }

  if (yyres)
    return yystpcpy (yyres, yystr) - yyres;
  else
    return yystrlen (yystr);
}
#endif


static int
yy_syntax_error_arguments (const yypcontext_t *yyctx,
                           yysymbol_kind_t yyarg[], int yyargn)
{
  /* Actual size of YYARG. */
  int yycount = 0;
  /* There are many possibilities here to consider:
     - If this state is a consistent state with a default action, then
       the only way this function was invoked is if the default action
       is an error action.  In that case, don't check for expected
       tokens because there are none.
     - The only way there can be no lookahead present (in yychar) is if
       this state is a consistent state with a default action.  Thus,
       detecting the absence of a lookahead is sufficient to determine
       that there is no unexpected or expected token to report.  In that
       case, just report a simple "syntax error".
     - Don't assume there isn't a lookahead just because this state is a
       consistent state with a default action.  There might have been a
       previous inconsistent state, consistent state with a non-default
       action, or user semantic action that manipulated yychar.
     - Of course, the expected token list depends on states to have
       correct lookahead information, and it depends on the parser not
       to perform extra reductions after fetching a lookahead from the
       scanner and before detecting a syntax error.  Thus, state merging
       (from LALR or IELR) and default reductions corrupt the expected
       token list.  However, the list is correct for canonical LR with
       one exception: it will still contain any token that will not be
       accepted due to an error action in a later state.
  */
  if (yyctx->yytoken != YYSYMBOL_YYEMPTY)
    {
      int yyn;
      if (yyarg)
        yyarg[yycount] = yyctx->yytoken;
      ++yycount;
      yyn = yypcontext_expected_tokens (yyctx,
                                        yyarg ? yyarg + 1 : yyarg, yyargn - 1);
      if (yyn == YYENOMEM)
        return YYENOMEM;
      else
        yycount += yyn;
    }
  return yycount;
}

/* Copy into *YYMSG, which is of size *YYMSG_ALLOC, an error message
   about the unexpected token YYTOKEN for the state stack whose top is
   YYSSP.

   Return 0 if *YYMSG was successfully written.  Return -1 if *YYMSG is
   not large enough to hold the message.  In that case, also set
   *YYMSG_ALLOC to the required number of bytes.  Return YYENOMEM if the
   required number of bytes is too large to store.  */
static int
yysyntax_error (YYPTRDIFF_T *yymsg_alloc, char **yymsg,
                const yypcontext_t *yyctx)
{
  enum { YYARGS_MAX = 5 };
  /* Internationalized format string. */
  const char *yyformat = YY_NULLPTR;
  /* Arguments of yyformat: reported tokens (one for the "unexpected",
     one per "expected"). */
  yysymbol_kind_t yyarg[YYARGS_MAX];
  /* Cumulated lengths of YYARG.  */
  YYPTRDIFF_T yysize = 0;

  /* Actual size of YYARG. */
  int yycount = yy_syntax_error_arguments (yyctx, yyarg, YYARGS_MAX);
  if (yycount == YYENOMEM)
    return YYENOMEM;

  switch (yycount)
    {
#define YYCASE_(N, S)                       \
      case N:                               \
        yyformat = S;                       \
        break
    default: /* Avoid compiler warnings. */
      YYCASE_(0, YY_("syntax error"));
      YYCASE_(1, YY_("syntax error, unexpected %s"));
      YYCASE_(2, YY_("syntax error, unexpected %s, expecting %s"));
      YYCASE_(3, YY_("syntax error, unexpected %s, expecting %s or %s"));
      YYCASE_(4, YY_("syntax error, unexpected %s, expecting %s or %s or %s"));
      YYCASE_(5, YY_("syntax error, unexpected %s, expecting %s or %s or %s or %s"));
#undef YYCASE_
    }

  /* Compute error message size.  Don't count the "%s"s, but reserve
     room for the terminator.  */
  yysize = yystrlen (yyformat) - 2 * yycount + 1;
  {
    int yyi;
    for (yyi = 0; yyi < yycount; ++yyi)
      {
        YYPTRDIFF_T yysize1
          = yysize + yytnamerr (YY_NULLPTR, yytname[yyarg[yyi]]);
        if (yysize <= yysize1 && yysize1 <= YYSTACK_ALLOC_MAXIMUM)
          yysize = yysize1;
        else
          return YYENOMEM;
      }
  }

  if (*yymsg_alloc < yysize)
    {
      *yymsg_alloc = 2 * yysize;
      if (! (yysize <= *yymsg_alloc
             && *yymsg_alloc <= YYSTACK_ALLOC_MAXIMUM))
        *yymsg_alloc = YYSTACK_ALLOC_MAXIMUM;
      return -1;
    }

  /* Avoid sprintf, as that infringes on the user's name space.
     Don't have undefined behavior even if the translation
     produced a string with the wrong number of "%s"s.  */
  {
    char *yyp = *yymsg;
    int yyi = 0;
    while ((*yyp = *yyformat) != '\0')
      if (*yyp == '%' && yyformat[1] == 's' && yyi < yycount)
        {
          yyp += yytnamerr (yyp, yytname[yyarg[yyi++]]);
          yyformat += 2;
        }
      else
        {
          ++yyp;
          ++yyformat;
        }
  }
  return 0;
}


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

  /* Buffer for error messages, and its allocated size.  */
  char yymsgbuf[128];
  char *yymsg = yymsgbuf;
  YYPTRDIFF_T yymsg_alloc = sizeof yymsgbuf;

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
  case 2: /* program: global_declarations main_function  */
#line 69 "ssc.y"
                                                 { debugBison(1); }
#line 1940 "ssc.tab.c"
    break;

  case 3: /* global_declarations: global_declarations global_declaration  */
#line 73 "ssc.y"
                                                 { debugBison(2); }
#line 1946 "ssc.tab.c"
    break;

  case 4: /* global_declarations: %empty  */
#line 74 "ssc.y"
                                                 { debugBison(3); }
#line 1952 "ssc.tab.c"
    break;

  case 5: /* global_declaration: typedef_declaration  */
#line 78 "ssc.y"
                                                 { debugBison(4); }
#line 1958 "ssc.tab.c"
    break;

  case 6: /* global_declaration: enum_declaration  */
#line 79 "ssc.y"
                                                 { debugBison(5); }
#line 1964 "ssc.tab.c"
    break;

  case 7: /* global_declaration: class_declaration  */
#line 80 "ssc.y"
                                                 { debugBison(6); }
#line 1970 "ssc.tab.c"
    break;

  case 8: /* global_declaration: union_declaration  */
#line 81 "ssc.y"
                                                 { debugBison(7); }
#line 1976 "ssc.tab.c"
    break;

  case 9: /* global_declaration: global_var_declaration  */
#line 82 "ssc.y"
                                                 { debugBison(8); }
#line 1982 "ssc.tab.c"
    break;

  case 10: /* global_declaration: func_declaration  */
#line 83 "ssc.y"
                                                 { debugBison(9); }
#line 1988 "ssc.tab.c"
    break;

  case 11: /* typedef_declaration: TYPEDEF typename listspec ID dims SEMI  */
#line 87 "ssc.y"
                                                      { st_insert((yyvsp[-2].str),&s,1); debugBison(10); }
#line 1994 "ssc.tab.c"
    break;

  case 12: /* typedef_declaration: TYPEDEF error SEMI  */
#line 88 "ssc.y"
                                                      { yyerror("invalid typedef_declaration"); yyerrok; }
#line 2000 "ssc.tab.c"
    break;

  case 13: /* typename: standard_type  */
#line 92 "ssc.y"
                                                 { debugBison(11); }
#line 2006 "ssc.tab.c"
    break;

  case 14: /* typename: ID  */
#line 93 "ssc.y"
                                                 { debugBison(12); }
#line 2012 "ssc.tab.c"
    break;

  case 15: /* standard_type: CHAR  */
#line 97 "ssc.y"
                                                 { debugBison(13); }
#line 2018 "ssc.tab.c"
    break;

  case 16: /* standard_type: INT  */
#line 98 "ssc.y"
                                                 { debugBison(14); }
#line 2024 "ssc.tab.c"
    break;

  case 17: /* standard_type: FLOAT  */
#line 99 "ssc.y"
                                                 { debugBison(15); }
#line 2030 "ssc.tab.c"
    break;

  case 18: /* standard_type: STRING  */
#line 100 "ssc.y"
                                                 { debugBison(16); }
#line 2036 "ssc.tab.c"
    break;

  case 19: /* standard_type: VOID  */
#line 101 "ssc.y"
                                                 { debugBison(17); }
#line 2042 "ssc.tab.c"
    break;

  case 20: /* listspec: LIST  */
#line 105 "ssc.y"
                                                 { debugBison(18); }
#line 2048 "ssc.tab.c"
    break;

  case 21: /* listspec: %empty  */
#line 106 "ssc.y"
                                                 { debugBison(19); }
#line 2054 "ssc.tab.c"
    break;

  case 22: /* dims: dims dim  */
#line 110 "ssc.y"
                                                 { debugBison(20); }
#line 2060 "ssc.tab.c"
    break;

  case 23: /* dims: %empty  */
#line 111 "ssc.y"
                                                 { debugBison(21); }
#line 2066 "ssc.tab.c"
    break;

  case 24: /* dim: LBRACK ICONST RBRACK  */
#line 115 "ssc.y"
                                                 { debugBison(22); }
#line 2072 "ssc.tab.c"
    break;

  case 25: /* dim: LBRACK RBRACK  */
#line 116 "ssc.y"
                                                 { debugBison(23); }
#line 2078 "ssc.tab.c"
    break;

  case 26: /* enum_declaration: ENUM ID enum_body SEMI  */
#line 120 "ssc.y"
                                                 { st_insert((yyvsp[-2].str),&s,1); debugBison(24); }
#line 2084 "ssc.tab.c"
    break;

  case 27: /* enum_declaration: ENUM ID error SEMI  */
#line 121 "ssc.y"
                                                 { yyerror("invalid enum_declaration"); yyerrok;}
#line 2090 "ssc.tab.c"
    break;

  case 28: /* $@1: %empty  */
#line 125 "ssc.y"
    {enter_scope(&s);}
#line 2096 "ssc.tab.c"
    break;

  case 29: /* enum_body: $@1 LBRACE id_list RBRACE  */
#line 125 "ssc.y"
                                                 { exit_scope(&s); debugBison(25); }
#line 2102 "ssc.tab.c"
    break;

  case 30: /* id_list: id_list COMMA ID initializer  */
#line 129 "ssc.y"
                                                 { debugBison(26); look_up_reffered(&s,(yyvsp[-1].str)); }
#line 2108 "ssc.tab.c"
    break;

  case 31: /* id_list: ID initializer  */
#line 130 "ssc.y"
                                                 { debugBison(27); look_up_reffered(&s,(yyvsp[-1].str)); }
#line 2114 "ssc.tab.c"
    break;

  case 32: /* initializer: ASSIGN init_value  */
#line 134 "ssc.y"
                                                 { debugBison(28); }
#line 2120 "ssc.tab.c"
    break;

  case 33: /* initializer: %empty  */
#line 135 "ssc.y"
                                                 { debugBison(29); }
#line 2126 "ssc.tab.c"
    break;

  case 34: /* init_value: expression  */
#line 139 "ssc.y"
                                                 { debugBison(30); }
#line 2132 "ssc.tab.c"
    break;

  case 35: /* init_value: LBRACE init_values RBRACE  */
#line 140 "ssc.y"
                                                 { debugBison(31); }
#line 2138 "ssc.tab.c"
    break;

  case 36: /* init_values: init_values COMMA init_value  */
#line 144 "ssc.y"
                                                 { debugBison(32); }
#line 2144 "ssc.tab.c"
    break;

  case 37: /* init_values: init_value  */
#line 145 "ssc.y"
                                                 { debugBison(33); }
#line 2150 "ssc.tab.c"
    break;

  case 38: /* expression: expression OROP expression  */
#line 149 "ssc.y"
                                                  { debugBison(34); }
#line 2156 "ssc.tab.c"
    break;

  case 39: /* expression: expression ANDOP expression  */
#line 150 "ssc.y"
                                                  { debugBison(35); }
#line 2162 "ssc.tab.c"
    break;

  case 40: /* expression: expression EQUOP expression  */
#line 151 "ssc.y"
                                                  { debugBison(36); }
#line 2168 "ssc.tab.c"
    break;

  case 41: /* expression: expression RELOP expression  */
#line 152 "ssc.y"
                                                  { debugBison(37); }
#line 2174 "ssc.tab.c"
    break;

  case 42: /* expression: expression ADDOP expression  */
#line 153 "ssc.y"
                                                  { debugBison(38); }
#line 2180 "ssc.tab.c"
    break;

  case 43: /* expression: expression MULOP expression  */
#line 154 "ssc.y"
                                                  { debugBison(39); }
#line 2186 "ssc.tab.c"
    break;

  case 44: /* expression: NOTOP expression  */
#line 155 "ssc.y"
                                                  { debugBison(40); }
#line 2192 "ssc.tab.c"
    break;

  case 45: /* expression: ADDOP expression  */
#line 156 "ssc.y"
                                                  { debugBison(41); }
#line 2198 "ssc.tab.c"
    break;

  case 46: /* expression: SIZEOF expression  */
#line 157 "ssc.y"
                                                  { debugBison(42); }
#line 2204 "ssc.tab.c"
    break;

  case 47: /* expression: INCDEC variable  */
#line 158 "ssc.y"
                                                  { debugBison(43); }
#line 2210 "ssc.tab.c"
    break;

  case 48: /* expression: variable INCDEC  */
#line 159 "ssc.y"
                                                  { debugBison(44); }
#line 2216 "ssc.tab.c"
    break;

  case 49: /* expression: variable  */
#line 160 "ssc.y"
                                                  { debugBison(45); }
#line 2222 "ssc.tab.c"
    break;

  case 50: /* expression: variable LPAREN expression_list RPAREN  */
#line 161 "ssc.y"
                                                  { debugBison(46); }
#line 2228 "ssc.tab.c"
    break;

  case 51: /* expression: LENGTH LPAREN general_expression RPAREN  */
#line 162 "ssc.y"
                                                  { debugBison(47); }
#line 2234 "ssc.tab.c"
    break;

  case 52: /* expression: NEW LPAREN general_expression RPAREN  */
#line 163 "ssc.y"
                                                  { debugBison(48); }
#line 2240 "ssc.tab.c"
    break;

  case 53: /* expression: constant  */
#line 164 "ssc.y"
                                                  { debugBison(49); }
#line 2246 "ssc.tab.c"
    break;

  case 54: /* expression: LPAREN general_expression RPAREN  */
#line 165 "ssc.y"
                                                  { debugBison(50); }
#line 2252 "ssc.tab.c"
    break;

  case 55: /* expression: LPAREN standard_type RPAREN  */
#line 166 "ssc.y"
                                                  { debugBison(51); }
#line 2258 "ssc.tab.c"
    break;

  case 56: /* expression: listexpression  */
#line 167 "ssc.y"
                                                  { debugBison(52); }
#line 2264 "ssc.tab.c"
    break;

  case 57: /* variable: variable LBRACK general_expression RBRACK  */
#line 172 "ssc.y"
                                                  { debugBison(53); }
#line 2270 "ssc.tab.c"
    break;

  case 58: /* variable: variable DOT ID  */
#line 173 "ssc.y"
                                                  { debugBison(54); look_up_reffered(&s,(yyvsp[0].str)); }
#line 2276 "ssc.tab.c"
    break;

  case 59: /* variable: LISTFUNC LPAREN general_expression RPAREN  */
#line 174 "ssc.y"
                                                  { debugBison(55); }
#line 2282 "ssc.tab.c"
    break;

  case 60: /* variable: decltype ID  */
#line 175 "ssc.y"
                                                  { debugBison(56); look_up_reffered(&s,(yyvsp[0].str)); }
#line 2288 "ssc.tab.c"
    break;

  case 61: /* variable: THIS  */
#line 176 "ssc.y"
                                                  { debugBison(57); }
#line 2294 "ssc.tab.c"
    break;

  case 62: /* general_expression: general_expression COMMA general_expression  */
#line 180 "ssc.y"
                                                  { debugBison(58); }
#line 2300 "ssc.tab.c"
    break;

  case 63: /* general_expression: assignment  */
#line 181 "ssc.y"
                                                  { debugBison(59); }
#line 2306 "ssc.tab.c"
    break;

  case 64: /* assignment: variable ASSIGN assignment  */
#line 185 "ssc.y"
                                                  { debugBison(60); }
#line 2312 "ssc.tab.c"
    break;

  case 65: /* assignment: expression  */
#line 186 "ssc.y"
                                                  { debugBison(61); }
#line 2318 "ssc.tab.c"
    break;

  case 66: /* expression_list: general_expression  */
#line 190 "ssc.y"
                                                  { debugBison(62); }
#line 2324 "ssc.tab.c"
    break;

  case 67: /* expression_list: %empty  */
#line 191 "ssc.y"
                                                  { debugBison(63); }
#line 2330 "ssc.tab.c"
    break;

  case 68: /* constant: CCONST  */
#line 195 "ssc.y"
                                                  { debugBison(64); }
#line 2336 "ssc.tab.c"
    break;

  case 69: /* constant: ICONST  */
#line 196 "ssc.y"
                                                  { debugBison(65); }
#line 2342 "ssc.tab.c"
    break;

  case 70: /* constant: FCONST  */
#line 197 "ssc.y"
                                                  { debugBison(66); }
#line 2348 "ssc.tab.c"
    break;

  case 71: /* constant: SCONST  */
#line 198 "ssc.y"
                                                  { debugBison(67); }
#line 2354 "ssc.tab.c"
    break;

  case 72: /* listexpression: LBRACK expression_list RBRACK  */
#line 202 "ssc.y"
                                                  { debugBison(68); }
#line 2360 "ssc.tab.c"
    break;

  case 73: /* class_declaration: CLASS ID class_body SEMI  */
#line 207 "ssc.y"
                                                  { st_insert((yyvsp[-2].str),&s,1); debugBison(69); }
#line 2366 "ssc.tab.c"
    break;

  case 74: /* class_declaration: CLASS ID error SEMI  */
#line 208 "ssc.y"
                                                  { yyerror("invalid class_declaration"); yyerrok; }
#line 2372 "ssc.tab.c"
    break;

  case 75: /* $@2: %empty  */
#line 212 "ssc.y"
           {enter_scope(&s);}
#line 2378 "ssc.tab.c"
    break;

  case 76: /* class_body: parent $@2 LBRACE members_methods RBRACE  */
#line 212 "ssc.y"
                                                            {exit_scope(&s); debugBison(70); }
#line 2384 "ssc.tab.c"
    break;

  case 77: /* parent: COLON ID  */
#line 216 "ssc.y"
                                                  { debugBison(71); look_up_reffered(&s,(yyvsp[0].str)); }
#line 2390 "ssc.tab.c"
    break;

  case 78: /* parent: %empty  */
#line 217 "ssc.y"
                                                  { debugBison(72); }
#line 2396 "ssc.tab.c"
    break;

  case 79: /* members_methods: members_methods access member_or_method  */
#line 221 "ssc.y"
                                                  { debugBison(73); }
#line 2402 "ssc.tab.c"
    break;

  case 80: /* members_methods: access member_or_method  */
#line 222 "ssc.y"
                                                  { debugBison(74); }
#line 2408 "ssc.tab.c"
    break;

  case 81: /* access: PRIVATE COLON  */
#line 226 "ssc.y"
                                                  { debugBison(75); }
#line 2414 "ssc.tab.c"
    break;

  case 82: /* access: PROTECTED COLON  */
#line 227 "ssc.y"
                                                  { debugBison(76); }
#line 2420 "ssc.tab.c"
    break;

  case 83: /* access: PUBLIC COLON  */
#line 228 "ssc.y"
                                                  { debugBison(77); }
#line 2426 "ssc.tab.c"
    break;

  case 84: /* access: %empty  */
#line 229 "ssc.y"
                                                  { debugBison(78); }
#line 2432 "ssc.tab.c"
    break;

  case 85: /* member_or_method: member  */
#line 233 "ssc.y"
                                                  { debugBison(79); }
#line 2438 "ssc.tab.c"
    break;

  case 86: /* member_or_method: method  */
#line 234 "ssc.y"
                                                  { debugBison(80); }
#line 2444 "ssc.tab.c"
    break;

  case 87: /* member: var_declaration  */
#line 238 "ssc.y"
                                                  { debugBison(81); }
#line 2450 "ssc.tab.c"
    break;

  case 88: /* member: anonymous_union  */
#line 239 "ssc.y"
                                                  { debugBison(82); }
#line 2456 "ssc.tab.c"
    break;

  case 89: /* var_declaration: typename variabledefs SEMI  */
#line 243 "ssc.y"
                                                  { debugBison(83); }
#line 2462 "ssc.tab.c"
    break;

  case 90: /* var_declaration: typename error SEMI  */
#line 244 "ssc.y"
                                                  { yyerror("invalid var_declaration"); yyerrok; }
#line 2468 "ssc.tab.c"
    break;

  case 91: /* variabledefs: variabledefs COMMA variabledef  */
#line 248 "ssc.y"
                                                  { debugBison(84); }
#line 2474 "ssc.tab.c"
    break;

  case 92: /* variabledefs: variabledefs error variabledef  */
#line 249 "ssc.y"
                                                  { yyerror("forgot comma in variabledefs"); yyerrok; debugBison(84); }
#line 2480 "ssc.tab.c"
    break;

  case 93: /* variabledefs: variabledef  */
#line 250 "ssc.y"
                                                  { debugBison(85); }
#line 2486 "ssc.tab.c"
    break;

  case 94: /* variabledef: listspec ID dims  */
#line 254 "ssc.y"
                                                  { st_insert((yyvsp[-1].str),&s,0); debugBison(85); }
#line 2492 "ssc.tab.c"
    break;

  case 95: /* parameter_variabledef: listspec ID dims  */
#line 258 "ssc.y"
                                                  { add_param((yyvsp[-1].str),&param_count); }
#line 2498 "ssc.tab.c"
    break;

  case 96: /* anonymous_union: UNION union_body SEMI  */
#line 262 "ssc.y"
                                                  { debugBison(87); }
#line 2504 "ssc.tab.c"
    break;

  case 97: /* anonymous_union: UNION error SEMI  */
#line 263 "ssc.y"
                                                  { yyerror("invalid anonymous_union"); yyerrok; }
#line 2510 "ssc.tab.c"
    break;

  case 98: /* $@3: %empty  */
#line 267 "ssc.y"
    {enter_scope(&s);}
#line 2516 "ssc.tab.c"
    break;

  case 99: /* union_body: $@3 LBRACE fields RBRACE  */
#line 267 "ssc.y"
                                                  { exit_scope(&s); debugBison(88); }
#line 2522 "ssc.tab.c"
    break;

  case 100: /* fields: fields field  */
#line 271 "ssc.y"
                                                  { debugBison(89); }
#line 2528 "ssc.tab.c"
    break;

  case 101: /* fields: field  */
#line 272 "ssc.y"
                                                  { debugBison(90); }
#line 2534 "ssc.tab.c"
    break;

  case 102: /* field: var_declaration  */
#line 276 "ssc.y"
                                                  { debugBison(91); }
#line 2540 "ssc.tab.c"
    break;

  case 103: /* method: short_func_declaration  */
#line 280 "ssc.y"
                                                  { debugBison(92); }
#line 2546 "ssc.tab.c"
    break;

  case 104: /* short_func_declaration: short_par_func_declaration  */
#line 284 "ssc.y"
                                                  { debugBison(93); }
#line 2552 "ssc.tab.c"
    break;

  case 105: /* short_func_declaration: nopar_func_header SEMI  */
#line 285 "ssc.y"
                                                  { debugBison(94); }
#line 2558 "ssc.tab.c"
    break;

  case 106: /* short_par_func_declaration: short_par_func_header SEMI  */
#line 289 "ssc.y"
                                                  { debugBison(95); }
#line 2564 "ssc.tab.c"
    break;

  case 107: /* short_par_func_header: func_header_start LPAREN parameter_types RPAREN  */
#line 293 "ssc.y"
                                                    { debugBison(96); }
#line 2570 "ssc.tab.c"
    break;

  case 108: /* func_header_start: typename listspec ID  */
#line 297 "ssc.y"
                                                  { st_insert((yyvsp[0].str),&s,1); debugBison(97); }
#line 2576 "ssc.tab.c"
    break;

  case 109: /* parameter_types: parameter_types COMMA typename pass_list_dims  */
#line 301 "ssc.y"
                                                  { debugBison(98); }
#line 2582 "ssc.tab.c"
    break;

  case 110: /* parameter_types: typename pass_list_dims  */
#line 302 "ssc.y"
                                                  { debugBison(99); }
#line 2588 "ssc.tab.c"
    break;

  case 111: /* pass_list_dims: REFER  */
#line 306 "ssc.y"
                                                  { debugBison(100); }
#line 2594 "ssc.tab.c"
    break;

  case 112: /* pass_list_dims: listspec dims  */
#line 307 "ssc.y"
                                                  { debugBison(101); }
#line 2600 "ssc.tab.c"
    break;

  case 113: /* nopar_func_header: func_header_start LPAREN RPAREN  */
#line 311 "ssc.y"
                                                  { debugBison(102); }
#line 2606 "ssc.tab.c"
    break;

  case 114: /* union_declaration: UNION ID union_body SEMI  */
#line 315 "ssc.y"
                                                  { st_insert((yyvsp[-2].str),&s,1); debugBison(103); }
#line 2612 "ssc.tab.c"
    break;

  case 115: /* union_declaration: UNION ID error SEMI  */
#line 316 "ssc.y"
                                                  { yyerror("invalid union_declaration"); yyerrok; }
#line 2618 "ssc.tab.c"
    break;

  case 116: /* global_var_declaration: typename init_variabledefs SEMI  */
#line 320 "ssc.y"
                                                  { debugBison(104); }
#line 2624 "ssc.tab.c"
    break;

  case 117: /* global_var_declaration: typename error SEMI  */
#line 321 "ssc.y"
                                                  { yyerror("invalid global_var_declaration"); yyerrok;}
#line 2630 "ssc.tab.c"
    break;

  case 118: /* init_variabledefs: init_variabledefs COMMA init_variabledef  */
#line 325 "ssc.y"
                                                  { debugBison(105); }
#line 2636 "ssc.tab.c"
    break;

  case 119: /* init_variabledefs: init_variabledef  */
#line 326 "ssc.y"
                                                  { debugBison(106); }
#line 2642 "ssc.tab.c"
    break;

  case 120: /* init_variabledef: variabledef initializer  */
#line 330 "ssc.y"
                                                  { debugBison(107); }
#line 2648 "ssc.tab.c"
    break;

  case 121: /* func_declaration: short_func_declaration  */
#line 334 "ssc.y"
                                                  { debugBison(108); }
#line 2654 "ssc.tab.c"
    break;

  case 122: /* func_declaration: full_func_declaration  */
#line 335 "ssc.y"
                                                  { debugBison(109); }
#line 2660 "ssc.tab.c"
    break;

  case 123: /* $@4: %empty  */
#line 339 "ssc.y"
                            {enter_scope(&s); push_params(&s,&param_count);}
#line 2666 "ssc.tab.c"
    break;

  case 124: /* full_func_declaration: full_par_func_header $@4 LBRACE decl_statements RBRACE  */
#line 339 "ssc.y"
                                                                                                            { exit_scope(&s); debugBison(110); }
#line 2672 "ssc.tab.c"
    break;

  case 125: /* $@5: %empty  */
#line 340 "ssc.y"
                            {enter_scope(&s);}
#line 2678 "ssc.tab.c"
    break;

  case 126: /* full_func_declaration: nopar_class_func_header $@5 LBRACE decl_statements RBRACE  */
#line 340 "ssc.y"
                                                                                                            { exit_scope(&s); debugBison(111); }
#line 2684 "ssc.tab.c"
    break;

  case 127: /* $@6: %empty  */
#line 341 "ssc.y"
                            {enter_scope(&s);}
#line 2690 "ssc.tab.c"
    break;

  case 128: /* full_func_declaration: nopar_func_header $@6 LBRACE decl_statements RBRACE  */
#line 341 "ssc.y"
                                                                                                            { exit_scope(&s); debugBison(112); }
#line 2696 "ssc.tab.c"
    break;

  case 129: /* full_par_func_header: class_func_header_start LPAREN parameter_list RPAREN  */
#line 345 "ssc.y"
                                                                { debugBison(113); }
#line 2702 "ssc.tab.c"
    break;

  case 130: /* full_par_func_header: func_header_start LPAREN parameter_list RPAREN  */
#line 346 "ssc.y"
                                                                { debugBison(114); }
#line 2708 "ssc.tab.c"
    break;

  case 131: /* class_func_header_start: typename listspec func_class ID  */
#line 350 "ssc.y"
                                                  { st_insert((yyvsp[0].str),&s,1); debugBison(115); }
#line 2714 "ssc.tab.c"
    break;

  case 132: /* func_class: ID METH  */
#line 354 "ssc.y"
                                                  { debugBison(116); look_up_reffered(&s,(yyvsp[-1].str)); }
#line 2720 "ssc.tab.c"
    break;

  case 133: /* parameter_list: parameter_list COMMA typename pass_parameterdef  */
#line 358 "ssc.y"
                                                    {  debugBison(117); }
#line 2726 "ssc.tab.c"
    break;

  case 134: /* parameter_list: typename pass_parameterdef  */
#line 359 "ssc.y"
                                                    {  debugBison(118); }
#line 2732 "ssc.tab.c"
    break;

  case 135: /* pass_parameterdef: parameter_variabledef  */
#line 363 "ssc.y"
                                                  { debugBison(119); }
#line 2738 "ssc.tab.c"
    break;

  case 136: /* pass_parameterdef: REFER ID  */
#line 364 "ssc.y"
                                                  { add_param((yyvsp[0].str),&param_count); debugBison(120); }
#line 2744 "ssc.tab.c"
    break;

  case 137: /* nopar_class_func_header: class_func_header_start LPAREN RPAREN  */
#line 368 "ssc.y"
                                                  { debugBison(121); }
#line 2750 "ssc.tab.c"
    break;

  case 138: /* decl_statements: declarations statements  */
#line 372 "ssc.y"
                                                  { debugBison(122); }
#line 2756 "ssc.tab.c"
    break;

  case 139: /* decl_statements: declarations  */
#line 373 "ssc.y"
                                                  { debugBison(123); }
#line 2762 "ssc.tab.c"
    break;

  case 140: /* decl_statements: statements  */
#line 374 "ssc.y"
                                                  { debugBison(124); }
#line 2768 "ssc.tab.c"
    break;

  case 141: /* decl_statements: %empty  */
#line 375 "ssc.y"
                                                  { debugBison(125); }
#line 2774 "ssc.tab.c"
    break;

  case 142: /* declarations: declarations decltype typename variabledefs SEMI  */
#line 379 "ssc.y"
                                                            { debugBison(126); }
#line 2780 "ssc.tab.c"
    break;

  case 143: /* declarations: decltype typename variabledefs SEMI  */
#line 380 "ssc.y"
                                                            { debugBison(127); }
#line 2786 "ssc.tab.c"
    break;

  case 144: /* decltype: STATIC  */
#line 384 "ssc.y"
                                                  { debugBison(128); }
#line 2792 "ssc.tab.c"
    break;

  case 145: /* decltype: %empty  */
#line 385 "ssc.y"
                                                  { debugBison(129); }
#line 2798 "ssc.tab.c"
    break;

  case 146: /* statements: statements statement  */
#line 389 "ssc.y"
                                                  { debugBison(130); }
#line 2804 "ssc.tab.c"
    break;

  case 147: /* statements: statement  */
#line 390 "ssc.y"
                                                  { debugBison(131); }
#line 2810 "ssc.tab.c"
    break;

  case 148: /* statement: expression_statement  */
#line 394 "ssc.y"
                                                  { debugBison(132); }
#line 2816 "ssc.tab.c"
    break;

  case 149: /* statement: if_statement  */
#line 395 "ssc.y"
                                                  { debugBison(133); }
#line 2822 "ssc.tab.c"
    break;

  case 150: /* statement: while_statement  */
#line 396 "ssc.y"
                                                  { debugBison(134); }
#line 2828 "ssc.tab.c"
    break;

  case 151: /* statement: for_statement  */
#line 397 "ssc.y"
                                                  { debugBison(135); }
#line 2834 "ssc.tab.c"
    break;

  case 152: /* statement: switch_statement  */
#line 398 "ssc.y"
                                                  { debugBison(136); }
#line 2840 "ssc.tab.c"
    break;

  case 153: /* statement: return_statement  */
#line 399 "ssc.y"
                                                  { debugBison(137); }
#line 2846 "ssc.tab.c"
    break;

  case 154: /* statement: io_statement  */
#line 400 "ssc.y"
                                                  { debugBison(138); }
#line 2852 "ssc.tab.c"
    break;

  case 155: /* statement: comp_statement  */
#line 401 "ssc.y"
                                                  { debugBison(139); }
#line 2858 "ssc.tab.c"
    break;

  case 156: /* statement: CONTINUE SEMI  */
#line 402 "ssc.y"
                                                  { debugBison(140); }
#line 2864 "ssc.tab.c"
    break;

  case 157: /* statement: BREAK SEMI  */
#line 403 "ssc.y"
                                                  { debugBison(141); }
#line 2870 "ssc.tab.c"
    break;

  case 158: /* statement: SEMI  */
#line 404 "ssc.y"
                                                  { debugBison(142); }
#line 2876 "ssc.tab.c"
    break;

  case 159: /* statement: error SEMI  */
#line 405 "ssc.y"
                                                  { yyerror("invalid statement"); yyerrok; }
#line 2882 "ssc.tab.c"
    break;

  case 160: /* expression_statement: general_expression SEMI  */
#line 409 "ssc.y"
                                                  { debugBison(143); }
#line 2888 "ssc.tab.c"
    break;

  case 161: /* if_statement: IF LPAREN general_expression RPAREN statement if_tail  */
#line 413 "ssc.y"
                                                          { debugBison(144); }
#line 2894 "ssc.tab.c"
    break;

  case 162: /* if_tail: ELSE statement  */
#line 417 "ssc.y"
                                                  { debugBison(145); }
#line 2900 "ssc.tab.c"
    break;

  case 163: /* if_tail: %empty  */
#line 418 "ssc.y"
                                                  { debugBison(146); }
#line 2906 "ssc.tab.c"
    break;

  case 164: /* while_statement: WHILE LPAREN general_expression RPAREN statement  */
#line 422 "ssc.y"
                                                     { debugBison(147); }
#line 2912 "ssc.tab.c"
    break;

  case 165: /* for_statement: FOR LPAREN optexpr SEMI optexpr SEMI optexpr RPAREN statement  */
#line 426 "ssc.y"
                                                                  { debugBison(148); }
#line 2918 "ssc.tab.c"
    break;

  case 166: /* optexpr: general_expression  */
#line 430 "ssc.y"
                                                  { debugBison(149); }
#line 2924 "ssc.tab.c"
    break;

  case 167: /* optexpr: %empty  */
#line 431 "ssc.y"
                                                  { debugBison(150); }
#line 2930 "ssc.tab.c"
    break;

  case 168: /* switch_statement: SWITCH LPAREN general_expression RPAREN switch_tail  */
#line 435 "ssc.y"
                                                        { debugBison(151); }
#line 2936 "ssc.tab.c"
    break;

  case 169: /* switch_tail: LBRACE decl_cases RBRACE  */
#line 439 "ssc.y"
                                                  { debugBison(152); }
#line 2942 "ssc.tab.c"
    break;

  case 170: /* switch_tail: single_casestatement  */
#line 440 "ssc.y"
                                                  { debugBison(153); }
#line 2948 "ssc.tab.c"
    break;

  case 171: /* decl_cases: declarations casestatements  */
#line 444 "ssc.y"
                                                  { debugBison(154); }
#line 2954 "ssc.tab.c"
    break;

  case 172: /* decl_cases: declarations  */
#line 445 "ssc.y"
                                                  { debugBison(155); }
#line 2960 "ssc.tab.c"
    break;

  case 173: /* decl_cases: casestatements  */
#line 446 "ssc.y"
                                                  { debugBison(156); }
#line 2966 "ssc.tab.c"
    break;

  case 174: /* decl_cases: %empty  */
#line 447 "ssc.y"
                                                  { debugBison(157); }
#line 2972 "ssc.tab.c"
    break;

  case 175: /* casestatements: casestatements casestatement  */
#line 451 "ssc.y"
                                                  { debugBison(158); }
#line 2978 "ssc.tab.c"
    break;

  case 176: /* casestatements: casestatement  */
#line 452 "ssc.y"
                                                  { debugBison(159); }
#line 2984 "ssc.tab.c"
    break;

  case 177: /* casestatement: CASE constant COLON casestatement  */
#line 456 "ssc.y"
                                                  { debugBison(160); }
#line 2990 "ssc.tab.c"
    break;

  case 178: /* casestatement: CASE constant COLON statements  */
#line 457 "ssc.y"
                                                  { debugBison(161); }
#line 2996 "ssc.tab.c"
    break;

  case 179: /* casestatement: DEFAULT COLON statements  */
#line 458 "ssc.y"
                                                  { debugBison(162); }
#line 3002 "ssc.tab.c"
    break;

  case 180: /* single_casestatement: CASE constant COLON single_casestatement  */
#line 462 "ssc.y"
                                                  { debugBison(163); }
#line 3008 "ssc.tab.c"
    break;

  case 181: /* single_casestatement: CASE constant COLON statement  */
#line 463 "ssc.y"
                                                  { debugBison(164); }
#line 3014 "ssc.tab.c"
    break;

  case 182: /* return_statement: RETURN optexpr SEMI  */
#line 467 "ssc.y"
                                                  { debugBison(165); }
#line 3020 "ssc.tab.c"
    break;

  case 183: /* io_statement: CIN INP in_list SEMI  */
#line 471 "ssc.y"
                                                  { debugBison(166); }
#line 3026 "ssc.tab.c"
    break;

  case 184: /* io_statement: COUT OUT out_list SEMI  */
#line 472 "ssc.y"
                                                  { debugBison(167); }
#line 3032 "ssc.tab.c"
    break;

  case 185: /* in_list: in_list INP in_item  */
#line 476 "ssc.y"
                                                  { debugBison(168); }
#line 3038 "ssc.tab.c"
    break;

  case 186: /* in_list: in_item  */
#line 477 "ssc.y"
                                                  { debugBison(169); }
#line 3044 "ssc.tab.c"
    break;

  case 187: /* in_item: variable  */
#line 481 "ssc.y"
                                                  { debugBison(170); }
#line 3050 "ssc.tab.c"
    break;

  case 188: /* out_list: out_list OUT out_item  */
#line 485 "ssc.y"
                                                  { debugBison(171); }
#line 3056 "ssc.tab.c"
    break;

  case 189: /* out_list: out_item  */
#line 486 "ssc.y"
                                                  { debugBison(172); }
#line 3062 "ssc.tab.c"
    break;

  case 190: /* out_item: general_expression  */
#line 490 "ssc.y"
                                                  { debugBison(173); }
#line 3068 "ssc.tab.c"
    break;

  case 191: /* comp_statement: LBRACE decl_statements RBRACE  */
#line 494 "ssc.y"
                                                  { debugBison(174); }
#line 3074 "ssc.tab.c"
    break;

  case 192: /* comp_statement: LBRACE error RBRACE  */
#line 495 "ssc.y"
                                        { yyerror("invalid compund statement"); yyerrok; }
#line 3080 "ssc.tab.c"
    break;

  case 193: /* $@7: %empty  */
#line 499 "ssc.y"
                {enter_scope(&s);}
#line 3086 "ssc.tab.c"
    break;

  case 194: /* main_function: main_header $@7 LBRACE decl_statements RBRACE  */
#line 499 "ssc.y"
                                                                     { exit_scope(&s); debugBison(175); }
#line 3092 "ssc.tab.c"
    break;

  case 195: /* main_header: INT MAIN LPAREN RPAREN  */
#line 503 "ssc.y"
                                                  { debugBison(176); }
#line 3098 "ssc.tab.c"
    break;


#line 3102 "ssc.tab.c"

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
      {
        yypcontext_t yyctx
          = {yyssp, yytoken};
        char const *yymsgp = YY_("syntax error");
        int yysyntax_error_status;
        yysyntax_error_status = yysyntax_error (&yymsg_alloc, &yymsg, &yyctx);
        if (yysyntax_error_status == 0)
          yymsgp = yymsg;
        else if (yysyntax_error_status == -1)
          {
            if (yymsg != yymsgbuf)
              YYSTACK_FREE (yymsg);
            yymsg = YY_CAST (char *,
                             YYSTACK_ALLOC (YY_CAST (YYSIZE_T, yymsg_alloc)));
            if (yymsg)
              {
                yysyntax_error_status
                  = yysyntax_error (&yymsg_alloc, &yymsg, &yyctx);
                yymsgp = yymsg;
              }
            else
              {
                yymsg = yymsgbuf;
                yymsg_alloc = sizeof yymsgbuf;
                yysyntax_error_status = YYENOMEM;
              }
          }
        yyerror (yymsgp);
        if (yysyntax_error_status == YYENOMEM)
          YYNOMEM;
      }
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
  if (yymsg != yymsgbuf)
    YYSTACK_FREE (yymsg);
  return yyresult;
}

#line 506 "ssc.y"


void add_param(char *name,int *param_count){

  params[*param_count] = strdup(name);
  (*param_count)++;
}

void push_params(ststack *s,int *param_count) {
    for (int i = 0; i < *param_count; i++) {
        printf("edo einai to name %s\n",params[i]);
        st_insert(params[i], s, 0);   
    }
    clear_params(param_count);
}

void clear_params(int *param_count) {
    for (int i = 0; i < *param_count; i++) {
      free(params[i]);
    }
    *param_count = 0;
}

void yyerror(const char *s) {
  
  error_count++;
  
  if (error_count > 5){
    fprintf(stderr, "too many errors terminating\n");
    exit(1);
  }

  extern int line_fully_read;
  extern int yylineno;
  extern char curr_line[100];
  
  if(line_fully_read){
    fprintf(stderr, "line:%d: %s\n", yylineno, s);
    printf("line:%d line_context:%s\n",yylineno,curr_line);
    return;
  }
  
  get_whole_line();
  fprintf(stderr, "line:%d: %s\n", yylineno, s);
  printf("line:%d line_context:%s\n",yylineno,curr_line); 
}

int main(int argc, char** argv) {

  if(argc > 1){
    FILE *fp = fopen(argv[1],"r");
    yyin = fp;
  }
  if (yyin == NULL){
    yyin = stdin;
  }
  
  stack_init(&s);
  enter_scope(&s);
  s.global = s.head;

  yyparse();  

  while(s.head){
    exit_scope(&s);
  }
  
  printf("\n");
  return 0;
}
