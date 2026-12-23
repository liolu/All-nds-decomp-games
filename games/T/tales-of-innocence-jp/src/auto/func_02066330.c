/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02066444();                      /* extern */
M2C_UNK func_0206a9a4();                         /* extern */
M2C_UNK func_0206ded0();                         /* extern */

void func_02066330(void *arg0) {
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r5;
    s32 var_r5_2;

    var_r4 = 0;
    var_r5 = arg0 + 0x20D0;
    do {
        func_0206ded0(var_r5);
        var_r4 += 1;
        var_r5 += 8;
    } while (var_r4 < 0x1D);
    var_r4_2 = 0;
    var_r5_2 = arg0 + 0x21B8;
    do {
        func_0206a9a4(var_r5_2);
        var_r4_2 += 1;
        var_r5_2 += 0x12C;
    } while (var_r4_2 < 6);
    M2C_FIELD(arg0, s32 *, 0xA228) = 0x10;
    func_02066444(arg0);
}
