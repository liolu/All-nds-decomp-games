/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct CurModelRef {
    ModelInstance *model;
    TerrainModelData *data;
} CurModelRef;

extern CurModelRef gCurModel;
void *OS_AllocFromHeap(s32, s32, s32);
void MIi_CpuClear16(s32, void *, s32);
s32 GetEmptyModelId(void);
void CopyVecFx32(void *, void *);
void CopyVecFx16(void *, void *);
TerrainModelData *AddModelTypeSt(s32, s32, s32);

ModelInstance *AddModel(s32 modelNo, s32 type, s32 *scale, s32 *pos, s16 *rot, s32 flags, s32 unk8, s32 unkA) {
    ModelInstance *model = OS_AllocFromHeap(0, -1, 0x40);
    TerrainModelData *typeData;
    MIi_CpuClear16(0, model, 0x40);
    model->unk_4_0     = 1;
    model->next        = (ModelInstance *) gBattle->modelList;
    gBattle->modelList = (PlacedModelNode *) model;
    model->unk_0_14    = GetEmptyModelId();
    model->unk_0_6     = modelNo;
    model->kind        = type;
    CopyVecFx32(scale, model->scale);
    CopyVecFx32(pos, model->pos);
    CopyVecFx16(rot, model->rot);
    model->unk_38   = 0x1000;
    model->flg      = (u16) flags;
    model->unk_8    = unk8;
    model->unk_A    = unkA;
    typeData        = AddModelTypeSt(type, modelNo, model->unk_0_14);
    model->unk_10   = typeData;
    gCurModel.data  = typeData;
    gCurModel.model = model;
    if (model->kind == 0) {
        if (model->unk_0_6 != 5) {
            model->cnt    = typeData->cutModelCount;
            model->unk_3C = OS_AllocFromHeap(0, -1, gCurModel.data->cutModelCount * 0x34);
            MIi_CpuClear16(0, model->unk_3C, gCurModel.data->cutModelCount * 0x34);
        } else {
            model->cnt    = 10;
            model->unk_3C = OS_AllocFromHeap(0, -1, 0x208);
            MIi_CpuClear16(0, model->unk_3C, 0x208);
        }
    } else {
        model->cnt    = 3000;
        model->unk_3C = OS_AllocFromHeap(0, -1, 0x26160);
        MIi_CpuClear16(0, model->unk_3C, 0x26160);
    }
    model->unk_34 = OS_AllocFromHeap(0, -1, gCurModel.data->unk_8 * 0x30);
    MIi_CpuClear16(0, model->unk_34, gCurModel.data->unk_8 * 0x30);
    if (type == 1) {
        gBattle->currentModel    = model;
        gBattle->terrainModel    = model->unk_10;
        gBattle->terrainGrid     = (u8 *) gBattle->terrainModel->unk_30;
        gBattle->terrainGridSize = gBattle->terrainModel->unk_34 - gBattle->terrainModel->unk_30;
    }
    return model;
}
