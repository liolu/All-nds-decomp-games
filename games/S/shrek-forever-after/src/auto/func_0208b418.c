/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_0208b418(void *arg0, void *arg1) {
    void *temp_r2;

    temp_r2                   = arg1 + 0x9C;
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg1, s32 *, 0x9C);
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(temp_r2, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(temp_r2, s32 *, 8);
}
