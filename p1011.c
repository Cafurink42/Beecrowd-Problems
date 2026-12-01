#include <stdio.h>
#include <math.h>

//Make a program that calculates and shows the volume of a sphere being provided the value of its raidus (R). 
//The formula to calculate the volume is: (4/3)*pi*r3. Consider(assign) for pi the value 3.14159
//Tip:Use (4/3.0) or (4.0/3) in your formula, because some lenguages (including c++) assume that the division's result
//between two integers is another integer


#define pi 3.14159
#define fr (4.0/3.0)

int main(){
	double d;
	scanf("%lf", &d);
 	//double fr = (double) 4/3;
	double r3 = (pow(d,3));	
	double resultado = fr*pi*r3;
	printf("VOLUME = %.3lf\n", resultado);
	return 0;
}

