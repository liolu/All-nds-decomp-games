/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020aec18();                            /* extern */
M2C_UNK func_020aecc8();              /* extern */
s32 func_020aed14();                        /* extern */
extern M2C_UNK data_020f4ea4;
extern M2C_UNK func_020afdb0;

void func_020aff1c(void) {
    if (M2C_FIELD(&data_020f4ea4, u16 *, 0) == 0) {
        M2C_FIELD(&data_020f4ea4, u16 *, 0) = 1U;
        func_020aec18();
        M2C_FIELD(&data_020f4ea4, s16 *, 0x10) = 0;
        M2C_FIELD(&data_020f4ea4, s32 *, 4)    = 0;
        M2C_FIELD(&data_020f4ea4, s32 *, 0x14) = 0;
        M2C_FIELD(&data_020f4ea4, s16 *, 0x36) = 0;
        M2C_FIELD(&data_020f4ea4, s16 *, 0x34) = 0;
        M2C_FIELD(&data_020f4ea4, s16 *, 0x3A) = 0;
        M2C_FIELD(&data_020f4ea4, s16 *, 0x38) = 0;
        do {

        } while (func_020aed14(6, 1) == 0);
        func_020aecc8(6, &func_020afdb0);
    }
}
