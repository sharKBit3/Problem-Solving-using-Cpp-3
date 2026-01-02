#include <iostream>
#include <string>
#include <vector>

using namespace std;


string ReadString() {
	
	string S1;
	cout << "Please Enter your string:\n ";
	getline(cin, S1);
	return S1;

}
vector <string> Split_String(string S1, string Delim) {

	vector <string> vString;

	short pos = 0;
	string sWord;


	while ((pos = S1.find(Delim)) != string::npos) {

		sWord = S1.substr(0, pos);
		
		if (sWord != "")
		{
			vString.push_back(sWord);
		}

		S1.erase(0, pos + Delim.length()); /*erase() until positon and move to next word.*/
	}

	if (S1 != "") {
		vString.push_back(S1);
	}

	return vString;
}



string Reverse_Words_in_String(string S1, vector <string> vString) {

	string S2 = "";

	vString = Split_String(S1, " ");

	vector<string>::iterator iter = vString.end();

	while (iter != vString.begin()) {
		--iter;

		S2 += *iter + " ";
	}
	S2 = S2.substr(0, S2.length() - 1); //Remove Last Space;

	return S2;
}


int main() {
	vector <string> vString;

	cout << "\n\nString after reversing words:";
    cout << Reverse_Words_in_String(ReadString(), vString);

	system("Pause > 0");
}