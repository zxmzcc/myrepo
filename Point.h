#pragma once
class Point2D
{
private:

public:
	int x;//直接就是相对坐标
	int y;
public:
	Point2D();
	Point2D(int,int);
	bool SetPointXY(int, int);
};