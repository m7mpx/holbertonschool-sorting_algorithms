#include "sort.h"

/**
 * swap_nodes - Swaps a node with the node right before it
 * @list: Pointer to the head of the list
 * @node: The node to move one position back
 */
void swap_nodes(listint_t **list, listint_t *node)
{
	listint_t *prev = node->prev;

	prev->next = node->next;
	if (node->next != NULL)
		node->next->prev = prev;
	node->prev = prev->prev;
	node->next = prev;
	if (prev->prev != NULL)
		prev->prev->next = node;
	else
		*list = node;
	prev->prev = node;
}

/**
 * insertion_sort_list - Sorts a doubly linked list of integers in
 * ascending order using the Insertion sort algorithm
 * @list: Pointer to the head of the list
 */
void insertion_sort_list(listint_t **list)
{
	listint_t *current, *next;

	if (list == NULL || *list == NULL || (*list)->next == NULL)
		return;
	current = (*list)->next;
	while (current != NULL)
	{
		next = current->next;
		while (current->prev != NULL && current->n < current->prev->n)
		{
			swap_nodes(list, current);
			print_list(*list);
		}
		current = next;
	}
}
