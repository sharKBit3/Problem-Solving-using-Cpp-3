#include <iostream>
#include <string>


using namespace std;



enum enWhatToCount { Small_Letters = 0, Capital_Letters = 1, All = 3 };


string ReadString() {
	string S1;

	cout << "Enter a string, Please: " << endl;
	getline(cin, S1);

	return S1;
}




short CountLetters(string S1, enWhatToCount WhatToCount = enWhatToCount::All) {

	if (WhatToCount == enWhatToCount::All) {
		return S1.length();
	}

	short Counter = 0;

	for (short i = 0; i < S1.length(); i++) {
		if (WhatToCount == enWhatToCount::Capital_Letters && isupper(S1[i]))
			Counter++;

		if (WhatToCount == enWhatToCount::Small_Letters && islower(S1[i]))
			Counter++;
	}
	return Counter;
}



short CountCapital_Letters(string S1) {
	short Counter = 0;

	for (short i = 0; i < S1.length(); i++) {
		if (isupper(S1[i])) {
			Counter++;
		}
	}
	return Counter;
}

short CountSmall_Letters(string S1) {
	short Counter = 0;

	for (short i = 0; i < S1.length(); i++) {
		if (islower(S1[i])) {
			Counter++;
		}
	}
	return Counter;
}






int main() {

	string S1 = ReadString();
	cout << "\nString Length = " << S1.length();

	cout << "\n\nMethod 1";
	cout << "\nCapital Letters are: " << CountCapital_Letters(S1);
	cout << "\nSmall Letters are: " << CountSmall_Letters(S1);

	cout << "\n\nMethod 2";
	cout << "\nString Length = " << CountLetters(S1);
	cout << "\nCapital Letters are: " << CountLetters(S1, enWhatToCount::Capital_Letters);
	cout << "\nCapital Letters are: " << CountLetters(S1, enWhatToCount::Small_Letters);


	system("Pause > 0");
	return 0;
}