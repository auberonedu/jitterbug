#include <bn_core.h>
#include <bn_backdrop.h>
#include <bn_color.h>
#include <bn_sprite_ptr.h>
#include <bn_random.h>
#include <bn_vector.h>
#include <bn_keypad.h>

#include "bn_sprite_items_bee.h"

int main(){
    bn::core::init();
    bn::random rng= bn::random();
    bn::backdrop::set_color(bn::color(31, 0, 31));

    bn::vector<bn::sprite_ptr, 50> bees={};

    // bn::sprite_ptr coolbee = bn::sprite_items::bee.create_sprite();
    while (true){
        for(bn::sprite_ptr& coolbee : bees){
            bn::fixed new_x= coolbee.x() + rng.get_fixed(-1,1);
            bn::fixed new_y= coolbee.y() + rng.get_fixed(-1,1);
    
            coolbee.set_x(new_x);
            coolbee.set_y(new_y); 

        }

        if(bn::keypad::a_pressed()){
            bees.push_back(bn::sprite_items::bee.create_sprite());
        }

        rng.update();
        bn::core::update();
    }
    
}