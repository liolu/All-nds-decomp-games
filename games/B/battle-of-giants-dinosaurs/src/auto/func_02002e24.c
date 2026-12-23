/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_02002e24(void *arg0) {
    void *temp_r1;

    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    temp_r1                      = arg0 + 4;
    M2C_FIELD(arg0, void **, 4)  = temp_r1;
    M2C_FIELD(arg0, void **, 8)  = temp_r1;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
}
