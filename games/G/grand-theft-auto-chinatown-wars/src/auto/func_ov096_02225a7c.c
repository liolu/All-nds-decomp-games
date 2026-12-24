/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a28d4();                      /* extern */
M2C_UNK func_020a28ec();                 /* extern */
s32 func_020a28f8();                          /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov096_02225688();           /* extern */
M2C_UNK func_ov096_02225adc();                /* extern */
M2C_UNK func_ov096_02225b14();                /* extern */

void func_ov096_02225a7c(void *arg0) {
    s32 var_r5;

    func_020af454();
    M2C_FIELD(arg0, s8 *, 0x7F4) = 0;
    if (func_020a28f8(arg0 + 0x204) != 0) {
        func_020a28ec(arg0 + 0x204, 0);
        func_020a28d4(arg0 + 0x204);
    }
    var_r5 = 0;
    do {
        func_ov096_02225688(arg0, var_r5);
        var_r5 += 1;
    } while (var_r5 < 0x12);
    func_ov096_02225adc(arg0 + 0x20C);
    func_ov096_02225b14(arg0 + 0x68C);
}
