#include <bn_core.h>
#include <bn_color.h>
#include <bn_backdrop.h>
#include <bn_sprite_ptr.h>
#include <bn_random.h>
#include <bn_vector.h>
#include <bn_keypad.h>
#include "bn_sprite_items_bee.h"

int main() {
    bn::core::init();
    bn::random rng = bn::random();
    bn::backdrop::set_color(bn::color(16, 0, 0));
    bn::vector<bn::sprite_ptr, 50> hive = {};
    // bn::sprite_ptr hymenoptera = bn::sprite_items::bee.create_sprite();
    

    while (true) {
        if (bn::keypad::a_pressed() && hive.size() < 50) {
            hive.push_back(bn::sprite_items::bee.create_sprite());
        }

        for (bn::sprite_ptr& bees : hive) {
            bn::fixed new_x = bees.x() + rng.get_fixed(-1, 1);
            bn::fixed new_y = bees.y() + rng.get_fixed(-1, 1);
            bees.set_x(new_x);
            bees.set_y(new_y);

        }
        
        rng.update();
        bn::core::update();
    }
}