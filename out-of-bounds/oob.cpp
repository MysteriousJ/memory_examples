#include "stdio.h"

int main()
{
	const int array_count = 5;
	int array[array_count] = {};
	
	for (int i = 0; i <= array_count; ++i)
	{
		array[i] += i;
	}
	
	for (int i = 0; i <= array_count; ++i)
	{
		printf("%d\n", array[i]);
	}
}