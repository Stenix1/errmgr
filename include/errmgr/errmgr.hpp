#pragma once

#define CREATE_NEW_WARNING 0x00000001
#define CREATE_NEW_ERROR 0x00000002

#include <cstdint>
#include <string>
#include <vector>
#include <tuple>
#include <iostream>

class errmgr
{
    private:
        std::vector<std::tuple<std::string, int32_t, int32_t>> types;
    public:
        inline void addType(std::string text, int32_t t, int32_t id)
        {
            this->types.push_back({text, t, id});
            return;
        }
        inline void check(bool isTrue, int32_t id)
        {
            if (isTrue)
            {
                for (int i = 0; i < this->types.size();++i)
                {
                    if (std::get<2>(this->types[i]) == id)
                    {
                        if (std::get<1>(this->types[i]) == CREATE_NEW_ERROR)
                        {
                            std::cout << "Error: " << std::get<0>(this->types[i]) << "\n";
                            exit(1);
                        } else if (std::get<1>(this->types[i]) == CREATE_NEW_WARNING)
                        {
                            std::cout << "Warning: " << std::get<0>(this->types[i]) << "\n";
                            return;
                        }
                    }
                }
            }
        }
};
