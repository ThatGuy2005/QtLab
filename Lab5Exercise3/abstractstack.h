#ifndef ABSTRACTSTACK_H
#define ABSTRACTSTACK_H

class AbstractStack {
public:
    virtual void push(int) = 0;
    virtual int pop() = 0;
    virtual int peek() const = 0;
    virtual bool isEmpty() const = 0;
    virtual void print() const = 0;
    virtual ~AbstractStack() {}
};
#endif // ABSTRACTSTACK_H
