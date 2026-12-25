#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <stdio.h>
# include <unistd.h>

typedef struct s_list
{
	int				content;
	int				index;
	struct s_list	*next;
}	t_list;

typedef struct s_config
{
	int		strategy;
	int		bench;
	double	disorder;
	int		sa;
	int		sb;
	int		ss;
	int		pa;
	int		pb;
	int		ra;
	int		rb;
	int		rr;
	int		rra;
	int		rrb;
	int		rrr;
	int		total;
} t_config;

# define SIMPLE		1
# define MEDIUM		2
# define COMPLEX	3
# define ADAPTIVE	4
# define BENCH		5

# define LOW_HEX "0123456789abcdef"
# define UPPER_HEX "0123456789ABCDEF"

void		check_duplicated(t_list *head, int nb, char **arr);
void		initialize_a(t_list **head, char **av, t_config *cnf);
void		check_flag(char *av, t_config *cnf);
void		print_error();
int			check_whi_pace(char c);
void		check_num(char *arg, char **arr);
void		free_everything(char **arr);
int			check_whi_pace(char c);
void		check_string(char *arg, t_list **head);
void		convert_num(char *arg, t_list **head, char **arr);
void		del_node(void *content);
void		disorder(t_list *head, t_config *cnf);
int			node_count(t_list *stack);

void		print_bench(t_config *cnf);
void		sort_three(t_list **stack_a, t_config *cnf);

//algorithms
void		radix_sort(t_list **stack_a, t_list **stack_b, t_config *cnf);

//operations
void		sa(t_list **stack_a);
void		sb(t_list **stack_b);
void		ss(t_list **stack_a, t_list **stack_b);
void		pa(t_list **stack_a, t_list **stack_b);
void		pb(t_list **stack_a, t_list **stack_b);
void		ra(t_list **stack_a);
void		rb(t_list **stack_b);
void		rr(t_list **stack_a, t_list **stack_b);
void		rra(t_list **stack_a);
void		rrb(t_list **stack_b);
void		rrr(t_list **stack_a, t_list **stack_b);

// libft 
int			ft_atoi(const char *str);
t_list		*ft_lstnew(int content);
t_list		*ft_lstlast(t_list *lst);
void		ft_lstadd_back(t_list **lst, t_list *new);
void		ft_lstadd_front(t_list **lst, t_list *new);
void		ft_lstdelone(t_list *lst, void (*del)(void *));
void		ft_lstclear(t_list **lst, void (*del)(void *));
size_t		ft_strlen(const char *s);
int			ft_strcmp(const char *s1, const char *s2);
int			ft_isdigit(int c);
char		**ft_split(char const *s);
char		*ft_strstr(const char *haystack, const char *needle);

//printf
int		ft_printf(const char *format, ...);
int		ft_putchar(char c);
int		ft_putnbr(long long nbr);
int		ft_putstr(char *str);
int		ft_put_hex(unsigned long long num, char c);
int		ft_put_ptr(void *ptr, char c);

#endif