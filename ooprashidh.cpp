#include <iostream>
#include <string>
using namespace std;
class book {
	int ispublished;
public:
	string bookName;
	string author;
	int quantity;
	void setispublished(int i) {
		ispublished = i;
	}
	int  getispublished() {
		return ispublished;
	}
	void increaseQuantity() {
		int amountI;
		cout << "how many need addbooks\n";
		cin >> amountI;
		quantity += amountI;
	}

	void decreaseQuantity() {
		int amountD;
		cout << "how many need subbooks\n";
		cin >> amountD;
		quantity += amountD;
		if (quantity >= amountD)
			quantity -= amountD;
		else
			cout << "error! please try again\n";
	}
	void printbookinfo() {
		cout << " the bookName=" << bookName << " the author name" << author << endl;
		cout << "the ispublished=" << ispublished << "the quantity=" << quantity << endl;
	}
	book() {
		bookName = " ";
		author = " ";
		quantity = 0;
		setispublished(0);
	}
};
int main() {
	book b1;
	b1.bookName = "atomic habits";
	b1.author = "james clear";
	b1.quantity = 20;
	b1.setispublished(2018);
	b1.printbookinfo();
	b1.decreaseQuantity();
	b1.increaseQuantity();
	book b2;
	b2.bookName = "dancihg with life";
	b2.author = "mehdi";
	b2.quantity = 15;
	b2.setispublished(2013);
	b2.printbookinfo();
	b2.decreaseQuantity();
	b2.increaseQuantity();
	book b3;
	b3.bookName = "morning talk";
	b3.author = "adham sharqawi";
	b3.quantity = 12;
	b3.setispublished(2015);
	b3.printbookinfo();
	b3.decreaseQuantity();
	b3.increaseQuantity();

	book b4;
	b4.bookName = "the days";
	b4.author = "taha";
	b4.quantity = 11;
	b4.setispublished(1929);
	b3.printbookinfo();
	b3.decreaseQuantity();
	b3.increaseQuantity();

	book b5;
	b5.bookName = "the thorns and the cranation";
	b5.printbookinfo();
	b5.author = "yahya alsinwar";
	b5.quantity = 16;
	b5.setispublished(2004);
	b5.decreaseQuantity();
	b5.increaseQuantity();


}


