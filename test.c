#include <stdio.h>
int main(){
  char nome [50];
  int n1 , cont , cont1;
  cont=0;
  printf("Me informe seu nome ");
  scanf("%s", nome);
  do{
      
      printf("Me informe um numero: ");
      scanf("%d", &n1);
      if (n1==0)
      {
        printf("voce acionou o comando de saida\n");
        printf("A quantidade de valores que voce pediu foi %d e a soma deles foi %d" , cont , cont1);
        break;
      }
      else
      {
        cont+=1;
        cont1+=n1;
      }
      
    }while(n1!=0);

  return 0 ; 
}