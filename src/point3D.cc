#include "point3D.h"
/*
Point3D::Point3D(){
	fx = 0;
	fy = 0;
}
*/
Point3D::Point3D() : fx( 0 ), fy( 0 ), fz( 0 ){
}
/*
Point3D::Point3D(double x, double y ){
	fx = x;
	fy = y;
}
*/
Point3D::Point3D(double x, double y, double z ) : fx ( x ), fy ( y ), fz( z ){
}

Point3D::Point3D( const Point3D& point){
	*this = point;
}

Point3D::~Point3D(){
}

Point3D& Point3D::operator=(const  Point3D& right){
	fx = right.fx;
	fy = right.fy;
	fz = right.fz;
}
/*
Point3D& operator+(const  Point3D& right){
	fx = right.fx + this->GetX();
	fy = right.fy + this->GetY();
}
*/
