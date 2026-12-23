#include <stdio.h>

// initilisations du tableaux et trie
int initialisations(int* tab) {

    int longueur = 0;

    for (int i = 0; i < 100; i++) {

        printf("Entree une valeur (-1 pour stopper) : ");
        scanf_s("%d", &tab[i]);

        if (tab[i] == -1) {
            break;
        }

        longueur++;

      
    }
    // trie
    for (int i = longueur; i > 0; i--) {

        for (int j = 0; j < i - 1; j++) {

            if (tab[j + 1] < tab[j]) {
                int temp = tab[j + 1];
                tab[j + 1] = tab[j];
                tab[j] = temp;

            }
        }
    }
    return longueur;

}


// méthode par dichotomie
int recherche(int* tab, int longueur) {
    
    int gauche = 0;
    int droite = longueur - 1;

    int recherche = 0;
    printf("taper valeur rechercher : \n");
    scanf_s("%d", &recherche);

    while (gauche <= droite) {
        int milieu = (gauche + droite) / 2;
        if (tab[milieu] < recherche) {
            gauche = milieu + 1;
        }
        else if (tab[milieu] > recherche) {
            droite = milieu - 1;
        }
        else if (tab[milieu] == recherche) {
            return milieu;
        }



    }
    return -1;
    
}


void affichage(int* tab, int longueur, int indice) {

    for (int i = 0; i < longueur; i++) {

        printf("%d,", tab[i]);


    }
    printf("\n");

    if (indice == -1) {

        printf("le nombre n'a pas etait trouver");
    }
    else {
        printf("nombre trouver sa positions est : %d", indice + 1);
    }

   
 
}

int main()
{
    int tab[100];
    int longueur = initialisations(tab);
    int indice = recherche(tab, longueur);
    affichage(tab, longueur, indice);


   
}








