#include <stdio.h>
#include <math.h>



/*
In this problem you have to read an integer value and calculate the smallest possible number of
banknotes in which the value may be decomposed. The possible banknotes are
100,50,20,10,5,2 and 1. PRint the read value and the list of banknotes

Input 
The input file contains an integer value N(0 < N < 1000000)

*/


/*int main(){
    int inputValue;
    scanf("%d", &inputValue);
    printf("%d\n", inputValue);


    return 0;
    
}

*/

int main() {
    int n, remainder;
    int banknotes[] = {100,50,20,10,5,2,1};
    if (scanf("%d", &n) != 1){
        return 1;
    }
    printf("%d\n", n);
    remainder = n;


    for (int i  = 0; i<7; i++){

        // Calcula quantas notas da cédula atual cabem no valor restante
        int count = remainder / banknotes[i];    
        
        // Atualiza o valor restante (resto da divisão) para a próxima cédula
        remainder %= banknotes[i];

        printf("%d nota(s) de R$ %d,00\n", count, banknotes[i]);

        //printf(" Resto do input: %d\n", count);
        //printf(" Resto das notas: %d\n", resto);
    }

    return 0;
}