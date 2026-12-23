/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0203781c();                                /* extern */
M2C_UNK func_0203784c();                            /* extern */
M2C_UNK func_02037890();                    /* extern */
s32 func_02037cd0();                                /* extern */
M2C_UNK func_02037cdc();                    /* extern */
s32 func_020396c4();                             /* extern */

void func_0204b194(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;

    if ((arg1 != 0) || (arg2 != 0) || (arg3 != 0)) {
        var_r0 = func_020396c4(0xA4);
        if (var_r0 != 0) {
            var_r0 = func_0203781c();
        }
        M2C_FIELD(arg0, s32 *, 0x44) = var_r0;
        func_0203784c();
    }
    if (arg1 != 0) {
        var_r0_2 = func_020396c4(0x54);
        if (var_r0_2 != 0) {
            var_r0_2 = func_02037cd0();
        }
        M2C_FIELD(arg0, s32 *, 0x48) = var_r0_2;
        func_02037cdc(var_r0_2, arg1);
        func_02037890(M2C_FIELD(arg0, s32 *, 0x44), M2C_FIELD(arg0, s32 *, 0x48));
    }
    if (arg2 != 0) {
        var_r0_3 = func_020396c4(0x54);
        if (var_r0_3 != 0) {
            var_r0_3 = func_02037cd0();
        }
        M2C_FIELD(arg0, s32 *, 0x4C) = var_r0_3;
        func_02037cdc(var_r0_3, arg2);
        func_02037890(M2C_FIELD(arg0, s32 *, 0x44), M2C_FIELD(arg0, s32 *, 0x4C));
    }
    if (arg3 != 0) {
        var_r0_4 = func_020396c4(0x54);
        if (var_r0_4 != 0) {
            var_r0_4 = func_02037cd0();
        }
        M2C_FIELD(arg0, s32 *, 0x50) = var_r0_4;
        func_02037cdc(var_r0_4, arg3);
        func_02037890(M2C_FIELD(arg0, s32 *, 0x44), M2C_FIELD(arg0, s32 *, 0x50));
    }
}
