#include<stdio.h>
#include<string.h>
int main()
{
    int n;
    scanf("%d",&n);
    int high=-1;
    char top[20];
    for(int i=0;i<n;i++)
    {
        int sum=0,n1;
        char name[20];
        scanf("%s",name);
        for(int j=0;j<3;j++)
        {
            scanf("%d",&n1);
            sum+=n1; 
        }
        if(sum>high)
{
    high=sum;
    strcpy(top,name);
}
        char g;
        if(sum>=90)
          g='A';
        else if(sum>=75)
          g='B';
        else if(sum>=60)
          g='C';
        else if(sum>=50)
          g='D';
        else
          g='E';
        printf("%s-Total:%d-Average:%d-Grade-%c",name,sum,(sum/3),g);
    }
    printf("\nTop Student: %s\n",top);
}