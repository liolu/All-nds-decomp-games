/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020a6b94();                            /* extern */
M2C_UNK func_020aeb50();                            /* extern */
extern M2C_UNK data_020f2594;

void func_020a6b5c(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((0x3F & arg1) == 0x11) {
        if (M2C_FIELD(&data_020f2594, s32 *, 0xC) == 0) {
            var_r0 = 0;
            if (M2C_FIELD(&data_020f2594, s32(**)(), 0x18) != NULL) {
                var_r0 = M2C_FIELD(&data_020f2594, s32(**)(), 0x18)();
            }
            if (var_r0 != 0) {
                func_020a6b94();
            }
            M2C_FIELD(&data_020f2594, s32 *, 0xC) = 1;
        }
    } else {
        func_020aeb50();
    }
}
