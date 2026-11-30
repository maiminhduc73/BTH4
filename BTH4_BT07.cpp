#include <iostream>
using namespace std; 
const int MAX = 100; 

void bubleSort(int a[], int n); 
void nhapMang(int a[], int b[] , int n); 
bool doiXung(int a[], int n); 
bool soAm(int a[], int n); 
bool soChan(int a[], int n); 

int main()
{
	int a[MAX] , b[MAX] ; 
	int n;
	cout << "Nhap so phan tu trong mang : ";
	cin >> n;
	nhapMang(a, b, n); 
	int dem = n;
	for (int i = 0; i < n; i++) {
		if (a[i] != b[i])dem--;
	}
	if (dem == n) cout << "Mang duoc sap xep tang dan";
	else cout << "\nMang khong duoc sap xep "; 
	if (doiXung(a, n)) cout << "\nMang co doi xung";
	else cout << "\nMang khong doi xung"; 
	if (soAm(a, n)) cout << "\nMang co chua so am"; 
	else cout << "\nMang khong co chua so am"; 
	if (soChan(a, n)) cout << "\nMang chua toan so chan";
	else cout << "\nMang khong hoan toan chua so chan "; 
	return 0; 
}

void nhapMang(int a[],int b[], int n) {
	for (int i = 0; i < n; i++) {
		cin >> a[i];
		b[i] = a[i];
	}
}
void bubleSort(int b[], int n) {
	for (int i = 0; i < n; i++) {
		for (int j = 0; j, n - 1; j++) {
			if (b[j] > b[j + 1]) swap(b[j], b[j + 1]); 
		}
	}
}
bool doiXung(int a[], int n) {
	int check = 1, k = n - 1; 
	for (int i = 0; i <= n/2; i++) {
		if (a[i] != a[k]) {
			check = 0;
		}
		k--;
	}
	return check; 
}
bool soAm(int a[], int n) {
	int check = 0;
	for (int i = 0; i < n; i++) {
		if (a[i] < 0) check = 1; 
	}
	return check; 
}
bool soChan(int a[], int n) {
	int dem  = 1  ; 
	for (int i = 0; i < n; i++) {
		if (a[i] % 2 == 0) dem ++ ; 
	}
	if (dem == n) return 1;
	else return 0;
}