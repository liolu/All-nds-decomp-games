/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a6270();                          /* extern */
M2C_UNK func_020b37f4();         /* extern */
M2C_UNK func_020b3870();         /* extern */
M2C_UNK func_020b389c();    /* extern */
s32 func_ov000_022098cc();               /* extern */
extern M2C_UNK data_021ebff0;

void func_ov000_02209884(void *arg0, s32 arg1) {
    s32 var_r4;

    func_020b37f4(&data_021ebff0, arg1, M2C_FIELD(arg0, s32 *, 0x1C));
    func_020b3870(&data_021ebff0, arg1, func_020a6270(arg0 + 0x20));
    var_r4 = 0;
    do {
        func_020b389c(&data_021ebff0, arg1, var_r4, func_ov000_022098cc(arg0 + 0x20, var_r4));
        var_r4 += 1;
    } while (var_r4 < 3);
}
