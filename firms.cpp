#include "firms.hpp"
#include <string>
#include <iostream>
#include <unordered_map>
#include <vector>


Firms::Firms(std::string name, int64_t balance, int64_t jobs){
    this->name = name;
    this->balance = balance;
    this->jobs = jobs;
}
void Firms::create_jobs(int64_t current){
    if (current > 0){
        this->jobs += current;
        this->free_jobs++;
    }
}
int64_t Firms::get_joub(){
    return jobs;
}
int64_t Firms::borrow_jobs(int64_t salary){
    if (free_jobs > 0){
        free_jobs--;
        consumption += salary;
        return salary; 
    }
    return 0;
}
int64_t Firms::put_sale(int64_t count_product){
    if (this->count_product >= count_product){
        this->count_product -= count_product;
        return count_product;
    }
    return 0;
}
void Firms::produce_product(){
    if (jobs > 0 && resourse_product >= jobs){
        count_product += jobs;
        resourse_product -= jobs;
    }
}   