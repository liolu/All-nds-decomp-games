/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_02035088(void *arg0, s32 arg1, s32 arg2, s8 arg3) {
    if (arg1 != 0) {
        if (arg2 != 0) {
            M2C_FIELD(arg0, s8 *, 0x41) = arg3;
            return;
        }
        M2C_FIELD(arg0, s8 *, 0x40) = arg3;
        return;
    }
    if (arg2 != 0) {
        M2C_FIELD(arg0, s8 *, 0x43) = arg3;
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x42) = arg3;
}
