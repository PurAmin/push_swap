#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <stdio.h>
# include <unistd.h>

typedef struct s_list
{
	int				content;
	struct s_list	*next;
}	t_list;

typedef struct s_config
{
	int		strategy;
	int		bench;
	float	disorder;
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

//operations

void		swap(t_list **stack);
void		ss(t_list **stack_a, t_list **stack_b);
void		push(t_list **dst, t_list **src);
void		rotate(t_list **stack);
void		rr(t_list **stack_a, t_list **stack_b);
void		reverse_rotate(t_list **stack);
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

#endif