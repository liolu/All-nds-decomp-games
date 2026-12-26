#include "m2c.h"

s32 func_ov122_02051a10();                          /* extern */
M2C_UNK func_ov122_02058d84(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_ov122_02059a38(M2C_UNK);               /* extern */
s32 func_ov123_020cec04();                          /* extern */

s32 func_ov122_0205ba74(void) {
    s32 temp_r0;

    func_ov122_02058d84(0x400, 0x800);
loop_1:
    if (func_ov123_020cec04() == 0) {
        func_ov122_02059a38(3);
        return 0;
    }
    temp_r0 = func_ov122_02051a10();
    if (temp_r0 != 6) {
        if (temp_r0 == 7) {
            func_ov122_02058d84(0x400, 0x80000000);
        }
        goto loop_1;
    }
    return 1;
}
