#ifndef SHOPPINGLIST_H
#define SHOPPINGLIST_H

#include <string>
#include <map>
#include <iomanip>

using namespace std;

class ShoppingList {
    public:
        int GetFreq(string word);
        void AddItem(string word);
        void PrintList(ostream& out, bool histogram = false);
    private:
        map<string, int> freq;
};

#endif