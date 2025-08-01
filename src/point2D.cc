#include <iostream>

#include "point2D.h"

Point2D::Point2D() : fx( 0 ), fy( 0 ){
}

Point2D::Point2D(double x, double y ) : fx ( x ), fy ( y ){
}

Point2D::Point2D( const Point2D& point){
	*this = point;
}

Point2D::~Point2D(){
}

Point2D& Point2D::operator=(const Point2D& right){
	fx = right.fx;
	fy = right.fy;
}

Point2D Point2D::operator+( Point2D right ){
	 return  Point2D( right.fx + this->GetX() , right.fy + this->GetY() );
}

double Point2D::operator*( Point2D right ){
	 return  right.fx * this->GetX() + right.fy * this->GetY() ;
}

double Point2D::DotProduct( const Point2D& right){
	return right.fx * fx + right.fy * fy;
}

