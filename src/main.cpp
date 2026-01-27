#include <bn_core.h>
#include <bn_backdrop.h>
#include <bn_color.h>
#include <bn_sprite_ptr.h>

#include "bn_sprite_items_spider.h"

int main() {
	bn::core::init();

	bn::backdrop::set_color(bn::color(0, 0, 20));

    bn::sprite_ptr spider = bn::sprite_items::spider.create_sprite();

	while(true) {
		bn::core::update();
	}
}