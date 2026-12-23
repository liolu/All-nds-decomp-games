/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0205c470();                         /* extern */
u32 func_0205c4bc();                                /* extern */
M2C_UNK func_0205c564();                            /* extern */
s32 func_0205c588();                                /* extern */
u32 func_0205cab0();                                /* extern */
u32 func_0205cfc0();                                /* extern */
u32 func_0205d41c();                                /* extern */
u32 func_0205d4b8();                                /* extern */
u32 func_0205da90();                                /* extern */
u32 func_0205dae8();                                /* extern */
s32 func_02094fc8();                                /* extern */
M2C_UNK func_02094fdc();                         /* extern */

s32 func_0205c0d8(void) {
    s32 temp_r4;
    s32 temp_r4_2;
    u32 var_r5;

    var_r5 = func_0205c4bc();
    if (var_r5 == 1) {
        var_r5 = func_0205da90();
    } else if (var_r5 < 7U) {
        temp_r4_2 = func_02094fc8();
        var_r5    = func_0205d4b8();
        func_0205c470();
        func_02094fdc(temp_r4_2);
    } else if (var_r5 < 9U) {
        var_r5 = func_0205cab0();
    } else if (var_r5 < 0xAU) {
        var_r5 = func_0205d41c();
    } else if (var_r5 < 0x10U) {
        var_r5 = func_0205dae8();
    } else if (var_r5 == 0x11) {
        var_r5 = func_0205cfc0();
    }
    func_0205c470(var_r5);
    if (var_r5 == 0x10) {
        temp_r4 = func_0205c588();
        func_0205c564();
        return temp_r4;
    }
    if (var_r5 == 0x12) {
        func_0205c564();
        return -1;
    }
    return 0;
}
