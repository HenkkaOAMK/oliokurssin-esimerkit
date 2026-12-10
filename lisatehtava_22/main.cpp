#include <iostream>
#include "car.h"
using namespace std;

int main()
{
    Car objCar1;
    objCar1.setMake("Volvo");
    objCar1.setModel("V70");
    if(objCar1.setYear(2023)){
        cout<<"vuosimalli asetettu"<<endl;
    }
    else{
        cout<<"Vuosimalli ei kelvollinen"<<endl;
    }
    objCar1.display();

    Car objCar2;
    objCar2.setMake("Skoda");
    objCar2.setModel("Octavia");
    if(objCar2.setYear(1023)){
        cout<<"vuosimalli asetettu"<<endl;
    }
    else{
        cout<<"Vuosimalli ei kelvollinen"<<endl;
    }

    objCar2.display();
    return 0;
}

