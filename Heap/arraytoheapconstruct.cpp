#include <iostream>
#include <vector>
using namespace std;

void maxheapify(vector<int>& A, int i, int n) {
    while (2 * i + 1 < n) {
        int m = 2 * i + 1;

        if (m + 1 < n && A[m + 1] > A[m])
            m = m + 1;

        if (A[m] > A[i]) {
            swap(A[m], A[i]);
            i = m;
        }
        else {
            break;
        }
    }
}

void Buildmaxheap(vector<int>& A, int n) {
    for (int i = n / 2 - 1; i >= 0; i--) {
        maxheapify(A, i, n);
    }
}

int main() {
    vector<int> A;
    int n;

    cout << "Enter the Number of Elements: ";
    cin >> n;

    cout << "Enter elements: ";
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        A.push_back(x);
    }

    Buildmaxheap(A, n);

    cout << "Max Heap: ";
    for (int i = 0; i < n; i++) {
        cout << A[i] << " ";
    }

    return 0;
}