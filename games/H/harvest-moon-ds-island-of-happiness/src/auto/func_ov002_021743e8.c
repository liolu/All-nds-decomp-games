#include "m2c.h"

M2C_UNK func_02057084();            /* extern */
s32 func_02097fc8();                                /* extern */
M2C_UNK func_ov002_021749a4();               /* extern */

void func_ov002_021743e8(void *arg0) {
    if (func_02097fc8() == 0) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0xF) != 0) {
        if (M2C_FIELD(arg0, u8 *, 0xE) != 0) {
            return;
        }
        func_02057084(0x6A, 2);
        func_ov002_021749a4(M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, u8 *, 0x10));
        return;
    }
    func_02057084(0x67, 2);
}
