/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    s32 m[12];
} Mtx43;

extern ModelData *gCurModelData;
extern DisplayWork *gDisplay;
extern ModelObj *gCurModel;

void mtx_Copy(Mtx43 *, Mtx43 *);
void mtx_Translate(Mtx43 *, s32, s32, s32);
void mtx_Scale(Mtx43 *, s32, s32, s32);
void mtx_RotateX(Mtx43 *, u16);
void mtx_RotateY(Mtx43 *, u16);
void mtx_RotateZ(Mtx43 *, u16);
void mtx_Concat(Mtx43 *, Mtx43 *, Mtx43 *);
void MIi_CpuCopy16(void *, void *, s32);

void CalcModelMatrix(s32 nodeNo, Mtx43 posMtx, Mtx43 nrmMtx) {
    Mtx43 work;
    Mtx43 savedPosMtx;
    s32 base;
    s32 key;
    Mtx43 savedNrmMtx;
    s32 i;
    ModelNode *node;
    ModelAnim *anim;

    mtx_Copy(&posMtx, &savedPosMtx);
    mtx_Copy(&nrmMtx, &savedNrmMtx);
    for (;;) {
        node = gCurModelData->nodes + nodeNo;
        anim = gCurModelData->anim;
        if (anim != 0) {
            base = nodeNo * 9;
            key  = ((s32 *) anim)[base + 4];
            if ((key & 1) != 0) {
                node->transX = anim->transKeys[((key >> 1) & 0x7FFF) + gDisplay->frameCount % (key >> 16)];
            } else {
                node->transX = key >> 1;
            }
            anim = gCurModelData->anim;
            key  = ((s32 *) anim)[base + 5];
            if ((key & 1) != 0) {
                node->transY = anim->transKeys[((key >> 1) & 0x7FFF) + gDisplay->frameCount % (key >> 16)];
            } else {
                node->transY = key >> 1;
            }
            anim = gCurModelData->anim;
            key  = ((s32 *) anim)[base + 6];
            if ((key & 1) != 0) {
                node->transZ = anim->transKeys[((key >> 1) & 0x7FFF) + gDisplay->frameCount % (key >> 16)];
            } else {
                node->transZ = key >> 1;
            }
            anim = gCurModelData->anim;
            key  = ((s32 *) anim)[base + 7];
            if ((key & 1) != 0) {
                node->scaleX = anim->scaleKeys[((key >> 1) & 0x7FFF) + gDisplay->frameCount % (key >> 16)];
            } else {
                node->scaleX = key >> 1;
            }
            anim = gCurModelData->anim;
            key  = ((s32 *) anim)[base + 8];
            if ((key & 1) != 0) {
                node->scaleY = anim->scaleKeys[((key >> 1) & 0x7FFF) + gDisplay->frameCount % (key >> 16)];
            } else {
                node->scaleY = key >> 1;
            }
            anim = gCurModelData->anim;
            key  = ((s32 *) anim)[base + 9];
            if ((key & 1) != 0) {
                node->scaleZ = anim->scaleKeys[((key >> 1) & 0x7FFF) + gDisplay->frameCount % (key >> 16)];
            } else {
                node->scaleZ = key >> 1;
            }
            anim = gCurModelData->anim;
            key  = ((s32 *) anim)[base + 10];
            if ((key & 1) != 0) {
                node->rotX = anim->rotKeys[((key >> 1) & 0x7FFF) + gDisplay->frameCount % (key >> 16)];
            } else {
                node->rotX = key >> 1;
            }
            anim = gCurModelData->anim;
            key  = ((s32 *) anim)[base + 11];
            if ((key & 1) != 0) {
                node->rotY = anim->rotKeys[((key >> 1) & 0x7FFF) + gDisplay->frameCount % (key >> 16)];
            } else {
                node->rotY = key >> 1;
            }
            anim = gCurModelData->anim;
            key  = ((s32 *) anim)[base + 12];
            if ((key & 1) != 0) {
                node->rotZ = anim->rotKeys[((key >> 1) & 0x7FFF) + gDisplay->frameCount % (key >> 16)];
            } else {
                node->rotZ = key >> 1;
            }
        }
        if (node->scaleX != 0 || node->scaleY != 0 || node->scaleZ != 0) {
            mtx_Translate(&work, node->scaleX, node->scaleY, node->scaleZ);
            mtx_Concat(&posMtx, &work, &posMtx);
        }
        if (node->rotZ != 0) {
            mtx_RotateZ(&work, node->rotZ);
            mtx_Concat(&posMtx, &work, &posMtx);
            mtx_Concat(&nrmMtx, &work, &nrmMtx);
        }
        if (node->rotY != 0) {
            mtx_RotateY(&work, node->rotY);
            mtx_Concat(&posMtx, &work, &posMtx);
            mtx_Concat(&nrmMtx, &work, &nrmMtx);
        }
        if (node->rotX != 0) {
            mtx_RotateX(&work, node->rotX);
            mtx_Concat(&posMtx, &work, &posMtx);
            mtx_Concat(&nrmMtx, &work, &nrmMtx);
        }
        if (node->transX != 0x1000 || node->transY != 0x1000 || node->transZ != 0x1000) {
            mtx_Scale(&work, node->transX, node->transY, node->transZ);
            mtx_Concat(&posMtx, &work, &posMtx);
        }
        if (node->child != -1) {
            CalcModelMatrix(node->child, posMtx, nrmMtx);
        }
        for (i = 0; i < gCurModelData->boneCount; i++) {
            if (nodeNo == gCurModelData->boneNodeIds[i]) {
                MIi_CpuCopy16(&posMtx, gCurModel->matrices + i * 0x30, 0x30);
                break;
            }
        }
        nodeNo = node->next;
        if (nodeNo == -1) {
            return;
        }
        mtx_Copy(&savedPosMtx, &posMtx);
        mtx_Copy(&savedNrmMtx, &nrmMtx);
    }
}
