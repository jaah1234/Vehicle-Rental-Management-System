#include<iostream>
#include<string>
#include<iomanip>
#include<fstream>
using namespace std;
class Vehicle
{
	private:
		string vehicleID, vehicleModel, vehicleType;
		bool vehicleStatus;
		double rentPrice;
	
	public:
		void setVehicleDetails(string ID,string model,string type,double price,bool status)
		{
			vehicleID = ID;
			vehicleModel = model;
			vehicleType = type;
			rentPrice = price;
			vehicleStatus = status;
		}
		string getVehicleID();
		string getVehicleModel();
		string getVehicleType();
		double getRentalPrice();
		void displayVehicle()
		{
			cout<<"Vehicle ID: "<<vehicleID<<endl;
			cout<<"Vehicle Model: "<<vehicleModel<<endl;
			cout<<"Vehicle Type: "<<vehicleType<<endl;
			cout<<"Rental price: RM"<<rentPrice<<endl;
			
			if (vehicleStatus ==true)
			{
				cout<<"Status: Available"<<endl;
			}
			else
			{
				cout<<"Status: Not Available"<<endl;
			}
		}
		bool checkAvailability();
		void updateAvailability(bool status);
};

string Vehicle::getVehicleID()
{
	return vehicleID;
}
string Vehicle::getVehicleModel()
{
	return vehicleModel;
}
string Vehicle::getVehicleType()
{
	return vehicleType;
}
double Vehicle::getRentalPrice()
{
	return rentPrice;
}
bool Vehicle::checkAvailability()
{
	return vehicleStatus;
}
void Vehicle::updateAvailability(bool status)
{
    vehicleStatus = status;
}
void displayAllVehicles(Vehicle car[], int count);
int main()
{
    Vehicle car[10];
    ifstream input;

    input.open("VehicleData.txt");

    if(!input)
    {
        cout << "Unable to open file!" << endl;
        return 1;
    }

    string ID, model, type;
    double price;
    bool status;
    int count = 0;

    while(getline(input, ID, ','))
    {
        getline(input, model, ',');
        getline(input, type, ',');

        input >> price;
        input.ignore();

        input >> status;
        input.ignore();

        car[count].setVehicleDetails(ID, model, type, price, status);
        count++;
    }

    input.close();

    displayAllVehicles(car, count);

    return 0;
}
void displayAllVehicles(Vehicle car[], int count)
{
    cout << "===== VEHICLE LIST =====" << endl;

    for(int i = 0; i < count; i++)
    {
        car[i].displayVehicle();
        cout << endl;
    }
}
