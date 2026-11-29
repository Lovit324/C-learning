//学生成绩册
#include <stdio.h>
#include<stdlib.h>
#include<string.h>
typedef struct Student
{
	char name[30];
	int	score;
	struct Student* next;
}Student;
Student head = { "",0,NULL };
void free_list(Student* head)
{
	Student* p = head->next;
	while (p != NULL)
	{
		Student* q = p->next;
		free(p);
		p = q;
	}
	head->next = NULL;
}



int print_start(void)
{
	int choice;
	printf("请输入选项对应的数字：\n");
	printf("0.退出程序\n");
	printf("1.成绩输入\n");
	printf("2.成绩输出\n");
	printf("3.分数统计(最高、最低、平均）\n");
	printf("4.分数段统计(0-59,60-69,70-79,80-89,90-100)\n");
	scanf_s("%d", &choice);
	return choice;
}
Student*	put_score(Student* head)
{
	char name[30] = { "0" };
	int score = 0;
	do 
	{
		printf("请输入学生的姓名和成绩，输入两次-1结束\n");
		scanf_s("%s %d", name, (unsigned)sizeof name, &score);
		if(strcmp(name, "-1") != 0)
		{
			Student* p = (Student*)malloc(sizeof(Student));
			if (p == NULL)
			{
				printf("内存分配失败\n");
				exit(0);
			}
			strcpy_s(p->name, sizeof(p->name), name);
			p->score = score;
			p->next = head->next;
			head->next = p;
		}
	} while (strcmp(name, "-1") != 0);
	return head;
}
int			print_score(Student* head)
{
	int i = 0;
	for (Student* p = head->next; p != NULL; p = p->next)
	{
		printf("%s,%d\n", p->name, p->score);
		i++;
	}
	printf("共有%d个学生的成绩\n", i);
	return 0;
}
int			max_min_average(Student* head)
{
	int max = 0;
	int min = 100;
	int sum = 0;
	int count = 0;
	for (Student* p = head->next; p != NULL; p = p->next)
	{
		if (p->score > max)
		{
			max = p->score;
		}
		if (p->score < min)
		{
			min = p->score;
		}
		sum += p->score;
		count++;
	}
	if (count == 0)
	{
		printf("没有学生成绩\n");
		return 0;
	}
	printf("最高分：%d\n", max);
	printf("最低分：%d\n", min);
	printf("平均分：%.2f\n", (float)sum / count);
	return 0;
}
int 		score_distribution(Student* head)
{
	int count[5] = { 0 };
	for (Student* p = head->next; p != NULL; p = p->next)
	{
		if (p->score < 60)
		{
			count[0]++;
		}
		else if (p->score < 70)
		{
			count[1]++;
		}
		else if (p->score < 80)
		{
			count[2]++;
		}
		else if (p->score < 90)
		{
			count[3]++;
		}
		else
		{
			count[4]++;
		}
	}
	printf("0-59: %d\n", count[0]);
	printf("60-69: %d\n", count[1]);
	printf("70-79: %d\n", count[2]);
	printf("80-89: %d\n", count[3]);
	printf("90-100: %d\n", count[4]);
	return 0;
}




int main(void)
{
	int choice = -1;
	while (choice != 0)
	{
		choice = print_start();
		switch (choice)
		{

		case 1:
			put_score(&head);
			break;
		case 2:
			print_score(&head);
			break;
		case 3:
			max_min_average(&head);
			break;
		case 4:
			score_distribution(&head);
			break;
		default:
			break;
		}
	}
	free_list(&head);
	return 0;
}