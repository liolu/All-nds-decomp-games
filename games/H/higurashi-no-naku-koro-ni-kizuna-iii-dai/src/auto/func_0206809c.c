#include "m2c.h"

extern M2C_UNK data_021053d0;
extern M2C_UNK data_02105b88;

void func_0206809c(s32 arg0) {
    *((M2C_UNK *) ((s8 *) &data_02105b88 + (M2C_FIELD(&data_021053d0, u8 *, 0x7D0) * 4))) = arg0;
    M2C_FIELD(&data_021053d0, u8 *, 0x7D0) = (u8) (M2C_FIELD(&data_021053d0, u8 *, 0x7D0) + 1);
}
