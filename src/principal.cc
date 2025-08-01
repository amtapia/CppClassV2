#include "point2D.h"
#include "point3D.h"

#include <iostream>
#include <cstdlib>
using namespace std;

int main( int argc, char *argv[] )
{

    Point2D   p1;

    cout << "p1.GetX()=" << p1.GetX(  ) << endl;
    cout << "p1.GetY()=" << p1.GetY(  ) << endl;

    Point2D   p2( 3, 5 );

    cout << "p2.GetX()=" << p2.GetX(  ) << endl;
    cout << "p2.GetY()=" << p2.GetY(  ) << endl;

    Point2D   p3 = p2 + Point2D( 1, 2 );

    cout << "p3.GetX()=" << p3.GetX(  ) << endl;
    cout << "p3.GetY()=" << p3.GetY(  ) << endl;

    Point2D   p4 = p2 + p3;

    cout << "p4.GetX()=" << p4.GetX(  ) << endl;
    cout << "p4.GetY()=" << p4.GetY(  ) << endl;

    double    dotprod;

    dotprod = p3.DotProduct( p2 );
    cout << "p3*p2=" << dotprod << endl;

    dotprod = p2.DotProduct( p2 );
    cout << "p2*p2=" << dotprod << endl;

    cout << "p3*p3=" << p3 * p3 << endl;

    Point2D  *p5 = new Point2D( 9, 99 );

    cout << "p5.GetX()=" << p5->GetX(  ) << endl;
    cout << "p5.GetY()=" << p5->GetY(  ) << endl;


    return 0;
}
