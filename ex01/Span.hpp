#ifndef SPAN_HPP
#define SPAN_HPP

#include <iostream>
#include <vector>
#include <algorithm>


class Span{
    private:
        // std::vector<int> array;
        // std::vector<int> copy;
        // unsigned int size_reserved;
        // bool is_sorted;
    public:
        Span();
        Span(unsigned int N);
        Span(const Span& original);
        Span& operator=(const Span& original);
        void addNumber(int number);
        void addRange(std::vector<int>::iterator start, std::vector<int>::iterator end);
        int shortestSpan();
        int longestSpan();
        std::vector<int> array;
        std::vector<int> copy;
        unsigned int size_reserved;
        bool is_sorted;
        int shortest_span;

};

int get_shortest_span(std::vector<int>& vect);



#endif
