/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0202c848();                             /* extern */
s32 func_0202ca9c();          /* extern */
s32 func_0202cc78();                                /* extern */
s32 func_0202cd68();                        /* extern */
extern M2C_UNK data_020ff394;

s32 func_0202cdac(u32 arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r7;

    if (arg0 >= (u32) M2C_FIELD(M2C_FIELD(&data_020ff394, void **, 4), u16 *, 8)) {
        return 8;
    }
    temp_r7   = (arg0 * 0x14) + M2C_FIELD(M2C_FIELD(&data_020ff394, void **, 4), s32 *, 0);
    temp_r0_2 = func_0202cc78();
    if (temp_r0_2 == 4) {
        return 4;
    }
    if (temp_r0_2 == 3) {
        return 3;
    }
    if (func_0202c848(arg0) == 0) {
        return 5;
    }
    temp_r0 = func_0202ca9c(M2C_FIELD(temp_r7, s32 *, 0), M2C_FIELD(M2C_FIELD(&data_020ff394, void **, 4), s32 *, 0x14),
                            M2C_FIELD(temp_r7, s32 *, 4) + 4, arg1);
    if (temp_r0 != 1) {
        return temp_r0;
    }
    return func_0202cd68(temp_r7, M2C_FIELD(M2C_FIELD(&data_020ff394, void **, 4), s32 *, 0x14));
}
