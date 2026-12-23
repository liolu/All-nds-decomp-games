/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

u32 func_020ae010();                                /* extern */
extern M2C_UNK func_01ff8000;

s32 func_020a6368(u32 arg0, u32 arg1, s32 arg2, s32 arg3) {
    s32 sp4;
    s32 sp0;
    s32 var_r0;
    s32 var_r1;
    s32 var_r6;
    s32 var_r7;

    sp4    = 0;
    sp0    = arg2;
    var_r7 = 0;
    var_r1 = 0;
    if ((arg0 <= 3U) && (arg3 != 0) && !(0x1F & arg1)) {
        var_r0 = 1;
        if (((u32) (arg1 + arg3) > (u32) &func_01ff8000) && (arg1 < 0x02000000U)) {
            var_r0 = sp4;
        }
        if (var_r0 != 0) {
            var_r1 = 1;
        }
    }
    if (var_r1 != 0) {
        var_r6 = 1;
        if (((u32) (arg1 + arg3) > func_020ae010()) && (arg1 < (u32) (func_020ae010() + 0x4000))) {
            var_r6 = 0;
        }
        if (var_r6 != 0) {
            var_r7 = 1;
        }
    }
    if ((var_r7 != 0) && !(0x1FF & (sp0 | arg3))) {
        sp4 = 1;
    }
    return sp4;
}
