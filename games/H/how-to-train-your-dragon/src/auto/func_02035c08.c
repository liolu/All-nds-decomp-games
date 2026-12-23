/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02035c08(void *arg0) {
    void *temp_r1;
    void *temp_r1_2;

    M2C_FIELD(arg0, s32 *, 0)      = -1;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    temp_r1                        = arg0 + 8;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(temp_r1, s32 *, 4)   = 0;
    M2C_FIELD(temp_r1, s32 *, 8)   = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    temp_r1_2                      = arg0 + 0x18;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    M2C_FIELD(temp_r1_2, s32 *, 4) = 0;
    M2C_FIELD(temp_r1_2, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0x24)   = 0;
}
