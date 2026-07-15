#include "ItemController.h"
#include <iostream>
#include <limits>

ItemController::ItemController(ItemModel& model, ItemView& view)
    : m_model(model), m_view(view)
{
}

void ItemController::Run()
{
    bool running = true;

    while (running)
    {
        m_view.ShowMenu();

        int choice = 0;
        if (!ReadInt("", choice))
        {
            m_view.ShowError("숫자를 입력해주세요.");
            continue;
        }

        switch (choice)
        {
        case 1:
            HandleShowList();
            break;
        case 2:
            HandleAddItem();
            break;
        case 3:
            HandleUpdateItem();
            break;
        case 4:
            HandleRemoveItem();
            break;
        case 5:
            running = false;
            m_view.ShowMessage("프로그램을 종료합니다.");
            break;
        default:
            m_view.ShowError("올바른 메뉴 번호를 입력해주세요.");
            break;
        }
    }
}

void ItemController::HandleShowList()
{
    m_view.ShowItemList(m_model.GetAllItems());
}

void ItemController::HandleAddItem()
{
    int id = 0;
    if (!ReadInt("추가할 Item의 id: ", id))
    {
        m_view.ShowError("id는 숫자여야 합니다.");
        return;
    }

    if (m_model.FindItem(id) != nullptr)
    {
        m_view.ShowError("이미 존재하는 id입니다.");
        return;
    }

    std::string name = ReadLine("이름: ");

    int quantity = 0;
    if (!ReadInt("수량: ", quantity))
    {
        m_view.ShowError("수량은 숫자여야 합니다.");
        return;
    }

    Item item;
    item.id = id;
    item.name = name;
    item.quantity = quantity;

    m_model.AddItem(item);
    m_view.ShowMessage("Item이 추가되었습니다.");
}

void ItemController::HandleUpdateItem()
{
    int id = 0;
    if (!ReadInt("수정할 Item의 id: ", id))
    {
        m_view.ShowError("id는 숫자여야 합니다.");
        return;
    }

    const Item* existing = m_model.FindItem(id);
    if (existing == nullptr)
    {
        m_view.ShowError("해당 id의 Item을 찾을 수 없습니다.");
        return;
    }

    m_view.ShowItemDetail(*existing);

    std::string name = ReadLine("새 이름: ");

    int quantity = 0;
    if (!ReadInt("새 수량: ", quantity))
    {
        m_view.ShowError("수량은 숫자여야 합니다.");
        return;
    }

    if (m_model.UpdateItem(id, name, quantity))
    {
        m_view.ShowMessage("Item이 수정되었습니다.");
    }
    else
    {
        m_view.ShowError("Item 수정에 실패했습니다.");
    }
}

void ItemController::HandleRemoveItem()
{
    int id = 0;
    if (!ReadInt("삭제할 Item의 id: ", id))
    {
        m_view.ShowError("id는 숫자여야 합니다.");
        return;
    }

    if (m_model.RemoveItem(id))
    {
        m_view.ShowMessage("Item이 삭제되었습니다.");
    }
    else
    {
        m_view.ShowError("해당 id의 Item을 찾을 수 없습니다.");
    }
}

bool ItemController::ReadInt(const std::string& prompt, int& outValue)
{
    if (!prompt.empty())
    {
        std::cout << prompt;
    }

    if (!(std::cin >> outValue))
    {
        std::cin.clear();
        std::cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
        return false;
    }

    std::cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
    return true;
}

std::string ItemController::ReadLine(const std::string& prompt)
{
    std::cout << prompt;
    std::string line;
    std::getline(std::cin, line);
    return line;
}
