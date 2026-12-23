/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0202c4c8();       /* extern */
M2C_UNK func_0202cb80();                         /* extern */
M2C_UNK func_0202d2e0();                         /* extern */
M2C_UNK func_0202d4c8();                    /* extern */
M2C_UNK func_02039884();                            /* extern */

void func_0203984c(void *arg0, s32 arg1, s8 arg2) {
    func_02039884();
    func_0202c4c8(arg0 + 0x18, arg1, M2C_FIELD(arg0, s32 *, 0x10), 0);
    func_0202d2e0(M2C_FIELD(arg0, s32 *, 0x10));
    M2C_FIELD(arg0, s8 *, 0x14) = arg2;
    if (arg2 != 0) {
        func_0202d4c8(0xA, M2C_FIELD(arg0, s32 *, 0x10));
    }
    func_0202cb80(M2C_FIELD(arg0, s32 *, 0x10));
}
