#include "m2c.h"

M2C_UNK func_020c12dc(M2C_UNK);
extern M2C_UNK data_021fa3a4;

void func_020c2dec(void) {
    if (M2C_FIELD(&data_021fa3a4, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_021fa3a4, u16 *, 0)    = 1U;
    M2C_FIELD(&data_021fa3a4, s32 *, 0xC)  = 0;
    M2C_FIELD(&data_021fa3a4, s32 *, 0x10) = 0;
    func_020c12dc(4);
    M2C_FIELD(&data_021fa3a4, s32 *, 8) = 0;
    M2C_FIELD(&data_021fa3a4, s32 *, 4) = 0;
}
