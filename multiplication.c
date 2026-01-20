#include"header.h"
#include<stdio.h>
#include<stdlib.h>

int multiplication(calc **head1, calc **head2,calc **addhead,calc **addtail)
{
    
    calc *rhead2=NULL;calc *rhead3=NULL;
    calc *rtail2=NULL;calc *rtail3=NULL;

    calc *t1=*head1;
    calc *t2=*head2;
    calc *rhead1=NULL;
    calc *rtail1=NULL;
    int mul=0,carry=0,val=0;
    

    int count=0;
    while(t2)
    {
        carry=0;
        t1=*head1;
        for(int i=0;i<count;i++)
        {
            insert_last(&rhead2,&rtail2, 0);

        }
        while(t1)
        {
            
            mul=t1->data * t2->data+carry;
            val=mul%10;
            carry=mul/10;

            insert_last(&rhead2,&rtail2,val);
            t1=t1->next;

            
            
          
        
        }
    
        if(carry)
        {
             insert_last(&rhead2,&rtail2,carry);
        }
        if(rhead1==NULL)
        {
            rhead1=rhead2;
            rtail1=rtail2;
        }
        else{
             add(&rhead1,&rhead2,&rhead3,&rtail3);
             free(rhead1);
                rhead1=rhead3;
                rtail1=rtail3;
                rhead3 = rtail3 = NULL;

        }
        rhead2 = rtail2 = NULL;
        count++;
        t2 = t2->next;
    
    }
     *addhead = rhead1;
    *addtail = rtail1;
    
   
    return success;

}


