#include <stdio.h>
#include <stdlib.h>

int inputcurrencies(float *a,float *b);
void simulateswap(float a,float b);
void realswap(float *a,float *b);
void displaybalances(const char *label, float a,float b);

int inputcurrencies(float *a,float *b){
 if (a == NULL||b == NULL) return 0;
 printf(" Enter currency A value:");
 if(scanf("%f",a)!=1||*a<0.0f)return 0;
 printf("Enter currency B value:");
 if(scanf("%f",b)!=1||*b<0.0f) return 0;
 return 1;
}
void simulateswap(float a, float b){
 float temp=a;
 a=b;
 b=temp;
 printf("\n---simulation Preview (Call by Value)---\n");
 printf("Preview Inside function; Currency A=%.2f, Currecy B=%.2f\n",a ,b);
}
void realswap(float *a,float *b){
  if(a==NULL||b==NULL) return;
  float temp=*a;
  *a=*b;
  *b=temp;
}
void displaybalances(const char *label, float a, float b){
 printf("\n%s:\n", label);
 printf("currency A =%.2f,currecy b=%.2f\n",a,b);
}
int main(void){
 float currencyA, currencyB;
 if(!inputcurrencies(&currencyA,&currencyB)){
  printf("Invalid input.please enter non negative numbers.\n");
  return 1;
 }
displaybalances("Original values", currencyA, currencyB);
simulateswap(currencyA,currencyB);
displaybalances("After simulation (Orginals unchanged)",currencyA,currencyB);
realswap(&currencyA, &currencyB);
displaybalances("After actual swap (Call by reference)",currencyA,currencyB);
return 0;
}
