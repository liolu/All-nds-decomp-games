#include "m2c.h"

s32 func_020bf024();
M2C_UNK func_020bf408();

void func_01ff8b24(f32 arg0) {
    s32 a;
    s32 b;
    s32 t;
    s32 ret;

    a   = (s32) arg0;
    b   = (s32) arg0;
    t   = (s32) ((((s64) a * b) + 0x800) >> 12);
    ret = func_020bf024(0x1000 - t);
    func_020bf408((s32) arg0, ret);
}
