/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern M2C_UNK func_02064bcc;

void func_02064c74(void *arg0) {
    u16 temp_r1;
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg0, void **, 0x30);
    if (!(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), void **, 0x30), s32 *, 0x5AD4) & 0x200)) {
        return;
    }
    temp_r1 = M2C_FIELD(temp_r3, u16 *, 6);
    if ((u32) temp_r1 < 0x2DU) {
        M2C_FIELD(temp_r3, u16 *, 6) = (u16) (temp_r1 + 1);
        return;
    }
    M2C_FIELD(temp_r3, u16 *, 6)      = 0U;
    M2C_FIELD(temp_r3, s16 *, 0)      = 0;
    M2C_FIELD(temp_r3, s16 *, 2)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &func_02064bcc;
}
