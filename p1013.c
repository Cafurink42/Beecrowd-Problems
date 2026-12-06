#include <stdio.h>
#include <math.h>
#include <stdlib.h>

//Make a program that reads 3 integer values and present the greates one followed by the message
//"eh o maior". Use the following formula:
//
//MAIOR AB = (a+b+abs(a-b))/2 
//
//Input
//The input file contains 3 integer values.
//Output
//Print the greatest of these three values followed by a space and the message "eh o maior".
//inputs Samples
//7 14 106
//Output Samples
//106 eh o maior



int main(){

	int  a, b, c;
	scanf ("%d %d %d", &a, &b, &c);	
	int maior_ab = (a + b + abs(a - b)) / 2;
	int resultado = (maior_ab + c + abs(maior_ab - c)) / 2;
	printf("%d eh o maior\n", resultado);
	return 0;
}
