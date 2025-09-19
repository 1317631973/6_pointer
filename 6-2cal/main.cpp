#include <iostream>
#define N 5

// 指针的偏移
int main() {
    int a[N] = {1,2,3,4,5};
    int *p;
    int i;
    p = a;
    for (i=0;i<N;i++) // 正序输出
    {
        printf("%3d", *(p+i));
    }
    printf("\n-------------------------\n");
    p = &a[4];
    for (i=0;i<N;i++) // 逆序输出
    {
        printf("%3d", *(p-i));
    }
    printf("\n");
    return 0;
}
