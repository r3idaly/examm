#include <iostream>
#include "SingleLinkedList.h"
#include "Stack.h"
#include "Queue.h"
#include "String.h"
#include "Dictionary.h"
#include "DynamicDataCollection.h"

using namespace std;

void ShowMenu() {
    cout << "\n===== ГЛАВНОЕ МЕНЮ =====" << endl;
    cout << "1. Добавить число в Список (Append)" << endl;
    cout << "2. Показать Список" << endl;
    cout << "3. Добавить в Стек (Push)" << endl;
    cout << "4. Удалить из Стека (Pop)" << endl;
    cout << "5. Добавить в Словарь (Ключ:Значение)" << endl;
    cout << "6. Показать Словарь" << endl;
    cout << "0. Выход" << endl;
    cout << "========================" << endl;
    cout << "Выберите действие: ";
}

int main() {
    setlocale(LC_ALL, "Russian");

    SingleLinkedList list;
    Stack s;
    Dictionary dict;

    int choice = -1;
    int value;
    string key;

    while (choice != 0) {
        ShowMenu();
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Введите число для списка: ";
            cin >> value;
            list.Append(value);
            cout << "Добавлено!" << endl;
            break;

        case 2:
            cout << "Текущий список: ";
            list.Print();
            break;

        case 3:
            cout << "Введите число для стека: ";
            cin >> value;
            s.Push(value);
            cout << "Втолкнули в стек!" << endl;
            break;

        case 4:
            s.Pop();
            cout << "Верхний элемент удален." << endl;
            s.Show();
            break;

        case 5:
            cout << "Введите Ключ (слово): ";
            cin >> key;
            cout << "Введите Значение (число): ";
            cin >> value;
            dict.Add(key, value);
            cout << "Запись создана!" << endl;
            break;

        case 6:
            cout << "Содержимое словаря:" << endl;
            dict.Print();
            break;

        case 0:
            cout << "Завершение работы. Удачи всем на зачете!" << endl;
            break;

        default:
            cout << "Неверный ввод, попробуйте снова." << endl;
            break;
        }
    }

    return 0;
}
