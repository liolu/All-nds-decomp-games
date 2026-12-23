/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020799a8();                    /* extern */
M2C_UNK func_020799dc();                    /* extern */

void func_0202dc08(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r4;
    s32 var_r6;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x4C);
    if (temp_r0 != 0) {
        var_r6 = 0;
        if (temp_r0 > 0) {
            var_r4 = 0;
            do {
                temp_r0_2 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x50) + var_r4), s32 *, 4);
                if ((temp_r0_2 != 0) && (temp_r0_2 != M2C_FIELD(arg0, s32 *, 0x20))) {
                    if (M2C_FIELD(arg0, s32 *, 0x44) & 0x80) {
                        func_020799a8(temp_r0_2, 0x40);
                    } else {
                        func_020799dc(temp_r0_2, 0x40);
                    }
                }
                var_r6 += 1;
                var_r4 += 0x14;
            } while (var_r6 < (s32) M2C_FIELD(arg0, s32 *, 0x4C));
        }
    }
}
