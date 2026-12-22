/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0200d424();                    /* extern */
s32 func_0201222c();                    /* extern */
s32 func_0203a32c();                         /* extern */

void *func_02012000(void *arg0) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r0_5;
    s32 var_r0_6;
    s32 var_r0_7;
    s32 var_r0_8;

    var_r0 = func_0203a32c(0x10);
    if (var_r0 != 0) {
        var_r0 = func_0200d424(var_r0, 0x80);
    }
    M2C_FIELD(arg0, s32 *, 0) = var_r0;
    var_r0_2                  = func_0203a32c(0x14);
    if (var_r0_2 != 0) {
        var_r0_2 = func_0201222c(var_r0_2, 1);
    }
    M2C_FIELD(arg0, s32 *, 4) = var_r0_2;
    var_r0_3                  = func_0203a32c(0x14);
    if (var_r0_3 != 0) {
        var_r0_3 = func_0201222c(var_r0_3, 0x40);
    }
    M2C_FIELD(arg0, s32 *, 8) = var_r0_3;
    var_r0_4                  = func_0203a32c(0x14);
    if (var_r0_4 != 0) {
        var_r0_4 = func_0201222c(var_r0_4, 0x60);
    }
    M2C_FIELD(arg0, s32 *, 0xC) = var_r0_4;
    var_r0_5                    = func_0203a32c(0x14);
    if (var_r0_5 != 0) {
        var_r0_5 = func_0201222c(var_r0_5, 0x20);
    }
    M2C_FIELD(arg0, s32 *, 0x10) = var_r0_5;
    var_r0_6                     = func_0203a32c(0x14);
    if (var_r0_6 != 0) {
        var_r0_6 = func_0201222c(var_r0_6, 0x30);
    }
    M2C_FIELD(arg0, s32 *, 0x14) = var_r0_6;
    var_r0_7                     = func_0203a32c(0x14);
    if (var_r0_7 != 0) {
        var_r0_7 = func_0201222c(var_r0_7, 0x80);
    }
    M2C_FIELD(arg0, s32 *, 0x18) = var_r0_7;
    var_r0_8                     = func_0203a32c(0x14);
    if (var_r0_8 != 0) {
        var_r0_8 = func_0201222c(var_r0_8, 0x80);
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = var_r0_8;
    return arg0;
}
