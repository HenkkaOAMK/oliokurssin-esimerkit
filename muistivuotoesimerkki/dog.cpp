#include "dog.h"

dog::dog(const string &n):name(n)
{
    cout<<"Koira :"<<name<<" luotiin\n";
}

dog::~dog()
{
    cout<<"Koira tuhottiin\n";
}

void dog::bark()
{
    cout<<"Koira haukkuu!!\n";
}
