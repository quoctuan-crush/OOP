//imlementation - cai dat lop
#include "CRectangle.h"

void CRectangle::input()
{
	do {
		cout << "Enter len and wid: ";
		cin >> len >> wid;
	} while (len <= 0 || wid <= 0 || len < wid);

}
void CRectangle::print()
{
	// 3 x 2
	cout << len << "x" << wid << endl;
}
float CRectangle::area()
{
	return len * wid;
}
