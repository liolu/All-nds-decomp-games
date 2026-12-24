/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020abf64();                    /* extern */
M2C_UNK func_020ac720();         /* extern */
M2C_UNK func_ov043_02224294();                   /* extern */
extern M2C_UNK data_ov043_022270a0;

void func_ov043_02224230(s32 arg0) {
    s32 sp0[3];

    if ((func_020a74d8(arg0 + 0x68) != 0) && (func_020a6f30(arg0 + 0x68) != 0) && (func_020a74d8(arg0 + 0x3C) != 0) &&
        (func_020a6f30(arg0 + 0x3C) != 0)) {
        func_020abf64(arg0 + 0x68, 1);
        func_020a3818(sp0, &data_ov043_022270a0);
        func_020ac720(arg0 + 0x68, sp0, 0x100000);
    }
    func_ov043_02224294(arg0);
}
