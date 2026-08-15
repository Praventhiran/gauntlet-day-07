#include "catch_amalgamated.hpp"
#include "Inventory.hpp"


TEST_CASE("adding an item raises the count")
{
    Inventory inv;

    inv.add("potion");

    CHECK(inv.count() == 1);
}


TEST_CASE("has finds added item and rejects missing item")
{
    Inventory inv;

    inv.add("potion");

    CHECK(inv.has("potion"));
    CHECK_FALSE(inv.has("sword"));
}


TEST_CASE("removing an item drops count and has stops finding it")
{
    Inventory inv;

    inv.add("potion");

    inv.remove("potion");

    CHECK(inv.count() == 0);
    CHECK_FALSE(inv.has("potion"));
}


TEST_CASE("removing a missing item is a no-op")
{
    Inventory inv;

    inv.add("potion");

    inv.remove("sword");

    CHECK(inv.count() == 1);
    CHECK(inv.has("potion"));
}