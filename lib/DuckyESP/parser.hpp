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

#ifndef YY_YY_PARSER_HPP_INCLUDED
# define YY_YY_PARSER_HPP_INCLUDED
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
    alt = 258,                     /* alt  */
    altgr = 259,                   /* altgr  */
    backspace = 260,               /* backspace  */
    default_delay = 261,           /* default_delay  */
    delay_key = 262,               /* delay_key  */
    menu = 263,                    /* menu  */
    pause_key = 264,               /* pause_key  */
    capslock = 265,                /* capslock  */
    ctrl = 266,                    /* ctrl  */
    delete_key = 267,              /* delete_key  */
    down = 268,                    /* down  */
    end = 269,                     /* end  */
    enter = 270,                   /* enter  */
    esc = 271,                     /* esc  */
    function = 272,                /* function  */
    gui = 273,                     /* gui  */
    home = 274,                    /* home  */
    insert = 275,                  /* insert  */
    layout = 276,                  /* layout  */
    led_red = 277,                 /* led_red  */
    led_green = 278,               /* led_green  */
    left = 279,                    /* left  */
    letter = 280,                  /* letter  */
    numlock = 281,                 /* numlock  */
    pagedown = 282,                /* pagedown  */
    pageup = 283,                  /* pageup  */
    printscreen = 284,             /* printscreen  */
    repeat = 285,                  /* repeat  */
    right = 286,                   /* right  */
    scrolllock = 287,              /* scrolllock  */
    separator = 288,               /* separator  */
    shift = 289,                   /* shift  */
    space = 290,                   /* space  */
    string = 291,                  /* string  */
    multiline_string = 292,        /* multiline_string  */
    multiline_stringln = 293,      /* multiline_stringln  */
    stringln = 294,                /* stringln  */
    tab = 295,                     /* tab  */
    up = 296,                      /* up  */
    if_statement = 297,            /* if_statement  */
    release = 298,                 /* release  */
    hold = 299,                    /* hold  */
    num_var = 300,                 /* num_var  */
    str_var = 301,                 /* str_var  */
    num_define = 302,              /* num_define  */
    str_define = 303,              /* str_define  */
    math_operator = 304,           /* math_operator  */
    end_if = 305,                  /* end_if  */
    attackmode = 306,              /* attackmode  */
    ctrl_alt = 307,                /* ctrl_alt  */
    ctrl_shift = 308,              /* ctrl_shift  */
    alt_shift = 309,               /* alt_shift  */
    wait_for_button_press = 310,   /* wait_for_button_press  */
    enable_button = 311,           /* enable_button  */
    disable_button = 312,          /* disable_button  */
    restart_payload = 313,         /* restart_payload  */
    stop_payload = 314,            /* stop_payload  */
    reset = 315,                   /* reset  */
    jitter_enabled_key = 316,      /* jitter_enabled_key  */
    jitter_max_key = 317,          /* jitter_max_key  */
    random_lowercase_letter_keyword = 318, /* random_lowercase_letter_keyword  */
    random_uppercase_letter_keyword = 319, /* random_uppercase_letter_keyword  */
    random_letter_keyword = 320,   /* random_letter_keyword  */
    random_number_keyword = 321,   /* random_number_keyword  */
    random_special_keyword = 322,  /* random_special_keyword  */
    random_char_keyword = 323      /* random_char_keyword  */
  };
  typedef enum yytokentype yytoken_kind_t;
#endif

/* Value type.  */
#if ! defined YYSTYPE && ! defined YYSTYPE_IS_DECLARED
union YYSTYPE
{
#line 226 "parser.y"

    char *text;
    int integer;

#line 137 "parser.hpp"

};
typedef union YYSTYPE YYSTYPE;
# define YYSTYPE_IS_TRIVIAL 1
# define YYSTYPE_IS_DECLARED 1
#endif


extern YYSTYPE yylval;


int yyparse (void);


#endif /* !YY_YY_PARSER_HPP_INCLUDED  */
