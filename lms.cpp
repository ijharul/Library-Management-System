#include <iostream>
#include <vector>
#include <string>
using namespace std;


class Book{
  private:
   string title;
   string author;
   float price;
   bool available;

   public:
   
   Book(string t, string a, float p ){
    title = t;
    author = a;
    price = p;
    available = true;
   }

   void display(){
    cout<< "Title: "<<title
    <<" | Author: "<< author
    <<" | Price: "<<price
    <<" | Status: "<<(available? "Avilable" : "Borrowed");
   }

    bool isTitle(string t) {
        return (title == t);
    }

     void borrowBook() {
        if (available) {
            available = false;
            cout << title << " borrowed successfully!" << endl;
        } else {
            cout << title << " is already borrowed!" << endl;
        }
    }

    void returnBook() {
        if (!available) {
            available = true;
            cout << title << " returned successfully!" << endl;
        } else {
            cout << title << " was not borrowed!" << endl;
        }
    }


};


class Library {
  private:
    vector<Book> books;

  public:
    void addBook(string t, string a, float p){
      books.push_back(Book(t,a,p));
      cout<<"Book added sucessfully"<<endl;
    }

    void displayBooks(){
      if(books.empty()){
        cout<<"No books in library!"<< endl;
        return;
      }
      for(auto &b : books){
        b.display();
      }
    }

    void searchBook(string t){
      for(auto &b : books){
        if(b.isTitle(t)){
          cout<<"Book found"<<endl;
          b.display();
          return;
        }
      }
      cout<<"Book not found" << endl;
    }

    void borrowBook(string t) {
        for (auto &b : books) {
            if (b.isTitle(t)) {
                b.borrowBook();
                return;
            }
        }
        cout << "Book not found!" << endl;
    }

    void returnBook(string t) {
        for (auto &b : books) {
            if (b.isTitle(t)) {
                b.returnBook();
                return;
            }
        }
        cout << "Book not found!" << endl;
    }

};

int main(){

  Library lib;
  int choice;
  string title,author;
  float price;

  do{
    cout<<"\n-------Library Managment Menu------\n";
    cout<<"1. Add Book\n2. Display Books\n3.Search Book\n4. Borrow Book\n5.Return Book\n6.Exit\n";
    cin >> choice;
    switch(choice){
      case 1:
         cout<<"Enter Tittle: ";
         cin.ignore();
         getline(cin,title);
         cout<<"Enter Author: ";
         getline(cin,author);
         cout<<"Enter Price: ";
         cin >> price;
         lib.addBook(title,author,price);
         break;

      case 2:
        lib.displayBooks();
        break;

      case 3:
        cout<< "Enter title to search: ";
        cin.ignore();
        getline(cin,title);
        lib.searchBook(title);
        break;

      case 4:
        cout<< "Enter title to borrow: ";
        cin.ignore();
        getline(cin,title);
        lib.borrowBook(title);
        break;

      case 5:
       cout<< "Enter Title to return: ";
       cin.ignore();
       getline(cin,title);
       lib.returnBook(title);
       break;

       case 6:
       cout<<"Exiting program..."<<endl;
       break;
    }
  }while(choice !=6);

  return 0;
}