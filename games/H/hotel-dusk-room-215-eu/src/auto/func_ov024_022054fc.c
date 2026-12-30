#include "m2c.h"

typedef struct {
    u8 pad[0x484];
    f32 pos[12];
    u8 pad_4B4[0x68];
    f32 dx;
    f32 dy;
} Obj;

s32 func_020099b4();
s32 func_020099f4();
s32 func_020994f4();
s32 func_020992cc();
extern u8 data_02100d3a[];
extern u8 data_02113694[];
extern f32 data_ov024_02206bcc[];

s32 func_ov024_022054fc(Obj *self) {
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
    x      = (s16) func_020099b4(data_02100d3a);
    y      = (s16) func_020099f4(data_02100d3a);
    for (i = 5; i >= 0; i--) {
        if (i == 5 && func_020994f4(data_02113694, 0x12) != 0) {
            continue;
        }
        if (i == 3) {
            if (func_020992cc(data_02113694, 0x2C) == 0 && func_020992cc(data_02113694, 0x2D) == 0) {
                continue;
            }
            if (func_020994f4(data_02113694, 0xD) != 0) {
                continue;
            }
            if (func_020994f4(data_02113694, 0x3F) != 0) {
                continue;
            }
        }
        px = *(&self->pos[i * 2]);
        py = (&self->pos[i * 2])[1];
        w  = data_ov024_02206bcc[i * 8 + 6];
        h  = data_ov024_02206bcc[i * 8 + 7];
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
