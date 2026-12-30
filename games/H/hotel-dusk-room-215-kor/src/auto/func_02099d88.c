#include "m2c.h"

s32 func_020c97e4();
s64 func_020c9ef8();
void func_020c2d7c();
void func_02099d88(void *arg0) {
    s8 *new_var2;
    s32 spC[4];
    s32 sp0[3];
    s64 temp_ret;
    s8 *new_var;
    new_var2                            = (s8 *) arg0;
    *((s32 *) (new_var2 + 0x1368))      = -1;
    *((s32 *) (((s8 *) arg0) + 0x136C)) = -1;
    if (func_020c97e4(spC, sp0) != 0) {
        return;
    }
    temp_ret = func_020c9ef8(spC, sp0);
    if (temp_ret == -1) {
        return;
    }
    func_020c2d7c(0, 0);
    new_var                       = (s8 *) arg0;
    *((s32 *) (new_var + 0x1368)) = (s32) temp_ret;
    *((s32 *) (new_var + 0x136C)) = (s32) (temp_ret >> 32);
}
