#include<stdio.h>
main()

{ 
int A,i,N;
  printf("entrer l annee");
  scanf("%d",&N);
  printf("entrer le mois");
  scanf("%d",&A);
    if( N%400==0) {

  switch(A) {
 
    case 1 : printf("le nombre de jours est: 31");
         break ;
    case 2 : printf("le nombre de jours est: 29");
         break ;     
    case 3 : printf("le nombre de jours est: 31");
         break ; 
    case 4 : printf("le nombre de jours est: 30");
         break ;
    case 5 : printf("le nombre de jours est: 31");
         break ;
    case 6 : printf("le nombre de jours est: 30");
         break ;
    case 7 : printf("le nombre de jours est: 31");
         break ;
	case 8 : printf("le nombre de jours est: 31");
         break ; 
    case 9 : printf("le nombre de jours est: 30");
         break ;
	case 10 : printf("le nombre de jours est: 31");
         break ;
    case 11: printf("le nombre de jours est:  30");
         break ;
    case 12 : printf("le nombre de jours est: 31");
         break ; 
	default :   printf("entrer un mois de 1 a 12");
	}
}
	else {
	
	printf("le nombre est: 28");
}
}


   

