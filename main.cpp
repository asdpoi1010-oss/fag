#include <string>
#include <iostream>
#include <unordered_map>
#include <vector>
#include "household.hpp"
#include "firms.hpp"
#include "market.hpp"


// inline void change_market(Market& market, Household family[]){
//     market.count_money_supply(family, SIZE_HOUSEHOLD);
//     market.change_price_product(market.count_product());
// }

int main(){
    Market market;
    std::vector<Slot> market_slot;
    Household family[SIZE_HOUSEHOLD] = {
        {2, 100},
        {3, 50},
        {4, 40}
    };
    Firms firms[2] = {
        {"Gas", 100, 1},
        {"Pete", 50, 2}
    };
    std::cout << firms[1].get_joub() << "\n";
    family[0].borrow_jobs(firms, 10, 2);
    family[0].print_info();
    family[1].print_info();
    // firms[0].put_sale()
}