/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0216b110();                            /* extern */
M2C_UNK func_0216b1c4();              /* extern */
s32 func_0216b210();                        /* extern */
extern M2C_UNK data_021b8164;
extern M2C_UNK func_0216c378;

void func_0216c4e8(void) {
    if (M2C_FIELD(&data_021b8164, u16 *, 0) == 0) {
        M2C_FIELD(&data_021b8164, u16 *, 0) = 1U;
        func_0216b110();
        M2C_FIELD(&data_021b8164, s16 *, 0x10) = 0;
        M2C_FIELD(&data_021b8164, s32 *, 4)    = 0;
        M2C_FIELD(&data_021b8164, s32 *, 0x14) = 0;
        M2C_FIELD(&data_021b8164, s16 *, 0x36) = 0;
        M2C_FIELD(&data_021b8164, s16 *, 0x34) = 0;
        M2C_FIELD(&data_021b8164, s16 *, 0x3A) = 0;
        M2C_FIELD(&data_021b8164, s16 *, 0x38) = 0;
        do {

        } while (func_0216b210(6, 1) == 0);
        func_0216b1c4(6, &func_0216c378);
    }
}
