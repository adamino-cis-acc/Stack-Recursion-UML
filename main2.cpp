#include <iostream>
#include "IntStack.h"

void countdown(int n){
    if(n < 0){              //base case: nothing left to print
        return;
    }
    std::cout << n << '\n';
    countdown(n - 1);       //recursive case: a smaller countdown
}

struct Node {
    int value;
    Node* next;
};

int countNodes(const Node* head){
    if(head == nullptr){
        return 0;
    }
    return 1 + countNodes(head->next);
} 


void mystery(int n) {
    if (n <= 0) {
        std::cout << "* ";
        return;
    }
    std::cout << n << " ";
    mystery(n - 2);
    std::cout << n << " ";
}
int sum(int n) {
    if (n == 0) {
        return 0;
    }
    return n + sum(n - 1);
}

int main(){
    mystery(14);
    std::cout << '\n' << sum(6);
    return 0;
}

