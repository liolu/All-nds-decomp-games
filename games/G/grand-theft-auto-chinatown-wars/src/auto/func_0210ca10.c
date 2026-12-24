/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0210cda8();                         /* extern */
u32 func_0210cdf4();                                /* extern */
M2C_UNK func_0210ce9c();                            /* extern */
s32 func_0210cec0();                                /* extern */
u32 func_0210d3e8();                                /* extern */
u32 func_0210d8e8();                                /* extern */
u32 func_0210dd44();                                /* extern */
u32 func_0210dde0();                                /* extern */
u32 func_0210e3b8();                                /* extern */
u32 func_0210e410();                                /* extern */
s32 func_021366d4();                                /* extern */
M2C_UNK func_021366e8();                         /* extern */

s32 func_0210ca10(void) {
    s32 temp_r4;
    s32 temp_r4_2;
    u32 var_r5;

    var_r5 = func_0210cdf4();
    if (var_r5 == 1) {
        var_r5 = func_0210e3b8();
    } else if (var_r5 < 7U) {
        temp_r4_2 = func_021366d4();
        var_r5    = func_0210dde0();
        func_0210cda8();
        func_021366e8(temp_r4_2);
    } else if (var_r5 < 9U) {
        var_r5 = func_0210d3e8();
    } else if (var_r5 < 0xAU) {
        var_r5 = func_0210dd44();
    } else if (var_r5 < 0x10U) {
        var_r5 = func_0210e410();
    } else if (var_r5 == 0x11) {
        var_r5 = func_0210d8e8();
    }
    func_0210cda8(var_r5);
    if (var_r5 == 0x10) {
        temp_r4 = func_0210cec0();
        func_0210ce9c();
        return temp_r4;
    }
    if (var_r5 == 0x12) {
        func_0210ce9c();
        return -1;
    }
    return 0;
}
