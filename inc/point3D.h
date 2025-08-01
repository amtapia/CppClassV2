
#include <cmath>

class Point3D {
	private:
		double fx;
		double fy;
		double fz;
	public:
		Point3D();
		Point3D( double, double, double );
		Point3D( const Point3D& );
		~Point3D();

		Point3D& operator=(const  Point3D&);
		//Point3D& operator+(const  Point3D&);
		double GetX(){ return fx;}
		double GetY(){ return fy;}
		double GetZ(){ return fz;}
};
