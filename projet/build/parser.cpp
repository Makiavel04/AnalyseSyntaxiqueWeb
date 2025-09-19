// A Bison parser, made by GNU Bison 3.8.2.

// Skeleton implementation for Bison LALR(1) parsers in C++

// Copyright (C) 2002-2015, 2018-2021 Free Software Foundation, Inc.

// This program is free software: you can redistribute it and/or modify
// it under the terms of the GNU General Public License as published by
// the Free Software Foundation, either version 3 of the License, or
// (at your option) any later version.

// This program is distributed in the hope that it will be useful,
// but WITHOUT ANY WARRANTY; without even the implied warranty of
// MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
// GNU General Public License for more details.

// You should have received a copy of the GNU General Public License
// along with this program.  If not, see <https://www.gnu.org/licenses/>.

// As a special exception, you may create a larger work that contains
// part or all of the Bison parser skeleton and distribute that work
// under terms of your choice, so long as that work isn't itself a
// parser generator using the skeleton or a modified version thereof
// as a parser skeleton.  Alternatively, if you modify or redistribute
// the parser skeleton itself, you may (at your option) remove this
// special exception, which will cause the skeleton and the resulting
// Bison output files to be licensed under the GNU General Public
// License without this special exception.

// This special exception was added by the Free Software Foundation in
// version 2.2 of Bison.

// DO NOT RELY ON FEATURES THAT ARE NOT DOCUMENTED in the manual,
// especially those whose name start with YY_ or yy_.  They are
// private implementation details that can be changed or removed.





#include "parser.hpp"


// Unqualified %code blocks.
#line 46 "parser/parser.yy"

    #include <iostream>
    #include <string>
    
    #include "scanner.hh"
    #include "Driver.hh"

    #undef  yylex
    #define yylex scanner.yylex


#line 58 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"


#ifndef YY_
# if defined YYENABLE_NLS && YYENABLE_NLS
#  if ENABLE_NLS
#   include <libintl.h> // FIXME: INFRINGES ON USER NAME SPACE.
#   define YY_(msgid) dgettext ("bison-runtime", msgid)
#  endif
# endif
# ifndef YY_
#  define YY_(msgid) msgid
# endif
#endif


// Whether we are compiled with exception support.
#ifndef YY_EXCEPTIONS
# if defined __GNUC__ && !defined __EXCEPTIONS
#  define YY_EXCEPTIONS 0
# else
#  define YY_EXCEPTIONS 1
# endif
#endif

#define YYRHSLOC(Rhs, K) ((Rhs)[K].location)
/* YYLLOC_DEFAULT -- Set CURRENT to span from RHS[1] to RHS[N].
   If N is 0, then set CURRENT to the empty location which ends
   the previous symbol: RHS[0] (always defined).  */

# ifndef YYLLOC_DEFAULT
#  define YYLLOC_DEFAULT(Current, Rhs, N)                               \
    do                                                                  \
      if (N)                                                            \
        {                                                               \
          (Current).begin  = YYRHSLOC (Rhs, 1).begin;                   \
          (Current).end    = YYRHSLOC (Rhs, N).end;                     \
        }                                                               \
      else                                                              \
        {                                                               \
          (Current).begin = (Current).end = YYRHSLOC (Rhs, 0).end;      \
        }                                                               \
    while (false)
# endif


// Enable debugging if requested.
#if YYDEBUG

// A pseudo ostream that takes yydebug_ into account.
# define YYCDEBUG if (yydebug_) (*yycdebug_)

# define YY_SYMBOL_PRINT(Title, Symbol)         \
  do {                                          \
    if (yydebug_)                               \
    {                                           \
      *yycdebug_ << Title << ' ';               \
      yy_print_ (*yycdebug_, Symbol);           \
      *yycdebug_ << '\n';                       \
    }                                           \
  } while (false)

# define YY_REDUCE_PRINT(Rule)          \
  do {                                  \
    if (yydebug_)                       \
      yy_reduce_print_ (Rule);          \
  } while (false)

# define YY_STACK_PRINT()               \
  do {                                  \
    if (yydebug_)                       \
      yy_stack_print_ ();                \
  } while (false)

#else // !YYDEBUG

# define YYCDEBUG if (false) std::cerr
# define YY_SYMBOL_PRINT(Title, Symbol)  YY_USE (Symbol)
# define YY_REDUCE_PRINT(Rule)           static_cast<void> (0)
# define YY_STACK_PRINT()                static_cast<void> (0)

#endif // !YYDEBUG

#define yyerrok         (yyerrstatus_ = 0)
#define yyclearin       (yyla.clear ())

#define YYACCEPT        goto yyacceptlab
#define YYABORT         goto yyabortlab
#define YYERROR         goto yyerrorlab
#define YYRECOVERING()  (!!yyerrstatus_)

namespace yy {
#line 150 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"

  /// Build a parser object.
   Parser :: Parser  (Scanner &scanner_yyarg, Driver &driver_yyarg)
#if YYDEBUG
    : yydebug_ (false),
      yycdebug_ (&std::cerr),
#else
    :
#endif
      scanner (scanner_yyarg),
      driver (driver_yyarg)
  {}

   Parser ::~ Parser  ()
  {}

   Parser ::syntax_error::~syntax_error () YY_NOEXCEPT YY_NOTHROW
  {}

  /*---------.
  | symbol.  |
  `---------*/

  // basic_symbol.
  template <typename Base>
   Parser ::basic_symbol<Base>::basic_symbol (const basic_symbol& that)
    : Base (that)
    , value ()
    , location (that.location)
  {
    switch (this->kind ())
    {
      case symbol_kind::S_chaine: // chaine
      case symbol_kind::S_chaine_: // chaine_
        value.copy< ChainePtr > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_expression: // expression
        value.copy< ComposantPtr > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_comparaison: // comparaison
        value.copy< ExprBinairePtr > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_selecteur: // selecteur
        value.copy< SelectPtr > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_couleur: // couleur
        value.copy< couleurPtr > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_NUMBER: // NUMBER
      case symbol_kind::S_TITRE: // TITRE
        value.copy< int > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_style_multi: // style_multi
      case symbol_kind::S_style_ligne: // style_ligne
        value.copy< std::pair<StylePtr,std::vector<InstruPtr>> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_effet_style: // effet_style
        value.copy< std::pair<std::string,InstruPtr> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_attribut: // attribut
        value.copy< std::shared_ptr<CompaAttr> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_IDENT: // IDENT
      case symbol_kind::S_CIBLE_STYLEGEN: // CIBLE_STYLEGEN
      case symbol_kind::S_COULEUR_HEXA: // COULEUR_HEXA
      case symbol_kind::S_ATTRIBUT_STYLE: // ATTRIBUT_STYLE
      case symbol_kind::S_STYLE_COMPLET: // STYLE_COMPLET
      case symbol_kind::S_COMMS: // COMMS
      case symbol_kind::S_TEXTE: // TEXTE
        value.copy< std::string > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_liste_instructions: // liste_instructions
      case symbol_kind::S_instruction: // instruction
      case symbol_kind::S_affectation: // affectation
      case symbol_kind::S_composant: // composant
      case symbol_kind::S_condition: // condition
      case symbol_kind::S_boucle: // boucle
      case symbol_kind::S_stylegen: // stylegen
      case symbol_kind::S_element: // element
      case symbol_kind::S_titre: // titre
      case symbol_kind::S_paragraphe: // paragraphe
      case symbol_kind::S_image: // image
      case symbol_kind::S_comms: // comms
        value.copy< std::vector<InstruPtr> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_liste_effets_style_multi: // liste_effets_style_multi
      case symbol_kind::S_liste_effets_style_ligne: // liste_effets_style_ligne
        value.copy< std::vector<std::pair<std::string,InstruPtr>> > (YY_MOVE (that.value));
        break;

      default:
        break;
    }

  }




  template <typename Base>
   Parser ::symbol_kind_type
   Parser ::basic_symbol<Base>::type_get () const YY_NOEXCEPT
  {
    return this->kind ();
  }


  template <typename Base>
  bool
   Parser ::basic_symbol<Base>::empty () const YY_NOEXCEPT
  {
    return this->kind () == symbol_kind::S_YYEMPTY;
  }

  template <typename Base>
  void
   Parser ::basic_symbol<Base>::move (basic_symbol& s)
  {
    super_type::move (s);
    switch (this->kind ())
    {
      case symbol_kind::S_chaine: // chaine
      case symbol_kind::S_chaine_: // chaine_
        value.move< ChainePtr > (YY_MOVE (s.value));
        break;

      case symbol_kind::S_expression: // expression
        value.move< ComposantPtr > (YY_MOVE (s.value));
        break;

      case symbol_kind::S_comparaison: // comparaison
        value.move< ExprBinairePtr > (YY_MOVE (s.value));
        break;

      case symbol_kind::S_selecteur: // selecteur
        value.move< SelectPtr > (YY_MOVE (s.value));
        break;

      case symbol_kind::S_couleur: // couleur
        value.move< couleurPtr > (YY_MOVE (s.value));
        break;

      case symbol_kind::S_NUMBER: // NUMBER
      case symbol_kind::S_TITRE: // TITRE
        value.move< int > (YY_MOVE (s.value));
        break;

      case symbol_kind::S_style_multi: // style_multi
      case symbol_kind::S_style_ligne: // style_ligne
        value.move< std::pair<StylePtr,std::vector<InstruPtr>> > (YY_MOVE (s.value));
        break;

      case symbol_kind::S_effet_style: // effet_style
        value.move< std::pair<std::string,InstruPtr> > (YY_MOVE (s.value));
        break;

      case symbol_kind::S_attribut: // attribut
        value.move< std::shared_ptr<CompaAttr> > (YY_MOVE (s.value));
        break;

      case symbol_kind::S_IDENT: // IDENT
      case symbol_kind::S_CIBLE_STYLEGEN: // CIBLE_STYLEGEN
      case symbol_kind::S_COULEUR_HEXA: // COULEUR_HEXA
      case symbol_kind::S_ATTRIBUT_STYLE: // ATTRIBUT_STYLE
      case symbol_kind::S_STYLE_COMPLET: // STYLE_COMPLET
      case symbol_kind::S_COMMS: // COMMS
      case symbol_kind::S_TEXTE: // TEXTE
        value.move< std::string > (YY_MOVE (s.value));
        break;

      case symbol_kind::S_liste_instructions: // liste_instructions
      case symbol_kind::S_instruction: // instruction
      case symbol_kind::S_affectation: // affectation
      case symbol_kind::S_composant: // composant
      case symbol_kind::S_condition: // condition
      case symbol_kind::S_boucle: // boucle
      case symbol_kind::S_stylegen: // stylegen
      case symbol_kind::S_element: // element
      case symbol_kind::S_titre: // titre
      case symbol_kind::S_paragraphe: // paragraphe
      case symbol_kind::S_image: // image
      case symbol_kind::S_comms: // comms
        value.move< std::vector<InstruPtr> > (YY_MOVE (s.value));
        break;

      case symbol_kind::S_liste_effets_style_multi: // liste_effets_style_multi
      case symbol_kind::S_liste_effets_style_ligne: // liste_effets_style_ligne
        value.move< std::vector<std::pair<std::string,InstruPtr>> > (YY_MOVE (s.value));
        break;

      default:
        break;
    }

    location = YY_MOVE (s.location);
  }

  // by_kind.
   Parser ::by_kind::by_kind () YY_NOEXCEPT
    : kind_ (symbol_kind::S_YYEMPTY)
  {}

#if 201103L <= YY_CPLUSPLUS
   Parser ::by_kind::by_kind (by_kind&& that) YY_NOEXCEPT
    : kind_ (that.kind_)
  {
    that.clear ();
  }
#endif

   Parser ::by_kind::by_kind (const by_kind& that) YY_NOEXCEPT
    : kind_ (that.kind_)
  {}

   Parser ::by_kind::by_kind (token_kind_type t) YY_NOEXCEPT
    : kind_ (yytranslate_ (t))
  {}



  void
   Parser ::by_kind::clear () YY_NOEXCEPT
  {
    kind_ = symbol_kind::S_YYEMPTY;
  }

  void
   Parser ::by_kind::move (by_kind& that)
  {
    kind_ = that.kind_;
    that.clear ();
  }

   Parser ::symbol_kind_type
   Parser ::by_kind::kind () const YY_NOEXCEPT
  {
    return kind_;
  }


   Parser ::symbol_kind_type
   Parser ::by_kind::type_get () const YY_NOEXCEPT
  {
    return this->kind ();
  }



  // by_state.
   Parser ::by_state::by_state () YY_NOEXCEPT
    : state (empty_state)
  {}

   Parser ::by_state::by_state (const by_state& that) YY_NOEXCEPT
    : state (that.state)
  {}

  void
   Parser ::by_state::clear () YY_NOEXCEPT
  {
    state = empty_state;
  }

  void
   Parser ::by_state::move (by_state& that)
  {
    state = that.state;
    that.clear ();
  }

   Parser ::by_state::by_state (state_type s) YY_NOEXCEPT
    : state (s)
  {}

   Parser ::symbol_kind_type
   Parser ::by_state::kind () const YY_NOEXCEPT
  {
    if (state == empty_state)
      return symbol_kind::S_YYEMPTY;
    else
      return YY_CAST (symbol_kind_type, yystos_[+state]);
  }

   Parser ::stack_symbol_type::stack_symbol_type ()
  {}

   Parser ::stack_symbol_type::stack_symbol_type (YY_RVREF (stack_symbol_type) that)
    : super_type (YY_MOVE (that.state), YY_MOVE (that.location))
  {
    switch (that.kind ())
    {
      case symbol_kind::S_chaine: // chaine
      case symbol_kind::S_chaine_: // chaine_
        value.YY_MOVE_OR_COPY< ChainePtr > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_expression: // expression
        value.YY_MOVE_OR_COPY< ComposantPtr > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_comparaison: // comparaison
        value.YY_MOVE_OR_COPY< ExprBinairePtr > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_selecteur: // selecteur
        value.YY_MOVE_OR_COPY< SelectPtr > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_couleur: // couleur
        value.YY_MOVE_OR_COPY< couleurPtr > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_NUMBER: // NUMBER
      case symbol_kind::S_TITRE: // TITRE
        value.YY_MOVE_OR_COPY< int > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_style_multi: // style_multi
      case symbol_kind::S_style_ligne: // style_ligne
        value.YY_MOVE_OR_COPY< std::pair<StylePtr,std::vector<InstruPtr>> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_effet_style: // effet_style
        value.YY_MOVE_OR_COPY< std::pair<std::string,InstruPtr> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_attribut: // attribut
        value.YY_MOVE_OR_COPY< std::shared_ptr<CompaAttr> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_IDENT: // IDENT
      case symbol_kind::S_CIBLE_STYLEGEN: // CIBLE_STYLEGEN
      case symbol_kind::S_COULEUR_HEXA: // COULEUR_HEXA
      case symbol_kind::S_ATTRIBUT_STYLE: // ATTRIBUT_STYLE
      case symbol_kind::S_STYLE_COMPLET: // STYLE_COMPLET
      case symbol_kind::S_COMMS: // COMMS
      case symbol_kind::S_TEXTE: // TEXTE
        value.YY_MOVE_OR_COPY< std::string > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_liste_instructions: // liste_instructions
      case symbol_kind::S_instruction: // instruction
      case symbol_kind::S_affectation: // affectation
      case symbol_kind::S_composant: // composant
      case symbol_kind::S_condition: // condition
      case symbol_kind::S_boucle: // boucle
      case symbol_kind::S_stylegen: // stylegen
      case symbol_kind::S_element: // element
      case symbol_kind::S_titre: // titre
      case symbol_kind::S_paragraphe: // paragraphe
      case symbol_kind::S_image: // image
      case symbol_kind::S_comms: // comms
        value.YY_MOVE_OR_COPY< std::vector<InstruPtr> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_liste_effets_style_multi: // liste_effets_style_multi
      case symbol_kind::S_liste_effets_style_ligne: // liste_effets_style_ligne
        value.YY_MOVE_OR_COPY< std::vector<std::pair<std::string,InstruPtr>> > (YY_MOVE (that.value));
        break;

      default:
        break;
    }

#if 201103L <= YY_CPLUSPLUS
    // that is emptied.
    that.state = empty_state;
#endif
  }

   Parser ::stack_symbol_type::stack_symbol_type (state_type s, YY_MOVE_REF (symbol_type) that)
    : super_type (s, YY_MOVE (that.location))
  {
    switch (that.kind ())
    {
      case symbol_kind::S_chaine: // chaine
      case symbol_kind::S_chaine_: // chaine_
        value.move< ChainePtr > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_expression: // expression
        value.move< ComposantPtr > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_comparaison: // comparaison
        value.move< ExprBinairePtr > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_selecteur: // selecteur
        value.move< SelectPtr > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_couleur: // couleur
        value.move< couleurPtr > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_NUMBER: // NUMBER
      case symbol_kind::S_TITRE: // TITRE
        value.move< int > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_style_multi: // style_multi
      case symbol_kind::S_style_ligne: // style_ligne
        value.move< std::pair<StylePtr,std::vector<InstruPtr>> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_effet_style: // effet_style
        value.move< std::pair<std::string,InstruPtr> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_attribut: // attribut
        value.move< std::shared_ptr<CompaAttr> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_IDENT: // IDENT
      case symbol_kind::S_CIBLE_STYLEGEN: // CIBLE_STYLEGEN
      case symbol_kind::S_COULEUR_HEXA: // COULEUR_HEXA
      case symbol_kind::S_ATTRIBUT_STYLE: // ATTRIBUT_STYLE
      case symbol_kind::S_STYLE_COMPLET: // STYLE_COMPLET
      case symbol_kind::S_COMMS: // COMMS
      case symbol_kind::S_TEXTE: // TEXTE
        value.move< std::string > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_liste_instructions: // liste_instructions
      case symbol_kind::S_instruction: // instruction
      case symbol_kind::S_affectation: // affectation
      case symbol_kind::S_composant: // composant
      case symbol_kind::S_condition: // condition
      case symbol_kind::S_boucle: // boucle
      case symbol_kind::S_stylegen: // stylegen
      case symbol_kind::S_element: // element
      case symbol_kind::S_titre: // titre
      case symbol_kind::S_paragraphe: // paragraphe
      case symbol_kind::S_image: // image
      case symbol_kind::S_comms: // comms
        value.move< std::vector<InstruPtr> > (YY_MOVE (that.value));
        break;

      case symbol_kind::S_liste_effets_style_multi: // liste_effets_style_multi
      case symbol_kind::S_liste_effets_style_ligne: // liste_effets_style_ligne
        value.move< std::vector<std::pair<std::string,InstruPtr>> > (YY_MOVE (that.value));
        break;

      default:
        break;
    }

    // that is emptied.
    that.kind_ = symbol_kind::S_YYEMPTY;
  }

#if YY_CPLUSPLUS < 201103L
   Parser ::stack_symbol_type&
   Parser ::stack_symbol_type::operator= (const stack_symbol_type& that)
  {
    state = that.state;
    switch (that.kind ())
    {
      case symbol_kind::S_chaine: // chaine
      case symbol_kind::S_chaine_: // chaine_
        value.copy< ChainePtr > (that.value);
        break;

      case symbol_kind::S_expression: // expression
        value.copy< ComposantPtr > (that.value);
        break;

      case symbol_kind::S_comparaison: // comparaison
        value.copy< ExprBinairePtr > (that.value);
        break;

      case symbol_kind::S_selecteur: // selecteur
        value.copy< SelectPtr > (that.value);
        break;

      case symbol_kind::S_couleur: // couleur
        value.copy< couleurPtr > (that.value);
        break;

      case symbol_kind::S_NUMBER: // NUMBER
      case symbol_kind::S_TITRE: // TITRE
        value.copy< int > (that.value);
        break;

      case symbol_kind::S_style_multi: // style_multi
      case symbol_kind::S_style_ligne: // style_ligne
        value.copy< std::pair<StylePtr,std::vector<InstruPtr>> > (that.value);
        break;

      case symbol_kind::S_effet_style: // effet_style
        value.copy< std::pair<std::string,InstruPtr> > (that.value);
        break;

      case symbol_kind::S_attribut: // attribut
        value.copy< std::shared_ptr<CompaAttr> > (that.value);
        break;

      case symbol_kind::S_IDENT: // IDENT
      case symbol_kind::S_CIBLE_STYLEGEN: // CIBLE_STYLEGEN
      case symbol_kind::S_COULEUR_HEXA: // COULEUR_HEXA
      case symbol_kind::S_ATTRIBUT_STYLE: // ATTRIBUT_STYLE
      case symbol_kind::S_STYLE_COMPLET: // STYLE_COMPLET
      case symbol_kind::S_COMMS: // COMMS
      case symbol_kind::S_TEXTE: // TEXTE
        value.copy< std::string > (that.value);
        break;

      case symbol_kind::S_liste_instructions: // liste_instructions
      case symbol_kind::S_instruction: // instruction
      case symbol_kind::S_affectation: // affectation
      case symbol_kind::S_composant: // composant
      case symbol_kind::S_condition: // condition
      case symbol_kind::S_boucle: // boucle
      case symbol_kind::S_stylegen: // stylegen
      case symbol_kind::S_element: // element
      case symbol_kind::S_titre: // titre
      case symbol_kind::S_paragraphe: // paragraphe
      case symbol_kind::S_image: // image
      case symbol_kind::S_comms: // comms
        value.copy< std::vector<InstruPtr> > (that.value);
        break;

      case symbol_kind::S_liste_effets_style_multi: // liste_effets_style_multi
      case symbol_kind::S_liste_effets_style_ligne: // liste_effets_style_ligne
        value.copy< std::vector<std::pair<std::string,InstruPtr>> > (that.value);
        break;

      default:
        break;
    }

    location = that.location;
    return *this;
  }

   Parser ::stack_symbol_type&
   Parser ::stack_symbol_type::operator= (stack_symbol_type& that)
  {
    state = that.state;
    switch (that.kind ())
    {
      case symbol_kind::S_chaine: // chaine
      case symbol_kind::S_chaine_: // chaine_
        value.move< ChainePtr > (that.value);
        break;

      case symbol_kind::S_expression: // expression
        value.move< ComposantPtr > (that.value);
        break;

      case symbol_kind::S_comparaison: // comparaison
        value.move< ExprBinairePtr > (that.value);
        break;

      case symbol_kind::S_selecteur: // selecteur
        value.move< SelectPtr > (that.value);
        break;

      case symbol_kind::S_couleur: // couleur
        value.move< couleurPtr > (that.value);
        break;

      case symbol_kind::S_NUMBER: // NUMBER
      case symbol_kind::S_TITRE: // TITRE
        value.move< int > (that.value);
        break;

      case symbol_kind::S_style_multi: // style_multi
      case symbol_kind::S_style_ligne: // style_ligne
        value.move< std::pair<StylePtr,std::vector<InstruPtr>> > (that.value);
        break;

      case symbol_kind::S_effet_style: // effet_style
        value.move< std::pair<std::string,InstruPtr> > (that.value);
        break;

      case symbol_kind::S_attribut: // attribut
        value.move< std::shared_ptr<CompaAttr> > (that.value);
        break;

      case symbol_kind::S_IDENT: // IDENT
      case symbol_kind::S_CIBLE_STYLEGEN: // CIBLE_STYLEGEN
      case symbol_kind::S_COULEUR_HEXA: // COULEUR_HEXA
      case symbol_kind::S_ATTRIBUT_STYLE: // ATTRIBUT_STYLE
      case symbol_kind::S_STYLE_COMPLET: // STYLE_COMPLET
      case symbol_kind::S_COMMS: // COMMS
      case symbol_kind::S_TEXTE: // TEXTE
        value.move< std::string > (that.value);
        break;

      case symbol_kind::S_liste_instructions: // liste_instructions
      case symbol_kind::S_instruction: // instruction
      case symbol_kind::S_affectation: // affectation
      case symbol_kind::S_composant: // composant
      case symbol_kind::S_condition: // condition
      case symbol_kind::S_boucle: // boucle
      case symbol_kind::S_stylegen: // stylegen
      case symbol_kind::S_element: // element
      case symbol_kind::S_titre: // titre
      case symbol_kind::S_paragraphe: // paragraphe
      case symbol_kind::S_image: // image
      case symbol_kind::S_comms: // comms
        value.move< std::vector<InstruPtr> > (that.value);
        break;

      case symbol_kind::S_liste_effets_style_multi: // liste_effets_style_multi
      case symbol_kind::S_liste_effets_style_ligne: // liste_effets_style_ligne
        value.move< std::vector<std::pair<std::string,InstruPtr>> > (that.value);
        break;

      default:
        break;
    }

    location = that.location;
    // that is emptied.
    that.state = empty_state;
    return *this;
  }
#endif

  template <typename Base>
  void
   Parser ::yy_destroy_ (const char* yymsg, basic_symbol<Base>& yysym) const
  {
    if (yymsg)
      YY_SYMBOL_PRINT (yymsg, yysym);
  }

#if YYDEBUG
  template <typename Base>
  void
   Parser ::yy_print_ (std::ostream& yyo, const basic_symbol<Base>& yysym) const
  {
    std::ostream& yyoutput = yyo;
    YY_USE (yyoutput);
    if (yysym.empty ())
      yyo << "empty symbol";
    else
      {
        symbol_kind_type yykind = yysym.kind ();
        yyo << (yykind < YYNTOKENS ? "token" : "nterm")
            << ' ' << yysym.name () << " ("
            << yysym.location << ": ";
        YY_USE (yykind);
        yyo << ')';
      }
  }
#endif

  void
   Parser ::yypush_ (const char* m, YY_MOVE_REF (stack_symbol_type) sym)
  {
    if (m)
      YY_SYMBOL_PRINT (m, sym);
    yystack_.push (YY_MOVE (sym));
  }

  void
   Parser ::yypush_ (const char* m, state_type s, YY_MOVE_REF (symbol_type) sym)
  {
#if 201103L <= YY_CPLUSPLUS
    yypush_ (m, stack_symbol_type (s, std::move (sym)));
#else
    stack_symbol_type ss (s, sym);
    yypush_ (m, ss);
#endif
  }

  void
   Parser ::yypop_ (int n) YY_NOEXCEPT
  {
    yystack_.pop (n);
  }

#if YYDEBUG
  std::ostream&
   Parser ::debug_stream () const
  {
    return *yycdebug_;
  }

  void
   Parser ::set_debug_stream (std::ostream& o)
  {
    yycdebug_ = &o;
  }


   Parser ::debug_level_type
   Parser ::debug_level () const
  {
    return yydebug_;
  }

  void
   Parser ::set_debug_level (debug_level_type l)
  {
    yydebug_ = l;
  }
#endif // YYDEBUG

   Parser ::state_type
   Parser ::yy_lr_goto_state_ (state_type yystate, int yysym)
  {
    int yyr = yypgoto_[yysym - YYNTOKENS] + yystate;
    if (0 <= yyr && yyr <= yylast_ && yycheck_[yyr] == yystate)
      return yytable_[yyr];
    else
      return yydefgoto_[yysym - YYNTOKENS];
  }

  bool
   Parser ::yy_pact_value_is_default_ (int yyvalue) YY_NOEXCEPT
  {
    return yyvalue == yypact_ninf_;
  }

  bool
   Parser ::yy_table_value_is_error_ (int yyvalue) YY_NOEXCEPT
  {
    return yyvalue == yytable_ninf_;
  }

  int
   Parser ::operator() ()
  {
    return parse ();
  }

  int
   Parser ::parse ()
  {
    int yyn;
    /// Length of the RHS of the rule being reduced.
    int yylen = 0;

    // Error handling.
    int yynerrs_ = 0;
    int yyerrstatus_ = 0;

    /// The lookahead symbol.
    symbol_type yyla;

    /// The locations where the error started and ended.
    stack_symbol_type yyerror_range[3];

    /// The return value of parse ().
    int yyresult;

#if YY_EXCEPTIONS
    try
#endif // YY_EXCEPTIONS
      {
    YYCDEBUG << "Starting parse\n";


    /* Initialize the stack.  The initial state will be set in
       yynewstate, since the latter expects the semantical and the
       location values to have been already stored, initialize these
       stacks with a primary value.  */
    yystack_.clear ();
    yypush_ (YY_NULLPTR, 0, YY_MOVE (yyla));

  /*-----------------------------------------------.
  | yynewstate -- push a new symbol on the stack.  |
  `-----------------------------------------------*/
  yynewstate:
    YYCDEBUG << "Entering state " << int (yystack_[0].state) << '\n';
    YY_STACK_PRINT ();

    // Accept?
    if (yystack_[0].state == yyfinal_)
      YYACCEPT;

    goto yybackup;


  /*-----------.
  | yybackup.  |
  `-----------*/
  yybackup:
    // Try to take a decision without lookahead.
    yyn = yypact_[+yystack_[0].state];
    if (yy_pact_value_is_default_ (yyn))
      goto yydefault;

    // Read a lookahead token.
    if (yyla.empty ())
      {
        YYCDEBUG << "Reading a token\n";
#if YY_EXCEPTIONS
        try
#endif // YY_EXCEPTIONS
          {
            yyla.kind_ = yytranslate_ (yylex (&yyla.value, &yyla.location));
          }
#if YY_EXCEPTIONS
        catch (const syntax_error& yyexc)
          {
            YYCDEBUG << "Caught exception: " << yyexc.what() << '\n';
            error (yyexc);
            goto yyerrlab1;
          }
#endif // YY_EXCEPTIONS
      }
    YY_SYMBOL_PRINT ("Next token is", yyla);

    if (yyla.kind () == symbol_kind::S_YYerror)
    {
      // The scanner already issued an error message, process directly
      // to error recovery.  But do not keep the error token as
      // lookahead, it is too special and may lead us to an endless
      // loop in error recovery. */
      yyla.kind_ = symbol_kind::S_YYUNDEF;
      goto yyerrlab1;
    }

    /* If the proper action on seeing token YYLA.TYPE is to reduce or
       to detect an error, take that action.  */
    yyn += yyla.kind ();
    if (yyn < 0 || yylast_ < yyn || yycheck_[yyn] != yyla.kind ())
      {
        goto yydefault;
      }

    // Reduce or error.
    yyn = yytable_[yyn];
    if (yyn <= 0)
      {
        if (yy_table_value_is_error_ (yyn))
          goto yyerrlab;
        yyn = -yyn;
        goto yyreduce;
      }

    // Count tokens shifted since error; after three, turn off error status.
    if (yyerrstatus_)
      --yyerrstatus_;

    // Shift the lookahead token.
    yypush_ ("Shifting", state_type (yyn), YY_MOVE (yyla));
    goto yynewstate;


  /*-----------------------------------------------------------.
  | yydefault -- do the default action for the current state.  |
  `-----------------------------------------------------------*/
  yydefault:
    yyn = yydefact_[+yystack_[0].state];
    if (yyn == 0)
      goto yyerrlab;
    goto yyreduce;


  /*-----------------------------.
  | yyreduce -- do a reduction.  |
  `-----------------------------*/
  yyreduce:
    yylen = yyr2_[yyn];
    {
      stack_symbol_type yylhs;
      yylhs.state = yy_lr_goto_state_ (yystack_[yylen].state, yyr1_[yyn]);
      /* Variants are always initialized to an empty instance of the
         correct type. The default '$$ = $1' action is NOT applied
         when using variants.  */
      switch (yyr1_[yyn])
    {
      case symbol_kind::S_chaine: // chaine
      case symbol_kind::S_chaine_: // chaine_
        yylhs.value.emplace< ChainePtr > ();
        break;

      case symbol_kind::S_expression: // expression
        yylhs.value.emplace< ComposantPtr > ();
        break;

      case symbol_kind::S_comparaison: // comparaison
        yylhs.value.emplace< ExprBinairePtr > ();
        break;

      case symbol_kind::S_selecteur: // selecteur
        yylhs.value.emplace< SelectPtr > ();
        break;

      case symbol_kind::S_couleur: // couleur
        yylhs.value.emplace< couleurPtr > ();
        break;

      case symbol_kind::S_NUMBER: // NUMBER
      case symbol_kind::S_TITRE: // TITRE
        yylhs.value.emplace< int > ();
        break;

      case symbol_kind::S_style_multi: // style_multi
      case symbol_kind::S_style_ligne: // style_ligne
        yylhs.value.emplace< std::pair<StylePtr,std::vector<InstruPtr>> > ();
        break;

      case symbol_kind::S_effet_style: // effet_style
        yylhs.value.emplace< std::pair<std::string,InstruPtr> > ();
        break;

      case symbol_kind::S_attribut: // attribut
        yylhs.value.emplace< std::shared_ptr<CompaAttr> > ();
        break;

      case symbol_kind::S_IDENT: // IDENT
      case symbol_kind::S_CIBLE_STYLEGEN: // CIBLE_STYLEGEN
      case symbol_kind::S_COULEUR_HEXA: // COULEUR_HEXA
      case symbol_kind::S_ATTRIBUT_STYLE: // ATTRIBUT_STYLE
      case symbol_kind::S_STYLE_COMPLET: // STYLE_COMPLET
      case symbol_kind::S_COMMS: // COMMS
      case symbol_kind::S_TEXTE: // TEXTE
        yylhs.value.emplace< std::string > ();
        break;

      case symbol_kind::S_liste_instructions: // liste_instructions
      case symbol_kind::S_instruction: // instruction
      case symbol_kind::S_affectation: // affectation
      case symbol_kind::S_composant: // composant
      case symbol_kind::S_condition: // condition
      case symbol_kind::S_boucle: // boucle
      case symbol_kind::S_stylegen: // stylegen
      case symbol_kind::S_element: // element
      case symbol_kind::S_titre: // titre
      case symbol_kind::S_paragraphe: // paragraphe
      case symbol_kind::S_image: // image
      case symbol_kind::S_comms: // comms
        yylhs.value.emplace< std::vector<InstruPtr> > ();
        break;

      case symbol_kind::S_liste_effets_style_multi: // liste_effets_style_multi
      case symbol_kind::S_liste_effets_style_ligne: // liste_effets_style_ligne
        yylhs.value.emplace< std::vector<std::pair<std::string,InstruPtr>> > ();
        break;

      default:
        break;
    }


      // Default location.
      {
        stack_type::slice range (yystack_, yylen);
        YYLLOC_DEFAULT (yylhs.location, range, yylen);
        yyerror_range[1].location = yylhs.location;
      }

      // Perform the reduction.
      YY_REDUCE_PRINT (yyn);
#if YY_EXCEPTIONS
      try
#endif // YY_EXCEPTIONS
        {
          switch (yyn)
            {
  case 2: // programme: liste_instructions END
#line 131 "parser/parser.yy"
                          {
        driver.ajoutInstru(yystack_[1].value.as < std::vector<InstruPtr> > ());
        driver.produirePage("rendu.html");
        YYACCEPT;    
    }
#line 1127 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 3: // liste_instructions: instruction NL liste_instructions
#line 139 "parser/parser.yy"
                                      {
        yylhs.value.as < std::vector<InstruPtr> > () = yystack_[2].value.as < std::vector<InstruPtr> > ();
        yylhs.value.as < std::vector<InstruPtr> > ().insert(yylhs.value.as < std::vector<InstruPtr> > ().end(),yystack_[0].value.as < std::vector<InstruPtr> > ().begin(),yystack_[0].value.as < std::vector<InstruPtr> > ().end());
    }
#line 1136 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 4: // liste_instructions: NL liste_instructions
#line 143 "parser/parser.yy"
                           {yylhs.value.as < std::vector<InstruPtr> > () = yystack_[0].value.as < std::vector<InstruPtr> > ();}
#line 1142 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 5: // liste_instructions: instruction NL
#line 144 "parser/parser.yy"
                    {
        yylhs.value.as < std::vector<InstruPtr> > () = yystack_[1].value.as < std::vector<InstruPtr> > ();
    }
#line 1150 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 6: // liste_instructions: instruction
#line 147 "parser/parser.yy"
                 {
        yylhs.value.as < std::vector<InstruPtr> > () = yystack_[0].value.as < std::vector<InstruPtr> > ();
    }
#line 1158 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 7: // liste_instructions: NL
#line 150 "parser/parser.yy"
        {yylhs.value.as < std::vector<InstruPtr> > () = std::vector<InstruPtr>();}
#line 1164 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 8: // instruction: metadonnees
#line 154 "parser/parser.yy"
                  {yylhs.value.as < std::vector<InstruPtr> > () = std::vector<InstruPtr>();}
#line 1170 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 9: // instruction: stylegen
#line 155 "parser/parser.yy"
               {yylhs.value.as < std::vector<InstruPtr> > () = yystack_[0].value.as < std::vector<InstruPtr> > ();}
#line 1176 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 10: // instruction: affectation
#line 156 "parser/parser.yy"
                  {yylhs.value.as < std::vector<InstruPtr> > () = yystack_[0].value.as < std::vector<InstruPtr> > ();}
#line 1182 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 11: // instruction: element
#line 157 "parser/parser.yy"
              {yylhs.value.as < std::vector<InstruPtr> > () = yystack_[0].value.as < std::vector<InstruPtr> > ();}
#line 1188 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 12: // instruction: comms
#line 158 "parser/parser.yy"
            { yylhs.value.as < std::vector<InstruPtr> > () = yystack_[0].value.as < std::vector<InstruPtr> > ();}
#line 1194 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 13: // instruction: condition
#line 159 "parser/parser.yy"
                {yylhs.value.as < std::vector<InstruPtr> > () = yystack_[0].value.as < std::vector<InstruPtr> > ();}
#line 1200 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 14: // instruction: boucle
#line 160 "parser/parser.yy"
            {yylhs.value.as < std::vector<InstruPtr> > () = yystack_[0].value.as < std::vector<InstruPtr> > ();}
#line 1206 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 15: // metadonnees: TITREPAGE TEXTE
#line 163 "parser/parser.yy"
                      {driver.page()->setTitrePage(yystack_[0].value.as < std::string > ());}
#line 1212 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 16: // metadonnees: DEFPAGE '(' ENCODAGE ')' '{' TEXTE '}'
#line 164 "parser/parser.yy"
                                             {driver.page()->setEncodage(yystack_[1].value.as < std::string > ());}
#line 1218 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 17: // metadonnees: DEFPAGE '(' ICONE ')' '{' TEXTE '}'
#line 165 "parser/parser.yy"
                                          {driver.page()->setIcone(yystack_[1].value.as < std::string > ());}
#line 1224 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 18: // metadonnees: DEFPAGE '(' CSS ')' '{' TEXTE '}'
#line 166 "parser/parser.yy"
                                        {driver.page()->setCSS(yystack_[1].value.as < std::string > ());}
#line 1230 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 19: // metadonnees: DEFPAGE '(' LANGUE ')' '{' TEXTE '}'
#line 167 "parser/parser.yy"
                                           {driver.page()->setLangue(yystack_[1].value.as < std::string > ());}
#line 1236 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 20: // affectation: IDENT '=' composant
#line 170 "parser/parser.yy"
                        {
        ComposantPtr c = std::dynamic_pointer_cast<Composant>(yystack_[0].value.as < std::vector<InstruPtr> > ().back());
        yystack_[0].value.as < std::vector<InstruPtr> > ().pop_back();
        yystack_[0].value.as < std::vector<InstruPtr> > ().push_back(std::make_shared<Affectation>(std::make_shared<Variable>(yystack_[2].value.as < std::string > ()),c));
        yylhs.value.as < std::vector<InstruPtr> > () = yystack_[0].value.as < std::vector<InstruPtr> > ();
    }
#line 1247 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 21: // affectation: IDENT '.' ATTRIBUT_STYLE '=' composant
#line 176 "parser/parser.yy"
                                            {
        ComposantPtr c = std::dynamic_pointer_cast<Composant>(yystack_[0].value.as < std::vector<InstruPtr> > ().back());
        yystack_[0].value.as < std::vector<InstruPtr> > ().pop_back();
        yystack_[0].value.as < std::vector<InstruPtr> > ().push_back(std::make_shared<AffectationAttr>(std::make_shared<Variable>(yystack_[4].value.as < std::string > ()),c,yystack_[2].value.as < std::string > ()));
        yylhs.value.as < std::vector<InstruPtr> > () = yystack_[0].value.as < std::vector<InstruPtr> > ();
    }
#line 1258 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 22: // affectation: IDENT '.' STYLE_COMPLET '=' composant
#line 182 "parser/parser.yy"
                                           {
        ComposantPtr c = std::dynamic_pointer_cast<Composant>(yystack_[0].value.as < std::vector<InstruPtr> > ().back());
        yystack_[0].value.as < std::vector<InstruPtr> > ().pop_back();
        yystack_[0].value.as < std::vector<InstruPtr> > ().push_back(std::make_shared<AffectationAttr>(std::make_shared<Variable>(yystack_[4].value.as < std::string > ()),c,yystack_[2].value.as < std::string > ()));
        yylhs.value.as < std::vector<InstruPtr> > () = yystack_[0].value.as < std::vector<InstruPtr> > ();
    }
#line 1269 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 23: // affectation: selecteur '.' ATTRIBUT_STYLE '=' composant
#line 188 "parser/parser.yy"
                                                {
        ComposantPtr c = std::dynamic_pointer_cast<Composant>(yystack_[0].value.as < std::vector<InstruPtr> > ().back());
        yystack_[0].value.as < std::vector<InstruPtr> > ().pop_back();
        yystack_[0].value.as < std::vector<InstruPtr> > ().push_back(std::make_shared<AffectationAttr>(yystack_[4].value.as < SelectPtr > (),c,yystack_[2].value.as < std::string > ()));
        yylhs.value.as < std::vector<InstruPtr> > () = yystack_[0].value.as < std::vector<InstruPtr> > ();
    }
#line 1280 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 24: // affectation: selecteur '.' STYLE_COMPLET '=' composant
#line 194 "parser/parser.yy"
                                               {
        ComposantPtr c = std::dynamic_pointer_cast<Composant>(yystack_[0].value.as < std::vector<InstruPtr> > ().back());
        yystack_[0].value.as < std::vector<InstruPtr> > ().pop_back();
        yystack_[0].value.as < std::vector<InstruPtr> > ().push_back(std::make_shared<AffectationAttr>(yystack_[4].value.as < SelectPtr > (),c,yystack_[2].value.as < std::string > ()));
        yylhs.value.as < std::vector<InstruPtr> > () = yystack_[0].value.as < std::vector<InstruPtr> > ();
    }
#line 1291 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 25: // composant: element
#line 202 "parser/parser.yy"
           {yylhs.value.as < std::vector<InstruPtr> > () = yystack_[0].value.as < std::vector<InstruPtr> > ();}
#line 1297 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 26: // composant: style_ligne
#line 203 "parser/parser.yy"
                {
        yylhs.value.as < std::vector<InstruPtr> > () = yystack_[0].value.as < std::pair<StylePtr,std::vector<InstruPtr>> > ().second;
        yylhs.value.as < std::vector<InstruPtr> > ().push_back(yystack_[0].value.as < std::pair<StylePtr,std::vector<InstruPtr>> > ().first);    
    }
#line 1306 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 27: // composant: expression
#line 207 "parser/parser.yy"
               {//fourni aussi les variables
        yylhs.value.as < std::vector<InstruPtr> > () = std::vector<InstruPtr>();
        yylhs.value.as < std::vector<InstruPtr> > ().push_back(yystack_[0].value.as < ComposantPtr > ());
    }
#line 1315 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 28: // composant: couleur
#line 211 "parser/parser.yy"
            {
        yylhs.value.as < std::vector<InstruPtr> > () = std::vector<InstruPtr>();
        yylhs.value.as < std::vector<InstruPtr> > ().push_back(yystack_[0].value.as < couleurPtr > ());
    }
#line 1324 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 29: // composant: selecteur
#line 215 "parser/parser.yy"
              {
        yylhs.value.as < std::vector<InstruPtr> > () = std::vector<InstruPtr>();
        yylhs.value.as < std::vector<InstruPtr> > ().push_back(yystack_[0].value.as < SelectPtr > ());
    }
#line 1333 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 30: // couleur: COULEUR_HEXA
#line 221 "parser/parser.yy"
                 {yylhs.value.as < couleurPtr > () = std::make_shared<couleurHexa>(yystack_[0].value.as < std::string > ());}
#line 1339 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 31: // couleur: COULEUR_RGB '(' expression ',' expression ',' expression ')'
#line 222 "parser/parser.yy"
                                                                  {yylhs.value.as < couleurPtr > () = std::make_shared<couleurRGB>(yystack_[5].value.as < ComposantPtr > (),yystack_[3].value.as < ComposantPtr > (),yystack_[1].value.as < ComposantPtr > ());}
#line 1345 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 32: // selecteur: TITRE '[' expression ']'
#line 225 "parser/parser.yy"
                              {
        yylhs.value.as < SelectPtr > () = std::make_shared<Selecteur>("titre",yystack_[1].value.as < ComposantPtr > ());
    }
#line 1353 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 33: // selecteur: PARAG '[' expression ']'
#line 228 "parser/parser.yy"
                              {
        yylhs.value.as < SelectPtr > () = std::make_shared<Selecteur>("paragraphe",yystack_[1].value.as < ComposantPtr > ());
    }
#line 1361 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 34: // selecteur: IMG '[' expression ']'
#line 231 "parser/parser.yy"
                            {
        yylhs.value.as < SelectPtr > () = std::make_shared<Selecteur>("image",yystack_[1].value.as < ComposantPtr > ());
    }
#line 1369 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 35: // condition: SI '(' comparaison ')' ':' liste_instructions FINSI
#line 236 "parser/parser.yy"
                                                        {
        yylhs.value.as < std::vector<InstruPtr> > () = std::vector<InstruPtr>();
        yylhs.value.as < std::vector<InstruPtr> > ().push_back(std::make_shared<Condition>(yystack_[4].value.as < ExprBinairePtr > (),yystack_[1].value.as < std::vector<InstruPtr> > (),std::vector<InstruPtr>()));
    }
#line 1378 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 36: // condition: SI '(' comparaison ')' ':' liste_instructions SINON ':' liste_instructions FINSI
#line 240 "parser/parser.yy"
                                                                                     {
        yylhs.value.as < std::vector<InstruPtr> > () = std::vector<InstruPtr>();
        yylhs.value.as < std::vector<InstruPtr> > ().push_back(std::make_shared<Condition>(yystack_[7].value.as < ExprBinairePtr > (),yystack_[4].value.as < std::vector<InstruPtr> > (),yystack_[1].value.as < std::vector<InstruPtr> > ()));
}
#line 1387 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 37: // boucle: POUR IDENT '[' NUMBER ',' NUMBER ']' '+' NUMBER ':' liste_instructions FINPOUR
#line 246 "parser/parser.yy"
                                                                                  {
        yylhs.value.as < std::vector<InstruPtr> > () = std::vector<InstruPtr>();
        yylhs.value.as < std::vector<InstruPtr> > ().push_back(std::make_shared<Boucle>(yystack_[8].value.as < int > (),yystack_[6].value.as < int > (),yystack_[3].value.as < int > (),yystack_[10].value.as < std::string > (),yystack_[1].value.as < std::vector<InstruPtr> > ()));
}
#line 1396 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 38: // stylegen: DEFSTYLE '(' CIBLE_STYLEGEN ')' style_multi
#line 253 "parser/parser.yy"
                                               {
        yylhs.value.as < std::vector<InstruPtr> > () = std::vector<InstruPtr>();
        for(auto const & d : yystack_[0].value.as < std::pair<StylePtr,std::vector<InstruPtr>> > ().second){
            yylhs.value.as < std::vector<InstruPtr> > ().push_back(d);
        }
        yylhs.value.as < std::vector<InstruPtr> > ().push_back(std::make_shared<StyleGen>(yystack_[2].value.as < std::string > (),yystack_[0].value.as < std::pair<StylePtr,std::vector<InstruPtr>> > ().first));
    }
#line 1408 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 39: // element: titre
#line 262 "parser/parser.yy"
          {yylhs.value.as < std::vector<InstruPtr> > () = yystack_[0].value.as < std::vector<InstruPtr> > ();}
#line 1414 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 40: // element: paragraphe
#line 263 "parser/parser.yy"
                {yylhs.value.as < std::vector<InstruPtr> > () = yystack_[0].value.as < std::vector<InstruPtr> > ();}
#line 1420 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 41: // element: image
#line 264 "parser/parser.yy"
           {yylhs.value.as < std::vector<InstruPtr> > () = yystack_[0].value.as < std::vector<InstruPtr> > ();}
#line 1426 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 42: // titre: TITRE chaine
#line 267 "parser/parser.yy"
                 {
        yylhs.value.as < std::vector<InstruPtr> > () = std::vector<InstruPtr>();
        yylhs.value.as < std::vector<InstruPtr> > ().push_back(std::make_shared<Titre>(yystack_[0].value.as < ChainePtr > (),yystack_[1].value.as < int > ()));
    }
#line 1435 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 43: // titre: TITRE style_ligne chaine
#line 271 "parser/parser.yy"
                              {
        yylhs.value.as < std::vector<InstruPtr> > () = std::vector<InstruPtr>();
        for(auto d : yystack_[1].value.as < std::pair<StylePtr,std::vector<InstruPtr>> > ().second){
            yylhs.value.as < std::vector<InstruPtr> > ().push_back(d);
        }
        yylhs.value.as < std::vector<InstruPtr> > ().push_back(std::make_shared<Titre>(yystack_[0].value.as < ChainePtr > (),yystack_[1].value.as < std::pair<StylePtr,std::vector<InstruPtr>> > ().first,yystack_[2].value.as < int > ()));
    }
#line 1447 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 44: // titre: TITRE IDENT chaine
#line 278 "parser/parser.yy"
                       {
        yylhs.value.as < std::vector<InstruPtr> > () = std::vector<InstruPtr>();
        InstruPtr t = std::make_shared<Titre>(yystack_[0].value.as < ChainePtr > (),yystack_[2].value.as < int > ());
        yylhs.value.as < std::vector<InstruPtr> > ().push_back(std::make_shared<DeclaAvecVarEl>(t,std::make_shared<Variable>(yystack_[1].value.as < std::string > ())));
        yylhs.value.as < std::vector<InstruPtr> > ().push_back(t);
    }
#line 1458 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 45: // paragraphe: PARAG chaine
#line 286 "parser/parser.yy"
                 {
        yylhs.value.as < std::vector<InstruPtr> > () = std::vector<InstruPtr>();
        yylhs.value.as < std::vector<InstruPtr> > ().push_back(std::make_shared<Paragraphe>(yystack_[0].value.as < ChainePtr > ()));
    }
#line 1467 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 46: // paragraphe: PARAG style_ligne chaine
#line 290 "parser/parser.yy"
                              {
        yylhs.value.as < std::vector<InstruPtr> > () = std::vector<InstruPtr>();
        for(auto d : yystack_[1].value.as < std::pair<StylePtr,std::vector<InstruPtr>> > ().second){
            yylhs.value.as < std::vector<InstruPtr> > ().push_back(d);
        }
        yylhs.value.as < std::vector<InstruPtr> > ().push_back(std::make_shared<Paragraphe>(yystack_[0].value.as < ChainePtr > (),yystack_[1].value.as < std::pair<StylePtr,std::vector<InstruPtr>> > ().first));
    }
#line 1479 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 47: // paragraphe: PARAG IDENT chaine
#line 297 "parser/parser.yy"
                       {
        yylhs.value.as < std::vector<InstruPtr> > () = std::vector<InstruPtr>();
        InstruPtr p = std::make_shared<Paragraphe>(yystack_[0].value.as < ChainePtr > ());
        yylhs.value.as < std::vector<InstruPtr> > ().push_back(std::make_shared<DeclaAvecVarEl>(p,std::make_shared<Variable>(yystack_[1].value.as < std::string > ())));
        yylhs.value.as < std::vector<InstruPtr> > ().push_back(p);
    }
#line 1490 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 48: // image: IMG chaine
#line 305 "parser/parser.yy"
               {
        yylhs.value.as < std::vector<InstruPtr> > () = std::vector<InstruPtr>();
        yylhs.value.as < std::vector<InstruPtr> > ().push_back(std::make_shared<Image>(yystack_[0].value.as < ChainePtr > ()));
    }
#line 1499 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 49: // image: IMG style_ligne chaine
#line 309 "parser/parser.yy"
                            {
        yylhs.value.as < std::vector<InstruPtr> > () = std::vector<InstruPtr>();
        for(auto d : yystack_[1].value.as < std::pair<StylePtr,std::vector<InstruPtr>> > ().second){
            yylhs.value.as < std::vector<InstruPtr> > ().push_back(d);
        }
        yylhs.value.as < std::vector<InstruPtr> > ().push_back(std::make_shared<Image>(yystack_[0].value.as < ChainePtr > (),yystack_[1].value.as < std::pair<StylePtr,std::vector<InstruPtr>> > ().first));
    }
#line 1511 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 50: // image: IMG IDENT chaine
#line 316 "parser/parser.yy"
                     {
        yylhs.value.as < std::vector<InstruPtr> > () = std::vector<InstruPtr>();
        InstruPtr i = std::make_shared<Image>(yystack_[0].value.as < ChainePtr > ());
        yylhs.value.as < std::vector<InstruPtr> > ().push_back(std::make_shared<DeclaAvecVarEl>(i,std::make_shared<Variable>(yystack_[1].value.as < std::string > ())));
        yylhs.value.as < std::vector<InstruPtr> > ().push_back(i);
    }
#line 1522 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 51: // chaine: TEXTE chaine_
#line 324 "parser/parser.yy"
                  {
        yylhs.value.as < ChainePtr > () = std::make_shared<Chaine>();
        yylhs.value.as < ChainePtr > ()->ajoutTexte(std::make_shared<TexteStr>(yystack_[1].value.as < std::string > ()));
        yylhs.value.as < ChainePtr > ()->concat(yystack_[0].value.as < ChainePtr > ());
    }
#line 1532 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 52: // chaine: TEXTE
#line 329 "parser/parser.yy"
           {
        yylhs.value.as < ChainePtr > () = std::make_shared<Chaine>();
        yylhs.value.as < ChainePtr > ()->ajoutTexte(std::make_shared<TexteStr>(yystack_[0].value.as < std::string > ()));
    }
#line 1541 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 53: // chaine_: TEXTE chaine_
#line 335 "parser/parser.yy"
                  {
        yylhs.value.as < ChainePtr > () = yystack_[0].value.as < ChainePtr > ();
        yylhs.value.as < ChainePtr > ()->ajoutTexte(std::make_shared<TexteStr>(yystack_[1].value.as < std::string > ()));

    }
#line 1551 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 54: // chaine_: expression chaine_
#line 340 "parser/parser.yy"
                        {
        yylhs.value.as < ChainePtr > () = yystack_[0].value.as < ChainePtr > ();
        yylhs.value.as < ChainePtr > ()->ajoutTexte(std::make_shared<TexteVar>(yystack_[1].value.as < ComposantPtr > ()));
    }
#line 1560 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 55: // chaine_: TEXTE
#line 344 "parser/parser.yy"
           {
        yylhs.value.as < ChainePtr > () = std::make_shared<Chaine>();
        yylhs.value.as < ChainePtr > ()->ajoutTexte(std::make_shared<TexteStr>(yystack_[0].value.as < std::string > ()));
    }
#line 1569 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 56: // chaine_: expression
#line 348 "parser/parser.yy"
                {
        yylhs.value.as < ChainePtr > () = std::make_shared<Chaine>();
        yylhs.value.as < ChainePtr > ()->ajoutTexte(std::make_shared<TexteVar>(yystack_[0].value.as < ComposantPtr > ())); 
    }
#line 1578 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 57: // style_multi: '[' NL liste_effets_style_multi ']'
#line 355 "parser/parser.yy"
                                       {
        auto sty = std::make_shared<Style>();
        std::vector<InstruPtr> decla;
        for(auto p : yystack_[1].value.as < std::vector<std::pair<std::string,InstruPtr>> > ()){
            auto var = std::dynamic_pointer_cast<Variable>(p.second);
            if(var) decla.push_back(std::make_shared<DeclaAvecVarSt>(sty, var, p.first));
            else sty->setAttr(p);
        }
        yylhs.value.as < std::pair<StylePtr,std::vector<InstruPtr>> > () = std::make_pair(sty, decla);
    }
#line 1593 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 58: // liste_effets_style_multi: effet_style NL liste_effets_style_multi
#line 367 "parser/parser.yy"
                                           {
        yylhs.value.as < std::vector<std::pair<std::string,InstruPtr>> > () = yystack_[0].value.as < std::vector<std::pair<std::string,InstruPtr>> > ();
        yylhs.value.as < std::vector<std::pair<std::string,InstruPtr>> > ().insert(yylhs.value.as < std::vector<std::pair<std::string,InstruPtr>> > ().begin(),yystack_[2].value.as < std::pair<std::string,InstruPtr> > ());
    }
#line 1602 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 59: // liste_effets_style_multi: effet_style NL
#line 371 "parser/parser.yy"
                   {
        yylhs.value.as < std::vector<std::pair<std::string,InstruPtr>> > () = std::vector<std::pair<std::string,InstruPtr>>();
        yylhs.value.as < std::vector<std::pair<std::string,InstruPtr>> > ().insert(yylhs.value.as < std::vector<std::pair<std::string,InstruPtr>> > ().begin(),yystack_[1].value.as < std::pair<std::string,InstruPtr> > ());
    }
#line 1611 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 60: // style_ligne: '[' liste_effets_style_ligne ']'
#line 379 "parser/parser.yy"
                                    {
        auto sty = std::make_shared<Style>();
        std::vector<InstruPtr> decla;
        for(auto p : yystack_[1].value.as < std::vector<std::pair<std::string,InstruPtr>> > ()){
            auto var = std::dynamic_pointer_cast<Variable>(p.second);
            if(var) decla.push_back(std::make_shared<DeclaAvecVarSt>(sty, var, p.first));
            else sty->setAttr(p);
        }
        yylhs.value.as < std::pair<StylePtr,std::vector<InstruPtr>> > () = std::make_pair(sty, decla);
    }
#line 1626 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 61: // liste_effets_style_ligne: effet_style ',' liste_effets_style_ligne
#line 391 "parser/parser.yy"
                                            {
        yylhs.value.as < std::vector<std::pair<std::string,InstruPtr>> > () = yystack_[0].value.as < std::vector<std::pair<std::string,InstruPtr>> > ();
        yylhs.value.as < std::vector<std::pair<std::string,InstruPtr>> > ().insert(yylhs.value.as < std::vector<std::pair<std::string,InstruPtr>> > ().begin(),yystack_[2].value.as < std::pair<std::string,InstruPtr> > ());
    }
#line 1635 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 62: // liste_effets_style_ligne: effet_style
#line 395 "parser/parser.yy"
                 {
        yylhs.value.as < std::vector<std::pair<std::string,InstruPtr>> > () = std::vector<std::pair<std::string,InstruPtr>>();
        yylhs.value.as < std::vector<std::pair<std::string,InstruPtr>> > ().insert(yylhs.value.as < std::vector<std::pair<std::string,InstruPtr>> > ().begin(),yystack_[0].value.as < std::pair<std::string,InstruPtr> > ());
    }
#line 1644 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 63: // effet_style: ATTRIBUT_STYLE ':' couleur
#line 401 "parser/parser.yy"
                              {
        yylhs.value.as < std::pair<std::string,InstruPtr> > () = std::make_pair(yystack_[2].value.as < std::string > (),yystack_[0].value.as < couleurPtr > ());
    }
#line 1652 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 64: // effet_style: ATTRIBUT_STYLE ':' NUMBER
#line 404 "parser/parser.yy"
                              {
        yylhs.value.as < std::pair<std::string,InstruPtr> > () = std::make_pair(yystack_[2].value.as < std::string > (),std::make_shared<Constante>(yystack_[0].value.as < int > ()));
    }
#line 1660 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 65: // effet_style: ATTRIBUT_STYLE ':' IDENT
#line 407 "parser/parser.yy"
                             {
        yylhs.value.as < std::pair<std::string,InstruPtr> > () = std::make_pair(yystack_[2].value.as < std::string > (),std::make_shared<Variable>(yystack_[0].value.as < std::string > ()));
    }
#line 1668 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 66: // expression: NUMBER
#line 413 "parser/parser.yy"
           {
        yylhs.value.as < ComposantPtr > () = std::make_shared<Constante>(yystack_[0].value.as < int > ());
    }
#line 1676 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 67: // expression: IDENT
#line 416 "parser/parser.yy"
            {
        yylhs.value.as < ComposantPtr > () = std::make_shared<Variable>(yystack_[0].value.as < std::string > ());
    }
#line 1684 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 68: // expression: '(' expression ')'
#line 419 "parser/parser.yy"
                         {
        yylhs.value.as < ComposantPtr > () = yystack_[1].value.as < ComposantPtr > ();
    }
#line 1692 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 69: // expression: expression '+' expression
#line 422 "parser/parser.yy"
                                {
        yylhs.value.as < ComposantPtr > () = std::make_shared<ExpressionBinaire>(yystack_[2].value.as < ComposantPtr > (),yystack_[0].value.as < ComposantPtr > (),OperateurBinaire::plus);
    }
#line 1700 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 70: // expression: expression '-' expression
#line 425 "parser/parser.yy"
                                {
        yylhs.value.as < ComposantPtr > () = std::make_shared<ExpressionBinaire>(yystack_[2].value.as < ComposantPtr > (),yystack_[0].value.as < ComposantPtr > (),OperateurBinaire::moins);
    }
#line 1708 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 71: // expression: expression '*' expression
#line 428 "parser/parser.yy"
                                {
        yylhs.value.as < ComposantPtr > () = std::make_shared<ExpressionBinaire>(yystack_[2].value.as < ComposantPtr > (),yystack_[0].value.as < ComposantPtr > (),OperateurBinaire::multiplie);
    }
#line 1716 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 72: // expression: expression '/' expression
#line 431 "parser/parser.yy"
                                {
        yylhs.value.as < ComposantPtr > () = std::make_shared<ExpressionBinaire>(yystack_[2].value.as < ComposantPtr > (),yystack_[0].value.as < ComposantPtr > (),OperateurBinaire::divise);
    }
#line 1724 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 73: // expression: '-' expression
#line 434 "parser/parser.yy"
                               {
        yylhs.value.as < ComposantPtr > () = std::make_shared<ExpressionUnaire>(yystack_[0].value.as < ComposantPtr > (),OperateurUnaire::neg);
    }
#line 1732 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 74: // comparaison: composant EGAL composant
#line 439 "parser/parser.yy"
                             {
        yylhs.value.as < ExprBinairePtr > ()=std::make_shared<ExpressionBinaire>(std::dynamic_pointer_cast<Composant>(yystack_[2].value.as < std::vector<InstruPtr> > ().back()),std::dynamic_pointer_cast<Composant>(yystack_[0].value.as < std::vector<InstruPtr> > ().back()),OperateurBinaire::egal);
    }
#line 1740 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 75: // comparaison: attribut EGAL composant
#line 442 "parser/parser.yy"
                             {
        yylhs.value.as < ExprBinairePtr > ()=std::make_shared<ExpressionBinaire>(std::dynamic_pointer_cast<Composant>(yystack_[2].value.as < std::shared_ptr<CompaAttr> > ()),std::dynamic_pointer_cast<Composant>(yystack_[0].value.as < std::vector<InstruPtr> > ().back()),OperateurBinaire::egal);
    }
#line 1748 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 76: // comparaison: expression DIFFERENT expression
#line 445 "parser/parser.yy"
                                      {
        yylhs.value.as < ExprBinairePtr > ()=std::make_shared<ExpressionBinaire>(yystack_[2].value.as < ComposantPtr > (),yystack_[0].value.as < ComposantPtr > (),OperateurBinaire::different);        
    }
#line 1756 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 77: // comparaison: expression '<' expression
#line 448 "parser/parser.yy"
                                {
        yylhs.value.as < ExprBinairePtr > ()=std::make_shared<ExpressionBinaire>(yystack_[2].value.as < ComposantPtr > (),yystack_[0].value.as < ComposantPtr > (),OperateurBinaire::pluspetit);
    }
#line 1764 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 78: // comparaison: expression '>' expression
#line 451 "parser/parser.yy"
                                {
        yylhs.value.as < ExprBinairePtr > ()=std::make_shared<ExpressionBinaire>(yystack_[2].value.as < ComposantPtr > (),yystack_[0].value.as < ComposantPtr > (),OperateurBinaire::plusgrand);
    }
#line 1772 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 79: // comparaison: comparaison ET comparaison
#line 454 "parser/parser.yy"
                                 {
        yylhs.value.as < ExprBinairePtr > ()=std::make_shared<ExpressionBinaire>(yystack_[2].value.as < ExprBinairePtr > (),yystack_[0].value.as < ExprBinairePtr > (),OperateurBinaire::et);
    }
#line 1780 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 80: // comparaison: comparaison OU comparaison
#line 457 "parser/parser.yy"
                                 {
        yylhs.value.as < ExprBinairePtr > ()=std::make_shared<ExpressionBinaire>(yystack_[2].value.as < ExprBinairePtr > (),yystack_[0].value.as < ExprBinairePtr > (),OperateurBinaire::ou);
    }
#line 1788 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 81: // attribut: IDENT '.' STYLE_COMPLET
#line 462 "parser/parser.yy"
                           {yylhs.value.as < std::shared_ptr<CompaAttr> > () = std::make_shared<CompaAttr>(std::make_shared<Variable>(yystack_[2].value.as < std::string > ()),yystack_[0].value.as < std::string > ());}
#line 1794 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 82: // attribut: IDENT '.' ATTRIBUT_STYLE
#line 463 "parser/parser.yy"
                             {yylhs.value.as < std::shared_ptr<CompaAttr> > () = std::make_shared<CompaAttr>(std::make_shared<Variable>(yystack_[2].value.as < std::string > ()),yystack_[0].value.as < std::string > ());}
#line 1800 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 83: // attribut: selecteur '.' STYLE_COMPLET
#line 464 "parser/parser.yy"
                                {yylhs.value.as < std::shared_ptr<CompaAttr> > () = std::make_shared<CompaAttr>(yystack_[2].value.as < SelectPtr > (),yystack_[0].value.as < std::string > ());}
#line 1806 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 84: // attribut: selecteur '.' ATTRIBUT_STYLE
#line 465 "parser/parser.yy"
                                 {yylhs.value.as < std::shared_ptr<CompaAttr> > () = std::make_shared<CompaAttr>(yystack_[2].value.as < SelectPtr > (),yystack_[0].value.as < std::string > ());}
#line 1812 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;

  case 85: // comms: COMMS
#line 468 "parser/parser.yy"
          {
        yylhs.value.as < std::vector<InstruPtr> > () = std::vector<InstruPtr>();
        yylhs.value.as < std::vector<InstruPtr> > ().push_back(std::make_shared<Commentaire>(yystack_[0].value.as < std::string > ()));
    }
#line 1821 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"
    break;


#line 1825 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"

            default:
              break;
            }
        }
#if YY_EXCEPTIONS
      catch (const syntax_error& yyexc)
        {
          YYCDEBUG << "Caught exception: " << yyexc.what() << '\n';
          error (yyexc);
          YYERROR;
        }
#endif // YY_EXCEPTIONS
      YY_SYMBOL_PRINT ("-> $$ =", yylhs);
      yypop_ (yylen);
      yylen = 0;

      // Shift the result of the reduction.
      yypush_ (YY_NULLPTR, YY_MOVE (yylhs));
    }
    goto yynewstate;


  /*--------------------------------------.
  | yyerrlab -- here on detecting error.  |
  `--------------------------------------*/
  yyerrlab:
    // If not already recovering from an error, report this error.
    if (!yyerrstatus_)
      {
        ++yynerrs_;
        std::string msg = YY_("syntax error");
        error (yyla.location, YY_MOVE (msg));
      }


    yyerror_range[1].location = yyla.location;
    if (yyerrstatus_ == 3)
      {
        /* If just tried and failed to reuse lookahead token after an
           error, discard it.  */

        // Return failure if at end of input.
        if (yyla.kind () == symbol_kind::S_YYEOF)
          YYABORT;
        else if (!yyla.empty ())
          {
            yy_destroy_ ("Error: discarding", yyla);
            yyla.clear ();
          }
      }

    // Else will try to reuse lookahead token after shifting the error token.
    goto yyerrlab1;


  /*---------------------------------------------------.
  | yyerrorlab -- error raised explicitly by YYERROR.  |
  `---------------------------------------------------*/
  yyerrorlab:
    /* Pacify compilers when the user code never invokes YYERROR and
       the label yyerrorlab therefore never appears in user code.  */
    if (false)
      YYERROR;

    /* Do not reclaim the symbols of the rule whose action triggered
       this YYERROR.  */
    yypop_ (yylen);
    yylen = 0;
    YY_STACK_PRINT ();
    goto yyerrlab1;


  /*-------------------------------------------------------------.
  | yyerrlab1 -- common code for both syntax error and YYERROR.  |
  `-------------------------------------------------------------*/
  yyerrlab1:
    yyerrstatus_ = 3;   // Each real token shifted decrements this.
    // Pop stack until we find a state that shifts the error token.
    for (;;)
      {
        yyn = yypact_[+yystack_[0].state];
        if (!yy_pact_value_is_default_ (yyn))
          {
            yyn += symbol_kind::S_YYerror;
            if (0 <= yyn && yyn <= yylast_
                && yycheck_[yyn] == symbol_kind::S_YYerror)
              {
                yyn = yytable_[yyn];
                if (0 < yyn)
                  break;
              }
          }

        // Pop the current state because it cannot handle the error token.
        if (yystack_.size () == 1)
          YYABORT;

        yyerror_range[1].location = yystack_[0].location;
        yy_destroy_ ("Error: popping", yystack_[0]);
        yypop_ ();
        YY_STACK_PRINT ();
      }
    {
      stack_symbol_type error_token;

      yyerror_range[2].location = yyla.location;
      YYLLOC_DEFAULT (error_token.location, yyerror_range, 2);

      // Shift the error token.
      error_token.state = state_type (yyn);
      yypush_ ("Shifting", YY_MOVE (error_token));
    }
    goto yynewstate;


  /*-------------------------------------.
  | yyacceptlab -- YYACCEPT comes here.  |
  `-------------------------------------*/
  yyacceptlab:
    yyresult = 0;
    goto yyreturn;


  /*-----------------------------------.
  | yyabortlab -- YYABORT comes here.  |
  `-----------------------------------*/
  yyabortlab:
    yyresult = 1;
    goto yyreturn;


  /*-----------------------------------------------------.
  | yyreturn -- parsing is finished, return the result.  |
  `-----------------------------------------------------*/
  yyreturn:
    if (!yyla.empty ())
      yy_destroy_ ("Cleanup: discarding lookahead", yyla);

    /* Do not reclaim the symbols of the rule whose action triggered
       this YYABORT or YYACCEPT.  */
    yypop_ (yylen);
    YY_STACK_PRINT ();
    while (1 < yystack_.size ())
      {
        yy_destroy_ ("Cleanup: popping", yystack_[0]);
        yypop_ ();
      }

    return yyresult;
  }
#if YY_EXCEPTIONS
    catch (...)
      {
        YYCDEBUG << "Exception caught: cleaning lookahead and stack\n";
        // Do not try to display the values of the reclaimed symbols,
        // as their printers might throw an exception.
        if (!yyla.empty ())
          yy_destroy_ (YY_NULLPTR, yyla);

        while (1 < yystack_.size ())
          {
            yy_destroy_ (YY_NULLPTR, yystack_[0]);
            yypop_ ();
          }
        throw;
      }
#endif // YY_EXCEPTIONS
  }

  void
   Parser ::error (const syntax_error& yyexc)
  {
    error (yyexc.location, yyexc.what ());
  }

#if YYDEBUG || 0
  const char *
   Parser ::symbol_name (symbol_kind_type yysymbol)
  {
    return yytname_[yysymbol];
  }
#endif // #if YYDEBUG || 0









  const short  Parser ::yypact_ninf_ = -163;

  const signed char  Parser ::yytable_ninf_ = -74;

  const short
   Parser ::yypact_[] =
  {
     188,   188,   -13,   -12,   -31,   -15,  -163,    20,    48,    85,
     -11,    44,    35,    49,    86,  -163,  -163,    21,  -163,  -163,
    -163,  -163,  -163,  -163,  -163,  -163,  -163,    61,   117,  -163,
     143,    73,    72,    52,   114,  -163,    72,    72,   114,  -163,
      72,    72,   114,  -163,    72,    97,    60,  -163,  -163,   188,
     131,  -163,  -163,   109,  -163,    99,   109,    88,  -163,  -163,
    -163,  -163,  -163,   162,   106,   113,   102,   112,   123,   126,
     137,  -163,    52,  -163,   213,   132,   140,   155,    24,  -163,
    -163,    29,  -163,  -163,    33,  -163,   145,   177,   173,    12,
     -21,   191,   221,  -163,   154,   185,  -163,   109,   195,   109,
     109,   109,   109,    61,    61,   189,   190,   192,   193,   183,
    -163,   109,  -163,    57,  -163,    88,  -163,  -163,  -163,   144,
      61,   152,   109,   109,   109,    97,    97,   184,    61,   194,
      61,    61,   124,  -163,    46,    46,  -163,  -163,  -163,  -163,
     207,   208,   209,   212,   239,  -163,    98,  -163,  -163,  -163,
    -163,  -163,  -163,  -163,  -163,  -163,   162,   162,   162,   210,
    -163,   188,  -163,   240,  -163,  -163,   109,   203,   205,   206,
     211,    88,   153,   202,   136,  -163,  -163,  -163,  -163,   204,
     246,   214,  -163,   245,   109,  -163,    88,   188,   249,   200,
    -163,   224,   215,  -163,  -163,   188,   219,  -163
  };

  const signed char
   Parser ::yydefact_[] =
  {
       0,     7,     0,     0,     0,     0,    85,     0,     0,     0,
       0,     0,     0,     0,     6,     8,    10,     0,    13,    14,
       9,    11,    39,    40,    41,    12,     4,     0,     0,    15,
       0,     0,     0,    52,     0,    45,     0,     0,     0,    48,
       0,     0,     0,    42,     0,     0,     0,     1,     2,     5,
       0,    66,    67,     0,    30,     0,     0,     0,    20,    28,
      29,    25,    26,    27,     0,     0,     0,     0,     0,     0,
       0,    47,    55,    51,    56,     0,     0,    62,     0,    46,
      50,     0,    49,    44,     0,    43,    67,     0,    29,    27,
       0,     0,     0,     3,     0,     0,    73,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      53,     0,    54,     0,    60,     0,    33,    34,    32,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,    68,    70,    69,    71,    72,    21,    22,
       0,     0,     0,     0,     0,    38,    70,    64,    65,    63,
      61,    82,    81,    74,    84,    83,    76,    77,    78,    80,
      79,     0,    75,     0,    23,    24,     0,     0,     0,     0,
       0,     0,     0,     0,     0,    16,    17,    18,    19,     0,
       0,     0,    35,     0,     0,    57,    59,     0,     0,     0,
      58,     0,     0,    31,    36,     0,     0,    37
  };

  const short
   Parser ::yypgoto_[] =
  {
    -163,  -163,     3,  -163,  -163,  -163,   -19,   146,     0,  -163,
    -163,  -163,     2,  -163,  -163,  -163,   141,   -59,  -163,    71,
     120,   148,  -162,   -28,    67,  -163,  -163
  };

  const unsigned char
   Parser ::yydefgoto_[] =
  {
       0,    12,    13,    14,    15,    16,    87,    59,    60,    18,
      19,    20,    61,    22,    23,    24,    35,    73,   145,   179,
      62,    76,    77,    63,    90,    91,    25
  };

  const short
   Parser ::yytable_[] =
  {
      17,    17,    21,    21,    26,    74,    78,    30,    58,   180,
      81,   125,   126,   110,    84,   112,    29,    89,   127,    99,
     100,   101,   102,    31,   180,    96,    32,    45,    98,    27,
      28,    99,   100,   101,   102,    47,    99,   100,   101,   102,
      99,   100,   101,   102,    74,    88,    74,   122,    33,    17,
      46,    21,    93,    48,    37,   101,   102,    51,    52,    53,
     123,   124,   147,   148,    50,    34,    51,    52,    53,   132,
     116,   134,   135,   136,   137,   117,    33,    54,    55,   118,
      72,    54,    55,   146,   138,   139,     7,     8,     9,    49,
      56,    41,    70,    38,   156,   157,   158,    89,    89,    56,
      33,   153,    51,    86,    53,    92,    57,   -73,   -73,   162,
      75,   164,   165,    33,    51,    52,    53,    54,    55,    51,
      52,    53,     7,     8,     9,    88,    88,    36,    40,    44,
      42,    99,   100,   101,   102,    56,    75,    97,   174,    64,
      65,   105,    57,    99,   100,   101,   102,    56,   103,    39,
      43,   106,    56,    94,    95,   104,   189,    66,    67,    68,
      69,    17,   107,    21,   172,   108,   151,   152,   166,    99,
     100,   101,   102,    71,   154,   155,   109,    79,    80,   113,
     184,    82,    83,   181,   182,    85,   114,    17,   119,    21,
     191,     1,   159,   160,     2,    17,   130,    21,   196,   115,
       3,     4,    99,   100,   101,   102,     5,    99,   100,   101,
     102,   120,     6,     7,     8,     9,   121,    10,    51,    52,
     111,   100,   101,   102,    11,   128,   129,   131,   144,   140,
     141,   161,   142,   143,   133,   167,   168,   169,   163,   193,
     170,    72,   171,   126,   175,   173,   176,   177,   183,   186,
     185,    56,   178,   188,   192,   194,   197,   190,     0,   149,
       0,   187,   195,   150
  };

  const short
   Parser ::yycheck_[] =
  {
       0,     1,     0,     1,     1,    33,    34,    38,    27,   171,
      38,    32,    33,    72,    42,    74,    28,    45,    39,     7,
       8,     9,    10,    38,   186,    53,     6,    38,    56,    42,
      43,     7,     8,     9,    10,     0,     7,     8,     9,    10,
       7,     8,     9,    10,    72,    45,    74,    35,    28,    49,
       6,    49,    49,     4,     6,     9,    10,     5,     6,     7,
      48,    49,     5,     6,    43,    45,     5,     6,     7,    97,
      46,    99,   100,   101,   102,    46,    28,    20,    21,    46,
      28,    20,    21,   111,   103,   104,    25,    26,    27,     3,
      38,     6,    19,    45,   122,   123,   124,   125,   126,    38,
      28,   120,     5,     6,     7,    45,    45,     9,    10,   128,
      22,   130,   131,    28,     5,     6,     7,    20,    21,     5,
       6,     7,    25,    26,    27,   125,   126,     7,     8,     9,
      45,     7,     8,     9,    10,    38,    22,    38,   166,    22,
      23,    39,    45,     7,     8,     9,    10,    38,    42,     8,
       9,    39,    38,    22,    23,    42,   184,    14,    15,    16,
      17,   161,    39,   161,   161,    39,    22,    23,    44,     7,
       8,     9,    10,    32,    22,    23,    39,    36,    37,    47,
      44,    40,    41,    30,    31,    44,    46,   187,    43,   187,
     187,     3,   125,   126,     6,   195,    42,   195,   195,    44,
      12,    13,     7,     8,     9,    10,    18,     7,     8,     9,
      10,    34,    24,    25,    26,    27,    43,    29,     5,     6,
       7,     8,     9,    10,    36,    34,     5,    42,    45,    40,
      40,    47,    40,    40,    39,    28,    28,    28,    44,    39,
      28,    28,     3,    33,    41,     5,    41,    41,    46,     3,
      46,    38,    41,     8,     5,    31,    37,   186,    -1,   113,
      -1,    47,    47,   115
  };

  const signed char
   Parser ::yystos_[] =
  {
       0,     3,     6,    12,    13,    18,    24,    25,    26,    27,
      29,    36,    51,    52,    53,    54,    55,    58,    59,    60,
      61,    62,    63,    64,    65,    76,    52,    42,    43,    28,
      38,    38,     6,    28,    45,    66,    70,     6,    45,    66,
      70,     6,    45,    66,    70,    38,     6,     0,     4,     3,
      43,     5,     6,     7,    20,    21,    38,    45,    56,    57,
      58,    62,    70,    73,    22,    23,    14,    15,    16,    17,
      19,    66,    28,    67,    73,    22,    71,    72,    73,    66,
      66,    73,    66,    66,    73,    66,     6,    56,    58,    73,
      74,    75,    45,    52,    22,    23,    73,    38,    73,     7,
       8,     9,    10,    42,    42,    39,    39,    39,    39,    39,
      67,     7,    67,    47,    46,    44,    46,    46,    46,    43,
      34,    43,    35,    48,    49,    32,    33,    39,    34,     5,
      42,    42,    73,    39,    73,    73,    73,    73,    56,    56,
      40,    40,    40,    40,    45,    68,    73,     5,     6,    57,
      71,    22,    23,    56,    22,    23,    73,    73,    73,    74,
      74,    47,    56,    44,    56,    56,    44,    28,    28,    28,
      28,     3,    52,     5,    73,    41,    41,    41,    41,    69,
      72,    30,    31,    46,    44,    46,     3,    47,     8,    73,
      69,    52,     5,    39,    31,    47,    52,    37
  };

  const signed char
   Parser ::yyr1_[] =
  {
       0,    50,    51,    52,    52,    52,    52,    52,    53,    53,
      53,    53,    53,    53,    53,    54,    54,    54,    54,    54,
      55,    55,    55,    55,    55,    56,    56,    56,    56,    56,
      57,    57,    58,    58,    58,    59,    59,    60,    61,    62,
      62,    62,    63,    63,    63,    64,    64,    64,    65,    65,
      65,    66,    66,    67,    67,    67,    67,    68,    69,    69,
      70,    71,    71,    72,    72,    72,    73,    73,    73,    73,
      73,    73,    73,    73,    74,    74,    74,    74,    74,    74,
      74,    75,    75,    75,    75,    76
  };

  const signed char
   Parser ::yyr2_[] =
  {
       0,     2,     2,     3,     2,     2,     1,     1,     1,     1,
       1,     1,     1,     1,     1,     2,     7,     7,     7,     7,
       3,     5,     5,     5,     5,     1,     1,     1,     1,     1,
       1,     8,     4,     4,     4,     7,    10,    12,     5,     1,
       1,     1,     2,     3,     3,     2,     3,     3,     2,     3,
       3,     2,     1,     2,     2,     1,     1,     4,     3,     2,
       3,     3,     1,     3,     3,     3,     1,     1,     3,     3,
       3,     3,     3,     2,     3,     3,     3,     3,     3,     3,
       3,     3,     3,     3,     3,     1
  };


#if YYDEBUG
  // YYTNAME[SYMBOL-NUM] -- String name of the symbol SYMBOL-NUM.
  // First, the terminals, then, starting at \a YYNTOKENS, nonterminals.
  const char*
  const  Parser ::yytname_[] =
  {
  "\"end of file\"", "error", "\"invalid token\"", "NL", "END", "NUMBER",
  "IDENT", "'-'", "'+'", "'*'", "'/'", "NEG", "TITREPAGE", "DEFPAGE",
  "ENCODAGE", "ICONE", "CSS", "LANGUE", "DEFSTYLE", "CIBLE_STYLEGEN",
  "COULEUR_HEXA", "COULEUR_RGB", "ATTRIBUT_STYLE", "STYLE_COMPLET",
  "COMMS", "PARAG", "IMG", "TITRE", "TEXTE", "SI", "SINON", "FINSI", "OU",
  "ET", "EGAL", "DIFFERENT", "POUR", "FINPOUR", "'('", "')'", "'{'", "'}'",
  "'='", "'.'", "','", "'['", "']'", "':'", "'<'", "'>'", "$accept",
  "programme", "liste_instructions", "instruction", "metadonnees",
  "affectation", "composant", "couleur", "selecteur", "condition",
  "boucle", "stylegen", "element", "titre", "paragraphe", "image",
  "chaine", "chaine_", "style_multi", "liste_effets_style_multi",
  "style_ligne", "liste_effets_style_ligne", "effet_style", "expression",
  "comparaison", "attribut", "comms", YY_NULLPTR
  };
#endif


#if YYDEBUG
  const short
   Parser ::yyrline_[] =
  {
       0,   131,   131,   139,   143,   144,   147,   150,   154,   155,
     156,   157,   158,   159,   160,   163,   164,   165,   166,   167,
     170,   176,   182,   188,   194,   202,   203,   207,   211,   215,
     221,   222,   225,   228,   231,   236,   240,   246,   253,   262,
     263,   264,   267,   271,   278,   286,   290,   297,   305,   309,
     316,   324,   329,   335,   340,   344,   348,   355,   367,   371,
     379,   391,   395,   401,   404,   407,   413,   416,   419,   422,
     425,   428,   431,   434,   439,   442,   445,   448,   451,   454,
     457,   462,   463,   464,   465,   468
  };

  void
   Parser ::yy_stack_print_ () const
  {
    *yycdebug_ << "Stack now";
    for (stack_type::const_iterator
           i = yystack_.begin (),
           i_end = yystack_.end ();
         i != i_end; ++i)
      *yycdebug_ << ' ' << int (i->state);
    *yycdebug_ << '\n';
  }

  void
   Parser ::yy_reduce_print_ (int yyrule) const
  {
    int yylno = yyrline_[yyrule];
    int yynrhs = yyr2_[yyrule];
    // Print the symbols being reduced, and their result.
    *yycdebug_ << "Reducing stack by rule " << yyrule - 1
               << " (line " << yylno << "):\n";
    // The symbols being reduced.
    for (int yyi = 0; yyi < yynrhs; yyi++)
      YY_SYMBOL_PRINT ("   $" << yyi + 1 << " =",
                       yystack_[(yynrhs) - (yyi + 1)]);
  }
#endif // YYDEBUG

   Parser ::symbol_kind_type
   Parser ::yytranslate_ (int t) YY_NOEXCEPT
  {
    // YYTRANSLATE[TOKEN-NUM] -- Symbol number corresponding to
    // TOKEN-NUM as returned by yylex.
    static
    const signed char
    translate_table[] =
    {
       0,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
      38,    39,     9,     8,    44,     7,    43,    10,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,    47,     2,
      48,    42,    49,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,    45,     2,    46,     2,     2,     2,     2,     2,     2,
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
       5,     6,    11,    12,    13,    14,    15,    16,    17,    18,
      19,    20,    21,    22,    23,    24,    25,    26,    27,    28,
      29,    30,    31,    32,    33,    34,    35,    36,    37
    };
    // Last valid token kind.
    const int code_max = 288;

    if (t <= 0)
      return symbol_kind::S_YYEOF;
    else if (t <= code_max)
      return static_cast <symbol_kind_type> (translate_table[t]);
    else
      return symbol_kind::S_YYUNDEF;
  }

} // yy
#line 2322 "/home/tristan/Ecole/Fac/L3_I/cours/Theorie&Compilation/PROJ/projet/projet/build/parser.cpp"

#line 475 "parser/parser.yy"



void yy::Parser::error( const location_type &l, const std::string & err_msg) {
    std::cerr << "Erreur : " << l << ", " << err_msg << std::endl;
}
