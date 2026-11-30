#include <iostream> 
#include <iomanip> 

using namespace std; 
const int MAX = 60; 

void nhapMang(double a[], int n);
void tinhToan(double a[], int n, double& dtb, double& maxD, double& minD, int& demN, int& viTri);
void xepLoai(double a[], int n, int& demA, int& demB, int& demC, int& demD, int& demF);


int main() {
	double a[MAX];
	int n, demN, viTri; 
	double dtb, maxD,minD; 
	cout << "Nhap so phan tu cua mang: "; 
	cin >> n; 
	nhapMang(a, n); 
	tinhToan(a, n, dtb, maxD, minD, demN, viTri); 
	cout << fixed << setprecision(2); 
	cout << "Diem trung binh lop: " << dtb/n <<endl;
	cout << "So diem cao nhat la: " << maxD << endl
		<< "So diem thap nhat la : " << minD << endl;
	cout << "So sinh vien dat (>=5.0) la: " << demN << endl;
	cout << "Ti le phan tram sinh vien dat diem trung binh tren 5 la: " 
		<<((double)demN / n ) * 100 << "%";
	int demA, demB, demC, demD, demF; 
	xepLoai(a, n, demA, demB, demC, demD, demF);
	cout << "\nSo luong sinh vien dat diem A: " << demA << endl
		<< "So luong sinh vien dat diem B: " << demB << endl
		<< "So luong sinh vien dat diem C: " << demC << endl
		<< "So luong sinh vien dat diem D: " << demD << endl
		<< "So luong sinh vien dat diem F: " << demF << endl; 
	cout << "Danh sach vi tri cac sinh vien co diem tren trung binh lop : "; 
	while (viTri != 0) {
		cout << viTri % 10 << " ";
		viTri /= 10; 
	}
	return 0; 
}


void nhapMang(double a[], int n) {
	for (int i = 0; i < n; i++) 
		cin >> a[i];
}
void tinhToan(double a[], int n,double &dtb, double &maxD, double &minD, int &demN , int &viTri) {
	maxD = 0, minD = 10.0 , demN = 0 , viTri = 0 , dtb = 0;
	for (int i = 0; i < n; i++) {
		dtb += a[i]; 
		if (maxD < a[i]) maxD = a[i]; 
		if (minD > a[i]) minD = a[i]; 
		if (a[i] >= 5.0) {
			demN++;
			viTri = viTri *  10 + i;
		}
	}
}
void xepLoai(double a[], int n, int &demA, int &demB, int &demC, int &demD, int &demF) {
	demA = 0, demB = 0, demC = 0, demD = 0, demF = 0; 
	for (int i = 0; i < n; i++) {
		if (a[i] >= 8.5) demA++;
		else if (a[i] >= 7.0) demB++;
		else if (a[i] >= 5.5) demC++;
		else if (a[i] >= 4.0) demD++;
		else demF++; 
	}
}