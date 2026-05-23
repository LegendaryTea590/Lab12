#include <iostream>
using namespace std;

const int N = 10;

int sumDiagonal(int arr[N][N]) {
    int sum = 0;
    for (int i = 0; i < N; i++) {
        sum += arr[i][i];
    }
    return sum;
}

int main() {
    int arr[N][N];

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            arr[i][j]= rand() % 11;
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }

    int minR = 0, minC = 0;
    int maxR = 0, maxC = 0;

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            if (arr[i][j] < arr[minR][minC]) {
                minR = i; minC = j;
            }
            if (arr[i][j] > arr[maxR][maxC]) {
                maxR = i; maxC = j;
            }
        }
    }


    int temp = arr[minR][minC];
    arr[minR][minC] = arr[maxR][maxC];
    arr[maxR][maxC] = temp;


    cout << "Sum Diagonal: " << sumDiagonal(arr) << endl;

}