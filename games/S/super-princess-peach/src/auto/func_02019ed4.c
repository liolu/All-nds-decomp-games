/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02019ed4(void *arg0) {
    s16 temp_r3;
    void *temp_r1;
    void *temp_r2;

    temp_r3 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xE7B4), void **, 4), s16 *, 0xA0);
    if ((temp_r3 == 1) && ((temp_r2 = M2C_FIELD(arg0, void **, 0xE7C0), (M2C_FIELD(temp_r2, u16 *, 0x22) == 0x12)) ||
                           !(M2C_FIELD(temp_r2, u8 *, 0x24) & 4))) {
        return 1;
    }
    if ((temp_r3 == 5) && ((temp_r1 = M2C_FIELD(arg0, void **, 0xE7C0), (M2C_FIELD(temp_r1, u16 *, 0x22) == 0x12)) ||
                           !(M2C_FIELD(temp_r1, u8 *, 0x24) & 4))) {
        return 1;
    }
    return 0;
}
