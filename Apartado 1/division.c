#include <stdio.h>
#include <math.h>

int main(void)
{
    float a,b,x;
    scanf("%f%f", &a, &b);

    if(a != 0)
	x = - b / a;
    printf("%f\n",x);
    return 0;
    
}
