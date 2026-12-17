#include "CRectangle.h"

int main()
{
	// tao doi tuong
	CRectangle r1,r2;
	r1.input();
	r1.print();
	cout << "Area of r1: " << r1.area() << endl;

	// tao con tro
	int* p = new int;
	CRectangle* p1 = new CRectangle();
	p1->input();
	p1->print();
	//(*p1).print();
	return 0;
}