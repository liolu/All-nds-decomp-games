/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_0207f72c(void *arg0) {
    void *temp_r1;
    void *temp_r2;

    temp_r1                      = M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 4);
    temp_r2                      = temp_r1 + 0x40;
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) M2C_FIELD(temp_r1, s32 *, 0x40);
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) M2C_FIELD(temp_r2, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) M2C_FIELD(temp_r2, s32 *, 8);
}
