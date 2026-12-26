#include <cstdint>
#include <vector>

#include <SDL2/SDL.h>

#include "helper.h"
#include "sol/sol.hpp"

namespace neptune {

    class ControllerService {
    public:
        void connectControllerFromId(std::uint8_t cId);    
        void connectController();

        std::string getControllerName(std::uint8_t cId);
        std::uint16_t getControllerVendor(std::uint8_t cId);
        std::uint16_t getControllerPID(std::uint8_t cId);

        std::vector<int> returnUsableControllerIds();

        void bindButton(std::uint8_t btn, sol::protected_function func);
    private:
        SDL_GameController* m_Controller;

        std::unordered_map<std::uint8_t, sol::protected_function> buttonBinds;
    };

}