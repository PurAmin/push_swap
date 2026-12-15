#include "push_swap.h"

void	print_error()
{
	write(2, "Error\n", 6);
	exit(1);
}

void	del_node(void *content)
{
	(void)content;
}

void	initialize_a(t_list **head, char **av)
{
	int		algo;
	int 	i;

	i = 1;
	while (av[i])
	{
		if (av[i][0] == '-' && av[i][1] == '-')
			algo = check_flag(av[i]);
		else
			check_string(av[i], head);
		i++;
	}
	if (algo == SIMPLE)
		write(1, "simple\n", 7);
	else if (algo == MEDIUM)
		write(1, "medium\n", 7);
	else if (algo == COMPLEX)
		write(1, "complex\n", 8);
	else if (algo == BENCH)
		write(1, "bench\n", 6);
}

int	main(int ac, char **av)
{
	t_list	*head;
	// float	diso;

	if (ac == 1)
		return (0);
	head = NULL;
	initialize_a(&head, av);
	// diso = disorder(head);
	// printf("the disorder is :%.5f\n", diso);
	sa(&head);
	while (head)
	{
		printf("node : %d\n", head->content);
		head = head->next;
	}
	return (0);
}
