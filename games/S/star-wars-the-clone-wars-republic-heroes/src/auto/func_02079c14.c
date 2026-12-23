/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020aae30;
extern M2C_UNK data_020abef4;

void func_02079c14(void *arg0) {
    void *temp_r1;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020aae30;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020abef4;
    M2C_FIELD(arg0, s8 *, 8)       = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    temp_r1                        = arg0 + 0x14;
    M2C_FIELD(arg0, void **, 0x18) = temp_r1;
    M2C_FIELD(arg0, void **, 0x14) = temp_r1;
}
