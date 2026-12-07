#include "modAlphaCipher.h"
#include <stdexcept>

modAlphaCipher::modAlphaCipher(const std::string& skey)
{
    for (unsigned i = 0; i < alphaNum.size(); i++)
        alphaMap[alphaNum[i]] = i;
    
    key = convert(skey);
    if (key.empty()) throw std::invalid_argument("Empty key");
}

std::vector<int> modAlphaCipher::convert(const std::string& s)
{
    std::vector<int> result;
    for (auto c : s) {
        if (alphaMap.find(c) != alphaMap.end()) {
            result.push_back(alphaMap[c]);
        }
    }
    return result;
}

std::string modAlphaCipher::convert(const std::vector<int>& v)
{
    std::string result;
    for (auto i : v)
        result.push_back(alphaNum[i]);
    return result;
}

std::string modAlphaCipher::encrypt(const std::string& open_text)
{
    std::vector<int> work = convert(open_text);
    for (unsigned i = 0; i < work.size(); i++)
    {
        work[i] = (work[i] + key[i % key.size()]) % alphaNum.size();
    }
    return convert(work);
}

std::string modAlphaCipher::decrypt(const std::string& cipher_text)
{
    std::vector<int> work = convert(cipher_text);
    for (unsigned i = 0; i < work.size(); i++)
    {
        work[i] = (work[i] + alphaNum.size() - key[i % key.size()]) % alphaNum.size();
    }
    return convert(work);
}