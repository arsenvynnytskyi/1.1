#include "FloatPower.h"
void FloatPower::SetSecond(double value)
{
	second = value;
}
bool FloatPower::SetFirst(double value)
{
	if (value == 0)
	{
		cout << "This value (" << value << ") is not avaliable!\n";
		return false;
	}
	else
	{
		first = value;
		return true;
	}
}
bool FloatPower::Init(double first, double second)
{
	SetSecond(second);
	return SetFirst(first);
}
void FloatPower::Display() const
{
	cout << "first = " << first << "    second = " << second << endl;
}
void FloatPower::Read()
{
	int x, y;

	cout << "First: "; cin >> x;
	cout << "\nSecond: "; cin >> y;
	
	while (!(Init(x, y)))
	{
		cout << "First: "; cin >> x;
	}
	
}
void FloatPower::power()
{
	first = pow(first, second);
}