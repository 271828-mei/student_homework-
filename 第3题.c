#include <stdio.h>  //第3题
void transform(int *m,int *n);

int main()
{
    int a,b;
    printf("请输入两个整数：\n");
    scanf("%d %d",&a,&b);
    printf("变换前为：%d %d\n",a,b);
    transform(&a,&b);
    printf("变换后为：%d %d\n",a,b);
    return 0;
}

void transform(int *m,int *n)
{
    int temp;
    temp=*m;
    *m=*n;
    *n=temp;
}
