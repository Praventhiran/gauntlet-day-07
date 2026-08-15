#include "catch_amalgamated.hpp"
#include "Inventory.hpp"


struct InventoryFixture
{
    Inventory inv;


    InventoryFixture()
    {
        inv.add("potion");
        inv.add("sword");
    }
};



TEST_CASE_METHOD(InventoryFixture, "adding an item raises the count")
{
    inv.add("elixir");

    CHECK(inv.count() == 3);
}



TEST_CASE_METHOD(InventoryFixture, "has finds added item and rejects missing item")
{
    CHECK(inv.has("potion"));
    CHECK_FALSE(inv.has("elixir"));
}



TEST_CASE_METHOD(InventoryFixture, "removing an item drops count and has stops finding it")
{
    inv.remove("potion");

    CHECK(inv.count() == 1);
    CHECK_FALSE(inv.has("potion"));
}



TEST_CASE_METHOD(InventoryFixture, "removing a missing item is a no-op")
{
    inv.remove("elixir");

    CHECK(inv.count() == 2);
    CHECK(inv.has("potion"));
}