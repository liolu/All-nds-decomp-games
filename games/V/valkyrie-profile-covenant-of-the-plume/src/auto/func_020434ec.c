/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

M2C_UNK func_02044f48(s32, s16);                    /* extern */

void func_020434ec(void *arg0, s32 arg1) {
    s16 var_r0;
    s32 var_r1;
    s32 var_r5;

    var_r1 = arg1;
    if (arg0 == NULL) {
        return;
    }
    if (var_r1 >= 0) {
        var_r1 = 0;
    }
    var_r0 = (s16) var_r1;
    if ((s32) (s16) var_r1 <= -999) {
        var_r0 = 0xFFFFFC19;
    }
    M2C_FIELD(arg0, s16 *, 0x18) = var_r0;
    var_r5                       = 0;
    if ((s32) M2C_FIELD(arg0, s8 *, 2) <= 0) {
        return;
    }
    do {
        func_02044f48(M2C_FIELD((arg0 + (var_r5 * 4)), s32 *, 0x20), M2C_FIELD(arg0, s16 *, 0x18));
        var_r5 += 1;
    } while (var_r5 < (s32) M2C_FIELD(arg0, s8 *, 2));
}
