#include "m2c.h"

s32 func_ov000_02173d40();        /* extern */
s32 func_ov000_021784f8();                  /* extern */
extern s32 data_ov000_021ee0ec;

s32 func_0209c8dc(void *arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;

    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    temp_r5 = M2C_FIELD(arg0, s32 *, 8);
    temp_r6 = M2C_FIELD(arg0, s32 *, 0xC);
    temp_r0 = func_ov000_021784f8(data_ov000_021ee0ec, M2C_FIELD(arg0, s32 *, 0));
    if (temp_r0 == 0) {
        return 0;
    }
    return func_ov000_02173d40(temp_r0, temp_r5, temp_r4, temp_r6);
}
