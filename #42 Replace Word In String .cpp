#include <iostream>
#include <string>
#include <vector>

using namespace std;



string ReplaceWordInStringUsingBuiltInFunction(string S1, string StringToReplace, string sRepalceTo)
{
	short pos = S1.find(StringToReplace);
	while (pos != std::string::npos)
	{
		S1 = S1.replace(pos, StringToReplace.length(), sRepalceTo);
		pos = S1.find(StringToReplace);//find next
	}


	return S1;
}


int main() {
	string S1, SpecifiedStringReplacement, sReplace_To;
	
	S1 = "Enter whatever";
	SpecifiedStringReplacement = "whatever";
	sReplace_To = "Specified Word!!!!";
	
	cout <<"before replacing words : \n" << S1;
	cout << "\n\nafter replacing words: \n" << ReplaceWordInStringUsingBuiltInFunction(S1, SpecifiedStringReplacement, sReplace_To);
	

	system("Pause > 0");
}