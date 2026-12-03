#define _CRT_SECURE_NO_WARNINGS
////////////////////////////////////////////////////////////p30
//#include <stdio.h>
//int main()
//{
//	float g1, g2, g3;
//	float temp;
//	scanf("%f %f %f", &g1, &g2, &g3);
//	if (g1 < g2)
//	{
//		temp = g1;
//		g1 = g2;
//		g2 = temp;
//	}
//	if (g1 < g3)
//	{
//		temp = g1;
//		g1 = g3;
//		g3 = temp;
//	}
//	if (g2 < g3)
//	{
//		temp = g2;
//		g2 = g3;
//		g3 = temp;
//	}
//	printf("%.2f %.2f %.2f", g1, g2, g3);
//	return 0;
//}
//#include <stdio.h>
//int main()
//{
//	int num = 0;
//	scanf("%d", &num);
//	if (num % 2 == 0)
//	{
//		printf("是偶数\n");
//	}
//	else
//	{
//		printf("是奇数\n");
//	}
//	return 0;
//}
//#include <stdio.h>
//int main()
//{
//	int i = 1;
//	int n = 0;
//	int ret = 1;
//	scanf("%d", &n);
//	for (i = 1; i <= n; i++)
//	{
//		ret = ret * i;
//	}
//	printf("%d", ret);
//
//	return 0;
//}
//p39
//#include <stdio.h>
//int main()
//{
//	char p = 'a'';
//	printf("%c", p);
//		return 0;
//}
//p49
//#include <stdio.h>
//int main()
//{
//	float PI = 3.14;
//	float C = 0.0f;
//	printf("请输入周长\n");
//	scanf("%f", &C);
//	printf("请输入高\n");
//	float h = 0.0f;
//	scanf("%f", &h);
//	float V = C*C*h/4*PI;
//	printf("%.2f\n", V);
//	return 0;
//}
//#include <stdio.h>
//int main()
//{
//	printf("		要么成为巨人，要么卷铺盖回家！\n");
//	printf("			|\n");
//	printf("      ____ ____ ____ ____ ____\n\n");
//	printf("      |Go Big Or Go Home  |\n");
//	printf("      ____ ____ ____ ____ ____\n");
//	return 0;
//}
//#include <stdio.h>
//int main()
//{
//	char str_[] = "我爱你一生一世";
//	float flo_ = 520.1314;
//	int i = 5201314;
//	printf("字符串类型;%s\n", str_);
//	printf("浮点型;%f\n", flo_);
//	printf("整型;%d\n", i);
//
//
//	return 0;
//}
//#include <stdio.h>
//int main()
//{
//	int arr[5];
//	for (int i = 0; i < 5; i++)
//	{
//		scanf("%d", &arr[i]);
//	}
//	for (int i = 0; i < 5; i++)
//	{
//		printf("%d ", arr[i]);
//	}
//	return 0;
//}
#include <stdio.h>
int main()
{
	int arr[5];
	for (int i = 0; i < 5; i++)
	{
		scanf("%d", &arr[i]);
	}
	for (int i = 0; i < 5; i++)
	{
		printf("%d ", arr[i]);
	}
	return 0;
}