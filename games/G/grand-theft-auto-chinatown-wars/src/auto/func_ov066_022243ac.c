/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a80cc();              /* extern */
M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_ov066_02223c74();                      /* extern */
M2C_UNK func_ov066_022243f4();                   /* extern */
M2C_UNK func_ov066_0222441c();              /* extern */
M2C_UNK func_ov066_02224428();                   /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov066_022243ac(s32 arg0) {
    s32 var_r5;

    func_020a8454(&data_021ec7a8);
    func_020a8444(&data_021ec7a8);
    func_020a80cc(&data_021ec7a8, 1);
    func_ov066_022243f4(arg0);
    var_r5 = 0;
    do {
        func_ov066_0222441c(arg0 + 0x30, var_r5);
        func_ov066_02223c74();
        var_r5 += 1;
    } while (var_r5 < 5);
    func_ov066_02224428(arg0 + 0x804);
}
