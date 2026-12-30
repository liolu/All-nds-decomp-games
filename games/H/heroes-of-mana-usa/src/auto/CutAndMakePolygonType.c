/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    s32 v[12];
} Mtx43;
typedef struct ModelDrawEntry {
    u32 unk_0_0 : 4;
    u32 kind : 2;
    u32 unk_0_6 : 26;
    u16 active : 1;
    u16 funcNo : 7;
    u16 : 8;
    u8 pad6[6];
    struct ModelDrawEntry *next;
    s32 modelData;
    s32 scaleX, scaleY, scaleZ;
    s32 transX, transY, transZ;
    s16 rotX, rotY, rotZ;
} ModelDrawEntry;
extern void (*sCutPolygonFuncs[])(ModelDrawEntry *);
extern s32 gCurModelData;
extern ModelDrawEntry *gCurModel;

void mtx_Scale(Mtx43 *, s32, s32, s32);
void mtx_RotateZ(Mtx43 *, u16);
void mtx_RotateY(Mtx43 *, u16);
void mtx_RotateX(Mtx43 *, u16);
void mtx_Concat(Mtx43 *, Mtx43 *, Mtx43 *);
void CutAndMakePolygon(s32, Mtx43 *);

void CutAndMakePolygonType(s32 type) {
    Mtx43 rot;
    Mtx43 mtx;
    ModelDrawEntry *model;
    s32 category;
    model = (ModelDrawEntry *) gBattle->modelList;
    for (;;) {
        if (model == 0) {
            break;
        }
        category = model->kind != 0;
        if (model->active != 0 && category == type) {
            gCurModelData = model->modelData;
            gCurModel     = model;
            if (model->funcNo != 0) {
                sCutPolygonFuncs[model->funcNo](model);
            }
            mtx_Scale(&mtx, model->scaleX, model->scaleY, model->scaleZ);
            mtx.v[9]  = model->transX / 10;
            mtx.v[10] = model->transY / 10;
            mtx.v[11] = model->transZ / 10;
            if (model->rotZ != 0) {
                mtx_RotateZ(&rot, model->rotZ);
                mtx_Concat(&mtx, &rot, &mtx);
            }
            if (model->rotY != 0) {
                mtx_RotateY(&rot, model->rotY);
                mtx_Concat(&mtx, &rot, &mtx);
            }
            if (model->rotX != 0) {
                mtx_RotateX(&rot, model->rotX);
                mtx_Concat(&mtx, &rot, &mtx);
            }
            if (model->unk_0_0 != 0) {
                gBattle->unk_14_4 = 1;
            } else {
                gBattle->unk_14_4 = 0;
            }
            CutAndMakePolygon(model->kind, &mtx);
        }
        model = model->next;
    }
}
