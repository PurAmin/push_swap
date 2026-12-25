#include "push_swap.h"


int main()
{
	int index = 5; // 101
	int bit = 0;
	while (bit < 3)
	{
		if (index>>bit & 1)
			printf("true");
		else
			printf("false");
		bit++;
	}
	
}