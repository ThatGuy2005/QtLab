#include "staticstack.h"

std::ostream& operator<<(std::ostream& os, const StaticStack& stack)
{
    os << "Stack contents: ";
    for(int i = stack.capacity-1; i >= 0; --i)
    {
        os << stack.v[i] << " ";
    }
    os << '\n';

    return os;
}

std::istream& operator>>(std::istream& in, const StaticStack& stack)
{
    for(int i = 0; i < stack.capacity; --i)
    {
        in >> stack.v[i];
    }

    return in;
}

void StaticStack::push(int val)
{
    if(top == capacity)
    {
        int* newArr = new int[capacity*2];
        for(int i = 0; i < capacity; i++)
        {
            newArr[i] = v[i];
        }
        delete[] v;

        v = newArr;
        capacity *= 2;

        newArr[top] = val;
        ++top;
    }
    else
    {
        v[top] = val;
        ++top;
    }
}

int StaticStack::pop()
{
    if(isEmpty())
        throw "The stack is empty!";

    int val = peek();
    --top;
    return val;
}

int StaticStack::peek() const
{
    return v[top-1];
}

bool StaticStack::isEmpty() const
{
    return (top==0);
}

void StaticStack::print() const
{
    std::cout << *this;
}

