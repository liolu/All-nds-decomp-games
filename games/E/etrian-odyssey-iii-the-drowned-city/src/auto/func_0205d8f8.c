/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0204a6e8();                                /* extern */
s32 func_0204a7a0();                    /* extern */
M2C_UNK func_0204a7c4();                /* extern */
M2C_UNK func_ov001_02138248();                      /* extern */
M2C_UNK func_ov001_02158cf4(); /* extern */

s32 func_0205d8f8(void) {
    s32 temp_r6;
    u8 var_r7;

    temp_r6 = func_0204a6e8();
    func_ov001_02138248();
    if (func_0204a7a0(temp_r6 + 0x1E10, 0x400) != 0) {
        var_r7 = 0;
        do {
            func_ov001_02158cf4(0, var_r7, 1, 1);
            var_r7 += 1;
        } while ((u32) var_r7 < 7U);
        func_0204a7c4(temp_r6 + 0x1E10, 0x100000);
    }
    return 1;
}
