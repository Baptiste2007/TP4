#include <stdio.h>

int initialisations(int *tab, int &longueur) {

    int n;
    
    
    for (int i = 0; i < 100; i++) {

        printf("Entree une vauleur -1 pour stopper : ");
        scanf_s( "%d", &tab[i]);

        if (tab[i] == -1) {
            break;
        }

        longueur++;
    }

    for (int i = longueur; i > 0; i--) {

        for (int j = 0; j < i - 1; j++) {

            if (tab[j + 1] < tab[j]) {
                int temp = tab[j + 1];
                tab[j + 1] = tab[j];
                tab[j] = temp;

            }
        }
    }
        for (int i = 0; i < longueur; i++) {

            printf("%d , \n",tab[i]);
            

        }

        return longueur;

    }
   


int recherche(int *tab, int &longueur) {
	int taille = longueur;
	int gauche = 0;
	int droite = taille - 1;
	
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
			printf("trouvé !!!!");
			return milieu;
		}

		

	}
	return -1;
	

}


void affichage(int *tab) {


}

int main()
{
    int tab[100];


    initialisations(tab, longueur);
    recherche(tab, longueur);

   
}
