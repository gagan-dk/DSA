#include<stdio.h>
#include<stdlib.h>
void push(int [],int*,int,int);
void pop(int[],int*);
void display(int[],int);
int main(){
    int size;
    printf("enter the no of parcel :");
    scanf("%d",&size);
    int *stack=malloc(sizeof (int)*size);
    int top=-1;
    int choice,parcelid;
    while(1){
        printf("\n1.push\n2.pop\n3.display\n4.exit\n");
        printf("enter your choice");
        scanf("%d",&choice);
        switch(choice){
            case 1:printf("enter the parcel id to insert\n");
            scanf("%d",&parcelid);
            push(stack,&top,size,parcelid);
            break;
            case 2:pop(stack,&top);
            break;
            case 3:display(stack,top);
            break;
            default:exit(0);
        }
    }
    return 0;
}
void push(int stack[],int *top,int size,int parcelid){
    if(*top==size-1){
        printf("stack over flow\n");
        return;
    }
    else{
        (*top)++;
        stack[*top]=parcelid;
    }
}
void pop(int stack[],int *top){
    if(*top==-1){
        printf("stack under flow \n");
        return;
    }
    else{
        printf("the element del form stack:%d\n",stack[*top]);
        (*top)--;
    }
}
void display(int stack [],int top){
    if(top==-1){
        printf("satck empty");
        return;
    }
    else{
        printf("the element in the stack :\n");
        for(int i=top;i>=0;i--){
            printf("%d",stack[i]);
        }
    }
}
