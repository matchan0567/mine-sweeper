#include "misw.h"

int	main(int argc, char **argv)
{
	if (argc == 0)
		return (0);
	if (strcmp(argv[1], "-h") == 0)
		printf("usage: misw [x] [y] [options]\n");
}