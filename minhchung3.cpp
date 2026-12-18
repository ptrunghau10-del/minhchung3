#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int choice;
    cout << "===== MENU BAI GIU XE =====" << endl;
    cout << "1. Tinh phi gui xe" << endl;
    cout << "0. Thoat" << endl;
    cout << "Nhap lua chon: ";
    cin >> choice;

    switch (choice) {
        case 0:
            cout << "Cam on ban da su dung chuong trinh. Tam biet!" << endl;
            break;

        case 1: {
            int loaiXe, h;
            long long donGia = 0;

            cout << "Chon loai xe (1 = Xe may, 2 = O to): ";
            cin >> loaiXe;

            bool xeHopLe = true;
            switch (loaiXe) {
                case 1:
                    donGia = 5000;
                    break;
                case 2:
                    donGia = 15000;
                    break;
                default:
                    xeHopLe = false;
                    cout << "Loi: Loai xe khong hop le!" << endl;
                    break;
            }

            if (xeHopLe) {
                cout << "Nhap so gio gui xe (1 - 24): ";
                cin >> h;

                if (h < 1 || h > 24) {
                    cout << "Loi: So gio gui xe phai nam trong khoang tu 1 den 24!" << endl;
                } else {
                    long long tong = h * donGia;
                    double giam = 0;
                    if (h >= 8) {
                        giam = tong * 0.1;
                    }
                    double thanhTien = tong - giam;

                    cout << fixed << setprecision(0);
                    cout << "Tong tien ban dau: " << tong << " dong" << endl;
                    if (h >= 8) {
                        cout << "Giam gia 10%: " << giam << " dong" << endl;
                    }
                    cout << "Thanh tien phai tra: " << thanhTien << " dong" << endl;
                }
            }
            break;
        }

        default:
            cout << "Loi: Lua chon menu khong hop le!" << endl;
            break;
    }

    return 0;
}