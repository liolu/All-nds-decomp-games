/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02014364();                    /* extern */
M2C_UNK func_0201bad8();                    /* extern */
s32 func_020241d0();                          /* extern */
M2C_UNK func_0207ecc8();                 /* extern */

void func_0207edb0(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x68);
    if (temp_r5 != 0) {
        func_02014364(temp_r5, func_020241d0());
    } else {
        temp_r5_2 = M2C_FIELD(arg0, s32 *, 0x6C);
        func_0201bad8(temp_r5_2, func_020241d0());
    }
    func_0207ecc8(arg0, func_020241d0(arg0));
}
