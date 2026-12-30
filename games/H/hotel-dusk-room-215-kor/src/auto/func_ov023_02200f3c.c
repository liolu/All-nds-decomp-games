#include "m2c.h"

typedef struct {
    u8 pad[0x46C];
    f32 x;
    f32 y;
} Obj;

s32 func_020098f8();
s32 func_02009938();
extern u8 data_020fdc9a[];

s32 func_ov023_02200f3c(Obj *self) {
    s16 x  = func_020098f8(data_020fdc9a);
    s16 y  = func_02009938(data_020fdc9a);
    f32 px = self->x;
    f32 py = self->y;
    f32 w  = 82.0f;
    f32 h  = 62.0f;

    if ((s32) px <= x && x <= (s32) (px + w) && y >= (s32) py && y <= (s32) (py + h)) {
        return 1;
    }
    return 0;
}
