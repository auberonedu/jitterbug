#include <bn_core.h>
#include <bn_backdrop.h>
#include <bn_color.h>
#include <bn_sprite_ptr.h>

#include "bn_sprite_items_bug.h"

int main()
{
    // Init
    bn::core::init();

    // Change color
    bn::backdrop::set_color(bn::color(29, 20, 0));

    // Sprite
    bn::sprite_ptr insect = bn::sprite_items::bug.create_sprite();

    // Game Loop
    while (true)
    {

        // Update
        bn::core::update();
    }
}