// **** Bubble sort ****

// #include <iostream>
// using namespace std;
// int main() { int data[] = {32, 71, 12, 45, 26};
// int n = 5, temp;
// for(int step = 0; step < n - 1; ++step)
// for(int i = 0;i < n-step-1; ++i) {
// if (data[i] > data[i+1]) {
// temp = data[i];
// data[i] = data[i+1];
// data[i+1] = temp;
// }
// }
// for(int i = 0; i < n; ++i)
// cout << data[i] << " ";
// }


// **** Desc Order ****

// #include <iostream>
// #include <algorithm> // sort function
// using namespace std;
// // compare Function Pointer
// bool compare(
// int i, int j) { // Type safe
// return (i > j); // No cast needed
// }
// int main() { int data[] = {32, 71, 12, 45, 26};
// // Start ptr., end ptr., func. ptr.
// sort(data, data+5, compare);
// for (int i = 0; i < 5; i++)
// cout << data[i] << " ";
// }

// **** Asc Order **** 

// #include <iostream>
// #include <algorithm> // sort function
// using namespace std;
// int main () {
// int data[] = {32, 71, 12, 45, 26};
// sort(data, data+5);
// for (int i = 0; i < 5; i++)
// cout << data[i] << " ";
// return 0;
// }


// **** Binary Search ****

#include <iostream>
#include <algorithm> // binary_search function
using namespace std;
int main() { int data[] = {1,2,3,4,5}, k = 6;
if (binary_search(data, data+5, k))
cout << "found!\n";
else cout << "not found\n";
}

