#include "Span.hpp"


Span::Span()
{
    std::cout << "Default constructor called\n";
}

Span::Span(unsigned int N)
{
    array.reserve(N);
    size_reserved = N;
    is_sorted = 0;
    std::cout << "Parameterized Constructor called\n";
}

Span::Span(const Span& original)
: array(original.array), copy(original.copy), size_reserved(original.size_reserved)
{
    this->is_sorted = original.is_sorted;
    std::cout << "Copy constructor called\n";
}

Span& Span::operator=(const Span& original)
{
    if(this != &original)
    {
        std::cout << "Assignment operator used\n";
        this->array = original.array;
        this->copy = original.copy;
        this->size_reserved = original.size_reserved;
        this->is_sorted = original.is_sorted;
    }

    return *this;

}


void Span::addNumber(int number)
{
    // must change is_sorted
    if(size_reserved == array.size())
        throw "addNumber: capacity exceeded";
    is_sorted = false;
    array.push_back(number);
}

int Span::shortestSpan()
{
    if(array.size() < 2)
        throw "no span can be found";
    if(!is_sorted)
    {
        //std::cout << "enter ok\n";
        copy = array;
        std::sort(copy.begin(), copy.end());
        is_sorted = true;
    }
    return get_shortest_span(copy);

}

int Span::longestSpan()
{
    if(array.size() < 2)
        throw "no span can be found";
    if(!is_sorted)
    {
        copy = array;
        //copy = array;
        std::sort(copy.begin(), copy.end());
       is_sorted = true;
    }
    ///////////////////////////////
    return *(--copy.end()) - *(copy.begin());
}


void Span::addRange(std::vector<int>::iterator start, std::vector<int>::iterator end)
{
    if((unsigned int )(end - start) > array.capacity() - array.size())
    {
        throw "addRange: capacity exceeded";
    }
        std::cout << "addRange Start\n";

    array.insert(array.begin() + array.size(), start, end);
}
