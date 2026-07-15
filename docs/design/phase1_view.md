# Phase 1. View 구현 계획

관련 요구사항: [top_requirement.md](../requirement/top_requirement.md) R5~R9

## 목표
Model, Controller와 무관하게 콘솔 출력만 담당하는 View 계층을 먼저 구현한다.
View는 이후 단계(Model, Controller)의 완성 여부와 상관없이 독립적으로 개발/검증할
수 있어야 한다.

## 범위
- `View/ItemView.h`, `View/ItemView.cpp`
- Item 목록/상세 출력, 메뉴 출력, 일반 메시지/에러 메시지 출력 기능

## 작업 항목
1. `Item` 데이터 구조(`Model/Item.h`)만 우선 정의한다. (View가 출력 대상 타입을
   알아야 하므로 Model 전체가 아닌 데이터 구조체만 선행 정의)
2. `ItemView` 클래스 설계
   - `ShowMenu()`: 메뉴 항목 출력 (R7)
   - `ShowItemList(const std::vector<Item>&)`: 목록을 표 형태로 출력 (R5)
   - `ShowItemDetail(const Item&)`: 단일 Item 상세 출력 (R6)
   - `ShowMessage(const std::string&)`, `ShowError(const std::string&)`: 일반/에러
     메시지 출력 (R8)
3. View는 인자로 받은 데이터를 출력만 하고 변경하지 않는다. (R9)
4. 콘솔 출력 포맷(열 정렬 등)을 확정한다.

## 검증 방법
- Model/Controller 없이, `main`에서 임시로 `Item` 더미 데이터를 만들어
  `ItemView`의 각 함수를 직접 호출해 출력 형식을 눈으로 확인한다.

## 완료 기준
- 메뉴, 목록, 상세, 메시지/에러 출력 함수가 모두 구현되고 컴파일된다.
- View 코드 내에 Model 상태를 변경하는 코드가 없다.
