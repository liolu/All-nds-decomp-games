#include "m2c.h"

s32 func_02060668();
void func_02060744(s32 arg0) {
    s32 var_r5;

    var_r5 = 0;
    do {
        if ((((struct { u8 p[0x654]; s32 v[1]; } *) (arg0))->v[var_r5] != 0) && (func_02060668(arg0, var_r5) == 0)) {
            ((struct { u8 p[0x654]; s32 v[1]; } *) (arg0))->v[var_r5] = 0;
        }
        var_r5 += 1;
    } while (var_r5 < 4);
}
