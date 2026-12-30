/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "hwregs.h"
#include "m2c.h"

typedef struct {
    s32 m[12];
} Mtx43;

extern PlacedModelData *gCurModelData;
extern PlacedModelNode *gCurModel;

void mtx_Scale(Mtx43 *, s32, s32, s32);
void mtx_Concat(Mtx43 *, Mtx43 *, Mtx43 *);
void MTX_TransApply43(Mtx43 *, Mtx43 *, s32, s32, s32);
void G3_LoadMtx43(Mtx43 *);
void CalcModelMatrix2(Mtx43);
void DrawModel(s32, s32);

void DrawModelType(s32 wantedCategory, s32 flag) {
    Mtx43 work;
    Mtx43 viewMtx;
    Mtx43 drawMtx;
    PlacedModelNode *node;
    s32 modelIndex;
    s32 category;
    BattleState *battle;

    battle            = gBattle;
    node              = battle->modelList;
    battle->unk_14_14 = flag;
    modelIndex        = 0;
    while (1) {
        if (node == 0) {
            break;
        }
        category = (node->kind != 0) ? 1 : 0;
        if (node->unk_4_0 && category == wantedCategory) {
            gCurModelData = node->mdl;
            gCurModel     = node;
            mtx_Scale(&work, 0x28000, 0x28000, 0x28000);
            mtx_Concat((Mtx43 *) gBattle->mtx, &work, &viewMtx);
            MTX_TransApply43(&viewMtx, &drawMtx, 0, 0, 0);
            if (category == 0 && gCurModel->type != 5) {
                s32 j;
                for (j = 0; j < gCurModelData->cnt; j++) {
                    *(volatile s32 *) REG_MTX_MODE_ADDR = 1;
                    mtx_Concat(&viewMtx, &((Mtx43 *) gCurModel->mats)[j], &work);
                    G3_LoadMtx43(&work);
                    *(volatile s32 *) REG_MTX_STORE_ADDR = j;
                }
            } else {
                CalcModelMatrix2(drawMtx);
            }
            DrawModel(0, modelIndex);
        }
        node = node->next;
        modelIndex++;
    }
}
