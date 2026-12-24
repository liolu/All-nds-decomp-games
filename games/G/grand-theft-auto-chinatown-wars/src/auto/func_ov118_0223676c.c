/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c384();                    /* extern */
M2C_UNK func_0200c49c();                    /* extern */
M2C_UNK func_020601c8();                 /* extern */
extern s32 data_027e02cc;

void func_ov118_0223676c(void *arg0) {
    s32 temp_r0;

    M2C_FIELD(arg0, s32 *, 0x60) = (s32) data_027e02cc;
    temp_r0                      = M2C_FIELD(arg0, s32 *, 0);
    if (temp_r0 != 0) {
        func_0200c49c(temp_r0, 0xA);
        func_0200c384(M2C_FIELD(arg0, s32 *, 0), 1);
    }
    func_020601c8(arg0 + 0xC, 1);
}
