#include<stdio.h>
#include<stdlib.h>

struct ListNode
{
    int val;
    struct ListNode *next;
};

struct ListNode* addTwoNumbers(struct ListNode* l1, struct ListNode* l2) {
    struct ListNode *l3=NULL;
    struct ListNode *temp = NULL;
    int flag = 0; // if flag is 0 then no carry else carry 1 present
    while(l1!=NULL && l2!=NULL){
        struct ListNode *new = malloc(sizeof(struct ListNode));
        new->next=NULL;
        int sum = l1->val + l2->val + flag;
        int temp2,temp3;
        if(sum>=10){
            temp2=sum%10;
            new->val=temp2;
            temp3=sum-temp2;
            flag=temp3/10;
        }
        else{
            new->val=sum;
            flag=0;
        }
        l1=l1->next;
        l2=l2->next;
        if(l3==NULL){
            l3=new;
            temp=new;
        }
        else{
            temp->next=new;
            temp=new;
        }
    }
    while(l1!=NULL){
        struct ListNode *new = malloc(sizeof(struct ListNode));
        new->next = NULL;
        int sum=l1->val+flag;
        int temp2,temp3;
        if(sum>=10){
            temp2 = sum % 10;
            new->val = temp2;
            temp3 = sum - temp2;
            flag = temp3/10;
        }
        else{
            new->val=sum;
            flag=0;
        }
        l1=l1->next;
        if (l3 == NULL)
        {
            l3 = new;
            temp = new;
        }
        else
        {
            temp->next = new;
            temp = new;
        }
    }
    while (l2 != NULL)
    {
        struct ListNode *new = malloc(sizeof(struct ListNode));
        new->next = NULL;
        int sum = l2->val + flag;
        int temp2, temp3;
        if (sum >= 10)
        {
            temp2 = sum % 10;
            new->val = temp2;
            temp3 = sum - temp2;
            flag = temp3/10;
        }
        else
        {
            new->val = sum;
            flag = 0;
        }
        l2 = l2->next;
        if (l3 == NULL)
        {
            l3 = new;
            temp = new;
        }
        else
        {
            temp->next = new;
            temp = new;
        }
    }
    if(flag!=0){
        struct ListNode *new = malloc(sizeof(struct ListNode));
        new->next = NULL;
        new->val=flag;
        if (l3 == NULL)
        {
            l3 = new;
            temp = new;
        }
        else
        {
            temp->next = new;
            temp = new;
        }
    }

    return l3;
}

int main(){
    struct ListNode *l1,*l2;
    return 0;
}