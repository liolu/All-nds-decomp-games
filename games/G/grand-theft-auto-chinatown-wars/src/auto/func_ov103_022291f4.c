/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af454();
s32 func_ov103_02226ef4();
void func_ov103_0222407c();
void func_ov103_022291f4(void *arg0) {
    s32 var_r4;

    if ((M2C_FIELD(arg0, u8 *, 0x2F4) != 0) && (M2C_FIELD(arg0, u8 *, 0x2F5) == 0)) {
        func_020af454((s32) arg0);
        var_r4                       = 0;
        M2C_FIELD(arg0, u8 *, 0x2F4) = 0U;
        M2C_FIELD(arg0, u8 *, 0x2F5) = 1U;
        do {
            func_ov103_0222407c(func_ov103_02226ef4((s32) (arg0 + 0x1C), var_r4));
            var_r4 += 1;
        } while (var_r4 < 3);
    }
}
