/*
 * In-class Assignment
 * Part 2
 *
 * Group 2, CS 121, Univ. of Alabama in Huntsville
 */

#include <iomanip>
#include <iostream>
using namespace std;

struct Book {
    string bookTitle;
    string bookAuthor;
    int pagesAmt;
};

void storeBook(string, string, int, int, Book[]);
void printLibrary(Book[]);

int main() {
    Book library[3] = {};
    storeBook("SAS Survival Handbook", "John 'Lofty' Wiseman", 672, 0, library);
    storeBook("The Count of Monte Cristo", "Alexandre Dumas", 894, 1, library);
    storeBook("Stories of Your Life", "Ted Chiang", 336, 2, library);

    printLibrary(library);
    return 0;
}

void storeBook(string bookTitle, string bookAuthor, int pagesAmt, int index, Book library[]) {
    library[index].bookAuthor = bookAuthor;
    library[index].bookTitle = bookTitle;
    library[index].pagesAmt = pagesAmt;
}

void printLibrary(Book library[]) {
    cout << setw(26) << "Title" << " " << setw(21) << "Author" << " " << "Pages" << endl;
    cout << setw(26) << setfill('-') << "-" << " " << setw(21) << "-" << " " << setw(5) << "-" << endl;

    for (int i = 0; i < 3; i++) {
        cout << setfill(' ') << setw(26) << library[i].bookTitle << " "
             << setw(21) << library[i].bookAuthor << " " << setw(5)
             << library[i].pagesAmt << endl;
    }
}
