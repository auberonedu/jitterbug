//Read by preprocessor 
//takes bn_core.h (and accompanied include statements) and basically copy and pastes it on top of this file
#include <bn_core.h>
#include <bn_backdrop.h>
#include <bn_color.h>



int main() {
    //This is where the computer is looking for the code to start

    //initializes the Butano engine
    bn::core::init();

    //Backdrop color
    bn::backdrop::set_color(bn::color(31, 0, 31));

    //GBA has no operating system to return to, so we have to loop forever
    while(true) {
        
        //Updates at 60 FPS
        bn::core::update();
    }
}