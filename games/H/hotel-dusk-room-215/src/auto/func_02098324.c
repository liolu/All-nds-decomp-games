#include "m2c.h"

s32 func_020ca898();
s64 func_020cad78();
void func_02098324(void *arg0) {
    s8 *new_var2;
    s32 spC[4];
    s32 sp0[3];
    s32 temp_r0;
    s64 temp_ret;
    s8 *new_var;
    int new_var3;
    new_var2                            = (s8 *) arg0;
    *((s32 *) (new_var2 + 0x1368))      = -1;
    *((s32 *) (((s8 *) arg0) + 0x136C)) = -1;
    if (func_020ca898(spC, sp0) != 0) {
        return;
    }
    temp_ret = func_020cad78(spC, sp0);
    new_var3 = -1;
    temp_r0  = temp_ret;
    new_var  = (s8 *) arg0;
    if ((((s32) (temp_ret >> 32)) == new_var3) && (temp_r0 == new_var3)) {
        return;
    }
    *((s32 *) (new_var + 0x1368)) = temp_r0;
    *((s32 *) (new_var + 0x136C)) = (s32) (temp_ret >> 32);
}
