/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02056cdc(void *arg0, s32 arg1) {
    void *temp_r4;
    u32 var_r2;
    s8 var_r1;
    s32 var_r3;

    var_r2 = 0;
    if (var_r2 < (u32) M2C_FIELD(arg0, u8 *, 0x8C)) {
        var_r3 = 0;
        if (arg1 == 0) {
            var_r1 = 1;
        } else {
            var_r1 = 0;
        }
        do {
            temp_r4 = *(s32 *) ((s8 *) M2C_FIELD(arg0, s32 *, 0x88) + var_r3);
            if (temp_r4 != 0) {
                M2C_FIELD(temp_r4, s8 *, 0xD4) = var_r1;
            }
            var_r2 += 1;
            var_r3 += 4;
        } while (var_r2 < (u32) M2C_FIELD(arg0, u8 *, 0x8C));
    }
}
