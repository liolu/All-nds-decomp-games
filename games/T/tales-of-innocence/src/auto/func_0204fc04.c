/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0204607c();                            /* extern */
M2C_UNK func_0204609c();            /* extern */
M2C_UNK func_020460e0();                            /* extern */

void func_0204fc04(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        func_0204607c();
    }
    func_0204609c(arg0 + M2C_FIELD(arg0, s32 *, 0x38), (u32) (M2C_FIELD(arg0, s32 *, 0x2C) << 0x10) >> 0xD,
                  M2C_FIELD(arg0, u16 *, 0x30) * 8);
    M2C_FIELD(arg0, u16 *, 0x32) = (u16) (1 | M2C_FIELD(arg0, u16 *, 0x32));
    if (arg1 != 0) {
        func_020460e0();
    }
}
