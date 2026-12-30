/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
typedef struct {
    u32 unk_0 : 12;
    u32 refCount : 8;
    u32 unk_14 : 12;
} ModelTypeCount;
ModelTypeCount *SearchModelTypeSt(u32, u32);
void DeleteModelType(u32, u32);
void ClearPolWorkOnMDA(ModelInstance *);
void OS_FreeToHeap(u32, s32, void *);
void ModelWorkReleaseOneSub(ModelInstance **link, u32 modelId) {
    ModelInstance *model = *link;
    if (model != 0) {
        if (modelId == model->unk_0_14) {
            ModelTypeCount *type = SearchModelTypeSt(model->kind, model->unk_0_6);
            if (type != 0) {
                if (type->refCount < 2) {
                    DeleteModelType(model->kind, model->unk_0_6);
                } else {
                    type->refCount -= 1;
                }
            }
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
        } else if (model->next != 0) {
            ModelWorkReleaseOneSub(&model->next, modelId);
        }
    }
}
