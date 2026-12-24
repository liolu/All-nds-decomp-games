#include "m2c.h"

M2C_UNK func_02050514();                      /* extern */
M2C_UNK func_020505b0();                      /* extern */
M2C_UNK func_020506e0();                      /* extern */
M2C_UNK func_02050978();                      /* extern */
M2C_UNK func_02050a24();                      /* extern */
s32 func_02054dac();                    /* extern */

void func_02050474(void *arg0) {
    u32 temp_r0;

    if (func_02054dac(arg0 + 0x78, 1) == 1) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x6C) != 0) {
        func_02050514(arg0);
    }
    temp_r0 = M2C_FIELD(arg0, u32 *, 0xC);
    switch (temp_r0) {
        default:
            break;
        case 1:
            func_020505b0(arg0);
            break;
        case 2:
            func_020506e0(arg0);
            break;
        case 3:
            func_02050978(arg0);
            break;
        case 4:
            func_02050a24(arg0);
            break;
    }
    if (M2C_FIELD(arg0, s32 *, 0x6C) != 0) {
        func_02050514(arg0);
    }
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
}
