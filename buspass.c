#include<stdio.h>
#include<stdlib.h>
#define max 4

int cq[max];
int r=0,f=0,cnt=0,i;

void enq();
void deq();
void disp();

int main()
{
    int ch;
    do {
        printf("\nEnter the choice\n1:Add student roll no\n2:Distribute bus pass\n3:Waiting students\n4:Exit\n");
        scanf("%d",&ch);
        switch(ch){
            case 1: enq(); break;
            case 2: deq(); break;
            case 3: disp(); break;
            case 4: exit(0);
            default: printf("\nInvalid choice!");
        }
    } while(ch!=4);
    return 0;
}

void enq()
{
    int roll_no;
    if(cnt==max) {
        printf("Queue overflow!\n");
    } else {
        printf("Enter roll no for pass=");
        scanf("%d",&roll_no);
        cq[r]=roll_no;
        r=(r+1)%max;
        cnt++;
    }
}

void deq()
{
    if(cnt==0) {
        printf("Queue underflow!\n");
    } else {
        printf("Pass distributed for roll no = %d\n",cq[f]);
        f=(f+1)%max;
        cnt--;
    }
}

void disp()
{
    if(cnt==0) {
        printf("Queue underflow!\n");
    } else {
        printf("Students waiting for pass are : ");
        for(i=f; i!=r; i=(i+1)%max) {
            printf("%d ",cq[i]);
        }
        printf("\n");
    }
}