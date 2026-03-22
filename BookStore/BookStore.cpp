#include <bits/stdc++.h>
using namespace std;


class Book{
    public:
        string id;
        string title;
        string author;
        double price;
        int stock;
        
        Book(string id, string title, string author, double price, int stock){
            this -> id = id;
            this -> title = title;
            this -> author = author;
            this -> price = price;
            this -> stock = stock;
        }
};

class User{
    public:
        string userId;
        string email;
        string name;
        
        User(string u, string e, string n){
            userId = u;
            email = e;
            name = n;
        }
};


class cartItem{
    public:
        Book book;
        int quantity;
        
        cartItem(Book b, int q){
            book = b;
            quantity = q;
        }
        
        double getTotalPrice(){
            return book.price * quantity;
        }
};

class shoppingCart{
    private:
        vector<cartItem> items;
    
    public:
        void addItem(Book book, int qty){
            items.push_back(cartItem(book, qty));
        }
        
        void removeItem(string bookId){
            for(int i = 0; i < items.size(); i++){
                if(items[i].book.id == bookId){
                    items.erase(items.begin() + i);
                    i--;
                }
            }
        }
        
        void getTotalAmount(){
            double total = 0;
            for(auto item : items){
                total += item.getTotalPrice();
            }
            return total;
        }
};

class Order{
    public:
        string orderId;
        User user;
        vector<cartItem> items;
        double totalAmount;
        string status;
        
        Order(string id, user u, vector<cartItem> it){
            orderId = id;
            user = u;
            items = it;
            status = "Created";
            
            totalAmount = 0;
            for(int i = 0; i < items.size(); i++){
                totalAmount += items[i].getTotalPrice();
            }
        }
};



int main() {
	// your code goes here

}
