
#include "sort.h"

/**
 * swap - Swaps two elements and prints the array
 * @array: The array
 * @i: First index
 * @j: Second index
 * @size: Array size
 */
static void swap(int *array, size_t i, size_t j, size_t size)
{
	int temp;

	if (i != j)
	{
		temp = array[i];
		array[i] = array[j];
		array[j] = temp;
		print_array(array, size);
	}
}

/**
 * lomuto_partition - Partitions an array using Lomuto scheme
 * @array: The array
 * @low: Starting index
 * @high: Ending index
 * @size: Array size
 *
 * Return: Final position of the pivot
 */
static int lomuto_partition(int *array, int low, int high, size_t size)
{
	int pivot, i, j;

	pivot = array[high];
	i = low - 1;

	for (j = low; j < high; j++)
	{
		if (array[j] <= pivot)
		{
			i++;
			swap(array, i, j, size);
		}
	}

	swap(array, i + 1, high, size);

	return (i + 1);
}

/**
 * quick_sort_recursive - Sorts an array recursively
 * @array: The array
 * @low: Starting index
 * @high: Ending index
 * @size: Array size
 */
static void quick_sort_recursive(int *array, int low, int high, size_t size)
{
	int pivot_index;

	if (low < high)
	{
		pivot_index = lomuto_partition(array, low, high, size);

		quick_sort_recursive(array, low, pivot_index - 1, size);
		quick_sort_recursive(array, pivot_index + 1, high, size);
	}
}

/**
 * quick_sort - Sorts an array using Quick sort
 * @array: The array to sort
 * @size: Number of elements in the array
 */
void quick_sort(int *array, size_t size)
{
	if (array == NULL || size < 2)
		return;

	quick_sort_recursive(array, 0, (int)size - 1, size);
}
