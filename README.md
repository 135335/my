------week1
------签到题；



#include <stdio.h>
int main()
{
	int input=0;
	printf("诗人不？\n");
	printf("是：请扣1\n");
	scanf_s("%d", &input);
	if (input == 1)
	{
		printf("YES");
	}
	else
	{
		printf("NO");
	}
	return 0;
}


-----HEELO WORLD



#include <stdio.h>
int main()
{
	int input = 0;
	while (1)
	{
		printf("请输入-1 0 1\n");
		scanf_s("%d", &input);
		if (input == -1)
		{
			break;
		}
		else if (input == 0)
		{
			printf("helloworld\n");
		}
		else if(input==1)
		{
			printf("HELLOWORLD\n");
		}
	
	}
	return 0;
}

--------
----week 2
----GPIO缺省配置


