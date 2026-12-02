#include <stdio.h>
int main(){
    int n,i,j,max=0;
    scanf("%d",&n);
    int twod[n][n],trans[n][n];
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            scanf("%d",&twod[i][j]);
        }
    }
     printf("\n==================\n");
     for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            printf("%d ",twod[i][j]);
        }
        printf("\n");
    }
     printf("\n==================\n");
     for(i=0;i<n;i++){
        for(j=i+1;j<n;j++){
        }
        printf("\n");
    }
     printf("\n==================\n");
     for(i=0;i<n;i++){
        max=twod[i][0];
        for(j=0;j<n;j++){
           if(max <twod[i][j]){
            max = twod[i][j];
           }
        }
        printf("%d ",max);
    }
}