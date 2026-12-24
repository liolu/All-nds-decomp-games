/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0200ec9c(void *arg0) {
    u32 var_r3;
    void *var_r4;

    var_r3 = 0;
    if (var_r3 < (u32) M2C_FIELD(arg0, u32 *, 0x70)) {
        var_r4 = arg0;
        do {
            M2C_FIELD(var_r4, s32 *, 0x74) = 0;
            M2C_FIELD(var_r4, s32 *, 0x94) = 0;
            var_r3 += 1;
            var_r4 += 4;
        } while (var_r3 < (u32) M2C_FIELD(arg0, u32 *, 0x70));
    }
    M2C_FIELD(arg0, u32 *, 0x70) = 0U;
}
