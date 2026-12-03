//递归练习
#include <stdio.h>
#include <math.h>
#include <stdlib.h>

//打印N个数字

//先进入内部函数，然后再打印数字，最后返回到外部函数
void print_1_to_n(int n)
{
	if (n > 0)
	{
		print_1_to_n(n - 1);
		printf("%d ", n);
	}
	else
	{
		return;
	}
}		

//先打印数字，然后进入内部函数，最后返回到外部函数
void print_n_to_1(int n)
{
	if (n > 0)
	{
		printf("%d ", n);
		print_n_to_1(n - 1);
	}
	else
	{
		return;
	}
	
}		

//阶乘计算
int factorial(int n)
{
	if (n == 0)
	{
		return 1;
	}
	else
	{
		return n * factorial(n - 1);
	}
}

//计算前N个数字的和
int sum(int n)
{
	if (n == 0)
	{
		return 0;
	}
	else
	{
		return n + sum(n - 1);
	}
}

//数组求和与最大最小值记录
int array_set(int arr[], int n)
{
	for (int i = 0; i < n; i++)
	{
		printf("请输入数组的第%d个数字：", i + 1);
		scanf_s("%d", &arr[i]);
	}
	return 0;
}
int array_sum(int arr[], int n)
{
	if (n == 0)
	{
		return 0;
	}
	else
	{
		return arr[n - 1] + array_sum(arr, n - 1);
	}
}
int array_max(int arr[], int n)
{
	if (n == 1)
	{
		return arr[0];
	}
	else
	{
		int max = array_max(arr, n - 1);
		if (arr[n - 1] > max)
		{
			return arr[n - 1];
		}
		else
		{
			return max;
		}
	}
}
int array_min(int arr[], int n)
{
	if (n == 1)
	{
		return arr[0];
	}
	else
	{
		int min = array_min(arr, n - 1);
		if (arr[n - 1] < min)
		{
			return arr[n - 1];
		}
		else
		{
			return min;
		}
	}
}

//求斐波那契数列的第N项
int fibonacci(int n)
{
	if (n == 1)
	{
		return 1;
	}
	else if (n == 2)
	{
		return 1;
	}
	else
	{
		return fibonacci(n - 1) + fibonacci(n - 2);
	}
}

//字符串长度
int string_length(char* str)
{
	if (*str == '\0')
	{
		return 0;
	}
	else
	{
		return 1 + string_length(str + 1);
	}
}

//辗转相除法求最大公约数
int gcd(int a, int b)
{
	if (b == 0)
	{
		return a;
	}
	else
	{
		return gcd(b, a % b);
	}
}



int main()
{
	int n;
	int array[100];
	char str[100];
	int a, b;
	printf("请输入一个正整数：");
	scanf_s("%d", &n);
	if (n <= 0)
	{
		printf("输入错误，请输入一个正整数！\n");
		return 0;
	}
	print_1_to_n(n);
	printf("\n");
	print_n_to_1(n);
	printf("\n");
	printf("阶乘结果：%d\n", factorial(n));
	printf("前%d个数字的和为：%d\n", n, sum(n));
	array_set(array, n);
	printf("数组的和为：%d\n", array_sum(array, n));
	printf("数组的最大值为：%d\n", array_max(array, n));
	printf("数组的最小值为：%d\n", array_min(array, n));
	printf("请输入一个正整数，求斐波那契数列的第N项：");
	scanf_s("%d", &n);
	printf("斐波那契数列的第%d项为：%d\n", n, fibonacci(n));
	printf("请输入一个字符串，求其长度：");
	scanf_s("%s", str, sizeof(str));
	printf("字符串的长度为：%d\n", string_length(str));
	printf("请输入两个正整数，求其最大公约数：");
	scanf_s("%d %d", &a, &b);
	printf("最大公约数为：%d\n", gcd(a, b));
	return 0;
}


