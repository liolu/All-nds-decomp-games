/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_02006b50(void *arg0, s32 arg1) {
    if (arg1 == 4) {
        M2C_FIELD(arg0, s8 *, 0x31) = 0;
        M2C_FIELD(arg0, s8 *, 0x34) = 0;
        M2C_FIELD(arg0, s8 *, 0x35) = 0;
        M2C_FIELD(arg0, s8 *, 0x30) = 1;
        M2C_FIELD(arg0, s8 *, 0x32) = 1;
        M2C_FIELD(arg0, s8 *, 0x33) = 1;
    }
}
