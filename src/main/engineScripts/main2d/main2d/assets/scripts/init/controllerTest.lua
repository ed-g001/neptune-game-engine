-- controllerTest.lua

--[[

When the game start this function automaticly runs, here you will be able to run setup stuff,
like EventListener, sprite creation, keybinds, and many more..

--]]
local M = {}

function M.init()
    print("Testing controllers")
    for _, n in ipairs(game.ControllerService:returnUsableControllerIds()) do
        print(n)
        print("Name: " .. game.ControllerService:getControllerName(n))
    end
    print("Done with testing controllers")
end

--[[

This is the code that gets called every frame to be runned
This **should** help prevent the usage of using while true loops

--]]

function M.update()

end

return M

-- Don't call the init or update function, it will be ignored!