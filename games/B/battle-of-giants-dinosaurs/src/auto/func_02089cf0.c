/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02089a84();                        /* extern */
s32 func_02089ad8();                        /* extern */
s32 func_02089b34();                        /* extern */
s32 func_02089b88();                        /* extern */
s32 func_02089c60();                        /* extern */
extern M2C_UNK data_020bd22c;

s32 func_02089cf0(s32 arg0, void *arg1) {
    s32 temp_r7;
    s32 var_r0;
    s32 var_r2;
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;

    var_r2 = M2C_FIELD(arg1, s32 *, 0);
    var_r4 = M2C_FIELD(arg1, s32 *, 4);
    var_r5 = M2C_FIELD(arg1, s32 *, 8);
    var_r6 = M2C_FIELD(arg1, s32 *, 0xC);
    if (var_r2 == -2) {
        var_r2 = M2C_FIELD(&data_020bd22c, s32 *, 0xC);
    }
    if (var_r4 == -2) {
        var_r4 = M2C_FIELD(&data_020bd22c, s32 *, 0);
    }
    if (var_r5 == -2) {
        var_r5 = M2C_FIELD(&data_020bd22c, s32 *, 4);
    }
    if (var_r6 == -2) {
        var_r6 = M2C_FIELD(&data_020bd22c, s32 *, 0x14);
    }
    if ((var_r4 == -1) || (arg0 <= var_r4)) {
        var_r4 = arg0;
    }
    if (var_r4 < var_r2) {
        return 0;
    }
    if ((var_r5 == -1) || (var_r6 == -1) || ((var_r5 != -1) && (var_r4 < var_r5))) {
        return func_02089c60(var_r4, var_r2);
    }
    if (var_r4 < var_r6) {
        temp_r7 = func_02089ad8(func_02089b34(func_02089c60(var_r5, var_r2), 8), 0x80);
        var_r0  = func_02089a84(0x10000 - func_02089ad8(var_r4 - var_r5, var_r6 - var_r5), temp_r7);
        if (var_r0 < 0) {
            var_r0 = 0;
        }
        return func_02089b88(var_r0, 0);
    }
    return 0xFFA00000;
}
