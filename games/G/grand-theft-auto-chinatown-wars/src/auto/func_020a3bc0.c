/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a4d98();
void func_020a3bec();
s32 func_020a3bc0(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x1C) == 0) {
        if (func_020a4d98((s32) arg0, 0, 0) != 0) {
            M2C_FIELD(arg0, u8 *, 0x1C) = 1U;
            return 1;
        }
        func_020a3bec((s32) arg0, 1, 0xF0);
    }
    return 0;
}
