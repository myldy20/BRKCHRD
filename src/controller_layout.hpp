#pragma once

#include <SDL_gamecontroller.h>
#include <string_view>

namespace brkchrd {

// Map SDL buttons to physical Brick controls before applying rear-button swaps.
// Both profiles use the same trigger axes for L2/R2.
struct BrickButtons {
    SDL_GameControllerButton f1, f2, l1, r1;
};

constexpr BrickButtons brick_buttons(const char* profile) {
    if (profile && std::string_view(profile) == "nextui") {
        return {SDL_CONTROLLER_BUTTON_LEFTSTICK, SDL_CONTROLLER_BUTTON_RIGHTSTICK,
                SDL_CONTROLLER_BUTTON_LEFTSHOULDER, SDL_CONTROLLER_BUTTON_RIGHTSHOULDER};
    }
    return {SDL_CONTROLLER_BUTTON_LEFTSHOULDER, SDL_CONTROLLER_BUTTON_RIGHTSHOULDER,
            SDL_CONTROLLER_BUTTON_LEFTSTICK, SDL_CONTROLLER_BUTTON_RIGHTSTICK};
}

} // namespace brkchrd
