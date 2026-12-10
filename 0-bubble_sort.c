#include "sort.h"

/**
 * bubble_sort - Sorts an array using bubble sort,
 * prints the array every time it switches something
 *
 * @array: Address of the array
 * @size: Number of ints in the array
 *
 * Return: 0 when program is done
 */
void bubble_sort(int *array, size_t size)
{
	size_t i, j;
	int tmp;

	if (!array || size < 2)
		return;

	for (j = size - 1; j; j--)
	{
		for (i = 0; i < j; i++)
		{
			if (array[i] > array[i + 1])
			{
				tmp = array[i + 1];
				array[i + 1] = array[i];
				array[i] = tmp;
				print_array(array, size);
			}
		}
	}
}
