/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020bc298;

void func_0207ebb8(void) {
    M2C_FIELD((void *) 0x04000244, s16 *, 0) = (s16) M2C_FIELD(&data_020bc298, s32 *, 4);
    M2C_FIELD((void *) 0x04000244, u8 *, 2)  = (u8) M2C_FIELD(&data_020bc298, u8 *, 6);
}
