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
	int		bench;
	int 	i;

	algo = 0;
	bench = 0;
	i = 1;
	while (av[i])
	{
		if (av[i][0] == '-' && av[i][1] == '-')
			check_flag(av[i], &algo, &bench);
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
	else if (algo == ADAPTIVE)
		write(1, "adaptive\n", 9);

	if (bench == BENCH)
		write(1, "bench\n", 6);
}

int	main(int ac, char **av)
{
	t_list	*stack_a;
	//t_list	*stack_b;
	// float	diso;

	if (ac == 1)
		return (0);
	stack_a = NULL;
	initialize_a(&stack_a, av);
	// diso = disorder(stack_a);
	// printf("the disorder is :%.5f\n", diso);
	sa(&stack_a);
	while (stack_a)
	{
		printf("node : %d\n", stack_a->content);
		stack_a = stack_a->next;
	}
	return (0);
}
