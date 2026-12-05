#include <iostream>
#include <cstdlib>
#include <ctime>
#include <cmath>
using namespace std;
const int MAX = 30;

void nhapMang(int a[], int n);
void theoDoi(int a[], int n, int& maxT, int& maxDT, int& maxCL, int& saveD1, int& saveD2);

int main() {
	srand(time(0));
	int maxT, maxDT, maxCL, saveD1, saveD2;
	int a[MAX];
	nhapMang(a, 30);
	theoDoi(a, 30, maxT, maxDT, maxCL, saveD1, saveD2);
	cout << "Ngay nong nhat: " << maxT << endl;
	cout << "Ngay nhiet do cao hon ngay truoc do: " << maxDT << endl;
	cout << "Hai ngay lien tiep co chenh lech nhiet do lon nhat: |" << saveD1 << " - " << saveD2
		<< "| = " << maxCL;
}
void nhapMang(int a[], int n) {
	for (int i = 0; i < n; i++) {
		a[i] = 25 + rand() % (38 - 25 + 1);
	}
}

void theoDoi(int a[], int n, int& maxT, int& maxDT, int& maxCL, int& saveD1, int& saveD2) {
	maxT = a[0], maxDT = 0, maxCL = 0;

	for (int i = 1; i < n; i++) {
		if (maxT < a[i]) maxT = a[i];
		if (a[i - 1] < a[i])  maxDT++;
		if (maxCL < abs(a[i - 1] - a[i])) {
			maxCL = abs(a[i - 1] - a[i]);
			saveD1 = a[i - 1];
			saveD2 = a[i];
		}
	}
}
