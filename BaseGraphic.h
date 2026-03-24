#pragma once
#include "Point.h"
class Camera2D;
class Point2D;
class Map2D
{
private:
	int length;//x
	int width;//y
	Point2D OPoint=Point2D(0,0);//yuan dian
	//Camera2D* CameraPtr;

	char** MapPt=nullptr;//Widpt 注意MapPt[y][x]是先y(行)再x(列)
	char* LenPt=nullptr;//一般没什么大用，临时辅佐MapPt操作的指针
	Point2D* OwnedPoint=nullptr;

private:
	bool IsOutOfEdge(int, int);
	bool IsOutOfEdge(const Point2D&);
	bool setOPoint(int, int);
	//bool setOPoint(const Point2D&);
public:
	Map2D();
	Map2D(int, int);
	~Map2D();

	bool addWorldUpWidth(int);//y
	bool addWorldDownWidth(int);//y
	bool addWorldLeftLength(int);//x
	bool addWorldRightLength(int);//x

	//bool addPoint(int,int);
	//bool addPoint(const Point2D&);
	//bool addCamera(int, int, Point2D);
	//bool addCamera(const Camera2D&);
public:
	void PrintWorld();
	//void PrintMap(Camera2D);//记得在输出之前判断一下相机范围是否超过了世界的空间限制
};

class Camera2D
{
private:
	int ViewWidth;
	int ViewLength;
	Point2D Location;
public:
	//Point2D GetCenterPoint();
	//Camera2D(int,int,Point2D);
};