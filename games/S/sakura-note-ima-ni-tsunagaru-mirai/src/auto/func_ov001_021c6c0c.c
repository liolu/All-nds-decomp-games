#include "m2c.h"

s32 func_0205a838();
void func_ov001_021c6c0c(s32 arg0) {
    s32 temp_r1;
    s32 var_r6;

    var_r6 = 0;
    do {
        temp_r1 = ((struct { u8 p[0x890]; s32 v[1]; } *) (arg0))->v[var_r6];
        if ((temp_r1 != 0) && (func_0205a838(arg0, temp_r1, 1) == 0)) {
            ((struct { u8 p[0x890]; s32 v[1]; } *) (arg0))->v[var_r6] = 0;
        }
        var_r6 += 1;
    } while (var_r6 < 3);
}
