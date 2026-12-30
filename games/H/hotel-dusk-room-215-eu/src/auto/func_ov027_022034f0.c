#include "m2c.h"

typedef struct {
    s8 unk_00[0x684];
    s16 dx;
    s16 dy;
    s16 x;
    s16 y;
    s16 down;
} Obj;

s32 func_02009870(void *);
s32 func_020099b4(void *);
s32 func_020099f4(void *);
f32 _fsqrt(f32);
extern M2C_UNK data_02100d3a;

void func_ov027_022034f0(Obj *arg0) {
    f32 dist;

    if (func_02009870(&data_02100d3a) != 0) {
        if (arg0->down != 0) {
            arg0->dx = func_020099b4(&data_02100d3a) - arg0->x;
            arg0->dy = func_020099f4(&data_02100d3a) - arg0->y;
            arg0->x  = func_020099b4(&data_02100d3a);
            arg0->y  = func_020099f4(&data_02100d3a);
            dist     = (f32) (arg0->dx * arg0->dx + arg0->dy * arg0->dy);
            if (dist > 64.0f) {
                arg0->dx = (s32) ((f32) (arg0->dx * 64) / _fsqrt(dist));
                arg0->dy = (s32) ((f32) (arg0->dy * 64) / _fsqrt(dist));
            }
        } else {
            arg0->x    = func_020099b4(&data_02100d3a);
            arg0->y    = func_020099f4(&data_02100d3a);
            arg0->down = 1;
        }
    } else {
        arg0->dx   = 0;
        arg0->dy   = 0;
        arg0->down = 0;
    }
}
