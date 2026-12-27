#include "m2c.h"

M2C_UNK func_0203e4f0();               /* extern */
M2C_UNK func_02057084();            /* extern */
s32 func_ov002_0216c224();               /* extern */
s32 func_ov002_0216ce18();                    /* extern */
s32 func_ov002_0216ce2c();                    /* extern */

void func_ov002_0216c618(void *arg0) {
    s32 temp_r4;

    if (M2C_FIELD(arg0, s32 *, 0x24) != 0) {
        return;
    }
    func_02057084(0x6D, 2);
    M2C_FIELD(arg0, s32 *, 0x24) = func_ov002_0216c224(M2C_FIELD(arg0, s32 *, 0x14), arg0);
    temp_r4                      = func_ov002_0216ce18(arg0);
    func_0203e4f0(M2C_FIELD(arg0, s32 *, 0x24), temp_r4 + 0x10, func_ov002_0216ce2c(arg0) + 8);
}
