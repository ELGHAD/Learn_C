#include <stdio.h>
int main()
{
    int m[10][10],i,j,l,c,t[10],t2[20],n,x=0,s=0,d,v;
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
         printf("domer le %d et %d de m1\n",i+1,j+1);
         scanf("%d",&m[i][j]);
        }
    }
   for(d=0;d<l;d++)
   {
        for(v=0;v<c;v++)
        {
            t2[v]=m[v][x];
        }
        x++;
        for(i=0;i<n;i++)
        {
            for(j=0;j<l;j++)
            {
                if(t[j]==t2[i])
                {
                    s=s+1;
                }
            }
        }
            if(s==n)
            {
                printf("la colonne est %d\n",x);
            }
            else
            {
                s=0;
            }
    }
}
