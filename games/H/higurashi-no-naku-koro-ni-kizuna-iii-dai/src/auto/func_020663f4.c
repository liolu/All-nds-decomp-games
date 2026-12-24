#include "m2c.h"

extern M2C_UNK data_021053d0;

void func_020663f4(void) {
    M2C_FIELD(&data_021053d0, s8 *, 0x786) = 1;
    M2C_FIELD(&data_021053d0, s8 *, 0x7AA) = 0;
    M2C_FIELD(&data_021053d0, u8 *, 0x781) = (u8) M2C_FIELD(&data_021053d0, u8 *, 0x783);
}
