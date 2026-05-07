#include <stdio.h>
#include <math.h>
// recuerda añadir -lm al compilar
int main(void)
{
	float x1, y1, x2, y2;
	printf("Pasa las coordenadas x1, y2, x2, y2\n");
	scanf("%f%f%f%f", &x1, &y1, &x2, &y2);
	printf("La distancia entre los dos puntos es: %f\n", sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2)));
	return 0;
}
