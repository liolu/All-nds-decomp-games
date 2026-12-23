/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0208bd50();                            /* extern */
M2C_UNK func_020918f8();                            /* extern */
extern M2C_UNK data_020d65e0;

void func_020918ac(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((0x3F & arg1) == 0x11) {
        if (M2C_FIELD(&data_020d65e0, s32 *, 0) == 0) {
            var_r0                              = 1;
            M2C_FIELD(&data_020d65e0, s32 *, 0) = 1;
            if (M2C_FIELD(&data_020d65e0, s32(**)(), 4) != NULL) {
                var_r0 = M2C_FIELD(&data_020d65e0, s32(**)(), 4)();
            }
            if (var_r0 != 0) {
                func_020918f8();
            }
        }
    } else {
        func_0208bd50();
    }
}
