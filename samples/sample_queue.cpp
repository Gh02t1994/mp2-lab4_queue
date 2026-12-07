#include <iostream>
#include "tqueue.h"

int main()
{
    Queue<int> values;

    values.push(10);
    values.push(20);
    values.push(30);

    std::cout << "Первый элемент очереди: " << values.top() << '\n';

    values.pop();
    std::cout << "После удаления первого элемента: " << values.top() << '\n';

    return 0;
}
