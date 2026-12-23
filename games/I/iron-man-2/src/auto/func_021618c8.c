/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02160b24();                    /* extern */
M2C_UNK func_02161938();                            /* extern */
M2C_UNK func_0216b044();                            /* extern */
extern M2C_UNK data_021b5860;

void func_021618c8(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = 0x3F & arg1;
    if (temp_r0 == 0x11) {
        if (M2C_FIELD(&data_021b5860, s32 *, 4) == 0) {
            var_r4                              = 1;
            M2C_FIELD(&data_021b5860, s32 *, 4) = 1;
            func_02160b24(1, 0);
            if (M2C_FIELD(&data_021b5860, s32(**)(), 8) != NULL) {
                var_r4 = M2C_FIELD(&data_021b5860, s32(**)(), 8)();
            }
            if (var_r4 != 0) {
                func_02161938();
            }
        }
    } else {
        if (temp_r0 == 2) {
            M2C_FIELD(&data_021b5860, s32 *, 0) = (s32) (M2C_FIELD(&data_021b5860, s32 *, 0) + 1);
            M2C_FIELD(&data_021b5860, s32 *, 4) = 0;
            func_02160b24(2);
            return;
        }
        func_0216b044();
    }
}
