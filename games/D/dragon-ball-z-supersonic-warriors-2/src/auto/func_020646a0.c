/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern M2C_UNK func_020645ac;

void func_020646a0(void *arg0) {
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg0, void **, 0x30);
    if (!(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), void **, 0x30), s32 *, 0x5AD4) & 0x80)) {
        return;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &func_020645ac;
    M2C_FIELD(temp_r3, s16 *, 0xA)    = 0;
    M2C_FIELD(temp_r3, s16 *, 0xC)    = 0;
    temp_r1                           = M2C_FIELD(temp_r3, void **, 0);
    M2C_FIELD(temp_r1, s32 *, 0x3C)   = 0x180000;
    temp_r1_2                         = temp_r1 + 0x3C;
    M2C_FIELD(temp_r1_2, s32 *, 4)    = 0x9A000;
    M2C_FIELD(temp_r1_2, s32 *, 8)    = 0x78000;
}
