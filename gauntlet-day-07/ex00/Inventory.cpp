#include "Inventory.hpp"


void Inventory::add(const std::string& item)
{
    m_items.push_back(item);
}


int Inventory::count() const
{
    return m_items.size();
}

bool Inventory::has(const std::string& item) const
{
    for (const std::string& current : m_items)
    {
        if (current == item)
            return true;
    }

    return false;
}