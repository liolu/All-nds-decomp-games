/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

void func_020259d4();
void func_02025b3c();
extern s32 data_0207c72c;

void func_020599e8(void *arg0) {
    void **temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x84C) != -1) {
        func_020259d4(data_0207c72c);
        temp_r0 = M2C_FIELD(arg0, void ***, 0x1D4);
        if (temp_r0 != 0) {
            M2C_FIELD(*temp_r0, M2C_UNK(**)(), 0xC)(temp_r0);
        }
        M2C_FIELD(arg0, void ***, 0x1D4) = NULL;
        func_02025b3c(data_0207c72c);
    }
    M2C_FIELD(arg0, s32 *, 0x84C) = -1;
}
