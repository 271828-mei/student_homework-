#include <stdio.h>  //第4题
#define N 100
void sort(int[],int len);

int main()
{
    int num[N];
    int i;
    int len;
    printf("请输入若干个整数(q结束):\n");
    for(i=0;i<N;i++)
    {
        if(scanf("%d",&num[i])!=1)
        {
            break;
        }
    }
    len=i;
    sort(num,len);
    printf("从小到大排序后的结果为:");
    for(i=0;i<len;i++)
    {
        printf("%d ",num[i]);
    }
    return 0;
}

void sort(int num[],int len)
{
    int i,j;
    int temp;
    int key=0;
    for(i=0;i<len;i++)
    {
        for(j=0;j<len-i-1;j++)
        {
            if(num[j]>num[j+1])
            {
                temp=num[j];
                num[j]=num[j+1];
                num[j+1]=temp;
                key=1;
            }
        }
        if(key==0)
        {
            break;
        }
        key=0;
    }
}
