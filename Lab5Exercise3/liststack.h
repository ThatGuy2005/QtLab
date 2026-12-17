#ifndef LISTSTACK_H
#define LISTSTACK_H

#include <iostream>
#include "abstractstack.h"

class ListStack : public AbstractStack{
    class Node {
    public:
        int info;
        Node* succ;
        // beágyazott (private) osztály
        Node(int i, Node* s = nullptr) : info(i), succ(s) {}
    };
    Node* top = nullptr;
    public:

    ListStack() = default;
    ListStack(const ListStack&s); // MÉLY másolat
    ListStack& operator=(const ListStack& s); // copy-and-swap
    ~ListStack() { while (!isEmpty()) pop(); }
    void push(int x) override { top = new Node(x, top); }
    int pop() override
    {
        int val = peek();
        Node* temp = top;
        top = top->succ;
        delete temp;
        return val;
    }
    int peek() const override { return top->info; }
    bool isEmpty() const override { return top == nullptr; }
    void print() const override
    {
        Node* temp = top;
        while(temp != nullptr)
        {
            std::cout << temp->info << " ";
            temp = temp->succ;
        }
        std::cout << '\n';
    };
    void swap(ListStack& other) noexcept;
};
#endif // LISTSTACK_H
