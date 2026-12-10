#include <iostream>
#include "car.h"
using namespace std;

int main()
{
    Car objectCar1("Volvo", "V40", 1995);
    Car objectCar2("Nissan", "Primera", 198);
    Car objectCar3("Audi", "A4", 2023);

    objectCar1.display();
    objectCar2.display();
    objectCar3.display();

    return 0;
}
