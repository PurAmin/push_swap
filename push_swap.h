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

# define SIMPLE		1
# define MEDIUM		2
# define COMPLEX	3
# define ADAPTIVE   4
# define BENCH		5


void		check_duplicated(t_list *head, int nb, char **arr);
void		initialize_a(t_list **head, char **av);
void		check_flag(char *av, int *algo, int *bench);
void		print_error();
int			check_whi_pace(char c);
void		check_num(char *arg, char **arr);
void		free_everything(char **arr);
int			check_whi_pace(char c);
void		check_string(char *arg, t_list **head);
void		convert_num(char *arg, t_list **head, char **arr);
void		del_node(void *content);
float		disorder(t_list *head);
int			node_count(t_list *stack);

//operations

void		sa(t_list **stack_a);

// libft 
int			ft_atoi(const char *str);
t_list		*ft_lstnew(int content);
t_list		*ft_lstlast(t_list *lst);
void		ft_lstadd_back(t_list **lst, t_list *new);
void		ft_lstdelone(t_list *lst, void (*del)(void *));
void		ft_lstclear(t_list **lst, void (*del)(void *));
size_t		ft_strlen(const char *s);
int			ft_strcmp(const char *s1, const char *s2);
int			ft_isdigit(int c);
char		**ft_split(char const *s);
char		*ft_strstr(const char *haystack, const char *needle);

#endif