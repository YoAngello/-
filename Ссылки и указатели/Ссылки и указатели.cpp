#include <iostream>

int* ptr1(int& num) {
    int* ptr1;

    ptr1 = &num;
    *ptr1 = 100;
    return ptr1;
}

void ptr2(int& num) {
    int* ptr2;

    ptr2 = &num;
    *ptr2 = 200;
}

int main()
{
    int x = 1;
    ptr1(x);
    std::cout << x<< std::endl;
    ptr2(*ptr1(x));
    std::cout << x << std::endl;
}

