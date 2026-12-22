/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0203a674();                   /* extern */
M2C_UNK func_0203a678();              /* extern */
s32 func_0203bf0c();                        /* extern */
s32 func_0203c740();                        /* extern */
s32 func_0203cacc();                                /* extern */
M2C_UNK func_020b4aa0();      /* extern */

void func_020b3ecc(void *arg0) {
    M2C_UNK sp0;
    s32 temp_r1;
    u8 var_r1;

    func_0203a678(&sp0, 0xDE36C9FB);
    func_020b4aa0(arg0, &sp0, 0x25AA);
    func_0203a674(&sp0);
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x26C);
    if (temp_r1 > 0) {
        M2C_FIELD(arg0, s32 *, 0x26C) = (s32) (temp_r1 - 1);
    }
    M2C_FIELD(arg0, u8 *, 0x288) = (u8) M2C_FIELD(arg0, u8 *, 0x289);
    if (func_0203bf0c(func_0203c740(func_0203cacc(), 0), 4) != 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    M2C_FIELD(arg0, u8 *, 0x289) = var_r1;
}
