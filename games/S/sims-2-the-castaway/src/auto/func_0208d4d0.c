#include "m2c.h"

void func_0208d4d0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, u16 *, 8) = (u16) ((M2C_FIELD(arg0, u16 *, 8) & ~0xC000) + (u16) (arg1 << 0xE));
}
