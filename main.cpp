#include <iostream>
using namespace std;

//problem 1
// void cyclicSwap(int *a, int *b,int *c) {
//     int temp = *a;
//     *a = *b;
//     *b = *c;
//     *c = temp;
// }
// int main() {
//     int a, b, c;
//     cin >> a >> b >> c;
//
//     cyclicSwap(&a ,&b ,&c);
//     cout << "a = " << a << endl;
//     cout << "b = " << b << endl;
//     cout << "c = " << c << endl;
//     return 0;
// }

//problem 2
// int cmpAsc(int* a, int* b) {
//     return (*a > *b);
// }
//
// int cmpDesc(int* a, int* b) {
//     return (*a < *b);
// }
//
// void sortWithComparator(int* arr, int n, int (*cmp)(int*, int*)) {
//     for (int i = 0; i < n - 1; i++) {
//         for (int j = i + 1; j < n; j++) {
//             if (cmp(&arr[i], &arr[j])) {
//                 int temp = arr[i];
//                 arr[i] = arr[j];
//                 arr[j] = temp;
//             }
//         }
//     }
// }
//
// int main() {
//     int arr[] = {5, 2, 9, 1};
//     int n = 4;
//
//     sortWithComparator(arr, n, cmpAsc);
//     cout << "Ascending: ";
//     for (int i = 0; i < n; i++) cout << arr[i] << " ";
//     cout << endl;
//
//     sortWithComparator(arr, n, cmpDesc);
//     cout << "Descending: ";
//     for (int i = 0; i < n; i++) cout << arr[i] << " ";
//     cout << endl;
//
//     return 0;
// }

//problem 4

// int sum(int* arr, int n, int k) {
//     int sum = 0;
//     int* p = arr;
//     while (p < arr + n) {
//         sum += *p;
//         p+= k;
//     }
//     return sum;
// }
// int main() {
//     int arr[] = {1, 2, 3, 4, 5, 6, 7, 8, 9};
//     int n = 5;
//     int k = 2;
//     cout << sum(arr, n, k) << endl;
//     return 0;
// }

// problem 5
// void insertSorted(int* arr, int n, int v) {
//     int* p = arr + n - 2;
//     while (p >= arr && *p > v) {
//         *(p + 1) = *p;
//         p--;
//     }
//     *(p + 1) = v;
// }
//
// int main() {
//     int arr[5] = {1, 4, 6, 9};
//     int n = 5;
//     int v = 5;
//
//     insertSorted(arr, n, v);
//
//     for (int i = 0; i < n; i++) cout << arr[i] << " ";
//     return 0;
// }

//problem 6
// int* findSubarray(int* arr, int n, int target, int*& endPtr) {
//     int* start = arr;
//     int* end = arr;
//     int sum = 0;
//
//     while (end < arr + n) {
//         sum += *end;
//
//         while (sum > target && start <= end) {
//             sum -= *start;
//             start++;
//         }
//
//         if (sum == target) {
//             endPtr = end;
//             return start;
//         }
//
//         end++;
//     }
//
//     endPtr = nullptr;
//     return nullptr;
// }
//
// int main() {
//     int arr[] = {2, 3, 5, 1, 4};
//     int n = 5;
//     int target = 6;
//
//     int* endPtr;
//     int* startPtr = findSubarray(arr, n, target, endPtr);
//
//     if (startPtr && endPtr) {
//         for (int* p = startPtr; p <= endPtr; p++)
//             cout << *p << " ";
//     }
//
//     return 0;
// }

//problem 7



