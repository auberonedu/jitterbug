#include <bn_core.h>
#include <bn_backdrop.h>
#include <bn_sprite_ptr.h>
#include <bn_keypad.h>
#include "bn_sprite_items_arrow_sheet.h"

int main() {
    bn::core::init();
    bn::sprite_ptr arrow = bn::sprite_items::arrow_sheet.create_sprite(0,0);

    while (true) {
        if (bn::keypad::up_held()) {
            arrow.set_rotation_angle(0);
        }
        if (bn::keypad::left_held()) {
            arrow.set_rotation_angle(90);
        }
        if (bn::keypad::down_held()) {
            arrow.set_rotation_angle(180);
        }
        if (bn::keypad::right_held()) {
            arrow.set_rotation_angle(270);
        }
        bn::core::update();
    }
}