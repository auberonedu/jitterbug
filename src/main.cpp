#include <bn_core.h>
#include <bn_backdrop.h>
#include <bn_color.h>
#include <bn_sprite_ptr.h>
#include <bn_random.h>
#include <bn_vector.h>
#include <bn_keypad.h>
#include <bn_log.h>
#include <bn_unique_ptr.h>

#include "bn_sprite_items_bug.h"

static constexpr int MAX_BUGS = 50;

// Used for side example, not a main part of the livecode
class Dot {
    public:
        int x;
};

int main() {
    bn::core::init();

    bn::random rng = bn::random();

    bn::backdrop::set_color(bn::color(31, 0, 31));

    bn::vector<bn::sprite_ptr, MAX_BUGS> bugs = {};
    while(true) {
        for(bn::sprite_ptr& ladybug : bugs) {
            bn::fixed new_x = ladybug.x() + rng.get_fixed(-1, 1);
            bn::fixed new_y = ladybug.y() + rng.get_fixed(-1, 1);

            ladybug.set_x(new_x);
            ladybug.set_y(new_y);
        }

        if(bn::keypad::a_pressed()) {
            bugs.push_back(bn::sprite_items::bug.create_sprite());
        }

        rng.update();
        bn::core::update();
    }
}
