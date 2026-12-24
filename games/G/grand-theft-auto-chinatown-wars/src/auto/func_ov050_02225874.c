/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002008();              /* extern */
s32 func_020a74d8();                                /* extern */
M2C_UNK func_020b7d30();                    /* extern */
M2C_UNK func_020b7dd0();                    /* extern */
M2C_UNK func_020b8494();    /* extern */
s32 func_ov050_02225654();                  /* extern */

void func_ov050_02225874(s32 arg0, s32 arg1) {
    M2C_UNK sp0;

    if (arg1 != 0) {
        func_ov050_02225654(arg0 + 0x1C);
        if (func_020a74d8() != 0) {
            func_020b7dd0(func_ov050_02225654(arg0 + 0x1C, arg1), 0);
            func_020b7d30(func_ov050_02225654(arg0 + 0x1C, arg1), 6);
            func_02002008(&sp0, 1);
            func_020b8494(func_ov050_02225654(arg0 + 0x1C, arg1), 1, 0x21, &sp0);
        }
    }
}
