#include<stdio.h>
#include<stdlib.h>
int n,a[10][10],i,j,source,s[],reach[10],choice,count=0;
void bfs(int n,int a[10][10],int s[],int source){
    int q[10],u;
    int front=1,rear=1;
    s[source]=1;
    q[rear]=source;
    while(front<=rear){
      u=q[front];
      front=front+1;
      for(i=1;i<=n;i++)
      if(a[u][i]==1&&s[i]==0){
        rear=rear+1;
        q[rear]=i;
        s[i]=1;
      
      }
    }
}
void dfs(int v){
    int i;
    reach[v]=1;
    for(i=1;i<=n;i++){
        if(a[v][i]&&!reach[i]){
            printf("%d->%d",v,i);
            count++;
            dfs(i);
        }

    }
}
int main(){
    printf("enter the number of node:\n");
    scanf("%d",&n);
    printf("enter the matrix:\n");
    for(i=1;i<=n;i++){
        for(j=1;j<=n;j++){
            scanf("%d",&a[i][j]);
        }
    }
    while(1){
        printf("1.BFS\n2.DFS\n3.exit\n");
        printf("enter your choice" );
        scanf("%d",&choice);
        switch(choice){
            case 1:printf("enter the source:\n");
            scanf("%d",&source);
            for(i=1;i<=n;i++)
            s[i]=0;
            bfs(n,a,s,source);
            for(i=1;i<=n;i++)
            if(s[i]==0)
            printf("the node %d is not reachable:\n",i);
            else
            printf("node %d is  rechable\n",i);
            break;
            case 2: dfs(1);
            if(count==n-1)
            printf("the graph is connected\n");
            else
            printf("the graph is not connected\n");
            break;
            case 3: exit(0);
        }
    }
}