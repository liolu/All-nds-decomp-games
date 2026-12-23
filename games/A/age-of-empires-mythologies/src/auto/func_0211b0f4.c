/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021150f4();                            /* extern */
M2C_UNK func_0211b140();                            /* extern */
extern M2C_UNK data_02169e40;

void func_0211b0f4(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((0x3F & arg1) == 0x11) {
        if (M2C_FIELD(&data_02169e40, s32 *, 0) == 0) {
            var_r0                              = 1;
            M2C_FIELD(&data_02169e40, s32 *, 0) = 1;
            if (M2C_FIELD(&data_02169e40, s32(**)(), 4) != NULL) {
                var_r0 = M2C_FIELD(&data_02169e40, s32(**)(), 4)();
            }
            if (var_r0 != 0) {
                func_0211b140();
            }
        }
    } else {
        func_021150f4();
    }
}
