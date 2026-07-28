#include <iostream>
#include <cstring>
#include <string>
using namespace std;

// конкатенация строк(объединение строк)

int main() {

    char result[255]{};
    char str1[255] = "Hello";
    char str2[255] = " World!";

    cout << str1 << endl;

    strcat(str1, str2); // объединяет строки и записывает результат str1

    cout << str1 << endl;

    cout << "-----------------------" << endl;

    strcat(result, str1); 
    strcat(result, str2); 

    cout << result << endl;

    cout << "-----------------------" << endl;

    string string1 = "Hello";
    string string2 = "World";
    string string3 = "!";
    string res;

    res = string1 + " " + string2 + string3;

    cout << res << endl;



    return 0;
}