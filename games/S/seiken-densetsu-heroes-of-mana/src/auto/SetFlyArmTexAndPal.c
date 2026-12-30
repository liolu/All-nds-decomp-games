/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u16 cnt : 14;
    u16 rest : 2;
} ObjCnt;

typedef struct {
    u16 f0;
    ObjCnt c;
    u8 pad4[0xC];
    s32 *f10;
} ObjRes;

typedef struct {
    u8 pad0[4];
    u16 pat;
    u16 pal;
    u16 idx;
    u8 padA[2];
    ObjRes *patRes;
    ObjRes *palRes;
    s32 f14;
    u8 pad18[0x7C - 0x18];
} FlyArm;

typedef struct {
    u8 pad0[0x10];
    u32 f10_lo : 28;
    u32 b28 : 1;
    u32 b29 : 1;
    u32 f10_hi : 2;
    u32 f14_lo : 5;
    u32 b5 : 1;
    u32 f14_hi : 26;
    u8 pad18[4];
    u32 f1c_lo : 12;
    u32 count : 8;
    u32 f1c_hi : 12;
    u8 pad20[0x248 - 0x20];
    FlyArm *arms;
    u8 pad24c[0x254 - 0x24C];
    s32 *tbl;
} FlyGlobal;

typedef struct {
    s32 a;
    s32 b;
} KazuArg;

extern FlyGlobal *data_ov000_0204d468;

s32 CountFileKazu(s32 kind, KazuArg *arg);
void *OS_AllocFromHeap(s32 a, s32 b, u32 size);
void MIi_CpuClear16(u16 v, void *dst, u32 n);
ObjRes *SearchObjPat(u16 id, s32 f);
ObjRes *SearchObjPal(u16 id, s32 f);
ObjRes *getNewPattern(u16 id, s32 f);
ObjRes *getNewPatternPalette(u16 id, s32 f);
void SetFlyArmPal(FlyArm *arm);

void SetFlyArmTexAndPal(void) {
    FlyArm *arms;
    FlyArm *arm;
    u32 i;
    s32 *tbl;
    u32 v;
    s32 j;
    s32 last;
    s32 *p;
    s32 k;
    KazuArg ka;

    ka.a                       = 10;
    ka.b                       = 0;
    data_ov000_0204d468->count = CountFileKazu(2, &ka);
    arms                       = OS_AllocFromHeap(0, -1, data_ov000_0204d468->count * sizeof(FlyArm));
    MIi_CpuClear16(0, arms, data_ov000_0204d468->count * sizeof(FlyArm));
    arm = arms;
    for (i = 0; i < data_ov000_0204d468->count; i++) {
        arm->idx = i;
        arm->pat = arm->idx;
        arm->pal = arm->idx;
        if (data_ov000_0204d468->b29 && data_ov000_0204d468->b28 && data_ov000_0204d468->b5) {
            arm->patRes = SearchObjPat(arm->pat, 1);
            arm->patRes->c.cnt++;
            arm->palRes = SearchObjPal(arm->pal, 1);
            arm->palRes->c.cnt++;
        } else {
            arm->patRes = getNewPattern(arm->pat, 1);
            arm->palRes = getNewPatternPalette(arm->pal, 1);
        }
        arm->f14 = *arm->patRes->f10;
        SetFlyArmPal(arm);
        arm++;
    }
    data_ov000_0204d468->arms = arms;
    tbl                       = OS_AllocFromHeap(0, -1, 0x400);
    v                         = 0x400;
    for (j = 0; j < 0x100; j++) {
        tbl[j] = v;
        v      = (v * 0x1022) >> 12;
    }
    v = tbl[255];
    for (j = 0; j < 0x80; j++) {
        *(tbl + 254 - j) = v - *(tbl + 254 - (j << 1));
    }
    for (j = 0; j < 0x80; j++) {
        tbl[j] = *(tbl + 255 - j);
    }
    data_ov000_0204d468->tbl = tbl;
}
