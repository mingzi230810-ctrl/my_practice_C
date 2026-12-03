#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

/////////////////////////////////////////////////c语言初阶

/////////////////////////////////////////////////////////////////////////////////////////辨别正奇数
//int main()
//{
//	int num;
//	printf("请输入一个整数:");
//
//	scanf("%d", &num);
//	if (num % 2 == 1) {
//		printf("是奇数\n", num);
//	}
//	else {
//		printf("不是奇数\n", num);
//
//	}
//	return 0;
//}


///////////////////////////////////////////////////////////输入一到一百的奇数      或者偶数，关键看初始赋值i
//int main()
//{
//	int i = 1;
//	while (i <= 100)
//	{
//		printf("%d\n", i);
//		i += 2;
//	}
//	return 0;
//}

//int main()
//{
//    int i = 1;
//    while (i <= 100)
//    {
//        if (i % 2 == 1)
//            printf("%d\n", i);
//        i++;
//    }
//    return 0;
//}


//////////////////////////////////////////////////////////////////////////练习
//int main()
//{
//    int age = 10;
//    scanf("%d", &age);
//    if (age < 18)
//        printf("青少年\n");
//    else if (age >= 18 && age < 28)
//        printf("青年\n");
//    else if (age >= 28 && age < 40)
//        printf("中年\n");
//    else
//        printf("其他\n");
//    
//    return 0; 
//}

//int main()
//{
//    int day = 0;
//    scanf("%d", &day);
//    switch (day)
//    {
//    case 1:
//        printf("星期一\n");
//        break;
//    case 2:
//        printf("星期二\n");
//        break;
//    case 3:
//        printf("星期三\n");
//        break;
//    case 4:
//        printf("星期四\n");
//        break;
//    default:
//        printf("输入错误");
//        break;
//    }
//    return 0;
//}
//      
////////////////////////////////////////////////////////////////////打印1-10的数字
//int main()
//{
//	int i = 1;        //初始化
//	while (i <= 10)   //判断
//	{
//		if (i == 5)
//			break;
//		printf("%d\n", i);
//		i++;          //调整
//	}
//	return 0;
//}
//}
///////////////////////////////////////////////////////////////////打印1-10
//int main()
//{
//	int i = 0;
//	for (i = 1; i <= 10; i++)
//		printf("%d ", i);
//	return 0;
//}
//////////////////////////////////////////////////////////////////嵌套
//int main()
//{
//	int i = 0;
//	int j = 0;
//	for (i = 0; i <= 3; i++)
//	{
//		for (j = 0; j <= 3; j++)
//			printf("hehe\n");   //打印16次
//	}
//	return 0;
//}
////////////////////////////////////////////////////////////////////////////////////////////////////////////////练习
////////////////////////////////////////////////////////////////////计算n的阶乘
//1*2*3*4...*n
//int main()
//{
//	int i = 1;
//	int ret = 1;                                  //1的阶乘*2为2的阶乘，2的阶乘*3为3的阶乘
//	int n = 0;
//	scanf("%d", &n);
//	for (i = 1; i <= n; i++) {
//		ret = ret * i;                          // 要点：ret每次用完不销毁，应用的下一次时使用上一次数据
//	}
//	printf("%d ", ret);
//	return 0;
//}
///////////////////////////////////////////////////////////////////计算1!+2!+3!...+10!
//int main()
//{
//	int i = 0;
//	int ret = 1;
//	int sum = 0;
//	for (i = 1; i <= 10; i++)
//	{
//		ret *= i;
//		sum = sum + ret;
//	}printf("%d", sum);
//	return 0;
//}
//////////////////////////////////////////////////////////////////////四个数中找最大值
//int main()
//{
//	int arr[4] = { 0 };//定义长度为4的整型数组arr，并用{0}初始化（数组所有元素默认设置为0）
//	//0 1 2 3
//	int i = 0;
//	while (i < 4)     //控制输入4个数据
//	{
//		scanf("%d", &arr[i]);  //读取用户输入的数字存入arr数组中第i个元素
//		i++;
//	}
////	//找最大值
////	//假设第一个元素就是最大值
//	int max = arr[0];//定义变量max，初始化为数组第一个元素（假设是最大值）
//	    i = 1; //从第二个数开始比较
//	while (i < 4)
//	{
//		if (max < arr[i])
//		{
//			max = arr[i];
//		}
//		i++;
//		
//	}
//      printf("%d", max);
//	return 0;
//}
///////////////////////////////////////////////////////////////////////////计算圆的体积
//int main()
//{
//	double r = 0.0f;
//	double v = 0.0f;     //double类型后面f可以去掉，如果要用float类型后面要加f，因为他默认是double类型数据。    
//	scanf("%lf", &r);
//	v = 4 / 3.0 * 3.1415926 * r * r * r;
//	printf("%.3lf\n",v);
//	return 0;
//
//}
/////////////////////////////////////////////////////////////////在一个有序数组中查找具体的数字n
//int main()
//{
//	int arr[] = { 1,2,3,4,5,6,7,8,9,10 };
//	int k = 3;
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	int left = 0;
//	int right = sz - 1;   //不-2的原因是整形数组，末尾没有\0
//	
//	while (left <= right)
//	{
//		int mid = (left + right) / 2;
//		if (arr[mid] < k)
//			left = mid + 1;
//		else if (arr[mid] > k)
//			right = mid - 1;
//		else
//		{
//			printf("找到了%d\n", mid);
//			break;
//		}
//	}
//	if (left > right)
//		printf("找不到\n");
//	return 0;
//}
///////////////////////////////////////////////////////////////////////////////////
//#include <windows.h>
//#include <stdlib.h>
//int main()
//{
//	char arr1[] = { "welcome to bit!!!!" };
//	char arr2[] = { "##################" };
//	int left = 0;
//	int right = strlen(arr2) - 1;  //strlen求字符串长度
//	//int right = sizeof(arr1)/sizeof(arr1[0])-2;
//
//	while (left <= right)
//	{
//		arr2[left] = arr1[left];
//		arr2[right] = arr1[right];
//		printf("%s\n", arr2);
//		Sleep(1000); //毫秒 头文件#include<windows.h>
//		//清空屏幕
//		system("cls");//system执行系统命令的库函数 cls清空屏幕的指令 头文件#include <stdlib.h>
//
//		left++;
//		right--;
//	}printf("%s\n", arr2);
//
//	return 0;
//}
////////////////////////////////////////////////////////////////////////关机程序
//1.电脑运行起来后一分钟内关机
//2.如果输入明子 取消关机
//#include <stdlib.h>
//int main()
//{
//	int input[20] = {0};
//	system("shutdown -s -t 60");
//again:
//	printf("请注意，您的电脑在六十秒内关机，如果输入明子，则取消关机\n");
//	scanf("%s", input);
//	if (strcmp(input, "明子" == 0))
//		system("shutdown - a");
//	else
//		goto again;
//
//	return 0;
//}
/////////////////////////////////////////////////////编程代码实现，模拟用户登录情景，并且只能登录三次。
//如果三次均输入错误，则退出程序。
//#include<string.h>
//int main()
//{
//	int i = 0;
//	char password[20] = { 0 };
//	//假设密码是abcdefg
//	//数组名在大多数情况下会自动转换为指向数组首元素的指针，所以不需要使用&
//	for (i = 0; i < 3; i++)
//	{
//		printf("请输入密码>:");
//		scanf("%s", password);
//		if(strcmp(password,"abcdef") == 0)
//		{                                           //stecmp相等返回值为0 接着0==0为真；
//			printf("输入成功\n");
//				break;
//		}
//		else
//		{
//			printf("密码错误\n");
//		}
//	}
//	if (i == 3)
//	{
//		printf("输入次数用完，退出程序\n");
//	}
//	return 0;
//}
//////////////////////////////////////////////////////////////////////猜数字游戏
//随机生成一个一到一百的数字
	//猜大了
	//猜小了
//#include<stdlib.h>
//#include<time.h>
//void menu()
//{
//	printf("*****************************\n");
//	printf("********  1.play   **********\n");
//	printf("********  0.exit   **********\n");
//	printf("*****************************\n");
//	printf("*****************************\n");
//
//}
////生成随机数
////rand
//void game()
//{
//	int guess = 0;
//	int ret = rand()%100+1;//随机数除以一百的余数范围0—99
//	//printf("%d\n",ret);
//	
//	while (1)
//	{
//		printf("请猜数字:>");
//		scanf("%d", &guess);
//		if (guess < ret)
//		{
//			printf("猜小了\n");
//		}
//		else if (guess > ret)
//		{
//			printf("猜大了\n");
//		}
//		else
//		{
//			printf("猜对了\n");
//
//			break;
//		}
//	}
//}
//int main()
//{
//	srand((unsigned int)time(NULL));
//
//	int input = 0;
//	do
//	{
//		menu();
//		printf("请选择:<");
//		scanf("%d", &input);
//		switch(input)  
//		{ 
//		case 1:
//			game();//猜数字逻辑
//			break;
//		case 0:
//			printf("退出游戏\n");
//			break;
//		default:
//			printf("选择错误，重新选择\n");
//			break;
//		}
//
//	}
//		while (input);
//	return 0;
//}
////////////////////////////////////////////计算1/1-1/2+1/3-1/4+1/5+.....1/99-1/100 的值，打印出结果
//int main()
//{
//	int i = 0;
//	double sum = 0;
//	int fymbol = 1;
//	for (i = 1; i <= 100; i++)
//	{
// 		sum = sum + fymbol * (1.0 / i);
//		fymbol = -fymbol;
//	}
//	printf("%lf", sum);
//	return 0;
//}
///////////////////////////////////////////////////////////十个数找最大值
//int main()
//{
//	int i = 0;
//	int arr[] = { 1,2,3,4,5,6,7,8,9,10 };
//	int max = arr[0];
//	for (i = 1; i < 10; i++)
//	{
//		if (arr[i] > max)
//		{
//			max = arr[i];
//		}
//	}
//	printf("%d", max);
//	return 0;
//}
////////////////////////////////////////////////////////打印99乘法表
//1*1
//2*1 2*2
//3*1 3*2 3*3
//4*1 4*2 4*3 4*4
//
//int main()
//{
//	int i = 0;
//	for (i = 1; i <= 9; i++)
//	{
//		int j = 0;
//		for (j = 1; j <= i; j++)
//		{
//			printf("%d*%d=%-2d\t", i, j, i * j);
//
//		}
//		printf("\n");
//	}
//	return 0;
//}
