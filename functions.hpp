#pragma once

struct Node {
    Node* next;
    int value;
};

void Add(Node* head, int value);
void Clear(Node* head);
void PrintReverseRecursive(Node* p);
void Print(Node* head);

bool isPalindrome(int n);
bool isPrime(int n);
bool hasPalindrome(Node* head);
void SortDescending(Node* head);
void ProcessList(Node* head);
