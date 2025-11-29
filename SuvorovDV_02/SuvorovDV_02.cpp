// SuvorovDV_02.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <fstream>
#include <string>
#include <algorithm>
#include <vector>

class Product {
public:
    std::string name; //навазние
    int code; //код товара
    std::string unit; //единица измерения
    double price; //цена

    Product() {}
    Product(std::string name, int code, std::string unit, double price)
        : name(name), code(code), unit(unit), price(price) {}

    void input() {
        std::cout << "Введите название товара: ";
        std::cin >> name;
        std::cout << "Введите код товара: ";
        std::cin >> code;
        std::cout << "Введите единицу измерения ";
        std::cin >> unit;
        std::cout << "Введите стоимость товара ";
        std::cin >> price;
    }

    void print() const {
        std::cout << name << " " << code << " " << unit << " " << price << std::endl;
    }
};

const std::string fileName = "products.txt";

void addProduct() {
    Product p;
    p.input();
    std::ofstream fout(fileName, std::ios::app);
    fout << p.name << " " << p.code << " " << p.unit << " " << p.price << std::endl;
    fout.close();
    std::cout << "Товар добавлен.\n";
}

std::vector<Product> loadProducts() {
    std::vector<Product> v;
    std::ifstream fin(fileName);
    while (fin.good()) {
        Product p;
        fin >> p.name >> p.code >> p.unit >> p.price;
        if (fin.good())
            v.push_back(p);
        return v;
    }
    fin.close();
    return v;
}

int main()
{
    std::cout << "Hello World!\n";
}
