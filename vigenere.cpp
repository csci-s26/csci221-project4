#include "vigenere.h"
#include <fstream>
#include <iostream>
#include <cctype>

using namespace std;

// Function to format the key to match the plaintext length
string formatKey(string text, string key) {
    string formattedKey;
    //TODO    
    return formattedKey;
}

// Function to encrypt plaintext using Vigenere Cipher
string encryptVigenere(string plaintext, string key) {
    string ciphertext;
    string formattedKey = formatKey(plaintext, key);
    //TODO
    return ciphertext;
}

// Function to decrypt ciphertext using Vigenere Cipher
string decryptVigenere(string ciphertext, string key) {
    string plaintext;
    string formattedKey = formatKey(ciphertext, key);
    //TODO
    return plaintext;
}

// Function to read a file
string readFile(string filename) {
    string content;
    //TODO;
    return content;
}

// Function to write to a file
void writeFile(string filename, string content, bool binary) {
    //TODO
}

