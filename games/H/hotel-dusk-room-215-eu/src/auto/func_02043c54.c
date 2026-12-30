#include "m2c.h"

s32 func_02043dd8();                          /* extern */
s32 func_020442e0();                          /* extern */
M2C_UNK func_02044cf0();                      /* extern */
s32 func_0204525c();                          /* extern */
s32 func_020453ac();                          /* extern */
M2C_UNK func_0204e3f4();                   /* extern */
extern M2C_UNK data_02102d5c;
extern M2C_UNK data_02103d5c;

s32 func_02043c54(void *arg0) {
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
            var_r5 = func_02043dd8(arg0);
            break;
        case 1:
            var_r5 = func_020442e0(arg0);
            break;
        case 2:
            func_02044cf0(arg0);
            var_r5 = func_0204525c(arg0);
            break;
        case 3:
            var_r5 = func_020453ac(arg0);
            break;
    }
    if (M2C_FIELD(&data_02103d5c, u8 *, 0x11A) != 0) {
        func_0204e3f4(&data_02102d5c);
    }
    return var_r5;
}
