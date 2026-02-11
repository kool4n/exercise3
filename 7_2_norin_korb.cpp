#include <iostream>
using namespace std;

int main() {
    int numbers[6];
    int largest, smallest;
    
    cout << "Enter 6 integers: ";
    
    
    for (int i = 0; i < 6; i++) {
        cin >> numbers[i];
    }
    
    largest = smallest = numbers[0];
    
    for (int i = 1; i < 6; i++) {
        if (numbers[i] > largest) {
            largest = numbers[i];
        }
        if (numbers[i] < smallest) {
            smallest = numbers[i];
        }
    }
    
    cout << "Largest integer: " << largest << endl;
    cout << "Smallest integer: " << smallest << endl;
    
    return 0;
}