/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020542ec();                         /* extern */
s32 func_0206ab28();                             /* extern */
M2C_UNK func_02077b8c();                            /* extern */
M2C_UNK func_02077c6c();                            /* extern */
M2C_UNK func_0207ae98();                            /* extern */
s32 func_0207b6f4();                                /* extern */
extern s32 data_020c0210;

void func_02077d08(void) {
    s32 var_r0;

    var_r0 = func_0206ab28(0x44);
    if (var_r0 != 0) {
        var_r0 = func_0207b6f4();
    }
    data_020c0210 = var_r0;
    func_02077b8c();
    func_02077c6c();
    func_0207ae98();
    func_020542ec(2);
}
