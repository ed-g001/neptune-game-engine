#include "LinkerService.h"

namespace neptune {
    void* LinkerService::e_loadLib(const std::string& libName) {
        return LIB_LOAD(libName.c_str());
    }

    int LinkerService::e_removeLib(void *lib)
    {
        return LIB_UNLOAD(lib);
    }
}