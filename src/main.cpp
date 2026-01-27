#include <bn_core.h>
#include <bn_backdrop.h>
#include <bn_color.h>
#include <bn_random.h>
#include <bn_keypad.h>
#include <bn_vector.h>
#include <bn_fixed_point.h>

#include "bn_sprite_items_bug.h"

int main()
{
    bn::core::init();

    bn::random rng;

    bn::backdrop::set_color(bn::color(31, 9, 24));

    bn::vector<bn::sprite_ptr, 16> bugs;

    while(true)
    {
        // Move existing bugs randomly
        for(bn::sprite_ptr& bug : bugs)
        {
            bn::fixed new_x = bugs.x() + rng.get_fixed(-1, 1);   // [-1, 1)
            bn::fixed new_y = bug.y() + rng.get_fixed(-1, 1);   // [-1, 1)

            bug.set_x(new_x);
            bug.set_y(new_y);
        }

        // Spawn a new bug when A is pressed
        if(bn::keypad::a_pressed())
        {
            if(bugs.full())
            {
                // optional: do nothing or overwrite an old one
            }

            
            else
            {
                // Give the new bug a starting position (e.g. center of screen)
                bn::sprite_ptr new_bug = bn::sprite_items::bug.create_sprite(0, 0);
                bugs.push_back(bn::move(new_bug));
            }
        }

        bn::core::update();
    }
}
