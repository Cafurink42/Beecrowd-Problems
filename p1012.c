#include <stdio.h>
#include <math.h>

//Make a program that reads three floating point values: A,B and C. Then, calculate 
//and show:
//a) The area of the rectangled triangle that has base A and height C.
//b) The area of the radiu's circle C.(pi = 3.14159)
//c) The area of the square that has side B.
//e) The area of the rectangle that has sides A and B.

//The output file must cotain 5 lines of data. Each line corresponds to one of the areas
//described above, always with a corresponding message (in portuguese) and one space between 
//the two point and the value. The value calculated must be presented with 3 digits after the decimal point.


#define pi 3.14159

int main(){
	double a;
	double b;
	double c;
	scanf("%lf", &a);
	scanf("%lf", &b);
	scanf("%lf", &c);

	//The are of the rectangled triangle that has base A and height C
	double areaTriangle = a * c / 2;
	printf("TRIANGULO: %.3lf\n", areaTriangle);

	//The area of the radiu's circle C
	double radius = (pow(c,2));
	double areaCircle = radius * pi;
	printf("CIRCULO: %.3lf\n", areaCircle);

	//The area of the trapezium which has A and B by base, and C by height
	
	double baseTrapezium = a + b;
	double heightTrapezium = baseTrapezium * c;
	double resultTrapezium = heightTrapezium / 2;
	printf("TRAPEZIO: %.3lf\n", resultTrapezium);

	//The area of the square that has side B
	double areaSquare = (pow(b,2));
	printf("QUADRADO: %.3lf\n", areaSquare);

	//The area of the rectangle that has sides A and B
         double	areaRectangle = a * b;
	 printf("RETANGULO: %.3lf\n", areaRectangle);
	

	return 0;
}
