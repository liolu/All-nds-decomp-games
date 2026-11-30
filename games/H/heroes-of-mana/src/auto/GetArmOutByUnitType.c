/* compiler: 2.0/sp1p5 -profile -flag no-opt_addtogetherconstantpartsoftreeexpressions */
#include "m2c.h"

typedef struct {
    u8 pad0[0x1E0];
    s32 w1e0;
    s32 w1e4;
} Gs;

typedef struct {
    u32 w0lo : 8;
    u32 f8 : 3;
    u32 w0hi : 21;
    u8 pad4[0x3C];
    s32 w40;
    s32 w44;
    s32 w48;
    u8 pad4c[0x88];
    u16 hd4;
    u8 padd6[0x16];
    u8 *pec;
} Obj;

extern Gs *data_ov000_02051548;
extern s16 data_02030644[];
static inline s32 SinIdx(s32 idx) {
    return data_02030644[(idx >> 4) << 1];
}
static inline s32 CosIdx(s32 idx) {
    return data_02030644[((idx >> 4) << 1) + 1];
}
void func_020085a4(void *, s32, s32);
void func_020085c0(void *, s32, s32);
void MTX_MultVec33(void *, void *, void *);

s32 GetArmOutByUnitType(Obj *o, s32 *out) {
    s32 v30[3];
    s32 v24[3];
    s32 mat[9];
    u8 *p;
    s32 dx;
    s32 dz;
    u16 a;
    p = o->pec;
    if (p == NULL) {
        return 0;
    }
    p  = p + (o->hd4 & 1) * 8 + ((o->f8 + (((u16) ((-(data_ov000_02051548->w1e0 - 0x2A3) << 16) / 1200)) >> 13)) & 6);
    dx = ((s8 *) p)[0x10];
    dz = ((s8 *) p)[0x11];
    if ((dx | dz) == 0) {
        return 0;
    }
    out[0] = o->w40 / 16;
    out[2] = o->w48 / 16;
    out[1] = o->w44 / 16;
    a      = (u16) ((data_ov000_02051548->w1e4 << 16) / 1200);
    func_020085a4(mat, SinIdx(a), CosIdx(a));
    v30[0] = -(dx << 9) / 16;
    v30[1] = (dz << 9) / 16;
    v30[2] = 0;
    MTX_MultVec33(v30, mat, v24);
    a = (u16) ((-data_ov000_02051548->w1e0 << 16) / 1200);
    func_020085c0(mat, SinIdx(a), CosIdx(a));
    MTX_MultVec33(v24, mat, v30);
    out[0] += v30[0];
    out[1] += v30[1];
    out[2] += v30[2];
    return 1;
}
