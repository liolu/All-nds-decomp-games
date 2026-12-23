/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020c6240;
extern M2C_UNK data_020c6260;

void func_0204a8ac(void) {
    M2C_FIELD(M2C_FIELD(&data_020c6240, void **, 0x1C), s16 *, 0x4B0) = 1;
    M2C_FIELD(&data_020c6260, u8 *, 6) = (u8) M2C_FIELD(M2C_FIELD(&data_020c6240, void **, 0x1C), u8 *, 0x4B4);
    M2C_FIELD(&data_020c6260, s8 *, 4) = 5;
}
