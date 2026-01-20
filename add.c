#include"header.h"
#include<stdio.h>



int add(calc **head1,calc **head2,calc **addhead,calc **addtail)
{

     
        calc *t1=*head1;
        calc *t2=*head2;
        
        int carry=0;
       while(t1 != NULL || t2!= NULL)
        {
          int d1=(t1?t1->data:0);
          int d2=(t2?t2->data:0);
          int sum=d1+d2+carry;

          insert_last(addhead,addtail,sum%10);
          carry=sum/10;

          if(t1) t1=t1->next;
          if(t2) t2=t2->next;

        }
        if(carry>0)
        {
             insert_last(addhead,addtail,carry);
        }
        
        return success;
}