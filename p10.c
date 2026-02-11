#include<stdio.h>
#include<stdlib.h>
void linearprobing(int hashtable[],int n,int regNo[],int m){
    for(int i=0;i<n;i++){
    int key=regNo[i];
    int hashindex=key%m;
    int j=0;
    while(hashtable[(hashindex+j)%m]!=-1&&j<m){
        j++;
    }
    if(j<m)
     hashtable[(hashindex+j)%m] =key;
     else
     printf("the hash tabel is full can not insert %d\n",key);

    }
}
void quadraticprobing(int hashtable[],int n,int regNo[],int m){
    for(int i=0;i<n;i++){
    int key=regNo[i];
    int hashindex=key%m;
    int j=0;
    while(hashtable[(hashindex+j*j)%m]!=-1&&j<m){
        j++;
    }
    if(j<m)
     hashtable[(hashindex+j*j)%m] =key;
     else
     printf("the hash tabel is full can not insert %d\n",key);

    }
}
void display(int m,int hashtable[]){
    printf("the state of hash table:\n");
    for(int i=0;i<m;i++){
        if(hashtable[i]==-1)
        printf("slot %d:empty\n",i);
        else
        printf("slot %d:%d",i,hashtable[i]);
    }
}
int main(){
    int m,n,choice;
    printf("enter the no of storage locatiom\n");
    scanf("%d",&m);
    printf("enter the no of vehicle to insert\n");
    scanf("%d",&n);
    int regNO[n];
    printf("enter %d reg no\n",n);
    for(int i=0;i<n;i++)
    scanf("%d",&regNO[i]);

    int hashtable[m];
    while(1){
        for(int i=0;i<m;i++)
        hashtable[i]=-1;
        printf("\n=====hashing====\n");
        printf("1.linear probing\n2.quadratic probing\n3.exit");
        printf("enter ur choice\n");
        scanf("%d",&choice);
        switch(choice){
            case 1:linearprobing(hashtable,n,regNO,m);
            display(m,hashtable);
            break;
            case 2: quadraticprobing(hashtable,n,regNO,m);
            display(m,hashtable);
            break;
            case 3:
            exit(0);
        }
    }
}