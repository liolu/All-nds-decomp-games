/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern M2C_UNK data_020b10e8;

void func_02031558(void *arg0) {
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg0, void **, 0xE0);
    if ((u32) M2C_FIELD(&data_020b10e8, u32 *, 0x274) >= (u32) M2C_FIELD(temp_r3, u16 *, 2)) {
        M2C_FIELD(arg0, void **, 0xE0) = (void *) (M2C_FIELD(arg0, s32 *, 0xDC) + M2C_FIELD(temp_r3, s32 *, 4));
        return;
    }
    M2C_FIELD(arg0, void **, 0xE0) = (void *) (temp_r3 + 8);
}
