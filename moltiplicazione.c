#include <stdio.h>
int main()
{ 
	int n, i, j;
	int prodotto=1;
	printf("Inserisci il numero delle moltiplicazioni: ");
	scanf("%d", &n);
	printf("La moltiplicazione da 1 a %d \n", n);
	for (i=1;i<=10;i++)
	{
		for (j=1;j<=n;j++)
		{
			prodotto=j*i;
			printf("%dx%d=%d ", j, i, prodotto);
		}
		printf("\n");
		printf("\n");
	}
	return 0;
}
