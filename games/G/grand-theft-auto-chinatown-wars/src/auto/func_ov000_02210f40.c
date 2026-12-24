/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov000_02210f40(void *arg0, s32 arg1) {
    u32 var_r2;
    void *var_r3;

    var_r2 = 0;
    if (var_r2 < (u32) M2C_FIELD(arg0, u32 *, 0x174)) {
        var_r3 = arg0;
        do {
            if ((arg1 == M2C_FIELD(var_r3, s32 *, 0x154)) && (var_r2 > (u32) M2C_FIELD(arg0, u32 *, 0x170))) {
                M2C_FIELD(arg0, u32 *, 0x170) = var_r2;
            }
            var_r2 += 1;
            var_r3 += 4;
        } while (var_r2 < (u32) M2C_FIELD(arg0, u32 *, 0x174));
    }
}
