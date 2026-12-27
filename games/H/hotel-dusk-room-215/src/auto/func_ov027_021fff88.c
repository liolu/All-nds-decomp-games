#include "m2c.h"

typedef struct {
    s8 unk_00[0x684];
    s16 dx;
    s16 dy;
    s16 x;
    s16 y;
    s16 down;
} Obj;

s32 func_020097dc(void *);
s32 func_02009920(void *);
s32 func_02009960(void *);
f32 _fsqrt(f32);
extern M2C_UNK data_020fd85a;

void func_ov027_021fff88(Obj *arg0) {
    f32 dist;

    if (func_020097dc(&data_020fd85a) != 0) {
        if (arg0->down != 0) {
            arg0->dx = func_02009920(&data_020fd85a) - arg0->x;
            arg0->dy = func_02009960(&data_020fd85a) - arg0->y;
            arg0->x  = func_02009920(&data_020fd85a);
            arg0->y  = func_02009960(&data_020fd85a);
            dist     = (f32) (arg0->dx * arg0->dx + arg0->dy * arg0->dy);
            if (dist > 64.0f) {
                arg0->dx = (s32) ((f32) (arg0->dx * 64) / _fsqrt(dist));
                arg0->dy = (s32) ((f32) (arg0->dy * 64) / _fsqrt(dist));
            }
        } else {
            arg0->x    = func_02009920(&data_020fd85a);
            arg0->y    = func_02009960(&data_020fd85a);
            arg0->down = 1;
        }
    } else {
        arg0->dx   = 0;
        arg0->dy   = 0;
        arg0->down = 0;
    }
}
