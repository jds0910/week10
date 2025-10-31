#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

// int main() {
//     int counts[26] = {0};
//     char character;
//
//     cout << "Enter characters (enter '0' to terminate input):" << endl;
//
//
//     while (cin >> character) {
//         if (character == '0') {
//             break;
//         }
//
//         if (character >= 'a' && character <= 'z') {
//             int index = character - 'a';
//             counts[index]++;
//         }
//     }
//
//     cout << "\nCharacter counts:" << endl;
//
//     for (int i = 0; i < 26; ++i) {
//         if (counts[i] > 0) {
//             char letter = (char)('a' + i);
//             cout << letter << ": " << counts[i] << endl;
//         }
//     }
//
//     return 0;
// }

// int main() {
//     int n;
//     cin >> n;
//
//     int arr[n];
//     for (int i = 0; i < n; i++) {
//         cin >> arr[i];
//     }
//     for (int i = 0; i < n - 1; i++) {
//         for (int j = 0; j < n - i - 1; j++) {
//             if (arr[j] > arr[j + 1]) {
//                 int temp = arr[j];
//                 arr[j] = arr[j + 1];
//                 arr[j + 1] = temp;
//             }
//         }
//     }
//     for (int i = 0; i < n; i++) {
//         cout << arr[i] << " ";
//     }
//     cout << endl;
//
//     return 0;
// }

// int main() {
//     srand(time(0));
//
//     const int rolls = 10000;
//     int freq[6] = {0};
//
//     int count = 0;
//     while (count < rolls) {
//         int num = (rand() % 6) + 1;
//         freq[num - 1]++;
//         count++;
//     }
//
//     cout << "Frequencies after " << rolls << " rolls:\n";
//     int i = 0;
//     while (i < 6) {
//         cout << (i + 1) << ": " << freq[i] << endl;
//         i++;
//     }
//     return 0;
// }

// void reversearray(int arr[], int start, int end) {
//     while (start < end) {
//         int temp = arr[start];
//         arr[start] = arr[end];
//         arr[end] = temp;
//
//         // Move pointers towards the center
//         start++;
//         end--;
//     }
// }
//
// int main() {
//     int n;
//     cin >> n;
//     int arr[n];
//
//     for (int i = 0; i < n; i++)
//         cin >> arr[i];
//
//     reversearray(arr, 0, n - 1);
//
//     for (int i = 0; i < n; i++)
//         cout << arr[i] << " ";
//
//     return 0;
// }



int main() {
    int n;
    cin >> n;

    int arr[n];
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    bool isSorted = true;
    for(int i = 1; i < n; i++) {
        if(arr[i] < arr[i-1]) {
            isSorted = false;
            break;
        }
    }

    if(isSorted)
        cout << "Yes" << endl;
    else
        cout << "No" << endl;

    return 0;
}

