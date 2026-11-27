#include "household.hpp"
#include <string>
#include <iostream>
#include <unordered_map>
#include <vector>
#define SIZE_HOUSEHOLD 3

Household::Household(int64_t quantity, int64_t balance){
    this->quantity = quantity;
    this->balance = balance;
    free_quantity = quantity;
}
int64_t Household::get_balance(){
    return balance;
}
void Household::pay_product(int64_t price, int64_t quantity_product){
    if (price <= balance){
        this->quantity_product += quantity_product;
        balance -= price;
    }
}
void Household::print_info(){
    std::cout << "Quantity: " << quantity << " Balance: " << balance << " Qauntity product: " << quantity_product << "\n";
}
void Household::borrow_jobs(Firms firms[], int64_t salary, int64_t count_firms){
    for (int i = 0; i < count_firms; i++){
        if (free_quantity > 0 && firms[i].get_joub() > 0){
            free_quantity--;
            income += salary;
        }
    }
}