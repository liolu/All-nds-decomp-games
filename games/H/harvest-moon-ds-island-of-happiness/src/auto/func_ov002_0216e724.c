#include "m2c.h"

M2C_UNK func_02057084();            /* extern */
s32 func_02097f70();                          /* extern */
s32 func_02097fc8();                                /* extern */
M2C_UNK func_ov002_0216f2c8();               /* extern */

void func_ov002_0216e724(void *arg0) {
    if ((func_02097fc8() == 0) && (func_02097f70(arg0) == 0)) {
        return;
    }
    M2C_FIELD(arg0, s8 *, 0xE) = 3;
    func_02057084(0x6B, 2);
    func_ov002_0216f2c8(M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, u8 *, 0xF));
}
