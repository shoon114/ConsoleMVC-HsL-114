#pragma once
#include <vector>
#include "Item.h"

// Item 데이터의 저장/조회/수정/삭제를 담당하는 Model (R2, R3, R4)
// 콘솔 입출력에 대해서는 알지 못한다.
class ItemModel
{
public:
    void AddItem(const Item& item);
    bool RemoveItem(int id);
    bool UpdateItem(int id, const std::string& name, int quantity);
    const Item* FindItem(int id) const;
    const std::vector<Item>& GetAllItems() const;

private:
    std::vector<Item> m_items;
};
