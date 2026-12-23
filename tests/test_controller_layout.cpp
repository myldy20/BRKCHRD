#include "controller_layout.hpp"

#include <iostream>

int main() {
    const auto nextui = brkchrd::brick_buttons("nextui");
    if (nextui.f1 != SDL_CONTROLLER_BUTTON_LEFTSTICK || nextui.f2 != SDL_CONTROLLER_BUTTON_RIGHTSTICK ||
        nextui.l1 != SDL_CONTROLLER_BUTTON_LEFTSHOULDER || nextui.r1 != SDL_CONTROLLER_BUTTON_RIGHTSHOULDER) {
        std::cerr << "NextUI Brick must use stick clicks for octave and shoulders for L1/R1\n";
        return 1;
    }
    const char* defaults[] = {nullptr, "", "legacy", "unknown"};
    for (const char* profile : defaults) {
        const auto buttons = brkchrd::brick_buttons(profile);
        if (buttons.f1 != SDL_CONTROLLER_BUTTON_LEFTSHOULDER || buttons.f2 != SDL_CONTROLLER_BUTTON_RIGHTSHOULDER ||
            buttons.l1 != SDL_CONTROLLER_BUTTON_LEFTSTICK || buttons.r1 != SDL_CONTROLLER_BUTTON_RIGHTSTICK) {
            std::cerr << "Default Brick mapping changed\n";
            return 1;
        }
    }
    return 0;
}
