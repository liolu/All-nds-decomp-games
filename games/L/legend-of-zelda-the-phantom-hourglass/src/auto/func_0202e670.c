#include "m2c.h"

void func_0202e670(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = (s32) (0 - M2C_FIELD(arg0, s32 *, 4));
    if (M2C_FIELD(arg0, u16 *, 0) != 0) {
        M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 0x10);
        return;
    }
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) M2C_FIELD(arg0, s32 *, 0x10);
}
