#include "m2c.h"

M2C_UNK func_0202cfdc();                            /* extern */
M2C_UNK func_0202d0e8();          /* extern */
s32 func_0202d134();                /* extern */
extern M2C_UNK data_02102fc4;
extern M2C_UNK func_0202ecd0;

void func_0202ef50(void) {
    if (M2C_FIELD(&data_02102fc4, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_02102fc4, u16 *, 0) = 1U;
    func_0202cfdc();
    M2C_FIELD(&data_02102fc4, s16 *, 0x10) = 0;
    M2C_FIELD(&data_02102fc4, s32 *, 4)    = 0;
    M2C_FIELD(&data_02102fc4, s32 *, 0x14) = 0;
    M2C_FIELD(&data_02102fc4, s16 *, 0x36) = 0;
    M2C_FIELD(&data_02102fc4, s16 *, 0x34) = 0;
    M2C_FIELD(&data_02102fc4, s16 *, 0x3A) = 0;
    M2C_FIELD(&data_02102fc4, s16 *, 0x38) = 0;
    do {

    } while (func_0202d134(6, 1) == 0);
    func_0202d0e8(6, &func_0202ecd0);
}
