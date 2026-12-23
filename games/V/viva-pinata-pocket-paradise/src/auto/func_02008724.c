/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02008724(void *arg0, s32 arg1) {
    s32 var_r3;
    u32 temp_r4;
    void *temp_r1;

    var_r3 = 0;
    if (arg1 != -1) {
        if (arg1 < (s32) M2C_FIELD(arg0, u8 *, 0x2BF)) {
            temp_r4 = M2C_FIELD(arg0, u32 *, 0x2B4);
            switch (temp_r4) {
                case 0:
                    temp_r1 = M2C_FIELD((arg0 + (arg1 * 8)), void **, 0x288);
                    if (temp_r1 != NULL) {
                        var_r3 = M2C_FIELD(temp_r1, s32 *, 0x130);
                    }
                    break;
                case 1:
                case 2:
                case 3:
                    var_r3 = M2C_FIELD((arg0 + (arg1 << 5)), s32 *, 0x1CC);
                    break;
            }
        } else {
            var_r3 = M2C_FIELD(arg0, s32 *, 0x2B8);
        }
    }
    return var_r3;
}
