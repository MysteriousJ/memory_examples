#include <stdio.h>

struct vector {
	float x, y, z;
};

int main()
{
	int a;
	int b = 0;
    vector thing;
    thing.x = thing.y + thing.z;
    printf("%d %d %f\n", a, b, thing.x);
}