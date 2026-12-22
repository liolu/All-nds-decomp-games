/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02027b7c();                         /* extern */
M2C_UNK func_02027cb8();       /* extern */

void func_0201dc3c(s32 arg0, void *arg1) {
    u32 temp_r0;

    temp_r0 = (u32) M2C_FIELD(arg1, u32 *, 8) >> 0x12;
    if (temp_r0 == 0) {
        return;
    }
    func_02027b7c((s16) temp_r0);
    func_02027cb8((s16) (((u32) M2C_FIELD(arg1, u32 *, 8) >> 0x12) + 1), 0, -1);
    M2C_FIELD(arg1, s32 *, 0x6C) = (s32) ((M2C_FIELD(arg1, s32 *, 0x6C) & ~0xE0000) | 0x60000);
}
