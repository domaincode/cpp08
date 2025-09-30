#ifndef EASYFIND_HPP
#define EASYFIND_HPP

#include <iostream>

#include <vector>
#include <list>
#include <algorithm>

template<typename T>


int easyfind(T container, int to_find)
{
     typename T::iterator it = std::find(container.begin(), container.end(), to_find);

    if(it == container.end())
    {
        std::cerr << to_find << " Not Found\n";
        return 1;
    }
    std::cout << to_find << " Found at index: " << std::distance(container.begin(), it) << std::endl;
    return 0;
};

void test1();
void test2();


#endif