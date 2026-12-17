#ifndef STATICSTACK_H
#define STATICSTACK_H

#include <iostream>
#include "abstractstack.h"

class StaticStack : public AbstractStack
{
private:
    int top;
    int capacity;
    int* v;

public:
    StaticStack(int _capacity) : capacity(_capacity), top(0), v(new int[_capacity]) {};

    ~StaticStack()
    {
        delete[] v;
    };

    StaticStack(const StaticStack& stack)
    {
        capacity = stack.capacity;
        top = stack.top;
        for(int i = 0; i < capacity; i++)
        {
            v[i] = stack.v[i];
        }
    }

    StaticStack& operator=(const StaticStack& stack)
    {
        delete[] v;
        v = new int[stack.capacity];
        capacity = stack.capacity;
        top = stack.top;
        for(int i = 0; i < capacity; i++)
        {
            v[i] = stack.v[i];
        }
        return *this;
    }

    friend std::ostream& operator<<(std::ostream& os, const StaticStack& stack);
    friend std::istream& operator>>(std::istream& in, const StaticStack& stack);

    void push(int) override;
    int pop() override;
    int peek() const override;
    bool isEmpty() const override;
    void print() const override;
};

#endif // STATICSTACK_H
