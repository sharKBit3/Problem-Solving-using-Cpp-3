#include <iostream>
#include <string>
#include <iomanip>
using namespace std;


void PrintMatrix(int arr[3][3], short Rows, short Cols)
{
    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Cols; j++)
        {
            //printf(" %0*d ", 2, arr[i][j]);
            cout << setw(3) << arr[i][j] << " ";
        }
        cout << "\n";
    }
}


short CountNumberInMatrix(int Matrix[3][3], int Number, short Rows, short Cols)
{
    short NumberCount = 0;
    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Cols; j++)
        {
            if (Matrix[i][j] == Number)
            {
                NumberCount++;
            };
        }
    }
    return NumberCount;
}




bool IsNumberExist(int Matrix[3][3], int Number, short Rows, short Cols)
{

    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Cols; j++)
        {
            if (Matrix[i][j] == Number)
            {
                return true;

            };
        }
    }
    return false;

}



int main()
{
    int Matrix[3][3] = { {0,0,12},{0,0,1},{0,0,9} };
    cout << "\nMatrix:\n";
    PrintMatrix(Matrix, 3, 3);
    
    
    int Number = 0;
    char More ='Y';
    do {

        cout << "Enter a Number: ";
        cin >> Number;

        if (IsNumberExist(Matrix, Number, 3, 3))
            cout << "\nYes: It is exist\n";
        else
            cout << "\nNo: It's not exist \n";

        cout << "\nPlay again?  (Y/N): ";
        cin >> More;

        if (More == 'N' || More == 'n'){
            cout << "Exist..." << endl;
        }

    } while (More == 'Y' || More == 'y');

    
   

    system("pause>0");
}




