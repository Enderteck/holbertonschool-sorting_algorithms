#include "sort.h"

/**
 * selection_sort - Sorts an array of ints with selection sort
 *
 * @array: Array to sort
 * @size: Size of the array
 */
void selection_sort(int *array, size_t size)
{
	size_t i, j, small_index;
	int small;

	if (size < 2)
		return;

	for (i = 0; i < size - 1; i++)
	{
		for (j = i + 1, small = array[i], small_index = i; j < size; j++)
		{
			if (array[j] < small)
			{
				small = array[j];
				small_index = j;
			}
		}
		if (small_index != i)
		{
			array[small_index] = array[i];
			array[i] = small;
			print_array(array, size);
		}
	}
}
