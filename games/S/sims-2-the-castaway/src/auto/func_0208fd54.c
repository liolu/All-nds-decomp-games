#include "m2c.h"

void func_0208fd54(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) ((M2C_FIELD(arg0, s32 *, 0x10) & ~0x7F0) | ((u32) (arg1 << 0x19) >> 0x15));
}
