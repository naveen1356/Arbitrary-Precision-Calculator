/*Name :Naveen B.
Project Name : Arbitrary Precision Calculator.
Description : The Arbitrary Precision Calculator (APC) is a C-based application designed to perform arithmetic operations
              on integers of unlimited size, overcoming the limitations of standard data types. In this project, each number
              is represented using a doubly linked list, where every node stores a single digit, allowing dynamic memory
               allocation and precise digit-by-digit computation

*/

#include"header.h"
#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<math.h>

int compare(char *a, char *b)   //compare the data
{
    int la = strlen(a);
    int lb = strlen(b);

    if (la > lb) return 1;
    if (la < lb) return -1;

    int r = strcmp(a, b);
    if (r > 0) return 1;
    if (r < 0) return -1;
    return 0;
}
void trim_leading_zeros(calc **head, calc **tail) //remove leading zeros
{
    while (*tail && (*tail)->data == 0 && (*tail)->prev)
    {
        calc *tmp = *tail;
        *tail = tmp->prev;
        (*tail)->next = NULL;
        free(tmp);
    }
}

int is_zero(calc *tail)
{
    return (tail && tail->data == 0 && tail->prev == NULL);
}



int main(int argc,char *argv[])
{
    calc *head1=NULL;calc *tail1=NULL;
    calc *head2=NULL;calc *tail2=NULL;
     calc *addhead=NULL;calc *addtail=NULL;
    


    if(argc != 4)
    {
        printf("INVALID FORMAT\n");
        printf("provide in the  format of <num> <op> <num>\n");
        return failure;
    }
     char sign1='+', sign2='+', sign='+';
     char op = argv[2][0];


    char *num1 = argv[1];
    char *num2 = argv[3];

    if (*num1 == '+' || *num1 == '-') {//assigning sign
    sign1 = *num1;
    num1++;
    }
    if (*num2 == '+' || *num2 == '-') {
    sign2 = *num2;
    num2++;
    }

    int cmp=compare(num1,num2);
    

        
    switch(op)
    {
        // ==================ADDITION========================
        case '+':
       if(sign1==sign2)
       {
        sign=sign1;
         for(int i=strlen(num1)-1;i>=0;i--)//creating node
        {
        insert_last(&head1,&tail1,num1[i]-'0');
    
        }
     
        for(int i=strlen(num2)-1;i>=0;i--)
        {
        insert_last(&head2,&tail2,num2[i]-'0');
    
        }
        print_list(tail1);
        print_list(tail2);
      
        
        add(&head1,&head2,&addhead,&addtail);
        
       }
       else{

        if (cmp == 0)
        {
            printf("0\naddition successful\n");
            break;
        }
        if (cmp > 0)
            {
                sign = sign1;
            }
            else
            {
                sign = sign2;
                char *tmp=num1; num1=num2; num2=tmp;
            }

        

        for(int i=strlen(num1)-1;i>=0;i--)
            insert_last(&head1,&tail1,num1[i]-'0');

        for(int i=strlen(num2)-1;i>=0;i--)
        {
            insert_last(&head2,&tail2,num2[i]-'0');
        }
        print_list(tail1);
        print_list(tail2);

        sub(&head1,&tail1,&head2,&tail2,&addhead,&addtail);

    
       }
       trim_leading_zeros(&addhead,&addtail);
       if (sign=='-' && !is_zero(addtail))   printf("-");
       if (sign=='+' && !is_zero(addtail))   printf("+");
       
       print_list(addtail);
        printf("addition successful\n");
        break;


        case '-':
        //===============================SUBSTRACTION======================
{

    if(sign1 != sign2)
    {
        sign=sign1;
        for (int i = strlen(num1) - 1; i >= 0; i--)
        insert_last(&head1, &tail1, num1[i] - '0');

        for (int i = strlen(num2) - 1; i >= 0; i--)
        insert_last(&head2, &tail2, num2[i] - '0');
        print_list(tail1);
        print_list(tail2);
        add(&head1,&head2,&addhead,&addtail);

    }
    else{
        if (cmp == 0)
    {
        printf("0 subtraction successful\n");
        break;
    }
     sign = (cmp>0)?sign1:(sign1=='+'?'-':'+');
            if (cmp < 0) { char *t=num1; num1=num2; num2=t; }

    
    for (int i = strlen(num1) - 1; i >= 0; i--)
        insert_last(&head1, &tail1, num1[i] - '0');

    for (int i = strlen(num2) - 1; i >= 0; i--)
        insert_last(&head2, &tail2, num2[i] - '0');
    print_list(tail1);
    print_list(tail2);
   

    sub(&head1, &tail1, &head2, &tail2, &addhead, &addtail);
    }
    trim_leading_zeros(&addhead,&addtail);
       if (sign=='-' && !is_zero(addtail))   printf("-");
        if (sign=='+' && !is_zero(addtail))   printf("+");
       print_list(addtail);
        printf("substraction successful\n");
        
    
    break;
}

        case '*':
        //===========================MULTIPLICATION============================
        sign=(sign1==sign2)?'+':'-';
     
        for(int i=strlen(num1)-1;i>=0;i--)
        {
        insert_last(&head1,&tail1,num1[i]-'0');
    
        }
     
        for(int i=strlen(num2)-1;i>=0;i--)
        {
        insert_last(&head2,&tail2,num2[i]-'0');
    
        }
        print_list(tail1);
        print_list(tail2);

         if (multiplication(&head1,&head2,&addhead,&addtail)==failure)
        {
            printf("multiplication unsuccessful\n");
            break;
        }
        trim_leading_zeros(&addhead,&addtail);
       if (sign=='-' && !is_zero(addtail))   printf("-");
       if (sign=='+' && !is_zero(addtail))   printf("+");
       print_list(addtail);
        printf("multiplication successful\n");
        break;


        case '/':
        
    //==============================DIVISION===================
    
        for(int i=strlen(num1)-1;i>=0;i--)
        {
        insert_last(&head1,&tail1,num1[i]-'0');
    
        }
        for(int i=strlen(num2)-1;i>=0;i--)
        {
        insert_last(&head2,&tail2,num2[i]-'0');
    
        }
        print_list(tail1);
        print_list(tail2);
        
        if (is_zero(tail2))
        {
            printf("ERROR: Division by zero\n");
            return failure;
        }

        sign = (sign1==sign2)?'+':'-';
        division(&head1,&tail1,&head2,&tail2,&addhead,&addtail);
         trim_leading_zeros(&addhead,&addtail);
        if (sign=='-' && !is_zero(addtail))   printf("-");
        if (sign=='+' && !is_zero(addtail))   printf("+");
        print_list(addtail);
        printf("division successful\n"); 
        break;




        default:
        printf("INVALID OPERATION\n");


    }
    return success;
    
}
void insert_last(calc **head, calc **tail, char ch)
{
    calc *new = malloc(sizeof(calc));
    new->data = ch;
    new->next = NULL;
    new->prev = NULL;

    if (*head == NULL)   
    {
        *head = *tail = new;
    }
    else
    {
        new->prev = *tail;
        (*tail)->next = new;
        *tail = new;
    }
}

void print_list(calc *tail)
{

	if (tail == NULL)
	{
		//printf("INFO : List is empty\n");
	}
	else
	{
	    
	    while (tail)		
	    {
	
		    printf("%d ", tail -> data);

		    
		    tail = tail -> prev;
		    
	    }
    	printf("\n");
    }
}


