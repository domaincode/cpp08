#include "Span.hpp"


Span::Span()
{
    std::cout << "Default constructor called\n";
}

Span::Span(unsigned int N)
{
    array.reserve(N);
    size_reserved = N;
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
    if(size_reserved == array.size())
        throw "array is full";
    array.push_back(number);
}

int Span::shortestSpan()
{
    if(array.size() < 2)
        throw "no span can be found";
    if(!is_sorted)
    {
        copy = array;
        std::sort(copy.begin(), copy.end());
    }
    return copy.at(0);

}

int Span::longestSpan()
{
    if(array.size() < 2)
        throw "no span can be found";
    if(!is_sorted)
    {
        copy = array;
        std::sort(copy.begin(), copy.end());
    }
    ///////////////////////////////
    return *(--copy.end());
}