#include <iostream>
#include <climits>
using namespace std;
const int MAX = 100;
void nhapMang(int a[], int n);


int main() {
    int a[MAX];
    int n;
    cout << "Nhap phan tu cua mang : ";
    cin >> n;
    nhapMang(a, n);
    int max1 = a[0], max2 = INT_MIN;
    for (int i = 0; i < n; i++) {
        if (max1 < a[i]) {
            max2 = max1;
            max1 = a[i];
        }
        else if (a[i] < max1 && a[i] > max2) max2 = a[i];
    }

    if (max2 == INT_MIN) cout << "Mang khong co gia tri lon thu nhi";
    else cout << "Gia tri lon thu nhi trong mang la: " << max2;
    return 0;
}
void nhapMang(int a[], int n) {
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
}
