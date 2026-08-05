#include "scoreboard.hpp"
#include <iostream>

using namespace std;

int calculateTotal(const int scores[], int size){ 
    if (!isValidSize(size)) {
        return 0;
    }        
    // If the array is null or the size is invalid, return 0.
    // Otherwise, return the sum of all scores.
    int total = 0;
    for (int i = 0; i < size; i++) {
        total += scores[i];
    }
    return total;  
}

double calculateAverage(const int scores[], int size) {
    if (!isValidSize(size)) { 
    // If the array is null or the size is invalid, return 0.0.
    // Otherwise, return the total divided by size.
        return 0.0; 
    }
    return static_cast<double>(calculateTotal(scores, size)) / size; 
}
int findLowest(const int scores[], int size) {
    if (!isValidSize(size)) {
        return 0;
    }
    int lowest = scores[0];
    for (int i = 1; i < size; i++) {
        if (scores[i] < lowest) {
            lowest = scores[i];
        }
    }
    return lowest;
}

int findHighest(const int scores[], int size) {
    if (!isValidSize(size)) {
        return 0;
    }

    int highest = scores[0];

    for (int i = 1; i < size; i++) {
        if (scores[i] > highest) {
            highest = scores[i];
        }
    }
    return highest;
}

int findScore(const int scores[], int size, int target) {
    if (!isValidSize(size)) {
        return -1;
    }
    for (int i = 0; i < size; i++) {
        if (scores[i] == target) {
            return i;
        }
    }
    return -1;
}

void sortScores(int scores[], int size) {
    if (!isValidSize(size)) {
        return;
    }
    for (int i = 0; i < size - 1; i++) {
        int lowestIndex= i; 
        for (int j = i + 1; j < size; j++) {
            if (scores[j] < scores [lowestIndex]) {
                lowestIndex = j; 
            }
        }
        int temp = scores[i];
        scores[i] = scores[lowestIndex];
        scores[lowestIndex] = temp;
    }
    // Sort the array from lowest to highest.
    // A selection sort works well for this lab.
}

void printScores(const int scores[], int size) {
    if (!isValidSize(size)) {
        return;
    }
    for (int i = 0; i < size; i++) {
        cout << scores[i] << " ";
    }
    cout << endl;
}

bool isValidSize(int size) {
    return size > 0;
}
