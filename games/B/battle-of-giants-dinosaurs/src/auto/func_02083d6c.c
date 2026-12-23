/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_02083d6c(void *arg0) {
    void *temp_r1;

    M2C_FIELD(arg0, s32 *, 0x10)  = 0;
    temp_r1                       = arg0 + 8;
    M2C_FIELD(arg0, void **, 8)   = temp_r1;
    M2C_FIELD(arg0, void **, 0xC) = temp_r1;
    M2C_FIELD(arg0, s32 *, 0x14)  = 0;
    M2C_FIELD(arg0, s32 *, 0x18)  = 0;
}
