#include <iostream>
#include"car.h"

using namespace std;

int main()
{

    Car objCar1("Nissan", "Primera", 1998);
    Car objCar2("Skoda", "Octavia");
    Car objCar3;
    objCar1.display();
    objCar2.display();
    objCar3.display();

    return 0;
}
