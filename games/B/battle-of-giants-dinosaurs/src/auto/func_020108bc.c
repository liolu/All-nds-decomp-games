/* compiler: 2.0/sp1p5 -O4,s -thumb */
#include "m2c.h"

void func_020108bc(void *arg0, void *arg1) {
    void *temp_r2;
    void *temp_r3;
    void *temp_r4;

    temp_r3 = M2C_FIELD(arg1, void **, 0x50);
    temp_r4 = M2C_FIELD(arg1, void **, 0x4C);
    if (arg1 == M2C_FIELD(arg0, void **, 0x6C)) {
        M2C_FIELD(arg0, void **, 0x6C) = temp_r3;
    }
    if (temp_r3 != NULL) {
        M2C_FIELD(temp_r3, void **, 0x4C) = temp_r4;
    }
    if (temp_r4 != NULL) {
        M2C_FIELD(temp_r4, void **, 0x50) = temp_r3;
    }
    if (M2C_FIELD(arg0, u8 *, 0xF) != 0) {
        temp_r2                        = M2C_FIELD(arg0, void **, 0x70);
        M2C_FIELD(arg0, void **, 0x70) = arg1;
        if (temp_r2 != NULL) {
            M2C_FIELD(temp_r2, void **, 0x4C) = (void *) M2C_FIELD(arg0, void **, 0x70);
        }
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x70), void **, 0x50) = temp_r2;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x70), s32 *, 0x4C)   = 0;
    }
}
