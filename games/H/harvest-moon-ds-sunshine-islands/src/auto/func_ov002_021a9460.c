#include "m2c.h"

s32 func_020293e4(); /* extern */
s32 func_0202948c(); /* extern */
s32 func_02044180();                    /* extern */
s32 func_ov002_021a7ab8();                    /* extern */
s32 func_ov002_021a9840();                   /* extern */
M2C_UNK func_ov002_021aadb4();                      /* extern */
s32 func_ov002_021ab268();                          /* extern */

void func_ov002_021a9460(void *arg0, M2C_UNK arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r5;

    if (func_ov002_021a9840(arg1) != 0) {
        return;
    }
    func_ov002_021aadb4();
    temp_r5                      = func_ov002_021ab268();
    temp_r0                      = func_ov002_021a7ab8(arg0);
    M2C_FIELD(arg0, s32 *, 0x20) = func_020293e4(temp_r5, 0x53, 3, 0x71, temp_r0 + 0x24, 6, 0, 1);
    if (arg2 == 0) {
        return;
    }
    temp_r0_2 = func_02044180(arg2, 0x64);
    M2C_FIELD(arg0, s32 *, 0x24) =
        func_0202948c(temp_r5, 0x52, 3, (temp_r0_2 * 4) + 0x39, temp_r0 + 0x24, temp_r0_2 * 8, 8, 7, 0, 1);
}
