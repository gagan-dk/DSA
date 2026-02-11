#include<stdio.h>
#include<stdlib.h>
#include<string.h>
struct BST{
    int isbn;
    char booktitle[10];
    struct BST*llink;
    struct BST*rlink;
};
typedef struct BST*node;
node insert(node);
void inorder(node);
void preorder(node);
void postorder(node);
node search(node,int);

int main(){
    int ch,n,key ,i;
    node root=NULL,tmp;
    while(1){
        printf("1.insert\n2.traverse \n3.search\n4.exit");
        printf("enter your choice:\n");
        scanf("%d",&ch);
        switch(ch){
            case 1:printf("enter the no of node :\n");
            scanf("%d",&n);
            for(i=0;i<n;i++)
            root=insert(root);
            break;
            case 2:if(root==NULL){
                printf("cannton creat:\n");
                
            }
            else{
                printf("inorder traversal:\n");
                inorder(root);
               printf("preorder traverse:\n");
                preorder(root);
                printf("post order travrse:\n");
                postorder(root);
            }
            break;
            case 3:printf("enter the ele to search:\n");
            scanf("%d",&key);
            tmp=search(root,key);
            if(tmp==NULL)
                printf("ele not found\n");
             else 
             printf("ele is :%s\n", tmp->booktitle);
             break;
             case 4: exit(0);  
            
        }
    }

}
node insert(node root){
    node temp,cur,prev;
    int isbn;
    char booktitle[10];
    printf("enter the isbn:\n");
    scanf("%d",&isbn);
    printf("enter the book title:\n");
    scanf("%s",booktitle);
    temp=(node)malloc(sizeof(struct BST));
    temp->isbn=isbn;
    temp->llink=NULL;
    temp->rlink=NULL;
    strcpy(temp->booktitle,booktitle);
    if(root==NULL)
    return temp;
    prev=NULL;
    cur=root;
    while(cur!=NULL){
        prev=cur;
        if(isbn<cur->isbn)
        cur=cur->llink;
        else
        cur=cur->rlink;
    }
    if(isbn<prev->isbn)
    prev->llink=temp;
    else
    prev->rlink=temp;
    return root;
}
void inorder(node root){
    if(root!=NULL){
        inorder(root->llink);
        printf("%d %s\n",root->isbn,root->booktitle);
        inorder(root->rlink);

    }
}
void preorder(node root){
     if(root!=NULL){
        printf("%d %s\n",root->isbn,root->booktitle);
        preorder(root->llink);
        preorder(root->rlink);

    }
}
void postorder(node root){
     if(root!=NULL){
       postorder(root->llink);
        postorder(root->rlink);
         printf("%d %s\n",root->isbn,root->booktitle);

    }
}
node search(node root,int key){
    node cur;
    if(root==NULL)
    return NULL;
    cur=root;
    while(cur!=NULL){
        if(key==cur->isbn)
        return cur;
        if(key<cur->isbn)
        cur=cur->llink;
        else
        cur=cur->rlink;
    }
    return NULL;
}
