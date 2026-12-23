/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020b841c;
extern M2C_UNK data_020b8d04;
extern M2C_UNK data_020b8dac;

void func_0207d9d8(s32 arg0, void **arg1) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(*arg1, void *(**) (void **, s32), 8)(arg1, 0x18);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_020b841c;
        M2C_FIELD(temp_r0, s32 *, 4)      = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_020b8d04;
        M2C_FIELD(temp_r0, s32 *, 8)      = 0;
        M2C_FIELD(temp_r0, s32 *, 0xC)    = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_020b8dac;
        M2C_FIELD(temp_r0, s32 *, 0x10)   = 0;
        M2C_FIELD(temp_r0, s32 *, 0x14)   = 0;
    }
}
