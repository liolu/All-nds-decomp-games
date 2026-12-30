#include "m2c.h"

typedef struct {
    s8 unk_00[0x684];
    s16 dx;
    s16 dy;
    s16 x;
    s16 y;
    s16 down;
} Obj;

s32 func_020097b4(void *);
s32 func_020098f8(void *);
s32 func_02009938(void *);
f32 _fsqrt(f32);
extern M2C_UNK data_020fdc9a;

void func_ov027_02200ab0(Obj *arg0) {
    f32 dist;

    if (func_020097b4(&data_020fdc9a) != 0) {
        if (arg0->down != 0) {
            arg0->dx = func_020098f8(&data_020fdc9a) - arg0->x;
            arg0->dy = func_02009938(&data_020fdc9a) - arg0->y;
            arg0->x  = func_020098f8(&data_020fdc9a);
            arg0->y  = func_02009938(&data_020fdc9a);
            dist     = (f32) (arg0->dx * arg0->dx + arg0->dy * arg0->dy);
            if (dist > 64.0f) {
                arg0->dx = (s32) ((f32) (arg0->dx * 64) / _fsqrt(dist));
                arg0->dy = (s32) ((f32) (arg0->dy * 64) / _fsqrt(dist));
            }
        } else {
            arg0->x    = func_020098f8(&data_020fdc9a);
            arg0->y    = func_02009938(&data_020fdc9a);
            arg0->down = 1;
        }
    } else {
        arg0->dx   = 0;
        arg0->dy   = 0;
        arg0->down = 0;
    }
}
