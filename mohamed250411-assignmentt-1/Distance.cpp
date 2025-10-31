#include "Distance.h"
#include<iostream>
using namespace std;
int Distance::count = 0;


void Distance::setInches(float inches) {this->inches = inches;}
void Distance::setFeet(float feet) {this->feet = feet;}


float Distance::getInches() {return inches;}

float Distance::getFeet() {return feet;}


Distance::Distance() :inches(0.0f), feet(0.0f) { count++; }
Distance::Distance(float f, float i):feet(f), inches(i) { count++; }

Distance::Distance(const Distance& d1) {
	feet = d1.feet;
	inches = 5.55555;
	count++;
}


Distance::~Distance() {
	cout << "Object Destroyed\n";
	count--;
}

int Distance::getCount() {
	return count;
}



