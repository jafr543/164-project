#include <iostream>
#include <ctime>
#include <iomanip>

using namespace std;

int randomnumber(int from, int to){

int randnumber = rand() % (to-from+1)+from;
return randnumber; }


void Matrixnumbers(int arrMatrix1[3][3],short Rows,short Cols){

for (int i=0;i<Rows ;i++ ){

    for(int j=0;j<Cols;j++){


  cout << setw(4) << (arrMatrix1[i][j]=randomnumber(1,10));
  }cout << endl;
 }
}

void printMatrixMult(int arrResult[3][3],int arrMatrix1[3][3],int arrMatrix2[3][3],short Rows,short Cols){


for (int i=0;i<Rows ;i++ ){

    for(int j=0;j<Cols;j++){

      cout << setw(4) << (arrResult[i][j]=arrMatrix1[i][j]*arrMatrix2[i][j]);

    }cout << endl;
    }
    }


int main()
{
srand((unsigned)time(NULL));

int arrMatrix1[3][3];
int arrMatrix2[3][3];
int arrResult[3][3];

cout << "The Following 3x3 Matrix 1 Numbers: \n";
Matrixnumbers(arrMatrix1,3,3);
cout << "\nThe Following 3x3 Matrix 2 Numbers: \n";
Matrixnumbers(arrMatrix2,3,3);
cout << "\nThe Following 3x3 Result of Mult Matrix 1,Matrix 2 Numbers: \n";
printMatrixMult(arrResult,arrMatrix1,arrMatrix2,3,3);
}
