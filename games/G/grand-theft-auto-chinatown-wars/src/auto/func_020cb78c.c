/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020cb78c(void *arg0) {
    void *temp_r0;

    M2C_FIELD(M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0) * 4)), void **, 0x14), s32 *, 0xC) = 0;
    temp_r0 = M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 1) * 4)), void **, 0x14);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s32 *, 0xC) = 0;
    }
}
