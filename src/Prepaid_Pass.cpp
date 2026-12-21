#include "../include/Prepaid_Pass.h"
#include <iostream>
using namespace std;

    Prepaid_Pass::Prepaid_Pass(){
        balance = 0;
        cost = 0;
    }

    void Prepaid_Pass::set_balance(double _balance){
        if(_balance >= 0){
            balance = _balance;
        }
    }

    void Prepaid_Pass::topup(double amount){
        if(amount > 0){
            balance = balance + amount;
        }
    }

    void Prepaid_Pass::set_cost(double _cost){
        if(_cost >= 0){
            cost = _cost;
        }
    }

    void Prepaid_Pass::record_ride(){
        if(balance >= cost){
            balance = balance - cost;
        }
    }

    bool Prepaid_Pass::is_valid(){
        if(Active == true && balance >= cost){
            return true;
        }
        return false;
    }
