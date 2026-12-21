#include "../include/Pass.h"
#include <iostream>
using namespace std;

    Pass::Pass(){
        Id = "";
        Active = false;
        SName = "";
    }

    bool Pass::can_board(){
        if(Active == true){
            return true;
        }
        return false;
    }

    void Pass::set_id(String _id){
        Id = _id;
    }

    void Pass::set_active(bool _active){
        Active = _active;
    }

    void Pass::set_name(String _name){
        SName = _name;
    }

    String Pass::get_Id(){
        return Id;
    }

    bool Pass::get_active(){
        return Active;
    }
