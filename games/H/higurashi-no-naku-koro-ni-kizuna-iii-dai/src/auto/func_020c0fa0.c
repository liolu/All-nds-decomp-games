#include "m2c.h"

s32 func_0209a258();
s32 func_0205c468();
s32 func_0209a078();
s32 func_020c0fa0(u32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 var_r4;

    var_r4 = 0;
    switch (arg0) {
        default:
            break;
        case 0:
            var_r4 = func_0209a258(2);
            break;
        case 1:
            temp_r0 = func_0205c468(0x34);
            if (temp_r0 != -1) {
                var_r4 = func_0209a078((s32) (u16) temp_r0);
            }
            break;
        case 2:
            temp_r0_2 = func_0205c468(0x40);
            if (temp_r0_2 != -1) {
                var_r4 = func_0209a078((s32) (u16) temp_r0_2);
            }
            break;
        case 3:
            temp_r0_3 = func_0205c468(0x82);
            if (temp_r0_3 != -1) {
                var_r4 = func_0209a078((s32) (u16) temp_r0_3);
            }
            break;
    }
    return var_r4;
}
