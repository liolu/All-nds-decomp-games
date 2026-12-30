#include "m2c.h"

typedef struct {
    u8 pad[0x484];
    f32 pos[12];
    u8 pad_4B4[0x68];
    f32 dx;
    f32 dy;
} Obj;

s32 func_020098f8();
s32 func_02009938();
s32 func_02099458();
s32 func_02099230();
extern u8 data_020fdc9a[];
extern u8 data_021105f8[];
extern f32 data_ov024_02204168[];

s32 func_ov024_02202abc(Obj *self) {
    s32 result;
    s32 x;
    s32 y;
    short i;
    f32 px;
    f32 w;
    f32 py;
    f32 h;
    s32 k;

    result = -1;
    x      = (s16) func_020098f8(data_020fdc9a);
    y      = (s16) func_02009938(data_020fdc9a);
    for (i = 5; i >= 0; i--) {
        if (i == 5 && func_02099458(data_021105f8, 0x12) != 0) {
            continue;
        }
        if (i == 3) {
            if (func_02099230(data_021105f8, 0x2C) == 0 && func_02099230(data_021105f8, 0x2D) == 0) {
                continue;
            }
            if (func_02099458(data_021105f8, 0xD) != 0) {
                continue;
            }
            if (func_02099458(data_021105f8, 0x3F) != 0) {
                continue;
            }
        }
        px = *(&self->pos[i * 2]);
        py = (&self->pos[i * 2])[1];
        w  = data_ov024_02204168[i * 8 + 6];
        h  = data_ov024_02204168[i * 8 + 7];
        if (x >= (s32) px && x <= (s32) (px + w) && y >= (s32) py && y <= (s32) (py + h)) {
            result = i;
        }
    }
    if (x >= 0 && x <= 0xBF && y >= 0xA7 && y <= 0xB7) {
        result = -1;
    }
    if (result != -1) {
        k        = result * 2;
        self->dx = (f32) x - self->pos[k];
        self->dy = (f32) y - self->pos[(u32) (k + 1)];
    }
    return result;
}
