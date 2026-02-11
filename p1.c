#include <stdio.h>
#include<stdlib.h>
struct planner{
    char day[20];
    int date;
    char activity[20];
};
struct planner*create(int n){
    struct planner*p;
    p=(struct planner*)malloc(n*sizeof(struct planner));
    if(p==NULL){
    printf("memory allocation failed");
    exit(0);
    }
    return p;
}
void read(struct planner*p,int n){
    for(int i=0;i<n;i++){
        printf("enter the details of day %d",i+1);
        printf("enter the day name\n");
        scanf("%s",p[i].day);
        printf("enter the date\n");
        scanf("%d",&p[i].date);
        printf("enter the activity\n");
        scanf("%s",p[i].activity);
    }


}
void display(struct planner*p,int n){
    printf("\n===weekly report====\n");
    printf("%12s %8s %20s","day","date","activity\n");
    printf("________________\n");
    for(int i=0;i<n;i++){
        printf("%12s %8d %20s\n ",p[i].day,p[i].date,p[i].activity);
    
    }
}
int main(){
    int n;
    struct planner*week;
    printf("enter the no of day:");
    scanf("%d",&n);
    week=create(n);
    read(week,n);
    display(week,n);
    free(week);
    return 0;
}