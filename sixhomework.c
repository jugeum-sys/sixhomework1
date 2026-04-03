#include <stdio.h>
#include <stdlib.h>
#pragma warning(disable:4996)
#define size 5

int main()
{
	int n[size];
	int i = 0;
	int sum = 0;
	int max = 0;
	int min = 0;

	printf("입력: ");
	for (i = 0; i < size; i++)
	{
		scanf("%d", &n[i]);
	}

	printf("처음부터 끝까지 출력: ");
	for (i = 0; i < size; i++)
	{
		printf("%d", n[i]);
	}
	printf("\n");

	printf("끝에서 처음까지 출력: ");
	for (i = size - 1; i >= 0; i--)
	{
		printf("%d", n[i]);
	}
	printf("\n");

	for (i = 0; i < sizeof(n) / sizeof(int); i++)
	{
		sum += n[i];
	}

	printf("총합: %d\n", sum);

	max = min = n[0];

	for (i = 0; i < size; i++)
	{
		if (n[i] > max) max = n[i];
		
	}
	printf("최대값: %d\n", max);

	for (i = 1; i < size; i++) {
		if (n[i] < min) min = n[i];
	}
	printf("최소값: %d\n", min);

	return 0;
}