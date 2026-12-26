#include "ControllerService.h"

namespace neptune {

    SDL_GameController* connectConFromId(std::uint8_t id) {
        if (SDL_IsGameController(id)) {
            return SDL_GameControllerOpen(id);
        }
        return nullptr;
    }

    void ControllerService::connectControllerFromId(std::uint8_t cId) {
        m_Controller = connectConFromId(cId);
        if (!m_Controller) {
            game_log("Unable to get controller!", neptune::FAULT);
        }
    }

    void ControllerService::connectController() {
        for (int i = 0; i < SDL_NumJoysticks(); i++) {
            if (SDL_IsGameController(i)) {
                m_Controller = SDL_GameControllerOpen(i);
                break;
            }
        }
    }

    std::string ControllerService::getControllerName(std::uint8_t cId) {
        SDL_GameController* temp = connectConFromId(cId);
        if (!temp) {
            return "";
        }
        std::string r = std::string(SDL_GameControllerName(temp));
        SDL_GameControllerClose(temp);
        return r;
    }

    std::uint16_t ControllerService::getControllerVendor(std::uint8_t cId) {
        SDL_GameController* temp = connectConFromId(cId);
        if (!temp) {
            return 0;
        }
        std::uint16_t r = SDL_GameControllerGetVendor(temp);
        SDL_GameControllerClose(temp);
        return r;
    }

    std::uint16_t ControllerService::getControllerPID(std::uint8_t cId) {
        SDL_GameController* temp = connectConFromId(cId);
        if (!temp) {
            return 0;
        }
        std::uint16_t r = SDL_GameControllerGetProduct(temp);
        SDL_GameControllerClose(temp);
        return r;
    }

    std::vector<int> ControllerService::returnUsableControllerIds() {
        std::vector<int> l;
        for (int i = 0; i < SDL_NumJoysticks(); i++) {
            if (SDL_IsGameController(i)) {
                l.push_back(i);
            }
        }
        return l;
    }

    void ControllerService::bindButton(std::uint8_t btn, sol::protected_function func) {
        buttonBinds[btn] = func;
    }
} 