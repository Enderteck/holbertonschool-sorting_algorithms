#include "sort.h"

void remove_node(listint_t *node)
{
	if (!node)
		return;

	if (node->next)
	{
		node->next->prev = node->prev;
		node->next = NULL;
	}

	if (node->prev)
	{
		node->prev->next = node->next;
		node->prev = NULL;
	}
}

void insert_node_between(listint_t *first, listint_t *second, listint_t *new)
{
	if (!first || !second || !new)
		return;

	new->next = second;
	new->prev = first;
	if (first)
		first->next = new;
	if (second)
		second->prev = new;
}

/**
 * insertion_sort_list - 
 *
 * @list: Address of the first node in the list
 */
void insertion_sort_list(listint_t **list)
{
	listint_t **sorted_list, **newhead, *node, *curr;

	if (!list || !*list || !(*list)->next)
		return;

	node = *list;
	*list = (*list)->next;
	remove_node(node);
	*newhead = node;

	while (*list)
	{
		curr = *newhead;
		node = *list;
		*list = (*list)->next;
		if (node->n <= curr->n)
		{
			while (node && curr && node->n <= curr->n)
			{
				curr = curr->prev;
				*newhead = node;
			}
			insert_node_between(curr->prev, curr, node);
			while ((*newhead)->prev)
				*newhead = (*newhead)->prev;
		}
		if (node->n > curr->n)
		{
			while (node && curr && node->n > curr->n)
				curr = curr->next;
			insert_node_between(curr->prev, curr, node);
		}
	}

}
