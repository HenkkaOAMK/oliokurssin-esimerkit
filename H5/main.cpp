#include <iostream>
#include"classb.h"
#include"classa1.h"
#include"classa2.h"

using namespace std;

int main()
{
    int a=5;


    cout<<"A:n arvo on: "<<a<<" ja osoite on: "<<&a<<endl;
    cout<<endl;

    int *pointerA = &a;

    cout<<"Pointterin osoittama osoite on: "<<pointerA<<endl;
    cout<<"Pointterin osoittama muistipaikan arvo on: "<<*pointerA<<endl;
    cout<<endl;

    int &refA =a;
    cout<<"refA osoittaa osoitteeseen: "<<&refA<<endl;
    cout<<"refA:n osoittaman muistipaikan arvo on: "<<refA<<endl;

    int b=6;

    cout<<endl;
    cout<<"testataan voiko muuttaa refAn osoittamaan B:n osoitteeseen"<<endl;
    refA=b;
    cout<<"A=: "<<a<<endl;
    cout<<"B=: "<<b<<endl;
    cout<<"ei onnistu, muuttaa a=>b"<<endl;
    cout<<endl;
    cout<<"testataan voiko muuttaa pointerAn osoittamaan B:n osoitteeseen"<<endl;
    pointerA=&b;
    cout<<"pointerA osoittaa nyt osoitteeseen: "<<pointerA<<endl;
    cout<<"pointerA arvo on nyt: "<<*pointerA<<endl;
    cout<<"Tama onnistuu"<<endl;
    cout<<endl;

    cout<<"**************************"<<endl;
    cout<<"Osa2 olio argumenttina"<<endl;
    ClassB objB;
    objB.setInfo("Olion B asettama info");

    ClassA1 objA1(objB);
    objA1.setBinfo("Olion objA1 asettama info");

    cout<<"objB: "<<objB.getInfo()<<endl;
    cout<<"objA1: "<<objA1.getBinfo()<<endl;

    cout<<endl;

    cout<<"**************************"<<endl;
    cout<<"Osa3 Referenssi argumenttina"<<endl;
    ClassB &refB=objB;
    ClassA2 objA2(refB);
    objA2.setBinfo("Olion Agr asettama info");
    cout<<"objB: "<<objB.getInfo()<<endl;
    cout<<"objA2 "<<objA2.getBinfo()<<endl;
    cout<<endl;



    return 0;
}
