#include <string>


#include "helper.h"
#include "struct.h"

namespace neptune {
    class LinkerService {
    public:
        int loadNewLink(const std::string& libName);
        int loadFunctions(const std::string& libName);

        int loadNewExternalLink(const std::string& libName) { return 0; }
        int addFunctionFromExternalLink(const std::string& libName, const std::string& funcName) { return 0; }
    private:
        bool runnable = true;
        void* e_loadLib(const std::string& libName);
        template <typename Func>
        Func* e_getFunc(void* lib, const std::string& funcName) {
            return reinterpret_cast<Func*>(LIB_GETFUNC(lib, funcName.c_str()));
        }
        int e_removeLib(void* lib);
    };
}