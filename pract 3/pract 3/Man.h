#pragma once
#include "People.h"
#include <string>
using namespace std;
class Man: public People
{
public:
	bool Merried;
	int Kids_count;

public: Man() {};
public: Man(string surname, string pol, bool merried, int kids_count): People(surname,pol),Merried(merried), Kids_count(kids_count) {
	
	}
	
};

