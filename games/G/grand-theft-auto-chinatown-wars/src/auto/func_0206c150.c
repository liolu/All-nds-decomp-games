/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0206bf34();
void func_0206c150(void *arg0) {
    s32 temp_r1;
    u8 var_r4;

    var_r4 = 0;
    if ((u32) var_r4 < (u32) M2C_FIELD(arg0, u8 *, 0x8D)) {
        do {
            temp_r1 = *(s32 *) ((s8 *) M2C_FIELD(arg0, s32 *, 0x88) + (var_r4 * 4));
            if (temp_r1 != 0) {
                func_0206bf34((s32) arg0, temp_r1, 0);
            }
            var_r4 += 1;
        } while ((u32) var_r4 < (u32) M2C_FIELD(arg0, u8 *, 0x8D));
    }
    M2C_FIELD(arg0, s8 *, 0xA8) = 0x4F;
}
