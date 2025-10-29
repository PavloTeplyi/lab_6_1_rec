#include <iostream>
#include <time.h>

using namespace std;

void Create_t(int* t, const int size, int i) {
	if (i < size) { 
		t[i] = -20 + rand() % (37 - (-20) + 1);
		Create_t(t, size, i + 1);
	}
}

void Print_t(int* t, const int size, int i) {
	if (i < size) {
		cout << t[i]<< " ";
		Print_t(t, size, i + 1);
	}

}

void Procces_t(int* t, int& sumk, const int size, int i, int sum) {
	if (i < size) {
		if (t[i] < 0 || t[i] % 5 != 0) {
			sum += t[i];
			t[i] = 0;
		}
		sumk = sum;
		Procces_t(t, sumk, size, i + 1, sum);
	}
}

int main() {
	srand((unsigned)time(NULL));
	int t[22];
	int psum;
	Create_t(t, 22, 0);
	cout << "Array - [ ";
	Print_t(t, 22, 0);
	cout << "]" << endl;
	Procces_t(t, psum, 22, 0, 0);
	cout << "Sum = " << psum << endl;
	cout << "Array - [ ";
	Print_t(t, 22, 0);
	cout << "]"<< endl;

	return 0;
}

