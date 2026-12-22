#include "m2c.h"

extern M2C_UNK data_02100758;

void func_0204fe08(s32 arg0) {
    M2C_FIELD(&data_02100758, u16 *, 0x44) = (u16) (M2C_FIELD(&data_02100758, u16 *, 0x44) + arg0);
    if ((u32) M2C_FIELD(&data_02100758, u16 *, 0x44) > 0x258U) {
        M2C_FIELD(&data_02100758, u16 *, 0x44) = 0x258U;
    }
}
