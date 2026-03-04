#include <iostream>
#include <string>
using namespace std;

class SmartRideSystem{
    public:

    string passengerName;
    int rideID;
    double baseFare;

    SmartRideSystem(string passengerName, int rideID, double baseFare){
        this->passengerName=passengerName;
        this->rideID=rideID;
        this->baseFare=baseFare;
        
    }

    void display(){
        cout<<"\nName of Passenger: "<<passengerName<<endl;
        cout<<"Unique ID of the ride: "<<rideID<<endl;
        cout<<"Basic Starting fare of the ride: "<<baseFare<<endl;
    }

};

class EconomyRide : public SmartRideSystem{

    double distanceKm;

    public:
    EconomyRide(double distanceKm,string passengerName, int rideID, double baseFare) : SmartRideSystem (passengerName, rideID, baseFare){
        this->baseFare=baseFare;
    }

    void display(){
    SmartRideSystem:: display(); 
        cout<<"Distance travelled in kilometers: "<<distanceKm<<endl;
        cout<<"Final fare= "<<baseFare+(distanceKm*8);
    }

};

class LuxuryRide : public SmartRideSystem{

    double distanceKm;
    double ServiceCharge;

    public:
    LuxuryRide(double distanceKm, double ServiceCharge,string passengerName, int rideID, double baseFare) : SmartRideSystem (passengerName, rideID, baseFare){
        this ->distanceKm=distanceKm;
        this->ServiceCharge=ServiceCharge;
    }

    void display(){
    SmartRideSystem:: display();
        cout<<"Distance travelled in km: "<<distanceKm<<endl;
        cout<<"Additional luxury service charge: "<<ServiceCharge<<endl;
        cout<<"Final fare= "<<baseFare+(distanceKm*12);
    }
};

int main(){
    EconomyRide e(15,"Sara", 201,100);
    e.display();

    LuxuryRide l(10, 80, "Ahmed", 305, 120);
    l.display();
}