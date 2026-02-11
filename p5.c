#include<stdio.h>
#include<stdlib.h>
void enqueue(int*queue,int*rear,int*front,int*count,int size,int ticket);
void dequeue(int*queue,int*rear,int*front,int*count,int size);
void display(int*queue,int front,int size,int count);
int main(){
    int size;
    printf("enter the size of the queue\n");
    scanf("%d",&size);
    int *queue=(int*)malloc(size*sizeof(int));
    if(queue==NULL)
    printf("memory not allocated");
    int front=0,rear=-1,count=0;
    int choice,ticket;
    while(1){
       printf("\n1.enqueue\n2.dequeue\n3.display\n4.exit\n"); 
       printf("enter your choice\n");
       scanf("%d",&choice);
       switch(choice){
        case 1:printf("enter the ticket to insert\n");
        scanf("%d",&ticket);
        enqueue(queue,&rear,&front,&count,size,ticket);
        break;
        case 2:dequeue(queue,&rear,&front,&count,size);
        break;
        case 3:display(queue,front,count,size);
        break;
        case 4: exit(0);
       }
    }
    return 0;
}
void enqueue(int*queue,int*rear,int*front,int*count,int size,int ticket){
    if(*count==size){
        printf("the queue overflow");
        return ;

    }
    else{
        *rear=(*rear+1)%size;
        queue[*rear]=ticket;
        (*count) ++;
    }
}
void dequeue(int*queue,int*rear,int*front,int*count,int size){
    if(*count==0){
        printf("the queue underflow:\n");
        return;
    }
    else{
        printf("the deleted ticket is :%d\n",queue[*front]);
        *front=(*front+1)%size;
        (*count)--;
    }
}
void display(int*queue,int front,int count,int size){
    if(count==0){
        printf("queue is empty");
        return;
    }
    else{
        printf("the element in the queue:\n");
        for(int i=0;i<count;i++){
            printf("%d ",queue[front]);
            front=(front+1)%size;
        }
    }
}

