// DSA Problem Repository (C++)
// Multiple important beginner DSA codes in one file

#include <iostream>
#include <vector>
#include <algorithm>
#include <stack>
#include <queue>

using namespace std;

// ================= PATTERN =================
void starPattern(int n) {
    cout << "\nStar Pattern:\n";

    for(int i = 1; i <= n; i++) {
        for(int j = 1; j <= i; j++) {
            cout << "* ";
        }
        cout << endl;
    }
}

// ================= ARRAY =================
void largestElement(vector<int> arr) {
    int mx = arr[0];

    for(int i = 1; i < arr.size(); i++) {
        if(arr[i] > mx) {
            mx = arr[i];
        }
    }

    cout << "\nLargest Element = " << mx << endl;
}

// ================= BINARY SEARCH =================
void binarySearch(vector<int> arr, int target) {
    int low = 0;
    int high = arr.size() - 1;
    bool found = false;

    while(low <= high) {
        int mid = (low + high) / 2;

        if(arr[mid] == target) {
            cout << "\nElement Found at Index " << mid << endl;
            found = true;
            break;
        }
        else if(arr[mid] < target) {
            low = mid + 1;
        }
        else {
            high = mid - 1;
        }
    }

    if(!found) {
        cout << "\nElement Not Found\n";
    }
}

// ================= RECURSION =================
int factorial(int n) {
    if(n == 0 || n == 1)
        return 1;

    return n * factorial(n - 1);
}

// ================= STACK =================
void stackExample() {
    stack<int> st;

    st.push(10);
    st.push(20);
    st.push(30);

    cout << "\nStack Top = " << st.top() << endl;

    st.pop();

    cout << "After Pop Top = " << st.top() << endl;
}

// ================= QUEUE =================
void queueExample() {
    queue<int> q;

    q.push(1);
    q.push(2);
    q.push(3);

    cout << "\nQueue Front = " << q.front() << endl;

    q.pop();

    cout << "After Pop Front = " << q.front() << endl;
}

// ================= MAIN =================
int main() {

    // Pattern
    starPattern(5);

    // Array
    vector<int> arr = {4, 8, 1, 9, 3};
    largestElement(arr);

    // Sorting
    sort(arr.begin(), arr.end());

    cout << "\nSorted Array: ";
    for(int x : arr) {
        cout << x << " ";
    }

    // Binary Search
    binarySearch(arr, 8);

    // Recursion
    cout << "\nFactorial of 5 = " << factorial(5) << endl;

    // Stack
    stackExample();

    // Queue
    queueExample();

    return 0;
}