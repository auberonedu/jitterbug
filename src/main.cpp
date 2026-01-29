#include <bn_core.h>
#include <bn_backdrop.h>
#include <bn_color.h>
#include <bn_sprite_ptr.h>
#include <bn_random.h>
#include <bn_vector.h>
#include <bn_keypad.h>

#include "bn_sprite_items_spider.h"

int main() {
	bn::core::init();

    bn::random rng = bn::random();

	bn::backdrop::set_color(bn::color(0, 0, 20));

    bn::vector<bn::sprite_ptr, 50> spiders = {};

    // bn::sprite_ptr spider = bn::sprite_items::spider.create_sprite();

	while(true) {
        for(bn::sprite_ptr& spider : spiders) {
            bn::fixed new_x = spider.x() + rng.get_fixed (-1, 1);
            bn::fixed new_y = spider.y() + rng.get_fixed (-1, 1);

            spider.set_x(new_x);
            spider.set_y(new_y);
        }

        if(bn::keypad::a_pressed()) {
            spiders.push_back(bn::sprite_items::spider.create_sprite());
        }

        rng.update();
		bn::core::update();
	}
}