/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020402cc();                            /* extern */
M2C_UNK func_0204dea4();                            /* extern */
extern M2C_UNK data_020cbd60;

void func_0204de6c(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((0x3F & arg1) == 0x11) {
        if (M2C_FIELD(&data_020cbd60, s32 *, 0xC) == 0) {
            var_r0 = 0;
            if (M2C_FIELD(&data_020cbd60, s32(**)(), 0x18) != NULL) {
                var_r0 = M2C_FIELD(&data_020cbd60, s32(**)(), 0x18)();
            }
            if (var_r0 != 0) {
                func_0204dea4();
            }
            M2C_FIELD(&data_020cbd60, s32 *, 0xC) = 1;
        }
    } else {
        func_020402cc();
    }
}
