/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020310cc();                    /* extern */
s32 func_02031844();                        /* extern */
s32 func_02031874();                        /* extern */
s32 func_020b4cf0();                                /* extern */

s32 func_020b4e80(void) {
    s32 temp_r1;
    s32 temp_r5;
    s32 temp_r6;
    u8 var_r6;
    u8 var_r7;
    u8 var_r7_2;

    var_r7  = 0;
    temp_r5 = func_020b4cf0();
    var_r6  = 0;
    do {
        temp_r1 = (var_r6 * 0xC) + temp_r5;
        if (func_02031844(M2C_FIELD(temp_r1, s32 *, 0x2C), M2C_FIELD(temp_r1, s32 *, 0x28)) != 0) {
            var_r7 += 1;
        }
        var_r6 += 1;
    } while ((u32) var_r6 < 0x11U);
    if (var_r7 == 0x11) {
        var_r7_2 = 0;
        do {
            temp_r6 = (var_r7_2 * 0xC) + temp_r5;
            if (func_02031874(M2C_FIELD(temp_r6, s32 *, 0x2C), M2C_FIELD(temp_r6, s32 *, 0x28)) != 0) {
                func_020310cc(M2C_FIELD(temp_r6, s32 *, 0x2C), M2C_FIELD(temp_r6, s32 *, 0x28));
            }
            var_r7_2 += 1;
        } while ((u32) var_r7_2 < 0x11U);
        return 1;
    }
    return 0;
}
