#include <iostream>
// 指针的偏移与传递实战
void change(char *d)
{
    *d = 'H';
    *(d+1) = 'E';
    d[2] = 'L';
}

int main() {
    char c[10] = "hello";
    change(c);
    puts(c);
    return 0;
}
