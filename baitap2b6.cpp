#include <iostream>
#include <string>
using namespace std;
int main(){
    float diem;
    string khuvuc;
    cout << "nhap diem cua ban: ";
    cin >> diem;
    cout << "nhap khu vuc cua ban (KV1,KV2,KV3,...): ";
    cin >> khuvuc;
    if (diem >= 20){
        if (khuvuc == "KV1"){
            cout << "ban duoc cong diem: " << diem + 0.75;
        }
        else if (khuvuc == "KV2"){
            cout << "ban duoc cong diem: " << diem + 0.5;
        }
        else{
            cout << "ban khong duoc cong diem";
        }
    }
}