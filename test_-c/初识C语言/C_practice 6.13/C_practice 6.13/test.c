#define _CRT_SECURE_NO_WARNINGS
//#include <stdio.h>
//int main()
//{
//    int a = 0;
//    int b = 0;
//    while (scanf("%d %d", &a, &b) != EOF)
//    {
//
//        if (a > b)
//        {
//            printf("%d>%d\n", a, b);
//        }
//        else if (a == b)
//        {
//            printf("%d=%d\n", a, b);
//        }
//        else
//        {
//            printf("%d<%d\n", a, b);
//        }
//    }
//    return 0;
//}



//#include <stdio.h>
//
//int main()
//{
//    int number = 0;
//    scanf("%d", &number);
//    if (number % 5 == 0)
//    {
//        printf("YES");
//    }
//    else
//    {
//        printf("NO");
//    }
//    return 0;
//}


//#include <stdio.h>
//
//int main()
//{
//    int a = 0;
//    while (scanf("%d", &a) != EOF)
//    {
//        for (int i = 0; i < a; i++)
//        {
//            printf("*");
//        }
//        printf("\n");
//    }
//    return 0;
//}

//#include <stdio.h>
//int main()
//{
//	int number = 0;
//	for (number = 1; number <= 100; number++)
//	{
//		if (number % 3 == 0)
//		{
//			printf("%d ", number);
//		}
//	}
//	return 0;
//}


#include <stdio.h>
int main()
{
	int a, b, c;
	int temp;
	scanf("%d %d %d", &a, &b, &c);
	//保证a最大
	if (a < b)
	{
		temp = a;
		a = b;
		b = temp;
	}
	if (a < c)
	{
		temp = a;
		a = c;
		c = temp;
	}
	//再比较b和c
	if (b < c)
	{
		temp = b;
		b = c;
		c = temp;
	}
	printf("%d %d %d", a, b, c);

	return 0;
}