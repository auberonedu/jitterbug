#include <bn_core.h>
#include <bn_backdrop.h>
#include <bn_color.h>

int main() {
    bn::core::init();

    bn::backdrop::set_color(bn::color(31, 0, 0));

    while(true) {
        
        bn::core::update();
    }
}