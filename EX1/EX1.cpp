#include <stdio.h>

void echange(int* v1,int* v2) {

	int temp = *v1;
	*v1 = *v2;
	*v2 = temp;



}


int main()
{
	int v1 = 2;
	int v2 = 6;
	printf("Valeur V1 et V2 avant echange : \n");
	printf("v1 = %d et v2 = %d\n", v1, v2);
	echange(&v1, &v2);
	printf("Valeur V1 et V2 apres echange : \n");
	printf("v1 = %d et v2 = %d\n", v1, v2);

}

