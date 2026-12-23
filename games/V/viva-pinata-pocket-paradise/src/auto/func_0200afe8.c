/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02028f68();                      /* extern */

void func_0200afe8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp4;
    s32 sp0;
    s32 var_r4;
    void *temp_r0;

    sp0    = arg1;
    sp4    = arg2;
    var_r4 = 0;
    do {
        temp_r0 = func_02028f68(sp0, sp4 + var_r4);
        if (temp_r0 != NULL) {
            if (var_r4 == 0) {
                if (arg3 != 0) {
                    M2C_FIELD(temp_r0, u8 *, 0x15) = (u8) (0x80 | M2C_FIELD(temp_r0, u8 *, 0x15));
                } else {
                    M2C_FIELD(temp_r0, u8 *, 0x15) = (u8) (M2C_FIELD(temp_r0, u8 *, 0x15) & ~0x80);
                }
            } else if (arg3 != 0) {
                M2C_FIELD(temp_r0, u8 *, 0x15) = (u8) (0x10 | M2C_FIELD(temp_r0, u8 *, 0x15));
            } else {
                M2C_FIELD(temp_r0, u8 *, 0x15) = (u8) (M2C_FIELD(temp_r0, u8 *, 0x15) & ~0x10);
            }
        }
        var_r4 += 1;
    } while (var_r4 < 2);
}
