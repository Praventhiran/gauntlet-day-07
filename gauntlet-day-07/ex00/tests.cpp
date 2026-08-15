#include "catch_amalgamated.hpp"
#include "Inventory.hpp"


TEST_CASE("adding an item raises the count")
{
    Inventory inv;

    inv.add("potion");

    inv.remove("potion");

    CHECK(inv.count() == 1);
    CHECK_FALSE(inv.has("sword"));
}