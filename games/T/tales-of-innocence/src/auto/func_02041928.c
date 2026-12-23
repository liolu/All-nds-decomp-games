/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020419c8();                    /* extern */
M2C_UNK func_02046474();                         /* extern */
s32 func_02048950();                                /* extern */
M2C_UNK func_02058834();                         /* extern */
M2C_UNK func_02058a48();                            /* extern */

void func_02041928(void) {
    s32 var_r0;
    s32 var_r4;

    var_r4 = 1;
    func_02046474(0);
    func_02046474(1);
    func_02046474(2);
    func_02046474(3);
    if (((s32) (0x8000 & *(u16 *) 0x027FFFA8) >> 0xF) != 0) {
        var_r0 = func_02048950();
        if (var_r0 == 4) {
            do {
                func_02058834(0xA3A47);
                var_r0 = func_02048950();
            } while (var_r0 == 4);
        }
        if (var_r0 == 0) {
            var_r4 = 0;
        }
    }
    if (var_r4 != 0) {
        func_020419c8(1, 1);
    }
    func_02058a48();
}
