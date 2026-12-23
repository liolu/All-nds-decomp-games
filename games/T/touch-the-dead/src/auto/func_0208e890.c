/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0208a1b4();                            /* extern */
M2C_UNK func_0208e8dc();                            /* extern */
extern M2C_UNK data_020d4880;

void func_0208e890(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((0x3F & arg1) == 0x11) {
        if (M2C_FIELD(&data_020d4880, s32 *, 0) == 0) {
            var_r0                              = 1;
            M2C_FIELD(&data_020d4880, s32 *, 0) = 1;
            if (M2C_FIELD(&data_020d4880, s32(**)(), 4) != NULL) {
                var_r0 = M2C_FIELD(&data_020d4880, s32(**)(), 4)();
            }
            if (var_r0 != 0) {
                func_0208e8dc();
            }
        }
    } else {
        func_0208a1b4();
    }
}
