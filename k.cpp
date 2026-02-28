#include <iostream>
using namespace std;


int findMax(int A[], int index, int N) {
    if (index == N - 1)  
        return A[index];

    int maxInRest = findMax(A, index + 1, N);
    return (A[index] > maxInRest) ? A[index] : maxInRest;
}

int main() {
    int N;
    cin >> N;

    int A[1000];  
    for (int i = 0; i < N; i++)
        cin >> A[i];

    cout << findMax(A, 0, N) << endl;

    return 0;
}