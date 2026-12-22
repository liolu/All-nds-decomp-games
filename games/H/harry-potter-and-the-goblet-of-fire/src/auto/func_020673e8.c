/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_020186bc();                         /* extern */
M2C_UNK func_0201874c();                         /* extern */
M2C_UNK func_020188d4();          /* extern */
M2C_UNK func_020191e0();                    /* extern */
M2C_UNK func_0201928c();                            /* extern */
M2C_UNK func_0201938c();                         /* extern */

void func_020673e8(void *arg0, s32 arg1) {
    s32 sp0;
    s32 var_r4;
    s32 var_r7;

    func_0201938c(0);
    func_0201928c();
    func_020191e0(M2C_FIELD(arg0, s32 *, 0x40), arg1);
    var_r7 = 1;
    var_r4 = 0;
    sp0    = 0;
    do {
        if ((1 << var_r4) & M2C_FIELD(arg0, s32 *, 0x60)) {
            if (var_r7 == 1) {
                var_r7 = sp0;
                func_020188d4(M2C_FIELD(arg0, s32 *, 0x4C), var_r4, 4, 1);
            } else {
                func_0201874c(var_r4);
            }
        }
        var_r4 += 1;
    } while (var_r4 < 0x20);
    if (M2C_FIELD(arg0, s32 *, 0x5C) != 0) {
        func_020186bc(0xA);
    }
}
