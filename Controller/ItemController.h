#pragma once
#include "../Model/ItemModel.h"
#include "../View/ItemView.h"

// 사용자 입력을 받아 Model과 View를 중개하는 Controller (R10~R13)
class ItemController
{
public:
    ItemController(ItemModel& model, ItemView& view);

    // 메인 루프 실행: 종료를 선택할 때까지 메뉴 입력을 반복 처리한다.
    void Run();

private:
    void HandleShowList();
    void HandleAddItem();
    void HandleUpdateItem();
    void HandleRemoveItem();

    // 정수 입력을 안전하게 읽는다. 실패 시 false를 반환한다. (R13)
    bool ReadInt(const std::string& prompt, int& outValue);
    std::string ReadLine(const std::string& prompt);

    ItemModel& m_model;
    ItemView& m_view;
};
