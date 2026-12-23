/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020123e4();                            /* extern */
M2C_UNK func_02012494();              /* extern */
s32 func_020124e0();                        /* extern */
extern M2C_UNK data_02134620;
extern M2C_UNK func_02010358;

void func_020104c4(void) {
    if (M2C_FIELD(&data_02134620, u16 *, 0) == 0) {
        M2C_FIELD(&data_02134620, u16 *, 0) = 1U;
        func_020123e4();
        M2C_FIELD(&data_02134620, s16 *, 0x10) = 0;
        M2C_FIELD(&data_02134620, s32 *, 4)    = 0;
        M2C_FIELD(&data_02134620, s32 *, 0x14) = 0;
        M2C_FIELD(&data_02134620, s16 *, 0x36) = 0;
        M2C_FIELD(&data_02134620, s16 *, 0x34) = 0;
        M2C_FIELD(&data_02134620, s16 *, 0x3A) = 0;
        M2C_FIELD(&data_02134620, s16 *, 0x38) = 0;
        do {

        } while (func_020124e0(6, 1) == 0);
        func_02012494(6, &func_02010358);
    }
}
