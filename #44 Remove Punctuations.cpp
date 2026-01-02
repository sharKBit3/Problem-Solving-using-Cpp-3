#include <iostream>
#include <string>
#include <vector>

using namespace std;

string RemovePunctuationsFromString(string S1)
{
	string S2 = "";
	for (short i = 0; i < S1.length(); i++)
	{
		if (!ispunct(S1[i]))
		{
			S2 += S1[i];
		}
	}
	return S2;
}


int main() {
	
	string S1 = "Somone in the garden, told digga not to sleep at the seat!!! but he refused the command and did it behind a trip!";

		cout << RemovePunctuationsFromString(S1);
	system("Pause > 0");
}