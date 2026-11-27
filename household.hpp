#ifndef HOUSEHOLD_HPP_
#define HOUSEHOLD_HPP_
#include "firms.hpp"
#include <string>
#include <iostream>
#include <unordered_map>
#include <vector>
#define SIZE_HOUSEHOLD 3

class Household {
    int64_t quantity;
    int64_t balance;
    int64_t quantity_product = 0;
    int64_t free_quantity;

    int64_t income = 0;
    int64_t consumption = 0;
public:
    Household(int64_t quantity, int64_t balance);

    int64_t get_balance();

    void pay_product(int64_t price, int64_t quantity_product);

    void print_info();

    void borrow_jobs(Firms firms[], int64_t salary, int64_t count_firms);

    void produce_product();
};

#endif