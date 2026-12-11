#include "functions.hpp"
#include <iostream>

/*
Вариант 2.
Ввести последовательность натуральных чисел. 
Если в последовательности нет чисел - палиндромов, упорядочить 
последовательность по невозрастанию. В противном случае удалить из 
последовательности простые числа и продублировать числа, 
заканчивающиеся нулем. Последовательность хранить в односвязном списке.
*/

int main() {
    Node* head = new Node;
    head->next = nullptr;

    int n;
    std::cout << "Enter count of numbers: ";
    std::cin >> n;

    std::cout << "Enter natural numbers: ";
    for (int i = 0; i < n; ++i) {
        int val;
        std::cin >> val;
        PushBack(head, val);
    }

    if (!hasPalindrome(head)) {
        SortDescending(head);
    } else {
        ProcessList(head);
    }

    Print(head);

    Clear(head);
    delete head;

    return 0;
}
