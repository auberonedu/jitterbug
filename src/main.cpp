#include <bn_core.h>
#include <bn_backdrop.h>
#include <bn_color.h>
#include <bn_sprite_ptr.h>
#include <bn_random.h>

#include "bn_sprite_items_bug.h"

int main() {
    bn::core::init();

    bn::random rng = bn::random();

    bn::backdrop::set_color(bn::color(31, 0, 0));

    bn::sprite_ptr caterpillar = bn::sprite_items::bug.create_sprite();

    while(true) {
        bn::fixed new_x = caterpillar.x() + rng.get_fixed(-1, 1);
        bn::fixed new_y = caterpillar.y() + rng.get_fixed(-1, 1);

        caterpillar.set_x(new_x);
        caterpillar.set_y(new_y);

        bn::core::update();
    }
}