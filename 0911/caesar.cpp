#include <iostream>
#include <string>

using namespace std;

string caesar_encode(string message, int key) {
    for (char &c: message) c += key;
    return message;
}

string caesar_decode(string message, int key) {
    for (char &c: message) c -= key;
    return message;
}

int main() {
    string m = "Caesur's cipher test";
    cout << "Encoded message: " << (m = caesar_encode(m, 3)) << endl;
    cout << "Decoded message: " << caesar_decode(m, 3) << endl;
}