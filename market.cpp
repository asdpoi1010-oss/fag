#include "market.hpp"


// int64_t add_product(std::string name, int64_t quantity){
//     if (quantity > 0){
//         product[name] = quantity;
//         ++quantity;
//     }
// }
void Market::add_slot(Slot* id_slot){
    // product.push_back({name, name_product, count_product, price_product});
    quantity_product++;
    product_id[quantity_product] = id_slot;
}
void Market::print_market(){
    std::cout << "\n======= Рынок ========\n";
    for(int i = 1; i <= quantity_product; i++){
        std::cout << "Seler: " << product_id[i]->name << " Name product: " << product_id[i]->name_product << " Qauntity: " << product_id[i]->count_product << " Price: " << product_id[i]->price_product;
    }
}
// void print_market(){
//     for (const auto& pair : product){
//         const std::string& name = pair.first;
//         int64_t quantity = pair.second;
//         std::cout << "Product: " << name << ", qantity: " << quantity << " Price: " << product_pетя_Ыхуесосrice[name] << std::endl;
//     }
// }
void Market::delete_slot(int64_t id){
    product_id.erase(id);
    quantity_product--;
}
// int64_t pay_product(std::string name, int64_t quantity){
//     if (product[name] >= quantity){
//         product[name] -= quantity;
//     }
//     return quantity * product_price[name];
// }
void Market::count_money_supply(Household household[], int64_t size_household){
    money_sypply = 0;
    for (int i = 0; i < size_household; i++){
        money_sypply += household[i].get_balance();
    }
}
int64_t Market::count_product(){
    int64_t count = 0;
    for(int i = 1; i <= quantity_product; i++){
        count += product_id[i]->count_product;
    }
    return count;
}
int64_t Market::get_money_sypply(){
    return money_sypply;
}
// void change_price_product(int64_t count){
//     for (int i = 1; i <= quantity_product; i++){
//         product_price[pair.first] = money_sypply / count;
//     }
// }