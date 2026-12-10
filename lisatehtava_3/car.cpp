#include "car.h"

Car::Car(const string &ma, const string &mo, int ye):make(ma), model(mo), year(ye)
{

}

Car::Car(const string &ma, const string &mo):make(ma), model(mo), year(2020)
{

}

Car::Car()
{
    make="Oma merkki";
    model="Oma malli";
    year=2026;
}

void Car::display()
{
    cout<<make<<", "<<model<<", "<<year<<endl;
}
