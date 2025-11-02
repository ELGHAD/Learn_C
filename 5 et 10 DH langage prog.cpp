#include<stdio.h>
main()
{
int N,i,S; /* la somme à décomposer */
printf("entre un nombre");
scanf("%d",&N);
S=0 ;
for(i=1;i<=N;i++)
  {  if((N>1)&&i%10==0){
 printf("les diviseurs est: %d \n",i);
S=S+i;  }
  
}
 printf("la somme est %d",S+1);
}
