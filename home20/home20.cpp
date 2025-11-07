// home20.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <string>
#include <windows.h>
using namespace std;

class Transport {
protected:
    string brand;
public:
    Transport(const string& b) : brand(b) {}

    virtual void display() const {
        cout << "Transport: " << brand << endl;
    }
};

class Car : public Transport {
private:
    int doors;
public:
    Car(const string& b, int d) : Transport(b), doors(d) {}

    void display() const override {
        cout << "Car: " << brand << ", Doors: " << doors << endl;
    }
};


class Engine {
private:
    int power;
public:
    Engine(int p) : power(p) {}

    void start() const {
        cout << "Engine started with " << power << " HP" << endl;
    }
};

class Vehicle {
private:
    string model;
    Engine engine;
public:
    Vehicle(const string& m, int enginePower) : model(m), engine(enginePower) {}

    void operate() const {
        cout << "Vehicle " << model << " - ";
        engine.start();
    }
};


class Driver {
private:
    string name;
public:
    Driver(const string& n) : name(n) {}

    string getName() const {
        return name;
    }
};

class Taxi {
private:
    string number;
    Driver* driver;  // Агрегація
public:
    Taxi(const string& num, Driver* drv) : number(num), driver(drv) {}

    void info() const {
        cout << "Taxi " << number << " driven by " << driver->getName() << endl;
    }
};

int main(){
    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);

    cout << "НАСЛІДУВАННЯ" << endl;
    Car car("Toyota", 4);
    car.display();

    cout << "\nКОМПОЗИЦІЯ" << endl;
    Vehicle vehicle("Sedan", 150);
    vehicle.operate();

    cout << "\nАГРЕГАЦІЯ" << endl;
    Driver driver("John Doe");
    Taxi taxi("AB1234", &driver);
    taxi.info();
}

// Запуск программы: CTRL+F5 или меню "Отладка" > "Запуск без отладки"
// Отладка программы: F5 или меню "Отладка" > "Запустить отладку"

// Советы по началу работы 
//   1. В окне обозревателя решений можно добавлять файлы и управлять ими.
//   2. В окне Team Explorer можно подключиться к системе управления версиями.
//   3. В окне "Выходные данные" можно просматривать выходные данные сборки и другие сообщения.
//   4. В окне "Список ошибок" можно просматривать ошибки.
//   5. Последовательно выберите пункты меню "Проект" > "Добавить новый элемент", чтобы создать файлы кода, или "Проект" > "Добавить существующий элемент", чтобы добавить в проект существующие файлы кода.
//   6. Чтобы снова открыть этот проект позже, выберите пункты меню "Файл" > "Открыть" > "Проект" и выберите SLN-файл.
