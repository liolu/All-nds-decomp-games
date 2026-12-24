/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020abf64();                    /* extern */
M2C_UNK func_020abf90();                    /* extern */
M2C_UNK func_020ac720();         /* extern */
M2C_UNK func_020af454();                            /* extern */
extern M2C_UNK data_ov047_02225e74;

void func_ov047_02224034(s32 arg0) {
    s32 sp0[3];

    func_020af454();
    if ((func_020a74d8(arg0 + 0x3C) != 0) && (func_020a6f30(arg0 + 0x3C) != 0)) {
        func_020abf64(arg0 + 0x3C, 0);
        func_020abf90(arg0 + 0x3C, 1);
        func_020a3818(sp0, &data_ov047_02225e74);
        func_020ac720(arg0 + 0x3C, sp0, 0x100000);
    }
}
