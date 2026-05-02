#include <iostream>
using namespace std;

class Cars {
protected:
    string brand;
    int age;
    string fuelType;
public:
    Cars(string b, int a, string f) : brand(b), age(a), fuelType(f) {}
    
    void showInfo() {
        cout << "Brand - " << brand << "\nAge - " << age << "\nFuel Type - " << fuelType << endl;
    }
};
class SportCar : public Cars {
private:
    string maxSpeed;
public:
    SportCar(string b, int a, string f, string m) : Cars(b, a, f), maxSpeed(m) {}

    void showInfo() {
        Cars::showInfo();
        cout << "Max Speed - " << maxSpeed << endl;
    }
};
int main()
{
    Cars cars("Sportcar -", 2, "Gasolone");
    cars.showInfo();

    SportCar sportCar("BMW", 250, "Gasoline", "two hundred fifty  km/h");
    sportCar.showInfo();
    return 0;
}
