/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

void func_02057f14();
extern void *data_0207c808;

void func_02059dac(void *arg0) {
    if (M2C_FIELD(data_0207c808, s32 *, 4) == 4) {
        M2C_FIELD(arg0, s32 *, 0x908) = 4;
        return;
    }
    M2C_FIELD(data_0207c808, s8 *, 0x2b6) = 1;
    func_02057f14(arg0);
}
