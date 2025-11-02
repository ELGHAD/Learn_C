#include<stdio.h>
main()
{
	int T[10],N,X,i,j,A;
	printf("N");
	scanf("%d",&N);
	for(i=0;i<N;i++){
		printf("T[%d]",i);
		scanf("%d",&T[i]);
	}
	printf("entrer valeur");
	scanf("%d",&X);
	for(i=0;i<N;i++){
	 if(T[i]==X){
	 	for(j=i;j<N-1;j++){
	 		T[j]=T[j+1];
		 }T[N-1]=X;
		 } 
	 }
	 for(i=0;i<N;i++){
	 	printf("%d",T[i]);}}
	 
