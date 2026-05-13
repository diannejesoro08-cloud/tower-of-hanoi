#include <iostream>
using namespace std;

// Function to solve Tower of Hanoi
void towerOfHanoi(int n, char source, char auxiliary, char destination)
{
    // Base case
    if (n == 1)
    {
        cout << "Move disk 1 from " << source
             << " to " << destination << endl;
        return;
    }

    // Move n-1 disks from source to auxiliary
    towerOfHanoi(n - 1, source, destination, auxiliary);

    // Move nth disk to destination
    cout << "Move disk " << n << " from "
         << source << " to " << destination << endl;

    // Move n-1 disks from auxiliary to destination
    towerOfHanoi(n - 1, auxiliary, source, destination);
}

int main()
{
    int n;

    cout << "Enter the number of disks: ";
    cin >> n;

    cout << "\nSteps to solve Tower of Hanoi:\n" << endl;

    // A = Source, B = Auxiliary, C = Destination
    towerOfHanoi(n, 'A', 'B', 'C');

    return 0;
}