#include <iostream>
#include "dog.h"

using namespace std;

int main()
{
    cout << "Muistivuoto-testi!" << endl;
    for (int i=1; i<10; i++){
        dog *obj = new dog("Koira_"+to_string(i));
        obj->bark();
        delete obj;
        obj=nullptr;
    }
    return 0;
}
