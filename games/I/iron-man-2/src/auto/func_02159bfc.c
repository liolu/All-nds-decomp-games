/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02159be0();                 /* extern */
M2C_UNK func_02159be4();                      /* extern */

s32 func_02159bfc(void *arg0, s32 *arg1) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x24) - M2C_FIELD(arg0, s32 *, 0x1C);
    if (temp_r0 != 0) {
        M2C_FIELD(arg0, s32 *, 0x28) = temp_r0;
        if (((u32) (M2C_FIELD(arg0, s32 *, 4) << 0x13) >> 0x1F) == 0) {
            func_02159be0(M2C_FIELD(arg0, s32 *, 0x1C), arg0 + 0x28);
        }
        var_r0 = M2C_FIELD(arg0, s32(**)(s32, s32, void *, s32), 0x40)(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 0x1C),
                                                                       arg0 + 0x28, M2C_FIELD(arg0, s32 *, 0x48));
        if (arg1 != NULL) {
            *arg1 = M2C_FIELD(arg0, s32 *, 0x28);
        }
        if (var_r0 == 0) {
            M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) + M2C_FIELD(arg0, s32 *, 0x28));
            goto block_7;
        }
    } else {
    block_7:
        func_02159be4(arg0);
        var_r0 = 0;
    }
    return var_r0;
}
