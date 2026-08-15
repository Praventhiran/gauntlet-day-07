#pragma once

#include "RandomSource.hpp"


class Dice
{
public:

    Dice(RandomSource& source)
        : m_source(source)
    {
    }


    int roll()
    {
        return m_source.next(6) + 1;
    }


private:

    RandomSource& m_source;
};