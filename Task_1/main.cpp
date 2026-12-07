#include <iostream>
#include <locale>
#include "modAlphaCipher.h"
using namespace std;

int main(int argc, char **argv)
{
    setlocale(LC_ALL, "Russian"); // Для работы с русским языком
    string key, text;
    cout << "Введите ключ (слово): ";
    cin >> key;
    cout << "Введите текст (без пробелов): ";
    cin >> text;

    try {
        modAlphaCipher cipher(key);
        string cipherText = cipher.encrypt(text);
        string decryptedText = cipher.decrypt(cipherText);

        cout << "Зашифрованный текст: " << cipherText << endl;
        cout << "Расшифрованный текст: " << decryptedText << endl;
        
        if (text == decryptedText) cout << "Успешно!" << endl;
        else cout << "Ошибка!" << endl;
    } catch (const exception& e) {
        cout << "Ошибка: " << e.what() << endl;
    }
    return 0;
}