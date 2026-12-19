#include "sort.h"

/**
 * insertion_sort_list - Sorts a doubly linked list of integers in ascending
 * order using the Insertion sort algorithm
 * @list: Double pointer to the head of the doubly linked list
 */
void insertion_sort_list(listint_t **list)
{
	listint_t *curr, *tmp, *prev_node;

	if (list == NULL || *list == NULL || (*list)->next == NULL)
		return;

	curr = (*list)->next;
	while (curr != NULL)
	{
		tmp = curr->next;
		while (curr->prev != NULL && curr->n < curr->prev->n)
		{
			prev_node = curr->prev;

			prev_node->next = curr->next;
			if (curr->next != NULL)
				curr->next->prev = prev_node;

			curr->prev = prev_node->prev;
			if (prev_node->prev != NULL)
				prev_node->prev->next = curr;
			else
				*list = curr;

			curr->next = prev_node;
			prev_node->prev = curr;

			print_list(*list);
		}
		curr = tmp;
	}
}
