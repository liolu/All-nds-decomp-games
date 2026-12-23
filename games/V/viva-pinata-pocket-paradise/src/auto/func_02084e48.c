/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02084ddc();  /* extern */

void *func_02084e48(void *arg0, s32 arg1, s32 arg2) {
    void *temp_r4;

    temp_r4 = arg0 + 0x24;
    func_02084ddc(arg0, 0x46524D48, temp_r4 + 0xC, arg1, arg2);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) M2C_FIELD(arg0, s32 *, 0x18);
    M2C_FIELD(temp_r4, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0x1C);
    M2C_FIELD(temp_r4, s32 *, 8) = 0;
    return arg0;
}
