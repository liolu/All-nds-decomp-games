#include "m2c.h"

s32 func_02043354();                          /* extern */
s32 func_0204385c();                          /* extern */
M2C_UNK func_0204428c();                      /* extern */
s32 func_020447f8();                          /* extern */
s32 func_02044948();                          /* extern */
M2C_UNK func_0204dc0c();                   /* extern */
extern M2C_UNK data_020ffd7c;
extern M2C_UNK data_02100d7c;

s32 func_020431d0(void *arg0) {
    s32 var_r5;
    u32 temp_r0;

    if (M2C_FIELD(arg0, s16 *, 0x31e) == 0xF) {
        if (M2C_FIELD(arg0, s16 *, 0x312) == 0) {
            M2C_FIELD(arg0, u32 *, 8) = 0U;
        }
        M2C_FIELD(arg0, s16 *, 0x31e) = 0x93;
    }
    temp_r0 = M2C_FIELD(arg0, u32 *, 8);
    var_r5  = 0;
    switch (temp_r0) {
        default:
            break;
        case 0:
            var_r5 = func_02043354(arg0);
            break;
        case 1:
            var_r5 = func_0204385c(arg0);
            break;
        case 2:
            func_0204428c(arg0);
            var_r5 = func_020447f8(arg0);
            break;
        case 3:
            var_r5 = func_02044948(arg0);
            break;
    }
    if (M2C_FIELD(&data_02100d7c, u8 *, 0x11A) != 0) {
        func_0204dc0c(&data_020ffd7c);
    }
    return var_r5;
}
