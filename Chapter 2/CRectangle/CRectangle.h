// interface - Khai bao lop
#pragma once
#include <iostream>
using namespace std;

class CRectangle
{
private:
	float len, wid;  //attribute - thuoc tinh 
public:
	//method - phuong thuc
	void input();
	void print();
	float area();

};

