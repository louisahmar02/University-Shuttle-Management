#include <iostream>
#include "../include/Central_Coordinator.h"
Coordinator::Coordinator(){}
    void Coordinator::add_shuttle(Shuttle& obj){
        for(int i = 0; i < fleet.size(); i++){
            if(fleet[i]->get_Id() == obj.get_Id()){
                return;
            }
        }
        fleet.push_back(&obj);

    }

    int Coordinator::get_shuttle_count(){
        return fleet.size();

    }

    bool Coordinator::boarding_req(Shuttle& sobj, Pass& pobj){
        if(!sobj.is_open_seat()){
            return false;
        }
        if(!pobj.is_valid()){
            return false;
        }
        if(!sobj.add_passenger()){
            return false;
        }
        pobj.record_ride(sobj);
        return true;

    }