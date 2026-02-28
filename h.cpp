#include <iostream>
using namespace std;


void printSpaces(int n) {
    if (n == 0) return;
    cout << " ";
    printSpaces(n - 1);
}


void printStars(int n) {
    if (n == 0) return;
    cout << "*";
    printStars(n - 1);
}


void printInvertedPyramid(int level, int N) {
    if (level > N) return; 

    printSpaces(level - 1);                 
    printStars(2 * (N - level + 1) - 1);    
    cout << endl;

    printInvertedPyramid(level + 1, N);     
}

int main() {
    int N;
    cin >> N;

    printInvertedPyramid(1, N);  
    return 0;
}