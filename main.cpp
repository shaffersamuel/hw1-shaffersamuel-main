// Copyright (c) 2025 Nathan Greenfield. All rights reserved

#include <iostream>
#include <string>
#include <sstream>

#include "fileio.h"
#include "mathFuncs.h"
#include "cipher.h"

int main(int argc, const char* argv[])
{
	// Stores user's menu choice
	std::string menuChoice;

	// Show menu and get user option
	std::cout << "Welcome to homework 1!" << std::endl;
	std::cout << "1) Math" << std::endl;
	std::cout << "2) Cipher" << std::endl;
	std::cout << "?) Quit" << std::endl;
	std::cout << "> ";
	std::getline(std::cin, menuChoice);

	if (menuChoice == "1")
	{
		// Get a number from the user
		std::string mathInput;
		std::cout << std::endl << "Enter a number: ";
		std::getline(std::cin, mathInput);

		// Check that it was actually a number
		if (!StartsWithNumber(mathInput))
		{
			std::cout << "That's not a number" << std::endl;
			return 2;
		}

		// Convert from string to number
		unsigned long long number = 0;
		std::istringstream ss(mathInput);
		ss >> number;

		// Display result
		std::cout << "!" << number << " = " << Factorial(number) << std::endl;
		std::cout << "Fibonacci #" << number << " is " << Fib(number) << std::endl;
	}

	else if (menuChoice == "2")
	{
		std::string cipherChoice;
		std::string cipher;
		bool gotCipher = false;

		// Prompt and read cipher choice
		std::cout << "Enter 1, 2, 3, or 4 to select a cipher: ";
		std::getline(std::cin, cipherChoice);

		// If we weren't able to get a line successfully, gotCipher is false
		if (cipherChoice == "1")
		{
			gotCipher = GetLineFromFile("input/cipher01.txt", cipher);
		}
		else if (cipherChoice == "2")
		{
			gotCipher = GetLineFromFile("input/cipher02.txt", cipher);
		}
		else if (cipherChoice == "3")
		{
			gotCipher = GetLineFromFile("input/cipher03.txt", cipher);
		}
		else if (cipherChoice == "4")
		{
			gotCipher = GetLineFromFile("input/cipher04.txt", cipher);
		}

		// Failed to get a cipher
		if (!gotCipher)
		{
			std::cout << "Did not get cipher successfully!" << std::endl;
			return 1;
		}

		// Decide on encrypt or decrypt
		std::string cryptOption;
		std::cout << std::endl << "1) Encrypt" << std::endl;
		std::cout << "2) Decrypt" << std::endl;
		std::getline(std::cin, cryptOption);

		if (cryptOption == "1")
		{
			// Do the encryption
			std::string textToEncrypt;
			std::string encryptedText;
			std::cout << "Enter some text to encrypt: ";
			std::getline(std::cin, textToEncrypt);

			SubstitutionCypherEncrypt(cipher, textToEncrypt, encryptedText);

			std::cout << encryptedText << std::endl;
		}
		else if (cryptOption == "2")
		{
			// Do the decryption
			std::string textToDecrypt;
			std::string decryptedText;
			std::cout << "Enter some text to decrypt: ";
			std::getline(std::cin, textToDecrypt);

			SubstitutionCypherDecrypt(cipher, textToDecrypt, decryptedText);

			std::cout << decryptedText << std::endl;
		}
	}
	else
	{
		// Anything else should end the program
		std::cout << "Quitting" << std::endl;
	}
	
	return 0;
}
