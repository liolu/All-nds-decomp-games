#include "m2c.h"

s32 func_0204386c();                          /* extern */
s32 func_02043d74();                          /* extern */
M2C_UNK func_020447b0();                      /* extern */
s32 func_02044d1c();                          /* extern */
s32 func_02044e6c();                          /* extern */
M2C_UNK func_0204e088();                   /* extern */
extern M2C_UNK data_020ffcc0;
extern M2C_UNK data_02100cc0;

s32 func_020436e8(void *arg0) {
    s32 var_r5;
    u32 temp_r0;

    if (M2C_FIELD(arg0, s16 *, 0x31e) == 0xF) {
        if (M2C_FIELD(arg0, s16 *, 0x312) == 0) {
            M2C_FIELD(arg0, u32 *, 8) = 0U;
        }
        M2C_FIELD(arg0, s16 *, 0x31e) = 0x94;
    }
    temp_r0 = M2C_FIELD(arg0, u32 *, 8);
    var_r5  = 0;
    switch (temp_r0) {
        default:
            break;
        case 0:
            var_r5 = func_0204386c(arg0);
            break;
        case 1:
            var_r5 = func_02043d74(arg0);
            break;
        case 2:
            func_020447b0(arg0);
            var_r5 = func_02044d1c(arg0);
            break;
        case 3:
            var_r5 = func_02044e6c(arg0);
            break;
    }
    if (M2C_FIELD(&data_02100cc0, u8 *, 0x11A) != 0) {
        func_0204e088(&data_020ffcc0);
    }
    return var_r5;
}
