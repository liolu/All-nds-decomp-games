/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                      /* extern */
M2C_UNK func_ov095_02224b78();                /* extern */

void func_ov095_02224b18(void *arg0) {
    s32 var_r2;
    s32 var_r3;
    void *var_r5;

    if (M2C_FIELD(arg0, u8 *, 0x38) != 0) {
        var_r3 = 0;
        var_r5 = M2C_FIELD(arg0, void **, 0x580);
        var_r2 = 0;
        do {
            if (M2C_FIELD(var_r5, u8 *, 0x54) != 0) {
                var_r3 = 1;
            }
            var_r2 += 1;
            var_r5 += 0xA8;
        } while (var_r2 < 2);
        if (var_r3 == 0) {
            M2C_FIELD(arg0, s8 *, 0x5A4) = 0;
            M2C_FIELD(arg0, s8 *, 0x1AB) = 0;
            M2C_FIELD(arg0, u8 *, 0x38)  = 0U;
            func_ov095_02224b78(arg0 + 0x584);
            func_02016c80(arg0 + 0x5BC);
        }
    }
}
