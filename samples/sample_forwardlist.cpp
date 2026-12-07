#include <iostream>
#include "tforwardlist.h"

int main()
{
    TForwardList<int> list;

    list.PushBack(20);
    list.PushBack(30);
    list.PushFront(10);

    std::cout << "Первый элемент: " << list.Front() << '\n';
    std::cout << "Последний элемент: " << list.Back() << '\n';
    std::cout << "Размер: " << list.Size() << '\n';

    list.EraseFront();
    std::cout << "После удаления первого: " << list.Front() << '\n';

    return 0;
}
