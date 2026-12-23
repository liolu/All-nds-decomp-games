/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201fd08();                            /* extern */
s32 func_02036070();                                /* extern */
M2C_UNK func_02036090();          /* extern */
s32 func_0203781c();                                /* extern */
M2C_UNK func_02037860();                    /* extern */
s32 func_020396c4();                             /* extern */

void func_020343e0(void *arg0) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r0_5;

    func_0201fd08();
    var_r0 = func_020396c4(0x2C);
    if (var_r0 != 0) {
        var_r0 = func_02036070();
    }
    M2C_FIELD(arg0, s32 *, 0x714) = var_r0;
    func_02036090(var_r0, 2, 0, 0x80);
    var_r0_2 = func_020396c4(0x2C);
    if (var_r0_2 != 0) {
        var_r0_2 = func_02036070();
    }
    M2C_FIELD(arg0, s32 *, 0x70C) = var_r0_2;
    func_02036090(var_r0_2, 0, 0, 0x80);
    var_r0_3 = func_020396c4(0xA4);
    if (var_r0_3 != 0) {
        var_r0_3 = func_0203781c();
    }
    M2C_FIELD(arg0, s32 *, 0x72C) = var_r0_3;
    func_02037860(var_r0_3, M2C_FIELD(arg0, s32 *, 0x70C));
    var_r0_4 = func_020396c4(0x2C);
    if (var_r0_4 != 0) {
        var_r0_4 = func_02036070();
    }
    M2C_FIELD(arg0, s32 *, 0x710) = var_r0_4;
    func_02036090(var_r0_4, 1, 0, 0x80);
    var_r0_5 = func_020396c4(0xA4);
    if (var_r0_5 != 0) {
        var_r0_5 = func_0203781c();
    }
    M2C_FIELD(arg0, s32 *, 0x730) = var_r0_5;
    func_02037860(var_r0_5, M2C_FIELD(arg0, s32 *, 0x710));
}
