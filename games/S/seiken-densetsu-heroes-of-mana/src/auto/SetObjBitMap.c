/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u32 unk_b0 : 23;
    u32 b23 : 1;
    u32 unk_b24 : 8;
} ObjE8W;

typedef struct {
    u8 unk_0[8];
    ObjE8W w8;
} ObjE8;

typedef struct {
    u32 unk_b0 : 10;
    u32 kind : 4;
    u32 unk_b14 : 18;
} ObjEC;

typedef struct {
    u32 active : 1;
    u32 unk_b1 : 31;
    u8 unk_4[0x62 - 4];
    s8 x;
    s8 y;
    u8 unk_64[8];
    u32 color;
    u8 unk_70[0xE8 - 0x70];
    ObjE8 *e8;
    ObjEC *ec;
    u8 unk_f0[0x110 - 0xF0];
} MapObj;

typedef struct {
    u8 unk_0[0x10];
    u32 unk_b0 : 26;
    u32 skip : 1;
    u32 unk_b27 : 5;
    u8 unk_14[0x2D8 - 0x14];
    u32 *bits;
    u8 unk_2dc[4];
    u16 *map;
} MapCtx;

extern MapObj data_ov003_020acb90[];
extern MapCtx *data_ov000_0204d468;

void SetObjBitMap(u32 *out, s32 x0, s32 y0, s32 x1, s32 y1) {
    s32 k;
    s32 x;
    MapObj *o;
    u32 row;
    s32 y;
    s32 col;

    o = data_ov003_020acb90;
    for (row = 0; (s32) row < 40; row++) {
        for (col = 0; col < 40; col++) {
            u32 w = *(u32 *) ((u8 *) data_ov000_0204d468->map + data_ov000_0204d468->map[row * 40 + col]);
            if ((w & 0x4000000) || w == 0) {
                data_ov000_0204d468->bits[row * 40 + col] = 0xFFFFFF;
            }
        }
    }
    if (data_ov000_0204d468->skip) {
        data_ov000_0204d468->skip = 0;
        return;
    }
    for (k = 0; k < 0x42; k++, o++) {
        if (!o->active || o->e8 == NULL) {
            continue;
        }
        if (o->e8->w8.b23) {
            continue;
        }
        x = o->x;
        if (x < 0 || x >= 40) {
            continue;
        }
        y = o->y;
        if (y < 0 || y >= 40) {
            continue;
        }
        if (x == x0 && y == y0) {
            continue;
        }
        if (x == x1 && y == y1) {
            continue;
        }
        if (o->ec != NULL && o->ec->kind == 6) {
            *(u32 *) ((u8 *) out + (y * 40 << 2) + (x << 2)) |= 0xFFFFFF;
        } else {
            *(u32 *) ((u8 *) out + (y * 40 << 2) + (x << 2)) |= o->color & 0xFFFFFF;
        }
    }
}
