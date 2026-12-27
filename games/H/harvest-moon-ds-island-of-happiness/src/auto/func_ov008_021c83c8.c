#include "m2c.h"

s32 func_ov008_021c5914(); /* extern */
void *func_ov008_021cab10();                        /* extern */

s32 func_ov008_021c83c8(void) {
    s32 sp8;
    s32 var_r4;
    void *temp_r4;
    void *temp_r5;
    void *temp_r5_2;
    void *temp_r6;
    void *temp_r7;

    var_r4 = 0;
    sp8    = 0;
    if ((M2C_FIELD(func_ov008_021cab10(), u8 *, 0x17) != 0) && (M2C_FIELD(func_ov008_021cab10(), s32 *, 0x20) != 0)) {
        temp_r5 = func_ov008_021cab10();
        if (M2C_FIELD(temp_r5, s32 *, 0x20) != M2C_FIELD(func_ov008_021cab10(), s32 *, 0x200)) {
            temp_r7   = func_ov008_021cab10();
            temp_r5_2 = func_ov008_021cab10();
            temp_r6   = func_ov008_021cab10();
            temp_r4   = func_ov008_021cab10();
            var_r4    = func_ov008_021c5914(
                0xC, M2C_FIELD(temp_r7, s32 *, 0x20),
                M2C_FIELD((temp_r5_2 + ((M2C_FIELD(temp_r6, u8 *, 0xD) + 1) * 4)), s32 *, 0x24),
                M2C_FIELD((temp_r4 + ((M2C_FIELD(func_ov008_021cab10(), u8 *, 0xD) + 1) * 2)), u16 *, 0xA4), &sp8, 1);
            M2C_FIELD(func_ov008_021cab10(), s8 *, 0x17)  = 0;
            M2C_FIELD(func_ov008_021cab10(), s32 *, 0x20) = 0;
        }
    }
    return var_r4;
}
