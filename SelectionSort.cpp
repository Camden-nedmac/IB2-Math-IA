#include <iostream>
#include <vector>
#include <iomanip>
#include <utility>
#include <chrono>
#include "RandomArray.h"
#include "PrintArray.h"
using namespace std;

// Selection sort works by figuratively splitting the main array into two sub-arrays
// (sub-array 1 being sorted, 2 being unsorted), and iteratively swapping values from sub-array 2 to 1. 
// The algorithm iterates through the second and appends the smallest found value to
// the end of the first by swapping indexes with the value directly after the end of the first.
// For a more gooder explanation: https://en.wikipedia.org/wiki/Selection_sort
void selectionSort(vector<int> &array){

    int size = array.size();

    for(int i = 0; i < size; i++){
        int currentMinIndex = i;
        // find index of the next smallest value
        for(int j = i + 1; j < size; j++)
        {
            if(array[j] < array[currentMinIndex]){
                currentMinIndex = j;
            }
        }
        // move the next smallest value to the end of sub-array 1
        int temp = array[i];
        array[i] = array[currentMinIndex];
        array[currentMinIndex] = temp;
    }
}

int main(){

    vector<int> sizes = {100, 250, 500, 1000, 2500, 5000, 7500, 10000, 12500, 15000, 17500, 20000, 25000, 30000, 45000, 50000, 55000, 60000};

    // Stores the time takes to solve corresponding to its respective input array size
    vector<pair<int, double>> results;

    //loop through sizes to create and sort an array for each given size
    for(const int& size : sizes){

        vector<int> array = generateRandomArray(size);

        // Start timing directly before and after calling the selection sort algorithm
        auto start = chrono::steady_clock::now();

        selectionSort(array);

        // End timer and calculate the difference 
        auto end = chrono::steady_clock::now();
        chrono::duration<double, milli> elapsedTime = end - start;

        // Keep track of results in the results array
        
        // Print times 
        cout << left << std::setw(12) << size 
             << fixed << std::setprecision(4) << elapsedTime << endl;
    }
    
    return 0;
}