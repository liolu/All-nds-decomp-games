/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020a5868();                    /* extern */
M2C_UNK func_020a6644();                            /* extern */
M2C_UNK func_020aeb50();                            /* extern */
extern M2C_UNK data_020f2580;

void func_020a65d8(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = 0x3F & arg1;
    if (temp_r0 == 0x11) {
        if (M2C_FIELD(&data_020f2580, s32 *, 4) == 0) {
            var_r4                              = 1;
            M2C_FIELD(&data_020f2580, s32 *, 4) = 1;
            func_020a5868(1, 0);
            if (M2C_FIELD(&data_020f2580, s32(**)(), 8) != NULL) {
                var_r4 = M2C_FIELD(&data_020f2580, s32(**)(), 8)();
            }
            if (var_r4 != 0) {
                func_020a6644();
            }
        }
    } else {
        if (temp_r0 == 2) {
            M2C_FIELD(&data_020f2580, s32 *, 0) = (s32) (M2C_FIELD(&data_020f2580, s32 *, 0) + 1);
            M2C_FIELD(&data_020f2580, s32 *, 4) = 0;
            func_020a5868(2);
            return;
        }
        func_020aeb50();
    }
}
