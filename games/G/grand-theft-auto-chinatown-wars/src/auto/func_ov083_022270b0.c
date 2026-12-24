/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a6cf8();                    /* extern */
s32 func_020a74d8();                             /* extern */

void func_ov083_022270b0(s32 arg0, s32 arg1) {
    M2C_UNK sp8;
    M2C_UNK sp4;
    M2C_UNK sp0;

    if (func_020a74d8(arg1 + 0x1C) != 0) {
        func_020a6cf8(arg0, arg1 + 0x1C);
        return;
    }
    func_02002008(&sp0, -1);
    func_02002008(&sp4, -1);
    func_02002008(&sp8, -1);
    func_02001c34(arg0, &sp8, &sp4, &sp0);
}
