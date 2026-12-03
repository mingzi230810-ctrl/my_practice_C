#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//#include<ctype.h>
//将字符串的小写字母转大写，其他字符不变
//int main()
//{
//	char str[] = "Test String.\n";
//	char* c;
//	c = str;
//	while (*c)
//	{
//		if (islower(*c))
//		*c -= 32;//*c = toupper(*c)
//		putchar(*c);
//		c++;
//	}
//	return 0;
//}


//strcpy的模拟实现
//#include<assert.h>
//#include <stdio.h>
//char* my_strcpy(char* dest, const char* src)
//{
//	char* ret = dest;
//	assert(dest != NULL);
//	assert(src != NULL);
//	while ((*dest++ = *src++))//先赋值，后加加
//	{
//		;
//	}
//	return ret;
//}
//int main()
//{
//	char arr1[10] = { 0 };
//	char arr2[] = "hello";
//	my_strcpy(arr1,arr2);
//	printf("%s", arr1);
//	return 0;
//}




//strcat模拟实现
//#include<stdio.h>
//#include<assert.h>
//char* my_strcat(char* dest, char* src)
//{
//	char* ret = dest;
//	assert(dest != NULL);
//	assert(src != NULL);
//	while (*dest)
//	dest++;
//	while ((*dest++ = *src++))
//	{
//		;
//	}
//	return ret;
//}
//int main()
//{
//	char arr1[20] = "hello ";
//	char arr2[] = "world";
//	my_strcat(arr1, arr2);
//	printf("%s\n", arr1);
//	return 0;
//}



//strstr模拟实现
//#include<stdio.h>
//char* my_strstr(const char* str1, const char* str2)
//{
//	char* p = (char*)str1;
//	char* s1, * s2;
//	//如果str2是空字符，直接返回str1
//	if (!*str2)
//	return ((char*)str1);
//	while (*p)
//	{
//		s1 = p;
//		s2 = ((char*)str2);
//		while (s1 && s2 && !(*s1 - *s2))//s1和s2不是\0，s1==s2
//		s1++,s2++;
//		if (!*s2)
//			return (p);//返回第一次出现的起始
//		p++;
//	}
//}
//int main()
//{
//	char str[] = "This is a simple string";
//	char* pch;
//	pch = my_strstr(str, "simple");
//	if (pch != NULL)
//		printf("%s\n", pch);
//	else
//		printf("查找的字符串不存在\n");
//	return 0;
//}





//#include<stdio.h>
//#include<string.h>
//int main()
//{
//	char arr[] = "th109682572025@outlook.com";
//	char* sep = "@.";
//	char* str;
//	char buf[30] = {0};
//	strcpy(buf, arr);//拷贝
//	for (str = strtok(buf, sep); str != NULL; str = strtok(NULL, sep))
//	{
//		printf("%s", str);
//	}
//
//	return 0;
//}




#include<stdio.h>
#include<string.h>
#include<errno.h>
int main()
{
	for (int i = 0; i < 10; i++)
	{
		printf("%d :%s\n", i, strerror(i));
	}
	return 0;
}