// Copyright (c) 2024 Nathan Greenfield. All rights reserved

#include "cipher.h"

#include <iostream>

// Encrypts 2nd input
void SubstitutionCypherEncrypt(const std::string& cypher, const std::string& input,
							   std::string& output)
{
	output.clear();
	// i think the cyphers always come in caps, so dont need to worry
	// about case sensitivity when decrypting
	//char cypherArray[26];
	// make a loop building each individual char in the cypher for use later
	// save in an array for organization
	//for (int index = 0; index < 26; index++)
	//{
	//	cypherArray[index] = cypher[index];
	//}
	// creating a loop to check if each one is upper or lowercase
	// i think in same loop can encrypt splitting into a conditional
	for (int index = 0; index < input.length(); index++)
	{
		if (input[index] >64 && input[index] < 91)
		{
			// check each char if it matches, then if it does, reassign to the cypher
			char isUpper = 65;
			int cypherIndex = 0;
			while (isUpper < 91)
			{
				// check if it matches, loop until isUpper matches
				if (isUpper == input[index])
				{
					// turn input into cypher variable
					output += cypher[cypherIndex];
					
				}
				cypherIndex++;
				isUpper++;
			}
		}
			// do for lower
		if (input[index] >96 && input[index] < 123)
		{
		// check each char if it matches, then if it does, reassign to the cypher
			char isLower = 97;
			int cypherIndex = 0;
			while (isLower < 123)
			{
				// check if it matches, loop until isUpper matches
				if (isLower == input[index])
				{
					// turn input into cypher variable
					output += cypher[cypherIndex];
				}
				cypherIndex++;
				isLower++;
			}
		}


	}
}

// Decrypts 2nd input
void SubstitutionCypherDecrypt(const std::string& cypher, const std::string& input,
							   std::string& output)
{
	// TODO: Complete this function!
}
