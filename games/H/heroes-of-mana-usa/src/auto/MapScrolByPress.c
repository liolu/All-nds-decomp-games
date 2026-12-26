/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec;

typedef struct {
    s32 m[9];
} Mtx33;

typedef struct {
    u32 f : 24;
    u32 r : 8;
} Cell;

typedef struct {
    u8 p0[0x14];
    u32 r14_0 : 1;
    u32 mode : 2;
    u32 r14_3 : 12;
    u32 f15 : 5;
    u32 r14_20 : 12;
    u32 r18_0 : 9;
    u32 f9 : 8;
    u32 r18_17 : 15;
    u32 r1c_0 : 29;
    u32 b29 : 1;
    u32 r1c_30 : 2;
    u8 p20[0x1b4 - 0x20];
    s32 w1b4;
    u8 p1b8[4];
    s32 w1bc;
    s32 w1c0;
    s32 w1c4;
    s32 w1c8;
    s32 w1cc;
    s32 w1d0;
    s16 h1d4;
    s16 h1d6;
    s16 h1d8;
    s16 h1da;
    u8 p1dc[4];
    s32 w1e0;
    u8 p1e4[0x290 - 0x1e4];
    s32 *p290;
    u8 p294[0x2e0 - 0x294];
    u16 *map;
    u8 p2e4[0x440 - 0x2e4];
    u32 b440 : 2;
    u32 f440 : 16;
    u32 r440 : 14;
    s16 h444;
    s16 h446;
    s16 h448;
} GW;

typedef struct {
    u8 p0[0x148];
    u16 h148;
    u8 p14a[0xaf4 - 0x14a];
    s32 waf4;
} W4c;

typedef struct {
    s16 h0;
    s16 h2;
    s16 h4;
    s16 h6;
} Scroll;

extern GW *data_ov000_02051548;
extern W4c *data_ov000_0205154c;
extern s16 data_02030644[];
extern Scroll data_ov003_020b5320;

void func_020085c0(Mtx33 *, s32, s32);
void MTX_MultVec33(Vec *, Mtx33 *, Vec *);
s32 GetHighPlace(s32, s32);

s32 MapScrolByPress(void) {
    Vec in;
    Vec a;
    Vec b;
    Mtx33 mtx;
    s32 ret;
    u16 ang;
    s32 nx;
    s32 nz;
    s32 px;
    s32 pz;
    s32 cnt;
    s32 sum;
    s32 row;
    s32 x2;
    s32 z2;

    ret = 0;
    if (data_ov000_02051548->mode == 1) {
        return 0;
    }
    ang = ((0x4b0 - data_ov000_02051548->w1e0) << 16) / 1200 + 0x8000;
    a.x = 0;
    a.y = 0;
    a.z = 0;
    b.x = 0;
    b.y = 0;
    b.z = 0;
    if (data_ov000_0205154c->h148 & 0x20) {
        in.x = data_ov000_0205154c->waf4 * 0x199 / 10;
        in.z = 0;
        in.y = 0;
        func_020085c0(&mtx, data_02030644[(ang >> 4) * 2], data_02030644[(ang >> 4) * 2 + 1]);
        MTX_MultVec33(&in, &mtx, &a);
        ret = 1;
    } else if (data_ov000_0205154c->h148 & 0x10) {
        in.x = data_ov000_0205154c->waf4 * -0x199 / 10;
        in.z = 0;
        in.y = 0;
        func_020085c0(&mtx, data_02030644[(ang >> 4) * 2], data_02030644[(ang >> 4) * 2 + 1]);
        MTX_MultVec33(&in, &mtx, &a);
        ret = 1;
    }
    if (data_ov000_0205154c->h148 & 0x40) {
        in.x = 0;
        in.z = data_ov000_0205154c->waf4 * 0x199 / 10;
        in.y = 0;
        func_020085c0(&mtx, data_02030644[(ang >> 4) * 2], data_02030644[(ang >> 4) * 2 + 1]);
        MTX_MultVec33(&in, &mtx, &b);
        ret = 1;
    } else if (data_ov000_0205154c->h148 & 0x80) {
        in.x = 0;
        in.z = data_ov000_0205154c->waf4 * -0x199 / 10;
        in.y = 0;
        func_020085c0(&mtx, data_02030644[(ang >> 4) * 2], data_02030644[(ang >> 4) * 2 + 1]);
        MTX_MultVec33(&in, &mtx, &b);
        ret = 1;
    }
    if (ret == 1) {
        nx = data_ov000_02051548->w1b4 - (a.x + b.x) * 0x28000 / 4096;
        nz = data_ov000_02051548->w1bc - (a.z + b.z) * 0x28000 / 4096;
        px = (nx + 0x50000) / 0x4000;
        pz = (nz + 0x50000) / 0x4000;
        if (data_ov000_02051548->h1d4 > px) {
            nx = data_ov000_02051548->w1b4;
        } else if (px > data_ov000_02051548->h1d8) {
            nx = data_ov000_02051548->w1b4;
        }
        if (pz < data_ov000_02051548->h1d6) {
            nz = data_ov000_02051548->w1bc;
        } else if (pz > data_ov000_02051548->h1da) {
            nz = data_ov000_02051548->w1bc;
        }
        data_ov000_02051548->w1b4 = nx;
        data_ov000_02051548->w1bc = nz;
        data_ov000_02051548->w1cc = 0;
        data_ov003_020b5320.h0    = (data_ov000_02051548->w1b4 << 12) / 0xa000 / 4 - data_ov003_020b5320.h4 / 2;
        data_ov003_020b5320.h2    = (data_ov000_02051548->w1bc << 12) / 0xa000 / 4 - data_ov003_020b5320.h6 / 2;
        data_ov000_02051548->w1d0 = 0;
    }
    if (ret == 1) {
        data_ov000_02051548->b29  = 1;
        x2                        = data_ov000_02051548->w1b4 + 0x50000;
        z2                        = data_ov000_02051548->w1bc;
        data_ov000_02051548->b440 = 1;
        data_ov000_02051548->f440 = 0;
        data_ov000_02051548->h448 = 0;
        data_ov000_02051548->h444 = x2 / 0x4000;
        data_ov000_02051548->h446 = (z2 + 0x50000) / 0x4000;
        if (data_ov000_02051548->f9 == 2) {
            data_ov000_02051548->f15 = 2;
        }
    } else if (data_ov000_02051548->b29) {
        data_ov000_02051548->f440 = 0x1e;
        data_ov000_02051548->b29  = 0;
        cnt = sum = 0;
        pz        = (data_ov000_02051548->w1bc + 0x50000) / 0x4000;
        px        = (data_ov000_02051548->w1b4 + 0x50000) / 0x4000;
        row       = pz * 40;
        if (px >= 0 && px < 40 && pz >= 0 && pz < 40 &&
            (*(u32 *) ((u8 *) data_ov000_02051548->map + *(u16 *) ((u8 *) ((px + row) * 2) + (u32) data_ov000_02051548->map)) &
             0xffffff) != 0) {
            cnt++;
            sum += GetHighPlace(px, pz);
        }
        if (cnt != 0) {
            data_ov000_02051548->w1c0 = data_ov000_02051548->w1b4;
            data_ov000_02051548->w1c8 = data_ov000_02051548->w1bc;
            data_ov000_02051548->w1c4 = (0x28 << *data_ov000_02051548->p290) * sum / cnt;
            data_ov000_02051548->w1cc = 10;
        }
    }
    return ret;
}
