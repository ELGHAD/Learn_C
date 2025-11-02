#include <stdio.h>


main()
{
	int T[20],N;
    int i,j,k;
printf("entre taille effective");
scanf("%d",&N);
    for(i=0;i<N;i++){
		printf("T[%d]",i+1);
		scanf("%d",&T[i]);
	}
    for(i=0;i<N;i++){
     for(j=i+1;j<N;){
      if(T[j]==T[i]){
	  for(k=j;k=N;k++){
	  	T[k]=T[k+1];
	  }
	  N--;
	  }
	  else 
	  j++;
}
}
	for(i=0;i<N;i++){
	printf("%d",T[i]);}

}
