#pragma once
#include <iostream>
#include <string>
#include <list>
#include "imgui/imgui.h"

#include "helper.h"

namespace neptune {
    class ImGuiNode {
    public:
        // new___ = ImGui::Begin___
        bool newWindow(const std::string& windowName, bool& passBool);
        bool newText(const std::string& text);
        bool newBtn(const std::string& btnText, sol::protected_function callbackFunc);
            
        // end object
        bool endWindow();

        // helpers
        bool sameLine();
    };
}