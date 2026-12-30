/* compiler: 1.2/sp3 -profile */
#include "game_state.h"
#include "m2c.h"

s32 ClearPolWorkOnMDA(void *);

void ClearPolWork(void) {
    PlacedModelNode *model;

    model = gBattle->modelList;
    for (;;) {
        if (model == NULL) {
            break;
        }
        ClearPolWorkOnMDA(model);
        model = model->next;
    }
}
