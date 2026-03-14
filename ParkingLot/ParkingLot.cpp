#include <iostream>
#include <vector>
#include <map>
using namespace std;

class Vehicle {
public:
    string plate;
    string type;
    int entryTime;

    Vehicle(string p,string t,int time){
        plate=p;
        type=t;
        entryTime=time;
    }
};



class ParkingSlot {

public:
    string slotType;
    bool occupied;
    Vehicle* vehicle;

    ParkingSlot(string type){
        slotType=type;
        occupied=false;
        vehicle=nullptr;
    }

    bool canFitVehicle(string vehicleType){

        if(slotType=="Motorcycle")
            return vehicleType=="Motorcycle";

        if(slotType=="Car")
            return vehicleType=="Car" || vehicleType=="Motorcycle";

        if(slotType=="Bus")
            return true;

        return false;
    }
};



class ParkingLevel {

public:
    int levelId;
    vector<ParkingSlot> slots;

    ParkingLevel(int id,int m,int c,int b){

        levelId=id;

        for(int i=0;i<m;i++)
            slots.push_back(ParkingSlot("Motorcycle"));

        for(int i=0;i<c;i++)
            slots.push_back(ParkingSlot("Car"));

        for(int i=0;i<b;i++)
            slots.push_back(ParkingSlot("Bus"));
    }



    ParkingSlot* findSlot(string vehicleType){

        for(auto &slot:slots){

            if(!slot.occupied && slot.canFitVehicle(vehicleType))
                return &slot;
        }

        return nullptr;
    }



    void addSlots(string type,int count){

        for(int i=0;i<count;i++)
            slots.push_back(ParkingSlot(type));
    }



    void removeSlots(string type,int count){

        int removed=0;

        for(auto it=slots.begin(); it!=slots.end() && removed<count;){

            if(!it->occupied && it->slotType==type){
                it=slots.erase(it);
                removed++;
            }
            else
                ++it;
        }
    }



    void showStatus(){

        int m=0,c=0,b=0;
        int fm=0,fc=0,fb=0;

        for(auto &s:slots){

            if(s.slotType=="Motorcycle"){
                m++;
                if(!s.occupied) fm++;
            }

            if(s.slotType=="Car"){
                c++;
                if(!s.occupied) fc++;
            }

            if(s.slotType=="Bus"){
                b++;
                if(!s.occupied) fb++;
            }
        }

        cout<<"Level "<<levelId<<": "
        <<fm<<"/"<<m<<" motorcycle slots, "
        <<fc<<"/"<<c<<" car slots, "
        <<fb<<"/"<<b<<" bus slots available\n";
    }

};



class ParkingLot {

private:

    vector<ParkingLevel> levels;
    map<string,ParkingSlot*> parkedVehicles;

public:

    void addLevel(int id,int m,int c,int b){

        levels.push_back(ParkingLevel(id,m,c,b));

        cout<<"Level "<<id<<" added with "
        <<m<<" motorcycle slots, "
        <<c<<" car slots, "
        <<b<<" bus slots.\n";
    }



    void parkVehicle(string type,string plate,int time){

        Vehicle* vehicle=new Vehicle(plate,type,time);

        for(auto &level:levels){

            ParkingSlot* slot=level.findSlot(type);

            if(slot){

                slot->occupied=true;
                slot->vehicle=vehicle;

                parkedVehicles[plate]=slot;

                cout<<type<<" with license plate "
                <<plate<<" parked at level "
                <<level.levelId<<".\n";

                return;
            }
        }

        cout<<"No slot available for "<<type<<"\n";
    }



    void exitVehicle(string plate,int exitTime){

        if(parkedVehicles.find(plate)==parkedVehicles.end()){
            cout<<"Vehicle not found\n";
            return;
        }

        ParkingSlot* slot=parkedVehicles[plate];
        Vehicle* vehicle=slot->vehicle;

        int hours=exitTime-vehicle->entryTime;

        int rate;

        if(vehicle->type=="Motorcycle")
            rate=1;
        else if(vehicle->type=="Car")
            rate=2;
        else
            rate=5;

        int fee=hours*rate;

        cout<<vehicle->type<<" with license plate "
        <<plate<<" exited. Fee: $"<<fee<<"\n";

        slot->occupied=false;
        slot->vehicle=nullptr;

        parkedVehicles.erase(plate);
    }



    void viewStatus(){

        for(auto &level:levels)
            level.showStatus();
    }



    void addSlots(int levelId,string type,int count){

        for(auto &level:levels){

            if(level.levelId==levelId){

                level.addSlots(type,count);

                cout<<count<<" "<<type<<" slots added to level "
                <<levelId<<"\n";

                return;
            }
        }

        cout<<"Level not found\n";
    }



    void removeSlots(int levelId,string type,int count){

        for(auto &level:levels){

            if(level.levelId==levelId){

                level.removeSlots(type,count);

                cout<<count<<" "<<type<<" slots removed from level "
                <<levelId<<"\n";

                return;
            }
        }

        cout<<"Level not found\n";
    }

};



int main(){

    ParkingLot lot;

    lot.addLevel(1,10,20,5);

    lot.parkVehicle("Car","KA-01-HH-1234",2);
    lot.parkVehicle("Motorcycle","KA-02-AA-9999",3);
    lot.parkVehicle("Bus","KA-03-BB-7777",4);

    lot.viewStatus();

    lot.exitVehicle("KA-01-HH-1234",7);

    lot.viewStatus();

    lot.addSlots(1,"Car",5);

    lot.removeSlots(1,"Motorcycle",2);

    lot.viewStatus();
}
