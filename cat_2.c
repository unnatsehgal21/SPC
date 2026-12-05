#include <stdio.h>
int main(){
    /*Survivour loop*/
    // long long n, k;
    // if(scanf("%lld %lld",&n,&k)!=2){
    //     return 0;
    // }
    // long long pos=0;
    // for(long long i=2; i<=n; i++){
    //     pos = (pos+k)% i;
    // }
    // printf("%lld\n",pos+1);

/*Retry Until Valid Input*/
//     int score;
//     int rejected = 0;

// retry:
//     if(scanf("%d",&score)==1){
//         if(score<1 || score>100){
//             rejected++;
//             goto retry;
//         }
//         printf("%d %d\n",score,rejected);
//     }

/*Palindromic Number Pyramid*/
int n,i,j;
if(scanf("%d",&n)!=1){
    return 0;
}
for (i=1; i<=n; i++){
    for (j=1; j<=n-i; j++){
        printf(" ");
    }
    for (j=1; j<=i; j++){
        printf("%d",j);
    }
    for (j=i-1; j>=1; j--){
        printf("%d",j);
    }
    printf("\n");
}
    return 0;
}