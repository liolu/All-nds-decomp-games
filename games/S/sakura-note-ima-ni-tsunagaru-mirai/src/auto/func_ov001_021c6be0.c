#include "m2c.h"

s32 func_ov001_021c6be0(s32 arg0) {
    s32 var_r2;

    var_r2 = 0;
loop_1:
    if (((struct { u8 p[0x890]; s32 v[1]; } *) (arg0))->v[var_r2] == 0) {
        return var_r2;
    }
    var_r2 += 1;
    if (var_r2 >= 3) {
        return -1;
    }
    goto loop_1;
}
