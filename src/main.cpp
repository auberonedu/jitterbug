#include <bn_core.h>
#include <bn_color.h>
#include <bn_backdrop.h>

#include "bn_sprite_items_bee.h"

int main() {
    bn::core::init();

    bn::backdrop::set_color(bn::color(16, 0, 0));

    while (true) {
        bn::core::update();
    }
}