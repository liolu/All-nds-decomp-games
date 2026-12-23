/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020e2fd8();                            /* extern */
M2C_UNK func_020ecfa8();                            /* extern */
extern M2C_UNK data_0214bed4;

void func_020e2fa0(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((0x3F & arg1) == 0x11) {
        if (M2C_FIELD(&data_0214bed4, s32 *, 0xC) == 0) {
            var_r0 = 0;
            if (M2C_FIELD(&data_0214bed4, s32(**)(), 0x18) != NULL) {
                var_r0 = M2C_FIELD(&data_0214bed4, s32(**)(), 0x18)();
            }
            if (var_r0 != 0) {
                func_020e2fd8();
            }
            M2C_FIELD(&data_0214bed4, s32 *, 0xC) = 1;
        }
    } else {
        func_020ecfa8();
    }
}
