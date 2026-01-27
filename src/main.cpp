#include <bn_core.h>
#include <bn_backdrop.h>
#include <bn_color.h>
#include <bn_sprite_ptr.h>
#include <bn_random.h>
#include <bn_vector.h>
#include <bn_keypad.h>

#include "bn_sprite_items_bug.h"

int main()
{
    // Init
    bn::core::init();

    // Change color
    bn::backdrop::set_color(bn::color(29, 20, 0));

    bn::random rng = bn::random();

    const int MAX_BUGS = 50;

    // Sprite
    bn::vector<bn::sprite_ptr, MAX_BUGS> insects = {};

    int speed = 1;
    // Game Loop
    while (true)
    {
        if (bn::keypad::a_pressed())
        {
            if (!insects.full())
            {
                insects.push_back(bn::sprite_items::bug.create_sprite());
            }
        }

        for (bn::sprite_ptr &insect : insects)
        {
            // Move in random direction
            bn::fixed dx = rng.get_fixed(-speed, speed);
            bn::fixed dy = rng.get_fixed(-speed, speed);

            bn::fixed new_x = insect.x() + dx;
            bn::fixed new_y = insect.y() + dy;

            insect.set_x(new_x);
            insect.set_y(new_y);
            if (dx < 0)
                insect.set_horizontal_flip(true);
            else
                insect.set_horizontal_flip(false);
        }

        // Update
        rng.update();
        bn::core::update();
    }
}