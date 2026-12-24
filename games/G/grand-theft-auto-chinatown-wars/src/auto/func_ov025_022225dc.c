/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020ac2f0();                    /* extern */
M2C_UNK func_020ad208();                    /* extern */
M2C_UNK func_020ad218();                    /* extern */

void func_ov025_022225dc(s32 arg0, s32 arg1) {
    if ((func_020a74d8(arg0 + 0x1FC) != 0) && (func_020a6f30(arg0 + 0x1FC) != 0)) {
        if (arg1 != 0) {
            func_020ac2f0(arg0 + 0x1FC, 0);
            func_020ad218(arg0 + 0x1FC, 0x3C);
            func_020ad208(arg0 + 0x1FC, 0x64);
            return;
        }
        func_020ac2f0(arg0 + 0x1FC, 0x71C);
        func_020ad218(arg0 + 0x1FC, 0xA);
        func_020ad208(arg0 + 0x1FC, 0x32);
    }
}
