/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020cc78c();                            /* extern */
M2C_UNK func_020cc7c0();            /* extern */
M2C_UNK func_020cc82c();                            /* extern */

void func_020c3f80(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        func_020cc78c();
    }
    func_020cc7c0(arg0 + M2C_FIELD(arg0, s32 *, 0x38), (u32) (M2C_FIELD(arg0, s32 *, 0x2C) << 0x10) >> 0xD,
                  M2C_FIELD(arg0, u16 *, 0x30) * 8);
    M2C_FIELD(arg0, u16 *, 0x32) = (u16) (M2C_FIELD(arg0, u16 *, 0x32) | 1);
    if (arg1 == 0) {
        return;
    }
    func_020cc82c();
}
