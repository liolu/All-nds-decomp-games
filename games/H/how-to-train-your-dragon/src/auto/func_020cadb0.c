/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_0210fbe0;
extern M2C_UNK data_0210fc00;

void func_020cadb0(void) {
    M2C_FIELD(M2C_FIELD(&data_0210fbe0, void **, 0x1C), s16 *, 0x4B0) = 1;
    M2C_FIELD(&data_0210fc00, u8 *, 6) = (u8) M2C_FIELD(M2C_FIELD(&data_0210fbe0, void **, 0x1C), u8 *, 0x4B4);
    M2C_FIELD(&data_0210fc00, s8 *, 4) = 5;
}
