/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200edb8();                      /* extern */
M2C_UNK func_0210d964();                            /* extern */
extern s32 (*data_02153210)(s32, s32, s32);

void func_0200ed70(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r1;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x10);
    if ((M2C_FIELD(arg0, u8 *, 0x3C) == 0) && (temp_r0 != 0)) {
        if (M2C_FIELD(arg0, s32 *, 8) != 0) {
            var_r1 = 1;
        } else {
            var_r1 = 0;
        }
        temp_r0_2                    = data_02153210(temp_r0, var_r1, 0);
        M2C_FIELD(arg0, s32 *, 0x40) = temp_r0_2;
        if (temp_r0_2 == 0) {
            func_0210d964();
            return;
        }
        M2C_FIELD(arg0, u8 *, 0x3C) = 1U;
        func_0200edb8(arg0);
    }
}
