#ifndef MARKET_HPP_
#define MARKET_HPP_

#include <string>
#include <iostream>
#include <unordered_map>
#include <vector>
#include "household.hpp"

struct Slot{
    std::string name;
    std::string name_product;
    int64_t count_product;
    int64_t price_product;
};

class Market{
    std::unordered_map<int64_t, Slot*> product_id;
    // std::unordered_map<std::string, int64_t> product_price;
    std::vector<Slot> product;
    int64_t quantity_product = 0;
    int64_t money_sypply;
public:
    void add_slot(Slot* id_slot);

    void print_market();

    void delete_slot(int64_t id);

    void count_money_supply(Household household[], int64_t size_household);

    int64_t count_product();

    int64_t get_money_sypply();
};



#endif