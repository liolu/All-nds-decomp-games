/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_020c2770(void *arg0) {
    void *temp_r1;

    temp_r1                        = M2C_FIELD(arg0, void **, 0x10);
    M2C_FIELD(temp_r1, s32 *, 0xC) = (s32) (M2C_FIELD(temp_r1, s32 *, 0xC) + 1);
}
