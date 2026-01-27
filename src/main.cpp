//Read by preprocessor 
//takes bn_core.h (and accompanied include statements) and basically copy and pastes it on top of this file
#include <bn_core.h>
#include <bn_backdrop.h>
#include <bn_color.h>
#include <bn_sprite_ptr.h>
#include <bn_random.h>
#include <bn_vector.h>
#include <bn_keypad.h>

//angle brackets is for system libraries
//quotes is for local files
#include "bn_sprite_items_spider.h"



int main() {
    //This is where the computer is looking for the code to start

    //Creates a random number generator object (an instance of the random class)
    bn::random rng = bn::random();

    //initializes the Butano engine
    bn::core::init();

    //Backdrop color
    bn::backdrop::set_color(bn::color(31, 0, 31));

    //In c++ the vector is sort of the equivalent for an array list in java
    //std::vector std stands for standard
    bn::vector<bn::sprite_ptr, 50> arachnids = {};

    //Sprite pointer (smart pointer) -- type of shared pointer -- keeps sprite around while in scope
    //bn::sprite_ptr spidey = bn::sprite_items::spider.create_sprite();

    //GBA has no operating system to return to, so we have to loop forever
    while(true) {
        for (bn::sprite_ptr& spidey : arachnids) {
            //Moves spider randomly in x and y direction
            //fixed means a fixed point number (not integer, not float)
            bn::fixed new_x = spidey.x() + rng.get_fixed(-1, 1);
            bn::fixed new_y = spidey.y() + rng.get_fixed(-1, 1);
        
            spidey.set_x(new_x);
            spidey.set_y(new_y);

        }
        
        //if A button is pressed, create another sprite and add it to the back of arachnids vector
        if (bn::keypad::a_pressed()) {
            //same as .add method for array list (push_back adds to end of vector)
            arachnids.push_back(bn::sprite_items::spider.create_sprite());
        }

        //Update rng to get new numbers each frame
        rng.update();

        //Updates at 60 FPS
        bn::core::update();

        
    }
}