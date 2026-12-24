/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a6f30();                                /* extern */
M2C_UNK func_020a6f74();                    /* extern */
s32 func_020a74d8();                                /* extern */
M2C_UNK func_020b8618();                    /* extern */
s32 func_ov096_0222408c();               /* extern */
M2C_UNK func_ov096_02224094();                      /* extern */
M2C_UNK func_ov096_02224100();           /* extern */

void func_ov096_0222401c(void *arg0) {
    s32 var_r5;

    func_ov096_0222408c(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x460));
    if (func_020a74d8() != 0) {
        func_ov096_0222408c(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x460));
        if (func_020a6f30() != 0) {
            func_020a6f74(func_ov096_0222408c(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x460)), 1);
            func_020b8618(func_ov096_0222408c(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x460)), 0);
            var_r5 = 0;
            do {
                func_ov096_02224100(arg0 + 0x3C, var_r5);
                func_ov096_02224094();
                var_r5 += 1;
            } while (var_r5 < 4);
        }
    }
}
