#include "easyfind.hpp"


void test1()
{
    std::vector<int> a;

    for(unsigned int i = 0; i < 5 ; i++)
    {
        a.push_back(i + 1);
    }
    a.push_back(2);
    for(unsigned int i = 0; i < a.size() ; i++)
    {
        std::cout << "Index: " << i << " ===> ";
        std::cout << a.at(i) << std::endl;
    }
    easyfind(a, 2);
    easyfind(a, 0);

}

void test2()
{
    int i = 0;
    std::list<int> a;
    for(unsigned int i = 0; i < 5 ; i++)
    {
        a.push_back(i + 1);
    }
    a.push_back(2);
    for(std::list<int>::iterator it = a.begin(); it != a.end(); it++)
    {
        std::cout << "Index: " << i++ << " ===> ";
        std::cout << *it << std::endl;
    }
    easyfind(a, 2);
    easyfind(a, 11);

}


int main()
{
    std::cout << "\n===========Test1==========\n";
    test1();
    std::cout << "\n===========Test2==========\n";
    test2();

}