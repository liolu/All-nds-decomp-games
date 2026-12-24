#include "m2c.h"

M2C_UNK func_02028778();                         /* extern */
M2C_UNK func_0202fd54();                            /* extern */
M2C_UNK func_02032578();                            /* extern */
M2C_UNK func_0207b738();                     /* extern */
s32 func_0207c2d4();                                /* extern */
extern M2C_UNK data_021089c8;
extern M2C_UNK data_0210f2ac;
extern M2C_UNK data_0210f388;
extern M2C_UNK func_0202e778;

void func_020a9124(void) {
    u32 temp_r0;

    if (func_0207c2d4() != 3) {
        return;
    }
    temp_r0 = (u32) (M2C_FIELD(&data_021089c8, s32 *, 4) << 0x1F) >> 0x1F;
    if (temp_r0 != 0) {
        func_02028778(temp_r0);
        func_0202fd54();
        func_02032578();
        func_0207b738(0);
        M2C_FIELD(&data_0210f2ac, M2C_UNK **, 0x10) = &func_0202e778;
    }
    M2C_FIELD(&data_0210f388, s8 *, 5) = 4;
}
