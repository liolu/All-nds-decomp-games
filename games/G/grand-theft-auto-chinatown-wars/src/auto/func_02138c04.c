/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02138c5c();
void func_02138cd8();
s32 func_02138c04(void *arg0) {
    s32 temp_r0;
    s32 var_r0;
    s32 var_r1;
    s32 var_r4;

    var_r4 = 0;
    if (2 & M2C_FIELD(arg0, s32 *, 0x1C)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        temp_r0 = func_02138c5c((s32) arg0);
        if (4 & M2C_FIELD(arg0, s32 *, 0x1C)) {
            var_r1 = 1;
        } else {
            var_r1 = 0;
        }
        if (var_r1 != 0) {
            M2C_FIELD(arg0, s32 *, 0x1C) &= ~4;
            var_r4                       = M2C_FIELD(arg0, s32 *, 0x44);
            M2C_FIELD(arg0, s32 *, 0x44) = 0;
            M2C_FIELD(arg0, s32 *, 0x2C) = (s32) M2C_FIELD(arg0, s32 *, 0x3C);
            M2C_FIELD(arg0, s32 *, 0x34) = (s32) M2C_FIELD(arg0, s32 *, 0x40);
            M2C_FIELD(arg0, s32 *, 0x50) = (s32) M2C_FIELD(arg0, s32 *, 0x48);
        }
        if (temp_r0 != 0) {
            func_02138cd8((s32) arg0);
        }
    }
    return var_r4;
}
