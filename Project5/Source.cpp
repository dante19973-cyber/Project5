#include <iostream>
#include <Windows.h>
#include "List.h"
#include "Pet.h"

using namespace std;
int main()
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
	int choice;
    do {
        cout << "ДЗ\n";
        cout << "1\n";
        cout << "2\n";
        cin >> choice;
        if (choice==1) {
            int n;
            int value;
            cout << "stack\n";
            StackList st;
            cout << "Скільки елементів додати у стек: ";
            cin >> n;
            for (int i = 0; i < n; i++)
            {
                cout << "Введіть число: ";
                cin >> value;
                st.push(value);
            }
            st.show();
            cout << "Видалений елемент: " << st.pop() << endl;
            st.show();
            cout << "queue\n";
            QueueList q;
            cout << "Скільки елементів додати у чергу: ";
            cin >> n;
            for (int i = 0; i < n; i++)
            {
                cout << "Введіть число: ";
                cin >> value;
                q.push(value);
            }
            q.show();
            cout << "Видалений елемент: " << q.pop() << endl;
            q.show();
        }
        else if (choice==2) {
            Pet* pets[4];
            pets[0]=new Dog("Бобік", 3, "Коричневий", true);
            pets[1]=new Cat("Муся", 2, "Сірий", true);
            pets[2]=new Parrot("Кеша", 1, "Зелений", true);
            pets[3]=new Hamster("Хомка", 1, "Рудий", 0.3);
            for (int i = 0; i < 4; i++)
            {
                pets[i]->Type();
                pets[i]->Show();
                pets[i]->Sound();
            }
            for (int i=0; i<4; i++)
            {
                delete pets[i];
            }
            return 0;
        }
    } while (choice!=0);
        return 0;
}