#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(int argc, char *argv[])
{
	int i, j, n = 10, m = 10, density = 50;
	long seed;
	seed = time(NULL);
	char **grid;
	if (argc > 1)
		n = atoi(argv[1]);
	if (argc > 2)
		m = atoi(argv[2]);
	if (argc > 3)
		density = atoi(argv[3]);
	if (argc > 4)
		seed = atol(argv[4]);
	if ((grid = malloc(n * sizeof(char *))) == NULL)
		return 1;
	for (i = 0 ; i < n ; i++)
		if ((grid[i] = malloc(m * sizeof(char))) == NULL)
			return 1;
	srand((unsigned int) seed);
	for (i = 0 ; i < n ; i++)
		for (j = 0 ; j < m ; j++)
			if ((((double) rand()) / RAND_MAX) < (density / 100.0))
				grid[i][j] = 'S';
			else
				grid[i][j] = '.';
	printf("%d %d\n", n, m);
	for (i = 0 ; i < n ; i++) {
		for (j = 0 ; j < m ; j++)
			printf("%c", grid[i][j]);
		printf("\n");
	}
	for (i = 0 ; i < n ; i++)
		free(grid[i]);
	free(grid);
	return 0;
}
