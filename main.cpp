/*
Good Comment
Program: Shopping List Frequencies
Author: Alexander Snyder
Date: 12/7/26
Purpose: Condenses input.txt to a Name Frequency pair in frequency.dat;
         The User may print this information to the console as is, as a
         histogram, or search for a specific name's frequency.
*/

#include <iostream>
#include <fstream>
#include <string>

#include "ShoppingList.h"

using namespace std;

// prints operation menu to console
void printMenu() {
    cout << "==== Operation Menu ====" << endl;
    cout << "1: Get Frequency of Specific Item" << endl;
    cout << "2: Print Frequency" << endl;
    cout << "3: Print Histogram" << endl;
    cout << "4: Exit Program" << endl << endl;
    cout << "Option: ";
}

// main function; runs on program start
int main() {
    ShoppingList list; // ShoppingList object
    ifstream fin; // input file stream
    ofstream fout; // output file stream
    string s; // placeholder string
    int i; // placeholder int

    // open input file
    fin.open("input.txt");
    if(!fin.is_open()) {
        // file was not opened
        cout << "File Not Found: input.txt" << endl;
        return 1;
    }
    
    // open output file
    fout.open("frequency.dat");
    if(!fout.is_open()) {
        // file was not opened
        cout << "Could Not Open File: frequency.dat" << endl;
        return 1;
    }

    // Read from input file
    while(fin >> s) {
        list.AddItem(s);
    }
    fin.close();

    // Write to output file
    list.PrintList(fout);
    fout.close();

    // Start Menu Operations
    bool quit = false;
    while(!quit) {
        printMenu();
        
        cin >> i;
        switch(i) {
            case 1: // frequency of item from user
                cout << "Enter item to look for: ";
                cin >> s;
                i = list.GetFreq(s);
                cout << s << " appears " << i << (i == 1 ? " time." : " times.") << endl << endl;
                break;

            case 2: // number frequency
                cout << "==== Frequency of Each Item ====" << endl;
                list.PrintList(cout);
                cout << endl;
                break;

            case 3: // histogram frequncy
                cout << "==== Histogram for Each Item ====" << endl;
                list.PrintList(cout, true);
                cout << endl;
                break;

            case 4: // end program
                cout << "Ending program" << endl;
                quit = true;
                break;

            default: // invalid input
                cout << i << " not a recognized option." << endl;
        }
    }

    return 0;
}