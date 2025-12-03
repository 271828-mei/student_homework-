#include <stdio.h>  //第2题
int transform(int m,int n);
int main()
{
    int a=3;
    int b=5;
    printf("变换前为：%d %d\n",a,b);
    transform(a,b);
    printf("变换后为：%d %d\n",transform(b,a),transform(a,b));
    return 0;
}

int transform(int m,int n)
{
    return m;
}
