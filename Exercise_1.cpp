#include <iostream>
using namespace std;
void input(int& n, int A[]) {
	cin >> n;
	for (int i = 0; i < n; i++) {
		cin >> A[i];
	}
}
void myfind(int A[], int n) {
	int temp, temp2;
	temp = -1;
	temp2 = -1;
	for (int i = 0; i < n; i++) {
		if (A[i] % 2 == 0 && temp == -1) {
			temp = A[i];
		}
		else if (A[i] % 2 == 0 && temp != -1 && A[i] < temp) {
			temp = A[i];
		}
		if (A[i] % 2 == 1 && temp2 == -1) {
			temp2 = A[i];
		}
		else if (A[i] % 2 == 1 && temp2 != -1 && A[i] > temp2) {
			temp2 = A[i];
		}
	}
	cout << temp << endl << temp2;
}
void main() {
	int n, A[50];
	input(n, A);
	myfind(A, n);
	cout << "skibidi toilet";
}
