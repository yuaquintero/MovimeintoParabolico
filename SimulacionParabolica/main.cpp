#include <iostream>
#include <particula.h>
#include <fstream>      // std::ofstream

#define PI 3.14159265
using namespace std;

int main()
{

    cout<<"Este es un commit desde una rama alterna"<<endl;
    ofstream ofs("calculos.txt");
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
    double rad=(ang*PI)/180;
    Particula miParticula(x,y,v,rad);

    ofs<<miParticula.getX()<<'\t'<<miParticula.getY()<<endl;
    while(miParticula.getY()>=0)
    {
        miParticula.CalcularVelocidad();
        miParticula.CalcularPosicion();
        miParticula.ActualizarVelocidad();
        ofs<<miParticula.getX()<<'\t'<<miParticula.getY()<<endl;
    }

    ofs.close();
    cout<<"Simulacion terminada"<<endl;
    return 0;
}
