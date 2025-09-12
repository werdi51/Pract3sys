#pragma once
#include "People.h"
using namespace std;
#include <string>
using namespace std;
class Woman:public People
{
public:

	int Day;
	int Month;
	int Year;


public: Woman() {};

public: Woman (string surname, string pol, int day, int month,int year) : People(surname, pol), Day(day), Month(month),Year(year) {}
};

