/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020bb3c4;

void func_02089648(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020bb3c4;
    M2C_FIELD(arg0, s8 *, 6)       = arg1;
    M2C_FIELD(arg0, s8 *, 7)       = 0;
    M2C_FIELD(arg0, s8 *, 8)       = 0x7F;
    M2C_FIELD(arg0, u8 *, 9)       = (u8) (M2C_FIELD(arg0, u8 *, 9) & ~1);
    M2C_FIELD(arg0, u8 *, 9)       = (u8) (M2C_FIELD(arg0, u8 *, 9) & ~2);
    M2C_FIELD(arg0, u8 *, 9)       = (u8) (M2C_FIELD(arg0, u8 *, 9) & ~4);
}
