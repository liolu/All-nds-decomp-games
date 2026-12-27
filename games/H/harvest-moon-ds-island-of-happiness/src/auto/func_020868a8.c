#include "m2c.h"

extern M2C_UNK data_0216b834;

void func_020868a8(void) {
    M2C_FIELD(&data_0216b834, u8 *, 2)  = (u8) M2C_FIELD(&data_0216b834, u8 *, 3);
    M2C_FIELD(&data_0216b834, u16 *, 8) = (u16) M2C_FIELD(&data_0216b834, u16 *, 6);
}
