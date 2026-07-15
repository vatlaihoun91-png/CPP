#include<iostream>
#include "include/book.hpp"
#include "include/demo.hpp"
using namespace std;

int main(){
    system("cls");
    
    cout << "The value of two sum: " << add(6,7) << endl;

    Book book1(1, "Ego is the Enemy");
    Book book2(2, "Psychology of money");

    cout << endl;

    cout << "Book 1: ID: " << book1.getId() << endl;
    cout  << "Title = " << book1.get_Title() << endl;

    cout << endl;
    
    cout << "Book 2: ID: " << book2.getId() << endl;
    cout << "Title = " << book2.get_Title() << endl;
}