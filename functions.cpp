#include "list.hpp"
#include <iostream>
#include <cmath>

void Add(Node* head, int value) {
    Node* p = new Node;
    p->value = value;
    p->next = head->next;
    head->next = p;
}

void Clear(Node* head) {
    Node* p = head->next;
    while (p != nullptr) {
        Node* prev_p = p;
        p = p->next;
        delete prev_p;
    }
    head->next = nullptr;
}

void PrintReverseRecursive(Node* p) {
    if (p == nullptr) {
        return;
    }
    PrintReverseRecursive(p->next);
    std::cout << p->value << " ";
}

void Print(Node* head) {
    if (head->next == nullptr) {
        std::cout << "List is empty" << std::endl;
        return;
    }
    PrintReverseRecursive(head->next);
    std::cout << std::endl;
}

bool isPalindrome(int n) {
    int original = n;
    int reversed = 0;
    while (n > 0) {
        reversed = reversed * 10 + n % 10;
        n /= 10;
    }
    return original == reversed;
}

bool isPrime(int n) {
    if (n < 2) {
        return false;
    }
    for (int i = 2; i <= std::sqrt(n); ++i) {
        if (n % i == 0) {
            return false;
        }
    }
    return true;
}

bool hasPalindrome(Node* head) {
    Node* p = head->next;
    while (p != nullptr) {
        if (isPalindrome(p->value)) {
            return true;
        }
        p = p->next;
    }
    return false;
}

void SortDescending(Node* head) {
    if (head->next == nullptr || head->next->next == nullptr) {
        return;
    }

    bool swapped = true;
    while (swapped) {
        swapped = false;
        Node* p = head->next;

        while (p->next != nullptr) {
            if (p->value > p->next->value) {
                int tmp = p->value;
                p->value = p->next->value;
                p->next->value = tmp;
                swapped = true;
            }
            p = p->next;
        }
    }
}

void ProcessList(Node* head) {
    Node* prev = head;
    Node* curr = head->next;

    while (curr != nullptr) {
        if (isPrime(curr->value)) {
            prev->next = curr->next;
            delete curr;
            curr = prev->next;
        } else {
            if (curr->value % 10 == 0) {
                Add(curr, curr->value);
                prev = curr->next;
                curr = prev->next;
            } else {
                prev = curr;
                curr = curr->next;
            }
        }
    }
}
