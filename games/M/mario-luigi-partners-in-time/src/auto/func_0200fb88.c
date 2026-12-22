/* compiler: 1.2/base */
#include "m2c.h"

void func_0200fb88(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, u16 *, 0x15E) = (u16) (M2C_FIELD(arg0, u16 *, 0x15E) | 0x20);
        return;
    }
    M2C_FIELD(arg0, u16 *, 0x15E) = (u16) (M2C_FIELD(arg0, u16 *, 0x15E) & ~0x20);
}
