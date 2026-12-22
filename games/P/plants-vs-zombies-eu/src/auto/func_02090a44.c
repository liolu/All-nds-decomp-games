/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_ov000_021f0ff8();                       /* extern */

void func_02090a44(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void **temp_r0;
    void **temp_r0_2;

    if (arg3 != 1) {
        return;
    }
    if (func_ov000_021f0ff8(M2C_FIELD(arg0, s32 *, 0xB4)) != 0) {
        temp_r0 = M2C_FIELD(arg0, void ***, 0xBC);
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK), 0xC4)(temp_r0, 0x11);
    }
    if (func_ov000_021f0ff8(M2C_FIELD(arg0, s32 *, 0xB8)) == 0) {
        return;
    }
    temp_r0_2 = M2C_FIELD(arg0, void ***, 0xBC);
    M2C_FIELD(*temp_r0_2, M2C_UNK(**)(void **, M2C_UNK), 0xC4)(temp_r0_2, 0x11);
}
