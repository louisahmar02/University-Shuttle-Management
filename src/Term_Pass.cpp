#include "../include/Term_Pass.h"
#include <iostream>
using namespace std;

    Term_Pass::Term_Pass(){
    }

    void Term_Pass::set_Date(Date _date){
        exp_Date = _date;
    }

    bool Term_Pass::is_valid(){
        // expiry date check will be added later
        if(Active == true){
            return true;
        }
        return false;
    }

    Date Term_Pass::get_Date(){
        return exp_Date;
    }

    void Term_Pass::record_ride(){
        // term pass has unlimited rides, nothing is deducted
    }
