/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void func_02054c14(void *arg0) {
    void *temp_r3;

    temp_r3                     = M2C_FIELD(arg0, void **, 0x30);
    M2C_FIELD(temp_r3, s8 *, 1) = 0;
    M2C_FIELD(temp_r3, u8 *, 0) = (u8) (M2C_FIELD(temp_r3, u8 *, 0) + 1);
    *(s32 *) 0x04001010         = (M2C_FIELD(temp_r3, u8 *, 0) & 0x1FF) | 0x01FC0000;
}
