#include "RoboticArm.h"
#include <iostream>
using namespace std;

RoboticArm::RoboticArm(){
	x = 0.0;
	y = 0.0;
	z = 0.0;
	sujetando = false;
}

double RoboticArm::getX() const{
	return x;
}
double RoboticArm::getY() const{
	return y;
}
double RoboticArm::getZ() const{
	return z;
}
bool RoboticArm::Sujetar_Objeto() const{
	return sujetando;
}
void RoboticArm::grab(){
	sujetando = true;
}
void RoboticArm::release(){
	sujetando = false;
}
void RoboticArm::move(double newX, double newY, double newZ){
	x = newX;
	y = newY;
	z = newZ;
}	
