/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02030328();                    /* extern */
M2C_UNK func_02095568();       /* extern */

void func_020302ec(s32 arg0) {
    s32 var_r4;

    func_02095568(0, arg0 + 0x3104, 0x8000);
    var_r4 = 0;
    do {
        func_02030328(arg0, var_r4);
        var_r4 += 1;
    } while (var_r4 < 0xF);
}
