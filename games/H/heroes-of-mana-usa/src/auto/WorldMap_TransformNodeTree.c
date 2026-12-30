/* compiler: 2.0/sp1p5 */
#include "hwregs.h"
#include "m2c.h"

typedef struct Mtx {
    s32 m[12];
} Mtx;

typedef struct ModelNode {
    u8 pad_0[2];
    s8 childNo;
    s8 siblingNo;
    u8 pad_4[4];
    u16 rotX;
    u16 rotY;
    u16 rotZ;
    u8 pad_E[2];
    s32 scaleX;
    s32 scaleY;
    s32 scaleZ;
    s32 transX;
    s32 transY;
    s32 transZ;
} ModelNode;

typedef struct AnimNode {
    u8 pad_0[0x30];
    u32 rotX;
    u8 pad_34[8];
    u32 rotY;
    u8 pad_40[8];
    u32 rotZ;
    u8 pad_4C[0x24];
} AnimNode;

typedef struct ModelAnim {
    u8 pad_0[0x3c];
    AnimNode *nodes;
} ModelAnim;

typedef struct Model {
    u32 loaded : 1;
    u32 animated : 1;
    u32 : 30;
    s32 matrixShift;
    u8 pad_8[0xc];
    s32 matrixCount;
    s32 *matrixNodeIds;
    u8 pad_1C[0x24];
    ModelNode *nodes;
    u8 pad_44[8];
    ModelAnim *anim;
} Model;

extern s16 FX_SinCosTable_[];

extern void WorldMap_CopyMatrix43(Mtx *, Mtx *);
extern void WorldMap_ShiftMatrixUp(Mtx *, s32);
extern void MTX_TransApply43(Mtx *, Mtx *, s32, s32, s32);
extern void MTX_ScaleApply43(Mtx *, Mtx *, s32, s32, s32);
extern void MTX_Concat43(Mtx *, Mtx *, Mtx *);
extern void MTX_RotZ43_(Mtx *, s32, s32);
extern void MTX_RotY43_(Mtx *, s32, s32);
extern void MTX_RotX43_(Mtx *, s32, s32);
extern void G3_LoadMtx43(Mtx *);

void WorldMap_TransformNodeTree(Model *model, s32 nodeNo, Mtx posMtx, Mtx dirMtx, s32 scale) {
    Mtx rotMtx;
    Mtx parentPos;
    Mtx parentDir;
    ModelNode *node;
    AnimNode *animNode;
    s32 i;
    s32 angle;
    s32 sinIdx;
    s32 cosIdx;
    s32 linkNo;

    node = model->nodes + nodeNo;
    WorldMap_CopyMatrix43(&posMtx, &parentPos);
    WorldMap_CopyMatrix43(&dirMtx, &parentDir);
    if (node->transX == 0 && node->transY == 0 && node->transZ == 0) {
    } else {
        MTX_TransApply43(&posMtx, &posMtx, node->transX, node->transY, node->transZ);
    }
    if (node->rotZ != 0) {
        angle  = node->rotZ >> 4;
        sinIdx = angle * 2;
        cosIdx = sinIdx + 1;
        MTX_RotZ43_(&rotMtx, FX_SinCosTable_[sinIdx], FX_SinCosTable_[cosIdx]);
        MTX_Concat43(&rotMtx, &posMtx, &posMtx);
        MTX_Concat43(&rotMtx, &dirMtx, &dirMtx);
    }
    if (node->rotY != 0) {
        angle  = node->rotY >> 4;
        sinIdx = angle * 2;
        cosIdx = sinIdx + 1;
        MTX_RotY43_(&rotMtx, FX_SinCosTable_[sinIdx], FX_SinCosTable_[cosIdx]);
        MTX_Concat43(&rotMtx, &posMtx, &posMtx);
        MTX_Concat43(&rotMtx, &dirMtx, &dirMtx);
    }
    if (node->rotX != 0) {
        angle  = node->rotX >> 4;
        sinIdx = angle * 2;
        cosIdx = sinIdx + 1;
        MTX_RotX43_(&rotMtx, FX_SinCosTable_[sinIdx], FX_SinCosTable_[cosIdx]);
        MTX_Concat43(&rotMtx, &posMtx, &posMtx);
        MTX_Concat43(&rotMtx, &dirMtx, &dirMtx);
    }
    if (node->scaleX == 0x1000 && node->scaleY == 0x1000 && node->scaleZ == 0x1000) {
    } else {
        MTX_ScaleApply43(&posMtx, &posMtx, node->scaleX, node->scaleY, node->scaleZ);
    }
    if (!(model->animated == 0 || nodeNo == -1)) {
        animNode = model->anim->nodes + nodeNo;
        if ((u16) animNode->rotZ != 0) {
            angle  = (u16) animNode->rotZ >> 4;
            sinIdx = angle * 2;
            cosIdx = sinIdx + 1;
            MTX_RotZ43_(&rotMtx, FX_SinCosTable_[sinIdx], FX_SinCosTable_[cosIdx]);
            MTX_Concat43(&rotMtx, &posMtx, &posMtx);
        }
        if ((u16) animNode->rotY != 0) {
            angle  = (u16) animNode->rotY >> 4;
            sinIdx = angle * 2;
            cosIdx = sinIdx + 1;
            MTX_RotY43_(&rotMtx, FX_SinCosTable_[sinIdx], FX_SinCosTable_[cosIdx]);
            MTX_Concat43(&rotMtx, &posMtx, &posMtx);
        }
        if ((u16) animNode->rotX != 0) {
            angle  = (u16) animNode->rotX >> 4;
            sinIdx = angle * 2;
            cosIdx = sinIdx + 1;
            MTX_RotX43_(&rotMtx, FX_SinCosTable_[sinIdx], FX_SinCosTable_[cosIdx]);
            MTX_Concat43(&rotMtx, &posMtx, &posMtx);
        }
    }
    linkNo = node->childNo;
    if (linkNo != -1) {
        WorldMap_TransformNodeTree(model, linkNo, posMtx, dirMtx, scale);
    }
    for (i = 0; i < model->matrixCount; i++) {
        if (nodeNo == model->matrixNodeIds[i]) {
            *(volatile s32 *) REG_MTX_MODE_ADDR = 2;
            G3_LoadMtx43(&dirMtx);
            *(volatile s32 *) REG_MTX_MODE_ADDR = 1;
            WorldMap_ShiftMatrixUp(&posMtx, model->matrixShift);
            G3_LoadMtx43(&posMtx);
            *(volatile s32 *) REG_MTX_STORE_ADDR = i;
            break;
        }
    }
    linkNo = node->siblingNo;
    if (linkNo != -1) {
        WorldMap_TransformNodeTree(model, linkNo, parentPos, parentDir, scale);
    }
}
