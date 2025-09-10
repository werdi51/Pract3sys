#pragma once
#include "People.h"
class Man: public People
{
	bool Merried;
	int Kids_count;

	Man(string surname, string pol, bool merried, int kids_count): People(surname,pol),Merried(merried), Kids_count(kids_count) {
	
	}
	
};

