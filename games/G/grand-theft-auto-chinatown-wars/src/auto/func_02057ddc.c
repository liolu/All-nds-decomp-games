/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02057ddc(void *arg0) {
    s32 var_r4;
    u32 var_r6;
    void **temp_r0;

    var_r6 = 0;
    if (var_r6 < (u32) M2C_FIELD(arg0, u8 *, 0x8C)) {
        var_r4 = 0;
        do {
            temp_r0 = *(s32 *) ((s8 *) M2C_FIELD(arg0, s32 *, 0x88) + var_r4);
            if (temp_r0 != 0) {
                if (temp_r0 != 0) {
                    M2C_FIELD(*temp_r0, M2C_UNK (**)(), 4)(temp_r0);
                }
                *(s32 *) ((s8 *) M2C_FIELD(arg0, s32 *, 0x88) + var_r4) = 0;
            }
            var_r6 += 1;
            var_r4 += 4;
        } while (var_r6 < (u32) M2C_FIELD(arg0, u8 *, 0x8C));
    }
    M2C_FIELD(arg0, u8 *, 0x8C) = 0U;
}
