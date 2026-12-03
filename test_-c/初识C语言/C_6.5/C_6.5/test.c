#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//int main()
//{
//	int a = 0;
//	int sum = 0;
//	for (a = 1; a <= 33; a++)
//	{
//		//printf("%d ", 3 * a);
//		sum += 3 * a;
//	}	
//	printf("%d\n", sum);
//	return 0;
//}


//闰年判断
//能被4整除并且不能被100整除
//能被四百整除
//#include <stdio.h>
//int main()
//{
//	int year = 0;
//	scanf("%d", &year);
//	if (year % 4 == 0 && year % 100 != 0 || year % 400 == 0)
//	{
//		printf("是闰年\n");
//	}
//	else
//	{
//		printf("不是闰年\n");
//	}
//	
//	return 0;
//}



//短路问题
//#include <stdio.h>
//int main()
//{
//	//int i = 0, a = 0, b = 2, c = 3, d = 4;
//	//i = a++ && ++b && d++;//如果第一个为假，那么后面不执行，这就是短路
//	//printf("a = %d,b = %d,c = %d,d = %d\n", a, b, c, d);//  1 2 3 4
//
//
//
//	//int i = 0, a = 1, b = 2, c = 3, d = 4;
//	//i = a++ && ++b && d++;
//	//printf("a = %d,b = %d,c = %d,d = %d\n", a, b, c, d);//  2 3 3 5
//
//	//int i = 0, a = 1, b = 2, c = 3, d = 4;
//	//i = a++ || ++b || d++;//第一个为真，那么后面不执行，短路
//	//printf("a = %d,b = %d,c = %d,d = %d\n", a, b, c, d); // 2 2 3 4
//
//
//	int i = 0, a = 0, b = 2, c = 3, d = 4;
//	i = a++ || ++b || d++;//第一个为假，继续执行，第二个为真，第三个就不执行了
//	printf("a = %d,b = %d,c = %d,d = %d\n", a, b, c, d); // 1 3 3 4
//	return 0;
//}


//switch语句
//#include <stdio.h>
//int main()
//{
//	int n = 0;
//	scanf("%d", &n);
//	switch (n % 4)//必须是整型表达式
//	{
//	case 0://格式:case与数字之间要有空格，他的值必须是 整型常量 表达式
//		printf("没有余数\n");
//		break;
//	case 1:
//		printf("余数是1");
//		break;
//	case 2:
//		printf("余数是2");
//		break;
//	case 3:
//		printf("余数是3");
//		break;
//	}
//	return 0;
//}


//#include <stdio.h>
//int main()
//{
//	int day = 0;
//	scanf("%d", &day);
//	switch (day)
//	{
//	case 1:
//	case 2:
//	case 3:
//	case 4:
//	case 5:
//		printf("工作日\n");
//		break;
//	case 6:
//	case 7:
//		printf("休息日\n");
//		break;
//		//如果输入的值不匹配
//	default:  //可以放前面，无要求
//		printf("输入错误\n");
//		break;//可有可无
//	}
//	return 0;
//}



// while循环
//#include <stdio.h>
//int main()
//{
//	while (1)//为真，且没有终止条件陷入死循环
//	{
//		printf("无人负我青云志，我自踏雪至山巅");
//	}
//	return 0;
//}


//打印0 - 10
//#include <stdio.h>
//int main()
//{
//	int i = 0;
//	while (i <= 10)
//	{
//		printf("%d  ", i);
//		i++;
//	}
//	return 0;
//}


//练习：输入一位整数，逆序打印整数的每一位
//输入12345
//打印5 4 3 2 1 
//#include <stdio.h>
//int main()
//{
//	int num = 0;
//	scanf("%d", &num);
//	while (num)
//	{
//		int b = num % 10;
//		printf("%d  ", b);
//		num /= 10;
//	}
//	return 0;
//}

