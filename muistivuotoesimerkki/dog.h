#ifndef DOG_H
#define DOG_H
#include <iostream>
using namespace std;

class dog
{
private:
    string name;
public:
    dog(const string &n);
    ~dog();
    void bark();
};

#endif // DOG_H
