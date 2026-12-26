/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u32 r0 : 1;
    u32 b1 : 1;
    u32 r2 : 24;
    u32 f26 : 3;
    u32 r29 : 3;
    u8 unk_04[0x40 - 0x4];
    s32 x40;
    s32 y44;
    s32 z48;
    u8 unk_4c[0x70 - 0x4c];
    u32 mask70;
} Obj;

typedef struct {
    u8 unk_00[0x290];
    s32 *shift;
    u8 unk_294[0x2e0 - 0x294];
    u8 *tbl;
} MapWork;

extern MapWork *data_ov000_02051548;
s32 GetCanThroughKai(s32 x, s32 y, s32 mask, s32 sx, s32 sy);

static inline s32 Abs(s32 v) {
    if (v < 0) {
        v = -v;
    }
    return v;
}

s32 SetObjsY2(Obj *obj) {
    s32 fx;
    s32 ax;
    s32 az;
    s32 h1;
    u8 *t;
    u16 off;
    s32 fz;
    s32 bx;
    s32 res;
    s32 bz;
    s32 k2;
    s32 k;
    s32 bit;
    s32 k1;
    s32 m;
    s32 h0;
    u32 w;

    ax = (obj->x40 + 0x50000) / 0x4000;
    az = (obj->z48 + 0x50000) / 0x4000;
    fx = (obj->x40 + 0x50000) % 0x4000;
    bz = az;
    bx = ax;
    if (fx < 0x2000) {
        bx = ax - 1;
    } else if (fx > 0x2000) {
        bx = ax + 1;
    }
    fz = (obj->z48 + 0x50000) % 0x4000;
    if (fz < 0x2000) {
        bz--;
    } else if (fz > 0x2000) {
        bz++;
    }
    if (obj->f26 == 3 || obj->f26 == 5) {
        m = GetCanThroughKai(bx, bz, obj->mask70, ax, az);
        if (m == 0) {
            m = GetCanThroughKai(bx, bz, -1, ax, az);
        }
    } else {
        m = obj->mask70;
    }
    t   = data_ov000_02051548->tbl;
    off = *(u16 *) (t + (az * 0x28 + ax) * 2);
    w   = *(u32 *) (t + off);
    bit = 1;
    for (k = 0; k < 24; k++, bit <<= 1) {
        if ((m & bit) && (w & bit)) {
            break;
        }
    }
    k1  = k;
    res = 1;
    if (w != 0) {
        do {
            if (k == 0) {
                break;
            }
            if (w & 1) {
                res++;
            }
            k--;
            w >>= 1;
        } while (w != 0);
    }
    h0 = ((s32 *) (t + off))[res];
    if (obj->f26 == 3 || obj->f26 == 5) {
        m = GetCanThroughKai(ax, az, obj->mask70, bx, bz);
        if (m == 0) {
            m = GetCanThroughKai(ax, az, -1, bx, bz);
        }
    } else {
        m = obj->mask70 & *(u32 *) (t + *(u16 *) (t + (bz * 0x28 + bx) * 2));
    }
    t   = data_ov000_02051548->tbl;
    off = *(u16 *) (t + (bz * 0x28 + bx) * 2);
    w   = *(u32 *) (t + off);
    bit = 1;
    for (k = 0; k < 24; k++, bit <<= 1) {
        if ((m & bit) && (w & bit)) {
            break;
        }
    }
    k2  = k;
    res = 1;
    if (w != 0) {
        do {
            if (k == 0) {
                break;
            }
            if (w & 1) {
                res++;
            }
            k--;
            w >>= 1;
        } while (w != 0);
    }
    h1 = ((s32 *) (t + off))[res];
    if (ax != bx) {
        h0 = h0 * (0x28 << *data_ov000_02051548->shift) +
             ((0x28 << *data_ov000_02051548->shift) * (h1 - h0) * Abs(fx - 0x2000)) / 0x4000;
    } else if (az != bz) {
        h0 = h0 * (0x28 << *data_ov000_02051548->shift) +
             ((0x28 << *data_ov000_02051548->shift) * (h1 - h0) * Abs(fz - 0x2000)) / 0x4000;
    } else {
        h0 = h0 * (0x28 << *data_ov000_02051548->shift);
    }
    obj->b1 = 0;
    if (obj->f26 == 3 || obj->f26 == 5) {
        if (Abs(k1 - k2) > 1) {
            if (ax != bx) {
                h0 += Abs(fx - 0x2000) * 2;
            } else {
                h0 += Abs(fz - 0x2000) * 2;
            }
            obj->b1 = 1;
        }
    }
    return h0;
}
