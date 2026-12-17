#include "push_swap.h"

void	print_stacks(t_list *stack_a, t_list *stack_b);
void	print_error()
{
	write(2, "Error\n", 6);
	exit(1);
}

void	del_node(void *content)
{
	(void)content;
}

void	initialize_a(t_list **head, char **av, t_config *cnf)
{
	int 	i;

	i = 1;
	while (av[i])
	{
		if (av[i][0] == '-' && av[i][1] == '-')
			check_flag(av[i], &cnf);
		else
			check_string(av[i], head);
		i++;
	}
	if (cnf->strategy == SIMPLE)
		write(1, "simple\n", 7);
	else if (cnf->strategy == MEDIUM)
		write(1, "medium\n", 7);
	else if (cnf->strategy == COMPLEX)
		write(1, "complex\n", 8);
	else if (cnf->strategy == ADAPTIVE)
		write(1, "adaptive\n", 9);

	if (cnf->bench == BENCH)
		write(1, "bench\n", 6);
}

void	ini_values(t_config *cnf)
{
	cnf->strategy = 0;
	cnf->bench = 0;
	cnf->disorder = 0.0;
	cnf->sa = 0;
	cnf->sb = 0;
	cnf->ss = 0;
	cnf->pa = 0;
	cnf->pb = 0;
	cnf->ra = 0;
	cnf->rb = 0;
	cnf->rr = 0;
	cnf->rra = 0;
	cnf->rrb = 0;
	cnf->rrr = 0;
	cnf->total = 0;
}

int	main(int ac, char **av)
{
	t_list		*stack_a;
	t_list		*stack_b;
	t_config	cnf;

	if (ac == 1)
		return (0);
	stack_a = NULL;
	stack_b = NULL;
	ini_values(&cnf);
	initialize_a(&stack_a, av, &cnf);
	disorder(stack_a, &cnf);

	// push(&stack_b, &stack_a);
	// push(&stack_b, &stack_a);

	print_stacks(stack_a, stack_b);
	return (0);
}


void	print_stacks(t_list *stack_a, t_list *stack_b)
{
	printf("stack a :\n");
	while (stack_a)
	{
		printf("node : %d\n", stack_a->content);
		stack_a = stack_a->next;
	}
	printf("stack b :\n");
	while (stack_b)
	{
		printf("node : %d\n", stack_b->content);
		stack_b = stack_b->next;
	}
}