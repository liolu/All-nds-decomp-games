#include "m2c.h"

void func_0205d038(void *arg0, s32 arg1) {
    s32 var_r3;
    s32 old;

    old                       = M2C_FIELD(arg0, s16 *, 0);
    M2C_FIELD(arg0, s16 *, 0) = (s16) (M2C_FIELD(arg0, s16 *, 0) - arg1);
    if ((s32) M2C_FIELD(arg0, s16 *, 0) < 0) {
        M2C_FIELD(arg0, s16 *, 0) = 0;
    }
    if ((s32) M2C_FIELD(arg0, s16 *, 2) > (s32) M2C_FIELD(arg0, s16 *, 0)) {
        M2C_FIELD(arg0, s16 *, 2) = M2C_FIELD(arg0, s16 *, 0);
    }
    var_r3 = M2C_FIELD(arg0, s16 *, 0);
    if (var_r3 >= old) {
        return;
    }
    do {
        ((u16 *) ((s8 *) arg0 + 6))[var_r3] = 0xFFFF;
        var_r3 += 1;
    } while (var_r3 < old);
}
