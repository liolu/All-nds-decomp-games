/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_01ff8000();     /* extern */
M2C_UNK func_02018ffc();                            /* extern */
M2C_UNK func_02019cc4(s32, M2C_UNK (*)(s32), s32);  /* extern */

void func_02018eb0(s32 arg0, s32 arg1, s32 arg2, u32 arg3, M2C_UNK (*arg4)(s32), s32 arg5, s32 arg6) {
    s32 sp4;

    sp4 = arg2;
    if (arg3 == 0) {
        if (arg4 != NULL) {
            arg4(arg5);
        }
    } else {
        func_02018ffc();
        if (arg4 != NULL) {
            func_02019cc4(arg0, arg4, arg5);
            if (arg6 != 0) {
                func_01ff8000(arg0, sp4, arg1, 0xC5000000 | (arg3 >> 2), 0x10);
                return;
            }
            func_01ff8000(arg0, sp4, arg1, 0x45000000 | (arg3 >> 2), 0x14);
            return;
        }
        if (arg6 != 0) {
            func_01ff8000(arg0, sp4, arg1, 0x85000000 | (arg3 >> 2), 0x10);
            return;
        }
        func_01ff8000(arg0, sp4, arg1, 0x05000000 | (arg3 >> 2), 0x14);
    }
}
