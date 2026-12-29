#include<iostream>
#include<iomanip>
#include<fstream>
using namespace std;

class Vehicle
{
	private:
		string vehicleID, vehicleModel, vehicleType;
		bool vehicleStatus;
		double rentprice;
	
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
		double getRentalPrice();
		void displayVehicle();
		bool checkAvailability();
		
};

