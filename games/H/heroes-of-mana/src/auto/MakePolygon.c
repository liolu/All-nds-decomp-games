/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec;
typedef struct {
    s32 m[12];
} Mtx43;

typedef struct {
    void *data;
    s32 size;
    u8 pad[0x20];
} Model;

typedef struct {
    void *buf;
    s32 size;
    u8 pad[0x24];
    s32 f2c;
    s32 f30;
} Poly;

typedef struct {
    u32 lo : 4;
    u32 kind : 2;
    u32 type : 8;
    u32 rest : 18;
    u8 pad[0x34];
    s32 chain;
    Poly *polys;
} PolyMgr;

typedef struct {
    u8 pad[0x18];
    Model *models;
} ModelMgr;

typedef struct {
    u8 pad0[0x1b4];
    Vec target;
    u8 pad1[0x2f8 - 0x1c0];
    Vec pos;
    u8 pad2[0x3b8 - 0x304];
    s32 f3b8;
    u8 pad3[0x430 - 0x3bc];
    s32 f430;
    u8 pad4[0x4a0 - 0x434];
    s32 f4a0;
} G3State;

typedef struct {
    s32 f0;
    s32 index;
} PolyIdx;

void G3i_LookAt_(Vec *pos, Vec *up, Vec *target, s32 a, Mtx43 *out);
void mtx_Scale(Mtx43 *m, s32 x, s32 y, s32 z);
void mtx_Concat(Mtx43 *a, Mtx43 *b, Mtx43 *out);
void MTX_TransApply43(Mtx43 *m, Mtx43 *out, s32 x, s32 y, s32 z);
void *OS_AllocFromHeap(s32 a, s32 b, s32 size);
s32 CheckPolyInBox(Model *m, Mtx43 *box);
void MIi_CpuCopy16(void *src, void *dst, s32 size);
void ChangeChain(void *buf, s32 size, s32 chain);
s32 rectCutModel(void *buf, void *tmp, s32 size, s32 *out);
void OS_FreeToHeap(s32 a, s32 b, void *p);
void OS_Terminate(void);

extern G3State *data_ov000_02051548;
extern Vec data_ov003_020a5340;
extern PolyMgr *data_ov003_020aea80;
extern ModelMgr *data_ov003_020aea84;
extern PolyIdx data_ov003_020b5310;

void MakePolygon(s32 unused, s32 count, s32 mode) {
    Mtx43 box;
    Mtx43 scale;
    Mtx43 mtx;
    Mtx43 look;
    Vec up = data_ov003_020a5340;
    s32 i;
    void *tmp;
    void *buf;
    s32 r;

    G3i_LookAt_(&data_ov000_02051548->pos, &up, &data_ov000_02051548->target, 0, &look);
    mtx_Scale(&scale, 0x28000, 0x28000, 0x28000);
    mtx_Concat(&look, &scale, &mtx);
    MTX_TransApply43(&mtx, &box, 0, 0, 0);
    tmp = OS_AllocFromHeap(0, -1, data_ov000_02051548->f4a0);
    for (i = 0; i < count; i++) {
        if (mode != 0 && mode == 1 && CheckPolyInBox(&data_ov003_020aea84->models[i], &box) == 0) {
            data_ov003_020aea80->polys[i].f2c = 0;
            data_ov003_020aea80->polys[i].f30 = 0;
            continue;
        }
        data_ov003_020b5310.index = i;
        data_ov000_02051548->f3b8 = 0;
        data_ov000_02051548->f430 = 0;
        if (data_ov003_020aea80->kind == 0 && data_ov003_020aea80->type == 5) {
            buf = OS_AllocFromHeap(0, -1, data_ov003_020aea84->models[i].size);
            MIi_CpuCopy16(data_ov003_020aea84->models[i].data, buf, data_ov003_020aea84->models[i].size);
            data_ov000_02051548->f430 = data_ov003_020aea80->polys[i].size;
            ChangeChain(buf, data_ov003_020aea84->models[i].size, data_ov003_020aea80->chain);
            r = rectCutModel(buf, tmp, data_ov003_020aea84->models[i].size, &data_ov003_020aea80->polys[i].size);
            if (buf != NULL) {
                OS_FreeToHeap(0, -1, buf);
            }
        } else {
            if (mode == 1) {
                data_ov003_020aea80->polys[i].f2c = 1;
                data_ov000_02051548->f430         = data_ov003_020aea80->polys[i].size;
            } else {
                data_ov003_020aea80->polys[i].f2c = 1;
            }
            continue;
        }
        if (r == -1) {
            OS_Terminate();
        }
        if (r != 0 && data_ov000_02051548->f430 != 0) {
            data_ov003_020aea80->polys[i].f2c = r;
            data_ov003_020aea80->polys[i].buf = OS_AllocFromHeap(0, -1, data_ov000_02051548->f430);
            MIi_CpuCopy16(tmp, data_ov003_020aea80->polys[i].buf, data_ov000_02051548->f430);
        } else {
            data_ov003_020aea80->polys[i].f2c = 0;
        }
        data_ov003_020aea80->polys[i].f30 = data_ov000_02051548->f3b8;
    }
    if (tmp != NULL) {
        OS_FreeToHeap(0, -1, tmp);
    }
}
