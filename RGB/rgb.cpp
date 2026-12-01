#include <iostream>
#include <iomanip>

using namespace std;



struct Srgb
{
	unsigned char r;
	unsigned char g;
	unsigned char b;
};
union UColor
{
	unsigned int val;
	Srgb components;
	unsigned char tabCol[3];
};

void main()
{
	cout << "le nom du programme est : RGB";
}