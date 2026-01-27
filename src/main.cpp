#include <bn_core.h>
#include <bn_backdrop.h>
#include <bn_color.h>
#include "bn_sprite_items_bug.h"
#include "bn_sprite_items_coin.h"
#include <bn_sprite_ptr.h>
#include <bn_random.h>
#include <bn_vector.h>
#include <bn_keypad.h>

int main()
{
    bn::core::init();
    bn::backdrop::set_color(bn::color(5, 5, 5));
    bn::sprite_ptr bugg = bn::sprite_items::bug.create_sprite();

    bn::vector<bn::sprite_ptr, 50> bugs = {};

    bn::random rng = bn::random();

    while (true)
    {
        for (bn::sprite_ptr &bug : bugs)
        {
            bn::fixed newX = bug.x() + rng.get_fixed(-1, 1);
            bn::fixed newY = bug.y() + rng.get_fixed(-1, 1);

            bug.set_x(newX);
            bug.set_y(newY);
        }
        // bn::fixed newX = bug.x() + rng.get_fixed(-1, 1);
        // bn::fixed newY = bug.y() + rng.get_fixed(-1, 1);

        // bug.set_x(newX);
        // bug.set_y(newY);

        if (bn::keypad::a_pressed())
        {
            if (bugs.size() != bugs.max_size())
            {
                bugs.push_back(bn::sprite_items::bug.create_sprite());
                bugs.push_back(bn::sprite_items::coin.create_sprite());
            }
        }
        rng.update();
        bn::core::update();
    }
}
