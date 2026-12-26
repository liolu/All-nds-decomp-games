/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u32 r0 : 26;
    u32 f26 : 3;
    u32 r29 : 3;
    u32 unk_04;
    u32 r8_0 : 29;
    u32 b8_29 : 1;
    u32 r8_30 : 2;
    u32 rc_0 : 18;
    u32 fly : 6;
    u32 rc_24 : 8;
    u8 unk_10[0x40 - 0x10];
    s32 x40;
    s32 y44;
    s32 z48;
    u8 unk_4c[0x60 - 0x4c];
    s8 c60;
    s8 c61;
    u8 unk_62[0x110 - 0x62];
} Obj;

typedef struct {
    u8 unk_00[0x290];
    s32 *shift;
    u8 unk_294[0x2e0 - 0x294];
    u8 *tbl;
} MapWork;

extern MapWork *data_ov000_02051548;
extern Obj data_ov003_020b0cf0[];
s32 GetHighPlace(s32 x, s32 y);
s32 searchSamePosObj(Obj *obj, s32 x, s32 y);

static inline s32 Abs(s32 v) {
    if (v < 0) {
        v = -v;
    }
    return v;
}

s32 SetObjsY2forFly(Obj *obj) {
    s32 az;
    s32 fx;
    s32 ax;
    s32 fz;
    s32 bx;
    s32 bz;
    s32 h0;
    s32 h1;
    s32 z;
    s32 x;
    MapWork *w;
    u8 *t;
    s32 r;
    s32 n;

    z  = obj->z48 + 0x50000;
    x  = obj->x40 + 0x50000;
    az = z / 0x4000;
    ax = x / 0x4000;
    h1 = 0xf8000000;
    w  = data_ov000_02051548;
    t  = w->tbl;
    if ((*(u32 *) (t + *(u16 *) (t + (az * 0x28 + ax) * 2)) & 0xffffff) == 0) {
        h0 = obj->y44;
    } else {
        h0 = GetHighPlace(ax, az) * (0x28 << *w->shift);
    }
    fx = x % 0x4000;
    bx = ax;
    bz = az;
    if (fx < 0x2000) {
        bx = ax - 1;
    } else if (fx > 0x2000) {
        bx = ax + 1;
    }
    fz = z % 0x4000;
    if (fz < 0x2000) {
        bz--;
    } else if (fz > 0x2000) {
        bz++;
    }
    t = data_ov000_02051548->tbl;
    if ((*(u32 *) (t + *(u16 *) (t + (bz * 0x28 + bx) * 2)) & 0xffffff) == 0) {
        h0 = obj->y44;
    } else {
        h1 = GetHighPlace(bx, bz) * (0x28 << *data_ov000_02051548->shift);
    }
    if (h1 >= h0) {
        if (ax != bx) {
            h0 += (Abs(fx - 0x2000) * ((h1 - h0) * 2)) / 0x4000;
        } else if (az != bz) {
            h0 += (Abs(fz - 0x2000) * ((h1 - h0) * 2)) / 0x4000;
        }
        if (h0 > h1) {
            h0 = h1;
        }
    } else {
        if (ax != bx) {
            r = (Abs(fx - 0x2000) * ((h1 - h0) * 2)) / 0x4000 + h0 * 2 - h1;
        } else if (az != bz) {
            r = (Abs(fz - 0x2000) * ((h1 - h0) * 2)) / 0x4000 + h0 * 2 - h1;
        } else {
            r = h0;
        }
        if (r < h0) {
            h0 = r;
        }
    }
    if (obj->f26 == 1) {
        n = searchSamePosObj(obj, obj->c60, obj->c61);
        if (n != -1) {
            if (!(data_ov003_020b0cf0[n].b8_29 ^ obj->b8_29) && obj->fly < 6) {
                obj->fly++;
            }
        } else if (obj->fly != 0) {
            obj->fly--;
        }
        h0 += obj->fly << 11;
    }
    return h0;
}
