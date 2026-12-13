#include <stdio.h>
#include <math.h>




/*
Read the four values corresponding to the x and y

axes of two points in the plane, p1 (x1, y1) and
p2 (x2, y2) and calculate the distance between them,
showing four decimal places, according to the formula:




*/



int main(){
    double x1, y1, x2, y2;
    scanf("%lf %lf %lf %lf", &x1, &y1, &x2, &y2);
    double d1 = pow(x2 - x1, 2);
    double d2 = pow(y2 - y1, 2);
    double soma = d1 + d2;
    double raiz = sqrt(soma);

    printf ("%.4lf\n", raiz);

    return 0;
}