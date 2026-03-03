// Copyright (c) 2024 Nathan Greenfield. All rights reserved

#include "fileio.h"

#include <fstream>
#include <vector>

bool GetLineFromFile(const std::string& inputLocation, std::string& data)
{
	std::ifstream file(inputLocation);
	if (file.is_open())
	{
		std::getline(file,data);
		return true;
	}
	return false;
}
