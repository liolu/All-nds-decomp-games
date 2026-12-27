#include "m2c.h"

M2C_UNK func_01ff83b0();                /* extern */
u32 func_01ff8558();          /* extern */
s32 func_0205a0ec();                                /* extern */
void *func_02099f78();                           /* extern */

u32 func_020993a0(void *arg0) {
    u32 temp_r0;

    if (((u32) (M2C_FIELD(func_02099f78(M2C_FIELD(arg0, s32 *, 0)), s32 *, 0x28) << 0x1C) >> 0x1D) == 3) {
        func_01ff83b0(func_0205a0ec(), 0);
        func_01ff8558(func_0205a0ec(), 0x34, (s16) (M2C_FIELD(arg0, s32 *, 0xC) + 0x30),
                      (s16) (M2C_FIELD(arg0, s32 *, 0x10) + 0x1A));
    }
    temp_r0 = (u32) (M2C_FIELD(func_02099f78(M2C_FIELD(arg0, s32 *, 0)), s32 *, 0x28) << 0x11) >> 0x1F;
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_01ff83b0(func_0205a0ec(), 0);
    return func_01ff8558(func_0205a0ec(), 0x35, (s16) (M2C_FIELD(arg0, s32 *, 0xC) + 0x14),
                         (s16) (M2C_FIELD(arg0, s32 *, 0x10) + 0x1A));
}
