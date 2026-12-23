/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021150f4();                            /* extern */
M2C_UNK func_02120918();                            /* extern */
extern M2C_UNK data_021704a0;

void func_021208e0(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((0x3F & arg1) == 0x11) {
        if (M2C_FIELD(&data_021704a0, s32 *, 0xC) == 0) {
            var_r0 = 0;
            if (M2C_FIELD(&data_021704a0, s32(**)(), 0x18) != NULL) {
                var_r0 = M2C_FIELD(&data_021704a0, s32(**)(), 0x18)();
            }
            if (var_r0 != 0) {
                func_02120918();
            }
            M2C_FIELD(&data_021704a0, s32 *, 0xC) = 1;
        }
    } else {
        func_021150f4();
    }
}
