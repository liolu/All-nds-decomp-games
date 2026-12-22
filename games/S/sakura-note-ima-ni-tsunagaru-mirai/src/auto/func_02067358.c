#include "m2c.h"

void func_02067358(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, u16 *, 0x766) = (u16) (M2C_FIELD(arg0, u16 *, 0x766) & ~(1 << arg1));
}
