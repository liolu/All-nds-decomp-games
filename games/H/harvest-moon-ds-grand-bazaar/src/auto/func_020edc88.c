#include "m2c.h"

s32 func_020c6aa8();                                /* extern */
M2C_UNK func_020c6abc();                         /* extern */
M2C_UNK func_020ee1f0();                         /* extern */
u32 func_020ee250();                                /* extern */
M2C_UNK func_020ee35c();                            /* extern */
s32 func_020ee394();                                /* extern */
u32 func_020eea3c();                                /* extern */
u32 func_020ef0d4();                                /* extern */
u32 func_020ef6c8();                                /* extern */
u32 func_020ef7a4();                                /* extern */
u32 func_020eff74();                                /* extern */
u32 func_020efffc();                                /* extern */

s32 func_020edc88(void) {
    s32 temp_r4;
    s32 temp_r4_2;
    u32 var_r5;

    var_r5 = func_020ee250();
    if (var_r5 == 1) {
        var_r5 = func_020eff74();
    } else if (var_r5 < 7U) {
        temp_r4_2 = func_020c6aa8();
        var_r5    = func_020ef7a4();
        func_020ee1f0();
        func_020c6abc(temp_r4_2);
    } else if (var_r5 < 9U) {
        var_r5 = func_020eea3c();
    } else if (var_r5 < 0xAU) {
        var_r5 = func_020ef6c8();
    } else if (var_r5 < 0x10U) {
        var_r5 = func_020efffc();
    } else if (var_r5 == 0x11) {
        var_r5 = func_020ef0d4();
    }
    func_020ee1f0(var_r5);
    if (var_r5 == 0x10) {
        temp_r4 = func_020ee394();
        func_020ee35c();
        return temp_r4;
    }
    if (var_r5 != 0x12) {
        return 0;
    }
    func_020ee35c();
    return -1;
}
