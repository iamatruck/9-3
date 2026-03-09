#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "So luong SV: ";
    cin >> n;

    float *diem = new float[n];

    for (int i = 0; i < n; i++) {
        cout << "Diem SV " << i + 1 << ": ";
        cin >> diem[i];
    }

    float tong = 0;
    for (int i = 0; i < n; i++) tong += diem[i];
    cout << "DTB: " << tong / n << endl;

    delete[] diem;
    diem = nullptr;
    return 0;
}
