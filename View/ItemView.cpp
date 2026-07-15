#include "ItemView.h"
#include <iostream>
#include <iomanip>

void ItemView::ShowMenu() const
{
    std::cout << "\n===== Item 관리 메뉴 =====\n";
    std::cout << "1. Item 목록 조회\n";
    std::cout << "2. Item 추가\n";
    std::cout << "3. Item 수정\n";
    std::cout << "4. Item 삭제\n";
    std::cout << "5. 종료\n";
    std::cout << "메뉴를 선택하세요: ";
}

void ItemView::ShowItemList(const std::vector<Item>& items) const
{
    if (items.empty())
    {
        std::cout << "등록된 Item이 없습니다.\n";
        return;
    }

    std::cout << std::left
        << std::setw(6) << "ID"
        << std::setw(20) << "Name"
        << std::setw(10) << "Quantity" << "\n";

    for (const Item& item : items)
    {
        std::cout << std::left
            << std::setw(6) << item.id
            << std::setw(20) << item.name
            << std::setw(10) << item.quantity << "\n";
    }
}

void ItemView::ShowItemDetail(const Item& item) const
{
    std::cout << "ID: " << item.id
        << ", Name: " << item.name
        << ", Quantity: " << item.quantity << "\n";
}

void ItemView::ShowMessage(const std::string& message) const
{
    std::cout << message << "\n";
}

void ItemView::ShowError(const std::string& message) const
{
    std::cout << "[오류] " << message << "\n";
}
