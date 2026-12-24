/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                      /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a22a0();          /* extern */
M2C_UNK func_020a3b24();                    /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov095_02222ddc();                /* extern */
M2C_UNK func_ov095_0222304c();                /* extern */
M2C_UNK func_ov095_0222305c();                /* extern */

void func_ov095_02222fe8(void *arg0) {
    func_020af454();
    if ((M2C_FIELD(arg0, s32 *, 0x40) == 3) && (M2C_FIELD(arg0, u8 *, 0x1C) == 0)) {
        func_ov095_0222304c(arg0 + 0x64);
    } else {
        func_ov095_02222ddc(arg0 + 0x64);
    }
    func_ov095_0222305c(arg0 + 0x19C);
    func_020a22a0(func_020a1988(0), 0xF, 1, 1);
    if (M2C_FIELD(arg0, u8 *, 0x1D) != 0) {
        func_020a3b24(0, 1);
    } else {
        func_020a3b24(1, 1);
    }
    func_02016c80(arg0 + 0x1D0);
}
