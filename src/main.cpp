#include <bn_core.h>
#include <bn_backdrop.h>
#include <bn_color.h>
#include <bn_sprite_ptr.h>
#include <bn_random.h>
#include <bn_vector.h>
#include <bn_keypad.h>

#include "bn_sprite_items_bug.h"

void bugs_insert_remove(bn::vector<bn::sprite_ptr, 50>& bugs) {
    if(bn::keypad::a_pressed() && !bugs.full()) {
        bugs.push_back(bn::sprite_items::bug.create_sprite());
    }
    if(!bugs.empty() && bn::keypad::b_pressed()) {
        bugs.pop_back();
    }
}

int main() {
    bn::core::init();

    bn::random rng = bn::random();

    bn::backdrop::set_color(bn::color(12, 20, 0));


    bn::vector<bn::sprite_ptr, 50> bugs = {};

    while(true) {
        bugs_insert_remove(bugs);

        for(bn::sprite_ptr bug : bugs) {
            bug.set_x(bug.x() + rng.get_fixed(-1, 1));
            bug.set_y(bug.y() + rng.get_fixed(-1, 1));
        }
        
        bn::core::update();
    }
}