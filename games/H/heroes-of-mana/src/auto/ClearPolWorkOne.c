/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
void ClearPolWorkOnMDA(void *);
void ClearPolWorkOne(u32 kind) {
    PlacedModelNode *model = gBattle->modelList;
    for (;;) {
        if (model == 0) {
            break;
        }
        if (model->unk_4_0 != 0 && kind == model->kind) {
            ClearPolWorkOnMDA(model);
        }
        model = model->next;
    }
}
