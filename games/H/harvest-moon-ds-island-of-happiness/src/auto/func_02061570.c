#include "m2c.h"

s32 func_0205ec08();               /* extern */
M2C_UNK func_0205fbc8(); /* extern */
s32 func_02061548();                                /* extern */

void func_02061570(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    func_0205fbc8(M2C_FIELD(arg0, s32 *, 4) + 0x5C, 4, func_0205ec08(temp_r4, func_02061548(), 1), 0x1E, 0);
}
