#include <iostream>
using namespace std; //добавлено пространство имен
int main() {
    // input array
    int arr[] = {1, 2, 3, 4, 5};
    int n = sizeof(arr) / sizeof(arr[0]);

    int left = 0;
    int right = n - 1;

    while (left < right) { // закрыл скобку
        int tmp = arr[left];
        arr[left] = arr[right];
        arr[right] = tmp;
        left++;
        right--; // добавил '-' для декремента 
    }

    // output
    for (int i = 0; i < n; i++) { // изменил сравнение на присвоение
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}
