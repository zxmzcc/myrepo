#include "Point.h"
Point2D::Point2D()
{
	x = 0;
	y = 0;
}

Point2D::Point2D(int x, int y)
{
	this->x = x;
	this->y = y;
}

bool Point2D::SetPointXY(int x, int y)
{
	this->x = x;
	this->y = y;
	return true;
}