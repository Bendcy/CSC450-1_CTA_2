//============================================================================
// Name        : CSC450-1_CTA_2.cpp
// Author      : 
// Version     :
// Copyright   : Your copyright notice
// Description : Hello World in C++, Ansi-style
//============================================================================

#include <iostream>
#include <string>

using namespace std;

int main() {
	string firstString;
	string secondString;
	string combinedString;

	for (int i = 1; i <= 3; i++) {
		cout << "\nAttempt " << i << ":" << endl;

		cout << "Enter the first string: ";
		getline(cin, firstString);

		cout << "Enter the second string: ";
		getline(cin, secondString);

		combinedString = firstString + " " + secondString;

		cout << "Concatenated results: "
				<< combinedString << endl;
	}
	return 0;

}
