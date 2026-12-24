#include "m2c.h"

M2C_UNK func_02052f30();                            /* extern */

void func_02052f94(void *arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = (arg1 * 0x370) + M2C_FIELD(arg0, s32 *, 4);
    if (M2C_FIELD(temp_r4, u8 *, 0x36C) == 0) {
        return;
    }
    func_02052f30(arg0, arg1);
    M2C_FIELD(temp_r4, u8 *, 0x36C) = 0U;
}
