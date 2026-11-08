
#pragma once
#include <vector>
#include <string>
#include <map>

class modAlphaCipher
{
private:
    //  русские буквы добавлены в алфавит
    std::string alphaNum = "АБВГДЕЁЖЗИЙКЛМНОПРСТУФХЦЧШЩЪЫЬЭЮЯ";
    std::map<char, int> alphaMap; 
    std::vector<int> key;

    std::vector<int> convert(const std::string& s);
    std::string convert(const std::vector<int>& v);

public:
    modAlphaCipher() = delete;
    modAlphaCipher(const std::string& skey);
    std::string encrypt(const std::string& open_text);
    std::string decrypt(const std::string& cipher_text);
};