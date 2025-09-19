project(projet)
cmake_minimum_required(VERSION 3.1.0)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED on)
set(CMAKE_CXX_EXTENSIONS off)
if(CMAKE_CXX_COMPILER_ID MATCHES "GNU")
    add_compile_options(-Wall -Wpedantic)
endif()

find_package(BISON)
find_package(FLEX)


include_directories(parser Architecture ${CMAKE_CURRENT_BINARY_DIR})
file(GLOB EXPRESSION_HEADERS 
    Architecture/Affectation.hh
    Architecture/AffectAttr.hh
    Architecture/Bloc.hh
    Architecture/Boucle.hh
    Architecture/Chaine.hh
    Architecture/Commentaire.hh
    Architecture/Composant.hh
    Architecture/Condition.hh
    Architecture/Constante.hh
    Architecture/Contexte.hh
    Architecture/Couleur.hh
    Architecture/DeclaAvecVar.hh
    Architecture/Element.hh
    Architecture/ExpressionBinaire.hh
    Architecture/Expression.hh
    Architecture/ExpressionUnaire.hh
    Architecture/Image.hh
    Architecture/Instruction.hh
    Architecture/Page.hh
    Architecture/Paragraphe.hh
    Architecture/Selecteur.hh
    Architecture/StructureControle.hh
    Architecture/Style.hh
    Architecture/StyleGen.hh
    Architecture/Texte.hh
    Architecture/Titre.hh
    Architecture/Variable.hh
    Architecture/CompaAttr.hh

)

add_library(Architecture 
    Architecture/Affectation.cc
    Architecture/AffectAttr.cc
    Architecture/Bloc.cc
    Architecture/Boucle.cc
    Architecture/Chaine.cc
    Architecture/Condition.cc
    Architecture/Contexte.cc
    Architecture/Couleur.cc
    Architecture/DeclaAvecVar.cc
    Architecture/ExpressionBinaire.cc
    Architecture/ExpressionUnaire.cc
    Architecture/Image.cc
    Architecture/Page.cc
    Architecture/Paragraphe.cc
    Architecture/Selecteur.cc
    Architecture/Style.cc
    Architecture/StyleGen.cc
    Architecture/Titre.cc
    Architecture/Variable.cc
    Architecture/CompaAttr.cc
    Architecture/Texte.cc

    ${EXPRESSION_HEADERS}
)

BISON_TARGET(parser parser/parser.yy ${CMAKE_CURRENT_BINARY_DIR}/parser.cpp VERBOSE ${CMAKE_CURRENT_BINARY_DIR}/automate.txt COMPILE_FLAGS "-Wconflicts-rr -Wcounterexamples")
FLEX_TARGET(scanner parser/scanner.ll  ${CMAKE_CURRENT_BINARY_DIR}/scanner.cpp)
ADD_FLEX_BISON_DEPENDENCY(scanner parser)
add_executable(${PROJECT_NAME}
    parser/main.cc
    parser/Driver.hh
    parser/Driver.cc
    parser/scanner.hh
    parser/scanner.ll
    parser/parser.yy
    ${BISON_parser_OUTPUTS}
    ${FLEX_scanner_OUTPUTS}
)
target_link_libraries(${PROJECT_NAME} Architecture)

target_link_libraries(Architecture)
