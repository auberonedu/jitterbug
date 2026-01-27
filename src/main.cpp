#include <bn_core.h>
#include <bn_color.h>
#include <bn_backdrop.h>
#include <bn_sprite_ptr.h>
#include <bn_random.h>

#include "bn_sprite_items_bee.h"

int main() {
    bn::core::init();
    bn::random rng = bn::random();
    bn::backdrop::set_color(bn::color(16, 0, 0));

    bn::sprite_ptr hymenoptera = bn::sprite_items::bee.create_sprite();

    while (true) {
        bn::fixed new_x = hymenoptera.x() + rng.get_fixed(-1, 1);
        bn::fixed new_y = hymenoptera.y() + rng.get_fixed(-1, 1);
        hymenoptera.set_x(new_x);
        hymenoptera.set_y(new_y);

        bn::core::update();
    }
}