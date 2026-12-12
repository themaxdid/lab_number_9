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

    int n = 0;
    std::cout << "Enter count of numbers: ";
    if (!(std::cin >> n) || n < 0) {
        std::cout << "Invalid count" << std::endl;
        delete head;
        return 0;
    }

    if (n > 0) {
        std::cout << "Enter natural numbers: ";
        int val = 0;
        while (n > 0 && (std::cin >> val)) {
            if (val > 0) {
                Add(head, val);
                --n;
            }
        }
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
