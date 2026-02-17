/*
 * Define a struct menuItemType with two components: menuItem (string)
 * and menuPrice (double).
 *
 * The restaurant offers the following breakfast items (price shown to the
 * right): Plain Egg       $1.45 Bacon and Egg   $2.45 Muffin          $0.99
 *   French Toast    $1.99
 *   Fruit Basket    $2.49
 *   Cereal          $0.69
 *   Coffee          $0.50
 *   Tea             $0.75
 *
 * Create an array menuList of type menuItemType.
 */

#include <iostream>
using namespace std;

struct menuItemType {
    string menuItem;
    double menuPrice;
};

int main() {
    menuItemType menuList[8] = {{"Plain Egg", 1.45},    {"Bacon and Egg", 2.45},
                                {"Muffin", 0.99},       {"French Toast", 1.99},
                                {"Fruit Basket", 2.49}, {"Cereal", 0.69},
                                {"Coffee", 0.50},       {"Tea", 0.75}};

    for (int i = 0; i < 8; i++) {
        cout << menuList[i].menuItem << " - $" << menuList[i].menuPrice << endl;
    }
    return 0;
}
