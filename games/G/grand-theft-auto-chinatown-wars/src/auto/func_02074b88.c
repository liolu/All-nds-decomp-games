/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02074b88(void *arg0, void *arg1) {
    if (M2C_FIELD(arg1, u8 *, 0x41E) != 0) {
        M2C_FIELD(arg0, s32 *, 8) = (s32) (0x20000 | M2C_FIELD(arg0, s32 *, 8));
    }
}
