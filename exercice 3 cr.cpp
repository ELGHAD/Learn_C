#include <stdio.h>
int main() {
   int A,i,j,k,p;
   printf("entrer le nombre :");
   scanf("%d",&A);
   k=1 ;
   p=1 ;
   for (i=1;i<=A;i++)
     {
      for (j=1;j<=i;++j)
	   {
      	 if(j<i)
         printf("%2d,",-k);
         else
         printf("%2d",-k);
          if(i==A)
         p=p*(-k);
         k=k+1;  
		}
          printf("\n");  
	}
        if(p>0)
   printf("le signe du produit des entiers (derniere ligne) est: positif.\n");
        else if(p<0)
   printf("le signe du produit des entiers (derniere ligne) est: negatif.\n");
   printf("Et le produit est egale a :%d.",p);
   return 0;
}
