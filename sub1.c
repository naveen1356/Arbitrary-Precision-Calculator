#include"header.h"
#include<stdio.h>
#include <stdlib.h>

int sub(calc **head1, calc **tail1,calc **head2, calc **tail2,calc **res_head, calc **res_tail)
{
    calc *t1 = *head1;   
    calc *t2 = *head2;
    int borrow = 0;

    while (t1 || t2)
    {
        int d1 = t1 ? t1->data : 0;
        int d2 = t2 ? t2->data : 0;

        d1 -= borrow;

        if (d1 < d2)
        {
            d1 += 10;
            borrow = 1;
        }
        else
        {
            borrow = 0;
        }

        int diff = d1 - d2;

        
        insert_last(res_head, res_tail, diff);

        if (t1) t1 = t1->next;
        if (t2) t2 = t2->next;
    }


    while (*res_tail && (*res_tail)->data == 0 && (*res_tail)->prev)//remove zeros
{
    calc *tmp = *res_tail;
    *res_tail = tmp->prev;
    (*res_tail)->next = NULL;
    free(tmp);
}


    return success;
}
