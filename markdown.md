# 1) 배열 알아보기

##  문제 설명
정수 N을 `#define`으로 선언하고, 크기가 N인 정수 배열을 생성한다.  
배열 전체를 0 ~ N 사이의 값으로 채운 뒤, 다음을 수행한다.

- 처음부터 끝까지 출력
- 뒤에서부터 처음까지 출력
- 배열 전체의 총합, 최대값, 최소값 출력

---

## 코드

```c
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