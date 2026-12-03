#define _CRT_SECURE_NO_WARNINGS
//变量     创建变量时要初始化
//#include <stdio.h>
//int global = 2025; //全局变量
////int global;  //全局变量没初始化默认为0
//int main()
//{
//	int local = 2026;  //局部变量
//	//int local;  //局部变量没初始化会报错
//	printf("%d %d", global, local);
//
//	return 0;
//}


//#include <stdio.h>
//int a = 1000;
//int main()
//{
//	int a = 800;   //局部和全局的名字相同时，局部优先
//	printf("%d", a);
//	return 0;
//}



//算数操作符--双目和单目操作符
//#include <stdio.h>
//int main()
//{
//	int x = 11 + 2;
//	int y = 20 + 3;
//	printf("%d\n", x + y);
//	
//	int p = 5;
//	printf("%d\n", p * p);
//	
//
//	float m = 6 / 4; //尽管用float接收，但是6/4的结果仍然是1
//	int n = 6 / 4;
//	double q = 6.0 / 4;//两个运算数至少有一个为浮点数，结果为浮点数
//	printf("%f %d %lf\n", m, n, q);
//	int score = 5;
//	score = (score / 20) * 100; //结果为零
//	printf("%d\n", score);
//
//
//	//  '%'--> 取模，只能用于整数，不可以用于浮点数
//	int c = 15 % 4;
//	int v = -15 % 4;//第一个运算数的符号决定了结果的正负
//	printf("%d %d\n", c, v);
//
//	return 0;
//}
