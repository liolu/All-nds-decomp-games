/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02008d9c();                      /* extern */
s32 func_0206ab28();                             /* extern */
M2C_UNK func_020824c4();                    /* extern */
M2C_UNK func_020826d0();                    /* extern */
M2C_UNK func_020826f8();               /* extern */
M2C_UNK func_020827d0();                    /* extern */
M2C_UNK func_020827f8();                    /* extern */
s32 func_02082f44();                        /* extern */
M2C_UNK func_02082f8c();                    /* extern */
M2C_UNK func_02085698();                    /* extern */
s32 func_020858a8();                             /* extern */

void func_02008d14(void *arg0) {
    s32 temp_r0;
    s32 temp_r6;
    s32 var_r4;

    temp_r6 = func_020858a8(M2C_FIELD(arg0, s32 *, 0x14));
    func_020824c4(0x05000000, 0x347B);
    temp_r0 = func_0206ab28(0x40);
    var_r4  = temp_r0;
    if (var_r4 != 0) {
        var_r4 = func_02082f44(temp_r0, 1);
    }
    func_020826d0(temp_r6, 3);
    func_020826f8(temp_r6, 3, var_r4);
    func_020827f8(var_r4, 3);
    func_02082f8c(var_r4, 0x347C);
    func_020827d0(var_r4, 1);
    func_02085698(M2C_FIELD(arg0, s32 *, 0x14), 0x348C);
    func_02008d9c(arg0);
}
