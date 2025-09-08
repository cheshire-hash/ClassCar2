#include<iostream>
using namespace std;

class Car {
	char* model;
	char* country;
	char* color;
	int year;
	double price;
public:
	// Default constructor
	Car() {
		model = nullptr;
		country = nullptr;
		color = nullptr;
		year = 0;
		price = 0.0;

	}
	Car(const char* m, const char* cn, const char* col, int y, double pr) {
		model = new char[strlen(m) + 1];
		strcpy_s(model, strlen(m) + 1, m);
		country = new char[strlen(cn) + 1];
		strcpy_s(country, strlen(cn) + 1, cn);
		color = new char[strlen(col) + 1];
		strcpy_s(color, strlen(col) + 1, col);
		year = y;
		price = pr;
	}
	// Getters and Setters
	char* getModel() {
		return model;
	}
	char* getCountry() {
		return country;
	}
	char* getColor() {
		return color;
	}
	int getYear() {
		return year;
	}
	double getPrice() {
		return price;
	}
	void setModel(const char* m) {
		if (model != nullptr) {
			delete[] model;
		}
		model = new char[strlen(m) + 1];
		strcpy_s(model, strlen(m) + 1, m);
	}
	void setCountry(const char* cn) {
		if (country != nullptr) {
			delete[] country;
		}
		country = new char[strlen(cn) + 1];
		strcpy_s(country, strlen(cn) + 1, cn);
	}
	void setColor(const char* col) {
		if (color != nullptr) {
			delete[] color;
		}
		color = new char[strlen(col) + 1];
		strcpy_s(color, strlen(col) + 1, col);
	}
	void setYear(int y) {
		year = y;
	}
	void setPrice(double p) {
		price = p;
	}
	void Print() {
		cout << "Model: " << model << endl;
		cout << "Country: " << country << endl;
		cout << "Color: " << color << endl;
		cout << "Year: " << year << endl;
		cout << "Price: " << price << endl;
	}
	// Init method
	void Init(const char* m, const char* cn, const char* col, int y, double p) {
		setModel(m);
		setCountry(cn);
		setColor(col);
		setYear(y);
		setPrice(p);
	}
	// Destructor
	~Car() {
		delete[] model;
		delete[] country;
		delete[] color;
	}
};
int main() {
	Car obj1("Toyota", "Japan", "Red", 2020, 30000);
	obj1.Print();
}