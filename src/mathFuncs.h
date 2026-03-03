// Copyright (c) 2024 Nathan Greenfield. All rights reserved

#pragma once

#include <string>

// Name: 
//		factorial
// Input:
//		1. An unsigned integer containing the factorial to calculate
// Output: 
//		unsigned long long containing the results
// Side effects: 
//		None
// Summary:
//		Uses a loop to calculate factorial
unsigned long long Factorial(unsigned n);

// Name: 
//		fib
// Input:
//		1. An unsigned long long containing the Fibonacci number to calculate
// Output: 
//		unsigned long long containing the results
// Side effects: 
//		None
// Summary:
//		Uses a loop to calculate a Fibonacci number
unsigned long long Fib(unsigned long long n);

// Name: 
//		startsWithNumber
// Input:
//		1. A string (as constant reference)
// Output: 
//		Boolean -- True indicates the string starts with a digit
// Side effects: 
//		None
// Summary:
//		Checks the inputted string to see if it starts
//		with a string, and is then followed by any whitespace
//		Use before using >> on a string to make sure there's a number
bool StartsWithNumber(const std::string& input);
