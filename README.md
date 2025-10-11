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
#include<stdio.h>
enum GPIO_Speed_type {
	GPIO_Speed_2MHz,
	GPIO_Speed_5MHz,
	GPIO_Speed_10MHz,
};
typedef struct {
	GPIO_Speed_type GPIO_Speed;
}A;

void GPIO_StructureInit(A* GPIO_Speed_Initspeed)
{
	GPIO_Speed_Initspeed->GPIO_Speed = GPIO_Speed_2MHz;
}



int main()
{

	A GPIO_Speed_Initspeed;
	GPIO_StructureInit(&GPIO_Speed_Initspeed);


	printf("%d", GPIO_Speed_Initspeed.GPIO_Speed);
	return 0;
}

