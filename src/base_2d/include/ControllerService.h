#include <cstdint>

#include <SDL2/SDL.h>

#include "helper.h"
#include "sol/sol.hpp"

namespace neptune {

    class ControllerService {
    public:
        void bindButton(std::uint8_t btn, sol::protected_function func);
    private:
        std::unordered_map<int, sol::protected_function> buttonBinds;
    };

}