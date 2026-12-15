#include "push_swap.h"


void move(t_list **head)
{
	*head = (*head)->next;
}

int	main()
{
	t_list	*head;
	t_list	*second;


	head = ft_lstnew(22);
	second = ft_lstnew(23);
	head->next = second;

	
	move(&head);
	
	printf("%d\n", head->content);


}



func(t_list **head)
{

	func2(head) // to modify

	funf(*head)


}



int main()
{
	t_list	*head;

	func(&head);
}