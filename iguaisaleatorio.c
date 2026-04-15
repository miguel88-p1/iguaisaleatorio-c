#include <stdio.h>
#include <stdlib.h>
#include <time.h> 

int main (){
  int num1,num2;
  int tentativas = 0;
  srand(time(NULL));

  do{
    num1 = rand ()% 1000 + 1;
    num2 = rand ()% 1000 + 1;
    tentativas++;
    
  }while(num1 !=num2);
   printf("Apos %d tentativas, os dois numeros errados sao iguais a %d\n", tentativas, num1 );


return 0;
printf("criado por Miguel de Mello");
}