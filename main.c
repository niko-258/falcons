#include <stdio.h>

int main(void) {
        int arr[8];
        printf("please input 8 numbers:\n");
        scanf("%d%d%d%d%d%d%d%d",&arr[0],&arr[1],&arr[2],&arr[3],&arr[4],&arr[5],&arr[6],&arr[7]);
        for(int i=0;i<7;i++)
        {
            for(int j=0;j<8-1-i;j++)
            {
                if(arr[j]>arr[j+1])
                {
                    int t=arr[j];
                    arr[j]=arr[j+1];
                    arr[j+1]=t;
                }
            }
        }
        for(int i=0;i<8;i++)
        {
            printf("%d\t",arr[i]);
    }
    return 0;
}