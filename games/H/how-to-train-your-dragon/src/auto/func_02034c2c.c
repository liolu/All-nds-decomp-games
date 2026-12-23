/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02034780();                            /* extern */
M2C_UNK func_02034e98();                            /* extern */
M2C_UNK func_02035370();                            /* extern */
M2C_UNK func_020cfb60();                            /* extern */
M2C_UNK func_020d1668();                   /* extern */
M2C_UNK func_020d1678();                   /* extern */
extern M2C_UNK data_021089a0;
extern M2C_UNK data_021089b0;
extern M2C_UNK data_021089bc;
extern M2C_UNK func_02034cc4;
extern M2C_UNK func_02034cec;

void func_02034c2c(void) {
    if (M2C_FIELD(&data_021089a0, s32 *, 4) == 0) {
        M2C_FIELD(&data_021089a0, s32 *, 4) = 1;
        func_020cfb60();
        M2C_FIELD(&data_021089a0, M2C_UNK **, 0x1C) = &func_02034cc4;
        M2C_FIELD(&data_021089a0, s32 *, 0x20)      = 0;
        M2C_FIELD(&data_021089a0, M2C_UNK **, 0x10) = &func_02034cec;
        M2C_FIELD(&data_021089a0, s32 *, 0x14)      = 0;
        func_020d1668(&data_021089bc);
        func_020d1678(&data_021089b0);
        func_02035370();
        func_02034780();
        func_02034e98();
        M2C_FIELD(&data_021089a0, s8 *, 0)    = -1;
        M2C_FIELD(&data_021089a0, s32 *, 0xC) = 1;
    }
}
