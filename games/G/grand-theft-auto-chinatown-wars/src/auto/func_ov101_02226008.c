/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
s32 func_020a6f30();                                /* extern */
s32 func_020a74d8();                                /* extern */
M2C_UNK func_020a7564();              /* extern */
s32 func_ov101_022256e0();                  /* extern */
extern M2C_UNK data_ov101_0222bcb4;

void func_ov101_02226008(s32 arg0) {
    s32 sp0[3];

    func_ov101_022256e0(arg0 + 0x38, 1);
    if (func_020a74d8() != 0) {
        func_ov101_022256e0(arg0 + 0x38, 1);
        if (func_020a6f30() != 0) {
            func_020a3818(sp0, &data_ov101_0222bcb4);
            func_020a7564(func_ov101_022256e0(arg0 + 0x38, 1), sp0);
        }
    }
}
