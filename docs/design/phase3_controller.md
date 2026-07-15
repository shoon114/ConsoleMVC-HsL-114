# Phase 3. Controller 구현 계획

관련 요구사항: [top_requirement.md](../requirement/top_requirement.md) R10~R14

## 목표
Phase 1(View), Phase 2(Model)에서 완성된 두 계층을 중개하는 Controller를 구현하고,
`main`에서 세 계층을 조립하여 애플리케이션을 완성한다.

## 범위
- `Controller/ItemController.h`, `Controller/ItemController.cpp`
- `ConsoleMVC.cpp` (진입점)

## 작업 항목
1. `ItemController` 설계
   - 생성자에서 `ItemModel&`, `ItemView&` 참조를 받는다.
   - `Run()`: 종료를 선택할 때까지 메뉴 출력 → 입력 → 분기 처리를 반복하는
     메인 루프 (R10, R11)
   - 메뉴별 처리 함수: 목록 조회, 추가, 수정, 삭제 각각 Model 호출 후 View 호출
     (R12)
   - 입력 검증 헬퍼(`ReadInt`, `ReadLine`): 숫자가 아닌 입력, 범위를 벗어난 값에
     대해 방어적으로 처리하고 `ItemView::ShowError`로 안내 (R13)
2. `ConsoleMVC.cpp`(main) 작성
   - `ItemModel`, `ItemView`, `ItemController` 인스턴스 생성
   - `controller.Run()` 호출만 수행하며, 비즈니스/출력 로직을 포함하지 않는다.
     (R14)
3. `ConsoleMVC.vcxproj` / `.vcxproj.filters`에 Controller 및 main 소스 등록

## 검증 방법
- 실제 빌드(MSBuild) 후 콘솔에서 목록 조회 → 추가 → 수정 → 삭제 → 종료의
  전체 시나리오를 수동으로 실행하며 확인한다.
- 잘못된 메뉴 번호, 숫자가 아닌 입력에 대해 에러 메시지가 출력되고 프로그램이
  종료되지 않는지 확인한다.

## 완료 기준
- 5개 메뉴(목록 조회/추가/수정/삭제/종료)가 모두 정상 동작한다.
- 잘못된 입력에 대해 크래시 없이 에러 메시지를 출력하고 메뉴로 복귀한다.
- `main`에 조립 코드 외 로직이 없다.
