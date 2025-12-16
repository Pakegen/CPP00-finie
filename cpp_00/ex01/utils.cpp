#include "utils.hpp"
#include <cctype>

std::string fit10(const std::string& s)
{
	if (s.size() > 10)
		return s.substr(0, 9) + ".";
	return s;
}

void toUpperInPlace(std::string& s)
{
	for (size_t i = 0; i < s.size(); ++i)
		s[i] = std::toupper((unsigned char)s[i]);
}

bool verifDigit(const std::string& s, int len)
{
	if ((int)s.size() != len)
		return false;
	for (size_t i = 0; i < s.size(); ++i)
		if (!isdigit((unsigned char)s[i]))
			return false;
	return true;
}
