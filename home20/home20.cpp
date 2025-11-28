// home20.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <string>
#include <windows.h>

using namespace std;

class HomePet {
protected:
    string name;
public:
    HomePet(const string& n) : name(n) {}

    virtual void display() const {
        cout << "Домашня тварина: " << name << endl;
    }
};

class Dog : public HomePet {
private:
    string breed;
public:
    Dog(const string& n, const string& b) : HomePet(n), breed(b) {}

    void display() const override {
        cout << "Собака: " << name << ", порода: " << breed << endl;
    }
};

class Cat : public HomePet {
private:
    string color;
public:
    Cat(const string& n, const string& c) : HomePet(n), color(c) {}

    void display() const override {
        cout << "Кішка: " << name << ", колір: " << color << endl;
    }
};

class Parrot : public HomePet {
private:
    int vocabulary;
public:
    Parrot(const string& n, int vocab) : HomePet(n), vocabulary(vocab) {}

    void display() const override {
        cout << "Папуга: " << name << ", словниковий запас: " << vocabulary << " слів" << endl;
    }
};

int main() {
    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);

    Dog dog("Рекс", "Вівчарка");
    dog.display();

    Cat cat("Мурка", "сірий");
    cat.display();

    Parrot parrot("Кеша", 50);
    parrot.display();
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
