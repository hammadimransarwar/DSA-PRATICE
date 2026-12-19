#include <iostream>
#include <cstdlib>  // for rand()
#include <ctime>    // for time()
using namespace std;
void Multiplay(int arr[][3],int r1,int c1,int arr_[][4],int r2,int c2){
	if(c1!=r2){
		cout<<"Matrix cannot be multiplied"<<endl;
		return;
	}
	int matrix_mul[r1][c2];
	int i=0,j=0,k=0,sum=0;
	for(i=0;i<r1;i++){
		for(j=0;j<c2;j++){
			sum=0;
			for(k=0;k<c1;k++){
			sum=sum+(arr[i][k]*arr_[k][j]);	
			}
			matrix_mul[i][j]=sum;
		}
	}
}
int main() {
    srand(time(0)); // seed for random numbers

    // 2x3 array
    int arr1[2][3];
    cout << "2x3 Array (random <10):\n";
    for(int i = 0; i < 2; i++){
        for(int j = 0; j < 3; j++){
            arr1[i][j] = rand() % 10; // random number 0-9
            cout << arr1[i][j] << " ";
        }
        cout << endl;
    }

    // 3x4 array
    int arr2[3][4];
    cout << "3x4 Array (random <10):\n";
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 4; j++){
            arr2[i][j] = rand() % 10; // random number 0-9
            cout << arr2[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}