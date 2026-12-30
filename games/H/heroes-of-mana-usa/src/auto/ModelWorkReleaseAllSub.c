/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
void ClearPolWorkOnMDA(ModelInstance *);
void OS_FreeToHeap(u32, s32, void *);
void ModelWorkReleaseAllSub(ModelInstance **link) {
    ModelInstance *model;
    if (*link != 0) {
        if ((*link)->next != 0) {
            ModelWorkReleaseAllSub(&(*link)->next);
        }
        model = *link;
        ClearPolWorkOnMDA(model);
        if (model->unk_3C != 0) {
            OS_FreeToHeap(0, -1, model->unk_3C);
            model->unk_3C = 0;
        }
        if (model->unk_34 != 0) {
            OS_FreeToHeap(0, -1, model->unk_34);
            model->unk_34 = 0;
        }
        *link = model->next;
        if (model != 0) {
            OS_FreeToHeap(0, -1, model);
        }
    }
}
