#pragma once
#include <iostream>
#include <stack>
#include <queue>
using namespace std;
class List
{
public:
    virtual void push(int value)=0;
    virtual int pop()=0;
    virtual void show()=0;
    virtual ~List() {}
};
class StackList : public List
{
private:
    stack<int> st;
public:
    void push(int value) override;
    int pop() override;
    void show() override;
};
class QueueList : public List
{
private:
    queue<int> q;
public:
    void push(int value) override;
    int pop() override;
    void show() override;
};