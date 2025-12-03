#include <stdio.h>  //第8题
#define N 10
void input(int num[],int n);
void output(int num[],int n);
void transform(int num[],int result[],int n);

int main()
{
    int num[N];
    int result[N];
    printf("请输入10个整数:\n");
    input(num,N);
    transform(num,result,N);
    output(result,N);
    return 0;
}

void input(int num[],int n)
{
    for(int i=0;i<n;i++)
    {
        scanf("%d",&num[i]);
    }
}

void output(int num[],int n)
{
    for(int i=0;i<n;i++)
    {
        printf("%d ",num[i]);
    }
}

void transform(int num[],int result[],int n)
{
    int min,max;
    int i;
    int min_num=0,max_num=n-1;
    int temp;
    min=num[0];
    max=num[n-1];
    for(i=0;i<n;i++)
    {
        if(num[i]<min)
        {
            min=num[i];
            min_num=i;
        }
    }
    if(min_num!=0)
    {
        temp=num[0];
        num[0]=min;
        num[min_num]=temp;
    }
    for(i=0;i<n;i++)
    {
        if(num[i]>max)
        {
            max=num[i];
            max_num=i;
        }
    }
    if(max_num!=n-1)
    {
        temp=num[n-1];
        num[n-1]=max;
        num[max_num]=temp;
    }
    for(i=0;i<n;i++)
    {
        result[i]=num[i];
    }
}
