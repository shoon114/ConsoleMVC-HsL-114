#include "ItemModel.h"
#include <algorithm>

void ItemModel::AddItem(const Item& item)
{
    m_items.push_back(item);
}

bool ItemModel::RemoveItem(int id)
{
    auto it = std::find_if(m_items.begin(), m_items.end(),
        [id](const Item& item) { return item.id == id; });

    if (it == m_items.end())
    {
        return false;
    }

    m_items.erase(it);
    return true;
}

bool ItemModel::UpdateItem(int id, const std::string& name, int quantity)
{
    auto it = std::find_if(m_items.begin(), m_items.end(),
        [id](const Item& item) { return item.id == id; });

    if (it == m_items.end())
    {
        return false;
    }

    it->name = name;
    it->quantity = quantity;
    return true;
}

const Item* ItemModel::FindItem(int id) const
{
    auto it = std::find_if(m_items.begin(), m_items.end(),
        [id](const Item& item) { return item.id == id; });

    if (it == m_items.end())
    {
        return nullptr;
    }

    return &(*it);
}

const std::vector<Item>& ItemModel::GetAllItems() const
{
    return m_items;
}
