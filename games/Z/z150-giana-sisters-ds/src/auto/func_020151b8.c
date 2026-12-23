/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02014430();                    /* extern */
M2C_UNK func_02015218();                            /* extern */
M2C_UNK func_0201bb70();                            /* extern */
extern M2C_UNK data_02064500;

void func_020151b8(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = 0x3F & arg1;
    if (temp_r0 == 0x11) {
        if (M2C_FIELD(&data_02064500, s32 *, 4) == 0) {
            var_r4                              = 1;
            M2C_FIELD(&data_02064500, s32 *, 4) = 1;
            func_02014430(1, 0);
            if (M2C_FIELD(&data_02064500, s32(**)(), 8) != NULL) {
                var_r4 = M2C_FIELD(&data_02064500, s32(**)(), 8)();
            }
            if (var_r4 != 0) {
                func_02015218();
            }
        }
    } else {
        if (temp_r0 == 2) {
            M2C_FIELD(&data_02064500, s32 *, 0) = (s32) (M2C_FIELD(&data_02064500, s32 *, 0) + 1);
            M2C_FIELD(&data_02064500, s32 *, 4) = 0;
            func_02014430(2);
            return;
        }
        func_0201bb70();
    }
}
