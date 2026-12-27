#include "m2c.h"

M2C_UNK func_02057084();            /* extern */
s32 func_02097fc8();                                /* extern */
s32 func_ov002_02189f20();                  /* extern */

void func_ov002_0218a4e4(void *arg0) {
    if (func_02097fc8() == 0) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0xF) != 0) {
        M2C_FIELD(arg0, s8 *, 0x10) = 1;
        func_02057084(0x6D, 2);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s16 *, 0x86) = (s16) (u8) (M2C_FIELD(arg0, u8 *, 0x11) + 1);
        return;
    }
    if (func_ov002_02189f20(M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(arg0, s32 *, 0x14)) != 0) {
        return;
    }
    func_02057084(0x66, 2);
}
