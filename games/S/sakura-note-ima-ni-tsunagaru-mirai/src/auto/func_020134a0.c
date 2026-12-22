#include "m2c.h"

M2C_UNK func_02010cd4();                            /* extern */
M2C_UNK func_02010de0();          /* extern */
s32 func_02010e2c();                /* extern */
extern M2C_UNK data_020a7ef0;
extern M2C_UNK func_02013220;

void func_020134a0(void) {
    if (M2C_FIELD(&data_020a7ef0, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_020a7ef0, u16 *, 0) = 1U;
    func_02010cd4();
    M2C_FIELD(&data_020a7ef0, s16 *, 0x10) = 0;
    M2C_FIELD(&data_020a7ef0, s32 *, 4)    = 0;
    M2C_FIELD(&data_020a7ef0, s32 *, 0x14) = 0;
    M2C_FIELD(&data_020a7ef0, s16 *, 0x36) = 0;
    M2C_FIELD(&data_020a7ef0, s16 *, 0x34) = 0;
    M2C_FIELD(&data_020a7ef0, s16 *, 0x3A) = 0;
    M2C_FIELD(&data_020a7ef0, s16 *, 0x38) = 0;
    do {

    } while (func_02010e2c(6, 1) == 0);
    func_02010de0(6, &func_02013220);
}
