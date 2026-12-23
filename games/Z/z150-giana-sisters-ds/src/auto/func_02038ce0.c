/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02038b38();                                /* extern */
M2C_UNK func_02038b48();                            /* extern */
s32 func_02038d60();                        /* extern */
M2C_UNK func_02038d88();                            /* extern */
s32 func_02039234();                                /* extern */
M2C_UNK func_02039244();                            /* extern */
s32 func_020392f4();                                /* extern */
M2C_UNK func_02039308();                            /* extern */
s32 func_020396c4();                             /* extern */

void func_02038ce0(void *arg0) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;

    var_r0 = func_020396c4(6);
    if (var_r0 != 0) {
        var_r0 = func_02038b38();
    }
    M2C_FIELD(arg0, s32 *, 4) = var_r0;
    func_02038b48();
    var_r0_2 = func_020396c4(6);
    if (var_r0_2 != 0) {
        var_r0_2 = func_020392f4();
    }
    M2C_FIELD(arg0, s32 *, 8) = var_r0_2;
    func_02039308();
    var_r0_3 = func_020396c4(0x10);
    if (var_r0_3 != 0) {
        var_r0_3 = func_02039234();
    }
    M2C_FIELD(arg0, s32 *, 0x10) = var_r0_3;
    func_02039244();
    var_r0_4 = func_020396c4(0x38);
    if (var_r0_4 != 0) {
        var_r0_4 = func_02038d60(var_r0_4, 0);
    }
    M2C_FIELD(arg0, s32 *, 0xC) = var_r0_4;
    func_02038d88();
}
