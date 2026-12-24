#include "m2c.h"

s32 func_02043238();                          /* extern */
s32 func_0204370c();                          /* extern */
M2C_UNK func_0204411c();                      /* extern */
s32 func_02044688();                          /* extern */
s32 func_020447d8();                          /* extern */
M2C_UNK func_0204d78c();                   /* extern */
extern M2C_UNK data_020ff87c;
extern M2C_UNK data_0210087c;

s32 func_020430b4(void *arg0) {
    s32 var_r5;
    u32 temp_r0;

    if (M2C_FIELD(arg0, s16 *, 0x31C) == 0xF) {
        if (M2C_FIELD(arg0, s16 *, 0x312) == 0) {
            M2C_FIELD(arg0, u32 *, 8) = 0U;
        }
        M2C_FIELD(arg0, s16 *, 0x31C) = 0x93;
    }
    temp_r0 = M2C_FIELD(arg0, u32 *, 8);
    var_r5  = 0;
    switch (temp_r0) {
        default:
            break;
        case 0:
            var_r5 = func_02043238(arg0);
            break;
        case 1:
            var_r5 = func_0204370c(arg0);
            break;
        case 2:
            func_0204411c(arg0);
            var_r5 = func_02044688(arg0);
            break;
        case 3:
            var_r5 = func_020447d8(arg0);
            break;
    }
    if (M2C_FIELD(&data_0210087c, u8 *, 0x11A) != 0) {
        func_0204d78c(&data_020ff87c);
    }
    return var_r5;
}
