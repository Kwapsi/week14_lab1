#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream in("source.txt");
    if (!in) {
        cout << "Could not open source.txt\n" << endl;
    }
    ofstream out("copy.txt");
    if (!out) {
        cout << "Could not create copy.txt\n" << endl;
    }
    string word;
    while (in >> word) {
        out << word << endl;
    }
    in.close();
    out.close();

    return 0;
}