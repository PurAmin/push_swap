#include "push_swap.h"

int	count(t_list *head)
{
	int	l;

	l = 0;
	while (head)
	{
		l++;
		head = head->next;
	}
	return (l);
}

void	helper_disorder(t_list *head, float *mist, float *pairs)
{
	t_list *temp;
	int	a_size;
	int	i;
	int j;

	a_size = count(head);
	temp = NULL;
	i = 0;
	while (i < a_size - 1)
	{
		temp = head->next;
		j = i + 1;
		while (j < a_size)
		{
			*pairs += 1;
			if ((head->content) > (temp->content))
				*mist += 1;
			temp = temp->next;
			j++;
		}
		head = head->next;
		i++;
	}
}

void	disorder(t_list *head, t_config *cnf)
{
	float	mistakes;
	float	total_pairs;

	mistakes = 0;
	total_pairs = 0;
	helper_disorder(head, &mistakes, &total_pairs);
	cnf->disorder = mistakes / total_pairs;
}



// float	disorder_abdelhay(t_list *head)
// {
// 	int	a_size;
// 	float	mistakes;
// 	float	total_pairs;
// 	int	i;
// 	int j;
// 	t_list *temp;

// 	a_size = count(head);
// 	mistakes = 0;
// 	total_pairs = 0;
// 	temp = NULL;
// 	i = 0;
// 	while (i < a_size - 1)
// 	{
// 		temp = head->next;
// 		j = i + 1;
// 		while (j < a_size)
// 		{
// 			total_pairs += 1;
// 			if ((head->content) > (temp->content))
// 				mistakes += 1;
// 			temp = temp->next;
// 			j++;
// 		}
// 		head = head->next;
// 		i++;
// 	}
// 	return (mistakes / total_pairs);
// }