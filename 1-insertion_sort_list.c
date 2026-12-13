#include "sort.h"

/**
 * swap_adjacent_nodes - Swaps the position fo two adjacent nodes,
 * in a doubly linked list
 *
 * @first: First node to swap with second
 * @second: Second node to swap with first
 */
void swap_adjacent_nodes(listint_t *first, listint_t *second)
{
	first->next = second->next;
	second->prev = first->prev;
	first->prev = second;
	second->next = first;

	if (second->prev)
		second->prev->next = second;

	if (first->next)
		first->next->prev = first;
}

/**
 * insertion_sort_list - Sorts a doubly linked list with insertion sort
 *
 * @list: Head of the list to sort
 */
void insertion_sort_list(listint_t **list)
{
	listint_t *curr, *next;

	if (!list || !*list || !(*list)->next)
		return;

	curr = (*list)->next;
	while (curr)
	{
		next = curr->next;
		while (curr->prev && curr->prev->n > curr->n)
		{
			swap_adjacent_nodes(curr->prev, curr);
			if (!curr->prev)
				*list = curr;
			print_list(*list);
		}
		curr = next;
	}
}
