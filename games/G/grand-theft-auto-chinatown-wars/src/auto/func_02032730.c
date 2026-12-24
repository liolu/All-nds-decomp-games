/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02032730(void *arg0, void *arg1) {
    s32 temp_r2;

    temp_r2 = *M2C_FIELD(arg0, s32 **, 0x64);
    if (temp_r2 == 0) {
        return 0;
    }
    if (*M2C_FIELD(arg1, s32 **, 0x64) == temp_r2) {
        return 1;
    }
    return 0;
}
