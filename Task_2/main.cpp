#include <iostream>
#include <windows.h>
#include <string>
#include <limits>
#include "routeCipher.h"
using namespace std;

int main() {
    
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int key;
    cout << "=== Шифр табличной маршрутной перестановки ===" << endl;
    cout << "Введите ключ (количество столбцов): ";
    if (!(cin >> key)) {
        cout << "Ошибка ввода ключа." << endl;
        return 1;
    }

    try {
        routeCipher cipher(key);
        int choice;
        cout << "\nМеню:\n1. Зашифровать\n2. Расшифровать\n0. Выход\nВыбор: ";
        cin >> choice;
        
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        if (choice == 1 || choice == 2) {
            string text;
            cout << "Введите текст (можно с пробелами): ";
            getline(cin, text); 

            if (choice == 1) {
                cout << "Зашифрованный текст: [" << cipher.encrypt(text) << "]" << endl;
            } else {
                cout << "Расшифрованный текст: [" << cipher.decrypt(text) << "]" << endl;
            }
        }
    } catch (const exception& e) {
        cout << "Ошибка: " << e.what() << endl;
    }
    return 0;
}