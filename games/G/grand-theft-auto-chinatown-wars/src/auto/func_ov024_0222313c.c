/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a28d4();                         /* extern */
M2C_UNK func_020a28ec();                    /* extern */
s32 func_020a28f8();                             /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov024_02220f20();                   /* extern */
M2C_UNK func_ov024_0222141c();                      /* extern */
M2C_UNK func_ov024_0222142c();              /* extern */
s32 func_ov024_02221434();                       /* extern */
M2C_UNK func_ov024_022231b8();                   /* extern */
M2C_UNK func_ov024_02223210();                   /* extern */

void func_ov024_0222313c(s32 arg0) {
    s32 var_r4;

    func_020af454();
    func_ov024_022231b8(arg0 + 0x4C);
    func_ov024_02223210(arg0 + 0x148);
    func_ov024_02220f20(arg0 + 0x38);
    func_ov024_02220f20(arg0 + 0x24);
    if (func_020a28f8(arg0 + 0x2F4) != 0) {
        func_020a28ec(arg0 + 0x2F4, 0);
        func_020a28d4(arg0 + 0x2F4);
    }
    var_r4 = 0;
    if (func_ov024_02221434(arg0 + 0x1A0) > 0) {
        do {
            func_ov024_0222142c(arg0 + 0x1A0, var_r4);
            func_ov024_0222141c();
            var_r4 += 1;
        } while (var_r4 < func_ov024_02221434(arg0 + 0x1A0));
    }
}
