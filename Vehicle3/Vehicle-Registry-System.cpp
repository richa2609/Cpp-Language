#include <iostream>
using namespace std;

class Vehicle
{
protected:
    int vehicleID;
    string manufacturer;
    string model;
    int year;

public:
    static int totalVehicles;

    Vehicle()
    {
        vehicleID = 0;
        manufacturer = "";
        model = "";
        year = 0;
        totalVehicles++;
    }

    ~Vehicle()
    {
        totalVehicles--;
    }

    void setVehicle()
    {
        cout << "Enter the Vehicle ID: ";
        cin >> vehicleID;

        cout << "Enter the Manufacturer: ";
        cin >> manufacturer;

        cout << "Enter the Model: ";
        cin >> model;

        cout << "Enter the Year: ";
        cin >> year;
    }

    void displayVehicle()
    {
        cout << "Vehicle ID: " << vehicleID << endl;
        cout << "Manufacturer: " << manufacturer << endl;
        cout << "Model: " << model << endl;
        cout << "Year: " << year << endl;
    }

    int getID()
    {
        return vehicleID;
    }
};

int Vehicle::totalVehicles = 0;

class Car : public Vehicle
{
protected:
    string fuelType;

public:
    void setCar()
    {
        setVehicle();
        cout << "Enter the Fuel Type: ";
        cin >> fuelType;
    }

    void displayCar()
    {
        displayVehicle();
        cout << "Fuel Type is: " << fuelType << endl;
    }
};

class ElectricCar : public Car
{
protected:
    int batteryCapacity;

public:
    void setElectricCar()
    {
        setCar();
        cout << "Enter the Battery Capacity: ";
        cin >> batteryCapacity;
    }

    void displayElectricCar()
    {
        displayCar();
        cout << "Battery Capacity is: " << batteryCapacity << endl;
    }
};

class SportsCar : public ElectricCar
{
    int topSpeed;

public:
    void setSportsCar()
    {
        setElectricCar();
        cout << "Enter the Top Speed: ";
        cin >> topSpeed;
    }

    void displaySportsCar()
    {
        displayElectricCar();
        cout << "Top Speed is: " << topSpeed << endl;
    }
};

class Sedan : public Car
{
public:
    void setSedan()
    {
        setCar();
    }

    void displaySedan()
    {
        displayCar();
    }
};

class SUV : public Car
{
public:
    void setSUV()
    {
        setCar();
    }

    void displaySUV()
    {
        displayCar();
    }
};

class Aircraft
{
protected:
    int flightRange;

public:
    void setAircraft()
    {
        cout << "Enter the Flight Range: ";
        cin >> flightRange;
    }

    void displayAircraft()
    {
        cout << "Flight Range is: " << flightRange << endl;
    }
};

class FlyingCar : public Car, public Aircraft
{
public:
    void setFlyingCar()
    {
        setCar();
        setAircraft();
    }

    void displayFlyingCar()
    {
        displayCar();
        displayAircraft();
    }
};

int main()
{
    SportsCar vehicles[5];
    int count = 0;
    int choice;
    int searchID;

    do
    {
        cout << "\n------ * Welcome to Vehicle Registry System * ------\n";
        cout << "1. Add a Vehicle\n";
        cout << "2. Display All the Vehicles\n";
        cout << "3. Search the Vehicle by ID\n";
        cout << "4. Exit\n";
        cout << "Please Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            if (count < 5)
            {
                vehicles[count].setSportsCar();
                count++;
            }
            else
            {
                cout << "Sorry, Registry is full\n";
            }
            break;

        case 2:
            if (count == 0)
            {
                cout << "Sorry, no vehicles added yet\n";
            }
            else
            {
                for (int i = 0; i < count; i++)
                {
                    cout << "\nVehicle " << i + 1 << endl;
                    vehicles[i].displaySportsCar();
                }
            }
            break;

        case 3:
            cout << "Enter the Vehicle ID to be searched: ";
            cin >> searchID;

            for (int i = 0; i < count; i++)
            {
                if (vehicles[i].getID() == searchID)
                {
                    vehicles[i].displaySportsCar();
                }
            }
            break;

        case 4:
            cout << "Sorry, Program is Closed\n";
            break;

        default:
            cout << "Sorry, it's an Invalid choice\n";
        }

    } while (choice != 4);
}