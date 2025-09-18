#include "CarShop.h"
#include "BMW.h"
#include "Porsche.h"
#include "Vinfast.h"
#include "DATE.h"
#include <iostream>
using namespace std;

CarShop::CarShop() {
    countCar = 0;
    listCar = new Vehicle * [MAX_COUNT];
}

CarShop::~CarShop() {
    if (listCar != NULL) {
        for (int i = 0; i < countCar; i++) {
            delete listCar[i];
        }
        delete[] listCar;
        listCar = NULL;
    }
}

void CarShop::MainMenu() {
    int luachon;
    do {
        system("cls");
        cout << " ======== Man hinh chinh ======= " << endl;
        cout << "1 - Nhap thong tin" << endl;
        cout << "2 - Tra cuu thong tin" << endl;
        cout << "3 - Thoat" << endl;
        cout << "==> Lua chon: ";
        cin >> luachon;

        switch (luachon) {
        case 1:
            menuMH2();
            break;
        case 2:
            menuMH3();
            break;
        case 3:
            cout << "Tam biet!" << endl;
            break;
        default:
            cout << "Nhap sai! Vui long nhap lai." << endl;
            system("pause");
        }
    } while (luachon != 3);
}

void CarShop::menuMH2() {
    int luachon;
    do {
        system("cls");
        cout << " ======== Nhap thong tin ======= " << endl;
        cout << "1 - Them xe moi" << endl;
        cout << "2 - Cap nhat thong tin xe" << endl;
        cout << "3 - Ban xe" << endl;
        cout << "4 - Tro ve man hinh chinh" << endl;
        cout << "==> Lua chon: ";
        cin >> luachon;

        switch (luachon) {
        case 1:
            InputCar();
            break;
        case 2:
            updateCarInfor();
            break;
        case 3:
            saleCar();
            break;
        case 4:
            return; // quay lại MainMenu
        default:
            cout << "Nhap sai! Vui long nhap lai." << endl;
            system("pause");
        }
    } while (luachon != 4);
}

void CarShop::menuMH3() {
    int luachon;
    do {
        system("cls");
        cout << " ======== Tra cuu thong tin ======= " << endl;
        cout << "1 - Tra cuu theo Series" << endl;
        cout << "2 - Danh sach xe da ban" << endl;
        cout << "3 - Danh sach xe trong showroom" << endl;
        cout << "4 - Tro ve man hinh chinh" << endl;
        cout << "==> Lua chon: ";
        cin >> luachon;

        switch (luachon) {
        case 1:
            outputCarBySeries();
            break;
        case 2:
            outputSoldCar();
            break;
        case 3:
            outputCarInShowRoom();
            break;
        case 4:
            return; // quay lại MainMenu
        default:
            cout << "Nhap sai! Vui long nhap lai." << endl;
            system("pause");
        }
    } while (luachon != 4);
}

void CarShop::InputCar() {
    int luachon = 0;
    do {
        system("cls");
        cout << " ======== Nhap Thong Tin xe Moi ======= " << endl;
        cout << "1 - Xe BMW" << endl;
        cout << "2 - Xe Porsche" << endl;
        cout << "3 - Xe Vinfast" << endl;
        cout << "4 - Tro ve man hinh truoc" << endl;
        cout << "==> Lua chon: ";
        cin >> luachon;
    } while (luachon < 1 || luachon > 4);

    switch (luachon) {
    case 1: {
        BMW* bmw = new BMW("BMW");
        bmw->input();
        addVehicle(bmw);
        break;
    }
    case 2: {
        Porsche* porsche = new Porsche("Porsche");
        porsche->input();
        addVehicle(porsche);
        break;
    }
    case 3: {
        Vinfast* vf = new Vinfast("Vinfast");
        vf->input();
        addVehicle(vf);
        break;
    }
    case 4:
        return; // quay lại menu trước
    }
    cout << "Da them xe vao danh sach!" << endl;
    system("pause");
}

void CarShop::updateCarInfor() {
    char choice;
    do {
        system("cls");
        cout << " ====== Cap Nhat Thong Tin Xe ====== " << endl;
        int indexCar = searchBySeries();
        if (indexCar != -1) {
            listCar[indexCar]->updateInfor();
            cout << " Da cap nhat thong tin!" << endl;
        }
        else {
            cout << " ==> Xe nay khong ton tai!" << endl;
        }

        cout << " Ban co muon tiep tuc cap nhat? (y/n): ";
        cin >> choice;
    } while (choice == 'y' || choice == 'Y');
}

void CarShop::saleCar() {
    char choice;
    do {
        int indexCar = searchBySeries();
        if (indexCar != -1) {
            listCar[indexCar]->saleCar();
            cout << "Da ban xe thanh cong!" << endl;
        }
        else {
            cout << "Khong tim thay xe!" << endl;
        }
        cout << "Ban co muon ban tiep khong? (y/n): ";
        cin >> choice;
    } while (choice == 'y' || choice == 'Y');
}

int CarShop::searchBySeries() {
    int series;
    cout << "Nhap so series: ";
    cin >> series;
    for (int i = 0; i < countCar; i++) {
        if (listCar[i]->getSeries() == series) {
            return i;
        }
    }
    return -1;
}

void CarShop::outputCarBySeries() {
    char choice;
    do {
        int indexCar = searchBySeries();
        if (indexCar != -1) {
            listCar[indexCar]->display();
        }
        else {
            cout << " ==> Xe nay khong ton tai!" << endl;
        }
        cout << " Ban co muon tra cuu tiep? (y/n): ";
        cin >> choice;
    } while (choice == 'y' || choice == 'Y');
}

void CarShop::outputSoldCar() {
    int j = 0;
    for (int i = 0; i < countCar; i++) {
        if (listCar[i]->getStatus() == true) {
            cout << " -------- Thong tin xe thu " << j + 1 << " --------" << endl;
            listCar[i]->display();
            j++;
        }
    }
    if (j == 0) {
        cout << " ==> Cua hang chua ban duoc xe nao" << endl;
    }
    system("pause");
}

void CarShop::outputCarInShowRoom() {
    int j = 0;
    for (int i = 0; i < countCar; i++) {
        if (listCar[i]->getStatus() == false) {
            cout << " -------- Thong tin xe thu " << j + 1 << " --------" << endl;
            listCar[i]->display();
            j++;
        }
    }
    if (j == 0) {
        cout << " ==> Cua hang da ban het xe" << endl;
    }
    system("pause");
}

void CarShop::addVehicle(Vehicle* veh) {
    if (countCar < MAX_COUNT) {
        listCar[countCar] = veh;
        countCar++;
    }
    else {
        cout << "Khong the them xe vao kho! Qua so luong xe cho phep" << endl;
    }
}
