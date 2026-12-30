#include "m2c.h"

typedef struct {
    s32 w[9];
} Param;

typedef struct {
    s32 v[12];
} Quad;

typedef struct {
    u8 unk_000[0x304];
    s16 unk_300[4];
    u8 unk_308[0x270];
    Quad quads[4];
    u8 unk_638[0x3CC];
    Param params[4];
} Obj;

void func_ov034_02204308(Obj *, s32, s32, Quad *, Param, s32, f32);

void func_ov034_02201670(Obj *arg0, s32 arg1) {
    s32 i;

    *(volatile u32 *) 0x040004C0 = 0x7FFF7FFF;
    *(volatile u32 *) 0x040004C4 = 0x7FFF;
    for (i = 0; i < 4; i++) {
        func_ov034_02204308(arg0, 6, arg0->unk_300[i], &arg0->quads[i], arg0->params[i], arg1, 1.0f);
    }
}
