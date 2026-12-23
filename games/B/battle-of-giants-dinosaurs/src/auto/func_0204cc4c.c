/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020cbd24;

void func_0204cc4c(void *arg0) {
    void *temp_r2;

    M2C_FIELD(M2C_FIELD(&data_020cbd24, void **, 4), s32 *, 0x5F00) = 1;
    temp_r2                                                         = M2C_FIELD(&data_020cbd24, void **, 4) + 0x588;
    M2C_FIELD(M2C_FIELD(&data_020cbd24, void **, 4), u8 *, 0x588)   = (u8) M2C_FIELD(arg0, u8 *, 0);
    M2C_FIELD(temp_r2, u8 *, 1)                                     = (u8) M2C_FIELD(arg0, u8 *, 1);
    M2C_FIELD(temp_r2, u8 *, 2)                                     = (u8) M2C_FIELD(arg0, u8 *, 2);
    M2C_FIELD(temp_r2, u8 *, 3)                                     = (u8) M2C_FIELD(arg0, u8 *, 3);
    M2C_FIELD(temp_r2, u8 *, 4)                                     = (u8) M2C_FIELD(arg0, u8 *, 4);
    M2C_FIELD(temp_r2, u8 *, 5)                                     = (u8) M2C_FIELD(arg0, u8 *, 5);
}
