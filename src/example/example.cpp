#include <errmgr/errmgr.hpp>
#include <fstream>

int main()
{
    errmgr err;
    err.addType("Cannot to open file", CREATE_NEW_WARNING, 0);

    std::ifstream f("test.txt");
    err.check(!f, 0);

}
