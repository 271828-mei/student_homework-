#include <stdio.h>  //第6题
#include <string.h>
void count(char ch[],int len);

int main()
{
    char ch[100];
    int len;

    printf("请输入一个字符串:\n");
    fgets(ch,100,stdin);
    len=strlen(ch);
    if(ch[len-1]=='\n')
    {
        ch[len-1]='\0';
        len--;
    }
    count(ch,len);
    return 0;
}

void count(char ch[],int len)
{
    int letter_count=0;
    int space_count=0;
    int digit_count=0;
    int other_count=0;
    for(int i=0;i<len;i++)
    {
        if(ch[i]>='a'&&ch[i]<='z'||ch[i]>='A'&&ch[i]<='Z')
        {
            letter_count++;
        }
        else if(ch[i]==' ')
        {
            space_count++;
        }
        else if(ch[i]>='0'&&ch[i]<='9')
        {
            digit_count++;
        }
        else
        {
            other_count++;
        }
    }
    printf("字母:%d个\n",letter_count);
    printf("空格:%d个\n",space_count);
    printf("数字:%d个\n",digit_count);
    printf("其他:%d个\n",other_count);
}
