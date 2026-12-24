/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0212fa1c();
void func_0212f9d0();
s32 func_0212ffc8();
void func_021321cc();
s32 func_021321a4();
s32 func_021320c0(s32 arg0) {
    s32 sp0;
    M2C_UNK (*temp_r6)(s32, s32, s32, s32);
    s32 temp_r0;
    s32 var_r4;
    s32 var_r5;
    s32 var_r7;

    var_r7 = 0;
    sp0    = arg0;
    var_r4 = func_0212fa1c(arg0 + 4, 0);
    if (var_r4 != 0) {
        do {
            var_r5 = func_0212fa1c(var_r4, 0);
            if (var_r5 != 0) {
                do {
                    temp_r6 = M2C_FIELD(var_r5, M2C_UNK(**)(s32, s32, s32, s32), 0xC);
                    if (temp_r6 != NULL) {
                        temp_r6(var_r5 + 0x20, M2C_FIELD(var_r5, s32 *, 8), M2C_FIELD(var_r5, s32 *, 0x10),
                                M2C_FIELD(var_r5, s32 *, 0x14));
                        var_r7 = 1;
                    }
                    var_r5 = func_0212fa1c(var_r4, var_r5);
                } while (var_r5 != 0);
            }
            func_0212f9d0(sp0 + 4, var_r4);
            var_r4 = func_0212fa1c(sp0 + 4, 0);
        } while (var_r4 != 0);
    }
    temp_r0 = func_0212ffc8(*(M2C_UNK *) sp0, 3);
    if (var_r7 != 0) {
        func_021321cc(temp_r0);
    }
    return func_021321a4(sp0);
}
