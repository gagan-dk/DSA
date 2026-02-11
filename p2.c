#include<stdio.h>
#include<stdlib.h>
#include<string.h>
char str[100],pat[100],rep[100],ans[100];
void read(){
    printf("enter the str\n");
    scanf("%s",str);
    printf("enter the pat string\n");
    scanf("%s",pat);
    printf("enter the replacemnet string\n");
    scanf("%s",rep);
}
void pat_match(){
    int i,j,k,m,c;
    int flag=0;
    i=0,j=0,m=0,c=0;
    while(str[c]!='\0'){
        if(str[m]==pat[i]){
            i++;
            m++;
            if(pat[i]=='\0'){
                printf("pat:%s found at pos:%d",pat,c);
                for(k=0;rep[k]!=0;k++,j++){
                    ans[j]=rep[k];
                    i=0;
                    c=m;
                    flag=1;
                }
            }
        }
        else{
            ans[j]=str[c];
            j++;
            c++;
            m=c;
            i=0;

        }
    }
        ans[j]='\0';
        if(flag==0)
        printf("the pat :%s not found in string %s",pat,str);
        else
        printf("the resulting string:%s",ans);

    
}

int main(){
    read();
    pat_match();
    return 0;
}