#include "m2c.h"

M2C_UNK func_020534d0();
M2C_UNK func_020535dc(M2C_UNK, M2C_UNK *);
s32 func_02053628(M2C_UNK, M2C_UNK);
extern M2C_UNK data_021b2430;
extern M2C_UNK func_020554b4;

void func_02055734(void) {
    if (M2C_FIELD(&data_021b2430, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_021b2430, u16 *, 0) = 1U;
    func_020534d0();
    M2C_FIELD(&data_021b2430, s16 *, 0x10) = 0;
    M2C_FIELD(&data_021b2430, s32 *, 4)    = 0;
    M2C_FIELD(&data_021b2430, s32 *, 0x14) = 0;
    M2C_FIELD(&data_021b2430, s16 *, 0x36) = 0;
    M2C_FIELD(&data_021b2430, s16 *, 0x34) = 0;
    M2C_FIELD(&data_021b2430, s16 *, 0x3A) = 0;
    M2C_FIELD(&data_021b2430, s16 *, 0x38) = 0;
    do {

    } while (func_02053628(6, 1) == 0);
    func_020535dc(6, &func_020554b4);
}
