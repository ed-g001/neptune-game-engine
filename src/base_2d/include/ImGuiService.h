#include <iostream>
#include <string>
#include <list>
#include "imgui/imgui.h"
#include "ImGuiNode.h"

namespace neptune {
    class ImGuiService {
    public:
        ImGuiNode createNewNode();

        void renderNodes();
    private:
        std::vector<ImGuiNode> nodes;
        // return code, return string, will exit?
        std::vector<std::tuple<int, std::string, bool>> returnCalls = {
            {-1, "Internal Error", true},
            {1, "Not running on update func! Expect GUI issues", false}
        };
        bool isRunningOnUpdateFunc = false;
    };
}