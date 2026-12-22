/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02005994();                            /* extern */
M2C_UNK func_02005a24();                            /* extern */
M2C_UNK func_020062f0();                     /* extern */
M2C_UNK func_02006300();                     /* extern */
M2C_UNK func_02006310();                     /* extern */
M2C_UNK func_02006320();                     /* extern */
M2C_UNK func_02006330();            /* extern */
M2C_UNK func_02006344();                     /* extern */
M2C_UNK func_02006354();                     /* extern */
s32 func_02006f08();                                /* extern */
M2C_UNK func_02006f1c();                         /* extern */
s32 func_020100b0();                                /* extern */
extern s32 data_020794ec;

void func_0201035c(s32 arg0) {
    M2C_UNK var_r1;
    s32 temp_r5;

    temp_r5       = func_02006f08();
    data_020794ec = arg0;
    if (func_020100b0() != 0) {
        var_r1 = 0x1000;
        if (arg0 == 0) {
            var_r1 = 0x5000;
        }
        func_02006330(0xF000, var_r1);
        if (arg0 != 0) {
            func_02005994();
            func_02005a24();
            func_02006300(8);
            func_02006320(8);
            func_02006354(8);
        } else {
            func_020062f0(8);
            func_02006310(8);
            func_02006344(8);
        }
    }
    func_02006f1c(temp_r5);
}
