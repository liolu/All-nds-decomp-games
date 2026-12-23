/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020884d0();                    /* extern */

void func_0204e138(void *arg0, u32 arg1) {
    s32 var_r0;
    s32 var_r1;
    s32 var_r2;

    var_r2 = 0x1A;
    switch (arg1) {
        case 0:
            var_r2 = 0x85DAA9CB;
            break;
        case 1:
            var_r2 = 0xA8A4B043;
            break;
        case 2:
            var_r2 = 0x3D0DBA19;
            break;
        case 3:
            var_r2 = 0x35D0F0B8;
            break;
        case 4:
            var_r2 = 0x6C47B940;
            break;
        case 5:
            var_r2 = 0x64FFEA2A;
            break;
    }
    if (var_r2 != 0x1A) {
        var_r0 = M2C_FIELD(arg0, s32 *, 8);
        var_r1 = var_r0;
        if (var_r0 != 0) {
            var_r1 = var_r0 - 4;
        }
        if (var_r1 != 0) {
            if (var_r0 != 0) {
                var_r0 -= 4;
            }
            func_020884d0(var_r0, var_r2);
        }
    }
}
