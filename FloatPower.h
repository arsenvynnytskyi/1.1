#pragma once
#include<cmath>
#include<iostream>

using namespace std; 

class FloatPower
{
	double first;
	int second;

public:
	double GetFirst() const { return first; }
	double GetSecond() const { return second; }
	bool SetFirst(double value);
	void SetSecond(double value);
	bool Init(double x, double y);
	void Display() const;
	void Read();
	void power();
};



