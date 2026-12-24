/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02070c54();
void func_02070210(void *arg0, s32 arg1) {
    u32 var_r4;
    void *var_r5;

    var_r4 = 0;
    if (var_r4 < (u32) M2C_FIELD(arg0, u8 *, 0xC8)) {
        var_r5 = arg0 + 0x14;
        do {
            func_02070c54((s32) var_r5, arg1);
            var_r4 += 1;
            var_r5 += 0x14;
        } while (var_r4 < (u32) M2C_FIELD(arg0, u8 *, 0xC8));
    }
}
