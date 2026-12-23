/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_0208b574(void *arg0) {
    void *temp_r1;
    void *temp_r1_2;

    M2C_FIELD(arg0, s32 *, 0)        = 0;
    M2C_FIELD(arg0, s32 *, 4)        = 0;
    temp_r1                          = arg0 + 8;
    M2C_FIELD(arg0, void **, 8)      = NULL;
    M2C_FIELD(temp_r1, void **, 4)   = temp_r1;
    M2C_FIELD(arg0, void **, 8)      = temp_r1;
    temp_r1_2                        = arg0 + 0x10;
    M2C_FIELD(arg0, void **, 0x10)   = NULL;
    M2C_FIELD(temp_r1_2, void **, 4) = temp_r1_2;
    M2C_FIELD(arg0, void **, 0x10)   = temp_r1_2;
    M2C_FIELD(arg0, s8 *, 0x18)      = 0;
    M2C_FIELD(arg0, s8 *, 0x19)      = 0;
}
