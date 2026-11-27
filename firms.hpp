#ifndef FIRMS_HPP_
#define FIRMS_HPP_

#include <string>
#include <iostream>
#include <unordered_map>
#include <vector>

class Firms{
    std::string name;
    int64_t balance;
    int64_t jobs;
    int64_t free_jobs = 0;
    int64_t resourse_product = 0;
    
    std::string name_product;
    int64_t count_product = 0;

    int64_t income = 0;
    int64_t consumption = 0;

public:
    Firms(std::string name, int64_t balance, int64_t jobs = 1);

    void create_jobs(int64_t current);

    int64_t get_joub();

    int64_t borrow_jobs(int64_t salary);

    int64_t put_sale(int64_t count_product);

    void produce_product();
};


#endif