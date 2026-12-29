#include<iostream>
#include<string>
#include<iomanip>
#include<fstream>
using namespace std;
class Vehicle
{
	private:
		//private variables to store vehicle information
		string vehicleID, vehicleModel, vehicleType;
		bool vehicleStatus;
		double rentPrice;
	
	public:
		//set the details of a vehicle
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
		void displayVehicle() //display the details of a vehicle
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

//return the vehicle ID
string Vehicle::getVehicleID()
{
	return vehicleID;
}

//return the vehicle model
string Vehicle::getVehicleModel()
{
	return vehicleModel;
}

//return the vehicle type
string Vehicle::getVehicleType()
{
	return vehicleType;
}

//return the rental price
double Vehicle::getRentalPrice()
{
	return rentPrice;
}

//check whether the vehicle is available for rent
bool Vehicle::checkAvailability()
{
	return vehicleStatus;
}

//update the availability status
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
void displayAllVehicles(Vehicle car[], int count) //display the details of all the vehicle
{
    cout << "===== VEHICLE LIST =====" << endl;

    for(int i = 0; i < count; i++)
    {
        car[i].displayVehicle();
        cout << endl;
    }
}
