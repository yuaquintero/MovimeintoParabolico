#include <iostream>
#include <particula.h>

using namespace std;

int main()
{

    double x,y,v,ang;
    cout << "SIMULACION DE MOVIMIENTO PARABOLICO" << endl;
    cout<<"Ingrese la condiciones iniciales"<<endl;
    cout<<"Ingrese posicion inicial en x"<<endl;
    cin>>x;
    cout<<"Ingrese posicion inicial en y"<<endl;
    cin>>y;
    cout<<"Ingrese velocidad inicial"<<endl;
    cin>>v;
    cout<<"Ingrese angulo inicial"<<endl;
    cin>>ang;

    Particula miParticula(x,y,v,ang);



    return 0;
}
