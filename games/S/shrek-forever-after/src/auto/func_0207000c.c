/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_0207000c(void *arg0, s8 arg1) {
    void *temp_r3;

    M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s8 *, 0xA) = arg1;
    temp_r3                                              = M2C_FIELD(arg0, void **, 0x48);
    if (!(8 & M2C_FIELD(temp_r3, s32 *, 0x34C))) {
        M2C_FIELD(temp_r3, s8 *, 0x136) = arg1;
    }
}
