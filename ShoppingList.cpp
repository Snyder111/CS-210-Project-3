#include "ShoppingList.h"

int ShoppingList::GetFreq(string word) {
    return freq.count(word) ? freq.at(word): 0;
}

void ShoppingList::AddItem(string word) {
    if(freq.count(word) == 1) {
        freq.at(word) += 1;
    } else {
        freq.emplace(word, 1);
    }
}

void ShoppingList::PrintList(ostream& out, bool histogram) {
    for(map<string, int>::iterator curr = freq.begin(); curr != freq.end(); curr++) {
        if(histogram) {
            // print key plus <value> number of fill character to ostream
            out << curr -> first << "    \t" << setw(curr -> second) << setfill('#') << "" << endl;
        } else {
            // print key value pair to ostream
            out << curr -> first << " " << curr -> second << endl;
        }
    }
}