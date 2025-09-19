#include <stdio.h>

//指针的传递
void change(int *j) // c语言函数传递是值传递
{
    *j = 5;
}

int main() {
    int i = 10;
    printf("before change i = %d\n", i);
    change(&i);
    printf("after change i = %d\n", i);
    return 0;
}