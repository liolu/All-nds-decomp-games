#include "m2c.h"

typedef struct {
    s8 unk_000[0xC];
    s8 unk_00C[0x448 - 0xC];
    s16 step;
    s16 unk_44A;
    s16 timer;
    s8 unk_44E[0x478 - 0x44E];
    s16 dx;
    s16 dy;
    s8 unk_47C[0x4BC - 0x47C];
    f32 pos[24];
    f32 grabX;
    f32 grabY;
    s16 unk_524;
    s8 unk_526[0x53A - 0x526];
    s16 unk_53A;
    s8 unk_53C[8];
    s16 unk_544;
    s16 unk_546;
    s16 unk_548;
    s16 unk_54A;
    f32 unk_54C;
    s16 unk_550;
    s16 unk_552;
    s8 unk_554[0x584 - 0x554];
    s8 unk_584[4];
} Obj;

typedef struct {
    s8 unk_00[0x1A];
    u16 count;
    u16 offset;
} Tile;

extern "C" {
s32 func_020098f8(void *);
s32 func_02009938(void *);
s32 func_02099230(void *, s32);
s32 func_02099458(void *, s32);
s32 func_0209a0bc(void *, s32);
Tile *func_02084fcc(void *, s32, s32);
extern M2C_UNK data_020fdc9a;
extern u16 data_021105f8[];
extern M2C_UNK data_020fe9bc;
extern f32 data_ov024_02204228[];

s32 func_ov024_02202c9c(Obj *arg0) {
    int found = -1;
    s16 x     = func_020098f8(&data_020fdc9a);
    s16 y     = func_02009938(&data_020fdc9a);
    s16 i;

    for (i = 0; i < 11; i++) {
        f32 px;
        f32 py;
        f32 w;
        f32 h;

        if (i == 5) {
            if (func_02099458(data_021105f8, 0x2C) != 0) {
                continue;
            }
            if (func_0209a0bc(data_021105f8, 0x23) != 0) {
                continue;
            }
        }
        if (i == 3) {
            if (func_02099458(data_021105f8, 0x17) != 0) {
                continue;
            }
        }
        if (i == 9) {
            if ((int) data_021105f8[0] >= 5) {
                continue;
            }
            if (func_02099230(data_021105f8, 0x28) == 0) {
                continue;
            }
            if (func_02099458(data_021105f8, 0x1C) != 0) {
                continue;
            }
        }
        if (i == 10) {
            if (func_02099458(data_021105f8, 0xE) != 0) {
                continue;
            }
            if (func_02099230(data_021105f8, 0x2E) == 0) {
                continue;
            }
        }
        if (i == 6) {
            if (func_02099458(data_021105f8, 0x2D) != 0) {
                continue;
            }
            if (func_02099230(data_021105f8, 0x2F) == 0) {
                continue;
            }
        }
        if (i == 4) {
            if (func_02099230(data_021105f8, 0x33) == 0) {
                continue;
            }
            if (func_02099458(data_021105f8, 0x31) != 0) {
                continue;
            }
        }
        px = arg0->pos[i * 2];
        py = arg0->pos[i * 2 + 1];
        w  = data_ov024_02204228[i * 8 + 6];
        h  = data_ov024_02204228[i * 8 + 7];
        if (x >= (s32) px && x <= (s32) (px + w) && y >= (s32) py && y <= (s32) (py + h)) {
            if (i != 5) {
                Tile *tile = func_02084fcc(&data_020fe9bc, 6, i);
                u8 *pix    = (u8 *) tile + tile->offset + tile->count * 2;
                s16 dx     = x - (s32) px;
                s16 dy     = y - (s32) py;
                s32 pixel;

                if (i == 0) {
                    pixel = pix[dx + (s32) w * dy];
                } else {
                    pixel = pix[(s32) h * (dx + 1) - dy];
                }
                if ((pixel >> 5) != 0) {
                    found = i;
                }
            } else {
                found = i;
            }
        }
    }
    if (found != -1) {
        arg0->grabX = (f32) x - arg0->pos[found * 2];
        arg0->grabY = (f32) y - arg0->pos[found * 2 + 1];
    }
    return found;
}
}
