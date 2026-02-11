#include<stdio.h>
#include<stdlib.h>
struct student{
    int usn;
    char name[10];
    int phno;
    struct student*next;
};
struct student*createstudent(){
    struct student*n=(struct student*)malloc(sizeof(struct student));
    printf("enter the usn:\n");
    scanf("%d",&n->usn);
    printf("enter the name:\n");
    scanf("%s",n->name);
    printf("enter the phno:\n");
    scanf("%d",&n->phno);
    n->next;
    n->next=NULL;
    return n;
}
struct student*insertfront(struct student*head){
    struct student*n=createstudent();
    n->next=head;
    head=n;
    return head;
}
struct student*insertend(struct student*head){
    struct student*n=createstudent();
    if(head==NULL){
        head=n;
        return;

    }
    else{
        struct student*temp=head;
        while(temp->next!=NULL){
            temp=temp->next;
        }
        temp->next=n;
        

    }
    return head;
}
struct student*deletefront(struct student*head){
    if(head==NULL){
        printf("cant not del");
        return;
    }
    else{
        struct student*temp=head;
        head=head->next;
        printf("the deleted student is %s\n",temp->name);
        free(temp);
    }
    return head;
}
struct student*deleteend(struct student*head){
    if(head==NULL){
        printf("cannot del");
        return;
    }
    if(head->next==NULL){
        printf("the deleted student is %s\n",head->name);
        free(head);
        return NULL;
    }
    else{
        struct student*temp=head;
        struct student*prev=NULL;
        while(temp->next!=NULL){
            prev=temp;
            temp=temp->next;
        }
        printf("the deleted stu is%s\n",temp->name);
        prev->next=NULL;
        free(temp);
    }
    return head;
}
void display(struct student*head){
    if(head==NULL){
        printf("sll empty");
        return;
    }
    else{
        struct student*temp=head;
        printf("the students present arre:\n");
        while(temp!=NULL){
        printf("%d %s %d",temp->usn,temp->name,temp->phno);
        temp=temp->next;

        }
    }
}
void main(){
    struct student*head=NULL;
    int ch;
    while(1){
        printf("\n1.insertfront\n2.insertend\n3.deletefront\n4.deleteend\n5.display\n6.exit\n");
        printf("enter your choice:\n");
        scanf("%d",&ch);
        switch(ch){
            case 1: head=insertfront(head);
            break;
            case 2:head=insertend(head);
            break;
            case 3:head=deletefront(head);
            break;
            case 4:head=deleteend(head);
            break;
            case 5:display(head);
            break;
            case 6: exit(0);
        }

    }
}
