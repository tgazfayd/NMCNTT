#include <iostream>
using namespace std;
void input(int& n, int A[]) {
	cin >> n;
	for (int i = 0; i < n; i++) {
		cin >> A[i];
	}
}
void sapxep(int A[], int n) {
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
	for (int i = 0; i < n; i++) {
		cout << A[i] << ' ';
	}
}
void main() {
	int n, A[50];
	input(n, A);
	sapxep(A, n);
}