/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov074_02226034();                          /* extern */
M2C_UNK func_ov074_02226040();                      /* extern */
s32 func_ov074_0222662c();                       /* extern */
M2C_UNK func_ov074_02229780();                   /* extern */
M2C_UNK func_ov074_0222986c();                   /* extern */
M2C_UNK func_ov074_022299b8();              /* extern */
s32 func_ov074_022299c0();                       /* extern */
M2C_UNK func_ov074_022299c4();                   /* extern */
M2C_UNK func_ov074_02229ad8();                   /* extern */

void func_ov074_02229708(s32 arg0) {
    s32 var_r4;

    func_ov074_02229780(arg0 + 0x350);
    func_ov074_0222986c(arg0 + 0x404);
    var_r4 = 0;
    if (func_ov074_022299c0(arg0 + 0x9B0) > 0) {
        do {
            func_ov074_022299b8(arg0 + 0x9B0, var_r4);
            if (func_ov074_02226034() != 0) {
                func_ov074_022299b8(arg0 + 0x9B0, var_r4);
                func_ov074_02226040();
            }
            var_r4 += 1;
        } while (var_r4 < func_ov074_022299c0(arg0 + 0x9B0));
    }
    if (func_ov074_0222662c(arg0 + 0xB00) != 0) {
        func_ov074_022299c4(arg0 + 0xB00);
    }
    func_ov074_02229ad8(arg0 + 0xC0);
}
