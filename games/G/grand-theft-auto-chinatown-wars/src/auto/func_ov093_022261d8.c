/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6d30();    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020b40d4();                    /* extern */
extern M2C_UNK data_ov093_02229748;

void func_ov093_022261d8(s32 arg0) {
    s32 sp0[3];

    if (func_020a74d8(arg0 + 0x38) != 0) {
        func_020a3818(sp0, &data_ov093_02229748);
        func_020a6d30(arg0 + 0x38, sp0, 0, 0);
        func_020b40d4(arg0 + 0x38, 0x5A);
    }
}
