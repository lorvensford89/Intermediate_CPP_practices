#include <iostream>
using namespace std;

double average(double table[], int table_size)
{
    double average(0); // Variable to store the sum of the elements

    // Loop through the array to add each element to 'average'
    for (int i = 0; i < table_size; i++)
    {
        average += table[i]; // Add the value of each element
    }
    average /= table_size; // Divid the total sum by the number of elements

    return average; // Return the computed average
}

int main()
{
    int const size(5); // The size of the array (fixed at 5 elements)
    int table[size];   // Declare the array of 5 integers

    // Ask the user to enter values for each element of the array
    for (int i = 0; i < size; i++)
    {
        cout << "Enter a value for case " << i << ": ";
        cin >> table[i]; // Store the user's input inside the array
    }

    // Replace elements at even positions (0, 2, 4) with 0
    for (int i = 0; i < size; i++)
    {
        if (i % 2 == 0) // Check if index is even
        {
            table[i] = 0; // Replace the element with zero
        }
    }

    // Print all the values of the array after modification
    for (int i = 0; i < size; i++)
    {
        cout << "Case " << i << " : " << table[i] << endl;
    }

    return 0;
}
