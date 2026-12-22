/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02002cf0();          /* extern */
s32 func_02003314();                                /* extern */
s32 func_020033c8();                             /* extern */
s32 func_02003418();                             /* extern */
s32 func_02003474();      /* extern */
extern M2C_UNK data_020c94a8;

s32 func_02003928(s32 arg0, s32 arg1, s32 arg2, M2C_UNK arg3) {
    s32 var_r4;
    s32 var_r6;
    s32 var_r7;

    var_r7 = arg0;
    var_r6 = arg2;
    if ((M2C_FIELD(&data_020c94a8, s32 *, 0x28) == 5) || (M2C_FIELD(&data_020c94a8, s32 *, 0x28) & 0x80)) {
        M2C_FIELD(&data_020c94a8, s32 *, 0x28) = 5;
        return 0;
    }
    if (func_02003474(arg1, var_r6, arg3, 0x200) == 0) {
        return 0;
    }
    var_r4 = M2C_FIELD(&data_020c94a8, s32 *, 4) + arg1;
    if (func_020033c8(var_r4) == 0) {
        M2C_FIELD(&data_020c94a8, s32 *, 0x38) = 0;
        return 0;
    }
    M2C_FIELD(&data_020c94a8, s32 *, 0x38) = 0;
loop_8:
    M2C_FIELD(&data_020c94a8, s32 *, 0x38) = (s32) (M2C_FIELD(&data_020c94a8, s32 *, 0x38) + 0x10);
    if (func_02002cf0(var_r4, var_r7, arg3, M2C_FIELD(&data_020c94a8, s32 *, 0x40)) == 0) {
        func_02003314();
        M2C_FIELD(&data_020c94a8, s32 *, 0x28) = 0x8D;
        return 0;
    }
    var_r6 -= 0x200;
    if (var_r6 != 0) {
        var_r4 += 0x200;
        if (!(var_r4 & 0x1FFFF) && (func_02003418(var_r4) == 0)) {
            M2C_FIELD(&data_020c94a8, s32 *, 0x38) = (s32) (M2C_FIELD(&data_020c94a8, s32 *, 0x38) + 1);
            return 0;
        }
        var_r7 += 0x200;
        goto loop_8;
    }
    if (func_02003314() != 0) {
        M2C_FIELD(&data_020c94a8, s32 *, 0x38) = var_r7;
        return 1;
    }
    M2C_FIELD(&data_020c94a8, s32 *, 0x38) = (s32) (M2C_FIELD(&data_020c94a8, s32 *, 0x38) + 2);
    func_02003314();
    M2C_FIELD(&data_020c94a8, s32 *, 0x28) = 0x8E;
    return 0;
}
