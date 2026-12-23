/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020d6e78(void *arg0, s8 arg1) {
    void *temp_r3;

    M2C_FIELD(M2C_FIELD(arg0, void **, 0x40), s8 *, 0xA) = arg1;
    temp_r3                                              = M2C_FIELD(arg0, void **, 0x40);
    if (!(M2C_FIELD(temp_r3, s32 *, 0x2D4) & 0x80)) {
        M2C_FIELD(temp_r3, s8 *, 0x136) = arg1;
    }
}
