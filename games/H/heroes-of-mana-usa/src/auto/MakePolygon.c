/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    s32 x, y, z;
} VecXYZ;
typedef struct {
    s32 m[12];
} Mtx43;

typedef struct {
    void *buf;
    s32 size;
    u8 unk_0[0x24];
    s32 polyCount;
    s32 vertexCount;
} ModelPolygons;

typedef struct {
    u32 unk_0_0 : 4;
    u32 kind : 2;
    u32 type : 8;
    u32 unk_0_14 : 18;
    u8 unk_0[0x34];
    s32 chain;
    ModelPolygons *polys;
} CutModel;

typedef struct {
    s32 unk_0;
    s32 index;
} PolygonClipWork;

void G3i_LookAt_(VecXYZ *pos, VecXYZ *up, VecXYZ *target, s32 a, Mtx43 *out);
void mtx_Scale(Mtx43 *m, s32 x, s32 y, s32 z);
void mtx_Concat(Mtx43 *a, Mtx43 *b, Mtx43 *out);
void MTX_TransApply43(Mtx43 *m, Mtx43 *out, s32 x, s32 y, s32 z);
void *OS_AllocFromHeap(s32 a, s32 b, s32 size);
s32 CheckPolyInBox(ModelPart *m, Mtx43 *boxMtx);
void MIi_CpuCopy16(void *src, void *dst, s32 size);
void ChangeChain(void *buf, s32 size, s32 chain);
s32 rectCutModel(void *buf, void *clipWork, s32 size, s32 *out);
void OS_FreeToHeap(s32 a, s32 b, void *p);
void OS_Terminate(void);

extern VecXYZ sPolygonUpVec;
extern CutModel *gCurModel;
extern ModelData *gCurModelData;
extern PolygonClipWork gPolygonClipWork;

void MakePolygon(s32 unused, s32 count, s32 mode) {
    Mtx43 boxMtx;
    Mtx43 scaleMtx;
    Mtx43 viewMtx;
    Mtx43 lookAtMtx;
    VecXYZ up = sPolygonUpVec;
    s32 i;
    void *clipWork;
    void *buf;
    s32 polyCount;

    G3i_LookAt_((VecXYZ *) &gBattle->cameraPosX, &up, (VecXYZ *) &gBattle->cameraTargetX, 0, &lookAtMtx);
    mtx_Scale(&scaleMtx, 0x28000, 0x28000, 0x28000);
    mtx_Concat(&lookAtMtx, &scaleMtx, &viewMtx);
    MTX_TransApply43(&viewMtx, &boxMtx, 0, 0, 0);
    clipWork = OS_AllocFromHeap(0, -1, gBattle->unk_4A0);
    for (i = 0; i < count; i++) {
        if (mode != 0 && mode == 1 && CheckPolyInBox(&gCurModelData->models[i], &boxMtx) == 0) {
            gCurModel->polys[i].polyCount   = 0;
            gCurModel->polys[i].vertexCount = 0;
            continue;
        }
        gPolygonClipWork.index = i;
        gBattle->polygonCount  = 0;
        gBattle->unk_430       = 0;
        if (gCurModel->kind == 0 && gCurModel->type == 5) {
            buf = OS_AllocFromHeap(0, -1, gCurModelData->models[i].size);
            MIi_CpuCopy16(gCurModelData->models[i].data, buf, gCurModelData->models[i].size);
            gBattle->unk_430 = gCurModel->polys[i].size;
            ChangeChain(buf, gCurModelData->models[i].size, gCurModel->chain);
            polyCount = rectCutModel(buf, clipWork, gCurModelData->models[i].size, &gCurModel->polys[i].size);
            if (buf != NULL) {
                OS_FreeToHeap(0, -1, buf);
            }
        } else {
            if (mode == 1) {
                gCurModel->polys[i].polyCount = 1;
                gBattle->unk_430              = gCurModel->polys[i].size;
            } else {
                gCurModel->polys[i].polyCount = 1;
            }
            continue;
        }
        if (polyCount == -1) {
            OS_Terminate();
        }
        if (polyCount != 0 && gBattle->unk_430 != 0) {
            gCurModel->polys[i].polyCount = polyCount;
            gCurModel->polys[i].buf       = OS_AllocFromHeap(0, -1, gBattle->unk_430);
            MIi_CpuCopy16(clipWork, gCurModel->polys[i].buf, gBattle->unk_430);
        } else {
            gCurModel->polys[i].polyCount = 0;
        }
        gCurModel->polys[i].vertexCount = gBattle->polygonCount;
    }
    if (clipWork != NULL) {
        OS_FreeToHeap(0, -1, clipWork);
    }
}
