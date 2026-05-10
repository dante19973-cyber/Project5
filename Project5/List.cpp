#include "List.h"
void StackList::push(int value)
{
    st.push(value);
}
int StackList::pop()
{
    if (st.empty())
    {
        cout << "Стек порожній!\n";
        return -1;
    }
    int value=st.top();
    st.pop();
    return value;
}
void StackList::show()
{
    stack<int> temp=st;
    cout << "Stack: ";
    while (!temp.empty())
    {
        cout << temp.top() << " ";
        temp.pop();
    }
    cout << endl;
}
void QueueList::push(int value)
{
    q.push(value);
}
int QueueList::pop()
{
    if (q.empty())
    {
        cout << "Черга порожня!\n";
        return -1;
    }
    int value=q.front();
    q.pop();
    return value;
}
void QueueList::show()
{
    queue<int> temp=q;
    cout << "Queue: ";
    while (!temp.empty())
    {
        cout << temp.front() << " ";
        temp.pop();
    }
    cout << endl;
}