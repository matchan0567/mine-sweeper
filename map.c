#include "misw.h"

int	**map(void)
{
	int	**bomb;
	int	bomx;
	int	bomy;

	bomb == malloc(sizeof(int *) * MAP_SIZE);
	if (!bomb)
		return (0);
	for (int i = 0; i < MAP_SIZE; i++)
	{
		for (int j = 0; j < MAP_SIZE; j++)
		{
			bomb[i][j] = '0';
		}
	}
	bomx = rand() % (MAP_SIZE - 1) - 0;
	bomy = rand() % (MAP_SIZE - 1) - 0;
	bomb[bomx][bomy] = BOMB;
	return (bomb);
}

int	**near_bomb_count(int **bomb)
{
	int	count;

	count = 0;
	for (int i = 0; i < MAP_SIZE; i++)
	{
		for (int j = 0; j < MAP_SIZE; i++)
		{
			if (bomb[i][j - 1] && bomb[i][j - 1] == BOMB)
				count++;
			if (bomb[i][j + 1] && bomb[i][j + 1] == BOMB)
				count++;
			if (bomb[i - 1][j] && bomb[i - 1][j] == BOMB)
				count++;
			if (bomb[i + 1][j] && bomb[i + 1][j] == BOMB)
				count++;
			if (bomb[i + 1][j + 1] && bomb[i + 1][j + 1] == BOMB)
				count++;
			if (bomb[i - 1][j + 1] && bomb[i - 1][j + 1] == BOMB)
				count++;
			if (bomb[i + 1][j - 1] && bomb[i + 1][j - 1] == BOMB)
				count++;
			if (bomb[i - 1][j - 1] && bomb[i - 1][j - 1] == BOMB)
				count++;
			bomb[i][j] = count;
		}
	}
	return (bomb);
}

int	main(void)
{
	int **MAP = near_bomb_count(map());
	for (int i = 0; i < MAP_SIZE; i++)
	{
		printf("%ls/n", MAP[i]);
	}
	return (0);
}