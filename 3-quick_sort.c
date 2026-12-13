#include "sort.h"
#include <stddef.h>

/**
 * swap_value - Swaps the int values stored at two addresses
 *
 * @a: first address
 * @b: second address
 */
void swap_value(int *a, int *b)
{
	int tmp;

	tmp = *a;
	*a = *b;
	*b = tmp;
}

/**
 * partition - Places every value smaller than high before it,
 * and every value higher than high after it
 *
 * @array: Address of the array
 * @size: Size of the array
 * @low: First index of the partition to split
 * @high: Lastindex of the partition to split
 *
 * Return: index of the pivot
 */
int partition(int *array, size_t size, size_t low, size_t high)
{
	size_t i, j;

	for (j = low, i = low; j < high; j++)
	{
		if (array[j] <= array[high])
		{
			if (i != j)
			{
				swap_value(array + i, array + j);
				print_array(array, size);
			}
			i++;
		}
	}
	if (i == high)
		return (i);

	swap_value(array + i, array + high);
	print_array(array, size);
	return (i);
}

/**
 * quick_sort_helper - Recursive part of quicksort,
 * which sorts around an value at an index
 *
 * @array: Arrray to sort
 * @size: Size of the array
 * @low: Start of the partition to sort
 * @high: End of the partition to sort
 */
void quick_sort_helper(int *array, size_t size, size_t low, size_t high)
{
	size_t pivot_i;

	if (low >= high)
		return;

	pivot_i = partition(array, size, low, high);
	if (pivot_i > low)
		quick_sort_helper(array, size, low, pivot_i - 1);
	quick_sort_helper(array, size, pivot_i + 1, high);
}


/**
 * quick_sort - Sorts an array efficiently
 *
 * @array: Address of the array to sort
 * @size: Number of values in the array
 */
void quick_sort(int *array, size_t size)
{
	if (array == NULL || size < 2)
		return;
	quick_sort_helper(array, size, 0, size - 1);
}




