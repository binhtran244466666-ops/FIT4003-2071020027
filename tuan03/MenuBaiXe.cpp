#include<iostream>
#include<iomanip>
using namespace std;
int main(){
    int h,lx,tongtien;
    cout<<"==================\n";
    cout<<"1. Tinh phi\n";
    cout<<"0. Khong tinh phi\n";
    cout<<"==================\n";
    int chon;
    cin>>chon;
    switch(chon){
        case 1: cout<<"Tinh phi";
            cout<<"Nhap so gio: ";
            cin>>h;
            if(h<1||h>24){
                cout<<"So gio khong hop le";
            }
            else{
                cout<<"1. xe may\n";
                cout<<"2. O to\n";
                cout<<"Nhap loai xe: ";
                cin>>lx;
                if(lx ==1){
                    tongtien = 5000*h;
                }
                else if(lx ==2){
                    tongtien = 15000*h;
                }
                else{
                    cout<<"Loai xe khong hop le";
                    break;
                }
                if(h>=8){
                    tongtien = 0.9*tongtien;
                }
                cout<<"Tong tien la: "<<tongtien;
            }
            break;
        case 0: cout<<"Khong tinh phi";
            exit(0);
        default:
            cout << "Lua chon menu khong hop le";
            break;
    }
}
