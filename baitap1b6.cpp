#include <iostream>
using namespace std;
int main(){
    long long nam;
    cout << "Nhap nam: ";
    cin >> nam;
    if (nam % 4 == 0 && nam % 100 != 0 || nam % 400 == 0){
        cout << "nam nhuan";
    } else {
        cout << "khong phai nam nhuan";
    }
}