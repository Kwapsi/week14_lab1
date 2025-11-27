#include <iostream>
#include <fstream>
using namespace std;

int main() {
    int x;
    cin >> x;

    ofstream myFile("log.txt", ios::app);
    myFile << " "<< x << " "<< endl;
    myFile.close();
    return 0;
}