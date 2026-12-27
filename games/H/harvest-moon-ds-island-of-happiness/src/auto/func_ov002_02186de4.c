#include "m2c.h"

M2C_UNK func_02057084();            /* extern */
s32 func_02097fc8();                                /* extern */
M2C_UNK func_ov002_0218c5f8();               /* extern */

void func_ov002_02186de4(void *arg0) {
    if ((func_02097fc8() != 0) && (M2C_FIELD(arg0, u8 *, 0xF) != 0)) {
        if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
            return;
        }
        func_ov002_0218c5f8(M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, u8 *, 0x10));
        func_02057084(0x65, 2);
    }
}
