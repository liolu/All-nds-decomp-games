/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b4670();
extern M2C_UNK data_021ebfe1;

void func_ov039_02226a2c(void *arg0) {
    s32 temp_r0;

    M2C_FIELD(arg0, s32 *, 0x14E4) = func_020b4670(&data_021ebfe1);
    temp_r0                        = M2C_FIELD(arg0, s32 *, 0x14E4);
    if (temp_r0 == 0) {
        M2C_FIELD(arg0, s32 *, 0x1C)   = 6;
        M2C_FIELD(arg0, s32 *, 0x14D4) = 3;
        M2C_FIELD(arg0, s32 *, 0x14D8) = 1;
        return;
    } else if (temp_r0 == 1) {
        M2C_FIELD(arg0, s32 *, 0x1C)   = 6;
        M2C_FIELD(arg0, s32 *, 0x14D4) = 3;
        M2C_FIELD(arg0, s32 *, 0x14D8) = 2;
        return;
    } else if (temp_r0 == 2) {
        M2C_FIELD(arg0, s32 *, 0x1C)   = 7;
        M2C_FIELD(arg0, s32 *, 0x14D4) = 3;
        M2C_FIELD(arg0, s32 *, 0x14D8) = 2;
        return;
    } else if (temp_r0 == 3) {
        M2C_FIELD(arg0, s32 *, 0x1C)   = 7;
        M2C_FIELD(arg0, s32 *, 0x14D4) = 3;
        M2C_FIELD(arg0, s32 *, 0x14D8) = 3;
        return;
    } else {
        M2C_FIELD(arg0, s32 *, 0x1C)   = 8;
        M2C_FIELD(arg0, s32 *, 0x14D4) = 4;
        M2C_FIELD(arg0, s32 *, 0x14D8) = 3;
        return;
    }
}
