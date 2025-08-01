#include <cmath>
	
class Point2D {
	private:
		double fx;
		double fy;
	public:
		Point2D();
		Point2D( double, double );
		Point2D( const Point2D& );
		~Point2D();

		Point2D& operator=( const Point2D& );
		Point2D operator+( Point2D );
		double  operator*( Point2D );
		double GetX(){ return fx;}
		double GetY(){ return fy;}
		double DotProduct(const  Point2D &);
};
