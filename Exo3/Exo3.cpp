#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>


struct Student {
    char nom[50];
    char prenom[50];
    char adresse[50];
    char classe[50];
};

// fonction pour ajouté une éléve
int addStudent(struct Student* tab, int nombreEleves) {

    if (nombreEleves < 100) {
        printf("Entrer le nom de l'eleve : ");
        scanf_s(" %49[^\n]", tab[nombreEleves].nom, (unsigned)sizeof(tab[nombreEleves].nom));

        printf("Entrer le prenom de l'eleve : ");
        scanf_s(" %49[^\n]", tab[nombreEleves].prenom, (unsigned)sizeof(tab[nombreEleves].prenom));

        printf("Entrer l'adresse de l'eleve : ");
        scanf_s(" %49[^\n]", tab[nombreEleves].adresse, (unsigned)sizeof(tab[nombreEleves].adresse));

        printf("Entrer la classe de l'eleve : ");
        scanf_s(" %49[^\n]", tab[nombreEleves].classe, (unsigned)sizeof(tab[nombreEleves].classe));

        nombreEleves++;
    }
    else {
        printf("nombre d'eleve maximum atteint\n ");
    }

    return nombreEleves;
}



// fonction pour afficher tout les éléves 
void displayStudent(struct Student* tab, int nombreEleves) {

    for (int i = 0; i < nombreEleves; i++) {

        printf("Nom de l'eleve ; %s\n", tab[i].nom);
        printf("Prenom de l'eleve : %s\n", tab[i].prenom);
        printf("Adresse de l'eleve : %s\n", tab[i].adresse);
        printf("Classe de l'eleve : %s\n", tab[i].classe);
        printf("\n");
        printf("-------------------------------\n");

    }

}

// fonction pour enregistré les éléve dans un fichier 
int saveStudent(struct Student* tab, int nombreEleves, char* chemin) {

    FILE* fp;

    fp = fopen(chemin, "wb");

    if (fp == NULL) {
        printf("Erreur lors de l'ouverture du fichier\n ");
        return 0;
    }
    else {
        size_t resultat =  fwrite(&tab[0], sizeof(struct Student), nombreEleves, fp);
        fclose(fp);
        
        if (resultat == nombreEleves) {
            printf("l'ecriture dans le fichier a bien fonctionner \n");
            return 1;
        }
        else {
            printf("erreur lors de l'ecriture dans le fichier \n");
            return 0;
        }
        
    }   

}

// fonction pour récupérer les éléves depuis un fichier
int loadStudent(struct Student* tab, int nombreEleves, char* chemin) {
   
    FILE* fp;

    fp = fopen(chemin, "rb");

    if (fp == NULL) {
        printf("Erreur lors de l'ouverture du fichier \n");
        return nombreEleves;
    }

    size_t resultat = fread(&tab[0], sizeof(struct Student), 100, fp);
    fclose(fp);
    nombreEleves = (int)resultat;
    return nombreEleves;
}



int main()
{
    struct Student tab[100];
    int nombreEleves = 0;
    int choix = 0;
    char chemin[260];

    while (true) {

        printf("1 = Ajouter une eleve\n\n2 = Afficher tout les eleves\n\n3 = Enregistre les eleve dans un fichier\n\n4 = Recuperer les eleves depuis un fichier\n\n5 = Quitter\n\nQuelle est votre choix : ");
        scanf_s("%d", &choix);
        printf("\n");

        if (choix == 1) {
           nombreEleves = addStudent(tab, nombreEleves);
        }
        else if (choix == 2) {
            displayStudent(tab, nombreEleves);

        }
        else if (choix == 3) {
            printf("quelle est le chemin du fichier (ex : D://NomDuFichier.txt : ");
            scanf_s("%259s", chemin, (unsigned)sizeof(chemin));
            printf("\n");
            saveStudent(tab, nombreEleves, chemin);

        }
        else if (choix == 4) {
            printf("quelle est le chemin du fichier (ex : D://NomDuFichier.txt : ");
            scanf_s("%259s", chemin, (unsigned)sizeof(chemin));
            printf("\n");
            nombreEleves = loadStudent(tab, nombreEleves, chemin);

        }
        else if (choix == 5) {
            break;
        }


    }
   
}
