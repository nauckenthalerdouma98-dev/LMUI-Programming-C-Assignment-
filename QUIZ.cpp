#include <iostream>
using namespace std;

class Electric_Devices {
    private :
        string device_id;
        string brand;
        double price;

    public :
        // Setters
        void setDevice (string d) {
            device_id = d;
        }

        void setBrand (string b){
            brand = b;
        }

        void setPrice (double p) {
            if (p < 0) {
                cout << "Amount rejected !" << endl;
            } else {
                price = p;
            }
        }

        // Getters
        string getDevice () const {return device_id;}
        string getBrand () const {return brand;}
        double getPrice () const {return price;}

        // Constructors | Destructors
        Electric_Devices () {device_id = "---"; brand = "---"; price = 0;} // Default
        Electric_Devices (string d, string b, double p) : device_id(d), brand(b), price(p) {} // Parameterized
        ~Electric_Devices () {cout << "Object Destroyed !" << endl;} // Destructor

        // Calculate Warranty - OVERLOADING
        int year, time;
        void calculate_warranty (int year) { cout << "Warranty Year : " << year << endl;}
        void calculate_warranty (int year, int time_device_bought) { cout << "Warrant Year : " << year << " | Time : " << time_device_bought << ":00" << endl;}

        // Function to be overridden (no virtual)
        void warranty_details () const {
            cout << "Warranty details: Standard 1-year warranty" << endl;
        }
};

class Smartphone : public Electric_Devices {
    private : double camera_resolution;
    public :
        // getters and setters for the individual attribute
        void setCamerares (double c) {camera_resolution = c;}
        double getCamerares() const  {return camera_resolution;}

        // OVERRIDING the warranty_details function
        void warranty_details () const {
            cout << "Warranty details: Smartphone - 2 years warranty + accidental damage coverage" << endl;
        }
};

class Laptop : public Electric_Devices {
    private : double RAM_size;
    public :
        // getters and setters for the individual attribute
        void setRAM_size (double r) {RAM_size = r;}
        double getRAM_size() const  {return RAM_size;}

        // OVERRIDING the warranty_details function
        void warranty_details () const {
            cout << "Warranty details: Laptop - 3 years warranty + on-site service" << endl;
        }
};

class Smartwatch : public Smartphone {
    private : double battery_life;
    public :
        // getters and setters for the individual attribute
        void setBattery_life (double b) {battery_life = b;}
        double getBattery_life() const  {return battery_life;}

        // OVERRIDING the warranty_details function
        void warranty_details () const {
            cout << "Warranty details: Smartwatch - 1 years warranty + water resistance coverage" << endl;
        }
};

int main () {
    Electric_Devices c1;
    Electric_Devices c2 ("ID001", "Samsung", 70000.00);

    cout << "Device ID : " << c2.getDevice() << " Brand : " << c2.getBrand() << " Price : " << c2.getPrice() << endl;
    c2.calculate_warranty(0, 0);
    c2.warranty_details();   // Calls base class version

    cout << "\n";

    cout << "Device ID : " << c1.getDevice() << " Brand : " << c1.getBrand() << " Price : " << c1.getPrice() << endl;
    c1.calculate_warranty(1, 5);   // Fixed: was passing 1.5 (double), now int
    c1.warranty_details();   // Calls base class version

    Laptop L1;
    Smartphone S1;
    Smartwatch W1;

    L1.setDevice("ID003");
    L1.setBrand("HP");
    L1.setPrice(700000.00);

    S1.setDevice("ID004");
    S1.setBrand("IPhone");
    S1.setPrice(100000.00);

    W1.setDevice("ID005");
    W1.setBrand("S-Watch");
    W1.setPrice(65000.00);

    L1.setRAM_size(16);
    S1.setCamerares(100);
    W1.setBattery_life(5000);

    cout << "\n";

    cout << "Device ID : " << L1.getDevice() << " | Brand : " << L1.getBrand() << " | Price : " << L1.getPrice() << " | RAM size : GB" << L1.getRAM_size() << endl;
    L1.calculate_warranty(3, 6);
    L1.warranty_details();

    cout << "\n";

    cout << "Device ID : " << S1.getDevice() << " | Brand : " << S1.getBrand() << " | Price : " << S1.getPrice() << " | Camera Resolution : Mpx" << S1.getCamerares() << endl;
    S1.calculate_warranty(2);
    S1.warranty_details();

    cout << "\n";

    cout << "Device ID : " << W1.getDevice() << " | Brand : " << W1.getBrand() << " | Price : " << W1.getPrice() << " | Battery Life : MAh" << W1.getBattery_life() << endl;
    W1.calculate_warranty(1);
    W1.warranty_details();

    cout << "\n";

}
