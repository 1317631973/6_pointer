#include <iostream>
#include <stdlib.h>
#include <cstring>
//堆和栈的差异

char* print_stuck() {
    char c[100] = "i am print stuck fuc";
    char *p;
    p = c;
    puts(p);
    return p;
}

char* print_malloc(){
    char *p = (char*)malloc(100); // 堆空间在整个进程中一直有效，不因为函数结束而消亡。
    strcpy(p,"i am print malloc fuc");
    puts(p);
    return p;
}

int main() {
    char *p;
    p = print_stuck();
    puts(p);
    p = print_malloc();
    puts(p);
    free(p);//只有free才会消失
    return 0;
}
