/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201d0e0();                            /* extern */
M2C_UNK func_0201d100();            /* extern */
M2C_UNK func_0201d148();                            /* extern */

void func_02024d00(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        func_0201d0e0();
    }
    func_0201d100(arg0 + M2C_FIELD(arg0, s32 *, 0x38), (u32) (M2C_FIELD(arg0, s32 *, 0x2C) << 0x10) >> 0xD,
                  M2C_FIELD(arg0, u16 *, 0x30) * 8);
    M2C_FIELD(arg0, u16 *, 0x32) = (u16) (1 | M2C_FIELD(arg0, u16 *, 0x32));
    if (arg1 != 0) {
        func_0201d148();
    }
}
