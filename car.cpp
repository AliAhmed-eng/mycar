#include <iostream>
using namespace std;

class car {
private:
    string brand;
    int year;
public:
    car(string b, int y) {
        brand = b;
        year = y;
    }
    string getbrand() const { return brand; }
    int getyear() const { return year; }
    void setbrand(string b) { brand = b; }
    void setyear(int y) { year = y; }
};

int main() {
    string brand1, brand2;
    int year1, year2;

    cout << "Enter Car 1 Brand: ";
    cin >> brand1;
    cout << "Enter Car 1 Manufacture Year: ";
    cin >> year1;

    cout << "Enter Car 2 Brand: ";
    cin >> brand2;
    cout << "Enter Car 2 Manufacture Year: ";
    cin >> year2;
    
    car car1(brand1, year1);
    car car2(brand2, year2);

    cout << "\nCar 1 Details:" << endl;
    cout << "Brand: " << car1.getbrand() << endl;
    cout << "Year: " << car1.getyear() << endl;

    cout << "\nCar 2 Details:" << endl;
    cout << "Brand: " << car2.getbrand() << endl;
    cout << "Year: " << car2.getyear() << endl;

    return 0;
}
