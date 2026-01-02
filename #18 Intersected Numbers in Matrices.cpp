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




void PrintIntersectedNumbers(int Matrix1[3][3], int Matrix2[3][3], short Rows, short Cols)
{
    int Number;
    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Cols; j++)
        {
            Number = Matrix1[i][j];

            if (CountNumberInMatrix(Matrix2, Number, Rows, Cols))
            {
                cout << setw(3) << Number << " ";
            }
        }
    }
}


int main()
{
    int Matrix1[3][3] = { {0,0,12},{0,0,1},{0,0,9} };
    int Matrix2[3][3] = { {0,0,12},{0,0,1},{0,0,9} };
    
    cout << "\nMatrix1:\n";
    PrintMatrix(Matrix1, 3, 3);

    cout << "\nMatrix2:\n";
    PrintMatrix(Matrix2, 3, 3);

    cout << "\nIntersected Numbers are: \n\n";
    PrintIntersectedNumbers(Matrix1, Matrix2, 3, 3);
 
    
   

    system("pause>0");
}




