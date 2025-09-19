projet :  THEORIE DES LANGAGES ET COMPILATION 
auteur : TRISTAN COTTRON

Architecture :
Elle se base sur une classe Driver, contenant un Contexte, une Page, et une liste d'Instructions.

Le driver récupère la liste d'instruction donnée par le parser, et produit ainsi la page correspondante.

Les instructions possibles sont :
- Composants (toutes les choses qui peuvent être traitées  en tant que variable)
    - Variables (stock le nom de la variable dans le contexte)
    - Couleurs 
        -CouleurHexa (couleur sous forme #xxxxxx, non modifiable par des instructions autres)
        -CouleurRGB (couleur sous forme rgb(r,g,b), où r, g et b sont soit des variables soit des expressions)
    - Expressions (toutes les représentations de calculs)
        - Constante (chiffres)
        - ExpressionBinaire (calculs et comparaisons à 2 opérandes)
        - ExpressionUnaire (calculs et comparaisons à 1 opérandes)
    - Style (style des balises ou de la page avec 5 attributs : hauteur, largeur, couleurFond, couleurTexte et opacité) 
    - Elements (Tous ce qui rapporte aux balises qui sont affichées dans la page)
        -Bloc (les balises)
            -Image
            -Titre
            -Paragraphes
        -Selecteur (des accesseurs aux balises présentent dans la page)

- Affectations 
    - classique (pour donner des valeurs aux variables dans le contexte)
    - d'attributs (pour modifier des éléments, identier par une variable dans le contexte ou un selecteur)

- Styles généraux (s'appliquent à tous les elements d'un type (page, titreX ou paragraphe)) 

- Structures de controle (renvoie des listes d'instructions, en fonction de leur execution, pour qu'elles soient traitées)
    - Condition (if then else)
    - Boucle (for)

-Commentaires (mis en bloc en haut du body)

- À part 
    - DeclaAvecVar (va toujours de pair avec une autre instruction)
        - pour elements (permet de rattacher le style stocké dans la variable à un bloc)
        - pour style (permet de rattacher une couleur ou une expression stocké dans la variable à un style)
    - CompaAttr (sous classe de composants mais non utilisable dans une affectation, sert juste pour les comparaisons d'attributs d'éléments dans les expressions binaires de comparaison)
    - Chaine et Texte 
        -Texte (un texte soit sous forme de string (TexteStr) ou d'expression (TexteVar))
        -Chaine (suite de texte pour le contenu textuel des blocs)


Parmi toutes ces instructions, le driver ne lit que les styles généraux, les blocs, les commentaires, les declaration avec variables (pour completer les bloc) et les structures de contrôles.
Les autres types sont utilisé dans le traitement de ces types là.
Une fois toutes les instructions triées et réalisées, on produit la page.
La page lit alors tous les blocs qu'elle contient, ainsi que les métadonnées et les commentaires, et elle les met en ordre pour créer la page. 


Par exemple : 
-les attributs de style sont soit des expressions, soit des couleurs
-un bloc contient un style et une chaine
-les affectations prennent une variable pour y associer un composants


Remarques :
- Suite à une autorisation explicite, les métadonnées sont traiter à la lecture et non stockée dans la liste d'instruction.
- Dans les exemples 6 et 7, il semble y avoir un mix entre couleurFond et couleurTexte, causant une différence entre le code à lire et le rendu attendu (celui des pdfs).
- Le dossier test/ contient les codes ainsi que les rendu (dans test/rendu/) donné par le compilateur. Les versions 6 et 7 bis correspondent aux codes modifiée pour convenir rendu attendu dans le 2nd pdf. 

L'executable se trouve dans le dossier build/ et est nommé 'projet'