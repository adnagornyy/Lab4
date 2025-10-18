// CMakeProject2.cpp: определяет точку входа для приложения.
//

#include "CMakeProject2.h"

using namespace std;

int main() {
	setlocale(LC_ALL, "");

	const int size = 2 + 3;
	int arr[size];

	for (int i = 0; i < size; i++) {

		cout << "введите " << i << " элемент масива:";
		int num;
		cin >> num;
		arr[i] = num;
	}

	bool flag = false;
	for (int i = 0; i < size - 1; i++) {
		for (int k = 0; k < size - 1; k++) {
			//сумма цифр 1 
			int n1 = arr[i];
			int sum1 = 0;
			while (n1 != 0)
			{
				sum1 += n1 % 10;
				n1 /= 10;
			}
			//сумма цифр 2
			int n2 = arr[k];
			int sum2 = 0;
			while (n2 != 0)
			{
				sum2 += n2 % 10;
				n2 /= 10;
			}

			if (k != i && sum1 + sum2 > 25) {
				flag = true;
			}

		}
	}


	if (flag) {
		int t;
		// cортировка массива пузырьком
		for (int i = 0; i < size - 1; i++) {
			for (int k = 0; k < size - i - 1; k++) {
				if (arr[k] > arr[k + 1]) {
					t = arr[k];
					arr[k] = arr[k + 1];
					arr[k + 1] = t;
				}
			}
		}
		for (int i = 0; i < size; i++) {
			cout << arr[i] << " ";
		}
	}
	cout <<"\n";

	//пункт 2 

	int matrix[3][4];
	int minPos=10;
	int target = -1;
	for (int i = 0; i < 3; i++) {
		for (int k = 0; k < 4; k++) {
			int t;
			cout << "введите " << i + 1 << " строку " << k + 1 << " столбец ";
			cin >> t;
			matrix[i][k] = t;
		}
	}

	for (int col = 0; col < 4; col++) {
		int pos = 0;
		for (int row = 0; row < 3; row++) {
			if (matrix[row][col] > 0) {
				pos++;
			}
		}
		if (pos < minPos) {
			minPos = pos;
			target = col;
		}
	}
	if (target != -1) {
		for (int row = 0; row < 3; row++) {
			matrix[row][target] = 100;
		}
		for (int row = 0; row < 3; row++) {
			for (int col = 0; col < 4; col++) {
				cout << matrix[row][col] << " ";
			}
			cout << "\n";
		}
	}
	else {
		cout << "столбец не найден";
	}
}


