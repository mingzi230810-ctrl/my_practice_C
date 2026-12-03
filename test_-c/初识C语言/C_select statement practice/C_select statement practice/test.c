#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
//p82,83
//分析，从最后一只猴子分完后剩下的桃子开始逆推
//因为每次分5份多1个，所以最后至少有（1*5+1）个
//int main()
//{
//	int total;//总共的桃子
//	int monkey = 0;
//	for (total = 1;; total+=5)//从最后一只猴子分完开始尝试
//	{
//		int remain = total;//假设当前尝试的total就是原来的桃子数
//		int ok = 1;//表示成功
//		for (monkey = 0; monkey < 5; monkey++)
//		{
//			if (remain % 5 != 1)//假如剩余的除以五不剩1，那么total就不对
//			{
//				ok = 0;
//				break;
//			}
//			remain = remain - (remain - 1) / 5 - 1;//重点：先去掉多出来的那一个,再算出一份是多少（remain -1）/ 5
//												   //然后减去这一份再减去扔掉的一个
//		}
//		if (ok && remain > 0)
//		{
//			printf("原来至少有%d个桃子", total);
//			break;
//		}
//	}
//	return 0;
//}

//总结：首先是要运用逆向思维，到推出全部的桃子，第一个for循环用来寻找桃子的个数，第二个for循环用五个猴子分配来验证桃子对不对。
//用一个 for 循环模拟5只猴子依次分桃，每只猴子分之前都要满足(桃子数 - 1)能被5整除，只要有一只不满足，这个总数就是错的。
//remain = remain - (remain - 1) / 5 - 1;这个代码的意思是验证正向思维的桃子总数，
// 假设总数为3121（正确答案），他需要五次循环都符合if条件




//#include <stdio.h>
//int main()
//{
//    int a = 0;
//    int b = 0;
//    scanf("%d", &a);
//    if (a < 50)
//    {
//        b = a * 3;
//    }
//    if (a >= 50 && a < 500)
//    {
//        b = a * 6 + 60;
//    }
//    if (a >= 500)
//    {
//        b = a * 9 - 90;
//    }
//    printf("%d", b);
//    return 0;
//}


//#include <stdio.h>
//int main()
//{
//    int year = 0;
//    scanf("%d", &year);
//    int arr[12] = { 31,28,31,30,31,30,31,31,30,31,30,31 };
//    if (year % 4 == 0 && year % 100 != 0 || year % 400 == 0)
//    {
//        //闰年
//        arr[1] += 1;
//    }
//    for (int i = 0; i < 12; i++)
//    {
//        printf("%d ", arr[i]);
//    }
//    return 0;
//}


#include <stdio.h>
int main()
{
//初始高度
	double height = 50;
	double total = 0;//总路程加上第一次下落
	total = height;
	for (int a = 0; a < 4; a++)
	{
		height = height / 3;
		total += height * 2;
	}
	printf("%.2lf", total);
	return 0;
}