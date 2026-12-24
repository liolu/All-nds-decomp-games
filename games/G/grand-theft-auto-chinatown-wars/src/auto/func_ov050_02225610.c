/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002008();              /* extern */
s32 func_020a74d8();                                /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b8494();    /* extern */
s32 func_ov050_02225654();                  /* extern */
M2C_UNK func_ov050_022259d8();                   /* extern */

void func_ov050_02225610(s32 arg0) {
    M2C_UNK sp0;

    func_020af454();
    func_ov050_02225654(arg0 + 0x1C, 0);
    if (func_020a74d8() != 0) {
        func_02002008(&sp0, 1);
        func_020b8494(func_ov050_02225654(arg0 + 0x1C, 0), 1, 0x21, &sp0);
    }
    func_ov050_022259d8(arg0);
}
