#include "m2c.h"

M2C_UNK func_02016998(); /* extern */
s32 func_0201939c();                             /* extern */

u8 func_02019408(void *arg0, M2C_UNK arg1, u32 arg2, M2C_UNK arg3, s16 arg4) {
    void *temp_r4;

    if (arg2 < 0x20U) {
        return 0U;
    }
    temp_r4 = M2C_FIELD((arg0 + ((func_0201939c(arg2) - 0x20) * 4)), void **, 8);
    if (temp_r4 == NULL) {
        return 0U;
    }
    func_02016998(temp_r4, arg1, arg3, arg4, (s32) M2C_FIELD(arg0, u8 *, 6));
    return (u8) M2C_FIELD(temp_r4, s16 *, 0xA);
}
