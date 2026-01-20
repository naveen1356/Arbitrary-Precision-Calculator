#ifndef HEADER_H
#define HEADER_H

typedef enum
{
    success,
    failure
}Enum;


typedef struct node
{
	int data;
	struct node *prev;
	struct node *next;
}calc;

void insert_last(calc** , calc**, char);
void print_list(calc *head);
void create_node(int size,calc *head,calc *tail);
int add(calc** head1,calc** head2,calc **addhead,calc **addtail);
int sub(calc** head1 ,calc **tail1,calc** head2,calc **tail2,calc **headR, calc **tailR);
int multiplication(calc **head1, calc **head2,calc **addhead,calc **addtail);
int division(calc **head1,calc **tail1,calc **head2,calc **tail2,calc **headR, calc **tailR);



#endif