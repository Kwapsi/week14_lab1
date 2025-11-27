#include <iostream>
#include <fstream>
using namespace std;

int main() {
    string filename;
    cin >> filename;
    ifstream in(filename);

    int count = 0;

    char ch;
    while (in.get(ch)) {
        count++;
    }
    cout << count;
    return 0;
}