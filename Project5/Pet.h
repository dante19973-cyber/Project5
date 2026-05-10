#pragma once
#include <iostream>
#include <string>

using namespace std;
class Pet
{
protected:
    string name;
    int age;
    string color;
public:
    Pet(string n, int a, string c);
    virtual void Sound()=0;
    virtual void Show()=0;
    virtual void Type()=0;
    virtual ~Pet() {}
};
class Dog : public Pet
{
private:
    bool trained;
public:
    Dog(string n, int a, string c, bool tr);
    void Sound() override;
    void Show() override;
    void Type() override;
};
class Cat : public Pet
{
private:
    bool tray;
public:
    Cat(string n, int a, string c, bool t);
    void Sound() override;
    void Show() override;
    void Type() override;
};
class Parrot : public Pet
{
private:
    bool canSpeak;
public:
    Parrot(string n, int a, string c, bool s);
    void Sound() override;
    void Show() override;
    void Type() override;
};
class Hamster : public Pet
{
private:
    double weight;
public:
    Hamster(string n, int a, string c, double w);
    void Sound() override;
    void Show() override;
    void Type() override;
};