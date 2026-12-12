#include <stdio.h>
#include "main.h"

int main(void)
{
	int a, b;

	a = _printf("Hello\n");
	b = printf("Hello\n");
	printf("%d %d\n", a, b);
	return (0);
}