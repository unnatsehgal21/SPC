#include <stdio.h>
int main(){
    // int myarray[100],i,n,newelement,newelementposition;
    // scanf("%d",&n);
    // for(i=0;i<n;i++){
    //     scanf("%d",&myarray[i]);
    // }
    // printf("=================");
    // scanf("%d %d",&newelement,&newelementposition);
    // for(i=0;i<n;i++){
    //     printf("%d\n",myarray[i]);
    // }

    // int myarray[100],i,n,newelement,newelementposition,j;
    // scanf("%d",&n);
    // for(i=0;i<n;i++){
    //     scanf("%d",&myarray[i]);
    // }
    // printf("=================");
    // scanf("%d %d",&newelement,&newelementposition);
    // for(j=n;j>=newelementposition;j--){
    //     myarray[j]=myarray[j-1];
    // }
    // printf("=============");
    // myarray[newelementposition]=newelement;
    // for(i=0;i<=n;i++){
    //     printf("%d ",myarray[i]);
    // }

    int myarray[100],i,n,deleteElementposition,j;
    scanf("%d",&n);
    for(i=0;i<n;i++){
        scanf("%d",&myarray[i]);
    }
    printf("=================");
    scanf("%d",&deleteElementposition);
    for(j=deleteElementposition;j<n;j++){
        myarray[j]=myarray[j+1];
    }
    n--;
    printf("===============\n");
    for(i=0;i<n;i++){
        printf("%d ",myarray[i]);
    }
    return 0;
}