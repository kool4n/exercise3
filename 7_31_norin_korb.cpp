#include <iostream>
using namespace std;

void inputArray(int arr[], int size, const string& listName) {
    cout << "Enter " << listName << ": ";
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }
}

bool elementExists(int arr[], int size, int element) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == element) {
            return true;
        }
    }
    return false;
}

int findCommonElements(int list1[], int list2[], int size, int common[]) {
    int commonCount = 0;
    
    for (int i = 0; i < size; i++) {
        
        if (elementExists(list2, size, list1[i])) {
            
            if (!elementExists(common, commonCount, list1[i])) {
                common[commonCount] = list1[i];
                commonCount++;
            }
        }
    }
    
    return commonCount;
}

void displayCommonElements(int common[], int count) {
    if (count > 0) {
        cout << "The common elements are ";
        for (int i = 0; i < count; i++) {
            cout << common[i];
            if (i < count - 1) {
                cout << " ";
            }
        }
        cout << endl;
    } else {
        cout << "No common elements found" << endl;
    }
}

int main() {
    const int SIZE = 10;
    int list1[SIZE], list2[SIZE];
    int common[SIZE];
    
    
    inputArray(list1, SIZE, "list1");
    inputArray(list2, SIZE, "list2");
    
    
    int commonCount = findCommonElements(list1, list2, SIZE, common);
    
    
    displayCommonElements(common, commonCount);
    
    return 0;
}