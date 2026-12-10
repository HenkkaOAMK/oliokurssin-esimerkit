#include <iostream>
#include"car.h"
#include"electriccar.h"

using namespace std;

int main()
{

    Car objCar1("Nissan", "Primera", 1998);
    Car objCar2("Skoda", "Octavia");
    Car objCar3;
    cout<<"Polttomoottori autot"<<endl;
    objCar1.display();
    objCar2.display();
    objCar3.display();

    cout<<endl<<"Sahkomoottori autot"<<endl;
    ElectricCar objEC1("Tesla", "Model Y", 2024, 90);
    objEC1.charge();
    objEC1.display();

    return 0;
}
