/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_0216a9a0;
extern M2C_UNK data_0216a9c0;

void func_0211ea68(void) {
    M2C_FIELD(M2C_FIELD(&data_0216a9a0, void **, 0x1C), s16 *, 0x4B0) = 1;
    M2C_FIELD(&data_0216a9c0, u8 *, 6) = (u8) M2C_FIELD(M2C_FIELD(&data_0216a9a0, void **, 0x1C), u8 *, 0x4B4);
    M2C_FIELD(&data_0216a9c0, s8 *, 4) = 5;
}
