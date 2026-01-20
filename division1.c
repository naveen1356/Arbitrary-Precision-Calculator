#include"header.h"
#include<stdio.h>
#include<stdlib.h>


int compare_div(calc *h1, calc *h2)
{
    int len1 = 0, len2 = 0;
    calc *t1 = h1, *t2 = h2;

    while (t1) { len1++; t1 = t1->next; }
    while (t2) { len2++; t2 = t2->next; }

    if (len1 > len2) return 1;
    if (len1 < len2) return -1;


    calc *a[1000], *b[1000];
    int i = 0;

    for (t1 = h1; t1; t1 = t1->next) a[i++] = t1;
    i = 0;
    for (t2 = h2; t2; t2 = t2->next) b[i++] = t2;

    for (int j = len1 - 1; j >= 0; j--)
    {
        if (a[j]->data > b[j]->data) return 1;
        if (a[j]->data < b[j]->data) return -1;
    }
    return 0;
}

    
int division(calc **head1, calc **tail1,calc **head2, calc **tail2,calc **qhead, calc **qtail)
{

    *qhead = *qtail = NULL;

    calc *one_h = NULL, *one_t = NULL;
    insert_last(&one_h, &one_t, 1);

    calc *temp_h = NULL, *temp_t = NULL;

    while (compare_div(*head1, *head2) >= 0)
    {
        sub(head1, tail1, head2, tail2, &temp_h, &temp_t);
        *head1 = temp_h;
        *tail1 = temp_t;
        temp_h = temp_t = NULL;

        add(qhead, &one_h, &temp_h, &temp_t);
        *qhead = temp_h;
        *qtail = temp_t;
        temp_h = temp_t = NULL;
    }

    if (*qhead == NULL)
        insert_last(qhead, qtail, 0);

    return success;
}

