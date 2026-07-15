# ConsoleMVC

## 프로젝트 개요
MVC(Model-View-Controller) 디자인 패턴을 학습/적용하기 위한 C++ 콘솔 애플리케이션
skeleton 프로젝트다. Visual Studio 프로젝트(`ConsoleMVC.vcxproj`, C++20, Win32/x64)로
구성되어 있으며, 도메인 예시로 "Item 관리"(추가/조회/수정/삭제)를 사용한다.

- `Model/` — 데이터와 데이터 규칙을 소유. 콘솔 입출력에 대해 알지 못함.
- `View/` — 콘솔 출력 전용. Model 데이터를 변경하지 않음.
- `Controller/` — 사용자 입력을 받아 Model과 View를 중개.
- `ConsoleMVC.cpp` — 진입점(main). Model/View/Controller 생성 및 실행만 담당.

## 핵심 요구사항
MVC 패턴에 대한 핵심 기능 요구사항은 [docs/requirement/top_requirement.md](docs/requirement/top_requirement.md)를
참조한다.

## Commit Message 규칙
Commit 메시지 작성 규칙은 [docs/rules/commit_msg.md](docs/rules/commit_msg.md)를 참조한다.

## 구현 계획
세부 구현은 [docs/design](docs/design) 디렉토리의 phase별 계획 문서를 참조해서
진행한다.
