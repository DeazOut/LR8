#pragma once
using namespace std;

class Building {
protected:
    int floors;
    double height;

public:
    Building(int f = 0, double h = 0.0) {
        floors = f;
        height = h;
    }
    void info() {
        cout << "Здание:" << endl;
        cout << "Этажей: " << floors << endl;
        cout << "Высота здания: " << height << endl;
        cout << "Высота одного этажа: " << floorheight() << endl;
    }
    double floorheight() {
        if (floors > 0)
            return height / floors;
        else
            return 0;
    }
};


class House : public Building {
protected:
    double fundsquare;
    int flvfloor;

public:
    House(int f = 0, double h = 0.0, double square = 0.0, int flats = 0) : Building(f, h)
    {
        fundsquare = square;
        flvfloor = flats;
    }
    void info() {
        cout << "Жилой дом:" << endl;
        cout << "Этажей: " << floors << endl;
        cout << "Высота здания: " << height << endl;
        cout << "Площадь фундамента: " << fundsquare << endl;
        cout << "Квартир на этаже: " << flvfloor << endl;
        cout << "Высота одного этажа: " << floorheight() << endl;
        cout << "Объём одной квартиры: " << flatobiem() << endl;
    }

    double flatobiem() {
        int totalFlats = floors * flvfloor;
        double totalVolume = fundsquare * height;
        if (totalFlats > 0)
            return totalVolume / totalFlats;
        else
            return 0;
    }
};