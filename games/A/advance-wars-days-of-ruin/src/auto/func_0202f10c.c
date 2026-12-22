#include "m2c.h"

s32 func_0200751c();                                /* extern */
M2C_UNK func_02007530();                         /* extern */
M2C_UNK func_0202f4e4();                         /* extern */
u32 func_0202f544();                                /* extern */
M2C_UNK func_0202f5bc();                            /* extern */
s32 func_0202f5f4();                                /* extern */
u32 func_0202fc9c();                                /* extern */
u32 func_02030324();                                /* extern */
u32 func_0203095c();                                /* extern */
u32 func_02030a38();                                /* extern */
u32 func_02031208();                                /* extern */
u32 func_02031290();                                /* extern */

s32 func_0202f10c(void) {
    s32 temp_r4;
    s32 temp_r4_2;
    u32 var_r5;

    var_r5 = func_0202f544();
    if (var_r5 == 1) {
        var_r5 = func_02031208();
    } else if (var_r5 < 7U) {
        temp_r4_2 = func_0200751c();
        var_r5    = func_02030a38();
        func_0202f4e4();
        func_02007530(temp_r4_2);
    } else if (var_r5 < 9U) {
        var_r5 = func_0202fc9c();
    } else if (var_r5 < 0xAU) {
        var_r5 = func_0203095c();
    } else if (var_r5 < 0x10U) {
        var_r5 = func_02031290();
    } else if (var_r5 == 0x11) {
        var_r5 = func_02030324();
    }
    func_0202f4e4(var_r5);
    if (var_r5 == 0x10) {
        temp_r4 = func_0202f5f4();
        func_0202f5bc();
        return temp_r4;
    }
    if (var_r5 != 0x12) {
        return 0;
    }
    func_0202f5bc();
    return -1;
}
