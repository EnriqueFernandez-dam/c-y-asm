#include <stdio.h>

int main(void)
{
	int n,m;
	printf("Dame un número\n");
	scanf("%d",&n);
	printf("Dame otro número\n");
	scanf("%d",&m);
	if (n * m == 100)
	{
		printf("El producto de %d y %d es igual a 100\n", n, m);
	}
	else
	{
		printf("El producto de %d y %d no es igual a 100\n", n, m);
	}
}
