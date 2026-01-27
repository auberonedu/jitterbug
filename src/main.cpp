#include <bn_core.h>
#include <bn_color.h>
#include <bn_backdrop.h>
#include <bn_sprite_ptr.h>

#include "bn_sprite_items_bee.h"

int main() {
    bn::core::init();

    bn::backdrop::set_color(bn::color(16, 0, 0));

    bn::sprite_ptr hymenoptera = bn::sprite_items::bee.create_sprite();

    while (true) {
        bn::core::update();
    }
}