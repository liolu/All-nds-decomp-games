/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020eee74(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, s8 *, 0x20) = (s8) (M2C_FIELD(arg0, s8 *, 0x20) + 1);
        if (M2C_FIELD(arg0, s8 *, 0x20) == 0) {
            M2C_FIELD(arg0, s8 *, 0x20) = 1;
        }
    } else {
        M2C_FIELD(arg0, s8 *, 0x20) = (s8) (M2C_FIELD(arg0, s8 *, 0x20) - 1);
        if (M2C_FIELD(arg0, s8 *, 0x20) == 0) {
            M2C_FIELD(arg0, s8 *, 0x20) = -1;
        }
    }
    M2C_FIELD(arg0, s8 *, 0x22) = 2;
}
