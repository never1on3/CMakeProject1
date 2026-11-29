#include <iostream>
#include <string>
#include "ADDER.h"

bool isStrongPassword(const std::string& password) 
{
	if (password.length() <= 8) { return false; }
	bool hasUpper = false;
	bool hasLower = false;
	bool Digital = false;
	for (int i = 0; i < password.length() - 1; i++)
	{
		char ch = password[i];
		if (ch == ' ')
		{
			return false;
		}
		if (std::isupper(static_cast<unsigned char>(ch)))
		{
			hasUpper = true;
		}
		else if (std::islower(static_cast<unsigned char>(ch)))
		{
			hasLower = true;
		}
		else if (std::isdigit(static_cast<unsigned char>(ch)))
		{
			Digital = true;
		}
	}
	return hasLower && hasUpper && Digital;	
}


