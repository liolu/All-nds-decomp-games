#include "m2c.h"

M2C_UNK func_0203e474();                     /* extern */
M2C_UNK func_02057084();            /* extern */
s32 func_02097fc8();                                /* extern */
M2C_UNK func_020ad274();                      /* extern */

void func_020ad010(void *arg0) {
    if (func_02097fc8() == 0) {
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x10) = 2U;
    func_020ad274(arg0);
    func_0203e474(M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(arg0, u8 *, 0x10));
    func_02057084(0x6D, 2);
}
