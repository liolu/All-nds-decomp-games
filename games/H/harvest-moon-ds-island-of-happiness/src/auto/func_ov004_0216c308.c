#include "m2c.h"

M2C_UNK func_02057084();            /* extern */
s32 func_02097fc8();                                /* extern */

void func_ov004_0216c308(void *arg0) {
    if (func_02097fc8() == 0) {
        return;
    }
    func_02057084(0x6D, 2);
    M2C_FIELD(arg0, s8 *, 0xF) = 1;
}
