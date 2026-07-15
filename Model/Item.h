#pragma once
#include <string>

// 하나의 Item 데이터를 표현하는 순수 데이터 구조체 (R1)
struct Item
{
    int id = 0;
    std::string name;
    int quantity = 0;
};
