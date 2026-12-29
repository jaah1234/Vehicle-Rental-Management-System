#include<iostream>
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
		void displayVehicle();
		bool checkAvailability();
		void updateAvailability(bool status);
};

string getVehicleID()
{
	return vehicleID;
}
string getVehicleModel()
{
	return vehicleModel;
}
string getVehicleType()
{
	return vehicleType;
}
double getRentalPrice()
{
	return rentPrice;
}
bool checkAvailability()
{
	return vehicleStatus;
}
