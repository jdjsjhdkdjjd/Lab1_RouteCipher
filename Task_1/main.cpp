#include <iostream>
#include <string>
#include "modAlphaCipher.h"

using namespace std;

// Функция для автотеста (как на скриншоте друга)
void check(const string& Text, const string& key)
{
    string cipherText;
    string decryptedText;
    
    modAlphaCipher cipher(key);
    
    cipherText = cipher.encrypt(Text);
    decryptedText = cipher.decrypt(cipherText);
    
    cout << "key=" << key << endl;
    cout << Text << endl;
    cout << cipherText << endl;
    cout << decryptedText << endl;
    
    if (Text == decryptedText)
        cout << "Ok\n";
    else
        cout << "Err\n";
}

int main()
{
    system("chcp 1251 > nul"); // Для корректного вывода в консоль Windows
    
    // Тестируем разные русские слова и ключи
    check("ПРИВЕТ", "КЛЮЧ");
    check("МАРШРУТНАЯПЕРЕСТАНОВКА", "ШИФР");
    check("АБВГДЕЁЖЗИЙКЛМНОПРСТУФХЦЧШЩЪЫЬЭЮЯ", "А");
    
    return 0;
}