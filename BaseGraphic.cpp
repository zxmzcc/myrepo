#include "BaseGraphic.h"
#include "Point.h"
#include <iostream>
Map2D::Map2D():length(100), width(30)
{
	MapPt = new char* [width];//0-49 ge
	for (int i=0;i<width;i++)
	{
		LenPt = new char[100];
		MapPt[i] = LenPt;
	}
	LenPt = nullptr;

	int i = 0, j = 0;
	for (i = 0; i < width; i++)
		for (j = 0; j < length; j++)
		{
			MapPt[i][j] = ' ';
		}
	OPoint.SetPointXY(49, 14);

}

Map2D::Map2D(int x, int y) :width(100), length(100)
{
	OPoint.SetPointXY(x / 2 - 1, y / 2 - 1);
}
Map2D::~Map2D()
{
	for (int i = 0; i<length; i++)
		delete[] MapPt[i];
	delete[] MapPt;
}

void Map2D::PrintWorld()
{
	int i=0, j=0;
	for (i = 0; i < width; i++)
		for (j = 0; j < length; j++)
		{
			if (i == OPoint.y && j == OPoint.x)
				std::cout << '*';
			else
				std::cout << MapPt[i][j];

			if (j == length - 1)
			{
				std::cout << std::endl;
			}
		}		
}

bool Map2D::setOPoint(int x, int y)
{
	OPoint.x = x;
	OPoint.y = y;
	return true;
}

bool Map2D::IsOutOfEdge(int x, int y)
{
	if (OPoint.x + x > length -1- OPoint.x)
	{
		return true;
	}
	if (OPoint.y + y > width -1- OPoint.y)
	{
		return true;
	}
	else
	{
		return false;
	}
}

bool Map2D::IsOutOfEdge(const Point2D& Pt)
{
	if (OPoint.x + Pt.x > length - 1 - OPoint.x)
	{
		return true;
	}
	if (OPoint.y + Pt.y > width - 1 - OPoint.y)
	{
		return true;
	}
	else
	{
		return false;
	}
}

bool Map2D::addWorldUpWidth(int num)
{
	if (num < 0)
		return false;
	char** tempPt =MapPt;
	MapPt = new char* [num+width];
	for (int i = 0; i != num; i++)
	{
		LenPt = new char[length];
		MapPt[i] = LenPt;
		for (int j = 0;j < length;j++)
		{
			MapPt[i][j] = ' ';
		}
	}
	int a = num;
	int b = 0;
	for (; a != width+num && b != width;)
	{
		MapPt[a] = tempPt[b];
		a++;
		b++;
	}
	width = width + num;
	setOPoint(OPoint.x,OPoint.y+num);
	LenPt = nullptr;
	return true;
}

bool Map2D::addWorldDownWidth(int num)
{
	if (num < 0)
		return false;
	char** tempPt = MapPt;
	MapPt = new char* [num + width];
	for (int i = 0; i < width; i++)
	{
		MapPt[i] = tempPt[i];
	}
	for (int i = width; i < width+num; i++)
	{
		LenPt = new char[length];
		MapPt[i] = LenPt;
		for (int j = 0; j < length; j++)
		{
			MapPt[i][j] = ' ';
		}
	}
	width = width + num;
	LenPt = nullptr;
	return true;
}

bool Map2D::addWorldLeftLength(int num)
{
	if (num < 0)
		return false;
	for (int i = 0; i < width; i++)
	{
		char* tempPt= MapPt[i];
		MapPt[i] = new char[num+length];
		int j = 0;
		for (; j < num; j++)
		{
			MapPt[i][j] = '#';
		}
		int k = 0;
		for (; j < num + length && k < length; j++,k++)
		{
			MapPt[i][j] = tempPt[k];
		}
		delete[] tempPt;
	}
	length = length + num;
	setOPoint(OPoint.x+num, OPoint.y);
	return true;
}

bool Map2D::addWorldRightLength(int num)
{
	if (num < 0)
		return false;
	for (int i = 0; i < width; i++)
	{
		char* tempPt = MapPt[i];
		MapPt[i] = new char[length+num];
		int j = 0;
		for (; j < length; j++)
		{
			MapPt[i][j] = tempPt[j];
		}
		for (; j < num + length; j++)
		{
			MapPt[i][j] = '#';
		}
		delete[] tempPt;
	}
	length = length + num;
	return true;
}