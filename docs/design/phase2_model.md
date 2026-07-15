# Phase 2. Model 구현 계획

관련 요구사항: [top_requirement.md](../requirement/top_requirement.md) R1~R4

## 목표
Item 데이터와 데이터에 대한 CRUD 규칙을 소유하는 Model 계층을 구현한다. Model은
콘솔 입출력이나 View, Controller에 대해 알지 못한다.

## 범위
- `Model/Item.h`: Phase 1에서 정의한 데이터 구조체 재사용/보완
- `Model/ItemModel.h`, `Model/ItemModel.cpp`

## 작업 항목
1. `Item` 구조체 확정: `id`, `name`, `quantity` (R1)
2. `ItemModel` 클래스 설계
   - `AddItem(const Item&)`: 목록에 추가
   - `RemoveItem(int id) -> bool`: id로 삭제, 성공 여부 반환
   - `UpdateItem(int id, const std::string& name, int quantity) -> bool`: id로
     조회 후 필드 갱신, 성공 여부 반환
   - `FindItem(int id) const -> const Item*`: 존재하지 않으면 `nullptr` 반환 (R3)
   - `GetAllItems() const -> const std::vector<Item>&`: 전체 목록 조회
3. 내부 저장소는 `std::vector<Item>`으로 메모리 상에서만 관리한다. (R2)
4. `<iostream>` 등 콘솔 입출력 헤더를 포함하지 않는다. (R4)

## 검증 방법
- Model만 단독으로 사용하는 임시 테스트 코드(또는 `main`)에서 추가/조회/수정/삭제
  시나리오와, 존재하지 않는 id에 대한 실패 케이스를 호출해 반환값을 확인한다.

## 완료 기준
- CRUD 함수가 모두 구현되고, 존재하지 않는 id에 대해 정의된 실패 반환값(`false`
  또는 `nullptr`)을 준다.
- Model 코드에 콘솔 출력/입력 관련 코드가 없다.
