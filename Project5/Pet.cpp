#include "Pet.h"
Pet::Pet(string n, int a, string c)
{
    name=n;
    age=a;
    color=c;
}
Dog::Dog(string n, int a, string c, bool tr)
    : Pet(n, a, c)
{
    trained=tr;
}
void Dog::Sound()
{
    cout << name << ": Гав-гав!\n";
}
void Dog::Show()
{
    cout << "Ім'я: " << name << endl;
    cout << "Вік: " << age << endl;
    cout << "Колір: " << color << endl;
    cout << "Навчена: " << (trained ? "Так" : "Ні") << endl;
}
void Dog::Type()
{
    cout << "Тип: Собака\n";
}
Cat::Cat(string n, int a, string c, bool t)
    : Pet(n, a, c)
{
    tray=t;
}
void Cat::Sound()
{
    cout << name << ": Мяу!\n";
}
void Cat::Show()
{
    cout << "Ім'я: " << name << endl;
    cout << "Вік: " << age << endl;
    cout << "Колір: " << color << endl;
    cout << "Лоток: " << (tray ? "Так" : "Ні") << endl;
}
void Cat::Type()
{
    cout << "Тип: Кішка\n";
}
Parrot::Parrot(string n, int a, string c, bool s)
    : Pet(n, a, c)
{
    canSpeak=s;
}
void Parrot::Sound()
{
    cout << name << ": Чірік!\n";
}
void Parrot::Show()
{
    cout << "Ім'я: " << name << endl;
    cout << "Вік: " << age << endl;
    cout << "Колір: " << color << endl;
    cout << "Розмовляє: " << (canSpeak ? "Так" : "Ні") << endl;
}
void Parrot::Type()
{
    cout << "Тип: Папуга\n";
}
Hamster::Hamster(string n, int a, string c, double w)
    : Pet(n, a, c)
{
    weight=w;
}
void Hamster::Sound()
{
    cout << name << ": Пі-пі!\n";
}
void Hamster::Show()
{
    cout << "Ім'я: " << name << endl;
    cout << "Вік: " << age << endl;
    cout << "Колір: " << color << endl;
    cout << "Вага: " << weight << " кг" << endl;
}
void Hamster::Type()
{
    cout << "Тип: Хом'як\n";
}