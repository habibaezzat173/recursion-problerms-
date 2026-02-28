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


void printPyramid(int level, int N) {
    if (level > N) return; 

    printSpaces(N - level);           
    printStars(2 * level - 1);       
    cout << endl;

    printPyramid(level + 1, N);     
}

int main() {
    int N;
    cin >> N;

    printPyramid(1, N); 
    return 0;
}