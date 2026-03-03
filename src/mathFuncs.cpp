// Copyright (c) 2023 Nathan Greenfield. All rights reserved

#include "mathFuncs.h"

// Calculates factorial iteratively
unsigned long long Factorial(unsigned n)
{
	unsigned long long factorialResult = 0;
	if (n < 2)
	{
		factorialResult = 1;
	}
	else 
	{
		factorialResult = n * (n -1);
		for (int index = n - 2; index > 1; index--)
		{
			factorialResult = factorialResult * index;
		}
	}
	return factorialResult;
}

// Calculates fibonacci iteratively
unsigned long long Fib(unsigned long long n)
{
	unsigned long long fibResult = 0; // element 0
	unsigned long long tempNumb = 1; // element 1
	unsigned long long tempNumb2 = 1; // element 2
	if (n<2)
	{
		fibResult = n;
	}
	else if (n==2)
	{
		fibResult = 1;
	}
	else
	{
		for (int index = 0; index < (n-2); index++)
		{
			fibResult = tempNumb + tempNumb2;  // element 3
			// 'pushing' tempnumbs forward one in sequence
			tempNumb = tempNumb2;
			tempNumb2 = fibResult;
		}
	}
	
	return fibResult;
}

//******* DO NOT EDIT *******//
bool StartsWithNumber(const std::string& input)
{
	bool retval = true;

	// Check the first character
	if (input[0] < '0' || input[0] > '9')
	{
		return false;
	}

	else
	{
		// check the rest of the characters
		for (unsigned i = 1; i < input.size(); i++)
		{
			if (input[i] < '0' || input[i] > '9')
			{
				// If there's a non-digit
				return false;
			}
			else if (input[i] == '\f'	 // form feed
					 || input[i] == '\n' // newline
					 || input[i] == '\r' // carriage return
					 || input[i] == '\t' // horizontal tab
					 || input[i] == '\v' // vertical tab
					 || input[i] == ' ')
			{
				// If we hit whitespace, we're fine
				break;
			}
		}
	}

	return retval;
}
