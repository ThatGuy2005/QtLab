#include "liststack.h"

ListStack::ListStack(const ListStack&s)
{
    Node* temp = s.top;
    while(temp->succ != nullptr)
        temp = temp->succ;

    while(temp != nullptr)
    {
        push(temp->info);
    }
}
ListStack& ListStack::operator=(const ListStack& s)
{
    ListStack temp(s);
    swap(temp);
    return *this;
}
void ListStack::swap(ListStack& other) noexcept
{
    using std::swap;
    swap(top, other.top);
}

