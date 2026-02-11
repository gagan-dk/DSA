#include<stdio.h>
#include<stdlib.h>
#include<string.h>
int count=0;
struct node{
    int usn;
    char name[20];
    char dept[20];
    int sem;
    struct node*next;
    struct node*prev;
}*temp=NULL,*temp1=NULL,*first=NULL,*last=NULL;
void create(){
    int usn;
    char name[20];
    char dept[20];
    int sem;
    temp=(struct node*)malloc(sizeof(struct node));
    printf("enter the details such as usn|name|dept|sem\n");
    scanf("%d %s %s %d",&usn,name,dept,&sem);
    strcpy(temp->name,name);
    strcpy(temp->dept,dept);
    temp->usn=usn;
    temp->sem=sem;
    temp->next=NULL;
    temp->prev=NULL;
    count++;
}
void deletefront(){
    temp=first;
    if(first==NULL){
        printf("can not delete:");
        return;
    }
    if(temp->next==NULL){
        printf("the deleted ele is %s\n",temp->name);
        free(temp);
        first=NULL;
    }
    else{
        first=temp->next;
        printf("the deleted ele is %s\n",temp->name);
        free(temp);
        first->prev=NULL;
    }
    count --;
}
void deletelast(){
     temp=first;
    if(first==NULL){
        printf("can not delete:");
        return;
    }
    if(temp->next==NULL){
        printf("the deleted ele is %s\n",temp->name);
        free(temp);
        first=NULL;
    }
    else{
        printf("the deleted ele is :");
        temp1=last->prev;
        printf("%s",last->name);
        free(last);
        last=temp1;
        last->next=NULL;
    }
    count --;
}
void insertfront(){
    create();
    if(first ==NULL){
        first=temp;
        last =first;
    }
    else{
        first->prev=temp;
        temp->next=first;
        first=temp;
    }
}
void insertlast(){
    create();
    if(first==NULL){
        first=temp;
        last=first;
    }
    else{
        last->next=temp;
        temp->prev=last;
        last=temp;
    }
}
void display(){
    if(first==NULL){
        printf("dll is empty");

    }
    else{
        temp=first;
        while(temp!=NULL){
            printf("the ele is %d |%s| %s |%d\n",temp->usn,temp->name,temp->dept,temp->sem );
            temp=temp->next;
        }
        printf(" the no of ele %d\n",count);
    }
}
int main(){
    int ch,i,n;
    while(1){
        printf("1.insertfront\n2.insertlast\n3.deletefront\n4.deletelast\n");
        printf("\n5.dispplay\n6.exit\n");
        printf("enter your choice\n" );
        scanf("%d",&ch);
        switch(ch){
            case 1:printf("enter the n value");
            scanf("%d",&n);
            for(i=0;i<n;i++)
            insertfront();
            break;
            
            case 2: insertlast();
            break;
            case 3:deletefront();
            break;
            case 4:deletelast();
            break;
            case 5:display();
            break;
            case 6:exit(0);
        }
    }
}