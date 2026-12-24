#include "m2c.h"

s32 func_02099bf8(void *, s32);                     /* extern */
M2C_UNK func_0209a094(s32, s32);                    /* extern */

u16 func_020020dc(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_02099bf8(arg0, 0x971E15D6);
    func_02099bf8(arg0, 0x11B44);
    if (temp_r4 == 0) {
        return M2C_FIELD(arg0, u16 *, 4);
    }
    func_0209a094(M2C_FIELD(arg0, s32 *, 0), temp_r4);
    return M2C_FIELD(arg0, u16 *, 4);
}
