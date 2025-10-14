------week1
------签到题；

 
```c #include <stdio.h>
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
```c#include<stdio.h>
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
-----模拟iic通信
---<RM.h>
#include <stdio.h>
int SDA;
int SCL;
void SDA_High()
{
	int SDA = 1;
}
void SDA_Low()
{
	int SDA = 0;
}
void SCL_High()
{
	int SCL = 1;
}
void SCL_Low()
{
	int SCL = 0;
}
int SDA_Read(int SDA)
{
	return SDA;
-----Fuction.c
#include"RM.h"
#include<stdint.h>
int signal;
uint8_t dataaddress;
 void Start()
{
	SDA_High();
	SCL_High();
	printf("开始");
}
 int Sendbyte(uint8_dataaddress)
 {
	 return dataaddress;
 }
 void ReceiveAck()
 {
	 SCL_Low();
	 SDA_Low();
	 printf("数据为%d\n 交换发送对象\n",&dataaddress);
 }
 void Stop()
 {
	 SCL_High();
	 SDA_High();
 }
 void Senddata(uint8_t dataaddress)
 {
	 Start();
	 Sendbyte(dataaddress);
	 ReceiveAck();
	 Stop();
 }
 int main()
 {
	 printf("主机发送信号输入1\n否则输入0\n");
	 scanf_s("%d", &signal);
	 while (1) {
		 if (signal == 1)
		 {
			 printf("请输入数据");
			 scanf_s("%d", &dataaddress);
			 Senddata(dataaddress);
			 break;
		 }
		 else if (signal == 0)
		 {
			 printf("无发送请求");
			 break;
		 }
		 else
		 {
			 printf("输入错误，重新输入");
			 break;
		 }
	 }
	 return 0;
 }

