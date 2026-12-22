#include "m2c.h"

M2C_UNK func_02076910();                    /* extern */
M2C_UNK func_020a71a0();               /* extern */

void func_020b6124(void *arg0) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;

    if ((u16) ((u32) M2C_FIELD(arg0, u32 *, 0x48) >> 0x15) != 0) {
        return;
    }
    temp_r5 = M2C_FIELD(arg0, s32 *, 0x5C);
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x58);
    temp_r6 = M2C_FIELD(arg0, s32 *, 0x60);
    func_02076910(temp_r4, temp_r5);
    func_020a71a0(temp_r4, temp_r5, temp_r6);
}
