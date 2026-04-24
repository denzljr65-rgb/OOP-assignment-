#include <iostream>
#include <string>
#include <sstream>

using namespace std;

class Vehicle {
private:
    string brand;
    string model;
    int year;

public:
    Vehicle(string b, string m, int y) {
        brand = b;
        model = m;
        year = y;
    }

    string GetInfo() {
        stringstream ss;
        ss << "Brand: " << brand
           << ", Model: " << model
           << ", Year: " << year;
        return ss.str();
    }
};

int main() {
    Vehicle v1("Toyota", "Corolla", 2020);
    Vehicle v2("Honda", "Civic", 2022);

    cout<<v1.GetInfo()<< endl;
    cout<<v2.GetInfo()<< endl;

    return 0;
}
