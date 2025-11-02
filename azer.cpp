#include<stdio.h>
main()
{
	int T1[10],T2[10],i,j,N,M,P;
	
   printf("entre taille de premier tab : ");
   scanf("%d",&N);
   for(i=0;i<N;i++){
   	  printf("T1[%d] : ",i+1);
   	  scanf("%d",&T1[i]);}
   	  
   printf("entre taille de deuxieme tab : ");
   scanf("%d",&M);
   for(j=0;j<M;j++){
   	  printf("T2[%d] : ",j+1);
   	  scanf("%d",&T2[j]);
   }
   	if(M!=N){ 
	   printf("il ne sont pas identique .");
	   }
	else{
		for(i=0;i<N;i++){
		
			
		  if(T1[i]==T2[i]){
		  	P=P+1;
}}
   if(P==M){
   printf("ils sont identique .");}
   else { 
   printf("il ne sont pas identique .");}
	}

   
}

