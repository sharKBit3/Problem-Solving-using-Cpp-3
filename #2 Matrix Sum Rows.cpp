#include <iostream>
#include <string>
#include <iomanip>
using namespace std;


int RandomNumber(int from, int to)
{
    return rand() % (to - from + 1) + from;
}


void FillMatrixWithRandomNumbers(int arr[3][3], short Rows, short Cols)
{
    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Cols; j++)
        {
            arr[i][j] = RandomNumber(1, 100);
        }
    }
}

void PrintMatrix(int arr[3][3], short Rows, short Cols)
{
    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Cols; j++)
        {
            cout << setw(3) << arr[i][j] << " ";
        }
        cout << "\n";
    }
}


int RowSum(int arr[3][3], short RowNumber, short Cols)
{
    int Sum = 0;
    for (short j = 0; j <= Cols - 1; j++)
    {
        Sum += arr[RowNumber][j];
    }
    return Sum;
}



void PrintEachRowSum(int arr[3][3], short Rows, short Cols)
{
    cout << "\nThe the following are the sum of each row in the matrix:\n";
        for (short i = 0; i < Rows; i++)
        {
            cout << " Row " << i + 1 << " Sum = " << RowSum(arr, i,
                Cols) << endl;
        }
}



int main() {
    srand((unsigned)time(NULL));
    int arr[3][3];

    FillMatrixWithRandomNumbers(arr, 3, 3);
    PrintMatrix(arr , 3, 3);

    RowSum(arr, 3, 3);
    PrintEachRowSum(arr, 3, 3);
    return 0;

}




