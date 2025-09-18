#include "Vehicle.h"

// Constructor mặc định: tránh crash, có giá trị khởi tạo hợp lý
Vehicle::Vehicle() {
    brand = "N/A";
    year = 0;
    color = "N/A";
    series = 0;
    status = false;
    owner.setDefaultInforPerson();
    sale_date.setDefaulDate();
    warranty_period.setDefaulDate();
}

// Destructor
Vehicle::~Vehicle() {}

// Constructor với 1 tham số
Vehicle::Vehicle(string brand) {
    this->brand = brand;
    year = 0;
    color = "N/A";
    series = 0;
    status = false;
    owner.setDefaultInforPerson();
    sale_date.setDefaulDate();
    warranty_period.setDefaulDate();
}

// Constructor đầy đủ thông tin
Vehicle::Vehicle(string brand, int year, string color, int series) {
    this->brand = brand;
    this->year = year;
    this->color = color;
    this->series = series;
    status = false;
    owner.setDefaultInforPerson();
    sale_date.setDefaulDate();
    warranty_period.setDefaulDate();
}

// Nhập thông tin xe cơ bản
void Vehicle::input() {
    inputCarInfor(); // nhập thông tin xe
    owner.setDefaultInforPerson(); // mặc định chưa có chủ
    status = false; // chưa bán
}

// Hiển thị thông tin cơ bản của xe
void Vehicle::display() {
    cout << left
        << setw(15) << "Hang xe"
        << setw(6) << "Nam"
        << setw(10) << "Mau"
        << setw(12) << "Series"
        << setw(12) << "Trang thai"
        << setw(15) << "Ngay ban"
        << setw(15) << "Han BH" << endl;

    cout << setw(15) << brand
        << setw(6) << year
        << setw(10) << color
        << setw(12) << series
        << setw(12) << (status ? "Da ban" : "Chua ban")
        << setw(15) << sale_date.display()
        << setw(15) << warranty_period.display()
        << endl;
}

// Nhập thông tin chủ xe
void Vehicle::inputPersonInfor() {
    owner.inputInforPerson();
}

// Nhập thông tin xe
void Vehicle::inputCarInfor() {
    cout << "Nhap hang xe: ";
    cin.ignore();
    getline(cin, brand);

    cout << "Nhap nam san xuat: ";
    cin >> year;

    cin.ignore();
    cout << "Nhap mau xe: ";
    getline(cin, color);

    // Validate series 9 số
    string s_series;
    do {
        cout << "Nhap so series (9 so): ";
        cin >> s_series;
    } while (s_series.length() != 9 || s_series.find_first_not_of("0123456789") != string::npos);

    series = stoi(s_series);
}

// Bán xe: nhập chủ xe, ngày bán, hạn bảo hành
void Vehicle::saleCar() {
    inputPersonInfor();
    cout << "-> Nhap ngay ban xe: " << endl;
    sale_date.inputDate();
    cout << "-> Nhap han bao hanh: " << endl;
    warranty_period.inputDate();
    status = true;
}

// Cập nhật thông tin xe (trừ series và brand)
void Vehicle::updateInfor() {
    cout << "Cap nhat mau xe: ";
    cin.ignore();
    getline(cin, color);

    cout << "Cap nhat nam san xuat: ";
    cin >> year;

    cout << "Cap nhat chu xe: " << endl;
    inputPersonInfor();
}

// Getter
int Vehicle::getSeries() {
    return series;
}

Person Vehicle::getOwner() {
    return owner;
}

bool Vehicle::getStatus() {
    return status;
}
