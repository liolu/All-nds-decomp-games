#include "m2c.h"

extern M2C_UNK data_02100758;

void func_0204ff2c(s32 arg0) {
    M2C_FIELD(&data_02100758, u16 *, 0x48) = (u16) (M2C_FIELD(&data_02100758, u16 *, 0x48) + arg0);
    if ((u32) M2C_FIELD(&data_02100758, u16 *, 0x48) > 0x12CU) {
        M2C_FIELD(&data_02100758, u16 *, 0x48) = 0x12CU;
    }
}
