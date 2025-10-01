#include "Span.hpp"

int get_shortest_span(std::vector<int>& vect)
{
    unsigned int i;

    i = 1;
    int min, tmp;

    min = vect.at(1) - vect.at(0);
    while(i < vect.size() - 1)
    {
        tmp = vect.at(i + 1) - vect.at(i);
        min = (tmp < min ? tmp: min);
        i++;
    }
    return min;
}

template <typename T>

void print_array(T array)
{
    //std::cout << "size: " << array.size() << std::endl;
    for(unsigned int i = 0; i < array.size(); i++)
    {
        std::cout << array.at(i) << std::endl;
    }
}


int main()
{
// sp = Span(100);
std::vector<int>v;
Span test(101);

test.addNumber(111);
test.addNumber(112);
v.reserve(100);
//v.push_back(111);

//print_array(v);

for(unsigned int i = 0; i < v.capacity(); i++)
{
   // std::cout << "enter===========\n";
    v.push_back(i + 1);
}
// std::cout << "short: "<< sp.shortestSpan() << std::endl;

//sp.addNumber(-12);

// std::cout << "short: "<< sp.shortestSpan() << std::endl;
// std::cout << "longest: " << sp.longestSpan() << std::endl;
// std::cout << "short: "<< sp.shortestSpan() << std::endl;
// std::cout << "longest: " << sp.longestSpan() << std::endl;
// std::cout << "short: "<< sp.shortestSpan() << std::endl;
// std::cout << "longest: " << sp.longestSpan() << std::endl;
// std::cout << "short: "<< sp.shortestSpan() << std::endl;
// std::cout << "longest: " << sp.longestSpan() << std::endl;

//print_array(sp.array);

std::cout << "\n==================\n";

try{
    test.addRange(v.begin(), v.end());
}
catch(const char* message)
{
    std::cout << "yow===========\n";
   std::cout << message << std::endl;
}


std::cout << "\n==================\n";


print_array(test.array);
return 0;
}