#include "misw.h"
#include <time.h>

static void	free_map(int **map, int rows)
{
	for (int i = 0; i < rows; i++)
		free(map[i]);
	free(map);
}

int	**map(void)
{
	int	**bomb;
	int	bomx;
	int	bomy;

	bomb = malloc(sizeof(int *) * MAP_SIZE);
	if (!bomb)
		return (NULL);
	for (int i = 0; i < MAP_SIZE; i++)
	{
		bomb[i] = malloc(sizeof(int) * MAP_SIZE);
		if (!bomb[i])
		{
			free_map(bomb, i);
			return (NULL);
		}
		for (int j = 0; j < MAP_SIZE; j++)
			bomb[i][j] = 0;
	}
	bomx = rand() % MAP_SIZE;
	bomy = rand() % MAP_SIZE;
	bomb[bomx][bomy] = BOMB;
	return (near_bomb_count(bomb));
}

static int	**near_bomb_count(int **bomb)
{
	int	count;
	int	ni;
	int	nj;

	if (!bomb)
		return (NULL);
	for (int i = 0; i < MAP_SIZE; i++)
	{
		for (int j = 0; j < MAP_SIZE; j++)
		{
			if (bomb[i][j] == BOMB)
				continue ;
			count = 0;
			for (int di = -1; di <= 1; di++)
			{
				for (int dj = -1; dj <= 1; dj++)
				{
					ni = i + di;
					nj = j + dj;
					if (ni < 0 || ni >= MAP_SIZE || nj < 0 || nj >= MAP_SIZE)
						continue ;
					if (bomb[ni][nj] == BOMB)
						count++;
				}
			}
			bomb[i][j] = count;
		}
	}
	return (bomb);
}

// int	main(void)
// {
// 	int **MAP;

// 	srand(time(NULL));
// 	MAP = near_bomb_count(map());
// 	if (!MAP)
// 		return (1);
// 	for (int i = 0; i < MAP_SIZE; i++)
// 	{
// 		for (int j = 0; j < MAP_SIZE; j++)
// 		{
// 			if (MAP[i][j] == BOMB)
// 				printf("* ");
// 			else
// 				printf("%d ", MAP[i][j]);
// 		}
// 		printf("\n");
// 	}
// 	free_map(MAP, MAP_SIZE);
// 	return (0);
// }