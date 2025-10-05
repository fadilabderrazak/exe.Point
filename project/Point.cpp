#include "Point.h"
#include <iostream>
#include <cmath>
using namespace std;
Point::Point(float i, float j)
{
	x = i;
	y = j;
}

float Point::distance(Point p)
{
	float b = abs(x - p.x), h = abs( y - p.y);
	 
	return sqrt(pow(b, 2) + pow(h, 2));
}

void Point::afficher()
{
	cout << "x=" << x << " y=" << y << endl;
}
