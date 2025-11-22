#ifndef FUNCS_H
#define FUNCS_H


#include <iostream>
#include <cmath>


#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define ABS(a) ((a) < 0 ? -(a) : (a))
#define POW(a, b) (pow((a), (b)))
#define SQ(x) ((x) * (x))
#define ROOT(x) (sqrt((x)))

#endif


#include "funcs.h"
using namespace std;

int main() {
	double w, x, y, z;

	cout << "Enter x: ";
	cin >> x;
	cout << "Enter y: ";
	cin >> y;
	cout << "Enter z: ";
	cin >> z;

#
	if (z > 1)
	{
		w = SQ(x - z), x - y;
	}
	else
	{
		w = (x - y, y - z);
	}
	cout << "w = " << w << endl;
	

		return 0;

	 }


