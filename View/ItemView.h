#pragma once
#include <string>
#include <vector>
#include "../Model/Item.h"

// Item 관련 콘솔 출력을 담당하는 View (R5~R9)
// Model 데이터를 인자로 받아 출력만 수행하며 데이터를 변경하지 않는다.
class ItemView
{
public:
    void ShowMenu() const;
    void ShowItemList(const std::vector<Item>& items) const;
    void ShowItemDetail(const Item& item) const;
    void ShowMessage(const std::string& message) const;
    void ShowError(const std::string& message) const;
};
