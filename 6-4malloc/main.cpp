#include <stdio.h>
#include <cstring>
#include <stdlib.h> //malloc使用的头文件

int main() {
    int size; // size表示申请空间的大小
    char *p; // void类型指针不能偏移，因此不能定义无类型指针
    scanf("%d", &size);
    p=(char*) malloc(size);
    strcpy(p,"malloc success");
    puts(p);
    free(p); // 释放申请的空间,给的地址必须是malloc返回的地址
    printf("free success\n");
    return 0;
}