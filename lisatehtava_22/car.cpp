#include "Car.h"

Car::Car() {}

void Car::display()
{
    cout<<make<<endl;
    cout<<model<<endl;
    cout<<year<<endl;
    cout<<"***************"<<endl;
}

string Car::getModel() const
{
    return model;
}

void Car::setModel(const string &newModel)
{
    model = newModel;
}

int Car::getYear() const
{
    return year;
}

bool Car::setYear(int newYear)
{
    if(newYear<=1885){
        return false;
    }
    year = newYear;
    return true;
}

string Car::getMake() const
{
    return make;
}

void Car::setMake(const string &newMake)
{
    make = newMake;
}
