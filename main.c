#include <stdio.h>

#define NUM 10

int main(void)
{
    int i;
    int data[NUM];
    /* TODO: 10個の整数をカンマ区切りで読み込む */
    scanf("%d",&data[0]);
    for (i=1;i<NUM;i++){
        scanf(",%d",&data[i]);
    }
    
    /* TODO: 最後に入力された要素を表示する */
    printf("%d",data[9]);
    
    return 0;
}
