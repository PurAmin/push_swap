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
			check_flag(av[i], cnf);
		else
			check_string(av[i], head);
		i++;
	}
}

void	start_working(t_list **stack_a, t_list **stack_b, t_config *cnf)
{
	if (cnf->strategy == 0)
		cnf->strategy = ADAPTIVE;
	if (node_count(*stack_a) == 3)
	{
		sort_three(stack_a, cnf);
		return ;
	}
	if (cnf->bench != 0)
		print_bench(cnf);
	
	if (cnf->strategy == SIMPLE)
		printf("work with simple\n");
	else if (cnf->strategy == MEDIUM)
		printf("work with medium\n");
	else if (cnf->strategy == COMPLEX)
		printf("work with complex\n");
	else if (cnf->strategy == ADAPTIVE)
	{
		if (cnf->disorder < 0.2)
			ft_printf("adaptive simple \n");
		else if (cnf->disorder >= 0.2 && cnf->disorder < 0.5)
			ft_printf("adaptive medium\n");
		else if (cnf->disorder >= 0.5)
			ft_printf("adaptive complex\n");
	}
	(void)stack_a;
	(void)stack_b;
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

	start_working(&stack_a, &stack_b, &cnf);
	//printf("the diso: %f\n", cnf.disorder);
	// push(&stack_b, &stack_a);
	// push(&stack_b, &stack_a);

	//print_stacks(stack_a, stack_b);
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