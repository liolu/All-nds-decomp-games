/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_02122b04;

void func_020c4868(void *arg0, void *arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02122b04;
    M2C_FIELD(arg0, s32 *, 4)      = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, u16 *, 8)      = (u16) M2C_FIELD(arg1, u16 *, 4);
    M2C_FIELD(arg0, u8 *, 0xA)     = (u8) M2C_FIELD(arg1, u8 *, 6);
    M2C_FIELD(arg0, u8 *, 0xB)     = (u8) M2C_FIELD(arg1, u8 *, 7);
}
