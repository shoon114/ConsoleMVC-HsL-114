#include "Model/ItemModel.h"
#include "View/ItemView.h"
#include "Controller/ItemController.h"

// 진입점: Model/View/Controller를 생성하고 Controller 실행만 담당한다. (R14)
int main()
{
    ItemModel model;
    ItemView view;
    ItemController controller(model, view);

    controller.Run();

    return 0;
}
