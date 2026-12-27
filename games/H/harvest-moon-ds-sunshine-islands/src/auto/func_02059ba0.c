#include "m2c.h"

M2C_UNK func_0203357c();           /* extern */
s32 func_0203366c();                        /* extern */
M2C_UNK func_02033da8();      /* extern */
s32 func_02033f14();                    /* extern */
M2C_UNK func_02033f44();            /* extern */
u32 func_02033f54();                    /* extern */
extern M2C_UNK data_020b44fc;
extern s32 data_020f57c0;

void func_02059ba0(M2C_UNK arg0) {
    s32 temp_r6;
    u32 temp_r0;
    u32 temp_r0_2;

    temp_r6 = data_020f57c0;
    temp_r0 = func_02033f54(temp_r6, arg0);
    if (temp_r0 >= 7U) {
        return;
    }
    if (func_02033f14(temp_r6, arg0) < (s32) * ((M2C_UNK *) ((s8 *) &data_020b44fc + (temp_r0 * 4)))) {
        return;
    }
    if (func_0203366c(temp_r6, 0x18B) != 0) {
        return;
    }
    func_02033da8(temp_r6, 0x3D9, temp_r0, arg0);
    func_0203357c(temp_r6, 0x18B, 1);
    temp_r0_2 = func_02033f54(temp_r6, arg0);
    if (temp_r0_2 > 7U) {
        return;
    }
    func_02033f44(temp_r6, arg0, (s8) (temp_r0_2 + 1));
}
