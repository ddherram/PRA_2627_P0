#include "RoboticArm.h"
#include <iostream>
using namespace std;

int main(){
	RoboticArm brazo;
	cout <<"---Estado Inicial del Brazo Robotico ---"<<endl;
	cout <<"Posición actual -> X: "<< brazo.getX()
	     <<", Y: "<< brazo.getY()
	     <<", Z: "<< brazo.getZ() <<endl;
	cout <<"Sujetando objeto: " << (brazo.Sujetando_Objeto() ? "Sí" : "No") <<endl;
	cout <<"------------------------------------------------" << endl;

	cout << "Moviendo el brazo a una posición" << endl;
       	brazo.move(10.5, 3.2, 5.0);

	cout << "Cogiendo el objeto" <<endl;
	brazo.grab();	
	
	cout <<"------------------------------------------------"<< endl;
	cout <<"---Estado Actualizado del Brazo Robotico ---"<<endl;
	cout <<"Nueva Posición -> X: "<< brazo.getX()
             <<", Y: "<< brazo.getY()
             <<", Z: "<< brazo.getZ() <<endl;
        cout <<"Sujetando objeto: " << (brazo.Sujetando_Objeto() ? "Sí" : "No") <<endl;
        cout <<"------------------------------------------------" << endl;

	return 0;
}
