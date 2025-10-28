#include <iostream>
using namespace std;
void input(int& n, int& k, int A[]) {
	cin >> n >> k;
	for (int i = 0; i < n; i++) {
		cin >> A[i];
	}
}
void solon(int A[], int k, int n) {
	if (k<1 || k>n) {
		cout << "Not found";
	}
	else {
		int temp;
		for (int i = 0; i < n; i++) {
			for (int j = i; j < n; j++) {
				if (A[j] < A[i]) {
					temp = A[i];
					A[i] = A[j];
					A[j] = temp;
				}
			}

		}
		cout << A[n - k];
	}

}
void main() {
	int n, k, A[50];
	input(n, k, A);
	solon(A, k, n);
}