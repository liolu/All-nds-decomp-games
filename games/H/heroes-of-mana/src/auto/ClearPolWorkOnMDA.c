/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
void OS_FreeToHeap(s32, s32, void *);
void ClearPolWorkOnMDA(ModelInstance *model) {
    s32 i;
    for (i = 0; i < model->cnt; i++) {
        if (((ModelObjMaterial *) model->unk_3C)[i].unk_0 != 0) {
            OS_FreeToHeap(0, -1, ((ModelObjMaterial *) model->unk_3C)[i].unk_0);
            ((ModelObjMaterial *) model->unk_3C)[i].unk_0 = 0;
        }
        ((ModelObjMaterial *) model->unk_3C)[i].unk_0  = 0;
        ((ModelObjMaterial *) model->unk_3C)[i].unk_2C = 0;
    }
}
