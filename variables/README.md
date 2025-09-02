# Exercices sur les Variables en C

Ce dépôt contient une série d'exercices en langage C pour pratiquer l'utilisation des variables, des entrées/sorties, des calculs mathématiques et des conversions. Chaque exercice représente un **challenge** avec un objectif précis.

---

## Contenu des challenges

### Challenge 1 : Affichage d'informations personnelles
Écrire un programme qui demande à l'utilisateur ses informations personnelles (nom, prénom, âge, sexe, email) et les affiche.

### Challenge 2 : Conversion de la température
Demander une température en Celsius et la convertir en Kelvin.  
Formule : `K = C + 273.15`

### Challenge 3 : Conversion de la distance
Demander une distance en kilomètres et la convertir en yards.  
Formule : `Yards = Km * 1093.61`

### Challenge 4 : Conversion de la vitesse
Demander une vitesse en km/h et la convertir en m/s.  
Formule : `m/s = km/h * 0.27778`

### Challenge 5 : Affichage de l'état de l'eau
Demander une température en Celsius et afficher si l'eau est solide, liquide ou gazeuse.  
- `C < 0` : Solide  
- `0 <= C < 100` : Liquide  
- `C >= 100` : Gaz

### Challenge 6 : Calcul et affichage des résultats
Deux nombres réels `a` et `b` sont saisis. Calculer et afficher :  
- `a + b`  
- `a - b`  
- `a * b`  
- `a / b`  

### Challenge 7 : Moyenne pondérée de trois nombres
Calculer la moyenne pondérée de trois nombres avec les pondérations :  
- 1er nombre : 2  
- 2ème nombre : 3  
- 3ème nombre : 5  

### Challenge 8 : Calcul de la moyenne géométrique
Calculer la moyenne géométrique de trois nombres :  
`Moyenne géométrique = (a * b * c)^(1/3)`

### Challenge 9 : Distance entre deux points dans un espace 3D
Calculer la distance entre deux points `(x1, y1, z1)` et `(x2, y2, z2)` :  
`Distance = √((x2-x1)² + (y2-y1)² + (z2-z1)²)`

### Challenge 10 : Volume d'une sphère
Calculer le volume d'une sphère à partir de son rayon `r` :  
`Volume = (4/3) * π * r³`

### Challenge 11 : Surface d'un rectangle
Calculer la surface d'un rectangle :  
`Surface = longueur * largeur`

### Challenge 12 : Nombre entier à quatre chiffres en ordre inverse
Afficher un nombre entier à quatre chiffres dans l'ordre inverse sans utiliser de boucle.  
Exemple : `1234` → `4321`

### Challenge 13 : Valeurs binaire et hexadécimale
Afficher la valeur équivalente en binaire et en hexadécimal d'un nombre entier saisi par l'utilisateur.

---

## Instructions
1. Compiler chaque programme séparément :  
```bash
gcc challengeX.c -o challengeX
