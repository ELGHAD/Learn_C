#include <stdio.h>
int main()
{
    int m[10][10],i,j,l,c,t[10],n,k;
    printf("donner le l\n");
    scanf("%d",&l);
    printf("donner le c\n");
    scanf("%d",&c);
    printf("donner le n\n");
    scanf("%d",&n);
    for (i=0;i<n;i++)
    {
        printf("donner le %d de t\n",i+1);
        scanf("%d",&t[i]);
    }
    for (i=0;i<l;i++)
    {
        for (j=0;j<c;j++)
        {
         printf("donner le %d de m\n",i+1);
         scanf("%d",&m[i][j]);
        }
    }
    for(i=0;i<l*c;i++)
{
	    for (j=0;i<l;j++)
    {
        for (k=0;j<c;k++)
        

    if(t[i]==m[j][k])
     
        printf("la ligne %d contient",j);
    }
    
    
    
    
}
}
