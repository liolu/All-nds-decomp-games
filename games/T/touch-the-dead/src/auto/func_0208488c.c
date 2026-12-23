/* compiler: 1.2/sp3 -thumb */
#include "m2c.h"

M2C_UNK func_020833cc();                         /* extern */
s32 func_020833d4();                   /* extern */
s32 func_02084760();                        /* extern */

u32 func_0208488c(s32 arg0, s32 arg1) {
    s32 temp_r0;
    u32 temp_r1;
    u32 temp_r1_2;
    u32 temp_r4;

    temp_r1 = arg0 + arg1;
    temp_r4 = (arg0 + 3) & ~3;
    if (temp_r4 > temp_r1) {
        return 0U;
    }
    temp_r1_2 = temp_r1 - temp_r4;
    if (temp_r1_2 < 0x10U) {
        return 0U;
    }
    temp_r0 = func_020833d4(temp_r4 + 0x10, temp_r1_2 - 0x10, 0);
    if (temp_r0 == 0) {
        return 0U;
    }
    if (func_02084760(temp_r4, temp_r0) == 0) {
        func_020833cc(temp_r0);
        return 0U;
    }
    return temp_r4;
}
