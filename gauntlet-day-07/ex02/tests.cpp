#include "catch_amalgamated.hpp"
#include "Dice.hpp"


class FakeRandom : public RandomSource
{
public:

    FakeRandom(int value)
        : m_value(value)
    {
    }


    int next(int) override
    {
        return m_value;
    }


private:

    int m_value;
};

TEST_CASE("rng value 0 gives face 1")
{
    FakeRandom fake(0);

    Dice dice(fake);

    CHECK(dice.roll() == 1);
}

TEST_CASE("rng value 5 gives face 6")
{
    FakeRandom fake(5);

    Dice dice(fake);

    CHECK(dice.roll() == 6);
}