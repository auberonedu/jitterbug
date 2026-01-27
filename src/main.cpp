#include <bn_core.h>
#include <bn_backdrop.h>
#include <bn_color.h>

int main()
{
    // Init
    bn::core::init();

    // Change color
    bn::backdrop::set_color(bn::color(29, 20, 0));

    // Game Loop
    while (true)
    {
        // Update
        bn::core::update();
    }
}