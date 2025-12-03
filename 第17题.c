#include<stdio.h>/*写一函数实现功能：构造一个长方形或直角三角形，并打印显示出来*/  //第17题
#include<string.h>
#include<ctype.h>

void graph(int length,int width,char *type,char character);
int position(int length,int width,int x);
void trim(char *type);

int main()
{
	int length;
	int width;
	char type[10];
	char character;

	printf("请输入长方形或直角三角形的长、宽、类型（矩形/直角三角形），字符:(直角三角形在长宽较大时效果较好)\n");
	scanf("%d %d %s  %c",&length,&width,type,&character);
	if (length<=0||width<=0)
	{
		printf("输入错误!\n");
		return 0;
	}
	graph(length,width,type,character);
	return 0;
}

void trim(char *type)
{
    if (type==NULL||*type=='\0')
        return;
    char *start=type;
    while (isspace((unsigned char)*start))
        start++;
    char *end=type+strlen(type)-1;
    while (end>start&&isspace((unsigned char)*end))
        end--;
    if (start!=type)
        memmove(type,start,end-start+1);
    type[end-start+1]='\0';
}

int position(int length,int width,int x)
{
	int pos;
	float k;
	k=(float)length/(float)width;
	pos=(int)(k*x);
	return pos;
}

void graph(int length,int width,char *type,char character)
{
	char *type_map[2]={"矩形","直角三角形"};
	int i,j;
	trim(type);
	if (strcmp(type,type_map[0])==0)
	{
		for (i=1;i<=width;i++)
		{
			for(j=1;j<=length;j++)
			{
				if (i==1||i==width)
				{
					printf("%c",character);
				}
				else
				{
					if (j==1||j==length)
					{
						printf("%c",character);
					}
					else
					{
						printf(" ");
					}
				}
			}
			printf("\n");
		}
	}
	else if (strcmp(type,type_map[1])==0)
	{
		if (length<=3&&width<=3)
		{
			printf("输入长宽过小！\n");
		}
		else
		{
		    for (i=1;i<=width;i++)
		    {
			    for(j=1;j<=length;j++)
			    {
				    if (i==width)
				    {
					    printf("%c",character);
				    }
				    else
				    {
					    if (j==1||j==position(length,width,i))
					    {
						    printf("%c",character);
					    }
					    else
					    {
						    printf(" ");
					    }
				    }
			    }
			    printf("\n");
		    }
		}
	}
    else
    {
    	printf("输入错误!\n");
	}
}
