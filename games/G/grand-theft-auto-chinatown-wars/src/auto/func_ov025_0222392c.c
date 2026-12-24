/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002008();
s32 func_020a6f30();
s32 func_020a74d8();
M2C_UNK func_020ac32c();
M2C_UNK func_020aced0();
M2C_UNK func_020b8494();
s32 func_ov025_02221484();
void func_ov025_0222392c(void *arg0) {
    M2C_UNK sp0;
    void *temp_r4;
    s32 var_r5;
    *((s8 *) (((s8 *) arg0) + 0x80)) = 0;
    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        var_r5  = 0;
        temp_r4 = arg0 + 0x34;
        do {
            func_ov025_02221484(temp_r4, var_r5);
            if (func_020a74d8() != 0) {
                func_ov025_02221484(temp_r4, var_r5);
                if (func_020a6f30()) {
                    func_ov025_02221484(temp_r4, var_r5);
                    func_020aced0();
                    func_020ac32c(func_ov025_02221484(temp_r4, var_r5), 0, 0);
                }
            }
            var_r5 += 1;
        } while (var_r5 < 2);
        func_02002008(&sp0, 1);
        func_020b8494(arg0 + 0x1C, 1, 0x20006021, &sp0);
    }
}
